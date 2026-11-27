/* 00056d48 FUN_00056d48 */

void FUN_00056d48(int *param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  sockaddr *__addr;
  char acStack_b4c [2596];
  void *local_128;
  char acStack_124 [128];
  undefined1 auStack_a4 [128];
  socklen_t local_24;
  
  if ((param_2 & 1) != 0) {
    memset(acStack_b4c,0,DAT_00056fcc);
    local_24 = 0x80;
    memset(param_1 + 3,0,0x200);
    __addr = (sockaddr *)(param_1 + 0x86);
    iVar5 = 0;
    while( true ) {
      sVar1 = recvfrom(param_3,param_1 + 3,0x200,0,__addr,&local_24);
      param_1[2] = sVar1;
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) || (iVar5 == 5)) {
        uVar4 = 0xb7;
        goto LAB_00056fbc;
      }
      iVar5 = iVar5 + 1;
    }
    *param_1 = param_3;
    param_1[0x8a] = local_24;
    param_1[1] = (int)(param_1 + 3);
    if (sVar1 != 0) {
      iVar5 = FUN_00057540(param_1,acStack_b4c);
      if (0 < iVar5) {
        iVar5 = strncasecmp(acStack_b4c,DAT_00056fd8 /* "Discovery" */,9);
        if (iVar5 == 0) {
          memset(acStack_124,0,0x80);
          sVar3 = FUN_00057780(acStack_124,DAT_00056fd8 /* "Discovery" */,DAT_00056fdc /* "action:Ack" */);
          sVar1 = sendto(*param_1,acStack_124,sVar3,0,__addr,param_1[0x8a]);
          if (sVar1 < 0) {
            FUN_000520dc(0,DAT_00056fe4 /* "sendDiscoveryAck" */,DAT_00056fd4 /* "svr.c" */,0x8a,DAT_00056fe0 /* "Send discovery error." */);
          }
          FUN_00056b80(param_1,acStack_b4c);
        }
        else {
          iVar5 = strncasecmp(acStack_b4c,DAT_00056fe8 /* "KeepAlive" */,9);
          if (iVar5 == 0) {
            memset(auStack_a4,0,0x80);
            if (param_1[0x85] == 0) {
              strcpy(acStack_124,DAT_00056ff0 /* "action: Ack\n" */);
            }
            else {
              sprintf(acStack_124,DAT_00056fec /* "action: Ack\nsvrnum: %s" */);
            }
            sVar3 = FUN_00057780(auStack_a4,DAT_00056fe8 /* "KeepAlive" */,acStack_124);
            sVar1 = sendto(*param_1,auStack_a4,sVar3,0,__addr,param_1[0x8a]);
            if (sVar1 < 0) {
              FUN_000520dc(0,DAT_00056ff8 /* "sendKeepaliveAck" */,DAT_00056fd4 /* "svr.c" */,0x9e,DAT_00056ff4 /* "Send keepalive ack error." */);
            }
            FUN_00056b80(param_1,acStack_b4c);
            if (param_1[0x8c] != 0) {
              FUN_000577d4(param_1[0x8c],param_1 + 3);
            }
          }
        }
        if (local_128 != (void *)0x0) {
          free(local_128);
        }
      }
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_00052534(param_3);
    uVar4 = 200;
LAB_00056fbc:
    FUN_000521e4(0,DAT_00056fd0 /* "svr_callback" */,DAT_00056fd4 /* "svr.c" */,uVar4);
  }
  return;
}


