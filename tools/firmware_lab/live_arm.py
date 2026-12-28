"""Offline status and counter routines for three pinned ARM Linux OABI layouts."""
from dataclasses import dataclass
from hashlib import sha256
import struct

from keystone import Ks, KS_ARCH_ARM, KS_MODE_ARM

from image import require
from mppe128 import GOIP_128, GST_128, smbt32


def assemble(code, address):
    return Ks(KS_ARCH_ARM, KS_MODE_ARM).asm(code, address, as_bytes=True)[0]


@dataclass(frozen=True)
class Client:
    link: int
    up: int
    resume: int
    down: int
    flags: int
    vfork: int
    execv: int
    exit: int
    launcher: str


# Start of the optional compression notice, next native cleanup, CCP-down flag call.
LAYOUT = {
    GOIP_128: Client(0x26040, 0x11788, 0x118a0, 0x119f0, 0x9164, 0x8c30, 0x8bac, 0x8c78, '/usr/bin/start_pptp'),
    smbt32.LAB_CLIENT: Client(0x25950, 0x116e0, 0x117f8, 0x11948, 0x9164, 0x8c30, 0x8bac, 0x8c78, '/bin/start_pptp'),
    GST_128: Client(0x25b20, 0xffc0, 0x10058, 0xf99c, 0x8ca4, 0x8b24, 0x8aa0, 0x8b6c, '/bin/start_pptp'),
}


def client(binary):
    """Report only matching initialized lengths at CCP Opened. IPCP can finish before CCP."""
    c = LAYOUT[sha256(binary).hexdigest()]
    # The GST notice has a second extent after the native cleanup and return.
    start, end = (0x100a0, 0x101ec) if c.link == 0x25b20 else (c.up, c.resume)
    out = bytearray(binary)

    def put(address, body):
        out[address-0x8000:address-0x8000+len(body)] = body

    if start != c.up:
        put(c.up, assemble(f'b {start}', c.up))
    # Preserve the client's call to set the CCP flags on both transitions. The
    # parent returns to the native cleanup. The child gets only a constant enum.
    require(binary[c.down-0x8000:c.down-0x8000+4] == assemble(f'bl {c.flags}', c.down), 'CCP down')
    put(c.down, assemble(f'bl {start+8}', c.down))
    code = assemble(f"""
        bl report
        b {c.resume}
        push {{r4,lr}}
        bl {c.flags}
        mov r4,#0
        b publish
    report:
        push {{r4,lr}}
        mov r4,#0
        ldr r0,link
        ldr r0,[r0]
        cmp r0,#0
        beq publish
        ldr r1,[r0,#0x3c]
        ldr r2,[r0,#0x44]
        cmp r1,#0
        cmpne r2,#0
        beq publish
        ldr r1,[r1,#0x498]
        ldr r2,[r2,#0x498]
        cmp r1,r2
        moveq r4,r1
    publish:
        bl {c.vfork}
        cmp r0,#0
        popne {{r4,pc}}
        adr r0,launcher
        adr r1,event
        adr r2,unknown
        cmp r4,#16
        adreq r2,strong
        cmp r4,#8
        adreq r2,legacy
        mov r3,#0
        push {{r0-r3}}
        mov r1,sp
        bl {c.execv}
        mvn r0,#0
        bl {c.exit}
    link: .word {c.link}
    strong: .asciz "128"
    legacy: .asciz "40"
    unknown: .asciz "0"
    event: .asciz "status"
    launcher: .asciz "{c.launcher}"
    """, start)
    require(len(code) <= end-start, 'Status size')
    put(start, code.ljust(end-start, b'\0'))
    return bytes(out)


def monitor(bank):
    """Single read-only ARM process. No shell, external applets, arguments or writes to storage."""
    # Old Linux statfs(2) fields through f_bavail. Print exactly 20 bytes in
    # little-endian hex. The server independently checks filesystem type and size.
    path = '/usr' if bank else '/flash'
    code = assemble(f"""
        sub sp,sp,#1024
        bl cpu
        adr r0,pause
        mov r1,#0
        svc #0x9000a2
        cmp r0,#0
        bne done
        bl cpu
        adr r0,mount
        mov r1,sp
        svc #0x900063
        cmp r0,#0
        bne memory
        adr r0,tag
        ldr r0,[r0]
        str r0,[sp,#128]
        add r1,sp,#132
        mov r2,#0
        adr r3,digits
    digit:
        ldrb r4,[sp,r2]
        and r5,r4,#15
        ldrb r4,[r3,r4,lsr #4]
        ldrb r5,[r3,r5]
        strb r4,[r1],#1
        strb r5,[r1],#1
        add r2,r2,#1
        cmp r2,#20
        bne digit
        mov r0,#10
        strb r0,[r1]
        mov r0,#1
        add r1,sp,#128
        mov r2,#45
        svc #0x900004
    memory:
        adr r0,mem
        bl read
        mov r2,r0
        mov r1,sp
        mov r0,#1
        svc #0x900004
    done:
        mov r0,#0
        svc #0x900001
    cpu:
        mov r7,lr
        adr r0,stat
        bl read
        mov r2,#0
    line:
        ldrb r3,[sp,r2]
        add r2,r2,#1
        cmp r3,#10
        beq send
        cmp r2,r0
        blo line
        b done
    send:
        mov r0,#1
        mov r1,sp
        svc #0x900004
        bx r7
    read:
        mov r1,#0
        svc #0x900005
        cmp r0,#0
        blt done
        mov r5,r0
        mov r1,sp
        mov r2,#1024
        svc #0x900003
        mov r6,r0
        mov r0,r5
        svc #0x900006
        cmp r6,#0
        ble done
        mov r0,r6
        bx lr
    pause: .word 2,0
    tag: .ascii "OGFS"
    digits: .ascii "0123456789abcdef"
    stat: .asciz "/proc/stat"
    mem: .asciz "/proc/meminfo"
        .balign 4
    mount: .asciz "{path}"
    """, 0x8054)
    size = 84 + len(code)
    return (struct.pack('<16sHHIIIIIHHHHHH', b'\x7fELF\1\1\1a', 2, 40, 1, 0x8054, 52, 0, 2, 52, 32, 1, 0, 0, 0)
            + struct.pack('<8I', 1, 0, 0x8000, 0x8000, size, size, 5, 0x8000) + code)
