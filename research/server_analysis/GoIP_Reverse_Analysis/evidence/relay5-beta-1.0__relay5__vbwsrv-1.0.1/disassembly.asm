
goip_reverse/inputs/relay5-beta-1.0__relay5__vbwsrv-1.0.1:     file format elf32-i386


Disassembly of section .init:

08048d80 <_init>:
 8048d80:	55                   	push   ebp
 8048d81:	89 e5                	mov    ebp,esp
 8048d83:	83 ec 08             	sub    esp,0x8
 8048d86:	e8 19 05 00 00       	call   80492a4 <call_gmon_start>
 8048d8b:	e8 a0 05 00 00       	call   8049330 <frame_dummy>
 8048d90:	e8 2b c0 00 00       	call   8054dc0 <__do_global_ctors_aux>
 8048d95:	c9                   	leave
 8048d96:	c3                   	ret

Disassembly of section .plt:

08048d98 <.plt>:
 8048d98:	ff 35 28 77 05 08    	push   DWORD PTR ds:0x8057728
 8048d9e:	ff 25 2c 77 05 08    	jmp    DWORD PTR ds:0x805772c
 8048da4:	00 00                	add    BYTE PTR [eax],al
	...

08048da8 <__errno_location@plt>:
 8048da8:	ff 25 30 77 05 08    	jmp    DWORD PTR ds:0x8057730
 8048dae:	68 00 00 00 00       	push   0x0
 8048db3:	e9 e0 ff ff ff       	jmp    8048d98 <.plt>

08048db8 <sprintf@plt>:
 8048db8:	ff 25 34 77 05 08    	jmp    DWORD PTR ds:0x8057734
 8048dbe:	68 08 00 00 00       	push   0x8
 8048dc3:	e9 d0 ff ff ff       	jmp    8048d98 <.plt>

08048dc8 <open@plt>:
 8048dc8:	ff 25 38 77 05 08    	jmp    DWORD PTR ds:0x8057738
 8048dce:	68 10 00 00 00       	push   0x10
 8048dd3:	e9 c0 ff ff ff       	jmp    8048d98 <.plt>

08048dd8 <connect@plt>:
 8048dd8:	ff 25 3c 77 05 08    	jmp    DWORD PTR ds:0x805773c
 8048dde:	68 18 00 00 00       	push   0x18
 8048de3:	e9 b0 ff ff ff       	jmp    8048d98 <.plt>

08048de8 <getpid@plt>:
 8048de8:	ff 25 40 77 05 08    	jmp    DWORD PTR ds:0x8057740
 8048dee:	68 20 00 00 00       	push   0x20
 8048df3:	e9 a0 ff ff ff       	jmp    8048d98 <.plt>

08048df8 <getsockname@plt>:
 8048df8:	ff 25 44 77 05 08    	jmp    DWORD PTR ds:0x8057744
 8048dfe:	68 28 00 00 00       	push   0x28
 8048e03:	e9 90 ff ff ff       	jmp    8048d98 <.plt>

08048e08 <daemon@plt>:
 8048e08:	ff 25 48 77 05 08    	jmp    DWORD PTR ds:0x8057748
 8048e0e:	68 30 00 00 00       	push   0x30
 8048e13:	e9 80 ff ff ff       	jmp    8048d98 <.plt>

08048e18 <qsort@plt>:
 8048e18:	ff 25 4c 77 05 08    	jmp    DWORD PTR ds:0x805774c
 8048e1e:	68 38 00 00 00       	push   0x38
 8048e23:	e9 70 ff ff ff       	jmp    8048d98 <.plt>

08048e28 <inet_ntoa@plt>:
 8048e28:	ff 25 50 77 05 08    	jmp    DWORD PTR ds:0x8057750
 8048e2e:	68 40 00 00 00       	push   0x40
 8048e33:	e9 60 ff ff ff       	jmp    8048d98 <.plt>

08048e38 <random@plt>:
 8048e38:	ff 25 54 77 05 08    	jmp    DWORD PTR ds:0x8057754
 8048e3e:	68 48 00 00 00       	push   0x48
 8048e43:	e9 50 ff ff ff       	jmp    8048d98 <.plt>

08048e48 <signal@plt>:
 8048e48:	ff 25 58 77 05 08    	jmp    DWORD PTR ds:0x8057758
 8048e4e:	68 50 00 00 00       	push   0x50
 8048e53:	e9 40 ff ff ff       	jmp    8048d98 <.plt>

08048e58 <__gmon_start__@plt>:
 8048e58:	ff 25 5c 77 05 08    	jmp    DWORD PTR ds:0x805775c
 8048e5e:	68 58 00 00 00       	push   0x58
 8048e63:	e9 30 ff ff ff       	jmp    8048d98 <.plt>

08048e68 <strchr@plt>:
 8048e68:	ff 25 60 77 05 08    	jmp    DWORD PTR ds:0x8057760
 8048e6e:	68 60 00 00 00       	push   0x60
 8048e73:	e9 20 ff ff ff       	jmp    8048d98 <.plt>

08048e78 <vsnprintf@plt>:
 8048e78:	ff 25 64 77 05 08    	jmp    DWORD PTR ds:0x8057764
 8048e7e:	68 68 00 00 00       	push   0x68
 8048e83:	e9 10 ff ff ff       	jmp    8048d98 <.plt>

08048e88 <recv@plt>:
 8048e88:	ff 25 68 77 05 08    	jmp    DWORD PTR ds:0x8057768
 8048e8e:	68 70 00 00 00       	push   0x70
 8048e93:	e9 00 ff ff ff       	jmp    8048d98 <.plt>

08048e98 <getenv@plt>:
 8048e98:	ff 25 6c 77 05 08    	jmp    DWORD PTR ds:0x805776c
 8048e9e:	68 78 00 00 00       	push   0x78
 8048ea3:	e9 f0 fe ff ff       	jmp    8048d98 <.plt>

08048ea8 <strncpy@plt>:
 8048ea8:	ff 25 70 77 05 08    	jmp    DWORD PTR ds:0x8057770
 8048eae:	68 80 00 00 00       	push   0x80
 8048eb3:	e9 e0 fe ff ff       	jmp    8048d98 <.plt>

08048eb8 <write@plt>:
 8048eb8:	ff 25 74 77 05 08    	jmp    DWORD PTR ds:0x8057774
 8048ebe:	68 88 00 00 00       	push   0x88
 8048ec3:	e9 d0 fe ff ff       	jmp    8048d98 <.plt>

08048ec8 <sendto@plt>:
 8048ec8:	ff 25 78 77 05 08    	jmp    DWORD PTR ds:0x8057778
 8048ece:	68 90 00 00 00       	push   0x90
 8048ed3:	e9 c0 fe ff ff       	jmp    8048d98 <.plt>

08048ed8 <listen@plt>:
 8048ed8:	ff 25 7c 77 05 08    	jmp    DWORD PTR ds:0x805777c
 8048ede:	68 98 00 00 00       	push   0x98
 8048ee3:	e9 b0 fe ff ff       	jmp    8048d98 <.plt>

08048ee8 <dlclose@plt>:
 8048ee8:	ff 25 80 77 05 08    	jmp    DWORD PTR ds:0x8057780
 8048eee:	68 a0 00 00 00       	push   0xa0
 8048ef3:	e9 a0 fe ff ff       	jmp    8048d98 <.plt>

08048ef8 <fgets@plt>:
 8048ef8:	ff 25 84 77 05 08    	jmp    DWORD PTR ds:0x8057784
 8048efe:	68 a8 00 00 00       	push   0xa8
 8048f03:	e9 90 fe ff ff       	jmp    8048d98 <.plt>

08048f08 <sched_setscheduler@plt>:
 8048f08:	ff 25 88 77 05 08    	jmp    DWORD PTR ds:0x8057788
 8048f0e:	68 b0 00 00 00       	push   0xb0
 8048f13:	e9 80 fe ff ff       	jmp    8048d98 <.plt>

08048f18 <memset@plt>:
 8048f18:	ff 25 8c 77 05 08    	jmp    DWORD PTR ds:0x805778c
 8048f1e:	68 b8 00 00 00       	push   0xb8
 8048f23:	e9 70 fe ff ff       	jmp    8048d98 <.plt>

08048f28 <setitimer@plt>:
 8048f28:	ff 25 90 77 05 08    	jmp    DWORD PTR ds:0x8057790
 8048f2e:	68 c0 00 00 00       	push   0xc0
 8048f33:	e9 60 fe ff ff       	jmp    8048d98 <.plt>

08048f38 <__libc_start_main@plt>:
 8048f38:	ff 25 94 77 05 08    	jmp    DWORD PTR ds:0x8057794
 8048f3e:	68 c8 00 00 00       	push   0xc8
 8048f43:	e9 50 fe ff ff       	jmp    8048d98 <.plt>

08048f48 <ntohl@plt>:
 8048f48:	ff 25 98 77 05 08    	jmp    DWORD PTR ds:0x8057798
 8048f4e:	68 d0 00 00 00       	push   0xd0
 8048f53:	e9 40 fe ff ff       	jmp    8048d98 <.plt>

08048f58 <htons@plt>:
 8048f58:	ff 25 9c 77 05 08    	jmp    DWORD PTR ds:0x805779c
 8048f5e:	68 d8 00 00 00       	push   0xd8
 8048f63:	e9 30 fe ff ff       	jmp    8048d98 <.plt>

08048f68 <__assert_fail@plt>:
 8048f68:	ff 25 a0 77 05 08    	jmp    DWORD PTR ds:0x80577a0
 8048f6e:	68 e0 00 00 00       	push   0xe0
 8048f73:	e9 20 fe ff ff       	jmp    8048d98 <.plt>

08048f78 <read@plt>:
 8048f78:	ff 25 a4 77 05 08    	jmp    DWORD PTR ds:0x80577a4
 8048f7e:	68 e8 00 00 00       	push   0xe8
 8048f83:	e9 10 fe ff ff       	jmp    8048d98 <.plt>

08048f88 <usleep@plt>:
 8048f88:	ff 25 a8 77 05 08    	jmp    DWORD PTR ds:0x80577a8
 8048f8e:	68 f0 00 00 00       	push   0xf0
 8048f93:	e9 00 fe ff ff       	jmp    8048d98 <.plt>

08048f98 <gettimeofday@plt>:
 8048f98:	ff 25 ac 77 05 08    	jmp    DWORD PTR ds:0x80577ac
 8048f9e:	68 f8 00 00 00       	push   0xf8
 8048fa3:	e9 f0 fd ff ff       	jmp    8048d98 <.plt>

08048fa8 <free@plt>:
 8048fa8:	ff 25 b0 77 05 08    	jmp    DWORD PTR ds:0x80577b0
 8048fae:	68 00 01 00 00       	push   0x100
 8048fb3:	e9 e0 fd ff ff       	jmp    8048d98 <.plt>

08048fb8 <dlsym@plt>:
 8048fb8:	ff 25 b4 77 05 08    	jmp    DWORD PTR ds:0x80577b4
 8048fbe:	68 08 01 00 00       	push   0x108
 8048fc3:	e9 d0 fd ff ff       	jmp    8048d98 <.plt>

08048fc8 <accept@plt>:
 8048fc8:	ff 25 b8 77 05 08    	jmp    DWORD PTR ds:0x80577b8
 8048fce:	68 10 01 00 00       	push   0x110
 8048fd3:	e9 c0 fd ff ff       	jmp    8048d98 <.plt>

08048fd8 <ioctl@plt>:
 8048fd8:	ff 25 bc 77 05 08    	jmp    DWORD PTR ds:0x80577bc
 8048fde:	68 18 01 00 00       	push   0x118
 8048fe3:	e9 b0 fd ff ff       	jmp    8048d98 <.plt>

08048fe8 <socket@plt>:
 8048fe8:	ff 25 c0 77 05 08    	jmp    DWORD PTR ds:0x80577c0
 8048fee:	68 20 01 00 00       	push   0x120
 8048ff3:	e9 a0 fd ff ff       	jmp    8048d98 <.plt>

08048ff8 <dup2@plt>:
 8048ff8:	ff 25 c4 77 05 08    	jmp    DWORD PTR ds:0x80577c4
 8048ffe:	68 28 01 00 00       	push   0x128
 8049003:	e9 90 fd ff ff       	jmp    8048d98 <.plt>

08049008 <getrlimit@plt>:
 8049008:	ff 25 c8 77 05 08    	jmp    DWORD PTR ds:0x80577c8
 804900e:	68 30 01 00 00       	push   0x130
 8049013:	e9 80 fd ff ff       	jmp    8048d98 <.plt>

08049018 <__ctype_b_loc@plt>:
 8049018:	ff 25 cc 77 05 08    	jmp    DWORD PTR ds:0x80577cc
 804901e:	68 38 01 00 00       	push   0x138
 8049023:	e9 70 fd ff ff       	jmp    8048d98 <.plt>

08049028 <inet_aton@plt>:
 8049028:	ff 25 d0 77 05 08    	jmp    DWORD PTR ds:0x80577d0
 804902e:	68 40 01 00 00       	push   0x140
 8049033:	e9 60 fd ff ff       	jmp    8048d98 <.plt>

08049038 <pthread_mutex_unlock@plt>:
 8049038:	ff 25 d4 77 05 08    	jmp    DWORD PTR ds:0x80577d4
 804903e:	68 48 01 00 00       	push   0x148
 8049043:	e9 50 fd ff ff       	jmp    8048d98 <.plt>

08049048 <fclose@plt>:
 8049048:	ff 25 d8 77 05 08    	jmp    DWORD PTR ds:0x80577d8
 804904e:	68 50 01 00 00       	push   0x150
 8049053:	e9 40 fd ff ff       	jmp    8048d98 <.plt>

08049058 <ntohs@plt>:
 8049058:	ff 25 dc 77 05 08    	jmp    DWORD PTR ds:0x80577dc
 804905e:	68 58 01 00 00       	push   0x158
 8049063:	e9 30 fd ff ff       	jmp    8048d98 <.plt>

08049068 <memcpy@plt>:
 8049068:	ff 25 e0 77 05 08    	jmp    DWORD PTR ds:0x80577e0
 804906e:	68 60 01 00 00       	push   0x160
 8049073:	e9 20 fd ff ff       	jmp    8048d98 <.plt>

08049078 <strtoul@plt>:
 8049078:	ff 25 e4 77 05 08    	jmp    DWORD PTR ds:0x80577e4
 804907e:	68 68 01 00 00       	push   0x168
 8049083:	e9 10 fd ff ff       	jmp    8048d98 <.plt>

08049088 <fopen@plt>:
 8049088:	ff 25 e8 77 05 08    	jmp    DWORD PTR ds:0x80577e8
 804908e:	68 70 01 00 00       	push   0x170
 8049093:	e9 00 fd ff ff       	jmp    8048d98 <.plt>

08049098 <waitpid@plt>:
 8049098:	ff 25 ec 77 05 08    	jmp    DWORD PTR ds:0x80577ec
 804909e:	68 78 01 00 00       	push   0x178
 80490a3:	e9 f0 fc ff ff       	jmp    8048d98 <.plt>

080490a8 <strcpy@plt>:
 80490a8:	ff 25 f0 77 05 08    	jmp    DWORD PTR ds:0x80577f0
 80490ae:	68 80 01 00 00       	push   0x180
 80490b3:	e9 e0 fc ff ff       	jmp    8048d98 <.plt>

080490b8 <dlopen@plt>:
 80490b8:	ff 25 f4 77 05 08    	jmp    DWORD PTR ds:0x80577f4
 80490be:	68 88 01 00 00       	push   0x188
 80490c3:	e9 d0 fc ff ff       	jmp    8048d98 <.plt>

080490c8 <bind@plt>:
 80490c8:	ff 25 f8 77 05 08    	jmp    DWORD PTR ds:0x80577f8
 80490ce:	68 90 01 00 00       	push   0x190
 80490d3:	e9 c0 fc ff ff       	jmp    8048d98 <.plt>

080490d8 <atoi@plt>:
 80490d8:	ff 25 fc 77 05 08    	jmp    DWORD PTR ds:0x80577fc
 80490de:	68 98 01 00 00       	push   0x198
 80490e3:	e9 b0 fc ff ff       	jmp    8048d98 <.plt>

080490e8 <pthread_mutex_init@plt>:
 80490e8:	ff 25 00 78 05 08    	jmp    DWORD PTR ds:0x8057800
 80490ee:	68 a0 01 00 00       	push   0x1a0
 80490f3:	e9 a0 fc ff ff       	jmp    8048d98 <.plt>

080490f8 <close@plt>:
 80490f8:	ff 25 04 78 05 08    	jmp    DWORD PTR ds:0x8057804
 80490fe:	68 a8 01 00 00       	push   0x1a8
 8049103:	e9 90 fc ff ff       	jmp    8048d98 <.plt>

08049108 <fwrite@plt>:
 8049108:	ff 25 08 78 05 08    	jmp    DWORD PTR ds:0x8057808
 804910e:	68 b0 01 00 00       	push   0x1b0
 8049113:	e9 80 fc ff ff       	jmp    8048d98 <.plt>

08049118 <fprintf@plt>:
 8049118:	ff 25 0c 78 05 08    	jmp    DWORD PTR ds:0x805780c
 804911e:	68 b8 01 00 00       	push   0x1b8
 8049123:	e9 70 fc ff ff       	jmp    8048d98 <.plt>

08049128 <time@plt>:
 8049128:	ff 25 10 78 05 08    	jmp    DWORD PTR ds:0x8057810
 804912e:	68 c0 01 00 00       	push   0x1c0
 8049133:	e9 60 fc ff ff       	jmp    8048d98 <.plt>

08049138 <malloc@plt>:
 8049138:	ff 25 14 78 05 08    	jmp    DWORD PTR ds:0x8057814
 804913e:	68 c8 01 00 00       	push   0x1c8
 8049143:	e9 50 fc ff ff       	jmp    8048d98 <.plt>

08049148 <pthread_mutex_lock@plt>:
 8049148:	ff 25 18 78 05 08    	jmp    DWORD PTR ds:0x8057818
 804914e:	68 d0 01 00 00       	push   0x1d0
 8049153:	e9 40 fc ff ff       	jmp    8048d98 <.plt>

08049158 <setrlimit@plt>:
 8049158:	ff 25 1c 78 05 08    	jmp    DWORD PTR ds:0x805781c
 804915e:	68 d8 01 00 00       	push   0x1d8
 8049163:	e9 30 fc ff ff       	jmp    8048d98 <.plt>

08049168 <dlerror@plt>:
 8049168:	ff 25 20 78 05 08    	jmp    DWORD PTR ds:0x8057820
 804916e:	68 e0 01 00 00       	push   0x1e0
 8049173:	e9 20 fc ff ff       	jmp    8048d98 <.plt>

08049178 <poll@plt>:
 8049178:	ff 25 24 78 05 08    	jmp    DWORD PTR ds:0x8057824
 804917e:	68 e8 01 00 00       	push   0x1e8
 8049183:	e9 10 fc ff ff       	jmp    8048d98 <.plt>

08049188 <pthread_create@plt>:
 8049188:	ff 25 28 78 05 08    	jmp    DWORD PTR ds:0x8057828
 804918e:	68 f0 01 00 00       	push   0x1f0
 8049193:	e9 00 fc ff ff       	jmp    8048d98 <.plt>

08049198 <strncasecmp@plt>:
 8049198:	ff 25 2c 78 05 08    	jmp    DWORD PTR ds:0x805782c
 804919e:	68 f8 01 00 00       	push   0x1f8
 80491a3:	e9 f0 fb ff ff       	jmp    8048d98 <.plt>

080491a8 <send@plt>:
 80491a8:	ff 25 30 78 05 08    	jmp    DWORD PTR ds:0x8057830
 80491ae:	68 00 02 00 00       	push   0x200
 80491b3:	e9 e0 fb ff ff       	jmp    8048d98 <.plt>

080491b8 <fork@plt>:
 80491b8:	ff 25 34 78 05 08    	jmp    DWORD PTR ds:0x8057834
 80491be:	68 08 02 00 00       	push   0x208
 80491c3:	e9 d0 fb ff ff       	jmp    8048d98 <.plt>

080491c8 <setsockopt@plt>:
 80491c8:	ff 25 38 78 05 08    	jmp    DWORD PTR ds:0x8057838
 80491ce:	68 10 02 00 00       	push   0x210
 80491d3:	e9 c0 fb ff ff       	jmp    8048d98 <.plt>

080491d8 <fcntl@plt>:
 80491d8:	ff 25 3c 78 05 08    	jmp    DWORD PTR ds:0x805783c
 80491de:	68 18 02 00 00       	push   0x218
 80491e3:	e9 b0 fb ff ff       	jmp    8048d98 <.plt>

080491e8 <htonl@plt>:
 80491e8:	ff 25 40 78 05 08    	jmp    DWORD PTR ds:0x8057840
 80491ee:	68 20 02 00 00       	push   0x220
 80491f3:	e9 a0 fb ff ff       	jmp    8048d98 <.plt>

080491f8 <pipe@plt>:
 80491f8:	ff 25 44 78 05 08    	jmp    DWORD PTR ds:0x8057844
 80491fe:	68 28 02 00 00       	push   0x228
 8049203:	e9 90 fb ff ff       	jmp    8048d98 <.plt>

08049208 <snprintf@plt>:
 8049208:	ff 25 48 78 05 08    	jmp    DWORD PTR ds:0x8057848
 804920e:	68 30 02 00 00       	push   0x230
 8049213:	e9 80 fb ff ff       	jmp    8048d98 <.plt>

08049218 <strdup@plt>:
 8049218:	ff 25 4c 78 05 08    	jmp    DWORD PTR ds:0x805784c
 804921e:	68 38 02 00 00       	push   0x238
 8049223:	e9 70 fb ff ff       	jmp    8048d98 <.plt>

08049228 <recvfrom@plt>:
 8049228:	ff 25 50 78 05 08    	jmp    DWORD PTR ds:0x8057850
 804922e:	68 40 02 00 00       	push   0x240
 8049233:	e9 60 fb ff ff       	jmp    8048d98 <.plt>

08049238 <strcmp@plt>:
 8049238:	ff 25 54 78 05 08    	jmp    DWORD PTR ds:0x8057854
 804923e:	68 48 02 00 00       	push   0x248
 8049243:	e9 50 fb ff ff       	jmp    8048d98 <.plt>

08049248 <exit@plt>:
 8049248:	ff 25 58 78 05 08    	jmp    DWORD PTR ds:0x8057858
 804924e:	68 50 02 00 00       	push   0x250
 8049253:	e9 40 fb ff ff       	jmp    8048d98 <.plt>

08049258 <pthread_self@plt>:
 8049258:	ff 25 5c 78 05 08    	jmp    DWORD PTR ds:0x805785c
 804925e:	68 58 02 00 00       	push   0x258
 8049263:	e9 30 fb ff ff       	jmp    8048d98 <.plt>

08049268 <ctime_r@plt>:
 8049268:	ff 25 60 78 05 08    	jmp    DWORD PTR ds:0x8057860
 804926e:	68 60 02 00 00       	push   0x260
 8049273:	e9 20 fb ff ff       	jmp    8048d98 <.plt>

Disassembly of section .text:

08049280 <_start>:
 8049280:	31 ed                	xor    ebp,ebp
 8049282:	5e                   	pop    esi
 8049283:	89 e1                	mov    ecx,esp
 8049285:	83 e4 f0             	and    esp,0xfffffff0
 8049288:	50                   	push   eax
 8049289:	54                   	push   esp
 804928a:	52                   	push   edx
 804928b:	68 40 4d 05 08       	push   0x8054d40
 8049290:	68 50 4d 05 08       	push   0x8054d50
 8049295:	51                   	push   ecx
 8049296:	56                   	push   esi
 8049297:	68 05 9c 04 08       	push   0x8049c05
 804929c:	e8 97 fc ff ff       	call   8048f38 <__libc_start_main@plt>
 80492a1:	f4                   	hlt
 80492a2:	90                   	nop
 80492a3:	90                   	nop

080492a4 <call_gmon_start>:
 80492a4:	55                   	push   ebp
 80492a5:	89 e5                	mov    ebp,esp
 80492a7:	53                   	push   ebx
 80492a8:	83 ec 04             	sub    esp,0x4
 80492ab:	e8 00 00 00 00       	call   80492b0 <call_gmon_start+0xc>
 80492b0:	5b                   	pop    ebx
 80492b1:	81 c3 74 e4 00 00    	add    ebx,0xe474
 80492b7:	8b 93 fc ff ff ff    	mov    edx,DWORD PTR [ebx-0x4]
 80492bd:	85 d2                	test   edx,edx
 80492bf:	74 05                	je     80492c6 <call_gmon_start+0x22>
 80492c1:	e8 92 fb ff ff       	call   8048e58 <__gmon_start__@plt>
 80492c6:	58                   	pop    eax
 80492c7:	5b                   	pop    ebx
 80492c8:	c9                   	leave
 80492c9:	c3                   	ret
 80492ca:	90                   	nop
 80492cb:	90                   	nop
 80492cc:	90                   	nop
 80492cd:	90                   	nop
 80492ce:	90                   	nop
 80492cf:	90                   	nop

080492d0 <__do_global_dtors_aux>:
 80492d0:	55                   	push   ebp
 80492d1:	89 e5                	mov    ebp,esp
 80492d3:	53                   	push   ebx
 80492d4:	83 ec 04             	sub    esp,0x4
 80492d7:	80 3d 8c 78 05 08 00 	cmp    BYTE PTR ds:0x805788c,0x0
 80492de:	75 3f                	jne    804931f <__do_global_dtors_aux+0x4f>
 80492e0:	b8 40 76 05 08       	mov    eax,0x8057640
 80492e5:	2d 3c 76 05 08       	sub    eax,0x805763c
 80492ea:	c1 f8 02             	sar    eax,0x2
 80492ed:	8d 58 ff             	lea    ebx,[eax-0x1]
 80492f0:	a1 88 78 05 08       	mov    eax,ds:0x8057888
 80492f5:	39 c3                	cmp    ebx,eax
 80492f7:	76 1f                	jbe    8049318 <__do_global_dtors_aux+0x48>
 80492f9:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]
 8049300:	83 c0 01             	add    eax,0x1
 8049303:	a3 88 78 05 08       	mov    ds:0x8057888,eax
 8049308:	ff 14 85 3c 76 05 08 	call   DWORD PTR [eax*4+0x805763c]
 804930f:	a1 88 78 05 08       	mov    eax,ds:0x8057888
 8049314:	39 c3                	cmp    ebx,eax
 8049316:	77 e8                	ja     8049300 <__do_global_dtors_aux+0x30>
 8049318:	c6 05 8c 78 05 08 01 	mov    BYTE PTR ds:0x805788c,0x1
 804931f:	83 c4 04             	add    esp,0x4
 8049322:	5b                   	pop    ebx
 8049323:	5d                   	pop    ebp
 8049324:	c3                   	ret
 8049325:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8049329:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

08049330 <frame_dummy>:
 8049330:	55                   	push   ebp
 8049331:	89 e5                	mov    ebp,esp
 8049333:	83 ec 08             	sub    esp,0x8
 8049336:	a1 44 76 05 08       	mov    eax,ds:0x8057644
 804933b:	85 c0                	test   eax,eax
 804933d:	74 12                	je     8049351 <frame_dummy+0x21>
 804933f:	b8 00 00 00 00       	mov    eax,0x0
 8049344:	85 c0                	test   eax,eax
 8049346:	74 09                	je     8049351 <frame_dummy+0x21>
 8049348:	c7 04 24 44 76 05 08 	mov    DWORD PTR [esp],0x8057644
 804934f:	ff d0                	call   eax
 8049351:	c9                   	leave
 8049352:	c3                   	ret
 8049353:	90                   	nop

08049354 <single_pass_getpasswd>:
 8049354:	55                   	push   ebp
 8049355:	89 e5                	mov    ebp,esp
 8049357:	83 ec 18             	sub    esp,0x18
 804935a:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804935d:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8049360:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049364:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8049368:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804936b:	89 04 24             	mov    DWORD PTR [esp],eax
 804936e:	e8 35 fb ff ff       	call   8048ea8 <strncpy@plt>
 8049373:	b8 01 00 00 00       	mov    eax,0x1
 8049378:	c9                   	leave
 8049379:	c3                   	ret

0804937a <single_pass_init>:
 804937a:	55                   	push   ebp
 804937b:	89 e5                	mov    ebp,esp
 804937d:	83 ec 18             	sub    esp,0x18
 8049380:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 8049384:	75 2e                	jne    80493b4 <single_pass_init+0x3a>
 8049386:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 804938b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804938f:	c7 44 24 08 1a 00 00 	mov    DWORD PTR [esp+0x8],0x1a
 8049396:	00 
 8049397:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804939e:	00 
 804939f:	c7 04 24 2c 4e 05 08 	mov    DWORD PTR [esp],0x8054e2c
 80493a6:	e8 5d fd ff ff       	call   8049108 <fwrite@plt>
 80493ab:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [ebp-0x4],0xffffffff
 80493b2:	eb 36                	jmp    80493ea <single_pass_init+0x70>
 80493b4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80493b7:	83 c0 04             	add    eax,0x4
 80493ba:	c7 00 31 70 61 73    	mov    DWORD PTR [eax],0x73617031
 80493c0:	66 c7 40 04 73 00    	mov    WORD PTR [eax+0x4],0x73
 80493c6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80493c9:	89 04 24             	mov    DWORD PTR [esp],eax
 80493cc:	e8 47 fe ff ff       	call   8049218 <strdup@plt>
 80493d1:	89 c2                	mov    edx,eax
 80493d3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80493d6:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 80493d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80493dc:	c7 40 28 54 93 04 08 	mov    DWORD PTR [eax+0x28],0x8049354
 80493e3:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 80493ea:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80493ed:	c9                   	leave
 80493ee:	c3                   	ret

080493ef <create_auth_module>:
 80493ef:	55                   	push   ebp
 80493f0:	89 e5                	mov    ebp,esp
 80493f2:	57                   	push   edi
 80493f3:	83 ec 34             	sub    esp,0x34
 80493f6:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 80493fd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049400:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8049403:	c7 44 24 04 3a 00 00 	mov    DWORD PTR [esp+0x4],0x3a
 804940a:	00 
 804940b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804940e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049411:	e8 52 fa ff ff       	call   8048e68 <strchr@plt>
 8049416:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8049419:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804941d:	74 0a                	je     8049429 <create_auth_module+0x3a>
 804941f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8049422:	c6 00 00             	mov    BYTE PTR [eax],0x0
 8049425:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 8049429:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8049430:	eb 30                	jmp    8049462 <create_auth_module+0x73>
 8049432:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8049435:	8b 04 c5 68 78 05 08 	mov    eax,DWORD PTR [eax*8+0x8057868]
 804943c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049440:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049443:	89 04 24             	mov    DWORD PTR [esp],eax
 8049446:	e8 ed fd ff ff       	call   8049238 <strcmp@plt>
 804944b:	85 c0                	test   eax,eax
 804944d:	75 0f                	jne    804945e <create_auth_module+0x6f>
 804944f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8049452:	8b 04 c5 6c 78 05 08 	mov    eax,DWORD PTR [eax*8+0x805786c]
 8049459:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804945c:	eb 0a                	jmp    8049468 <create_auth_module+0x79>
 804945e:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 8049462:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8049466:	74 ca                	je     8049432 <create_auth_module+0x43>
 8049468:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804946c:	0f 85 a0 00 00 00    	jne    8049512 <create_auth_module+0x123>
 8049472:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8049479:	00 
 804947a:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804947d:	89 04 24             	mov    DWORD PTR [esp],eax
 8049480:	e8 33 fc ff ff       	call   80490b8 <dlopen@plt>
 8049485:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8049488:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804948c:	75 2b                	jne    80494b9 <create_auth_module+0xca>
 804948e:	e8 d5 fc ff ff       	call   8049168 <dlerror@plt>
 8049493:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 8049499:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804949d:	c7 44 24 04 4d 4e 05 	mov    DWORD PTR [esp+0x4],0x8054e4d
 80494a4:	08 
 80494a5:	89 14 24             	mov    DWORD PTR [esp],edx
 80494a8:	e8 6b fc ff ff       	call   8049118 <fprintf@plt>
 80494ad:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 80494b4:	e9 bd 00 00 00       	jmp    8049576 <create_auth_module+0x187>
 80494b9:	e8 aa fc ff ff       	call   8049168 <dlerror@plt>
 80494be:	c7 44 24 04 6a 4e 05 	mov    DWORD PTR [esp+0x4],0x8054e6a
 80494c5:	08 
 80494c6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80494c9:	89 04 24             	mov    DWORD PTR [esp],eax
 80494cc:	e8 e7 fa ff ff       	call   8048fb8 <dlsym@plt>
 80494d1:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 80494d4:	e8 8f fc ff ff       	call   8049168 <dlerror@plt>
 80494d9:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80494dc:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 80494e0:	74 30                	je     8049512 <create_auth_module+0x123>
 80494e2:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 80494e7:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 80494ea:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80494ee:	c7 44 24 04 84 4e 05 	mov    DWORD PTR [esp+0x4],0x8054e84
 80494f5:	08 
 80494f6:	89 04 24             	mov    DWORD PTR [esp],eax
 80494f9:	e8 1a fc ff ff       	call   8049118 <fprintf@plt>
 80494fe:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049501:	89 04 24             	mov    DWORD PTR [esp],eax
 8049504:	e8 df f9 ff ff       	call   8048ee8 <dlclose@plt>
 8049509:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 8049510:	eb 64                	jmp    8049576 <create_auth_module+0x187>
 8049512:	c7 04 24 2c 00 00 00 	mov    DWORD PTR [esp],0x2c
 8049519:	e8 1a fc ff ff       	call   8049138 <malloc@plt>
 804951e:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8049521:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8049525:	75 09                	jne    8049530 <create_auth_module+0x141>
 8049527:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804952e:	eb 46                	jmp    8049576 <create_auth_module+0x187>
 8049530:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8049533:	89 c7                	mov    edi,eax
 8049535:	fc                   	cld
 8049536:	ba 00 00 00 00       	mov    edx,0x0
 804953b:	b8 0b 00 00 00       	mov    eax,0xb
 8049540:	89 c1                	mov    ecx,eax
 8049542:	89 d0                	mov    eax,edx
 8049544:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8049546:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8049549:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804954d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8049550:	89 04 24             	mov    DWORD PTR [esp],eax
 8049553:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8049556:	ff d0                	call   eax
 8049558:	85 c0                	test   eax,eax
 804955a:	79 14                	jns    8049570 <create_auth_module+0x181>
 804955c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804955f:	89 04 24             	mov    DWORD PTR [esp],eax
 8049562:	e8 41 fa ff ff       	call   8048fa8 <free@plt>
 8049567:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804956e:	eb 06                	jmp    8049576 <create_auth_module+0x187>
 8049570:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8049573:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8049576:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8049579:	83 c4 34             	add    esp,0x34
 804957c:	5f                   	pop    edi
 804957d:	5d                   	pop    ebp
 804957e:	c3                   	ret

0804957f <set_system_fd_limit>:
 804957f:	55                   	push   ebp
 8049580:	89 e5                	mov    ebp,esp
 8049582:	83 ec 48             	sub    esp,0x48
 8049585:	c7 44 24 04 ae 4e 05 	mov    DWORD PTR [esp+0x4],0x8054eae
 804958c:	08 
 804958d:	c7 04 24 b0 4e 05 08 	mov    DWORD PTR [esp],0x8054eb0
 8049594:	e8 ef fa ff ff       	call   8049088 <fopen@plt>
 8049599:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804959c:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 80495a0:	75 31                	jne    80495d3 <set_system_fd_limit+0x54>
 80495a2:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 80495a7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80495ab:	c7 44 24 08 22 00 00 	mov    DWORD PTR [esp+0x8],0x22
 80495b2:	00 
 80495b3:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80495ba:	00 
 80495bb:	c7 04 24 c8 4e 05 08 	mov    DWORD PTR [esp],0x8054ec8
 80495c2:	e8 41 fb ff ff       	call   8049108 <fwrite@plt>
 80495c7:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 80495ce:	e9 44 01 00 00       	jmp    8049717 <set_system_fd_limit+0x198>
 80495d3:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80495d6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80495da:	c7 44 24 04 1e 00 00 	mov    DWORD PTR [esp+0x4],0x1e
 80495e1:	00 
 80495e2:	8d 45 da             	lea    eax,[ebp-0x26]
 80495e5:	89 04 24             	mov    DWORD PTR [esp],eax
 80495e8:	e8 0b f9 ff ff       	call   8048ef8 <fgets@plt>
 80495ed:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80495f0:	89 04 24             	mov    DWORD PTR [esp],eax
 80495f3:	e8 50 fa ff ff       	call   8049048 <fclose@plt>
 80495f8:	8d 45 da             	lea    eax,[ebp-0x26]
 80495fb:	89 04 24             	mov    DWORD PTR [esp],eax
 80495fe:	e8 d5 fa ff ff       	call   80490d8 <atoi@plt>
 8049603:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049606:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049609:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804960c:	7d 73                	jge    8049681 <set_system_fd_limit+0x102>
 804960e:	c7 44 24 04 eb 4e 05 	mov    DWORD PTR [esp+0x4],0x8054eeb
 8049615:	08 
 8049616:	c7 04 24 b0 4e 05 08 	mov    DWORD PTR [esp],0x8054eb0
 804961d:	e8 66 fa ff ff       	call   8049088 <fopen@plt>
 8049622:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8049625:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8049629:	75 31                	jne    804965c <set_system_fd_limit+0xdd>
 804962b:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 8049630:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049634:	c7 44 24 08 2e 00 00 	mov    DWORD PTR [esp+0x8],0x2e
 804963b:	00 
 804963c:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8049643:	00 
 8049644:	c7 04 24 f0 4e 05 08 	mov    DWORD PTR [esp],0x8054ef0
 804964b:	e8 b8 fa ff ff       	call   8049108 <fwrite@plt>
 8049650:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 8049657:	e9 bb 00 00 00       	jmp    8049717 <set_system_fd_limit+0x198>
 804965c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804965f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049663:	c7 44 24 04 1f 4f 05 	mov    DWORD PTR [esp+0x4],0x8054f1f
 804966a:	08 
 804966b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804966e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049671:	e8 a2 fa ff ff       	call   8049118 <fprintf@plt>
 8049676:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049679:	89 04 24             	mov    DWORD PTR [esp],eax
 804967c:	e8 c7 f9 ff ff       	call   8049048 <fclose@plt>
 8049681:	8d 45 d0             	lea    eax,[ebp-0x30]
 8049684:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049688:	c7 04 24 07 00 00 00 	mov    DWORD PTR [esp],0x7
 804968f:	e8 74 f9 ff ff       	call   8049008 <getrlimit@plt>
 8049694:	85 c0                	test   eax,eax
 8049696:	79 1e                	jns    80496b6 <set_system_fd_limit+0x137>
 8049698:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 804969d:	c7 44 24 04 22 4f 05 	mov    DWORD PTR [esp+0x4],0x8054f22
 80496a4:	08 
 80496a5:	89 04 24             	mov    DWORD PTR [esp],eax
 80496a8:	e8 6b fa ff ff       	call   8049118 <fprintf@plt>
 80496ad:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 80496b4:	eb 61                	jmp    8049717 <set_system_fd_limit+0x198>
 80496b6:	8b 55 d4             	mov    edx,DWORD PTR [ebp-0x2c]
 80496b9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80496bc:	39 c2                	cmp    edx,eax
 80496be:	73 50                	jae    8049710 <set_system_fd_limit+0x191>
 80496c0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80496c3:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 80496c6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80496c9:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 80496cc:	8d 45 d0             	lea    eax,[ebp-0x30]
 80496cf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80496d3:	c7 04 24 07 00 00 00 	mov    DWORD PTR [esp],0x7
 80496da:	e8 79 fa ff ff       	call   8049158 <setrlimit@plt>
 80496df:	85 c0                	test   eax,eax
 80496e1:	79 2d                	jns    8049710 <set_system_fd_limit+0x191>
 80496e3:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 80496e6:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 80496e9:	8b 0d 80 78 05 08    	mov    ecx,DWORD PTR ds:0x8057880
 80496ef:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80496f3:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80496f7:	c7 44 24 04 40 4f 05 	mov    DWORD PTR [esp+0x4],0x8054f40
 80496fe:	08 
 80496ff:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8049702:	e8 11 fa ff ff       	call   8049118 <fprintf@plt>
 8049707:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 804970e:	eb 07                	jmp    8049717 <set_system_fd_limit+0x198>
 8049710:	c7 45 cc 00 00 00 00 	mov    DWORD PTR [ebp-0x34],0x0
 8049717:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 804971a:	c9                   	leave
 804971b:	c3                   	ret

0804971c <process_user_command>:
 804971c:	55                   	push   ebp
 804971d:	89 e5                	mov    ebp,esp
 804971f:	81 ec 58 04 00 00    	sub    esp,0x458
 8049725:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 804972c:	00 
 804972d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049730:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049734:	c7 04 24 69 4f 05 08 	mov    DWORD PTR [esp],0x8054f69
 804973b:	e8 58 fa ff ff       	call   8049198 <strncasecmp@plt>
 8049740:	85 c0                	test   eax,eax
 8049742:	75 78                	jne    80497bc <process_user_command+0xa0>
 8049744:	c7 44 24 04 70 4f 05 	mov    DWORD PTR [esp+0x4],0x8054f70
 804974b:	08 
 804974c:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049753:	e8 f8 b4 00 00       	call   8054c50 <_logger>
 8049758:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804975b:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 8049761:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049765:	c7 44 24 04 f5 4f 05 	mov    DWORD PTR [esp+0x4],0x8054ff5
 804976c:	08 
 804976d:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049774:	e8 d7 b4 00 00       	call   8054c50 <_logger>
 8049779:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804977c:	8b 50 78             	mov    edx,DWORD PTR [eax+0x78]
 804977f:	c7 44 24 08 00 04 00 	mov    DWORD PTR [esp+0x8],0x400
 8049786:	00 
 8049787:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 804978d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049791:	89 14 24             	mov    DWORD PTR [esp],edx
 8049794:	e8 b2 03 00 00       	call   8049b4b <poller_info>
 8049799:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 804979f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80497a3:	c7 44 24 04 00 50 05 	mov    DWORD PTR [esp+0x4],0x8055000
 80497aa:	08 
 80497ab:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80497b2:	e8 99 b4 00 00       	call   8054c50 <_logger>
 80497b7:	e9 8d 03 00 00       	jmp    8049b49 <process_user_command+0x42d>
 80497bc:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 80497c3:	00 
 80497c4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80497c7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80497cb:	c7 04 24 19 50 05 08 	mov    DWORD PTR [esp],0x8055019
 80497d2:	e8 c1 f9 ff ff       	call   8049198 <strncasecmp@plt>
 80497d7:	85 c0                	test   eax,eax
 80497d9:	0f 85 c9 01 00 00    	jne    80499a8 <process_user_command+0x28c>
 80497df:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80497e2:	8b 80 98 00 00 00    	mov    eax,DWORD PTR [eax+0x98]
 80497e8:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80497eb:	e9 a2 01 00 00       	jmp    8049992 <process_user_command+0x276>
 80497f0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80497f3:	83 e8 04             	sub    eax,0x4
 80497f6:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80497f9:	c7 45 dc 10 00 00 00 	mov    DWORD PTR [ebp-0x24],0x10
 8049800:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049803:	0f b7 80 6e 04 00 00 	movzx  eax,WORD PTR [eax+0x46e]
 804980a:	0f b7 c0             	movzx  eax,ax
 804980d:	89 04 24             	mov    DWORD PTR [esp],eax
 8049810:	e8 43 f8 ff ff       	call   8049058 <ntohs@plt>
 8049815:	0f b7 c0             	movzx  eax,ax
 8049818:	89 85 c0 fb ff ff    	mov    DWORD PTR [ebp-0x440],eax
 804981e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049821:	8b 80 70 04 00 00    	mov    eax,DWORD PTR [eax+0x470]
 8049827:	89 04 24             	mov    DWORD PTR [esp],eax
 804982a:	e8 f9 f5 ff ff       	call   8048e28 <inet_ntoa@plt>
 804982f:	89 85 c4 fb ff ff    	mov    DWORD PTR [ebp-0x43c],eax
 8049835:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049838:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804983b:	89 85 c8 fb ff ff    	mov    DWORD PTR [ebp-0x438],eax
 8049841:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049844:	05 8a 04 00 00       	add    eax,0x48a
 8049849:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804984c:	84 c0                	test   al,al
 804984e:	74 10                	je     8049860 <process_user_command+0x144>
 8049850:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049853:	05 8a 04 00 00       	add    eax,0x48a
 8049858:	89 85 cc fb ff ff    	mov    DWORD PTR [ebp-0x434],eax
 804985e:	eb 0a                	jmp    804986a <process_user_command+0x14e>
 8049860:	c7 85 cc fb ff ff 1f 	mov    DWORD PTR [ebp-0x434],0x805501f
 8049867:	50 05 08 
 804986a:	8b 85 c0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x440]
 8049870:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8049874:	8b 85 c4 fb ff ff    	mov    eax,DWORD PTR [ebp-0x43c]
 804987a:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804987e:	8b 85 c8 fb ff ff    	mov    eax,DWORD PTR [ebp-0x438]
 8049884:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049888:	8b 85 cc fb ff ff    	mov    eax,DWORD PTR [ebp-0x434]
 804988e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049892:	c7 44 24 04 28 50 05 	mov    DWORD PTR [esp+0x4],0x8055028
 8049899:	08 
 804989a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80498a1:	e8 aa b3 00 00       	call   8054c50 <_logger>
 80498a6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80498a9:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 80498ac:	83 f8 03             	cmp    eax,0x3
 80498af:	74 05                	je     80498b6 <process_user_command+0x19a>
 80498b1:	e9 d4 00 00 00       	jmp    804998a <process_user_command+0x26e>
 80498b6:	8d 55 e0             	lea    edx,[ebp-0x20]
 80498b9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80498bc:	8b 88 ac 04 00 00    	mov    ecx,DWORD PTR [eax+0x4ac]
 80498c2:	8d 45 dc             	lea    eax,[ebp-0x24]
 80498c5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80498c9:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80498cd:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80498d0:	e8 23 f5 ff ff       	call   8048df8 <getsockname@plt>
 80498d5:	0f b7 45 e2          	movzx  eax,WORD PTR [ebp-0x1e]
 80498d9:	0f b7 c0             	movzx  eax,ax
 80498dc:	89 04 24             	mov    DWORD PTR [esp],eax
 80498df:	e8 74 f7 ff ff       	call   8049058 <ntohs@plt>
 80498e4:	0f b7 c0             	movzx  eax,ax
 80498e7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80498eb:	c7 44 24 04 58 50 05 	mov    DWORD PTR [esp+0x4],0x8055058
 80498f2:	08 
 80498f3:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80498fa:	e8 51 b3 00 00       	call   8054c50 <_logger>
 80498ff:	8d 55 e0             	lea    edx,[ebp-0x20]
 8049902:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049905:	8b 88 b0 04 00 00    	mov    ecx,DWORD PTR [eax+0x4b0]
 804990b:	8d 45 dc             	lea    eax,[ebp-0x24]
 804990e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049912:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8049916:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8049919:	e8 da f4 ff ff       	call   8048df8 <getsockname@plt>
 804991e:	0f b7 45 e2          	movzx  eax,WORD PTR [ebp-0x1e]
 8049922:	0f b7 c0             	movzx  eax,ax
 8049925:	89 04 24             	mov    DWORD PTR [esp],eax
 8049928:	e8 2b f7 ff ff       	call   8049058 <ntohs@plt>
 804992d:	0f b7 c0             	movzx  eax,ax
 8049930:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049934:	c7 44 24 04 6b 50 05 	mov    DWORD PTR [esp+0x4],0x805506b
 804993b:	08 
 804993c:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049943:	e8 08 b3 00 00       	call   8054c50 <_logger>
 8049948:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804994b:	8b 80 b4 04 00 00    	mov    eax,DWORD PTR [eax+0x4b4]
 8049951:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049955:	c7 44 24 04 7e 50 05 	mov    DWORD PTR [esp+0x4],0x805507e
 804995c:	08 
 804995d:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049964:	e8 e7 b2 00 00       	call   8054c50 <_logger>
 8049969:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804996c:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 8049972:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049976:	c7 44 24 04 91 50 05 	mov    DWORD PTR [esp+0x4],0x8055091
 804997d:	08 
 804997e:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049985:	e8 c6 b2 00 00       	call   8054c50 <_logger>
 804998a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804998d:	8b 00                	mov    eax,DWORD PTR [eax]
 804998f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8049992:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049995:	05 98 00 00 00       	add    eax,0x98
 804999a:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804999d:	0f 85 4d fe ff ff    	jne    80497f0 <process_user_command+0xd4>
 80499a3:	e9 a1 01 00 00       	jmp    8049b49 <process_user_command+0x42d>
 80499a8:	c7 44 24 08 03 00 00 	mov    DWORD PTR [esp+0x8],0x3
 80499af:	00 
 80499b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80499b3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80499b7:	c7 04 24 a5 50 05 08 	mov    DWORD PTR [esp],0x80550a5
 80499be:	e8 d5 f7 ff ff       	call   8049198 <strncasecmp@plt>
 80499c3:	85 c0                	test   eax,eax
 80499c5:	75 55                	jne    8049a1c <process_user_command+0x300>
 80499c7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80499ca:	83 c0 03             	add    eax,0x3
 80499cd:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80499d0:	3c 2f                	cmp    al,0x2f
 80499d2:	7e 26                	jle    80499fa <process_user_command+0x2de>
 80499d4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80499d7:	83 c0 03             	add    eax,0x3
 80499da:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80499dd:	3c 39                	cmp    al,0x39
 80499df:	7f 19                	jg     80499fa <process_user_command+0x2de>
 80499e1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80499e4:	83 c0 03             	add    eax,0x3
 80499e7:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80499ea:	0f be c0             	movsx  eax,al
 80499ed:	83 e8 30             	sub    eax,0x30
 80499f0:	a3 7c 78 05 08       	mov    ds:0x805787c,eax
 80499f5:	e9 4f 01 00 00       	jmp    8049b49 <process_user_command+0x42d>
 80499fa:	a1 7c 78 05 08       	mov    eax,ds:0x805787c
 80499ff:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049a03:	c7 44 24 04 a9 50 05 	mov    DWORD PTR [esp+0x4],0x80550a9
 8049a0a:	08 
 8049a0b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049a12:	e8 39 b2 00 00       	call   8054c50 <_logger>
 8049a17:	e9 2d 01 00 00       	jmp    8049b49 <process_user_command+0x42d>
 8049a1c:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 8049a23:	00 
 8049a24:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049a27:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049a2b:	c7 04 24 c0 50 05 08 	mov    DWORD PTR [esp],0x80550c0
 8049a32:	e8 61 f7 ff ff       	call   8049198 <strncasecmp@plt>
 8049a37:	85 c0                	test   eax,eax
 8049a39:	75 30                	jne    8049a6b <process_user_command+0x34f>
 8049a3b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049a3e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049a42:	c7 04 24 ac 78 05 08 	mov    DWORD PTR [esp],0x80578ac
 8049a49:	e8 1a f8 ff ff       	call   8049268 <ctime_r@plt>
 8049a4e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049a52:	c7 44 24 04 c6 50 05 	mov    DWORD PTR [esp+0x4],0x80550c6
 8049a59:	08 
 8049a5a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049a61:	e8 ea b1 00 00       	call   8054c50 <_logger>
 8049a66:	e9 de 00 00 00       	jmp    8049b49 <process_user_command+0x42d>
 8049a6b:	c7 44 24 08 03 00 00 	mov    DWORD PTR [esp+0x8],0x3
 8049a72:	00 
 8049a73:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049a76:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049a7a:	c7 04 24 d5 50 05 08 	mov    DWORD PTR [esp],0x80550d5
 8049a81:	e8 12 f7 ff ff       	call   8049198 <strncasecmp@plt>
 8049a86:	85 c0                	test   eax,eax
 8049a88:	0f 85 90 00 00 00    	jne    8049b1e <process_user_command+0x402>
 8049a8e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049a91:	83 c0 03             	add    eax,0x3
 8049a94:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8049a97:	eb 04                	jmp    8049a9d <process_user_command+0x381>
 8049a99:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 8049a9d:	e8 76 f5 ff ff       	call   8049018 <__ctype_b_loc@plt>
 8049aa2:	8b 10                	mov    edx,DWORD PTR [eax]
 8049aa4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049aa7:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049aaa:	0f be c0             	movsx  eax,al
 8049aad:	01 c0                	add    eax,eax
 8049aaf:	8d 04 02             	lea    eax,[edx+eax*1]
 8049ab2:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8049ab5:	0f b7 c0             	movzx  eax,ax
 8049ab8:	25 00 20 00 00       	and    eax,0x2000
 8049abd:	85 c0                	test   eax,eax
 8049abf:	75 d8                	jne    8049a99 <process_user_command+0x37d>
 8049ac1:	e8 52 f5 ff ff       	call   8049018 <__ctype_b_loc@plt>
 8049ac6:	8b 10                	mov    edx,DWORD PTR [eax]
 8049ac8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049acb:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049ace:	0f be c0             	movsx  eax,al
 8049ad1:	01 c0                	add    eax,eax
 8049ad3:	8d 04 02             	lea    eax,[edx+eax*1]
 8049ad6:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8049ad9:	0f b7 c0             	movzx  eax,ax
 8049adc:	25 00 08 00 00       	and    eax,0x800
 8049ae1:	85 c0                	test   eax,eax
 8049ae3:	74 19                	je     8049afe <process_user_command+0x3e2>
 8049ae5:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049ae8:	89 04 24             	mov    DWORD PTR [esp],eax
 8049aeb:	e8 e8 f5 ff ff       	call   80490d8 <atoi@plt>
 8049af0:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049af3:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8049af6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049af9:	89 42 20             	mov    DWORD PTR [edx+0x20],eax
 8049afc:	eb 4b                	jmp    8049b49 <process_user_command+0x42d>
 8049afe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049b01:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8049b04:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049b08:	c7 44 24 04 d9 50 05 	mov    DWORD PTR [esp+0x4],0x80550d9
 8049b0f:	08 
 8049b10:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049b17:	e8 34 b1 00 00       	call   8054c50 <_logger>
 8049b1c:	eb 2b                	jmp    8049b49 <process_user_command+0x42d>
 8049b1e:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8049b25:	00 
 8049b26:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049b29:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049b2d:	c7 04 24 ea 50 05 08 	mov    DWORD PTR [esp],0x80550ea
 8049b34:	e8 5f f6 ff ff       	call   8049198 <strncasecmp@plt>
 8049b39:	85 c0                	test   eax,eax
 8049b3b:	75 0c                	jne    8049b49 <process_user_command+0x42d>
 8049b3d:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049b44:	e8 ff f6 ff ff       	call   8049248 <exit@plt>
 8049b49:	c9                   	leave
 8049b4a:	c3                   	ret

08049b4b <poller_info>:
 8049b4b:	55                   	push   ebp
 8049b4c:	89 e5                	mov    ebp,esp
 8049b4e:	83 ec 18             	sub    esp,0x18
 8049b51:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049b54:	8b 00                	mov    eax,DWORD PTR [eax]
 8049b56:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8049b59:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049b5c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049b60:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049b63:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049b67:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049b6a:	89 04 24             	mov    DWORD PTR [esp],eax
 8049b6d:	ff d2                	call   edx
 8049b6f:	c9                   	leave
 8049b70:	c3                   	ret

08049b71 <setrtscheduler>:
 8049b71:	55                   	push   ebp
 8049b72:	89 e5                	mov    ebp,esp
 8049b74:	83 ec 28             	sub    esp,0x28
 8049b77:	8d 45 fc             	lea    eax,[ebp-0x4]
 8049b7a:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 8049b80:	c7 45 fc 50 00 00 00 	mov    DWORD PTR [ebp-0x4],0x50
 8049b87:	e8 5c f2 ff ff       	call   8048de8 <getpid@plt>
 8049b8c:	89 c2                	mov    edx,eax
 8049b8e:	8d 45 fc             	lea    eax,[ebp-0x4]
 8049b91:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049b95:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 8049b9c:	00 
 8049b9d:	89 14 24             	mov    DWORD PTR [esp],edx
 8049ba0:	e8 63 f3 ff ff       	call   8048f08 <sched_setscheduler@plt>
 8049ba5:	85 c0                	test   eax,eax
 8049ba7:	79 15                	jns    8049bbe <setrtscheduler+0x4d>
 8049ba9:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 8049bae:	c7 44 24 04 ef 50 05 	mov    DWORD PTR [esp+0x4],0x80550ef
 8049bb5:	08 
 8049bb6:	89 04 24             	mov    DWORD PTR [esp],eax
 8049bb9:	e8 5a f5 ff ff       	call   8049118 <fprintf@plt>
 8049bbe:	c9                   	leave
 8049bbf:	c3                   	ret

08049bc0 <ip_cmp>:
 8049bc0:	55                   	push   ebp
 8049bc1:	89 e5                	mov    ebp,esp
 8049bc3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049bc6:	8b 10                	mov    edx,DWORD PTR [eax]
 8049bc8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049bcb:	8b 00                	mov    eax,DWORD PTR [eax]
 8049bcd:	89 d1                	mov    ecx,edx
 8049bcf:	29 c1                	sub    ecx,eax
 8049bd1:	89 c8                	mov    eax,ecx
 8049bd3:	5d                   	pop    ebp
 8049bd4:	c3                   	ret

08049bd5 <sigpipe_handler>:
 8049bd5:	55                   	push   ebp
 8049bd6:	89 e5                	mov    ebp,esp
 8049bd8:	83 ec 08             	sub    esp,0x8
 8049bdb:	c7 44 24 04 08 51 05 	mov    DWORD PTR [esp+0x4],0x8055108
 8049be2:	08 
 8049be3:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049bea:	e8 61 b0 00 00       	call   8054c50 <_logger>
 8049bef:	c7 44 24 04 d5 9b 04 	mov    DWORD PTR [esp+0x4],0x8049bd5
 8049bf6:	08 
 8049bf7:	c7 04 24 0d 00 00 00 	mov    DWORD PTR [esp],0xd
 8049bfe:	e8 45 f2 ff ff       	call   8048e48 <signal@plt>
 8049c03:	c9                   	leave
 8049c04:	c3                   	ret

08049c05 <main>:
 8049c05:	8d 4c 24 04          	lea    ecx,[esp+0x4]
 8049c09:	83 e4 f0             	and    esp,0xfffffff0
 8049c0c:	ff 71 fc             	push   DWORD PTR [ecx-0x4]
 8049c0f:	55                   	push   ebp
 8049c10:	89 e5                	mov    ebp,esp
 8049c12:	57                   	push   edi
 8049c13:	53                   	push   ebx
 8049c14:	51                   	push   ecx
 8049c15:	81 ec 6c 06 00 00    	sub    esp,0x66c
 8049c1b:	89 8d 9c f9 ff ff    	mov    DWORD PTR [ebp-0x664],ecx
 8049c21:	c7 45 88 00 00 00 00 	mov    DWORD PTR [ebp-0x78],0x0
 8049c28:	c7 45 8c 00 00 00 00 	mov    DWORD PTR [ebp-0x74],0x0
 8049c2f:	c7 45 90 00 00 00 00 	mov    DWORD PTR [ebp-0x70],0x0
 8049c36:	c7 45 94 00 00 00 00 	mov    DWORD PTR [ebp-0x6c],0x0
 8049c3d:	c7 45 98 d0 07 00 00 	mov    DWORD PTR [ebp-0x68],0x7d0
 8049c44:	c7 45 9c 01 00 00 00 	mov    DWORD PTR [ebp-0x64],0x1
 8049c4b:	c7 45 a0 02 00 00 00 	mov    DWORD PTR [ebp-0x60],0x2
 8049c52:	c7 45 a4 ff ff ff ff 	mov    DWORD PTR [ebp-0x5c],0xffffffff
 8049c59:	c7 45 ac 01 00 00 00 	mov    DWORD PTR [ebp-0x54],0x1
 8049c60:	c7 45 b0 00 00 00 00 	mov    DWORD PTR [ebp-0x50],0x0
 8049c67:	c7 45 b4 00 00 00 00 	mov    DWORD PTR [ebp-0x4c],0x0
 8049c6e:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8049c75:	c7 45 bc 00 00 00 00 	mov    DWORD PTR [ebp-0x44],0x0
 8049c7c:	c7 45 c0 01 00 00 00 	mov    DWORD PTR [ebp-0x40],0x1
 8049c83:	c7 45 c4 00 00 00 00 	mov    DWORD PTR [ebp-0x3c],0x0
 8049c8a:	c7 45 cc 00 00 00 00 	mov    DWORD PTR [ebp-0x34],0x0
 8049c91:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 8049c98:	8d 85 e4 f9 ff ff    	lea    eax,[ebp-0x61c]
 8049c9e:	89 c2                	mov    edx,eax
 8049ca0:	b8 50 00 00 00       	mov    eax,0x50
 8049ca5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049ca9:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8049cb0:	00 
 8049cb1:	89 14 24             	mov    DWORD PTR [esp],edx
 8049cb4:	e8 5f f2 ff ff       	call   8048f18 <memset@plt>
 8049cb9:	8d 85 44 ff ff ff    	lea    eax,[ebp-0xbc]
 8049cbf:	89 c7                	mov    edi,eax
 8049cc1:	fc                   	cld
 8049cc2:	ba 00 00 00 00       	mov    edx,0x0
 8049cc7:	b8 10 00 00 00       	mov    eax,0x10
 8049ccc:	89 c1                	mov    ecx,eax
 8049cce:	89 d0                	mov    eax,edx
 8049cd0:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8049cd2:	e9 71 07 00 00       	jmp    804a448 <main+0x843>
 8049cd7:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049cda:	01 c0                	add    eax,eax
 8049cdc:	01 c0                	add    eax,eax
 8049cde:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049ce4:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049ce7:	8b 00                	mov    eax,DWORD PTR [eax]
 8049ce9:	c7 44 24 04 1b 51 05 	mov    DWORD PTR [esp+0x4],0x805511b
 8049cf0:	08 
 8049cf1:	89 04 24             	mov    DWORD PTR [esp],eax
 8049cf4:	e8 3f f5 ff ff       	call   8049238 <strcmp@plt>
 8049cf9:	85 c0                	test   eax,eax
 8049cfb:	75 1e                	jne    8049d1b <main+0x116>
 8049cfd:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049d01:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049d04:	01 c0                	add    eax,eax
 8049d06:	01 c0                	add    eax,eax
 8049d08:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049d0e:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049d11:	8b 00                	mov    eax,DWORD PTR [eax]
 8049d13:	89 45 8c             	mov    DWORD PTR [ebp-0x74],eax
 8049d16:	e9 29 07 00 00       	jmp    804a444 <main+0x83f>
 8049d1b:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049d1e:	01 c0                	add    eax,eax
 8049d20:	01 c0                	add    eax,eax
 8049d22:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049d28:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049d2b:	8b 00                	mov    eax,DWORD PTR [eax]
 8049d2d:	c7 44 24 04 1e 51 05 	mov    DWORD PTR [esp+0x4],0x805511e
 8049d34:	08 
 8049d35:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d38:	e8 fb f4 ff ff       	call   8049238 <strcmp@plt>
 8049d3d:	85 c0                	test   eax,eax
 8049d3f:	75 65                	jne    8049da6 <main+0x1a1>
 8049d41:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049d45:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049d48:	01 c0                	add    eax,eax
 8049d4a:	01 c0                	add    eax,eax
 8049d4c:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049d52:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049d55:	8b 00                	mov    eax,DWORD PTR [eax]
 8049d57:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d5a:	e8 79 f3 ff ff       	call   80490d8 <atoi@plt>
 8049d5f:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 8049d62:	8b 45 88             	mov    eax,DWORD PTR [ebp-0x78]
 8049d65:	c1 e0 04             	shl    eax,0x4
 8049d68:	8d 55 f4             	lea    edx,[ebp-0xc]
 8049d6b:	01 d0                	add    eax,edx
 8049d6d:	2d b0 00 00 00       	sub    eax,0xb0
 8049d72:	66 c7 00 02 00       	mov    WORD PTR [eax],0x2
 8049d77:	8b 5d 88             	mov    ebx,DWORD PTR [ebp-0x78]
 8049d7a:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8049d7d:	0f b7 c0             	movzx  eax,ax
 8049d80:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d83:	e8 d0 f1 ff ff       	call   8048f58 <htons@plt>
 8049d88:	89 c2                	mov    edx,eax
 8049d8a:	89 d8                	mov    eax,ebx
 8049d8c:	c1 e0 04             	shl    eax,0x4
 8049d8f:	8d 4d f4             	lea    ecx,[ebp-0xc]
 8049d92:	01 c8                	add    eax,ecx
 8049d94:	2d b0 00 00 00       	sub    eax,0xb0
 8049d99:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 8049d9d:	83 45 88 01          	add    DWORD PTR [ebp-0x78],0x1
 8049da1:	e9 9e 06 00 00       	jmp    804a444 <main+0x83f>
 8049da6:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049da9:	01 c0                	add    eax,eax
 8049dab:	01 c0                	add    eax,eax
 8049dad:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049db3:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049db6:	8b 00                	mov    eax,DWORD PTR [eax]
 8049db8:	c7 44 24 04 21 51 05 	mov    DWORD PTR [esp+0x4],0x8055121
 8049dbf:	08 
 8049dc0:	89 04 24             	mov    DWORD PTR [esp],eax
 8049dc3:	e8 70 f4 ff ff       	call   8049238 <strcmp@plt>
 8049dc8:	85 c0                	test   eax,eax
 8049dca:	75 26                	jne    8049df2 <main+0x1ed>
 8049dcc:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049dd0:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049dd3:	01 c0                	add    eax,eax
 8049dd5:	01 c0                	add    eax,eax
 8049dd7:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049ddd:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049de0:	8b 00                	mov    eax,DWORD PTR [eax]
 8049de2:	89 04 24             	mov    DWORD PTR [esp],eax
 8049de5:	e8 ee f2 ff ff       	call   80490d8 <atoi@plt>
 8049dea:	89 45 90             	mov    DWORD PTR [ebp-0x70],eax
 8049ded:	e9 52 06 00 00       	jmp    804a444 <main+0x83f>
 8049df2:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049df5:	01 c0                	add    eax,eax
 8049df7:	01 c0                	add    eax,eax
 8049df9:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049dff:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049e02:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e04:	c7 44 24 04 24 51 05 	mov    DWORD PTR [esp+0x4],0x8055124
 8049e0b:	08 
 8049e0c:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e0f:	e8 24 f4 ff ff       	call   8049238 <strcmp@plt>
 8049e14:	85 c0                	test   eax,eax
 8049e16:	75 26                	jne    8049e3e <main+0x239>
 8049e18:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049e1c:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049e1f:	01 c0                	add    eax,eax
 8049e21:	01 c0                	add    eax,eax
 8049e23:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049e29:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049e2c:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e2e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e31:	e8 a2 f2 ff ff       	call   80490d8 <atoi@plt>
 8049e36:	89 45 94             	mov    DWORD PTR [ebp-0x6c],eax
 8049e39:	e9 06 06 00 00       	jmp    804a444 <main+0x83f>
 8049e3e:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049e41:	01 c0                	add    eax,eax
 8049e43:	01 c0                	add    eax,eax
 8049e45:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049e4b:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049e4e:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e50:	c7 44 24 04 27 51 05 	mov    DWORD PTR [esp+0x4],0x8055127
 8049e57:	08 
 8049e58:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e5b:	e8 d8 f3 ff ff       	call   8049238 <strcmp@plt>
 8049e60:	85 c0                	test   eax,eax
 8049e62:	75 26                	jne    8049e8a <main+0x285>
 8049e64:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049e68:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049e6b:	01 c0                	add    eax,eax
 8049e6d:	01 c0                	add    eax,eax
 8049e6f:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049e75:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049e78:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e7a:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e7d:	e8 56 f2 ff ff       	call   80490d8 <atoi@plt>
 8049e82:	89 45 98             	mov    DWORD PTR [ebp-0x68],eax
 8049e85:	e9 ba 05 00 00       	jmp    804a444 <main+0x83f>
 8049e8a:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049e8d:	01 c0                	add    eax,eax
 8049e8f:	01 c0                	add    eax,eax
 8049e91:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049e97:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049e9a:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e9c:	c7 44 24 04 2a 51 05 	mov    DWORD PTR [esp+0x4],0x805512a
 8049ea3:	08 
 8049ea4:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ea7:	e8 8c f3 ff ff       	call   8049238 <strcmp@plt>
 8049eac:	85 c0                	test   eax,eax
 8049eae:	75 26                	jne    8049ed6 <main+0x2d1>
 8049eb0:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049eb4:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049eb7:	01 c0                	add    eax,eax
 8049eb9:	01 c0                	add    eax,eax
 8049ebb:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049ec1:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049ec4:	8b 00                	mov    eax,DWORD PTR [eax]
 8049ec6:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ec9:	e8 0a f2 ff ff       	call   80490d8 <atoi@plt>
 8049ece:	89 45 a0             	mov    DWORD PTR [ebp-0x60],eax
 8049ed1:	e9 6e 05 00 00       	jmp    804a444 <main+0x83f>
 8049ed6:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049ed9:	01 c0                	add    eax,eax
 8049edb:	01 c0                	add    eax,eax
 8049edd:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049ee3:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049ee6:	8b 00                	mov    eax,DWORD PTR [eax]
 8049ee8:	c7 44 24 04 2d 51 05 	mov    DWORD PTR [esp+0x4],0x805512d
 8049eef:	08 
 8049ef0:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ef3:	e8 40 f3 ff ff       	call   8049238 <strcmp@plt>
 8049ef8:	85 c0                	test   eax,eax
 8049efa:	75 26                	jne    8049f22 <main+0x31d>
 8049efc:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049f00:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049f03:	01 c0                	add    eax,eax
 8049f05:	01 c0                	add    eax,eax
 8049f07:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049f0d:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049f10:	8b 00                	mov    eax,DWORD PTR [eax]
 8049f12:	89 04 24             	mov    DWORD PTR [esp],eax
 8049f15:	e8 be f1 ff ff       	call   80490d8 <atoi@plt>
 8049f1a:	89 45 a4             	mov    DWORD PTR [ebp-0x5c],eax
 8049f1d:	e9 22 05 00 00       	jmp    804a444 <main+0x83f>
 8049f22:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049f25:	01 c0                	add    eax,eax
 8049f27:	01 c0                	add    eax,eax
 8049f29:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049f2f:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049f32:	8b 00                	mov    eax,DWORD PTR [eax]
 8049f34:	c7 44 24 04 30 51 05 	mov    DWORD PTR [esp+0x4],0x8055130
 8049f3b:	08 
 8049f3c:	89 04 24             	mov    DWORD PTR [esp],eax
 8049f3f:	e8 f4 f2 ff ff       	call   8049238 <strcmp@plt>
 8049f44:	85 c0                	test   eax,eax
 8049f46:	75 28                	jne    8049f70 <main+0x36b>
 8049f48:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049f4c:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049f4f:	01 c0                	add    eax,eax
 8049f51:	01 c0                	add    eax,eax
 8049f53:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049f59:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049f5c:	8b 00                	mov    eax,DWORD PTR [eax]
 8049f5e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049f61:	e8 72 f1 ff ff       	call   80490d8 <atoi@plt>
 8049f66:	a3 7c 78 05 08       	mov    ds:0x805787c,eax
 8049f6b:	e9 d4 04 00 00       	jmp    804a444 <main+0x83f>
 8049f70:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049f73:	01 c0                	add    eax,eax
 8049f75:	01 c0                	add    eax,eax
 8049f77:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049f7d:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049f80:	8b 00                	mov    eax,DWORD PTR [eax]
 8049f82:	c7 44 24 04 33 51 05 	mov    DWORD PTR [esp+0x4],0x8055133
 8049f89:	08 
 8049f8a:	89 04 24             	mov    DWORD PTR [esp],eax
 8049f8d:	e8 a6 f2 ff ff       	call   8049238 <strcmp@plt>
 8049f92:	85 c0                	test   eax,eax
 8049f94:	75 0c                	jne    8049fa2 <main+0x39d>
 8049f96:	c7 45 c0 00 00 00 00 	mov    DWORD PTR [ebp-0x40],0x0
 8049f9d:	e9 a2 04 00 00       	jmp    804a444 <main+0x83f>
 8049fa2:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049fa5:	01 c0                	add    eax,eax
 8049fa7:	01 c0                	add    eax,eax
 8049fa9:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049faf:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049fb2:	8b 00                	mov    eax,DWORD PTR [eax]
 8049fb4:	c7 44 24 04 3c 51 05 	mov    DWORD PTR [esp+0x4],0x805513c
 8049fbb:	08 
 8049fbc:	89 04 24             	mov    DWORD PTR [esp],eax
 8049fbf:	e8 74 f2 ff ff       	call   8049238 <strcmp@plt>
 8049fc4:	85 c0                	test   eax,eax
 8049fc6:	75 0c                	jne    8049fd4 <main+0x3cf>
 8049fc8:	c7 45 b0 01 00 00 00 	mov    DWORD PTR [ebp-0x50],0x1
 8049fcf:	e9 70 04 00 00       	jmp    804a444 <main+0x83f>
 8049fd4:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049fd7:	01 c0                	add    eax,eax
 8049fd9:	01 c0                	add    eax,eax
 8049fdb:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049fe1:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049fe4:	8b 00                	mov    eax,DWORD PTR [eax]
 8049fe6:	c7 44 24 04 3f 51 05 	mov    DWORD PTR [esp+0x4],0x805513f
 8049fed:	08 
 8049fee:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ff1:	e8 42 f2 ff ff       	call   8049238 <strcmp@plt>
 8049ff6:	85 c0                	test   eax,eax
 8049ff8:	75 31                	jne    804a02b <main+0x426>
 8049ffa:	c7 45 b4 01 00 00 00 	mov    DWORD PTR [ebp-0x4c],0x1
 804a001:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 804a006:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a00a:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 804a011:	00 
 804a012:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a019:	00 
 804a01a:	c7 04 24 42 51 05 08 	mov    DWORD PTR [esp],0x8055142
 804a021:	e8 e2 f0 ff ff       	call   8049108 <fwrite@plt>
 804a026:	e9 19 04 00 00       	jmp    804a444 <main+0x83f>
 804a02b:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a02e:	01 c0                	add    eax,eax
 804a030:	01 c0                	add    eax,eax
 804a032:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a038:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a03b:	8b 00                	mov    eax,DWORD PTR [eax]
 804a03d:	c7 44 24 04 4d 51 05 	mov    DWORD PTR [esp+0x4],0x805514d
 804a044:	08 
 804a045:	89 04 24             	mov    DWORD PTR [esp],eax
 804a048:	e8 eb f1 ff ff       	call   8049238 <strcmp@plt>
 804a04d:	85 c0                	test   eax,eax
 804a04f:	0f 85 80 00 00 00    	jne    804a0d5 <main+0x4d0>
 804a055:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a059:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a05c:	01 c0                	add    eax,eax
 804a05e:	01 c0                	add    eax,eax
 804a060:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a066:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a069:	8b 10                	mov    edx,DWORD PTR [eax]
 804a06b:	8d 85 e0 f9 ff ff    	lea    eax,[ebp-0x620]
 804a071:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a075:	89 14 24             	mov    DWORD PTR [esp],edx
 804a078:	e8 ab ef ff ff       	call   8049028 <inet_aton@plt>
 804a07d:	85 c0                	test   eax,eax
 804a07f:	75 3b                	jne    804a0bc <main+0x4b7>
 804a081:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a084:	01 c0                	add    eax,eax
 804a086:	01 c0                	add    eax,eax
 804a088:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a08e:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a091:	8b 00                	mov    eax,DWORD PTR [eax]
 804a093:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a099:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a09d:	c7 44 24 04 50 51 05 	mov    DWORD PTR [esp+0x4],0x8055150
 804a0a4:	08 
 804a0a5:	89 14 24             	mov    DWORD PTR [esp],edx
 804a0a8:	e8 6b f0 ff ff       	call   8049118 <fprintf@plt>
 804a0ad:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a0b4:	ff ff ff 
 804a0b7:	e9 eb 0a 00 00       	jmp    804aba7 <main+0xfa2>
 804a0bc:	8b 55 c4             	mov    edx,DWORD PTR [ebp-0x3c]
 804a0bf:	8b 85 e0 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x620]
 804a0c5:	89 84 95 34 fb ff ff 	mov    DWORD PTR [ebp+edx*4-0x4cc],eax
 804a0cc:	83 45 c4 01          	add    DWORD PTR [ebp-0x3c],0x1
 804a0d0:	e9 6f 03 00 00       	jmp    804a444 <main+0x83f>
 804a0d5:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a0d8:	01 c0                	add    eax,eax
 804a0da:	01 c0                	add    eax,eax
 804a0dc:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a0e2:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a0e5:	8b 00                	mov    eax,DWORD PTR [eax]
 804a0e7:	c7 44 24 04 68 51 05 	mov    DWORD PTR [esp+0x4],0x8055168
 804a0ee:	08 
 804a0ef:	89 04 24             	mov    DWORD PTR [esp],eax
 804a0f2:	e8 41 f1 ff ff       	call   8049238 <strcmp@plt>
 804a0f7:	85 c0                	test   eax,eax
 804a0f9:	75 0c                	jne    804a107 <main+0x502>
 804a0fb:	c7 45 b8 01 00 00 00 	mov    DWORD PTR [ebp-0x48],0x1
 804a102:	e9 3d 03 00 00       	jmp    804a444 <main+0x83f>
 804a107:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a10a:	01 c0                	add    eax,eax
 804a10c:	01 c0                	add    eax,eax
 804a10e:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a114:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a117:	8b 00                	mov    eax,DWORD PTR [eax]
 804a119:	c7 44 24 04 6b 51 05 	mov    DWORD PTR [esp+0x4],0x805516b
 804a120:	08 
 804a121:	89 04 24             	mov    DWORD PTR [esp],eax
 804a124:	e8 0f f1 ff ff       	call   8049238 <strcmp@plt>
 804a129:	85 c0                	test   eax,eax
 804a12b:	75 0c                	jne    804a139 <main+0x534>
 804a12d:	c7 45 bc 01 00 00 00 	mov    DWORD PTR [ebp-0x44],0x1
 804a134:	e9 0b 03 00 00       	jmp    804a444 <main+0x83f>
 804a139:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a13c:	01 c0                	add    eax,eax
 804a13e:	01 c0                	add    eax,eax
 804a140:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a146:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a149:	8b 00                	mov    eax,DWORD PTR [eax]
 804a14b:	c7 44 24 04 6e 51 05 	mov    DWORD PTR [esp+0x4],0x805516e
 804a152:	08 
 804a153:	89 04 24             	mov    DWORD PTR [esp],eax
 804a156:	e8 dd f0 ff ff       	call   8049238 <strcmp@plt>
 804a15b:	85 c0                	test   eax,eax
 804a15d:	0f 85 85 01 00 00    	jne    804a2e8 <main+0x6e3>
 804a163:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 804a16a:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a16e:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a171:	01 c0                	add    eax,eax
 804a173:	01 c0                	add    eax,eax
 804a175:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a17b:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a17e:	8b 10                	mov    edx,DWORD PTR [eax]
 804a180:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804a187:	00 
 804a188:	8d 85 dc f9 ff ff    	lea    eax,[ebp-0x624]
 804a18e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a192:	89 14 24             	mov    DWORD PTR [esp],edx
 804a195:	e8 de ee ff ff       	call   8049078 <strtoul@plt>
 804a19a:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804a19d:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a1a0:	01 c0                	add    eax,eax
 804a1a2:	01 c0                	add    eax,eax
 804a1a4:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a1aa:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a1ad:	8b 10                	mov    edx,DWORD PTR [eax]
 804a1af:	8b 85 dc f9 ff ff    	mov    eax,DWORD PTR [ebp-0x624]
 804a1b5:	39 c2                	cmp    edx,eax
 804a1b7:	74 16                	je     804a1cf <main+0x5ca>
 804a1b9:	8b 85 dc f9 ff ff    	mov    eax,DWORD PTR [ebp-0x624]
 804a1bf:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a1c2:	3c 2d                	cmp    al,0x2d
 804a1c4:	75 09                	jne    804a1cf <main+0x5ca>
 804a1c6:	81 7d d8 fe ff 00 00 	cmp    DWORD PTR [ebp-0x28],0xfffe
 804a1cd:	76 3b                	jbe    804a20a <main+0x605>
 804a1cf:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a1d2:	01 c0                	add    eax,eax
 804a1d4:	01 c0                	add    eax,eax
 804a1d6:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a1dc:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a1df:	8b 00                	mov    eax,DWORD PTR [eax]
 804a1e1:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a1e7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a1eb:	c7 44 24 04 71 51 05 	mov    DWORD PTR [esp+0x4],0x8055171
 804a1f2:	08 
 804a1f3:	89 14 24             	mov    DWORD PTR [esp],edx
 804a1f6:	e8 1d ef ff ff       	call   8049118 <fprintf@plt>
 804a1fb:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a202:	ff ff ff 
 804a205:	e9 9d 09 00 00       	jmp    804aba7 <main+0xfa2>
 804a20a:	8b 85 dc f9 ff ff    	mov    eax,DWORD PTR [ebp-0x624]
 804a210:	83 c0 01             	add    eax,0x1
 804a213:	89 85 dc f9 ff ff    	mov    DWORD PTR [ebp-0x624],eax
 804a219:	8b 85 dc f9 ff ff    	mov    eax,DWORD PTR [ebp-0x624]
 804a21f:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804a226:	00 
 804a227:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a22e:	00 
 804a22f:	89 04 24             	mov    DWORD PTR [esp],eax
 804a232:	e8 41 ee ff ff       	call   8049078 <strtoul@plt>
 804a237:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804a23a:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804a23e:	74 09                	je     804a249 <main+0x644>
 804a240:	81 7d dc ff ff 00 00 	cmp    DWORD PTR [ebp-0x24],0xffff
 804a247:	76 3b                	jbe    804a284 <main+0x67f>
 804a249:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a24c:	01 c0                	add    eax,eax
 804a24e:	01 c0                	add    eax,eax
 804a250:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a256:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a259:	8b 00                	mov    eax,DWORD PTR [eax]
 804a25b:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a261:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a265:	c7 44 24 04 71 51 05 	mov    DWORD PTR [esp+0x4],0x8055171
 804a26c:	08 
 804a26d:	89 14 24             	mov    DWORD PTR [esp],edx
 804a270:	e8 a3 ee ff ff       	call   8049118 <fprintf@plt>
 804a275:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a27c:	ff ff ff 
 804a27f:	e9 23 09 00 00       	jmp    804aba7 <main+0xfa2>
 804a284:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a287:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 804a28a:	73 13                	jae    804a29f <main+0x69a>
 804a28c:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a28f:	89 c2                	mov    edx,eax
 804a291:	c1 e2 10             	shl    edx,0x10
 804a294:	0f b7 45 dc          	movzx  eax,WORD PTR [ebp-0x24]
 804a298:	09 d0                	or     eax,edx
 804a29a:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804a29d:	eb 11                	jmp    804a2b0 <main+0x6ab>
 804a29f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a2a2:	89 c2                	mov    edx,eax
 804a2a4:	c1 e2 10             	shl    edx,0x10
 804a2a7:	0f b7 45 d8          	movzx  eax,WORD PTR [ebp-0x28]
 804a2ab:	09 d0                	or     eax,edx
 804a2ad:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804a2b0:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 804a2b7:	eb 24                	jmp    804a2dd <main+0x6d8>
 804a2b9:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a2bc:	8b 84 85 e4 f9 ff ff 	mov    eax,DWORD PTR [ebp+eax*4-0x61c]
 804a2c3:	85 c0                	test   eax,eax
 804a2c5:	75 12                	jne    804a2d9 <main+0x6d4>
 804a2c7:	8b 55 dc             	mov    edx,DWORD PTR [ebp-0x24]
 804a2ca:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a2cd:	89 84 95 e4 f9 ff ff 	mov    DWORD PTR [ebp+edx*4-0x61c],eax
 804a2d4:	e9 6b 01 00 00       	jmp    804a444 <main+0x83f>
 804a2d9:	83 45 dc 01          	add    DWORD PTR [ebp-0x24],0x1
 804a2dd:	83 7d dc 13          	cmp    DWORD PTR [ebp-0x24],0x13
 804a2e1:	76 d6                	jbe    804a2b9 <main+0x6b4>
 804a2e3:	e9 5c 01 00 00       	jmp    804a444 <main+0x83f>
 804a2e8:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a2eb:	01 c0                	add    eax,eax
 804a2ed:	01 c0                	add    eax,eax
 804a2ef:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a2f5:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a2f8:	8b 00                	mov    eax,DWORD PTR [eax]
 804a2fa:	c7 44 24 04 89 51 05 	mov    DWORD PTR [esp+0x4],0x8055189
 804a301:	08 
 804a302:	89 04 24             	mov    DWORD PTR [esp],eax
 804a305:	e8 2e ef ff ff       	call   8049238 <strcmp@plt>
 804a30a:	85 c0                	test   eax,eax
 804a30c:	75 26                	jne    804a334 <main+0x72f>
 804a30e:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a312:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a315:	01 c0                	add    eax,eax
 804a317:	01 c0                	add    eax,eax
 804a319:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a31f:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a322:	8b 00                	mov    eax,DWORD PTR [eax]
 804a324:	89 04 24             	mov    DWORD PTR [esp],eax
 804a327:	e8 ec ee ff ff       	call   8049218 <strdup@plt>
 804a32c:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804a32f:	e9 10 01 00 00       	jmp    804a444 <main+0x83f>
 804a334:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a337:	01 c0                	add    eax,eax
 804a339:	01 c0                	add    eax,eax
 804a33b:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a341:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a344:	8b 00                	mov    eax,DWORD PTR [eax]
 804a346:	c7 44 24 04 8c 51 05 	mov    DWORD PTR [esp+0x4],0x805518c
 804a34d:	08 
 804a34e:	89 04 24             	mov    DWORD PTR [esp],eax
 804a351:	e8 e2 ee ff ff       	call   8049238 <strcmp@plt>
 804a356:	85 c0                	test   eax,eax
 804a358:	75 28                	jne    804a382 <main+0x77d>
 804a35a:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a35e:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a361:	01 c0                	add    eax,eax
 804a363:	01 c0                	add    eax,eax
 804a365:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a36b:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a36e:	8b 00                	mov    eax,DWORD PTR [eax]
 804a370:	89 04 24             	mov    DWORD PTR [esp],eax
 804a373:	e8 60 ed ff ff       	call   80490d8 <atoi@plt>
 804a378:	a3 90 78 05 08       	mov    ds:0x8057890,eax
 804a37d:	e9 c2 00 00 00       	jmp    804a444 <main+0x83f>
 804a382:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a385:	01 c0                	add    eax,eax
 804a387:	01 c0                	add    eax,eax
 804a389:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a38f:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a392:	8b 00                	mov    eax,DWORD PTR [eax]
 804a394:	c7 44 24 04 a0 51 05 	mov    DWORD PTR [esp+0x4],0x80551a0
 804a39b:	08 
 804a39c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a39f:	e8 94 ee ff ff       	call   8049238 <strcmp@plt>
 804a3a4:	85 c0                	test   eax,eax
 804a3a6:	75 25                	jne    804a3cd <main+0x7c8>
 804a3a8:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a3ac:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a3af:	01 c0                	add    eax,eax
 804a3b1:	01 c0                	add    eax,eax
 804a3b3:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a3b9:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a3bc:	8b 00                	mov    eax,DWORD PTR [eax]
 804a3be:	89 04 24             	mov    DWORD PTR [esp],eax
 804a3c1:	e8 12 ed ff ff       	call   80490d8 <atoi@plt>
 804a3c6:	a3 94 78 05 08       	mov    ds:0x8057894,eax
 804a3cb:	eb 77                	jmp    804a444 <main+0x83f>
 804a3cd:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a3d0:	01 c0                	add    eax,eax
 804a3d2:	01 c0                	add    eax,eax
 804a3d4:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a3da:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a3dd:	8b 00                	mov    eax,DWORD PTR [eax]
 804a3df:	c7 44 24 04 b5 51 05 	mov    DWORD PTR [esp+0x4],0x80551b5
 804a3e6:	08 
 804a3e7:	89 04 24             	mov    DWORD PTR [esp],eax
 804a3ea:	e8 49 ee ff ff       	call   8049238 <strcmp@plt>
 804a3ef:	85 c0                	test   eax,eax
 804a3f1:	75 25                	jne    804a418 <main+0x813>
 804a3f3:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a3f7:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a3fa:	01 c0                	add    eax,eax
 804a3fc:	01 c0                	add    eax,eax
 804a3fe:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a404:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a407:	8b 00                	mov    eax,DWORD PTR [eax]
 804a409:	89 04 24             	mov    DWORD PTR [esp],eax
 804a40c:	e8 c7 ec ff ff       	call   80490d8 <atoi@plt>
 804a411:	a3 98 78 05 08       	mov    ds:0x8057898,eax
 804a416:	eb 2c                	jmp    804a444 <main+0x83f>
 804a418:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a41b:	01 c0                	add    eax,eax
 804a41d:	01 c0                	add    eax,eax
 804a41f:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a425:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a428:	8b 00                	mov    eax,DWORD PTR [eax]
 804a42a:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a430:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a434:	c7 44 24 04 cb 51 05 	mov    DWORD PTR [esp+0x4],0x80551cb
 804a43b:	08 
 804a43c:	89 14 24             	mov    DWORD PTR [esp],edx
 804a43f:	e8 d4 ec ff ff       	call   8049118 <fprintf@plt>
 804a444:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a448:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a44b:	01 c0                	add    eax,eax
 804a44d:	01 c0                	add    eax,eax
 804a44f:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a455:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a458:	8b 00                	mov    eax,DWORD PTR [eax]
 804a45a:	85 c0                	test   eax,eax
 804a45c:	74 1d                	je     804a47b <main+0x876>
 804a45e:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a461:	01 c0                	add    eax,eax
 804a463:	01 c0                	add    eax,eax
 804a465:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a46b:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a46e:	8b 00                	mov    eax,DWORD PTR [eax]
 804a470:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a473:	3c 2d                	cmp    al,0x2d
 804a475:	0f 84 5c f8 ff ff    	je     8049cd7 <main+0xd2>
 804a47b:	a1 84 78 05 08       	mov    eax,ds:0x8057884
 804a480:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a484:	c7 44 24 08 84 00 00 	mov    DWORD PTR [esp+0x8],0x84
 804a48b:	00 
 804a48c:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a493:	00 
 804a494:	c7 04 24 70 4f 05 08 	mov    DWORD PTR [esp],0x8054f70
 804a49b:	e8 68 ec ff ff       	call   8049108 <fwrite@plt>
 804a4a0:	83 7d c4 01          	cmp    DWORD PTR [ebp-0x3c],0x1
 804a4a4:	7e 25                	jle    804a4cb <main+0x8c6>
 804a4a6:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804a4a9:	c7 44 24 0c c0 9b 04 	mov    DWORD PTR [esp+0xc],0x8049bc0
 804a4b0:	08 
 804a4b1:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 804a4b8:	00 
 804a4b9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a4bd:	8d 85 34 fb ff ff    	lea    eax,[ebp-0x4cc]
 804a4c3:	89 04 24             	mov    DWORD PTR [esp],eax
 804a4c6:	e8 4d e9 ff ff       	call   8048e18 <qsort@plt>
 804a4cb:	83 7d 8c 00          	cmp    DWORD PTR [ebp-0x74],0x0
 804a4cf:	74 76                	je     804a547 <main+0x942>
 804a4d1:	8d 85 d8 f9 ff ff    	lea    eax,[ebp-0x628]
 804a4d7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a4db:	8b 45 8c             	mov    eax,DWORD PTR [ebp-0x74]
 804a4de:	89 04 24             	mov    DWORD PTR [esp],eax
 804a4e1:	e8 42 eb ff ff       	call   8049028 <inet_aton@plt>
 804a4e6:	85 c0                	test   eax,eax
 804a4e8:	75 2c                	jne    804a516 <main+0x911>
 804a4ea:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a4f0:	8b 45 8c             	mov    eax,DWORD PTR [ebp-0x74]
 804a4f3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a4f7:	c7 44 24 04 de 51 05 	mov    DWORD PTR [esp+0x4],0x80551de
 804a4fe:	08 
 804a4ff:	89 14 24             	mov    DWORD PTR [esp],edx
 804a502:	e8 11 ec ff ff       	call   8049118 <fprintf@plt>
 804a507:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a50e:	ff ff ff 
 804a511:	e9 91 06 00 00       	jmp    804aba7 <main+0xfa2>
 804a516:	c7 45 9c 00 00 00 00 	mov    DWORD PTR [ebp-0x64],0x0
 804a51d:	eb 20                	jmp    804a53f <main+0x93a>
 804a51f:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a522:	8d 95 44 ff ff ff    	lea    edx,[ebp-0xbc]
 804a528:	c1 e0 04             	shl    eax,0x4
 804a52b:	8d 04 02             	lea    eax,[edx+eax*1]
 804a52e:	8d 50 04             	lea    edx,[eax+0x4]
 804a531:	8d 85 d8 f9 ff ff    	lea    eax,[ebp-0x628]
 804a537:	8b 00                	mov    eax,DWORD PTR [eax]
 804a539:	89 02                	mov    DWORD PTR [edx],eax
 804a53b:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a53f:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a542:	3b 45 88             	cmp    eax,DWORD PTR [ebp-0x78]
 804a545:	7c d8                	jl     804a51f <main+0x91a>
 804a547:	8b 55 98             	mov    edx,DWORD PTR [ebp-0x68]
 804a54a:	89 d0                	mov    eax,edx
 804a54c:	01 c0                	add    eax,eax
 804a54e:	01 d0                	add    eax,edx
 804a550:	89 04 24             	mov    DWORD PTR [esp],eax
 804a553:	e8 27 f0 ff ff       	call   804957f <set_system_fd_limit>
 804a558:	85 c0                	test   eax,eax
 804a55a:	79 32                	jns    804a58e <main+0x989>
 804a55c:	8b 55 98             	mov    edx,DWORD PTR [ebp-0x68]
 804a55f:	89 d0                	mov    eax,edx
 804a561:	01 c0                	add    eax,eax
 804a563:	01 d0                	add    eax,edx
 804a565:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a56b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a56f:	c7 44 24 04 f4 51 05 	mov    DWORD PTR [esp+0x4],0x80551f4
 804a576:	08 
 804a577:	89 14 24             	mov    DWORD PTR [esp],edx
 804a57a:	e8 99 eb ff ff       	call   8049118 <fprintf@plt>
 804a57f:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a586:	ff ff ff 
 804a589:	e9 19 06 00 00       	jmp    804aba7 <main+0xfa2>
 804a58e:	83 7d bc 00          	cmp    DWORD PTR [ebp-0x44],0x0
 804a592:	74 05                	je     804a599 <main+0x994>
 804a594:	e8 d8 f5 ff ff       	call   8049b71 <setrtscheduler>
 804a599:	83 7d b0 00          	cmp    DWORD PTR [ebp-0x50],0x0
 804a59d:	75 1b                	jne    804a5ba <main+0x9b5>
 804a59f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a5a6:	00 
 804a5a7:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804a5ae:	e8 55 e8 ff ff       	call   8048e08 <daemon@plt>
 804a5b3:	c7 45 b8 01 00 00 00 	mov    DWORD PTR [ebp-0x48],0x1
 804a5ba:	83 7d b8 00          	cmp    DWORD PTR [ebp-0x48],0x0
 804a5be:	74 74                	je     804a634 <main+0xa2f>
 804a5c0:	8d 85 d0 f9 ff ff    	lea    eax,[ebp-0x630]
 804a5c6:	89 04 24             	mov    DWORD PTR [esp],eax
 804a5c9:	e8 2a ec ff ff       	call   80491f8 <pipe@plt>
 804a5ce:	8b 85 d0 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x630]
 804a5d4:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a5db:	00 
 804a5dc:	89 04 24             	mov    DWORD PTR [esp],eax
 804a5df:	e8 14 ea ff ff       	call   8048ff8 <dup2@plt>
 804a5e4:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a5eb:	00 
 804a5ec:	c7 04 24 16 52 05 08 	mov    DWORD PTR [esp],0x8055216
 804a5f3:	e8 d0 e7 ff ff       	call   8048dc8 <open@plt>
 804a5f8:	89 85 d4 f9 ff ff    	mov    DWORD PTR [ebp-0x62c],eax
 804a5fe:	8b 85 d4 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x62c]
 804a604:	85 c0                	test   eax,eax
 804a606:	7e 2c                	jle    804a634 <main+0xa2f>
 804a608:	8b 85 d4 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x62c]
 804a60e:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a615:	00 
 804a616:	89 04 24             	mov    DWORD PTR [esp],eax
 804a619:	e8 da e9 ff ff       	call   8048ff8 <dup2@plt>
 804a61e:	8b 85 d4 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x62c]
 804a624:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804a62b:	00 
 804a62c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a62f:	e8 c4 e9 ff ff       	call   8048ff8 <dup2@plt>
 804a634:	83 7d b0 00          	cmp    DWORD PTR [ebp-0x50],0x0
 804a638:	0f 85 9b 00 00 00    	jne    804a6d9 <main+0xad4>
 804a63e:	e8 75 eb ff ff       	call   80491b8 <fork@plt>
 804a643:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804a646:	83 7d c8 00          	cmp    DWORD PTR [ebp-0x38],0x0
 804a64a:	79 24                	jns    804a670 <main+0xa6b>
 804a64c:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 804a651:	c7 44 24 04 20 52 05 	mov    DWORD PTR [esp+0x4],0x8055220
 804a658:	08 
 804a659:	89 04 24             	mov    DWORD PTR [esp],eax
 804a65c:	e8 b7 ea ff ff       	call   8049118 <fprintf@plt>
 804a661:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a668:	ff ff ff 
 804a66b:	e9 37 05 00 00       	jmp    804aba7 <main+0xfa2>
 804a670:	83 7d c8 00          	cmp    DWORD PTR [ebp-0x38],0x0
 804a674:	74 63                	je     804a6d9 <main+0xad4>
 804a676:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804a67d:	00 
 804a67e:	8d 85 cc f9 ff ff    	lea    eax,[ebp-0x634]
 804a684:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a688:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804a68b:	89 04 24             	mov    DWORD PTR [esp],eax
 804a68e:	e8 05 ea ff ff       	call   8049098 <waitpid@plt>
 804a693:	3b 45 c8             	cmp    eax,DWORD PTR [ebp-0x38]
 804a696:	75 2a                	jne    804a6c2 <main+0xabd>
 804a698:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 804a69d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a6a1:	c7 44 24 08 28 00 00 	mov    DWORD PTR [esp+0x8],0x28
 804a6a8:	00 
 804a6a9:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a6b0:	00 
 804a6b1:	c7 04 24 34 52 05 08 	mov    DWORD PTR [esp],0x8055234
 804a6b8:	e8 4b ea ff ff       	call   8049108 <fwrite@plt>
 804a6bd:	e9 7c ff ff ff       	jmp    804a63e <main+0xa39>
 804a6c2:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 804a6c7:	c7 44 24 04 5d 52 05 	mov    DWORD PTR [esp+0x4],0x805525d
 804a6ce:	08 
 804a6cf:	89 04 24             	mov    DWORD PTR [esp],eax
 804a6d2:	e8 41 ea ff ff       	call   8049118 <fprintf@plt>
 804a6d7:	eb 9d                	jmp    804a676 <main+0xa71>
 804a6d9:	c7 44 24 04 d5 9b 04 	mov    DWORD PTR [esp+0x4],0x8049bd5
 804a6e0:	08 
 804a6e1:	c7 04 24 0d 00 00 00 	mov    DWORD PTR [esp],0xd
 804a6e8:	e8 5b e7 ff ff       	call   8048e48 <signal@plt>
 804a6ed:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 804a6f1:	74 7d                	je     804a770 <main+0xb6b>
 804a6f3:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804a6f6:	89 04 24             	mov    DWORD PTR [esp],eax
 804a6f9:	e8 f1 ec ff ff       	call   80493ef <create_auth_module>
 804a6fe:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804a701:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 804a705:	75 3b                	jne    804a742 <main+0xb3d>
 804a707:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a70a:	01 c0                	add    eax,eax
 804a70c:	01 c0                	add    eax,eax
 804a70e:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a714:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a717:	8b 00                	mov    eax,DWORD PTR [eax]
 804a719:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a71f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a723:	c7 44 24 04 4d 4e 05 	mov    DWORD PTR [esp+0x4],0x8054e4d
 804a72a:	08 
 804a72b:	89 14 24             	mov    DWORD PTR [esp],edx
 804a72e:	e8 e5 e9 ff ff       	call   8049118 <fprintf@plt>
 804a733:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a73a:	ff ff ff 
 804a73d:	e9 65 04 00 00       	jmp    804aba7 <main+0xfa2>
 804a742:	8b 55 e0             	mov    edx,DWORD PTR [ebp-0x20]
 804a745:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 804a748:	89 02                	mov    DWORD PTR [edx],eax
 804a74a:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804a74d:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 804a750:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804a753:	83 c0 04             	add    eax,0x4
 804a756:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a75c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a760:	c7 44 24 04 72 52 05 	mov    DWORD PTR [esp+0x4],0x8055272
 804a767:	08 
 804a768:	89 14 24             	mov    DWORD PTR [esp],edx
 804a76b:	e8 a8 e9 ff ff       	call   8049118 <fprintf@plt>
 804a770:	8b 45 a0             	mov    eax,DWORD PTR [ebp-0x60]
 804a773:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804a777:	8b 45 98             	mov    eax,DWORD PTR [ebp-0x68]
 804a77a:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a77e:	8b 45 94             	mov    eax,DWORD PTR [ebp-0x6c]
 804a781:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a785:	8b 45 90             	mov    eax,DWORD PTR [ebp-0x70]
 804a788:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a78c:	8d 85 44 ff ff ff    	lea    eax,[ebp-0xbc]
 804a792:	89 04 24             	mov    DWORD PTR [esp],eax
 804a795:	e8 ab 79 00 00       	call   8052145 <relay_srv_create>
 804a79a:	89 45 84             	mov    DWORD PTR [ebp-0x7c],eax
 804a79d:	83 7d 84 00          	cmp    DWORD PTR [ebp-0x7c],0x0
 804a7a1:	75 34                	jne    804a7d7 <main+0xbd2>
 804a7a3:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 804a7a8:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a7ac:	c7 44 24 08 1c 00 00 	mov    DWORD PTR [esp+0x8],0x1c
 804a7b3:	00 
 804a7b4:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a7bb:	00 
 804a7bc:	c7 04 24 89 52 05 08 	mov    DWORD PTR [esp],0x8055289
 804a7c3:	e8 40 e9 ff ff       	call   8049108 <fwrite@plt>
 804a7c8:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a7cf:	ff ff ff 
 804a7d2:	e9 d0 03 00 00       	jmp    804aba7 <main+0xfa2>
 804a7d7:	8b 85 e4 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x61c]
 804a7dd:	85 c0                	test   eax,eax
 804a7df:	74 15                	je     804a7f6 <main+0xbf1>
 804a7e1:	8d 85 e4 f9 ff ff    	lea    eax,[ebp-0x61c]
 804a7e7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a7eb:	8b 45 84             	mov    eax,DWORD PTR [ebp-0x7c]
 804a7ee:	89 04 24             	mov    DWORD PTR [esp],eax
 804a7f1:	e8 df 3c 00 00       	call   804e4d5 <relay_srv_set_udp_port_ranges>
 804a7f6:	83 7d c4 00          	cmp    DWORD PTR [ebp-0x3c],0x0
 804a7fa:	74 15                	je     804a811 <main+0xc0c>
 804a7fc:	8b 55 84             	mov    edx,DWORD PTR [ebp-0x7c]
 804a7ff:	8d 85 34 fb ff ff    	lea    eax,[ebp-0x4cc]
 804a805:	89 42 18             	mov    DWORD PTR [edx+0x18],eax
 804a808:	8b 55 84             	mov    edx,DWORD PTR [ebp-0x7c]
 804a80b:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804a80e:	89 42 1c             	mov    DWORD PTR [edx+0x1c],eax
 804a811:	0f b7 85 46 ff ff ff 	movzx  eax,WORD PTR [ebp-0xba]
 804a818:	0f b7 c0             	movzx  eax,ax
 804a81b:	89 04 24             	mov    DWORD PTR [esp],eax
 804a81e:	e8 35 e8 ff ff       	call   8049058 <ntohs@plt>
 804a823:	0f b7 d8             	movzx  ebx,ax
 804a826:	8b 85 48 ff ff ff    	mov    eax,DWORD PTR [ebp-0xb8]
 804a82c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a82f:	e8 f4 e5 ff ff       	call   8048e28 <inet_ntoa@plt>
 804a834:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a83a:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 804a83e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a842:	c7 44 24 04 a6 52 05 	mov    DWORD PTR [esp+0x4],0x80552a6
 804a849:	08 
 804a84a:	89 14 24             	mov    DWORD PTR [esp],edx
 804a84d:	e8 c6 e8 ff ff       	call   8049118 <fprintf@plt>
 804a852:	8b 55 84             	mov    edx,DWORD PTR [ebp-0x7c]
 804a855:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804a858:	89 42 24             	mov    DWORD PTR [edx+0x24],eax
 804a85b:	8b 55 84             	mov    edx,DWORD PTR [ebp-0x7c]
 804a85e:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 804a861:	89 82 f8 00 00 00    	mov    DWORD PTR [edx+0xf8],eax
 804a867:	8d 85 34 ff ff ff    	lea    eax,[ebp-0xcc]
 804a86d:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804a873:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804a87a:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804a881:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 804a888:	c7 85 34 ff ff ff 00 	mov    DWORD PTR [ebp-0xcc],0x0
 804a88f:	00 00 00 
 804a892:	66 c7 85 38 ff ff ff 	mov    WORD PTR [ebp-0xc8],0x1
 804a899:	01 00 
 804a89b:	83 7d a4 00          	cmp    DWORD PTR [ebp-0x5c],0x0
 804a89f:	0f 8e f5 00 00 00    	jle    804a99a <main+0xd95>
 804a8a5:	8d 85 bc f9 ff ff    	lea    eax,[ebp-0x644]
 804a8ab:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804a8b1:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804a8b8:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804a8bf:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 804a8c6:	66 c7 85 bc f9 ff ff 	mov    WORD PTR [ebp-0x644],0x2
 804a8cd:	02 00 
 804a8cf:	8b 45 a4             	mov    eax,DWORD PTR [ebp-0x5c]
 804a8d2:	0f b7 c0             	movzx  eax,ax
 804a8d5:	89 04 24             	mov    DWORD PTR [esp],eax
 804a8d8:	e8 7b e6 ff ff       	call   8048f58 <htons@plt>
 804a8dd:	66 89 85 be f9 ff ff 	mov    WORD PTR [ebp-0x642],ax
 804a8e4:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804a8eb:	00 
 804a8ec:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a8f3:	00 
 804a8f4:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804a8fb:	e8 e8 e6 ff ff       	call   8048fe8 <socket@plt>
 804a900:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804a903:	8d 85 bc f9 ff ff    	lea    eax,[ebp-0x644]
 804a909:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804a910:	00 
 804a911:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a915:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a918:	89 04 24             	mov    DWORD PTR [esp],eax
 804a91b:	e8 a8 e7 ff ff       	call   80490c8 <bind@plt>
 804a920:	85 c0                	test   eax,eax
 804a922:	79 1f                	jns    804a943 <main+0xd3e>
 804a924:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 804a92a:	8b 45 a4             	mov    eax,DWORD PTR [ebp-0x5c]
 804a92d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a931:	c7 44 24 04 c4 52 05 	mov    DWORD PTR [esp+0x4],0x80552c4
 804a938:	08 
 804a939:	89 14 24             	mov    DWORD PTR [esp],edx
 804a93c:	e8 d7 e7 ff ff       	call   8049118 <fprintf@plt>
 804a941:	eb 57                	jmp    804a99a <main+0xd95>
 804a943:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a94a:	00 
 804a94b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a94e:	89 04 24             	mov    DWORD PTR [esp],eax
 804a951:	e8 82 e5 ff ff       	call   8048ed8 <listen@plt>
 804a956:	85 c0                	test   eax,eax
 804a958:	79 27                	jns    804a981 <main+0xd7c>
 804a95a:	a1 80 78 05 08       	mov    eax,ds:0x8057880
 804a95f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a963:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 804a96a:	00 
 804a96b:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a972:	00 
 804a973:	c7 04 24 e7 52 05 08 	mov    DWORD PTR [esp],0x80552e7
 804a97a:	e8 89 e7 ff ff       	call   8049108 <fwrite@plt>
 804a97f:	eb 19                	jmp    804a99a <main+0xd95>
 804a981:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a984:	89 85 3c ff ff ff    	mov    DWORD PTR [ebp-0xc4],eax
 804a98a:	66 c7 85 40 ff ff ff 	mov    WORD PTR [ebp-0xc0],0x1
 804a991:	01 00 
 804a993:	c7 45 ac 02 00 00 00 	mov    DWORD PTR [ebp-0x54],0x2
 804a99a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804a9a1:	e8 82 e7 ff ff       	call   8049128 <time@plt>
 804a9a6:	a3 ac 78 05 08       	mov    ds:0x80578ac,eax
 804a9ab:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804a9b2:	e8 71 e7 ff ff       	call   8049128 <time@plt>
 804a9b7:	83 c0 14             	add    eax,0x14
 804a9ba:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 804a9bd:	eb 00                	jmp    804a9bf <main+0xdba>
 804a9bf:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804a9c6:	e8 5d e7 ff ff       	call   8049128 <time@plt>
 804a9cb:	89 c2                	mov    edx,eax
 804a9cd:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 804a9d0:	29 d0                	sub    eax,edx
 804a9d2:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804a9d5:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 804a9d8:	89 c8                	mov    eax,ecx
 804a9da:	01 c0                	add    eax,eax
 804a9dc:	8d 14 00             	lea    edx,[eax+eax*1]
 804a9df:	89 d0                	mov    eax,edx
 804a9e1:	c1 e0 05             	shl    eax,0x5
 804a9e4:	29 d0                	sub    eax,edx
 804a9e6:	01 c8                	add    eax,ecx
 804a9e8:	c1 e0 03             	shl    eax,0x3
 804a9eb:	8b 55 ac             	mov    edx,DWORD PTR [ebp-0x54]
 804a9ee:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a9f2:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804a9f6:	8d 85 34 ff ff ff    	lea    eax,[ebp-0xcc]
 804a9fc:	89 04 24             	mov    DWORD PTR [esp],eax
 804a9ff:	e8 74 e7 ff ff       	call   8049178 <poll@plt>
 804aa04:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804aa07:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804aa0b:	0f 8e 07 01 00 00    	jle    804ab18 <main+0xf13>
 804aa11:	0f b7 85 3a ff ff ff 	movzx  eax,WORD PTR [ebp-0xc6]
 804aa18:	66 85 c0             	test   ax,ax
 804aa1b:	0f 84 8d 00 00 00    	je     804aaae <main+0xea9>
 804aa21:	8d 85 34 fa ff ff    	lea    eax,[ebp-0x5cc]
 804aa27:	89 c2                	mov    edx,eax
 804aa29:	b8 ff 00 00 00       	mov    eax,0xff
 804aa2e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804aa32:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804aa39:	00 
 804aa3a:	89 14 24             	mov    DWORD PTR [esp],edx
 804aa3d:	e8 d6 e4 ff ff       	call   8048f18 <memset@plt>
 804aa42:	8b 95 34 ff ff ff    	mov    edx,DWORD PTR [ebp-0xcc]
 804aa48:	c7 44 24 08 ff 00 00 	mov    DWORD PTR [esp+0x8],0xff
 804aa4f:	00 
 804aa50:	8d 85 34 fa ff ff    	lea    eax,[ebp-0x5cc]
 804aa56:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804aa5a:	89 14 24             	mov    DWORD PTR [esp],edx
 804aa5d:	e8 16 e5 ff ff       	call   8048f78 <read@plt>
 804aa62:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804aa65:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804aa69:	7f 2e                	jg     804aa99 <main+0xe94>
 804aa6b:	8b 85 34 ff ff ff    	mov    eax,DWORD PTR [ebp-0xcc]
 804aa71:	85 c0                	test   eax,eax
 804aa73:	74 39                	je     804aaae <main+0xea9>
 804aa75:	8b 85 34 ff ff ff    	mov    eax,DWORD PTR [ebp-0xcc]
 804aa7b:	89 04 24             	mov    DWORD PTR [esp],eax
 804aa7e:	e8 75 e6 ff ff       	call   80490f8 <close@plt>
 804aa83:	c7 85 34 ff ff ff 00 	mov    DWORD PTR [ebp-0xcc],0x0
 804aa8a:	00 00 00 
 804aa8d:	c7 05 78 78 05 08 02 	mov    DWORD PTR ds:0x8057878,0x2
 804aa94:	00 00 00 
 804aa97:	eb 15                	jmp    804aaae <main+0xea9>
 804aa99:	8b 45 84             	mov    eax,DWORD PTR [ebp-0x7c]
 804aa9c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804aaa0:	8d 85 34 fa ff ff    	lea    eax,[ebp-0x5cc]
 804aaa6:	89 04 24             	mov    DWORD PTR [esp],eax
 804aaa9:	e8 6e ec ff ff       	call   804971c <process_user_command>
 804aaae:	0f b7 85 42 ff ff ff 	movzx  eax,WORD PTR [ebp-0xbe]
 804aab5:	66 85 c0             	test   ax,ax
 804aab8:	74 5e                	je     804ab18 <main+0xf13>
 804aaba:	c7 85 a8 f9 ff ff 10 	mov    DWORD PTR [ebp-0x658],0x10
 804aac1:	00 00 00 
 804aac4:	8d 95 ac f9 ff ff    	lea    edx,[ebp-0x654]
 804aaca:	8b 8d 3c ff ff ff    	mov    ecx,DWORD PTR [ebp-0xc4]
 804aad0:	8d 85 a8 f9 ff ff    	lea    eax,[ebp-0x658]
 804aad6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804aada:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804aade:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804aae1:	e8 e2 e4 ff ff       	call   8048fc8 <accept@plt>
 804aae6:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804aae9:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804aaed:	7e 29                	jle    804ab18 <main+0xf13>
 804aaef:	8b 85 34 ff ff ff    	mov    eax,DWORD PTR [ebp-0xcc]
 804aaf5:	85 c0                	test   eax,eax
 804aaf7:	74 0e                	je     804ab07 <main+0xf02>
 804aaf9:	8b 85 34 ff ff ff    	mov    eax,DWORD PTR [ebp-0xcc]
 804aaff:	89 04 24             	mov    DWORD PTR [esp],eax
 804ab02:	e8 f1 e5 ff ff       	call   80490f8 <close@plt>
 804ab07:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ab0a:	89 85 34 ff ff ff    	mov    DWORD PTR [ebp-0xcc],eax
 804ab10:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ab13:	a3 78 78 05 08       	mov    ds:0x8057878,eax
 804ab18:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804ab1f:	e8 04 e6 ff ff       	call   8049128 <time@plt>
 804ab24:	3b 45 a8             	cmp    eax,DWORD PTR [ebp-0x58]
 804ab27:	0f 8c 92 fe ff ff    	jl     804a9bf <main+0xdba>
 804ab2d:	c7 44 24 10 52 02 00 	mov    DWORD PTR [esp+0x10],0x252
 804ab34:	00 
 804ab35:	c7 44 24 0c 16 51 05 	mov    DWORD PTR [esp+0xc],0x8055116
 804ab3c:	08 
 804ab3d:	c7 44 24 08 f7 52 05 	mov    DWORD PTR [esp+0x8],0x80552f7
 804ab44:	08 
 804ab45:	c7 44 24 04 00 53 05 	mov    DWORD PTR [esp+0x4],0x8055300
 804ab4c:	08 
 804ab4d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ab54:	e8 f7 a0 00 00       	call   8054c50 <_logger>
 804ab59:	8b 45 84             	mov    eax,DWORD PTR [ebp-0x7c]
 804ab5c:	89 04 24             	mov    DWORD PTR [esp],eax
 804ab5f:	e8 44 7d 00 00       	call   80528a8 <relay_srv_house_keeping>
 804ab64:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804ab6b:	e8 b8 e5 ff ff       	call   8049128 <time@plt>
 804ab70:	83 c0 14             	add    eax,0x14
 804ab73:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 804ab76:	c7 44 24 10 55 02 00 	mov    DWORD PTR [esp+0x10],0x255
 804ab7d:	00 
 804ab7e:	c7 44 24 0c 16 51 05 	mov    DWORD PTR [esp+0xc],0x8055116
 804ab85:	08 
 804ab86:	c7 44 24 08 f7 52 05 	mov    DWORD PTR [esp+0x8],0x80552f7
 804ab8d:	08 
 804ab8e:	c7 44 24 04 24 53 05 	mov    DWORD PTR [esp+0x4],0x8055324
 804ab95:	08 
 804ab96:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ab9d:	e8 ae a0 00 00       	call   8054c50 <_logger>
 804aba2:	e9 18 fe ff ff       	jmp    804a9bf <main+0xdba>
 804aba7:	8b 85 a0 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x660]
 804abad:	81 c4 6c 06 00 00    	add    esp,0x66c
 804abb3:	59                   	pop    ecx
 804abb4:	5b                   	pop    ebx
 804abb5:	5f                   	pop    edi
 804abb6:	5d                   	pop    ebp
 804abb7:	8d 61 fc             	lea    esp,[ecx-0x4]
 804abba:	c3                   	ret
 804abbb:	90                   	nop

0804abbc <MD5Init>:
 804abbc:	55                   	push   ebp
 804abbd:	89 e5                	mov    ebp,esp
 804abbf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804abc2:	c7 00 01 23 45 67    	mov    DWORD PTR [eax],0x67452301
 804abc8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804abcb:	c7 40 04 89 ab cd ef 	mov    DWORD PTR [eax+0x4],0xefcdab89
 804abd2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804abd5:	c7 40 08 fe dc ba 98 	mov    DWORD PTR [eax+0x8],0x98badcfe
 804abdc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804abdf:	c7 40 0c 76 54 32 10 	mov    DWORD PTR [eax+0xc],0x10325476
 804abe6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804abe9:	c7 40 10 00 00 00 00 	mov    DWORD PTR [eax+0x10],0x0
 804abf0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804abf3:	c7 40 14 00 00 00 00 	mov    DWORD PTR [eax+0x14],0x0
 804abfa:	5d                   	pop    ebp
 804abfb:	c3                   	ret

0804abfc <MD5Update>:
 804abfc:	55                   	push   ebp
 804abfd:	89 e5                	mov    ebp,esp
 804abff:	57                   	push   edi
 804ac00:	56                   	push   esi
 804ac01:	83 ec 20             	sub    esp,0x20
 804ac04:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac07:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804ac0a:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ac0d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ac10:	c1 e0 03             	shl    eax,0x3
 804ac13:	89 c2                	mov    edx,eax
 804ac15:	03 55 f0             	add    edx,DWORD PTR [ebp-0x10]
 804ac18:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac1b:	89 50 10             	mov    DWORD PTR [eax+0x10],edx
 804ac1e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac21:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804ac24:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804ac27:	73 0f                	jae    804ac38 <MD5Update+0x3c>
 804ac29:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac2c:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 804ac2f:	8d 50 01             	lea    edx,[eax+0x1]
 804ac32:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac35:	89 50 14             	mov    DWORD PTR [eax+0x14],edx
 804ac38:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac3b:	8b 50 14             	mov    edx,DWORD PTR [eax+0x14]
 804ac3e:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ac41:	c1 e8 1d             	shr    eax,0x1d
 804ac44:	01 c2                	add    edx,eax
 804ac46:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac49:	89 50 14             	mov    DWORD PTR [eax+0x14],edx
 804ac4c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ac4f:	c1 e8 03             	shr    eax,0x3
 804ac52:	83 e0 3f             	and    eax,0x3f
 804ac55:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ac58:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804ac5c:	0f 84 a7 00 00 00    	je     804ad09 <MD5Update+0x10d>
 804ac62:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ac65:	83 c2 18             	add    edx,0x18
 804ac68:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ac6b:	8d 04 02             	lea    eax,[edx+eax*1]
 804ac6e:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804ac71:	b8 40 00 00 00       	mov    eax,0x40
 804ac76:	2b 45 f0             	sub    eax,DWORD PTR [ebp-0x10]
 804ac79:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ac7c:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ac7f:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804ac82:	73 15                	jae    804ac99 <MD5Update+0x9d>
 804ac84:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ac87:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ac8a:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 804ac8d:	89 c7                	mov    edi,eax
 804ac8f:	89 d6                	mov    esi,edx
 804ac91:	fc                   	cld
 804ac92:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804ac94:	e9 89 00 00 00       	jmp    804ad22 <MD5Update+0x126>
 804ac99:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ac9c:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ac9f:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804aca2:	89 c7                	mov    edi,eax
 804aca4:	89 d6                	mov    esi,edx
 804aca6:	fc                   	cld
 804aca7:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804aca9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804acac:	83 c0 18             	add    eax,0x18
 804acaf:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804acb2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804acb6:	89 14 24             	mov    DWORD PTR [esp],edx
 804acb9:	e8 64 01 00 00       	call   804ae22 <MD5Transform>
 804acbe:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804acc1:	01 45 0c             	add    DWORD PTR [ebp+0xc],eax
 804acc4:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804acc7:	29 45 10             	sub    DWORD PTR [ebp+0x10],eax
 804acca:	eb 3d                	jmp    804ad09 <MD5Update+0x10d>
 804accc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804accf:	83 c0 18             	add    eax,0x18
 804acd2:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804acd5:	89 c1                	mov    ecx,eax
 804acd7:	b8 40 00 00 00       	mov    eax,0x40
 804acdc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ace0:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804ace4:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804ace7:	e8 7c e3 ff ff       	call   8049068 <memcpy@plt>
 804acec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804acef:	83 c0 18             	add    eax,0x18
 804acf2:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804acf5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804acf9:	89 14 24             	mov    DWORD PTR [esp],edx
 804acfc:	e8 21 01 00 00       	call   804ae22 <MD5Transform>
 804ad01:	83 45 0c 40          	add    DWORD PTR [ebp+0xc],0x40
 804ad05:	83 6d 10 40          	sub    DWORD PTR [ebp+0x10],0x40
 804ad09:	83 7d 10 3f          	cmp    DWORD PTR [ebp+0x10],0x3f
 804ad0d:	77 bd                	ja     804accc <MD5Update+0xd0>
 804ad0f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ad12:	83 c0 18             	add    eax,0x18
 804ad15:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ad18:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 804ad1b:	89 c7                	mov    edi,eax
 804ad1d:	89 d6                	mov    esi,edx
 804ad1f:	fc                   	cld
 804ad20:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804ad22:	83 c4 20             	add    esp,0x20
 804ad25:	5e                   	pop    esi
 804ad26:	5f                   	pop    edi
 804ad27:	5d                   	pop    ebp
 804ad28:	c3                   	ret

0804ad29 <MD5Final>:
 804ad29:	55                   	push   ebp
 804ad2a:	89 e5                	mov    ebp,esp
 804ad2c:	57                   	push   edi
 804ad2d:	83 ec 24             	sub    esp,0x24
 804ad30:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad33:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804ad36:	c1 e8 03             	shr    eax,0x3
 804ad39:	83 e0 3f             	and    eax,0x3f
 804ad3c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804ad3f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ad42:	83 c2 18             	add    edx,0x18
 804ad45:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ad48:	8d 04 02             	lea    eax,[edx+eax*1]
 804ad4b:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804ad4e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ad51:	c6 00 80             	mov    BYTE PTR [eax],0x80
 804ad54:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 804ad58:	b8 3f 00 00 00       	mov    eax,0x3f
 804ad5d:	2b 45 f4             	sub    eax,DWORD PTR [ebp-0xc]
 804ad60:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804ad63:	83 7d f4 07          	cmp    DWORD PTR [ebp-0xc],0x7
 804ad67:	77 42                	ja     804adab <MD5Final+0x82>
 804ad69:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ad6c:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804ad6f:	89 c7                	mov    edi,eax
 804ad71:	fc                   	cld
 804ad72:	89 d1                	mov    ecx,edx
 804ad74:	b8 00 00 00 00       	mov    eax,0x0
 804ad79:	f3 aa                	rep stos BYTE PTR es:[edi],al
 804ad7b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad7e:	83 c0 18             	add    eax,0x18
 804ad81:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ad84:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ad88:	89 14 24             	mov    DWORD PTR [esp],edx
 804ad8b:	e8 92 00 00 00       	call   804ae22 <MD5Transform>
 804ad90:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad93:	83 c0 18             	add    eax,0x18
 804ad96:	89 c7                	mov    edi,eax
 804ad98:	fc                   	cld
 804ad99:	ba 00 00 00 00       	mov    edx,0x0
 804ad9e:	b8 0e 00 00 00       	mov    eax,0xe
 804ada3:	89 c1                	mov    ecx,eax
 804ada5:	89 d0                	mov    eax,edx
 804ada7:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804ada9:	eb 15                	jmp    804adc0 <MD5Final+0x97>
 804adab:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804adae:	83 ea 08             	sub    edx,0x8
 804adb1:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804adb4:	89 c7                	mov    edi,eax
 804adb6:	fc                   	cld
 804adb7:	89 d1                	mov    ecx,edx
 804adb9:	b8 00 00 00 00       	mov    eax,0x0
 804adbe:	f3 aa                	rep stos BYTE PTR es:[edi],al
 804adc0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804adc3:	83 c0 18             	add    eax,0x18
 804adc6:	8d 50 38             	lea    edx,[eax+0x38]
 804adc9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804adcc:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804adcf:	89 02                	mov    DWORD PTR [edx],eax
 804add1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804add4:	83 c0 18             	add    eax,0x18
 804add7:	8d 50 3c             	lea    edx,[eax+0x3c]
 804adda:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804addd:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 804ade0:	89 02                	mov    DWORD PTR [edx],eax
 804ade2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ade5:	83 c0 18             	add    eax,0x18
 804ade8:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804adeb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804adef:	89 14 24             	mov    DWORD PTR [esp],edx
 804adf2:	e8 2b 00 00 00       	call   804ae22 <MD5Transform>
 804adf7:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804adfa:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804adfd:	8b 02                	mov    eax,DWORD PTR [edx]
 804adff:	89 01                	mov    DWORD PTR [ecx],eax
 804ae01:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 804ae04:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 804ae07:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 804ae0a:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 804ae0d:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 804ae10:	89 41 0c             	mov    DWORD PTR [ecx+0xc],eax
 804ae13:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ae16:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804ae1c:	83 c4 24             	add    esp,0x24
 804ae1f:	5f                   	pop    edi
 804ae20:	5d                   	pop    ebp
 804ae21:	c3                   	ret

0804ae22 <MD5Transform>:
 804ae22:	55                   	push   ebp
 804ae23:	89 e5                	mov    ebp,esp
 804ae25:	83 ec 10             	sub    esp,0x10
 804ae28:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ae2b:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae2d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ae30:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ae33:	83 c0 04             	add    eax,0x4
 804ae36:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae38:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804ae3b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ae3e:	83 c0 08             	add    eax,0x8
 804ae41:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae43:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804ae46:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ae49:	83 c0 0c             	add    eax,0xc
 804ae4c:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae4e:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ae51:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ae54:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804ae57:	23 45 f4             	and    eax,DWORD PTR [ebp-0xc]
 804ae5a:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804ae5d:	31 c2                	xor    edx,eax
 804ae5f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ae62:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae64:	8d 04 02             	lea    eax,[edx+eax*1]
 804ae67:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804ae6a:	2d 88 5b 95 28       	sub    eax,0x28955b88
 804ae6f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ae72:	c1 4d f0 19          	ror    DWORD PTR [ebp-0x10],0x19
 804ae76:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ae79:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804ae7c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ae7f:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804ae82:	23 45 f0             	and    eax,DWORD PTR [ebp-0x10]
 804ae85:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804ae88:	31 c2                	xor    edx,eax
 804ae8a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ae8d:	83 c0 04             	add    eax,0x4
 804ae90:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae92:	8d 04 02             	lea    eax,[edx+eax*1]
 804ae95:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804ae98:	2d aa 48 38 17       	sub    eax,0x173848aa
 804ae9d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804aea0:	c1 4d fc 14          	ror    DWORD PTR [ebp-0x4],0x14
 804aea4:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804aea7:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804aeaa:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804aead:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804aeb0:	23 45 fc             	and    eax,DWORD PTR [ebp-0x4]
 804aeb3:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804aeb6:	31 c2                	xor    edx,eax
 804aeb8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804aebb:	83 c0 08             	add    eax,0x8
 804aebe:	8b 00                	mov    eax,DWORD PTR [eax]
 804aec0:	8d 04 02             	lea    eax,[edx+eax*1]
 804aec3:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804aec6:	05 db 70 20 24       	add    eax,0x242070db
 804aecb:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804aece:	c1 4d f8 0f          	ror    DWORD PTR [ebp-0x8],0xf
 804aed2:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804aed5:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804aed8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804aedb:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804aede:	23 45 f8             	and    eax,DWORD PTR [ebp-0x8]
 804aee1:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804aee4:	31 c2                	xor    edx,eax
 804aee6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804aee9:	83 c0 0c             	add    eax,0xc
 804aeec:	8b 00                	mov    eax,DWORD PTR [eax]
 804aeee:	8d 04 02             	lea    eax,[edx+eax*1]
 804aef1:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804aef4:	2d 12 31 42 3e       	sub    eax,0x3e423112
 804aef9:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804aefc:	c1 4d f4 0a          	ror    DWORD PTR [ebp-0xc],0xa
 804af00:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804af03:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804af06:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804af09:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804af0c:	23 45 f4             	and    eax,DWORD PTR [ebp-0xc]
 804af0f:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804af12:	31 c2                	xor    edx,eax
 804af14:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804af17:	83 c0 10             	add    eax,0x10
 804af1a:	8b 00                	mov    eax,DWORD PTR [eax]
 804af1c:	8d 04 02             	lea    eax,[edx+eax*1]
 804af1f:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804af22:	2d 51 f0 83 0a       	sub    eax,0xa83f051
 804af27:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804af2a:	c1 4d f0 19          	ror    DWORD PTR [ebp-0x10],0x19
 804af2e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804af31:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804af34:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804af37:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804af3a:	23 45 f0             	and    eax,DWORD PTR [ebp-0x10]
 804af3d:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804af40:	31 c2                	xor    edx,eax
 804af42:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804af45:	83 c0 14             	add    eax,0x14
 804af48:	8b 00                	mov    eax,DWORD PTR [eax]
 804af4a:	8d 04 02             	lea    eax,[edx+eax*1]
 804af4d:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804af50:	05 2a c6 87 47       	add    eax,0x4787c62a
 804af55:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804af58:	c1 4d fc 14          	ror    DWORD PTR [ebp-0x4],0x14
 804af5c:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804af5f:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804af62:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804af65:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804af68:	23 45 fc             	and    eax,DWORD PTR [ebp-0x4]
 804af6b:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804af6e:	31 c2                	xor    edx,eax
 804af70:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804af73:	83 c0 18             	add    eax,0x18
 804af76:	8b 00                	mov    eax,DWORD PTR [eax]
 804af78:	8d 04 02             	lea    eax,[edx+eax*1]
 804af7b:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804af7e:	2d ed b9 cf 57       	sub    eax,0x57cfb9ed
 804af83:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804af86:	c1 4d f8 0f          	ror    DWORD PTR [ebp-0x8],0xf
 804af8a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804af8d:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804af90:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804af93:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804af96:	23 45 f8             	and    eax,DWORD PTR [ebp-0x8]
 804af99:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804af9c:	31 c2                	xor    edx,eax
 804af9e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804afa1:	83 c0 1c             	add    eax,0x1c
 804afa4:	8b 00                	mov    eax,DWORD PTR [eax]
 804afa6:	8d 04 02             	lea    eax,[edx+eax*1]
 804afa9:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804afac:	2d ff 6a b9 02       	sub    eax,0x2b96aff
 804afb1:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804afb4:	c1 4d f4 0a          	ror    DWORD PTR [ebp-0xc],0xa
 804afb8:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804afbb:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804afbe:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804afc1:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804afc4:	23 45 f4             	and    eax,DWORD PTR [ebp-0xc]
 804afc7:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804afca:	31 c2                	xor    edx,eax
 804afcc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804afcf:	83 c0 20             	add    eax,0x20
 804afd2:	8b 00                	mov    eax,DWORD PTR [eax]
 804afd4:	8d 04 02             	lea    eax,[edx+eax*1]
 804afd7:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804afda:	05 d8 98 80 69       	add    eax,0x698098d8
 804afdf:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804afe2:	c1 4d f0 19          	ror    DWORD PTR [ebp-0x10],0x19
 804afe6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804afe9:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804afec:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804afef:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804aff2:	23 45 f0             	and    eax,DWORD PTR [ebp-0x10]
 804aff5:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804aff8:	31 c2                	xor    edx,eax
 804affa:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804affd:	83 c0 24             	add    eax,0x24
 804b000:	8b 00                	mov    eax,DWORD PTR [eax]
 804b002:	8d 04 02             	lea    eax,[edx+eax*1]
 804b005:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b008:	2d 51 08 bb 74       	sub    eax,0x74bb0851
 804b00d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b010:	c1 4d fc 14          	ror    DWORD PTR [ebp-0x4],0x14
 804b014:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b017:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b01a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b01d:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b020:	23 45 fc             	and    eax,DWORD PTR [ebp-0x4]
 804b023:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b026:	31 c2                	xor    edx,eax
 804b028:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b02b:	83 c0 28             	add    eax,0x28
 804b02e:	8b 00                	mov    eax,DWORD PTR [eax]
 804b030:	8d 04 02             	lea    eax,[edx+eax*1]
 804b033:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b036:	2d 4f a4 00 00       	sub    eax,0xa44f
 804b03b:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b03e:	c1 4d f8 0f          	ror    DWORD PTR [ebp-0x8],0xf
 804b042:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b045:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b048:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b04b:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b04e:	23 45 f8             	and    eax,DWORD PTR [ebp-0x8]
 804b051:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b054:	31 c2                	xor    edx,eax
 804b056:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b059:	83 c0 2c             	add    eax,0x2c
 804b05c:	8b 00                	mov    eax,DWORD PTR [eax]
 804b05e:	8d 04 02             	lea    eax,[edx+eax*1]
 804b061:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b064:	2d 42 28 a3 76       	sub    eax,0x76a32842
 804b069:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b06c:	c1 4d f4 0a          	ror    DWORD PTR [ebp-0xc],0xa
 804b070:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b073:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b076:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b079:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b07c:	23 45 f4             	and    eax,DWORD PTR [ebp-0xc]
 804b07f:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b082:	31 c2                	xor    edx,eax
 804b084:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b087:	83 c0 30             	add    eax,0x30
 804b08a:	8b 00                	mov    eax,DWORD PTR [eax]
 804b08c:	8d 04 02             	lea    eax,[edx+eax*1]
 804b08f:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b092:	05 22 11 90 6b       	add    eax,0x6b901122
 804b097:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b09a:	c1 4d f0 19          	ror    DWORD PTR [ebp-0x10],0x19
 804b09e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b0a1:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b0a4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b0a7:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b0aa:	23 45 f0             	and    eax,DWORD PTR [ebp-0x10]
 804b0ad:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b0b0:	31 c2                	xor    edx,eax
 804b0b2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b0b5:	83 c0 34             	add    eax,0x34
 804b0b8:	8b 00                	mov    eax,DWORD PTR [eax]
 804b0ba:	8d 04 02             	lea    eax,[edx+eax*1]
 804b0bd:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b0c0:	2d 6d 8e 67 02       	sub    eax,0x2678e6d
 804b0c5:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b0c8:	c1 4d fc 14          	ror    DWORD PTR [ebp-0x4],0x14
 804b0cc:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b0cf:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b0d2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b0d5:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b0d8:	23 45 fc             	and    eax,DWORD PTR [ebp-0x4]
 804b0db:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b0de:	31 c2                	xor    edx,eax
 804b0e0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b0e3:	83 c0 38             	add    eax,0x38
 804b0e6:	8b 00                	mov    eax,DWORD PTR [eax]
 804b0e8:	8d 04 02             	lea    eax,[edx+eax*1]
 804b0eb:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b0ee:	2d 72 bc 86 59       	sub    eax,0x5986bc72
 804b0f3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b0f6:	c1 4d f8 0f          	ror    DWORD PTR [ebp-0x8],0xf
 804b0fa:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b0fd:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b100:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b103:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b106:	23 45 f8             	and    eax,DWORD PTR [ebp-0x8]
 804b109:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b10c:	31 c2                	xor    edx,eax
 804b10e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b111:	83 c0 3c             	add    eax,0x3c
 804b114:	8b 00                	mov    eax,DWORD PTR [eax]
 804b116:	8d 04 02             	lea    eax,[edx+eax*1]
 804b119:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b11c:	05 21 08 b4 49       	add    eax,0x49b40821
 804b121:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b124:	c1 4d f4 0a          	ror    DWORD PTR [ebp-0xc],0xa
 804b128:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b12b:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b12e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b131:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b134:	23 45 fc             	and    eax,DWORD PTR [ebp-0x4]
 804b137:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b13a:	31 c2                	xor    edx,eax
 804b13c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b13f:	83 c0 04             	add    eax,0x4
 804b142:	8b 00                	mov    eax,DWORD PTR [eax]
 804b144:	8d 04 02             	lea    eax,[edx+eax*1]
 804b147:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b14a:	2d 9e da e1 09       	sub    eax,0x9e1da9e
 804b14f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b152:	c1 4d f0 1b          	ror    DWORD PTR [ebp-0x10],0x1b
 804b156:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b159:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b15c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b15f:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b162:	23 45 f8             	and    eax,DWORD PTR [ebp-0x8]
 804b165:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b168:	31 c2                	xor    edx,eax
 804b16a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b16d:	83 c0 18             	add    eax,0x18
 804b170:	8b 00                	mov    eax,DWORD PTR [eax]
 804b172:	8d 04 02             	lea    eax,[edx+eax*1]
 804b175:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b178:	2d c0 4c bf 3f       	sub    eax,0x3fbf4cc0
 804b17d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b180:	c1 4d fc 17          	ror    DWORD PTR [ebp-0x4],0x17
 804b184:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b187:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b18a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b18d:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b190:	23 45 f4             	and    eax,DWORD PTR [ebp-0xc]
 804b193:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b196:	31 c2                	xor    edx,eax
 804b198:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b19b:	83 c0 2c             	add    eax,0x2c
 804b19e:	8b 00                	mov    eax,DWORD PTR [eax]
 804b1a0:	8d 04 02             	lea    eax,[edx+eax*1]
 804b1a3:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b1a6:	05 51 5a 5e 26       	add    eax,0x265e5a51
 804b1ab:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b1ae:	c1 4d f8 12          	ror    DWORD PTR [ebp-0x8],0x12
 804b1b2:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b1b5:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b1b8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b1bb:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b1be:	23 45 f0             	and    eax,DWORD PTR [ebp-0x10]
 804b1c1:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b1c4:	31 c2                	xor    edx,eax
 804b1c6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b1c9:	8b 00                	mov    eax,DWORD PTR [eax]
 804b1cb:	8d 04 02             	lea    eax,[edx+eax*1]
 804b1ce:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b1d1:	2d 56 38 49 16       	sub    eax,0x16493856
 804b1d6:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b1d9:	c1 4d f4 0c          	ror    DWORD PTR [ebp-0xc],0xc
 804b1dd:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b1e0:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b1e3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b1e6:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b1e9:	23 45 fc             	and    eax,DWORD PTR [ebp-0x4]
 804b1ec:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b1ef:	31 c2                	xor    edx,eax
 804b1f1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b1f4:	83 c0 14             	add    eax,0x14
 804b1f7:	8b 00                	mov    eax,DWORD PTR [eax]
 804b1f9:	8d 04 02             	lea    eax,[edx+eax*1]
 804b1fc:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b1ff:	2d a3 ef d0 29       	sub    eax,0x29d0efa3
 804b204:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b207:	c1 4d f0 1b          	ror    DWORD PTR [ebp-0x10],0x1b
 804b20b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b20e:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b211:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b214:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b217:	23 45 f8             	and    eax,DWORD PTR [ebp-0x8]
 804b21a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b21d:	31 c2                	xor    edx,eax
 804b21f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b222:	83 c0 28             	add    eax,0x28
 804b225:	8b 00                	mov    eax,DWORD PTR [eax]
 804b227:	8d 04 02             	lea    eax,[edx+eax*1]
 804b22a:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b22d:	05 53 14 44 02       	add    eax,0x2441453
 804b232:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b235:	c1 4d fc 17          	ror    DWORD PTR [ebp-0x4],0x17
 804b239:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b23c:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b23f:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b242:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b245:	23 45 f4             	and    eax,DWORD PTR [ebp-0xc]
 804b248:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b24b:	31 c2                	xor    edx,eax
 804b24d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b250:	83 c0 3c             	add    eax,0x3c
 804b253:	8b 00                	mov    eax,DWORD PTR [eax]
 804b255:	8d 04 02             	lea    eax,[edx+eax*1]
 804b258:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b25b:	2d 7f 19 5e 27       	sub    eax,0x275e197f
 804b260:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b263:	c1 4d f8 12          	ror    DWORD PTR [ebp-0x8],0x12
 804b267:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b26a:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b26d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b270:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b273:	23 45 f0             	and    eax,DWORD PTR [ebp-0x10]
 804b276:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b279:	31 c2                	xor    edx,eax
 804b27b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b27e:	83 c0 10             	add    eax,0x10
 804b281:	8b 00                	mov    eax,DWORD PTR [eax]
 804b283:	8d 04 02             	lea    eax,[edx+eax*1]
 804b286:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b289:	2d 38 04 2c 18       	sub    eax,0x182c0438
 804b28e:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b291:	c1 4d f4 0c          	ror    DWORD PTR [ebp-0xc],0xc
 804b295:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b298:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b29b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b29e:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b2a1:	23 45 fc             	and    eax,DWORD PTR [ebp-0x4]
 804b2a4:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b2a7:	31 c2                	xor    edx,eax
 804b2a9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b2ac:	83 c0 24             	add    eax,0x24
 804b2af:	8b 00                	mov    eax,DWORD PTR [eax]
 804b2b1:	8d 04 02             	lea    eax,[edx+eax*1]
 804b2b4:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b2b7:	05 e6 cd e1 21       	add    eax,0x21e1cde6
 804b2bc:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b2bf:	c1 4d f0 1b          	ror    DWORD PTR [ebp-0x10],0x1b
 804b2c3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b2c6:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b2c9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b2cc:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b2cf:	23 45 f8             	and    eax,DWORD PTR [ebp-0x8]
 804b2d2:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b2d5:	31 c2                	xor    edx,eax
 804b2d7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b2da:	83 c0 38             	add    eax,0x38
 804b2dd:	8b 00                	mov    eax,DWORD PTR [eax]
 804b2df:	8d 04 02             	lea    eax,[edx+eax*1]
 804b2e2:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b2e5:	2d 2a f8 c8 3c       	sub    eax,0x3cc8f82a
 804b2ea:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b2ed:	c1 4d fc 17          	ror    DWORD PTR [ebp-0x4],0x17
 804b2f1:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b2f4:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b2f7:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b2fa:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b2fd:	23 45 f4             	and    eax,DWORD PTR [ebp-0xc]
 804b300:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b303:	31 c2                	xor    edx,eax
 804b305:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b308:	83 c0 0c             	add    eax,0xc
 804b30b:	8b 00                	mov    eax,DWORD PTR [eax]
 804b30d:	8d 04 02             	lea    eax,[edx+eax*1]
 804b310:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b313:	2d 79 f2 2a 0b       	sub    eax,0xb2af279
 804b318:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b31b:	c1 4d f8 12          	ror    DWORD PTR [ebp-0x8],0x12
 804b31f:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b322:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b325:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b328:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b32b:	23 45 f0             	and    eax,DWORD PTR [ebp-0x10]
 804b32e:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b331:	31 c2                	xor    edx,eax
 804b333:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b336:	83 c0 20             	add    eax,0x20
 804b339:	8b 00                	mov    eax,DWORD PTR [eax]
 804b33b:	8d 04 02             	lea    eax,[edx+eax*1]
 804b33e:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b341:	05 ed 14 5a 45       	add    eax,0x455a14ed
 804b346:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b349:	c1 4d f4 0c          	ror    DWORD PTR [ebp-0xc],0xc
 804b34d:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b350:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b353:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b356:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b359:	23 45 fc             	and    eax,DWORD PTR [ebp-0x4]
 804b35c:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b35f:	31 c2                	xor    edx,eax
 804b361:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b364:	83 c0 34             	add    eax,0x34
 804b367:	8b 00                	mov    eax,DWORD PTR [eax]
 804b369:	8d 04 02             	lea    eax,[edx+eax*1]
 804b36c:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b36f:	2d fb 16 1c 56       	sub    eax,0x561c16fb
 804b374:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b377:	c1 4d f0 1b          	ror    DWORD PTR [ebp-0x10],0x1b
 804b37b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b37e:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b381:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b384:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b387:	23 45 f8             	and    eax,DWORD PTR [ebp-0x8]
 804b38a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b38d:	31 c2                	xor    edx,eax
 804b38f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b392:	83 c0 08             	add    eax,0x8
 804b395:	8b 00                	mov    eax,DWORD PTR [eax]
 804b397:	8d 04 02             	lea    eax,[edx+eax*1]
 804b39a:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b39d:	2d 08 5c 10 03       	sub    eax,0x3105c08
 804b3a2:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b3a5:	c1 4d fc 17          	ror    DWORD PTR [ebp-0x4],0x17
 804b3a9:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b3ac:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b3af:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b3b2:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b3b5:	23 45 f4             	and    eax,DWORD PTR [ebp-0xc]
 804b3b8:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b3bb:	31 c2                	xor    edx,eax
 804b3bd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b3c0:	83 c0 1c             	add    eax,0x1c
 804b3c3:	8b 00                	mov    eax,DWORD PTR [eax]
 804b3c5:	8d 04 02             	lea    eax,[edx+eax*1]
 804b3c8:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b3cb:	05 d9 02 6f 67       	add    eax,0x676f02d9
 804b3d0:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b3d3:	c1 4d f8 12          	ror    DWORD PTR [ebp-0x8],0x12
 804b3d7:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b3da:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b3dd:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b3e0:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b3e3:	23 45 f0             	and    eax,DWORD PTR [ebp-0x10]
 804b3e6:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b3e9:	31 c2                	xor    edx,eax
 804b3eb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b3ee:	83 c0 30             	add    eax,0x30
 804b3f1:	8b 00                	mov    eax,DWORD PTR [eax]
 804b3f3:	8d 04 02             	lea    eax,[edx+eax*1]
 804b3f6:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b3f9:	2d 76 b3 d5 72       	sub    eax,0x72d5b376
 804b3fe:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b401:	c1 4d f4 0c          	ror    DWORD PTR [ebp-0xc],0xc
 804b405:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b408:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b40b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b40e:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b411:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b414:	31 c2                	xor    edx,eax
 804b416:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b419:	83 c0 14             	add    eax,0x14
 804b41c:	8b 00                	mov    eax,DWORD PTR [eax]
 804b41e:	8d 04 02             	lea    eax,[edx+eax*1]
 804b421:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b424:	2d be c6 05 00       	sub    eax,0x5c6be
 804b429:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b42c:	c1 4d f0 1c          	ror    DWORD PTR [ebp-0x10],0x1c
 804b430:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b433:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b436:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b439:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b43c:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b43f:	31 c2                	xor    edx,eax
 804b441:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b444:	83 c0 20             	add    eax,0x20
 804b447:	8b 00                	mov    eax,DWORD PTR [eax]
 804b449:	8d 04 02             	lea    eax,[edx+eax*1]
 804b44c:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b44f:	2d 7f 09 8e 78       	sub    eax,0x788e097f
 804b454:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b457:	c1 4d fc 15          	ror    DWORD PTR [ebp-0x4],0x15
 804b45b:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b45e:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b461:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b464:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b467:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b46a:	31 c2                	xor    edx,eax
 804b46c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b46f:	83 c0 2c             	add    eax,0x2c
 804b472:	8b 00                	mov    eax,DWORD PTR [eax]
 804b474:	8d 04 02             	lea    eax,[edx+eax*1]
 804b477:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b47a:	05 22 61 9d 6d       	add    eax,0x6d9d6122
 804b47f:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b482:	c1 4d f8 10          	ror    DWORD PTR [ebp-0x8],0x10
 804b486:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b489:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b48c:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b48f:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b492:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b495:	31 c2                	xor    edx,eax
 804b497:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b49a:	83 c0 38             	add    eax,0x38
 804b49d:	8b 00                	mov    eax,DWORD PTR [eax]
 804b49f:	8d 04 02             	lea    eax,[edx+eax*1]
 804b4a2:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b4a5:	2d f4 c7 1a 02       	sub    eax,0x21ac7f4
 804b4aa:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b4ad:	c1 4d f4 09          	ror    DWORD PTR [ebp-0xc],0x9
 804b4b1:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b4b4:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b4b7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b4ba:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b4bd:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b4c0:	31 c2                	xor    edx,eax
 804b4c2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b4c5:	83 c0 04             	add    eax,0x4
 804b4c8:	8b 00                	mov    eax,DWORD PTR [eax]
 804b4ca:	8d 04 02             	lea    eax,[edx+eax*1]
 804b4cd:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b4d0:	2d bc 15 41 5b       	sub    eax,0x5b4115bc
 804b4d5:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b4d8:	c1 4d f0 1c          	ror    DWORD PTR [ebp-0x10],0x1c
 804b4dc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b4df:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b4e2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b4e5:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b4e8:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b4eb:	31 c2                	xor    edx,eax
 804b4ed:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b4f0:	83 c0 10             	add    eax,0x10
 804b4f3:	8b 00                	mov    eax,DWORD PTR [eax]
 804b4f5:	8d 04 02             	lea    eax,[edx+eax*1]
 804b4f8:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b4fb:	05 a9 cf de 4b       	add    eax,0x4bdecfa9
 804b500:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b503:	c1 4d fc 15          	ror    DWORD PTR [ebp-0x4],0x15
 804b507:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b50a:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b50d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b510:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b513:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b516:	31 c2                	xor    edx,eax
 804b518:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b51b:	83 c0 1c             	add    eax,0x1c
 804b51e:	8b 00                	mov    eax,DWORD PTR [eax]
 804b520:	8d 04 02             	lea    eax,[edx+eax*1]
 804b523:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b526:	2d a0 b4 44 09       	sub    eax,0x944b4a0
 804b52b:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b52e:	c1 4d f8 10          	ror    DWORD PTR [ebp-0x8],0x10
 804b532:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b535:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b538:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b53b:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b53e:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b541:	31 c2                	xor    edx,eax
 804b543:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b546:	83 c0 28             	add    eax,0x28
 804b549:	8b 00                	mov    eax,DWORD PTR [eax]
 804b54b:	8d 04 02             	lea    eax,[edx+eax*1]
 804b54e:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b551:	2d 90 43 40 41       	sub    eax,0x41404390
 804b556:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b559:	c1 4d f4 09          	ror    DWORD PTR [ebp-0xc],0x9
 804b55d:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b560:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b563:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b566:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b569:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b56c:	31 c2                	xor    edx,eax
 804b56e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b571:	83 c0 34             	add    eax,0x34
 804b574:	8b 00                	mov    eax,DWORD PTR [eax]
 804b576:	8d 04 02             	lea    eax,[edx+eax*1]
 804b579:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b57c:	05 c6 7e 9b 28       	add    eax,0x289b7ec6
 804b581:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b584:	c1 4d f0 1c          	ror    DWORD PTR [ebp-0x10],0x1c
 804b588:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b58b:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b58e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b591:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b594:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b597:	31 c2                	xor    edx,eax
 804b599:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b59c:	8b 00                	mov    eax,DWORD PTR [eax]
 804b59e:	8d 04 02             	lea    eax,[edx+eax*1]
 804b5a1:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b5a4:	2d 06 d8 5e 15       	sub    eax,0x155ed806
 804b5a9:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b5ac:	c1 4d fc 15          	ror    DWORD PTR [ebp-0x4],0x15
 804b5b0:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b5b3:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b5b6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b5b9:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b5bc:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b5bf:	31 c2                	xor    edx,eax
 804b5c1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b5c4:	83 c0 0c             	add    eax,0xc
 804b5c7:	8b 00                	mov    eax,DWORD PTR [eax]
 804b5c9:	8d 04 02             	lea    eax,[edx+eax*1]
 804b5cc:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b5cf:	2d 7b cf 10 2b       	sub    eax,0x2b10cf7b
 804b5d4:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b5d7:	c1 4d f8 10          	ror    DWORD PTR [ebp-0x8],0x10
 804b5db:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b5de:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b5e1:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b5e4:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b5e7:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b5ea:	31 c2                	xor    edx,eax
 804b5ec:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b5ef:	83 c0 18             	add    eax,0x18
 804b5f2:	8b 00                	mov    eax,DWORD PTR [eax]
 804b5f4:	8d 04 02             	lea    eax,[edx+eax*1]
 804b5f7:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b5fa:	05 05 1d 88 04       	add    eax,0x4881d05
 804b5ff:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b602:	c1 4d f4 09          	ror    DWORD PTR [ebp-0xc],0x9
 804b606:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b609:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b60c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b60f:	33 45 f8             	xor    eax,DWORD PTR [ebp-0x8]
 804b612:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b615:	31 c2                	xor    edx,eax
 804b617:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b61a:	83 c0 24             	add    eax,0x24
 804b61d:	8b 00                	mov    eax,DWORD PTR [eax]
 804b61f:	8d 04 02             	lea    eax,[edx+eax*1]
 804b622:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b625:	2d c7 2f 2b 26       	sub    eax,0x262b2fc7
 804b62a:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b62d:	c1 4d f0 1c          	ror    DWORD PTR [ebp-0x10],0x1c
 804b631:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b634:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b637:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b63a:	33 45 f4             	xor    eax,DWORD PTR [ebp-0xc]
 804b63d:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b640:	31 c2                	xor    edx,eax
 804b642:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b645:	83 c0 30             	add    eax,0x30
 804b648:	8b 00                	mov    eax,DWORD PTR [eax]
 804b64a:	8d 04 02             	lea    eax,[edx+eax*1]
 804b64d:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b650:	2d 1b 66 24 19       	sub    eax,0x1924661b
 804b655:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b658:	c1 4d fc 15          	ror    DWORD PTR [ebp-0x4],0x15
 804b65c:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b65f:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b662:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b665:	33 45 f0             	xor    eax,DWORD PTR [ebp-0x10]
 804b668:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b66b:	31 c2                	xor    edx,eax
 804b66d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b670:	83 c0 3c             	add    eax,0x3c
 804b673:	8b 00                	mov    eax,DWORD PTR [eax]
 804b675:	8d 04 02             	lea    eax,[edx+eax*1]
 804b678:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b67b:	05 f8 7c a2 1f       	add    eax,0x1fa27cf8
 804b680:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b683:	c1 4d f8 10          	ror    DWORD PTR [ebp-0x8],0x10
 804b687:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b68a:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b68d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b690:	33 45 fc             	xor    eax,DWORD PTR [ebp-0x4]
 804b693:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b696:	31 c2                	xor    edx,eax
 804b698:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b69b:	83 c0 08             	add    eax,0x8
 804b69e:	8b 00                	mov    eax,DWORD PTR [eax]
 804b6a0:	8d 04 02             	lea    eax,[edx+eax*1]
 804b6a3:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b6a6:	2d 9b a9 53 3b       	sub    eax,0x3b53a99b
 804b6ab:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b6ae:	c1 4d f4 09          	ror    DWORD PTR [ebp-0xc],0x9
 804b6b2:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b6b5:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b6b8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b6bb:	f7 d0                	not    eax
 804b6bd:	0b 45 f4             	or     eax,DWORD PTR [ebp-0xc]
 804b6c0:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b6c3:	31 c2                	xor    edx,eax
 804b6c5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b6c8:	8b 00                	mov    eax,DWORD PTR [eax]
 804b6ca:	8d 04 02             	lea    eax,[edx+eax*1]
 804b6cd:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b6d0:	2d bc dd d6 0b       	sub    eax,0xbd6ddbc
 804b6d5:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b6d8:	c1 4d f0 1a          	ror    DWORD PTR [ebp-0x10],0x1a
 804b6dc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b6df:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b6e2:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b6e5:	f7 d0                	not    eax
 804b6e7:	0b 45 f0             	or     eax,DWORD PTR [ebp-0x10]
 804b6ea:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b6ed:	31 c2                	xor    edx,eax
 804b6ef:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b6f2:	83 c0 1c             	add    eax,0x1c
 804b6f5:	8b 00                	mov    eax,DWORD PTR [eax]
 804b6f7:	8d 04 02             	lea    eax,[edx+eax*1]
 804b6fa:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b6fd:	05 97 ff 2a 43       	add    eax,0x432aff97
 804b702:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b705:	c1 4d fc 16          	ror    DWORD PTR [ebp-0x4],0x16
 804b709:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b70c:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b70f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b712:	f7 d0                	not    eax
 804b714:	0b 45 fc             	or     eax,DWORD PTR [ebp-0x4]
 804b717:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b71a:	31 c2                	xor    edx,eax
 804b71c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b71f:	83 c0 38             	add    eax,0x38
 804b722:	8b 00                	mov    eax,DWORD PTR [eax]
 804b724:	8d 04 02             	lea    eax,[edx+eax*1]
 804b727:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b72a:	2d 59 dc 6b 54       	sub    eax,0x546bdc59
 804b72f:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b732:	c1 4d f8 11          	ror    DWORD PTR [ebp-0x8],0x11
 804b736:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b739:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b73c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b73f:	f7 d0                	not    eax
 804b741:	0b 45 f8             	or     eax,DWORD PTR [ebp-0x8]
 804b744:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b747:	31 c2                	xor    edx,eax
 804b749:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b74c:	83 c0 14             	add    eax,0x14
 804b74f:	8b 00                	mov    eax,DWORD PTR [eax]
 804b751:	8d 04 02             	lea    eax,[edx+eax*1]
 804b754:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b757:	2d c7 5f 6c 03       	sub    eax,0x36c5fc7
 804b75c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b75f:	c1 4d f4 0b          	ror    DWORD PTR [ebp-0xc],0xb
 804b763:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b766:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b769:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b76c:	f7 d0                	not    eax
 804b76e:	0b 45 f4             	or     eax,DWORD PTR [ebp-0xc]
 804b771:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b774:	31 c2                	xor    edx,eax
 804b776:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b779:	83 c0 30             	add    eax,0x30
 804b77c:	8b 00                	mov    eax,DWORD PTR [eax]
 804b77e:	8d 04 02             	lea    eax,[edx+eax*1]
 804b781:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b784:	05 c3 59 5b 65       	add    eax,0x655b59c3
 804b789:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b78c:	c1 4d f0 1a          	ror    DWORD PTR [ebp-0x10],0x1a
 804b790:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b793:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b796:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b799:	f7 d0                	not    eax
 804b79b:	0b 45 f0             	or     eax,DWORD PTR [ebp-0x10]
 804b79e:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b7a1:	31 c2                	xor    edx,eax
 804b7a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b7a6:	83 c0 0c             	add    eax,0xc
 804b7a9:	8b 00                	mov    eax,DWORD PTR [eax]
 804b7ab:	8d 04 02             	lea    eax,[edx+eax*1]
 804b7ae:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b7b1:	2d 6e 33 f3 70       	sub    eax,0x70f3336e
 804b7b6:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b7b9:	c1 4d fc 16          	ror    DWORD PTR [ebp-0x4],0x16
 804b7bd:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b7c0:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b7c3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b7c6:	f7 d0                	not    eax
 804b7c8:	0b 45 fc             	or     eax,DWORD PTR [ebp-0x4]
 804b7cb:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b7ce:	31 c2                	xor    edx,eax
 804b7d0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b7d3:	83 c0 28             	add    eax,0x28
 804b7d6:	8b 00                	mov    eax,DWORD PTR [eax]
 804b7d8:	8d 04 02             	lea    eax,[edx+eax*1]
 804b7db:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b7de:	2d 83 0b 10 00       	sub    eax,0x100b83
 804b7e3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b7e6:	c1 4d f8 11          	ror    DWORD PTR [ebp-0x8],0x11
 804b7ea:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b7ed:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b7f0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b7f3:	f7 d0                	not    eax
 804b7f5:	0b 45 f8             	or     eax,DWORD PTR [ebp-0x8]
 804b7f8:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b7fb:	31 c2                	xor    edx,eax
 804b7fd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b800:	83 c0 04             	add    eax,0x4
 804b803:	8b 00                	mov    eax,DWORD PTR [eax]
 804b805:	8d 04 02             	lea    eax,[edx+eax*1]
 804b808:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b80b:	2d 2f a2 7b 7a       	sub    eax,0x7a7ba22f
 804b810:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b813:	c1 4d f4 0b          	ror    DWORD PTR [ebp-0xc],0xb
 804b817:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b81a:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b81d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b820:	f7 d0                	not    eax
 804b822:	0b 45 f4             	or     eax,DWORD PTR [ebp-0xc]
 804b825:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b828:	31 c2                	xor    edx,eax
 804b82a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b82d:	83 c0 20             	add    eax,0x20
 804b830:	8b 00                	mov    eax,DWORD PTR [eax]
 804b832:	8d 04 02             	lea    eax,[edx+eax*1]
 804b835:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b838:	05 4f 7e a8 6f       	add    eax,0x6fa87e4f
 804b83d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b840:	c1 4d f0 1a          	ror    DWORD PTR [ebp-0x10],0x1a
 804b844:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b847:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b84a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b84d:	f7 d0                	not    eax
 804b84f:	0b 45 f0             	or     eax,DWORD PTR [ebp-0x10]
 804b852:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b855:	31 c2                	xor    edx,eax
 804b857:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b85a:	83 c0 3c             	add    eax,0x3c
 804b85d:	8b 00                	mov    eax,DWORD PTR [eax]
 804b85f:	8d 04 02             	lea    eax,[edx+eax*1]
 804b862:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b865:	2d 20 19 d3 01       	sub    eax,0x1d31920
 804b86a:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b86d:	c1 4d fc 16          	ror    DWORD PTR [ebp-0x4],0x16
 804b871:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b874:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b877:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b87a:	f7 d0                	not    eax
 804b87c:	0b 45 fc             	or     eax,DWORD PTR [ebp-0x4]
 804b87f:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b882:	31 c2                	xor    edx,eax
 804b884:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b887:	83 c0 18             	add    eax,0x18
 804b88a:	8b 00                	mov    eax,DWORD PTR [eax]
 804b88c:	8d 04 02             	lea    eax,[edx+eax*1]
 804b88f:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b892:	2d ec bc fe 5c       	sub    eax,0x5cfebcec
 804b897:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b89a:	c1 4d f8 11          	ror    DWORD PTR [ebp-0x8],0x11
 804b89e:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b8a1:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b8a4:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b8a7:	f7 d0                	not    eax
 804b8a9:	0b 45 f8             	or     eax,DWORD PTR [ebp-0x8]
 804b8ac:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b8af:	31 c2                	xor    edx,eax
 804b8b1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b8b4:	83 c0 34             	add    eax,0x34
 804b8b7:	8b 00                	mov    eax,DWORD PTR [eax]
 804b8b9:	8d 04 02             	lea    eax,[edx+eax*1]
 804b8bc:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b8bf:	05 a1 11 08 4e       	add    eax,0x4e0811a1
 804b8c4:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b8c7:	c1 4d f4 0b          	ror    DWORD PTR [ebp-0xc],0xb
 804b8cb:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b8ce:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b8d1:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b8d4:	f7 d0                	not    eax
 804b8d6:	0b 45 f4             	or     eax,DWORD PTR [ebp-0xc]
 804b8d9:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804b8dc:	31 c2                	xor    edx,eax
 804b8de:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b8e1:	83 c0 10             	add    eax,0x10
 804b8e4:	8b 00                	mov    eax,DWORD PTR [eax]
 804b8e6:	8d 04 02             	lea    eax,[edx+eax*1]
 804b8e9:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804b8ec:	2d 7e 81 ac 08       	sub    eax,0x8ac817e
 804b8f1:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b8f4:	c1 4d f0 1a          	ror    DWORD PTR [ebp-0x10],0x1a
 804b8f8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b8fb:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 804b8fe:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804b901:	f7 d0                	not    eax
 804b903:	0b 45 f0             	or     eax,DWORD PTR [ebp-0x10]
 804b906:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804b909:	31 c2                	xor    edx,eax
 804b90b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b90e:	83 c0 2c             	add    eax,0x2c
 804b911:	8b 00                	mov    eax,DWORD PTR [eax]
 804b913:	8d 04 02             	lea    eax,[edx+eax*1]
 804b916:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b919:	2d cb 0d c5 42       	sub    eax,0x42c50dcb
 804b91e:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b921:	c1 4d fc 16          	ror    DWORD PTR [ebp-0x4],0x16
 804b925:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b928:	01 4d fc             	add    DWORD PTR [ebp-0x4],ecx
 804b92b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b92e:	f7 d0                	not    eax
 804b930:	0b 45 fc             	or     eax,DWORD PTR [ebp-0x4]
 804b933:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804b936:	31 c2                	xor    edx,eax
 804b938:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b93b:	83 c0 08             	add    eax,0x8
 804b93e:	8b 00                	mov    eax,DWORD PTR [eax]
 804b940:	8d 04 02             	lea    eax,[edx+eax*1]
 804b943:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b946:	05 bb d2 d7 2a       	add    eax,0x2ad7d2bb
 804b94b:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804b94e:	c1 4d f8 11          	ror    DWORD PTR [ebp-0x8],0x11
 804b952:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804b955:	01 45 f8             	add    DWORD PTR [ebp-0x8],eax
 804b958:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b95b:	f7 d0                	not    eax
 804b95d:	0b 45 f8             	or     eax,DWORD PTR [ebp-0x8]
 804b960:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804b963:	31 c2                	xor    edx,eax
 804b965:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b968:	83 c0 24             	add    eax,0x24
 804b96b:	8b 00                	mov    eax,DWORD PTR [eax]
 804b96d:	8d 04 02             	lea    eax,[edx+eax*1]
 804b970:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b973:	2d 6f 2c 79 14       	sub    eax,0x14792c6f
 804b978:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804b97b:	c1 4d f4 0b          	ror    DWORD PTR [ebp-0xc],0xb
 804b97f:	8b 4d f8             	mov    ecx,DWORD PTR [ebp-0x8]
 804b982:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 804b985:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b988:	8b 00                	mov    eax,DWORD PTR [eax]
 804b98a:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804b98d:	8d 14 08             	lea    edx,[eax+ecx*1]
 804b990:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b993:	89 10                	mov    DWORD PTR [eax],edx
 804b995:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804b998:	83 c2 04             	add    edx,0x4
 804b99b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b99e:	83 c0 04             	add    eax,0x4
 804b9a1:	8b 00                	mov    eax,DWORD PTR [eax]
 804b9a3:	03 45 f4             	add    eax,DWORD PTR [ebp-0xc]
 804b9a6:	89 02                	mov    DWORD PTR [edx],eax
 804b9a8:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804b9ab:	83 c2 08             	add    edx,0x8
 804b9ae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b9b1:	83 c0 08             	add    eax,0x8
 804b9b4:	8b 00                	mov    eax,DWORD PTR [eax]
 804b9b6:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 804b9b9:	89 02                	mov    DWORD PTR [edx],eax
 804b9bb:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804b9be:	83 c2 0c             	add    edx,0xc
 804b9c1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b9c4:	83 c0 0c             	add    eax,0xc
 804b9c7:	8b 00                	mov    eax,DWORD PTR [eax]
 804b9c9:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804b9cc:	89 02                	mov    DWORD PTR [edx],eax
 804b9ce:	c9                   	leave
 804b9cf:	c3                   	ret

0804b9d0 <MD5>:
 804b9d0:	55                   	push   ebp
 804b9d1:	89 e5                	mov    ebp,esp
 804b9d3:	83 ec 78             	sub    esp,0x78
 804b9d6:	8d 45 a8             	lea    eax,[ebp-0x58]
 804b9d9:	89 04 24             	mov    DWORD PTR [esp],eax
 804b9dc:	e8 db f1 ff ff       	call   804abbc <MD5Init>
 804b9e1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b9e4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804b9e8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b9eb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b9ef:	8d 45 a8             	lea    eax,[ebp-0x58]
 804b9f2:	89 04 24             	mov    DWORD PTR [esp],eax
 804b9f5:	e8 02 f2 ff ff       	call   804abfc <MD5Update>
 804b9fa:	8d 45 a8             	lea    eax,[ebp-0x58]
 804b9fd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ba01:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ba04:	89 04 24             	mov    DWORD PTR [esp],eax
 804ba07:	e8 1d f3 ff ff       	call   804ad29 <MD5Final>
 804ba0c:	c9                   	leave
 804ba0d:	c3                   	ret
 804ba0e:	90                   	nop
 804ba0f:	90                   	nop

0804ba10 <relay_conn_schedule_read>:
 804ba10:	55                   	push   ebp
 804ba11:	89 e5                	mov    ebp,esp
 804ba13:	83 ec 28             	sub    esp,0x28
 804ba16:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba19:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ba1f:	89 c1                	mov    ecx,eax
 804ba21:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba24:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804ba2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba2d:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804ba33:	01 c2                	add    edx,eax
 804ba35:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba38:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ba3b:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804ba42:	00 
 804ba43:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804ba47:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804ba4b:	89 04 24             	mov    DWORD PTR [esp],eax
 804ba4e:	e8 35 d4 ff ff       	call   8048e88 <recv@plt>
 804ba53:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ba56:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804ba5a:	7e 4e                	jle    804baaa <relay_conn_schedule_read+0x9a>
 804ba5c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba5f:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804ba65:	89 c2                	mov    edx,eax
 804ba67:	03 55 fc             	add    edx,DWORD PTR [ebp-0x4]
 804ba6a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba6d:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804ba73:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba76:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ba7c:	89 c2                	mov    edx,eax
 804ba7e:	2b 55 fc             	sub    edx,DWORD PTR [ebp-0x4]
 804ba81:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba84:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804ba8a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba8d:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ba93:	85 c0                	test   eax,eax
 804ba95:	75 13                	jne    804baaa <relay_conn_schedule_read+0x9a>
 804ba97:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba9a:	8b 90 40 04 00 00    	mov    edx,DWORD PTR [eax+0x440]
 804baa0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804baa3:	89 04 24             	mov    DWORD PTR [esp],eax
 804baa6:	ff d2                	call   edx
 804baa8:	eb 0a                	jmp    804bab4 <relay_conn_schedule_read+0xa4>
 804baaa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804baad:	c7 40 24 01 00 00 00 	mov    DWORD PTR [eax+0x24],0x1
 804bab4:	c9                   	leave
 804bab5:	c3                   	ret

0804bab6 <relay_conn_schedule_write>:
 804bab6:	55                   	push   ebp
 804bab7:	89 e5                	mov    ebp,esp
 804bab9:	83 ec 28             	sub    esp,0x28
 804babc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804babf:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804bac5:	89 c1                	mov    ecx,eax
 804bac7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804baca:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804bad0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bad3:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804bad9:	01 c2                	add    edx,eax
 804badb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bade:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804bae1:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 804bae8:	00 
 804bae9:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804baed:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804baf1:	89 04 24             	mov    DWORD PTR [esp],eax
 804baf4:	e8 af d6 ff ff       	call   80491a8 <send@plt>
 804baf9:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bafc:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804bb00:	7e 4e                	jle    804bb50 <relay_conn_schedule_write+0x9a>
 804bb02:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb05:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804bb0b:	89 c2                	mov    edx,eax
 804bb0d:	03 55 fc             	add    edx,DWORD PTR [ebp-0x4]
 804bb10:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb13:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804bb19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb1c:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804bb22:	89 c2                	mov    edx,eax
 804bb24:	2b 55 fc             	sub    edx,DWORD PTR [ebp-0x4]
 804bb27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb2a:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804bb30:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb33:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804bb39:	85 c0                	test   eax,eax
 804bb3b:	75 13                	jne    804bb50 <relay_conn_schedule_write+0x9a>
 804bb3d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb40:	8b 90 40 04 00 00    	mov    edx,DWORD PTR [eax+0x440]
 804bb46:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb49:	89 04 24             	mov    DWORD PTR [esp],eax
 804bb4c:	ff d2                	call   edx
 804bb4e:	eb 0a                	jmp    804bb5a <relay_conn_schedule_write+0xa4>
 804bb50:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb53:	c7 40 24 02 00 00 00 	mov    DWORD PTR [eax+0x24],0x2
 804bb5a:	c9                   	leave
 804bb5b:	c3                   	ret

0804bb5c <relay_conn_close>:
 804bb5c:	55                   	push   ebp
 804bb5d:	89 e5                	mov    ebp,esp
 804bb5f:	83 ec 28             	sub    esp,0x28
 804bb62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb65:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804bb68:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804bb6b:	81 c2 48 04 00 00    	add    edx,0x448
 804bb71:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804bb75:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804bb79:	c7 44 24 10 3d 00 00 	mov    DWORD PTR [esp+0x10],0x3d
 804bb80:	00 
 804bb81:	c7 44 24 0c 48 53 05 	mov    DWORD PTR [esp+0xc],0x8055348
 804bb88:	08 
 804bb89:	c7 44 24 08 59 53 05 	mov    DWORD PTR [esp+0x8],0x8055359
 804bb90:	08 
 804bb91:	c7 44 24 04 68 53 05 	mov    DWORD PTR [esp+0x4],0x8055368
 804bb98:	08 
 804bb99:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bba0:	e8 ab 90 00 00       	call   8054c50 <_logger>
 804bba5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bba8:	8b 10                	mov    edx,DWORD PTR [eax]
 804bbaa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bbad:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bbb1:	89 14 24             	mov    DWORD PTR [esp],edx
 804bbb4:	e8 ca 55 00 00       	call   8051183 <relay_srv_delconn>
 804bbb9:	c9                   	leave
 804bbba:	c3                   	ret

0804bbbb <relay_conn_handler>:
 804bbbb:	55                   	push   ebp
 804bbbc:	89 e5                	mov    ebp,esp
 804bbbe:	83 ec 38             	sub    esp,0x38
 804bbc1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bbc4:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804bbc7:	83 e0 04             	and    eax,0x4
 804bbca:	85 c0                	test   eax,eax
 804bbcc:	74 3c                	je     804bc0a <relay_conn_handler+0x4f>
 804bbce:	c7 44 24 10 47 00 00 	mov    DWORD PTR [esp+0x10],0x47
 804bbd5:	00 
 804bbd6:	c7 44 24 0c 8a 53 05 	mov    DWORD PTR [esp+0xc],0x805538a
 804bbdd:	08 
 804bbde:	c7 44 24 08 59 53 05 	mov    DWORD PTR [esp+0x8],0x8055359
 804bbe5:	08 
 804bbe6:	c7 44 24 04 a0 53 05 	mov    DWORD PTR [esp+0x4],0x80553a0
 804bbed:	08 
 804bbee:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bbf5:	e8 56 90 00 00       	call   8054c50 <_logger>
 804bbfa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bbfd:	89 04 24             	mov    DWORD PTR [esp],eax
 804bc00:	e8 57 ff ff ff       	call   804bb5c <relay_conn_close>
 804bc05:	e9 ed 02 00 00       	jmp    804bef7 <relay_conn_handler+0x33c>
 804bc0a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bc0d:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bc10:	83 f8 01             	cmp    eax,0x1
 804bc13:	0f 85 87 01 00 00    	jne    804bda0 <relay_conn_handler+0x1e5>
 804bc19:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bc1c:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804bc1f:	83 e0 01             	and    eax,0x1
 804bc22:	34 01                	xor    al,0x1
 804bc24:	84 c0                	test   al,al
 804bc26:	0f 85 74 01 00 00    	jne    804bda0 <relay_conn_handler+0x1e5>
 804bc2c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bc2f:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804bc35:	89 c1                	mov    ecx,eax
 804bc37:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bc3a:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804bc40:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bc43:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804bc49:	01 c2                	add    edx,eax
 804bc4b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bc4e:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804bc51:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804bc58:	00 
 804bc59:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804bc5d:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804bc61:	89 04 24             	mov    DWORD PTR [esp],eax
 804bc64:	e8 1f d2 ff ff       	call   8048e88 <recv@plt>
 804bc69:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bc6c:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804bc70:	75 3c                	jne    804bcae <relay_conn_handler+0xf3>
 804bc72:	c7 44 24 10 51 00 00 	mov    DWORD PTR [esp+0x10],0x51
 804bc79:	00 
 804bc7a:	c7 44 24 0c 8a 53 05 	mov    DWORD PTR [esp+0xc],0x805538a
 804bc81:	08 
 804bc82:	c7 44 24 08 59 53 05 	mov    DWORD PTR [esp+0x8],0x8055359
 804bc89:	08 
 804bc8a:	c7 44 24 04 c0 53 05 	mov    DWORD PTR [esp+0x4],0x80553c0
 804bc91:	08 
 804bc92:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bc99:	e8 b2 8f 00 00       	call   8054c50 <_logger>
 804bc9e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bca1:	89 04 24             	mov    DWORD PTR [esp],eax
 804bca4:	e8 b3 fe ff ff       	call   804bb5c <relay_conn_close>
 804bca9:	e9 49 02 00 00       	jmp    804bef7 <relay_conn_handler+0x33c>
 804bcae:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804bcb2:	79 5c                	jns    804bd10 <relay_conn_handler+0x155>
 804bcb4:	e8 ef d0 ff ff       	call   8048da8 <__errno_location@plt>
 804bcb9:	8b 00                	mov    eax,DWORD PTR [eax]
 804bcbb:	83 f8 04             	cmp    eax,0x4
 804bcbe:	0f 84 68 ff ff ff    	je     804bc2c <relay_conn_handler+0x71>
 804bcc4:	e8 df d0 ff ff       	call   8048da8 <__errno_location@plt>
 804bcc9:	8b 00                	mov    eax,DWORD PTR [eax]
 804bccb:	83 f8 0b             	cmp    eax,0xb
 804bcce:	0f 84 23 02 00 00    	je     804bef7 <relay_conn_handler+0x33c>
 804bcd4:	c7 44 24 10 5f 00 00 	mov    DWORD PTR [esp+0x10],0x5f
 804bcdb:	00 
 804bcdc:	c7 44 24 0c 8a 53 05 	mov    DWORD PTR [esp+0xc],0x805538a
 804bce3:	08 
 804bce4:	c7 44 24 08 59 53 05 	mov    DWORD PTR [esp+0x8],0x8055359
 804bceb:	08 
 804bcec:	c7 44 24 04 e0 53 05 	mov    DWORD PTR [esp+0x4],0x80553e0
 804bcf3:	08 
 804bcf4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bcfb:	e8 50 8f 00 00       	call   8054c50 <_logger>
 804bd00:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd03:	89 04 24             	mov    DWORD PTR [esp],eax
 804bd06:	e8 51 fe ff ff       	call   804bb5c <relay_conn_close>
 804bd0b:	e9 e7 01 00 00       	jmp    804bef7 <relay_conn_handler+0x33c>
 804bd10:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd13:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804bd19:	89 c2                	mov    edx,eax
 804bd1b:	03 55 fc             	add    edx,DWORD PTR [ebp-0x4]
 804bd1e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd21:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804bd27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd2a:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804bd30:	89 c2                	mov    edx,eax
 804bd32:	2b 55 fc             	sub    edx,DWORD PTR [ebp-0x4]
 804bd35:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd38:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804bd3e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd41:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804bd47:	85 c0                	test   eax,eax
 804bd49:	75 1b                	jne    804bd66 <relay_conn_handler+0x1ab>
 804bd4b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd4e:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 804bd55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd58:	8b 90 40 04 00 00    	mov    edx,DWORD PTR [eax+0x440]
 804bd5e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd61:	89 04 24             	mov    DWORD PTR [esp],eax
 804bd64:	ff d2                	call   edx
 804bd66:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd69:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bd6c:	85 c0                	test   eax,eax
 804bd6e:	0f 84 83 01 00 00    	je     804bef7 <relay_conn_handler+0x33c>
 804bd74:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd77:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bd7a:	83 f8 01             	cmp    eax,0x1
 804bd7d:	0f 84 74 01 00 00    	je     804bef7 <relay_conn_handler+0x33c>
 804bd83:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd86:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bd89:	83 e0 0f             	and    eax,0xf
 804bd8c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bd90:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bd93:	89 04 24             	mov    DWORD PTR [esp],eax
 804bd96:	e8 5e 01 00 00       	call   804bef9 <poll_event_modify>
 804bd9b:	e9 57 01 00 00       	jmp    804bef7 <relay_conn_handler+0x33c>
 804bda0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bda3:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bda6:	83 f8 02             	cmp    eax,0x2
 804bda9:	0f 85 08 01 00 00    	jne    804beb7 <relay_conn_handler+0x2fc>
 804bdaf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bdb2:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804bdb5:	83 e0 02             	and    eax,0x2
 804bdb8:	85 c0                	test   eax,eax
 804bdba:	0f 84 f7 00 00 00    	je     804beb7 <relay_conn_handler+0x2fc>
 804bdc0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdc3:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804bdc9:	89 c1                	mov    ecx,eax
 804bdcb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdce:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804bdd4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdd7:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804bddd:	01 c2                	add    edx,eax
 804bddf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bde2:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804bde5:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 804bdec:	00 
 804bded:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804bdf1:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804bdf5:	89 04 24             	mov    DWORD PTR [esp],eax
 804bdf8:	e8 ab d3 ff ff       	call   80491a8 <send@plt>
 804bdfd:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804be00:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804be04:	79 2c                	jns    804be32 <relay_conn_handler+0x277>
 804be06:	e8 9d cf ff ff       	call   8048da8 <__errno_location@plt>
 804be0b:	8b 00                	mov    eax,DWORD PTR [eax]
 804be0d:	83 f8 04             	cmp    eax,0x4
 804be10:	74 ae                	je     804bdc0 <relay_conn_handler+0x205>
 804be12:	e8 91 cf ff ff       	call   8048da8 <__errno_location@plt>
 804be17:	8b 00                	mov    eax,DWORD PTR [eax]
 804be19:	83 f8 0b             	cmp    eax,0xb
 804be1c:	0f 84 d5 00 00 00    	je     804bef7 <relay_conn_handler+0x33c>
 804be22:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be25:	89 04 24             	mov    DWORD PTR [esp],eax
 804be28:	e8 2f fd ff ff       	call   804bb5c <relay_conn_close>
 804be2d:	e9 c5 00 00 00       	jmp    804bef7 <relay_conn_handler+0x33c>
 804be32:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be35:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804be3b:	89 c2                	mov    edx,eax
 804be3d:	03 55 fc             	add    edx,DWORD PTR [ebp-0x4]
 804be40:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be43:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804be49:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be4c:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804be52:	89 c2                	mov    edx,eax
 804be54:	2b 55 fc             	sub    edx,DWORD PTR [ebp-0x4]
 804be57:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be5a:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804be60:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be63:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804be69:	85 c0                	test   eax,eax
 804be6b:	75 1b                	jne    804be88 <relay_conn_handler+0x2cd>
 804be6d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be70:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 804be77:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be7a:	8b 90 40 04 00 00    	mov    edx,DWORD PTR [eax+0x440]
 804be80:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be83:	89 04 24             	mov    DWORD PTR [esp],eax
 804be86:	ff d2                	call   edx
 804be88:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be8b:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804be8e:	85 c0                	test   eax,eax
 804be90:	74 65                	je     804bef7 <relay_conn_handler+0x33c>
 804be92:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be95:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804be98:	83 f8 02             	cmp    eax,0x2
 804be9b:	74 5a                	je     804bef7 <relay_conn_handler+0x33c>
 804be9d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bea0:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bea3:	83 e0 0f             	and    eax,0xf
 804bea6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804beaa:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bead:	89 04 24             	mov    DWORD PTR [esp],eax
 804beb0:	e8 44 00 00 00       	call   804bef9 <poll_event_modify>
 804beb5:	eb 40                	jmp    804bef7 <relay_conn_handler+0x33c>
 804beb7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804beba:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
 804bebd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bec0:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bec3:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804bec7:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804becb:	c7 44 24 10 8e 00 00 	mov    DWORD PTR [esp+0x10],0x8e
 804bed2:	00 
 804bed3:	c7 44 24 0c 8a 53 05 	mov    DWORD PTR [esp+0xc],0x805538a
 804beda:	08 
 804bedb:	c7 44 24 08 59 53 05 	mov    DWORD PTR [esp+0x8],0x8055359
 804bee2:	08 
 804bee3:	c7 44 24 04 fc 53 05 	mov    DWORD PTR [esp+0x4],0x80553fc
 804beea:	08 
 804beeb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bef2:	e8 59 8d 00 00       	call   8054c50 <_logger>
 804bef7:	c9                   	leave
 804bef8:	c3                   	ret

0804bef9 <poll_event_modify>:
 804bef9:	55                   	push   ebp
 804befa:	89 e5                	mov    ebp,esp
 804befc:	83 ec 08             	sub    esp,0x8
 804beff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf02:	8b 00                	mov    eax,DWORD PTR [eax]
 804bf04:	8b 10                	mov    edx,DWORD PTR [eax]
 804bf06:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bf09:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bf0d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf10:	89 04 24             	mov    DWORD PTR [esp],eax
 804bf13:	ff d2                	call   edx
 804bf15:	c9                   	leave
 804bf16:	c3                   	ret
 804bf17:	90                   	nop

0804bf18 <set_tcp_options>:
 804bf18:	55                   	push   ebp
 804bf19:	89 e5                	mov    ebp,esp
 804bf1b:	83 ec 28             	sub    esp,0x28
 804bf1e:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 804bf25:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804bf2c:	00 
 804bf2d:	8d 45 fc             	lea    eax,[ebp-0x4]
 804bf30:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bf34:	c7 44 24 08 09 00 00 	mov    DWORD PTR [esp+0x8],0x9
 804bf3b:	00 
 804bf3c:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804bf43:	00 
 804bf44:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf47:	89 04 24             	mov    DWORD PTR [esp],eax
 804bf4a:	e8 79 d2 ff ff       	call   80491c8 <setsockopt@plt>
 804bf4f:	85 c0                	test   eax,eax
 804bf51:	79 2c                	jns    804bf7f <set_tcp_options+0x67>
 804bf53:	c7 44 24 10 13 00 00 	mov    DWORD PTR [esp+0x10],0x13
 804bf5a:	00 
 804bf5b:	c7 44 24 0c 34 54 05 	mov    DWORD PTR [esp+0xc],0x8055434
 804bf62:	08 
 804bf63:	c7 44 24 08 44 54 05 	mov    DWORD PTR [esp+0x8],0x8055444
 804bf6a:	08 
 804bf6b:	c7 44 24 04 54 54 05 	mov    DWORD PTR [esp+0x4],0x8055454
 804bf72:	08 
 804bf73:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bf7a:	e8 d1 8c 00 00       	call   8054c50 <_logger>
 804bf7f:	a1 90 78 05 08       	mov    eax,ds:0x8057890
 804bf84:	85 c0                	test   eax,eax
 804bf86:	7e 62                	jle    804bfea <set_tcp_options+0xd2>
 804bf88:	a1 90 78 05 08       	mov    eax,ds:0x8057890
 804bf8d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bf90:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804bf97:	00 
 804bf98:	8d 45 fc             	lea    eax,[ebp-0x4]
 804bf9b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bf9f:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804bfa6:	00 
 804bfa7:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 804bfae:	00 
 804bfaf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfb2:	89 04 24             	mov    DWORD PTR [esp],eax
 804bfb5:	e8 0e d2 ff ff       	call   80491c8 <setsockopt@plt>
 804bfba:	85 c0                	test   eax,eax
 804bfbc:	79 2c                	jns    804bfea <set_tcp_options+0xd2>
 804bfbe:	c7 44 24 10 19 00 00 	mov    DWORD PTR [esp+0x10],0x19
 804bfc5:	00 
 804bfc6:	c7 44 24 0c 34 54 05 	mov    DWORD PTR [esp+0xc],0x8055434
 804bfcd:	08 
 804bfce:	c7 44 24 08 44 54 05 	mov    DWORD PTR [esp+0x8],0x8055444
 804bfd5:	08 
 804bfd6:	c7 44 24 04 88 54 05 	mov    DWORD PTR [esp+0x4],0x8055488
 804bfdd:	08 
 804bfde:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bfe5:	e8 66 8c 00 00       	call   8054c50 <_logger>
 804bfea:	a1 94 78 05 08       	mov    eax,ds:0x8057894
 804bfef:	85 c0                	test   eax,eax
 804bff1:	7e 62                	jle    804c055 <set_tcp_options+0x13d>
 804bff3:	a1 94 78 05 08       	mov    eax,ds:0x8057894
 804bff8:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bffb:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804c002:	00 
 804c003:	8d 45 fc             	lea    eax,[ebp-0x4]
 804c006:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c00a:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 804c011:	00 
 804c012:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 804c019:	00 
 804c01a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c01d:	89 04 24             	mov    DWORD PTR [esp],eax
 804c020:	e8 a3 d1 ff ff       	call   80491c8 <setsockopt@plt>
 804c025:	85 c0                	test   eax,eax
 804c027:	79 2c                	jns    804c055 <set_tcp_options+0x13d>
 804c029:	c7 44 24 10 20 00 00 	mov    DWORD PTR [esp+0x10],0x20
 804c030:	00 
 804c031:	c7 44 24 0c 34 54 05 	mov    DWORD PTR [esp+0xc],0x8055434
 804c038:	08 
 804c039:	c7 44 24 08 44 54 05 	mov    DWORD PTR [esp+0x8],0x8055444
 804c040:	08 
 804c041:	c7 44 24 04 b8 54 05 	mov    DWORD PTR [esp+0x4],0x80554b8
 804c048:	08 
 804c049:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c050:	e8 fb 8b 00 00       	call   8054c50 <_logger>
 804c055:	a1 98 78 05 08       	mov    eax,ds:0x8057898
 804c05a:	85 c0                	test   eax,eax
 804c05c:	74 62                	je     804c0c0 <set_tcp_options+0x1a8>
 804c05e:	a1 98 78 05 08       	mov    eax,ds:0x8057898
 804c063:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c066:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804c06d:	00 
 804c06e:	8d 45 fc             	lea    eax,[ebp-0x4]
 804c071:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c075:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 804c07c:	00 
 804c07d:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 804c084:	00 
 804c085:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c088:	89 04 24             	mov    DWORD PTR [esp],eax
 804c08b:	e8 38 d1 ff ff       	call   80491c8 <setsockopt@plt>
 804c090:	85 c0                	test   eax,eax
 804c092:	79 2c                	jns    804c0c0 <set_tcp_options+0x1a8>
 804c094:	c7 44 24 10 27 00 00 	mov    DWORD PTR [esp+0x10],0x27
 804c09b:	00 
 804c09c:	c7 44 24 0c 34 54 05 	mov    DWORD PTR [esp+0xc],0x8055434
 804c0a3:	08 
 804c0a4:	c7 44 24 08 44 54 05 	mov    DWORD PTR [esp+0x8],0x8055444
 804c0ab:	08 
 804c0ac:	c7 44 24 04 ec 54 05 	mov    DWORD PTR [esp+0x4],0x80554ec
 804c0b3:	08 
 804c0b4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c0bb:	e8 90 8b 00 00       	call   8054c50 <_logger>
 804c0c0:	c9                   	leave
 804c0c1:	c3                   	ret
 804c0c2:	90                   	nop
 804c0c3:	90                   	nop

0804c0c4 <relay_do_close>:
 804c0c4:	55                   	push   ebp
 804c0c5:	89 e5                	mov    ebp,esp
 804c0c7:	83 ec 08             	sub    esp,0x8
 804c0ca:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0cd:	89 04 24             	mov    DWORD PTR [esp],eax
 804c0d0:	e8 87 fa ff ff       	call   804bb5c <relay_conn_close>
 804c0d5:	c9                   	leave
 804c0d6:	c3                   	ret

0804c0d7 <relay_keepalive>:
 804c0d7:	55                   	push   ebp
 804c0d8:	89 e5                	mov    ebp,esp
 804c0da:	83 ec 08             	sub    esp,0x8
 804c0dd:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c0e0:	83 c2 34             	add    edx,0x34
 804c0e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0e6:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c0ec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0ef:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c0f6:	00 00 00 
 804c0f9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0fc:	c7 80 3c 04 00 00 0a 	mov    DWORD PTR [eax+0x43c],0xa
 804c103:	00 00 00 
 804c106:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c109:	c7 80 40 04 00 00 20 	mov    DWORD PTR [eax+0x440],0x804c120
 804c110:	c1 04 08 
 804c113:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c116:	89 04 24             	mov    DWORD PTR [esp],eax
 804c119:	e8 f2 f8 ff ff       	call   804ba10 <relay_conn_schedule_read>
 804c11e:	c9                   	leave
 804c11f:	c3                   	ret

0804c120 <relay_keepalive_ack>:
 804c120:	55                   	push   ebp
 804c121:	89 e5                	mov    ebp,esp
 804c123:	83 ec 28             	sub    esp,0x28
 804c126:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c129:	0f b6 40 34          	movzx  eax,BYTE PTR [eax+0x34]
 804c12d:	3c db                	cmp    al,0xdb
 804c12f:	0f 85 a0 00 00 00    	jne    804c1d5 <relay_keepalive_ack+0xb5>
 804c135:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c138:	0f b6 40 35          	movzx  eax,BYTE PTR [eax+0x35]
 804c13c:	84 c0                	test   al,al
 804c13e:	0f 85 91 00 00 00    	jne    804c1d5 <relay_keepalive_ack+0xb5>
 804c144:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c147:	0f b6 40 37          	movzx  eax,BYTE PTR [eax+0x37]
 804c14b:	3c 01                	cmp    al,0x1
 804c14d:	0f 85 82 00 00 00    	jne    804c1d5 <relay_keepalive_ack+0xb5>
 804c153:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c156:	05 48 04 00 00       	add    eax,0x448
 804c15b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c15f:	c7 44 24 10 22 00 00 	mov    DWORD PTR [esp+0x10],0x22
 804c166:	00 
 804c167:	c7 44 24 0c 20 55 05 	mov    DWORD PTR [esp+0xc],0x8055520
 804c16e:	08 
 804c16f:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c176:	08 
 804c177:	c7 44 24 04 44 55 05 	mov    DWORD PTR [esp+0x4],0x8055544
 804c17e:	08 
 804c17f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c186:	e8 c5 8a 00 00       	call   8054c50 <_logger>
 804c18b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c18e:	c6 40 35 01          	mov    BYTE PTR [eax+0x35],0x1
 804c192:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c195:	83 c2 34             	add    edx,0x34
 804c198:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c19b:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c1a1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1a4:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c1ab:	00 00 00 
 804c1ae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1b1:	c7 80 3c 04 00 00 0a 	mov    DWORD PTR [eax+0x43c],0xa
 804c1b8:	00 00 00 
 804c1bb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1be:	c7 80 40 04 00 00 d7 	mov    DWORD PTR [eax+0x440],0x804c0d7
 804c1c5:	c0 04 08 
 804c1c8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1cb:	89 04 24             	mov    DWORD PTR [esp],eax
 804c1ce:	e8 e3 f8 ff ff       	call   804bab6 <relay_conn_schedule_write>
 804c1d3:	eb 52                	jmp    804c227 <relay_keepalive_ack+0x107>
 804c1d5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1d8:	0f b6 40 34          	movzx  eax,BYTE PTR [eax+0x34]
 804c1dc:	0f b6 c0             	movzx  eax,al
 804c1df:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c1e2:	81 c2 48 04 00 00    	add    edx,0x448
 804c1e8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804c1ec:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804c1f0:	c7 44 24 10 2c 00 00 	mov    DWORD PTR [esp+0x10],0x2c
 804c1f7:	00 
 804c1f8:	c7 44 24 0c 20 55 05 	mov    DWORD PTR [esp+0xc],0x8055520
 804c1ff:	08 
 804c200:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c207:	08 
 804c208:	c7 44 24 04 68 55 05 	mov    DWORD PTR [esp+0x4],0x8055568
 804c20f:	08 
 804c210:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c217:	e8 34 8a 00 00       	call   8054c50 <_logger>
 804c21c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c21f:	89 04 24             	mov    DWORD PTR [esp],eax
 804c222:	e8 b0 fe ff ff       	call   804c0d7 <relay_keepalive>
 804c227:	c9                   	leave
 804c228:	c3                   	ret

0804c229 <relay_start>:
 804c229:	55                   	push   ebp
 804c22a:	89 e5                	mov    ebp,esp
 804c22c:	83 ec 28             	sub    esp,0x28
 804c22f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c232:	83 c0 0c             	add    eax,0xc
 804c235:	89 04 24             	mov    DWORD PTR [esp],eax
 804c238:	e8 0b cf ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804c23d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c240:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804c243:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c246:	83 7d fc 05          	cmp    DWORD PTR [ebp-0x4],0x5
 804c24a:	0f 87 e5 00 00 00    	ja     804c335 <relay_start+0x10c>
 804c250:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804c253:	8b 04 95 c0 55 05 08 	mov    eax,DWORD PTR [edx*4+0x80555c0]
 804c25a:	ff e0                	jmp    eax
 804c25c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c25f:	83 c2 34             	add    edx,0x34
 804c262:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c265:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c26b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c26e:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c275:	00 00 00 
 804c278:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c27b:	c7 80 3c 04 00 00 00 	mov    DWORD PTR [eax+0x43c],0x0
 804c282:	00 00 00 
 804c285:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c288:	c7 80 40 04 00 00 00 	mov    DWORD PTR [eax+0x440],0x0
 804c28f:	00 00 00 
 804c292:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c295:	8b 10                	mov    edx,DWORD PTR [eax]
 804c297:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c29a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c29e:	89 14 24             	mov    DWORD PTR [esp],edx
 804c2a1:	e8 2b 35 00 00       	call   804f7d1 <relay_do_tcp_forward>
 804c2a6:	e9 db 00 00 00       	jmp    804c386 <relay_start+0x15d>
 804c2ab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2ae:	8b 10                	mov    edx,DWORD PTR [eax]
 804c2b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2b3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c2b7:	89 14 24             	mov    DWORD PTR [esp],edx
 804c2ba:	e8 38 38 00 00       	call   804faf7 <relay_do_tcp_listen>
 804c2bf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2c2:	89 04 24             	mov    DWORD PTR [esp],eax
 804c2c5:	e8 0d fe ff ff       	call   804c0d7 <relay_keepalive>
 804c2ca:	e9 b7 00 00 00       	jmp    804c386 <relay_start+0x15d>
 804c2cf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2d2:	8b 10                	mov    edx,DWORD PTR [eax]
 804c2d4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2d7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c2db:	89 14 24             	mov    DWORD PTR [esp],edx
 804c2de:	e8 08 44 00 00       	call   80506eb <relay_do_udp_forward>
 804c2e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2e6:	89 04 24             	mov    DWORD PTR [esp],eax
 804c2e9:	e8 e9 fd ff ff       	call   804c0d7 <relay_keepalive>
 804c2ee:	e9 93 00 00 00       	jmp    804c386 <relay_start+0x15d>
 804c2f3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2f6:	8b 10                	mov    edx,DWORD PTR [eax]
 804c2f8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2fb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c2ff:	89 14 24             	mov    DWORD PTR [esp],edx
 804c302:	e8 fd 44 00 00       	call   8050804 <relay_do_udp_forward2>
 804c307:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c30a:	89 04 24             	mov    DWORD PTR [esp],eax
 804c30d:	e8 c5 fd ff ff       	call   804c0d7 <relay_keepalive>
 804c312:	eb 72                	jmp    804c386 <relay_start+0x15d>
 804c314:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c317:	8b 10                	mov    edx,DWORD PTR [eax]
 804c319:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c31c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c320:	89 14 24             	mov    DWORD PTR [esp],edx
 804c323:	e8 bb 4d 00 00       	call   80510e3 <relay_do_udp_forward_over_tcp>
 804c328:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c32b:	89 04 24             	mov    DWORD PTR [esp],eax
 804c32e:	e8 a4 fd ff ff       	call   804c0d7 <relay_keepalive>
 804c333:	eb 51                	jmp    804c386 <relay_start+0x15d>
 804c335:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c338:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804c33b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c33f:	c7 44 24 10 4d 00 00 	mov    DWORD PTR [esp+0x10],0x4d
 804c346:	00 
 804c347:	c7 44 24 0c 93 55 05 	mov    DWORD PTR [esp+0xc],0x8055593
 804c34e:	08 
 804c34f:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c356:	08 
 804c357:	c7 44 24 04 a0 55 05 	mov    DWORD PTR [esp+0x4],0x80555a0
 804c35e:	08 
 804c35f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c366:	e8 e5 88 00 00       	call   8054c50 <_logger>
 804c36b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c36e:	83 c0 0c             	add    eax,0xc
 804c371:	89 04 24             	mov    DWORD PTR [esp],eax
 804c374:	e8 bf cc ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804c379:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c37c:	89 04 24             	mov    DWORD PTR [esp],eax
 804c37f:	e8 d8 f7 ff ff       	call   804bb5c <relay_conn_close>
 804c384:	eb 0e                	jmp    804c394 <relay_start+0x16b>
 804c386:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c389:	83 c0 0c             	add    eax,0xc
 804c38c:	89 04 24             	mov    DWORD PTR [esp],eax
 804c38f:	e8 a4 cc ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804c394:	c9                   	leave
 804c395:	c3                   	ret

0804c396 <relay_reply>:
 804c396:	55                   	push   ebp
 804c397:	89 e5                	mov    ebp,esp
 804c399:	53                   	push   ebx
 804c39a:	83 ec 24             	sub    esp,0x24
 804c39d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804c3a0:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804c3a4:	0f b7 c0             	movzx  eax,ax
 804c3a7:	89 04 24             	mov    DWORD PTR [esp],eax
 804c3aa:	e8 a9 cc ff ff       	call   8049058 <ntohs@plt>
 804c3af:	0f b7 d8             	movzx  ebx,ax
 804c3b2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804c3b5:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804c3b8:	89 04 24             	mov    DWORD PTR [esp],eax
 804c3bb:	e8 68 ca ff ff       	call   8048e28 <inet_ntoa@plt>
 804c3c0:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c3c3:	81 c2 48 04 00 00    	add    edx,0x448
 804c3c9:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 804c3cd:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804c3d1:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804c3d5:	c7 44 24 10 57 00 00 	mov    DWORD PTR [esp+0x10],0x57
 804c3dc:	00 
 804c3dd:	c7 44 24 0c d8 55 05 	mov    DWORD PTR [esp+0xc],0x80555d8
 804c3e4:	08 
 804c3e5:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c3ec:	08 
 804c3ed:	c7 44 24 04 e4 55 05 	mov    DWORD PTR [esp+0x4],0x80555e4
 804c3f4:	08 
 804c3f5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c3fc:	e8 4f 88 00 00       	call   8054c50 <_logger>
 804c401:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c404:	c6 40 34 05          	mov    BYTE PTR [eax+0x34],0x5
 804c408:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c40b:	c6 40 35 00          	mov    BYTE PTR [eax+0x35],0x0
 804c40f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c412:	c6 40 36 00          	mov    BYTE PTR [eax+0x36],0x0
 804c416:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c419:	c6 40 37 01          	mov    BYTE PTR [eax+0x37],0x1
 804c41d:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804c420:	83 c1 04             	add    ecx,0x4
 804c423:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c426:	83 c0 34             	add    eax,0x34
 804c429:	8d 50 04             	lea    edx,[eax+0x4]
 804c42c:	8b 01                	mov    eax,DWORD PTR [ecx]
 804c42e:	89 02                	mov    DWORD PTR [edx],eax
 804c430:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804c433:	83 c1 02             	add    ecx,0x2
 804c436:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c439:	83 c0 34             	add    eax,0x34
 804c43c:	8d 50 08             	lea    edx,[eax+0x8]
 804c43f:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804c442:	66 89 02             	mov    WORD PTR [edx],ax
 804c445:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c448:	83 c2 34             	add    edx,0x34
 804c44b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c44e:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c454:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c457:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c45e:	00 00 00 
 804c461:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c464:	c7 80 3c 04 00 00 0a 	mov    DWORD PTR [eax+0x43c],0xa
 804c46b:	00 00 00 
 804c46e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c471:	0f b7 80 88 04 00 00 	movzx  eax,WORD PTR [eax+0x488]
 804c478:	66 85 c0             	test   ax,ax
 804c47b:	74 35                	je     804c4b2 <relay_reply+0x11c>
 804c47d:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804c480:	81 c1 88 04 00 00    	add    ecx,0x488
 804c486:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c489:	83 c2 34             	add    edx,0x34
 804c48c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c48f:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c495:	01 c2                	add    edx,eax
 804c497:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804c49a:	66 89 02             	mov    WORD PTR [edx],ax
 804c49d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4a0:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c4a6:	8d 50 02             	lea    edx,[eax+0x2]
 804c4a9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4ac:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804c4b2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4b5:	8b 80 84 04 00 00    	mov    eax,DWORD PTR [eax+0x484]
 804c4bb:	85 c0                	test   eax,eax
 804c4bd:	74 33                	je     804c4f2 <relay_reply+0x15c>
 804c4bf:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804c4c2:	81 c1 84 04 00 00    	add    ecx,0x484
 804c4c8:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c4cb:	83 c2 34             	add    edx,0x34
 804c4ce:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4d1:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c4d7:	01 c2                	add    edx,eax
 804c4d9:	8b 01                	mov    eax,DWORD PTR [ecx]
 804c4db:	89 02                	mov    DWORD PTR [edx],eax
 804c4dd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4e0:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c4e6:	8d 50 04             	lea    edx,[eax+0x4]
 804c4e9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4ec:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804c4f2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4f5:	c7 80 40 04 00 00 29 	mov    DWORD PTR [eax+0x440],0x804c229
 804c4fc:	c2 04 08 
 804c4ff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c502:	89 04 24             	mov    DWORD PTR [esp],eax
 804c505:	e8 ac f5 ff ff       	call   804bab6 <relay_conn_schedule_write>
 804c50a:	83 c4 24             	add    esp,0x24
 804c50d:	5b                   	pop    ebx
 804c50e:	5d                   	pop    ebp
 804c50f:	c3                   	ret

0804c510 <relay_process_request>:
 804c510:	55                   	push   ebp
 804c511:	89 e5                	mov    ebp,esp
 804c513:	83 ec 38             	sub    esp,0x38
 804c516:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [ebp-0x4],0xffffffff
 804c51d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c520:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c526:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c529:	0f b6 c0             	movzx  eax,al
 804c52c:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804c52f:	83 c2 01             	add    edx,0x1
 804c532:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c535:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c53b:	83 7d f0 05          	cmp    DWORD PTR [ebp-0x10],0x5
 804c53f:	74 45                	je     804c586 <relay_process_request+0x76>
 804c541:	81 7d f0 db 00 00 00 	cmp    DWORD PTR [ebp-0x10],0xdb
 804c548:	74 3c                	je     804c586 <relay_process_request+0x76>
 804c54a:	c7 44 24 10 79 00 00 	mov    DWORD PTR [esp+0x10],0x79
 804c551:	00 
 804c552:	c7 44 24 0c 09 56 05 	mov    DWORD PTR [esp+0xc],0x8055609
 804c559:	08 
 804c55a:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c561:	08 
 804c562:	c7 44 24 04 1f 56 05 	mov    DWORD PTR [esp+0x4],0x805561f
 804c569:	08 
 804c56a:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c571:	e8 da 86 00 00       	call   8054c50 <_logger>
 804c576:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c579:	89 04 24             	mov    DWORD PTR [esp],eax
 804c57c:	e8 db f5 ff ff       	call   804bb5c <relay_conn_close>
 804c581:	e9 39 02 00 00       	jmp    804c7bf <relay_process_request+0x2af>
 804c586:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c589:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c58f:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c592:	0f b6 c0             	movzx  eax,al
 804c595:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804c598:	83 c2 01             	add    edx,0x1
 804c59b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c59e:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c5a4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c5a7:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c5ad:	8d 50 01             	lea    edx,[eax+0x1]
 804c5b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c5b3:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c5b9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c5bc:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c5c2:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c5c5:	0f b6 c0             	movzx  eax,al
 804c5c8:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804c5cb:	83 c2 01             	add    edx,0x1
 804c5ce:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c5d1:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c5d7:	83 7d f8 01          	cmp    DWORD PTR [ebp-0x8],0x1
 804c5db:	74 3c                	je     804c619 <relay_process_request+0x109>
 804c5dd:	c7 44 24 10 82 00 00 	mov    DWORD PTR [esp+0x10],0x82
 804c5e4:	00 
 804c5e5:	c7 44 24 0c 09 56 05 	mov    DWORD PTR [esp+0xc],0x8055609
 804c5ec:	08 
 804c5ed:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c5f4:	08 
 804c5f5:	c7 44 24 04 1f 56 05 	mov    DWORD PTR [esp+0x4],0x805561f
 804c5fc:	08 
 804c5fd:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c604:	e8 47 86 00 00       	call   8054c50 <_logger>
 804c609:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c60c:	89 04 24             	mov    DWORD PTR [esp],eax
 804c60f:	e8 48 f5 ff ff       	call   804bb5c <relay_conn_close>
 804c614:	e9 a6 01 00 00       	jmp    804c7bf <relay_process_request+0x2af>
 804c619:	66 c7 45 e0 02 00    	mov    WORD PTR [ebp-0x20],0x2
 804c61f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c622:	8b 88 34 04 00 00    	mov    ecx,DWORD PTR [eax+0x434]
 804c628:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c62b:	8d 50 04             	lea    edx,[eax+0x4]
 804c62e:	8b 01                	mov    eax,DWORD PTR [ecx]
 804c630:	89 02                	mov    DWORD PTR [edx],eax
 804c632:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c635:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c63b:	8d 48 04             	lea    ecx,[eax+0x4]
 804c63e:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c641:	8d 50 02             	lea    edx,[eax+0x2]
 804c644:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804c647:	66 89 02             	mov    WORD PTR [edx],ax
 804c64a:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c64d:	83 c2 34             	add    edx,0x34
 804c650:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c653:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c659:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c65c:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c663:	00 00 00 
 804c666:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c669:	c7 80 3c 04 00 00 00 	mov    DWORD PTR [eax+0x43c],0x0
 804c670:	00 00 00 
 804c673:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c676:	c7 80 40 04 00 00 00 	mov    DWORD PTR [eax+0x440],0x0
 804c67d:	00 00 00 
 804c680:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c683:	83 c0 0c             	add    eax,0xc
 804c686:	89 04 24             	mov    DWORD PTR [esp],eax
 804c689:	e8 ba ca ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804c68e:	83 7d f4 05          	cmp    DWORD PTR [ebp-0xc],0x5
 804c692:	0f 87 85 00 00 00    	ja     804c71d <relay_process_request+0x20d>
 804c698:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804c69b:	01 c0                	add    eax,eax
 804c69d:	01 c0                	add    eax,eax
 804c69f:	8b 80 38 56 05 08    	mov    eax,DWORD PTR [eax+0x8055638]
 804c6a5:	ff e0                	jmp    eax
 804c6a7:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c6aa:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c6ae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6b1:	89 04 24             	mov    DWORD PTR [esp],eax
 804c6b4:	e8 57 0b 00 00       	call   804d210 <relay_do_tcp_connect>
 804c6b9:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c6bc:	e9 88 00 00 00       	jmp    804c749 <relay_process_request+0x239>
 804c6c1:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c6c4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c6c8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6cb:	89 04 24             	mov    DWORD PTR [esp],eax
 804c6ce:	e8 bd 0c 00 00       	call   804d390 <relay_do_tcp_bind>
 804c6d3:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c6d6:	eb 71                	jmp    804c749 <relay_process_request+0x239>
 804c6d8:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c6db:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c6df:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6e2:	89 04 24             	mov    DWORD PTR [esp],eax
 804c6e5:	e8 6a 0d 00 00       	call   804d454 <relay_do_udp_associate>
 804c6ea:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c6ed:	eb 5a                	jmp    804c749 <relay_process_request+0x239>
 804c6ef:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c6f2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c6f6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6f9:	89 04 24             	mov    DWORD PTR [esp],eax
 804c6fc:	e8 0c 13 00 00       	call   804da0d <relay_do_udp_bind2>
 804c701:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c704:	eb 43                	jmp    804c749 <relay_process_request+0x239>
 804c706:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c709:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c70d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c710:	89 04 24             	mov    DWORD PTR [esp],eax
 804c713:	e8 76 17 00 00       	call   804de8e <relay_do_udp_over_tcp>
 804c718:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c71b:	eb 2c                	jmp    804c749 <relay_process_request+0x239>
 804c71d:	c7 44 24 10 a2 00 00 	mov    DWORD PTR [esp+0x10],0xa2
 804c724:	00 
 804c725:	c7 44 24 0c 09 56 05 	mov    DWORD PTR [esp+0xc],0x8055609
 804c72c:	08 
 804c72d:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c734:	08 
 804c735:	c7 44 24 04 1f 56 05 	mov    DWORD PTR [esp+0x4],0x805561f
 804c73c:	08 
 804c73d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c744:	e8 07 85 00 00       	call   8054c50 <_logger>
 804c749:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804c74d:	79 47                	jns    804c796 <relay_process_request+0x286>
 804c74f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c752:	83 c0 0c             	add    eax,0xc
 804c755:	89 04 24             	mov    DWORD PTR [esp],eax
 804c758:	e8 db c8 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804c75d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c760:	89 04 24             	mov    DWORD PTR [esp],eax
 804c763:	e8 f4 f3 ff ff       	call   804bb5c <relay_conn_close>
 804c768:	c7 44 24 10 a9 00 00 	mov    DWORD PTR [esp+0x10],0xa9
 804c76f:	00 
 804c770:	c7 44 24 0c 09 56 05 	mov    DWORD PTR [esp+0xc],0x8055609
 804c777:	08 
 804c778:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c77f:	08 
 804c780:	c7 44 24 04 1f 56 05 	mov    DWORD PTR [esp+0x4],0x805561f
 804c787:	08 
 804c788:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c78f:	e8 bc 84 00 00       	call   8054c50 <_logger>
 804c794:	eb 29                	jmp    804c7bf <relay_process_request+0x2af>
 804c796:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c799:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804c79c:	89 42 28             	mov    DWORD PTR [edx+0x28],eax
 804c79f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7a2:	83 c0 0c             	add    eax,0xc
 804c7a5:	89 04 24             	mov    DWORD PTR [esp],eax
 804c7a8:	e8 8b c8 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804c7ad:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c7b0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c7b4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7b7:	89 04 24             	mov    DWORD PTR [esp],eax
 804c7ba:	e8 d7 fb ff ff       	call   804c396 <relay_reply>
 804c7bf:	c9                   	leave
 804c7c0:	c3                   	ret

0804c7c1 <relay_do_command>:
 804c7c1:	55                   	push   ebp
 804c7c2:	89 e5                	mov    ebp,esp
 804c7c4:	83 ec 08             	sub    esp,0x8
 804c7c7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7ca:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c7d1:	00 00 00 
 804c7d4:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c7d7:	83 c2 34             	add    edx,0x34
 804c7da:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7dd:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c7e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7e6:	c7 80 3c 04 00 00 0a 	mov    DWORD PTR [eax+0x43c],0xa
 804c7ed:	00 00 00 
 804c7f0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7f3:	c7 80 40 04 00 00 10 	mov    DWORD PTR [eax+0x440],0x804c510
 804c7fa:	c5 04 08 
 804c7fd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c800:	89 04 24             	mov    DWORD PTR [esp],eax
 804c803:	e8 08 f2 ff ff       	call   804ba10 <relay_conn_schedule_read>
 804c808:	c9                   	leave
 804c809:	c3                   	ret

0804c80a <simple_auth_final>:
 804c80a:	55                   	push   ebp
 804c80b:	89 e5                	mov    ebp,esp
 804c80d:	57                   	push   edi
 804c80e:	83 ec 54             	sub    esp,0x54
 804c811:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c814:	89 c7                	mov    edi,eax
 804c816:	fc                   	cld
 804c817:	ba 00 00 00 00       	mov    edx,0x0
 804c81c:	b8 0a 00 00 00       	mov    eax,0xa
 804c821:	89 c1                	mov    ecx,eax
 804c823:	89 d0                	mov    eax,edx
 804c825:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804c827:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c82a:	05 48 04 00 00       	add    eax,0x448
 804c82f:	89 c1                	mov    ecx,eax
 804c831:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c834:	8b 10                	mov    edx,DWORD PTR [eax]
 804c836:	c7 44 24 0c 28 00 00 	mov    DWORD PTR [esp+0xc],0x28
 804c83d:	00 
 804c83e:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c841:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804c845:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804c849:	89 14 24             	mov    DWORD PTR [esp],edx
 804c84c:	e8 19 61 00 00       	call   805296a <relay_srv_getpasswd>
 804c851:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804c854:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c857:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804c85b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804c85e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c862:	c7 44 24 10 c5 00 00 	mov    DWORD PTR [esp+0x10],0xc5
 804c869:	00 
 804c86a:	c7 44 24 0c 50 56 05 	mov    DWORD PTR [esp+0xc],0x8055650
 804c871:	08 
 804c872:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c879:	08 
 804c87a:	c7 44 24 04 64 56 05 	mov    DWORD PTR [esp+0x4],0x8055664
 804c881:	08 
 804c882:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c889:	e8 c2 83 00 00       	call   8054c50 <_logger>
 804c88e:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804c892:	79 0b                	jns    804c89f <simple_auth_final+0x95>
 804c894:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c897:	89 04 24             	mov    DWORD PTR [esp],eax
 804c89a:	e8 bd f2 ff ff       	call   804bb5c <relay_conn_close>
 804c89f:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804c8a3:	0f 8e c3 00 00 00    	jle    804c96c <simple_auth_final+0x162>
 804c8a9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8ac:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c8b2:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c8b5:	0f b6 c0             	movzx  eax,al
 804c8b8:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804c8bb:	83 c2 01             	add    edx,0x1
 804c8be:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8c1:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c8c7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8ca:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c8d0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804c8d3:	8d 04 02             	lea    eax,[edx+eax*1]
 804c8d6:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804c8d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8dc:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c8e2:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804c8e6:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c8e9:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c8ed:	c7 44 24 10 cd 00 00 	mov    DWORD PTR [esp+0x10],0xcd
 804c8f4:	00 
 804c8f5:	c7 44 24 0c 50 56 05 	mov    DWORD PTR [esp+0xc],0x8055650
 804c8fc:	08 
 804c8fd:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c904:	08 
 804c905:	c7 44 24 04 86 56 05 	mov    DWORD PTR [esp+0x4],0x8055686
 804c90c:	08 
 804c90d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c914:	e8 37 83 00 00       	call   8054c50 <_logger>
 804c919:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c91c:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c922:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c926:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c929:	89 04 24             	mov    DWORD PTR [esp],eax
 804c92c:	e8 07 c9 ff ff       	call   8049238 <strcmp@plt>
 804c931:	85 c0                	test   eax,eax
 804c933:	74 37                	je     804c96c <simple_auth_final+0x162>
 804c935:	c7 44 24 10 cf 00 00 	mov    DWORD PTR [esp+0x10],0xcf
 804c93c:	00 
 804c93d:	c7 44 24 0c 50 56 05 	mov    DWORD PTR [esp+0xc],0x8055650
 804c944:	08 
 804c945:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804c94c:	08 
 804c94d:	c7 44 24 04 a4 56 05 	mov    DWORD PTR [esp+0x4],0x80556a4
 804c954:	08 
 804c955:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c95c:	e8 ef 82 00 00       	call   8054c50 <_logger>
 804c961:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c964:	89 04 24             	mov    DWORD PTR [esp],eax
 804c967:	e8 f0 f1 ff ff       	call   804bb5c <relay_conn_close>
 804c96c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c96f:	c6 40 34 01          	mov    BYTE PTR [eax+0x34],0x1
 804c973:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c976:	c6 40 35 00          	mov    BYTE PTR [eax+0x35],0x0
 804c97a:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c97d:	83 c2 34             	add    edx,0x34
 804c980:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c983:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c989:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c98c:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c993:	00 00 00 
 804c996:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c999:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804c9a0:	00 00 00 
 804c9a3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c9a6:	c7 80 40 04 00 00 c1 	mov    DWORD PTR [eax+0x440],0x804c7c1
 804c9ad:	c7 04 08 
 804c9b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c9b3:	89 04 24             	mov    DWORD PTR [esp],eax
 804c9b6:	e8 fb f0 ff ff       	call   804bab6 <relay_conn_schedule_write>
 804c9bb:	83 c4 54             	add    esp,0x54
 804c9be:	5f                   	pop    edi
 804c9bf:	5d                   	pop    ebp
 804c9c0:	c3                   	ret

0804c9c1 <simple_auth_read_passwd>:
 804c9c1:	55                   	push   ebp
 804c9c2:	89 e5                	mov    ebp,esp
 804c9c4:	57                   	push   edi
 804c9c5:	56                   	push   esi
 804c9c6:	83 ec 20             	sub    esp,0x20
 804c9c9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c9cc:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c9d2:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c9d5:	3c 1e                	cmp    al,0x1e
 804c9d7:	77 14                	ja     804c9ed <simple_auth_read_passwd+0x2c>
 804c9d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c9dc:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c9e2:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c9e5:	0f b6 c0             	movzx  eax,al
 804c9e8:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804c9eb:	eb 07                	jmp    804c9f4 <simple_auth_read_passwd+0x33>
 804c9ed:	c7 45 e4 1e 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x1e
 804c9f4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804c9f7:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804c9fa:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 804c9fd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca00:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804ca06:	8d 50 01             	lea    edx,[eax+0x1]
 804ca09:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca0c:	05 48 04 00 00       	add    eax,0x448
 804ca11:	89 c7                	mov    edi,eax
 804ca13:	89 d6                	mov    esi,edx
 804ca15:	fc                   	cld
 804ca16:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804ca18:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca1b:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804ca21:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca24:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804ca2a:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ca2d:	0f b6 c0             	movzx  eax,al
 804ca30:	8d 04 02             	lea    eax,[edx+eax*1]
 804ca33:	8d 50 01             	lea    edx,[eax+0x1]
 804ca36:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca39:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804ca3f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca42:	c7 80 38 04 00 00 01 	mov    DWORD PTR [eax+0x438],0x1
 804ca49:	00 00 00 
 804ca4c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca4f:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804ca55:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ca58:	0f b6 d0             	movzx  edx,al
 804ca5b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca5e:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804ca64:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca67:	c7 80 40 04 00 00 0a 	mov    DWORD PTR [eax+0x440],0x804c80a
 804ca6e:	c8 04 08 
 804ca71:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca74:	89 04 24             	mov    DWORD PTR [esp],eax
 804ca77:	e8 94 ef ff ff       	call   804ba10 <relay_conn_schedule_read>
 804ca7c:	83 c4 20             	add    esp,0x20
 804ca7f:	5e                   	pop    esi
 804ca80:	5f                   	pop    edi
 804ca81:	5d                   	pop    ebp
 804ca82:	c3                   	ret

0804ca83 <simple_auth_read_user>:
 804ca83:	55                   	push   ebp
 804ca84:	89 e5                	mov    ebp,esp
 804ca86:	83 ec 18             	sub    esp,0x18
 804ca89:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca8c:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804ca92:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804ca95:	3c 01                	cmp    al,0x1
 804ca97:	0f 95 c1             	setne  cl
 804ca9a:	83 c2 01             	add    edx,0x1
 804ca9d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804caa0:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804caa6:	84 c9                	test   cl,cl
 804caa8:	74 39                	je     804cae3 <simple_auth_read_user+0x60>
 804caaa:	c7 44 24 10 f1 00 00 	mov    DWORD PTR [esp+0x10],0xf1
 804cab1:	00 
 804cab2:	c7 44 24 0c c9 56 05 	mov    DWORD PTR [esp+0xc],0x80556c9
 804cab9:	08 
 804caba:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804cac1:	08 
 804cac2:	c7 44 24 04 1f 56 05 	mov    DWORD PTR [esp+0x4],0x805561f
 804cac9:	08 
 804caca:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804cad1:	e8 7a 81 00 00       	call   8054c50 <_logger>
 804cad6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cad9:	89 04 24             	mov    DWORD PTR [esp],eax
 804cadc:	e8 7b f0 ff ff       	call   804bb5c <relay_conn_close>
 804cae1:	eb 52                	jmp    804cb35 <simple_auth_read_user+0xb2>
 804cae3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cae6:	c7 80 38 04 00 00 01 	mov    DWORD PTR [eax+0x438],0x1
 804caed:	00 00 00 
 804caf0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804caf3:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804caf9:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cafc:	0f b6 d0             	movzx  edx,al
 804caff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb02:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804cb08:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb0b:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804cb11:	8d 50 01             	lea    edx,[eax+0x1]
 804cb14:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb17:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804cb1d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb20:	c7 80 40 04 00 00 c1 	mov    DWORD PTR [eax+0x440],0x804c9c1
 804cb27:	c9 04 08 
 804cb2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb2d:	89 04 24             	mov    DWORD PTR [esp],eax
 804cb30:	e8 db ee ff ff       	call   804ba10 <relay_conn_schedule_read>
 804cb35:	c9                   	leave
 804cb36:	c3                   	ret

0804cb37 <do_simple_auth>:
 804cb37:	55                   	push   ebp
 804cb38:	89 e5                	mov    ebp,esp
 804cb3a:	83 ec 08             	sub    esp,0x8
 804cb3d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb40:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804cb47:	00 00 00 
 804cb4a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb4d:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804cb54:	00 00 00 
 804cb57:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804cb5a:	83 c2 34             	add    edx,0x34
 804cb5d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb60:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cb66:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb69:	c7 80 40 04 00 00 83 	mov    DWORD PTR [eax+0x440],0x804ca83
 804cb70:	ca 04 08 
 804cb73:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb76:	89 04 24             	mov    DWORD PTR [esp],eax
 804cb79:	e8 92 ee ff ff       	call   804ba10 <relay_conn_schedule_read>
 804cb7e:	c9                   	leave
 804cb7f:	c3                   	ret

0804cb80 <dbl_auth_final>:
 804cb80:	55                   	push   ebp
 804cb81:	89 e5                	mov    ebp,esp
 804cb83:	57                   	push   edi
 804cb84:	56                   	push   esi
 804cb85:	81 ec d0 00 00 00    	sub    esp,0xd0
 804cb8b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb8e:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cb94:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cb97:	3c 1e                	cmp    al,0x1e
 804cb99:	77 17                	ja     804cbb2 <dbl_auth_final+0x32>
 804cb9b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb9e:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cba4:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cba7:	0f b6 c0             	movzx  eax,al
 804cbaa:	89 85 54 ff ff ff    	mov    DWORD PTR [ebp-0xac],eax
 804cbb0:	eb 0a                	jmp    804cbbc <dbl_auth_final+0x3c>
 804cbb2:	c7 85 54 ff ff ff 1e 	mov    DWORD PTR [ebp-0xac],0x1e
 804cbb9:	00 00 00 
 804cbbc:	8b 85 54 ff ff ff    	mov    eax,DWORD PTR [ebp-0xac]
 804cbc2:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804cbc5:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 804cbc8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cbcb:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cbd1:	8d 50 01             	lea    edx,[eax+0x1]
 804cbd4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cbd7:	05 48 04 00 00       	add    eax,0x448
 804cbdc:	89 c7                	mov    edi,eax
 804cbde:	89 d6                	mov    esi,edx
 804cbe0:	fc                   	cld
 804cbe1:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804cbe3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cbe6:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804cbec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cbef:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cbf5:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cbf8:	0f b6 c0             	movzx  eax,al
 804cbfb:	8d 04 02             	lea    eax,[edx+eax*1]
 804cbfe:	8d 50 01             	lea    edx,[eax+0x1]
 804cc01:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc04:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cc0a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc0d:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cc13:	8d 55 e8             	lea    edx,[ebp-0x18]
 804cc16:	8b 00                	mov    eax,DWORD PTR [eax]
 804cc18:	89 02                	mov    DWORD PTR [edx],eax
 804cc1a:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804cc1d:	89 04 24             	mov    DWORD PTR [esp],eax
 804cc20:	e8 23 c3 ff ff       	call   8048f48 <ntohl@plt>
 804cc25:	89 c2                	mov    edx,eax
 804cc27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc2a:	89 90 68 04 00 00    	mov    DWORD PTR [eax+0x468],edx
 804cc30:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc33:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cc39:	8d 50 04             	lea    edx,[eax+0x4]
 804cc3c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc3f:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cc45:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cc48:	89 c2                	mov    edx,eax
 804cc4a:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804cc50:	01 d0                	add    eax,edx
 804cc52:	83 c0 04             	add    eax,0x4
 804cc55:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804cc58:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 804cc5b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc5e:	05 48 04 00 00       	add    eax,0x448
 804cc63:	89 c2                	mov    edx,eax
 804cc65:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc68:	8b 00                	mov    eax,DWORD PTR [eax]
 804cc6a:	c7 44 24 0c 28 00 00 	mov    DWORD PTR [esp+0xc],0x28
 804cc71:	00 
 804cc72:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804cc76:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804cc7a:	89 04 24             	mov    DWORD PTR [esp],eax
 804cc7d:	e8 e8 5c 00 00       	call   805296a <relay_srv_getpasswd>
 804cc82:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804cc85:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804cc89:	79 10                	jns    804cc9b <dbl_auth_final+0x11b>
 804cc8b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc8e:	89 04 24             	mov    DWORD PTR [esp],eax
 804cc91:	e8 c6 ee ff ff       	call   804bb5c <relay_conn_close>
 804cc96:	e9 5d 01 00 00       	jmp    804cdf8 <dbl_auth_final+0x278>
 804cc9b:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804cc9f:	0f 8e 04 01 00 00    	jle    804cda9 <dbl_auth_final+0x229>
 804cca5:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804ccab:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804ccae:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 804ccb1:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ccb4:	81 c2 48 04 00 00    	add    edx,0x448
 804ccba:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ccbd:	89 c7                	mov    edi,eax
 804ccbf:	89 d6                	mov    esi,edx
 804ccc1:	fc                   	cld
 804ccc2:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804ccc4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ccc7:	01 45 f4             	add    DWORD PTR [ebp-0xc],eax
 804ccca:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804cccd:	8d 45 e8             	lea    eax,[ebp-0x18]
 804ccd0:	8b 00                	mov    eax,DWORD PTR [eax]
 804ccd2:	89 02                	mov    DWORD PTR [edx],eax
 804ccd4:	83 45 f4 04          	add    DWORD PTR [ebp-0xc],0x4
 804ccd8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ccdb:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804cce0:	89 85 50 ff ff ff    	mov    DWORD PTR [ebp-0xb0],eax
 804cce6:	b8 00 00 00 00       	mov    eax,0x0
 804cceb:	fc                   	cld
 804ccec:	8b bd 50 ff ff ff    	mov    edi,DWORD PTR [ebp-0xb0]
 804ccf2:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ccf4:	89 c8                	mov    eax,ecx
 804ccf6:	f7 d0                	not    eax
 804ccf8:	83 e8 01             	sub    eax,0x1
 804ccfb:	01 45 f4             	add    DWORD PTR [ebp-0xc],eax
 804ccfe:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804cd01:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804cd07:	29 c2                	sub    edx,eax
 804cd09:	8d 85 58 ff ff ff    	lea    eax,[ebp-0xa8]
 804cd0f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804cd13:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804cd17:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804cd1d:	89 04 24             	mov    DWORD PTR [esp],eax
 804cd20:	e8 ab ec ff ff       	call   804b9d0 <MD5>
 804cd25:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd28:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cd2e:	8d 95 58 ff ff ff    	lea    edx,[ebp-0xa8]
 804cd34:	89 85 4c ff ff ff    	mov    DWORD PTR [ebp-0xb4],eax
 804cd3a:	89 95 48 ff ff ff    	mov    DWORD PTR [ebp-0xb8],edx
 804cd40:	c7 85 44 ff ff ff 10 	mov    DWORD PTR [ebp-0xbc],0x10
 804cd47:	00 00 00 
 804cd4a:	fc                   	cld
 804cd4b:	8b b5 4c ff ff ff    	mov    esi,DWORD PTR [ebp-0xb4]
 804cd51:	8b bd 48 ff ff ff    	mov    edi,DWORD PTR [ebp-0xb8]
 804cd57:	8b 8d 44 ff ff ff    	mov    ecx,DWORD PTR [ebp-0xbc]
 804cd5d:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804cd5f:	0f 97 c2             	seta   dl
 804cd62:	0f 92 c0             	setb   al
 804cd65:	89 d1                	mov    ecx,edx
 804cd67:	28 c1                	sub    cl,al
 804cd69:	89 c8                	mov    eax,ecx
 804cd6b:	0f be c0             	movsx  eax,al
 804cd6e:	85 c0                	test   eax,eax
 804cd70:	74 37                	je     804cda9 <dbl_auth_final+0x229>
 804cd72:	c7 44 24 10 2c 01 00 	mov    DWORD PTR [esp+0x10],0x12c
 804cd79:	00 
 804cd7a:	c7 44 24 0c df 56 05 	mov    DWORD PTR [esp+0xc],0x80556df
 804cd81:	08 
 804cd82:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804cd89:	08 
 804cd8a:	c7 44 24 04 f0 56 05 	mov    DWORD PTR [esp+0x4],0x80556f0
 804cd91:	08 
 804cd92:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804cd99:	e8 b2 7e 00 00       	call   8054c50 <_logger>
 804cd9e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cda1:	89 04 24             	mov    DWORD PTR [esp],eax
 804cda4:	e8 b3 ed ff ff       	call   804bb5c <relay_conn_close>
 804cda9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdac:	c6 40 34 01          	mov    BYTE PTR [eax+0x34],0x1
 804cdb0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdb3:	c6 40 35 00          	mov    BYTE PTR [eax+0x35],0x0
 804cdb7:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804cdba:	83 c2 34             	add    edx,0x34
 804cdbd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdc0:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cdc6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdc9:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804cdd0:	00 00 00 
 804cdd3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdd6:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804cddd:	00 00 00 
 804cde0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cde3:	c7 80 40 04 00 00 c1 	mov    DWORD PTR [eax+0x440],0x804c7c1
 804cdea:	c7 04 08 
 804cded:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdf0:	89 04 24             	mov    DWORD PTR [esp],eax
 804cdf3:	e8 be ec ff ff       	call   804bab6 <relay_conn_schedule_write>
 804cdf8:	81 c4 d0 00 00 00    	add    esp,0xd0
 804cdfe:	5e                   	pop    esi
 804cdff:	5f                   	pop    edi
 804ce00:	5d                   	pop    ebp
 804ce01:	c3                   	ret

0804ce02 <dbl_auth_read_data>:
 804ce02:	55                   	push   ebp
 804ce03:	89 e5                	mov    ebp,esp
 804ce05:	83 ec 08             	sub    esp,0x8
 804ce08:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce0b:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804ce11:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804ce14:	3c 01                	cmp    al,0x1
 804ce16:	0f 95 c1             	setne  cl
 804ce19:	83 c2 01             	add    edx,0x1
 804ce1c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce1f:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804ce25:	84 c9                	test   cl,cl
 804ce27:	74 0d                	je     804ce36 <dbl_auth_read_data+0x34>
 804ce29:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce2c:	89 04 24             	mov    DWORD PTR [esp],eax
 804ce2f:	e8 28 ed ff ff       	call   804bb5c <relay_conn_close>
 804ce34:	eb 52                	jmp    804ce88 <dbl_auth_read_data+0x86>
 804ce36:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce39:	c7 80 38 04 00 00 01 	mov    DWORD PTR [eax+0x438],0x1
 804ce40:	00 00 00 
 804ce43:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce46:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804ce4c:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ce4f:	0f b6 d0             	movzx  edx,al
 804ce52:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce55:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804ce5b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce5e:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ce64:	8d 50 14             	lea    edx,[eax+0x14]
 804ce67:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce6a:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804ce70:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce73:	c7 80 40 04 00 00 80 	mov    DWORD PTR [eax+0x440],0x804cb80
 804ce7a:	cb 04 08 
 804ce7d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce80:	89 04 24             	mov    DWORD PTR [esp],eax
 804ce83:	e8 88 eb ff ff       	call   804ba10 <relay_conn_schedule_read>
 804ce88:	c9                   	leave
 804ce89:	c3                   	ret

0804ce8a <do_dbl_auth>:
 804ce8a:	55                   	push   ebp
 804ce8b:	89 e5                	mov    ebp,esp
 804ce8d:	83 ec 08             	sub    esp,0x8
 804ce90:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce93:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804ce9a:	00 00 00 
 804ce9d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cea0:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804cea7:	00 00 00 
 804ceaa:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804cead:	83 c2 34             	add    edx,0x34
 804ceb0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ceb3:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804ceb9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cebc:	c7 80 40 04 00 00 02 	mov    DWORD PTR [eax+0x440],0x804ce02
 804cec3:	ce 04 08 
 804cec6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cec9:	89 04 24             	mov    DWORD PTR [esp],eax
 804cecc:	e8 3f eb ff ff       	call   804ba10 <relay_conn_schedule_read>
 804ced1:	c9                   	leave
 804ced2:	c3                   	ret

0804ced3 <relay_select_auth>:
 804ced3:	55                   	push   ebp
 804ced4:	89 e5                	mov    ebp,esp
 804ced6:	83 ec 38             	sub    esp,0x38
 804ced9:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804cee0:	e9 9a 00 00 00       	jmp    804cf7f <relay_select_auth+0xac>
 804cee5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cee8:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804ceee:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804cef1:	8d 04 02             	lea    eax,[edx+eax*1]
 804cef4:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cef7:	0f b6 d0             	movzx  edx,al
 804cefa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cefd:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804cf00:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804cf04:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804cf08:	c7 44 24 10 5c 01 00 	mov    DWORD PTR [esp+0x10],0x15c
 804cf0f:	00 
 804cf10:	c7 44 24 0c 16 57 05 	mov    DWORD PTR [esp+0xc],0x8055716
 804cf17:	08 
 804cf18:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804cf1f:	08 
 804cf20:	c7 44 24 04 28 57 05 	mov    DWORD PTR [esp+0x4],0x8055728
 804cf27:	08 
 804cf28:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804cf2f:	e8 1c 7d 00 00       	call   8054c50 <_logger>
 804cf34:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cf37:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804cf3d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804cf40:	8d 04 02             	lea    eax,[edx+eax*1]
 804cf43:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cf46:	0f b6 c0             	movzx  eax,al
 804cf49:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804cf4c:	83 7d ec 02          	cmp    DWORD PTR [ebp-0x14],0x2
 804cf50:	74 0b                	je     804cf5d <relay_select_auth+0x8a>
 804cf52:	81 7d ec db 00 00 00 	cmp    DWORD PTR [ebp-0x14],0xdb
 804cf59:	74 11                	je     804cf6c <relay_select_auth+0x99>
 804cf5b:	eb 1e                	jmp    804cf7b <relay_select_auth+0xa8>
 804cf5d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cf60:	c7 80 40 04 00 00 37 	mov    DWORD PTR [eax+0x440],0x804cb37
 804cf67:	cb 04 08 
 804cf6a:	eb 25                	jmp    804cf91 <relay_select_auth+0xbe>
 804cf6c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cf6f:	c7 80 40 04 00 00 8a 	mov    DWORD PTR [eax+0x440],0x804ce8a
 804cf76:	ce 04 08 
 804cf79:	eb 16                	jmp    804cf91 <relay_select_auth+0xbe>
 804cf7b:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804cf7f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cf82:	8b 80 44 04 00 00    	mov    eax,DWORD PTR [eax+0x444]
 804cf88:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804cf8b:	0f 8f 54 ff ff ff    	jg     804cee5 <relay_select_auth+0x12>
 804cf91:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cf94:	8b 80 44 04 00 00    	mov    eax,DWORD PTR [eax+0x444]
 804cf9a:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804cf9d:	7f 16                	jg     804cfb5 <relay_select_auth+0xe2>
 804cf9f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cfa2:	c6 40 35 ff          	mov    BYTE PTR [eax+0x35],0xff
 804cfa6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cfa9:	c7 80 40 04 00 00 c4 	mov    DWORD PTR [eax+0x440],0x804c0c4
 804cfb0:	c0 04 08 
 804cfb3:	eb 18                	jmp    804cfcd <relay_select_auth+0xfa>
 804cfb5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cfb8:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804cfbe:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804cfc1:	8d 04 02             	lea    eax,[edx+eax*1]
 804cfc4:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804cfc7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cfca:	88 50 35             	mov    BYTE PTR [eax+0x35],dl
 804cfcd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cfd0:	8b 80 44 04 00 00    	mov    eax,DWORD PTR [eax+0x444]
 804cfd6:	83 f8 15             	cmp    eax,0x15
 804cfd9:	0f 8e 10 01 00 00    	jle    804d0ef <relay_select_auth+0x21c>
 804cfdf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cfe2:	05 8a 04 00 00       	add    eax,0x48a
 804cfe7:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804cfed:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804cff4:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804cffb:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 804d002:	66 c7 40 10 00 00    	mov    WORD PTR [eax+0x10],0x0
 804d008:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d00b:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804d011:	8d 50 01             	lea    edx,[eax+0x1]
 804d014:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d017:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804d01d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d020:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804d026:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804d029:	81 c1 8a 04 00 00    	add    ecx,0x48a
 804d02f:	8b 02                	mov    eax,DWORD PTR [edx]
 804d031:	89 01                	mov    DWORD PTR [ecx],eax
 804d033:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 804d036:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 804d039:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 804d03c:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 804d03f:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 804d042:	89 41 0c             	mov    DWORD PTR [ecx+0xc],eax
 804d045:	0f b6 42 10          	movzx  eax,BYTE PTR [edx+0x10]
 804d049:	88 41 10             	mov    BYTE PTR [ecx+0x10],al
 804d04c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d04f:	81 c2 8a 04 00 00    	add    edx,0x48a
 804d055:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d058:	8b 00                	mov    eax,DWORD PTR [eax]
 804d05a:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d05e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d061:	e8 81 59 00 00       	call   80529e7 <relay_srv_tsm_get>
 804d066:	89 c2                	mov    edx,eax
 804d068:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d06b:	89 90 9c 04 00 00    	mov    DWORD PTR [eax+0x49c],edx
 804d071:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d074:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804d07a:	8d 50 11             	lea    edx,[eax+0x11]
 804d07d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d080:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804d086:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d089:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804d08f:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d092:	81 c2 a0 04 00 00    	add    edx,0x4a0
 804d098:	8b 00                	mov    eax,DWORD PTR [eax]
 804d09a:	89 02                	mov    DWORD PTR [edx],eax
 804d09c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d09f:	8b 88 9c 04 00 00    	mov    ecx,DWORD PTR [eax+0x49c]
 804d0a5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d0a8:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804d0ae:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d0b1:	81 c2 8a 04 00 00    	add    edx,0x48a
 804d0b7:	89 4c 24 1c          	mov    DWORD PTR [esp+0x1c],ecx
 804d0bb:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804d0bf:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804d0c3:	c7 44 24 10 76 01 00 	mov    DWORD PTR [esp+0x10],0x176
 804d0ca:	00 
 804d0cb:	c7 44 24 0c 16 57 05 	mov    DWORD PTR [esp+0xc],0x8055716
 804d0d2:	08 
 804d0d3:	c7 44 24 08 34 55 05 	mov    DWORD PTR [esp+0x8],0x8055534
 804d0da:	08 
 804d0db:	c7 44 24 04 50 57 05 	mov    DWORD PTR [esp+0x4],0x8055750
 804d0e2:	08 
 804d0e3:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d0ea:	e8 61 7b 00 00       	call   8054c50 <_logger>
 804d0ef:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d0f2:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804d0f9:	00 00 00 
 804d0fc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d0ff:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804d106:	00 00 00 
 804d109:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d10c:	83 c2 34             	add    edx,0x34
 804d10f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d112:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804d118:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d11b:	89 04 24             	mov    DWORD PTR [esp],eax
 804d11e:	e8 93 e9 ff ff       	call   804bab6 <relay_conn_schedule_write>
 804d123:	c9                   	leave
 804d124:	c3                   	ret

0804d125 <relay_initiate>:
 804d125:	55                   	push   ebp
 804d126:	89 e5                	mov    ebp,esp
 804d128:	83 ec 08             	sub    esp,0x8
 804d12b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d12e:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804d134:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d137:	3c 05                	cmp    al,0x5
 804d139:	74 1d                	je     804d158 <relay_initiate+0x33>
 804d13b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d13e:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804d144:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d147:	3c db                	cmp    al,0xdb
 804d149:	74 0d                	je     804d158 <relay_initiate+0x33>
 804d14b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d14e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d151:	e8 06 ea ff ff       	call   804bb5c <relay_conn_close>
 804d156:	eb 70                	jmp    804d1c8 <relay_initiate+0xa3>
 804d158:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d15b:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804d161:	8d 50 01             	lea    edx,[eax+0x1]
 804d164:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d167:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804d16d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d170:	8b 88 34 04 00 00    	mov    ecx,DWORD PTR [eax+0x434]
 804d176:	0f b6 01             	movzx  eax,BYTE PTR [ecx]
 804d179:	0f b6 d0             	movzx  edx,al
 804d17c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d17f:	89 90 44 04 00 00    	mov    DWORD PTR [eax+0x444],edx
 804d185:	8d 51 01             	lea    edx,[ecx+0x1]
 804d188:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d18b:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804d191:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d194:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804d19b:	00 00 00 
 804d19e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d1a1:	8b 90 44 04 00 00    	mov    edx,DWORD PTR [eax+0x444]
 804d1a7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d1aa:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804d1b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d1b3:	c7 80 40 04 00 00 d3 	mov    DWORD PTR [eax+0x440],0x804ced3
 804d1ba:	ce 04 08 
 804d1bd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d1c0:	89 04 24             	mov    DWORD PTR [esp],eax
 804d1c3:	e8 48 e8 ff ff       	call   804ba10 <relay_conn_schedule_read>
 804d1c8:	c9                   	leave
 804d1c9:	c3                   	ret

0804d1ca <relay_init>:
 804d1ca:	55                   	push   ebp
 804d1cb:	89 e5                	mov    ebp,esp
 804d1cd:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d1d0:	83 c2 34             	add    edx,0x34
 804d1d3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d1d6:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804d1dc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d1df:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804d1e6:	00 00 00 
 804d1e9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d1ec:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804d1f3:	00 00 00 
 804d1f6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d1f9:	c7 80 40 04 00 00 25 	mov    DWORD PTR [eax+0x440],0x804d125
 804d200:	d1 04 08 
 804d203:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d206:	c7 40 24 01 00 00 00 	mov    DWORD PTR [eax+0x24],0x1
 804d20d:	5d                   	pop    ebp
 804d20e:	c3                   	ret
 804d20f:	90                   	nop

0804d210 <relay_do_tcp_connect>:
 804d210:	55                   	push   ebp
 804d211:	89 e5                	mov    ebp,esp
 804d213:	83 ec 38             	sub    esp,0x38
 804d216:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d219:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804d21c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d21f:	8b 00                	mov    eax,DWORD PTR [eax]
 804d221:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d225:	89 04 24             	mov    DWORD PTR [esp],eax
 804d228:	e8 4b 12 00 00       	call   804e478 <relay_srv_check_dest_ip>
 804d22d:	85 c0                	test   eax,eax
 804d22f:	75 4a                	jne    804d27b <relay_do_tcp_connect+0x6b>
 804d231:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d234:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d237:	89 04 24             	mov    DWORD PTR [esp],eax
 804d23a:	e8 e9 bb ff ff       	call   8048e28 <inet_ntoa@plt>
 804d23f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d243:	c7 44 24 10 16 00 00 	mov    DWORD PTR [esp+0x10],0x16
 804d24a:	00 
 804d24b:	c7 44 24 0c 84 57 05 	mov    DWORD PTR [esp+0xc],0x8055784
 804d252:	08 
 804d253:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d25a:	08 
 804d25b:	c7 44 24 04 a8 57 05 	mov    DWORD PTR [esp+0x4],0x80557a8
 804d262:	08 
 804d263:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d26a:	e8 e1 79 00 00       	call   8054c50 <_logger>
 804d26f:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804d276:	e9 10 01 00 00       	jmp    804d38b <relay_do_tcp_connect+0x17b>
 804d27b:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804d282:	00 
 804d283:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804d28a:	00 
 804d28b:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804d292:	e8 51 bd ff ff       	call   8048fe8 <socket@plt>
 804d297:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804d29a:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804d29e:	79 38                	jns    804d2d8 <relay_do_tcp_connect+0xc8>
 804d2a0:	c7 44 24 10 1b 00 00 	mov    DWORD PTR [esp+0x10],0x1b
 804d2a7:	00 
 804d2a8:	c7 44 24 0c 84 57 05 	mov    DWORD PTR [esp+0xc],0x8055784
 804d2af:	08 
 804d2b0:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d2b7:	08 
 804d2b8:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804d2bf:	08 
 804d2c0:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d2c7:	e8 84 79 00 00       	call   8054c50 <_logger>
 804d2cc:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804d2d3:	e9 b3 00 00 00       	jmp    804d38b <relay_do_tcp_connect+0x17b>
 804d2d8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d2db:	89 04 24             	mov    DWORD PTR [esp],eax
 804d2de:	e8 35 ec ff ff       	call   804bf18 <set_tcp_options>
 804d2e3:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d2e6:	89 04 24             	mov    DWORD PTR [esp],eax
 804d2e9:	e8 e2 79 00 00       	call   8054cd0 <setnonblock>
 804d2ee:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d2f1:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d2f8:	00 
 804d2f9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d2fd:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d300:	89 04 24             	mov    DWORD PTR [esp],eax
 804d303:	e8 d0 ba ff ff       	call   8048dd8 <connect@plt>
 804d308:	85 c0                	test   eax,eax
 804d30a:	79 4c                	jns    804d358 <relay_do_tcp_connect+0x148>
 804d30c:	e8 97 ba ff ff       	call   8048da8 <__errno_location@plt>
 804d311:	8b 00                	mov    eax,DWORD PTR [eax]
 804d313:	83 f8 73             	cmp    eax,0x73
 804d316:	74 40                	je     804d358 <relay_do_tcp_connect+0x148>
 804d318:	c7 44 24 10 23 00 00 	mov    DWORD PTR [esp+0x10],0x23
 804d31f:	00 
 804d320:	c7 44 24 0c 84 57 05 	mov    DWORD PTR [esp+0xc],0x8055784
 804d327:	08 
 804d328:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d32f:	08 
 804d330:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804d337:	08 
 804d338:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d33f:	e8 0c 79 00 00       	call   8054c50 <_logger>
 804d344:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d347:	89 04 24             	mov    DWORD PTR [esp],eax
 804d34a:	e8 a9 bd ff ff       	call   80490f8 <close@plt>
 804d34f:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804d356:	eb 33                	jmp    804d38b <relay_do_tcp_connect+0x17b>
 804d358:	c7 45 f8 10 00 00 00 	mov    DWORD PTR [ebp-0x8],0x10
 804d35f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d362:	8d 45 f8             	lea    eax,[ebp-0x8]
 804d365:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d369:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d36d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d370:	89 04 24             	mov    DWORD PTR [esp],eax
 804d373:	e8 80 ba ff ff       	call   8048df8 <getsockname@plt>
 804d378:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d37b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d37e:	89 82 ac 04 00 00    	mov    DWORD PTR [edx+0x4ac],eax
 804d384:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804d38b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d38e:	c9                   	leave
 804d38f:	c3                   	ret

0804d390 <relay_do_tcp_bind>:
 804d390:	55                   	push   ebp
 804d391:	89 e5                	mov    ebp,esp
 804d393:	53                   	push   ebx
 804d394:	83 ec 34             	sub    esp,0x34
 804d397:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d39a:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804d39d:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804d3a4:	e8 3f be ff ff       	call   80491e8 <htonl@plt>
 804d3a9:	39 c3                	cmp    ebx,eax
 804d3ab:	75 39                	jne    804d3e6 <relay_do_tcp_bind+0x56>
 804d3ad:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 804d3b4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d3b7:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d3bb:	66 89 45 fa          	mov    WORD PTR [ebp-0x6],ax
 804d3bf:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d3c2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d3c5:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804d3c8:	8d 45 f0             	lea    eax,[ebp-0x10]
 804d3cb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d3cf:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d3d3:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804d3d6:	e8 1d ba ff ff       	call   8048df8 <getsockname@plt>
 804d3db:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d3de:	0f b7 45 fa          	movzx  eax,WORD PTR [ebp-0x6]
 804d3e2:	66 89 42 02          	mov    WORD PTR [edx+0x2],ax
 804d3e6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d3e9:	8b 10                	mov    edx,DWORD PTR [eax]
 804d3eb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d3ee:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d3f2:	89 14 24             	mov    DWORD PTR [esp],edx
 804d3f5:	e8 70 13 00 00       	call   804e76a <relay_srv_listener_get>
 804d3fa:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804d3fd:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804d401:	75 35                	jne    804d438 <relay_do_tcp_bind+0xa8>
 804d403:	c7 44 24 10 45 00 00 	mov    DWORD PTR [esp+0x10],0x45
 804d40a:	00 
 804d40b:	c7 44 24 0c e8 57 05 	mov    DWORD PTR [esp+0xc],0x80557e8
 804d412:	08 
 804d413:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d41a:	08 
 804d41b:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804d422:	08 
 804d423:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d42a:	e8 21 78 00 00       	call   8054c50 <_logger>
 804d42f:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804d436:	eb 13                	jmp    804d44b <relay_do_tcp_bind+0xbb>
 804d438:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d43b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d43e:	89 82 a4 04 00 00    	mov    DWORD PTR [edx+0x4a4],eax
 804d444:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804d44b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d44e:	83 c4 34             	add    esp,0x34
 804d451:	5b                   	pop    ebx
 804d452:	5d                   	pop    ebp
 804d453:	c3                   	ret

0804d454 <relay_do_udp_associate>:
 804d454:	55                   	push   ebp
 804d455:	89 e5                	mov    ebp,esp
 804d457:	53                   	push   ebx
 804d458:	83 ec 44             	sub    esp,0x44
 804d45b:	c7 45 e0 10 00 00 00 	mov    DWORD PTR [ebp-0x20],0x10
 804d462:	c7 45 ec 64 00 00 00 	mov    DWORD PTR [ebp-0x14],0x64
 804d469:	c7 45 f4 64 00 00 00 	mov    DWORD PTR [ebp-0xc],0x64
 804d470:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d473:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d477:	66 85 c0             	test   ax,ax
 804d47a:	74 62                	je     804d4de <relay_do_udp_associate+0x8a>
 804d47c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d47f:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d483:	0f b7 c0             	movzx  eax,ax
 804d486:	89 04 24             	mov    DWORD PTR [esp],eax
 804d489:	e8 ca bb ff ff       	call   8049058 <ntohs@plt>
 804d48e:	0f b7 d0             	movzx  edx,ax
 804d491:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d494:	8b 00                	mov    eax,DWORD PTR [eax]
 804d496:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d49a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d49d:	e8 5d 0f 00 00       	call   804e3ff <relay_srv_check_udp_port_range>
 804d4a2:	85 c0                	test   eax,eax
 804d4a4:	75 38                	jne    804d4de <relay_do_udp_associate+0x8a>
 804d4a6:	c7 44 24 10 56 00 00 	mov    DWORD PTR [esp+0x10],0x56
 804d4ad:	00 
 804d4ae:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d4b5:	08 
 804d4b6:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d4bd:	08 
 804d4be:	c7 44 24 04 14 58 05 	mov    DWORD PTR [esp+0x4],0x8055814
 804d4c5:	08 
 804d4c6:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d4cd:	e8 7e 77 00 00       	call   8054c50 <_logger>
 804d4d2:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d4d9:	e9 26 05 00 00       	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d4de:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 804d4e5:	00 
 804d4e6:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804d4ed:	00 
 804d4ee:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804d4f5:	e8 ee ba ff ff       	call   8048fe8 <socket@plt>
 804d4fa:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804d4fd:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804d501:	79 38                	jns    804d53b <relay_do_udp_associate+0xe7>
 804d503:	c7 44 24 10 5c 00 00 	mov    DWORD PTR [esp+0x10],0x5c
 804d50a:	00 
 804d50b:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d512:	08 
 804d513:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d51a:	08 
 804d51b:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804d522:	08 
 804d523:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d52a:	e8 21 77 00 00       	call   8054c50 <_logger>
 804d52f:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d536:	e9 c9 04 00 00       	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d53b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d53e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d541:	e8 8a 77 00 00       	call   8054cd0 <setnonblock>
 804d546:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d549:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d54d:	66 85 c0             	test   ax,ax
 804d550:	0f 85 6c 01 00 00    	jne    804d6c2 <relay_do_udp_associate+0x26e>
 804d556:	e9 e1 00 00 00       	jmp    804d63c <relay_do_udp_associate+0x1e8>
 804d55b:	e8 d8 b8 ff ff       	call   8048e38 <random@plt>
 804d560:	25 ff ff 00 00       	and    eax,0xffff
 804d565:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804d568:	81 7d f8 cf 07 00 00 	cmp    DWORD PTR [ebp-0x8],0x7cf
 804d56f:	7f 07                	jg     804d578 <relay_do_udp_associate+0x124>
 804d571:	81 45 f8 d0 07 00 00 	add    DWORD PTR [ebp-0x8],0x7d0
 804d578:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d57b:	8b 10                	mov    edx,DWORD PTR [eax]
 804d57d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d580:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d584:	89 14 24             	mov    DWORD PTR [esp],edx
 804d587:	e8 73 0e 00 00       	call   804e3ff <relay_srv_check_udp_port_range>
 804d58c:	85 c0                	test   eax,eax
 804d58e:	0f 84 a8 00 00 00    	je     804d63c <relay_do_udp_associate+0x1e8>
 804d594:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d597:	0f b7 c0             	movzx  eax,ax
 804d59a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d59d:	e8 b6 b9 ff ff       	call   8048f58 <htons@plt>
 804d5a2:	89 c2                	mov    edx,eax
 804d5a4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d5a7:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 804d5ab:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d5ae:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d5b5:	00 
 804d5b6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d5ba:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d5bd:	89 04 24             	mov    DWORD PTR [esp],eax
 804d5c0:	e8 03 bb ff ff       	call   80490c8 <bind@plt>
 804d5c5:	85 c0                	test   eax,eax
 804d5c7:	75 73                	jne    804d63c <relay_do_udp_associate+0x1e8>
 804d5c9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d5cc:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d5d0:	0f b7 c0             	movzx  eax,ax
 804d5d3:	89 04 24             	mov    DWORD PTR [esp],eax
 804d5d6:	e8 7d ba ff ff       	call   8049058 <ntohs@plt>
 804d5db:	0f b7 d8             	movzx  ebx,ax
 804d5de:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d5e1:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d5e4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d5e7:	e8 3c b8 ff ff       	call   8048e28 <inet_ntoa@plt>
 804d5ec:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d5f0:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d5f4:	c7 44 24 10 6f 00 00 	mov    DWORD PTR [esp+0x10],0x6f
 804d5fb:	00 
 804d5fc:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d603:	08 
 804d604:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d60b:	08 
 804d60c:	c7 44 24 04 40 58 05 	mov    DWORD PTR [esp+0x4],0x8055840
 804d613:	08 
 804d614:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d61b:	e8 30 76 00 00       	call   8054c50 <_logger>
 804d620:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d623:	0f b7 c0             	movzx  eax,ax
 804d626:	89 04 24             	mov    DWORD PTR [esp],eax
 804d629:	e8 2a b9 ff ff       	call   8048f58 <htons@plt>
 804d62e:	89 c2                	mov    edx,eax
 804d630:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d633:	66 89 90 88 04 00 00 	mov    WORD PTR [eax+0x488],dx
 804d63a:	eb 0e                	jmp    804d64a <relay_do_udp_associate+0x1f6>
 804d63c:	83 6d f4 01          	sub    DWORD PTR [ebp-0xc],0x1
 804d640:	83 7d f4 ff          	cmp    DWORD PTR [ebp-0xc],0xffffffff
 804d644:	0f 85 11 ff ff ff    	jne    804d55b <relay_do_udp_associate+0x107>
 804d64a:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804d64e:	0f 85 fa 00 00 00    	jne    804d74e <relay_do_udp_associate+0x2fa>
 804d654:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d657:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d65b:	0f b7 c0             	movzx  eax,ax
 804d65e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d661:	e8 f2 b9 ff ff       	call   8049058 <ntohs@plt>
 804d666:	0f b7 d8             	movzx  ebx,ax
 804d669:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d66c:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d66f:	89 04 24             	mov    DWORD PTR [esp],eax
 804d672:	e8 b1 b7 ff ff       	call   8048e28 <inet_ntoa@plt>
 804d677:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d67b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d67f:	c7 44 24 10 76 00 00 	mov    DWORD PTR [esp+0x10],0x76
 804d686:	00 
 804d687:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d68e:	08 
 804d68f:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d696:	08 
 804d697:	c7 44 24 04 6c 58 05 	mov    DWORD PTR [esp+0x4],0x805586c
 804d69e:	08 
 804d69f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d6a6:	e8 a5 75 00 00       	call   8054c50 <_logger>
 804d6ab:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d6ae:	89 04 24             	mov    DWORD PTR [esp],eax
 804d6b1:	e8 42 ba ff ff       	call   80490f8 <close@plt>
 804d6b6:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d6bd:	e9 42 03 00 00       	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d6c2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d6c5:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d6cc:	00 
 804d6cd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d6d1:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d6d4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d6d7:	e8 ec b9 ff ff       	call   80490c8 <bind@plt>
 804d6dc:	85 c0                	test   eax,eax
 804d6de:	79 6e                	jns    804d74e <relay_do_udp_associate+0x2fa>
 804d6e0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d6e3:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d6e7:	0f b7 c0             	movzx  eax,ax
 804d6ea:	89 04 24             	mov    DWORD PTR [esp],eax
 804d6ed:	e8 66 b9 ff ff       	call   8049058 <ntohs@plt>
 804d6f2:	0f b7 d8             	movzx  ebx,ax
 804d6f5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d6f8:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d6fb:	89 04 24             	mov    DWORD PTR [esp],eax
 804d6fe:	e8 25 b7 ff ff       	call   8048e28 <inet_ntoa@plt>
 804d703:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d707:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d70b:	c7 44 24 10 7c 00 00 	mov    DWORD PTR [esp+0x10],0x7c
 804d712:	00 
 804d713:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d71a:	08 
 804d71b:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d722:	08 
 804d723:	c7 44 24 04 6c 58 05 	mov    DWORD PTR [esp+0x4],0x805586c
 804d72a:	08 
 804d72b:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d732:	e8 19 75 00 00       	call   8054c50 <_logger>
 804d737:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d73a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d73d:	e8 b6 b9 ff ff       	call   80490f8 <close@plt>
 804d742:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d749:	e9 b6 02 00 00       	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d74e:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d751:	8d 45 e0             	lea    eax,[ebp-0x20]
 804d754:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d758:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d75c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d75f:	89 04 24             	mov    DWORD PTR [esp],eax
 804d762:	e8 91 b6 ff ff       	call   8048df8 <getsockname@plt>
 804d767:	85 c0                	test   eax,eax
 804d769:	79 43                	jns    804d7ae <relay_do_udp_associate+0x35a>
 804d76b:	c7 44 24 10 a1 00 00 	mov    DWORD PTR [esp+0x10],0xa1
 804d772:	00 
 804d773:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d77a:	08 
 804d77b:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d782:	08 
 804d783:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804d78a:	08 
 804d78b:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d792:	e8 b9 74 00 00       	call   8054c50 <_logger>
 804d797:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d79a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d79d:	e8 56 b9 ff ff       	call   80490f8 <close@plt>
 804d7a2:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d7a9:	e9 56 02 00 00       	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d7ae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d7b1:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 804d7b4:	89 90 ac 04 00 00    	mov    DWORD PTR [eax+0x4ac],edx
 804d7ba:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 804d7c1:	00 
 804d7c2:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804d7c9:	00 
 804d7ca:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804d7d1:	e8 12 b8 ff ff       	call   8048fe8 <socket@plt>
 804d7d6:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804d7d9:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804d7dd:	79 43                	jns    804d822 <relay_do_udp_associate+0x3ce>
 804d7df:	c7 44 24 10 a8 00 00 	mov    DWORD PTR [esp+0x10],0xa8
 804d7e6:	00 
 804d7e7:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d7ee:	08 
 804d7ef:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d7f6:	08 
 804d7f7:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804d7fe:	08 
 804d7ff:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d806:	e8 45 74 00 00       	call   8054c50 <_logger>
 804d80b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d80e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d811:	e8 e2 b8 ff ff       	call   80490f8 <close@plt>
 804d816:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d81d:	e9 e2 01 00 00       	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d822:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d825:	89 04 24             	mov    DWORD PTR [esp],eax
 804d828:	e8 a3 74 00 00       	call   8054cd0 <setnonblock>
 804d82d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d830:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804d833:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804d83a:	e8 a9 b9 ff ff       	call   80491e8 <htonl@plt>
 804d83f:	39 c3                	cmp    ebx,eax
 804d841:	75 23                	jne    804d866 <relay_do_udp_associate+0x412>
 804d843:	c7 45 e0 10 00 00 00 	mov    DWORD PTR [ebp-0x20],0x10
 804d84a:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d84d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d850:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804d853:	8d 45 e0             	lea    eax,[ebp-0x20]
 804d856:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d85a:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d85e:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804d861:	e8 92 b5 ff ff       	call   8048df8 <getsockname@plt>
 804d866:	e8 cd b5 ff ff       	call   8048e38 <random@plt>
 804d86b:	25 ff ff 00 00       	and    eax,0xffff
 804d870:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804d873:	83 6d ec 01          	sub    DWORD PTR [ebp-0x14],0x1
 804d877:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d87a:	8b 10                	mov    edx,DWORD PTR [eax]
 804d87c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d87f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d883:	89 14 24             	mov    DWORD PTR [esp],edx
 804d886:	e8 74 0b 00 00       	call   804e3ff <relay_srv_check_udp_port_range>
 804d88b:	85 c0                	test   eax,eax
 804d88d:	75 06                	jne    804d895 <relay_do_udp_associate+0x441>
 804d88f:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804d893:	79 d1                	jns    804d866 <relay_do_udp_associate+0x412>
 804d895:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804d899:	75 43                	jne    804d8de <relay_do_udp_associate+0x48a>
 804d89b:	c7 44 24 10 b9 00 00 	mov    DWORD PTR [esp+0x10],0xb9
 804d8a2:	00 
 804d8a3:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d8aa:	08 
 804d8ab:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d8b2:	08 
 804d8b3:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804d8ba:	08 
 804d8bb:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d8c2:	e8 89 73 00 00       	call   8054c50 <_logger>
 804d8c7:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d8ca:	89 04 24             	mov    DWORD PTR [esp],eax
 804d8cd:	e8 26 b8 ff ff       	call   80490f8 <close@plt>
 804d8d2:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d8d9:	e9 26 01 00 00       	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d8de:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d8e1:	0f b7 c0             	movzx  eax,ax
 804d8e4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d8e7:	e8 6c b6 ff ff       	call   8048f58 <htons@plt>
 804d8ec:	89 c2                	mov    edx,eax
 804d8ee:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d8f1:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 804d8f5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d8f8:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d8ff:	00 
 804d900:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d904:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d907:	89 04 24             	mov    DWORD PTR [esp],eax
 804d90a:	e8 b9 b7 ff ff       	call   80490c8 <bind@plt>
 804d90f:	85 c0                	test   eax,eax
 804d911:	79 76                	jns    804d989 <relay_do_udp_associate+0x535>
 804d913:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d916:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d91a:	0f b7 c0             	movzx  eax,ax
 804d91d:	89 04 24             	mov    DWORD PTR [esp],eax
 804d920:	e8 33 b7 ff ff       	call   8049058 <ntohs@plt>
 804d925:	0f b7 d8             	movzx  ebx,ax
 804d928:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d92b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d92e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d931:	e8 f2 b4 ff ff       	call   8048e28 <inet_ntoa@plt>
 804d936:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d93a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d93e:	c7 44 24 10 c0 00 00 	mov    DWORD PTR [esp+0x10],0xc0
 804d945:	00 
 804d946:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d94d:	08 
 804d94e:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d955:	08 
 804d956:	c7 44 24 04 6c 58 05 	mov    DWORD PTR [esp+0x4],0x805586c
 804d95d:	08 
 804d95e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d965:	e8 e6 72 00 00       	call   8054c50 <_logger>
 804d96a:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d96d:	89 04 24             	mov    DWORD PTR [esp],eax
 804d970:	e8 83 b7 ff ff       	call   80490f8 <close@plt>
 804d975:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d978:	89 04 24             	mov    DWORD PTR [esp],eax
 804d97b:	e8 78 b7 ff ff       	call   80490f8 <close@plt>
 804d980:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d987:	eb 7b                	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d989:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d98c:	8d 45 e0             	lea    eax,[ebp-0x20]
 804d98f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d993:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d997:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d99a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d99d:	e8 56 b4 ff ff       	call   8048df8 <getsockname@plt>
 804d9a2:	85 c0                	test   eax,eax
 804d9a4:	79 4b                	jns    804d9f1 <relay_do_udp_associate+0x59d>
 804d9a6:	c7 44 24 10 c7 00 00 	mov    DWORD PTR [esp+0x10],0xc7
 804d9ad:	00 
 804d9ae:	c7 44 24 0c fa 57 05 	mov    DWORD PTR [esp+0xc],0x80557fa
 804d9b5:	08 
 804d9b6:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804d9bd:	08 
 804d9be:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804d9c5:	08 
 804d9c6:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d9cd:	e8 7e 72 00 00       	call   8054c50 <_logger>
 804d9d2:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d9d5:	89 04 24             	mov    DWORD PTR [esp],eax
 804d9d8:	e8 1b b7 ff ff       	call   80490f8 <close@plt>
 804d9dd:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d9e0:	89 04 24             	mov    DWORD PTR [esp],eax
 804d9e3:	e8 10 b7 ff ff       	call   80490f8 <close@plt>
 804d9e8:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d9ef:	eb 13                	jmp    804da04 <relay_do_udp_associate+0x5b0>
 804d9f1:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d9f4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d9f7:	89 82 b0 04 00 00    	mov    DWORD PTR [edx+0x4b0],eax
 804d9fd:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804da04:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804da07:	83 c4 44             	add    esp,0x44
 804da0a:	5b                   	pop    ebx
 804da0b:	5d                   	pop    ebp
 804da0c:	c3                   	ret

0804da0d <relay_do_udp_bind2>:
 804da0d:	55                   	push   ebp
 804da0e:	89 e5                	mov    ebp,esp
 804da10:	53                   	push   ebx
 804da11:	83 ec 44             	sub    esp,0x44
 804da14:	c7 45 e8 10 00 00 00 	mov    DWORD PTR [ebp-0x18],0x10
 804da1b:	c7 45 f0 64 00 00 00 	mov    DWORD PTR [ebp-0x10],0x64
 804da22:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804da25:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804da29:	66 85 c0             	test   ax,ax
 804da2c:	74 36                	je     804da64 <relay_do_udp_bind2+0x57>
 804da2e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804da31:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804da35:	0f b7 c0             	movzx  eax,ax
 804da38:	89 04 24             	mov    DWORD PTR [esp],eax
 804da3b:	e8 18 b6 ff ff       	call   8049058 <ntohs@plt>
 804da40:	0f b7 d0             	movzx  edx,ax
 804da43:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804da46:	8b 00                	mov    eax,DWORD PTR [eax]
 804da48:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804da4c:	89 04 24             	mov    DWORD PTR [esp],eax
 804da4f:	e8 ab 09 00 00       	call   804e3ff <relay_srv_check_udp_port_range>
 804da54:	85 c0                	test   eax,eax
 804da56:	75 0c                	jne    804da64 <relay_do_udp_bind2+0x57>
 804da58:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804da5f:	e9 21 04 00 00       	jmp    804de85 <relay_do_udp_bind2+0x478>
 804da64:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 804da6b:	00 
 804da6c:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804da73:	00 
 804da74:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804da7b:	e8 68 b5 ff ff       	call   8048fe8 <socket@plt>
 804da80:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804da83:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804da87:	79 38                	jns    804dac1 <relay_do_udp_bind2+0xb4>
 804da89:	c7 44 24 10 de 00 00 	mov    DWORD PTR [esp+0x10],0xde
 804da90:	00 
 804da91:	c7 44 24 0c 90 58 05 	mov    DWORD PTR [esp+0xc],0x8055890
 804da98:	08 
 804da99:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804daa0:	08 
 804daa1:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804daa8:	08 
 804daa9:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dab0:	e8 9b 71 00 00       	call   8054c50 <_logger>
 804dab5:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804dabc:	e9 c4 03 00 00       	jmp    804de85 <relay_do_udp_bind2+0x478>
 804dac1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804dac4:	89 04 24             	mov    DWORD PTR [esp],eax
 804dac7:	e8 04 72 00 00       	call   8054cd0 <setnonblock>
 804dacc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dacf:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804dad3:	66 85 c0             	test   ax,ax
 804dad6:	0f 85 50 01 00 00    	jne    804dc2c <relay_do_udp_bind2+0x21f>
 804dadc:	e9 c5 00 00 00       	jmp    804dba6 <relay_do_udp_bind2+0x199>
 804dae1:	e8 52 b3 ff ff       	call   8048e38 <random@plt>
 804dae6:	25 ff ff 00 00       	and    eax,0xffff
 804daeb:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804daee:	81 7d f4 cf 07 00 00 	cmp    DWORD PTR [ebp-0xc],0x7cf
 804daf5:	7f 07                	jg     804dafe <relay_do_udp_bind2+0xf1>
 804daf7:	81 45 f4 d0 07 00 00 	add    DWORD PTR [ebp-0xc],0x7d0
 804dafe:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804db01:	0f b7 c0             	movzx  eax,ax
 804db04:	89 04 24             	mov    DWORD PTR [esp],eax
 804db07:	e8 4c b4 ff ff       	call   8048f58 <htons@plt>
 804db0c:	89 c2                	mov    edx,eax
 804db0e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804db11:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 804db15:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804db18:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804db1f:	00 
 804db20:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804db24:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804db27:	89 04 24             	mov    DWORD PTR [esp],eax
 804db2a:	e8 99 b5 ff ff       	call   80490c8 <bind@plt>
 804db2f:	85 c0                	test   eax,eax
 804db31:	75 73                	jne    804dba6 <relay_do_udp_bind2+0x199>
 804db33:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804db36:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804db3a:	0f b7 c0             	movzx  eax,ax
 804db3d:	89 04 24             	mov    DWORD PTR [esp],eax
 804db40:	e8 13 b5 ff ff       	call   8049058 <ntohs@plt>
 804db45:	0f b7 d8             	movzx  ebx,ax
 804db48:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804db4b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804db4e:	89 04 24             	mov    DWORD PTR [esp],eax
 804db51:	e8 d2 b2 ff ff       	call   8048e28 <inet_ntoa@plt>
 804db56:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804db5a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804db5e:	c7 44 24 10 ee 00 00 	mov    DWORD PTR [esp+0x10],0xee
 804db65:	00 
 804db66:	c7 44 24 0c 90 58 05 	mov    DWORD PTR [esp+0xc],0x8055890
 804db6d:	08 
 804db6e:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804db75:	08 
 804db76:	c7 44 24 04 40 58 05 	mov    DWORD PTR [esp+0x4],0x8055840
 804db7d:	08 
 804db7e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804db85:	e8 c6 70 00 00       	call   8054c50 <_logger>
 804db8a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804db8d:	0f b7 c0             	movzx  eax,ax
 804db90:	89 04 24             	mov    DWORD PTR [esp],eax
 804db93:	e8 c0 b3 ff ff       	call   8048f58 <htons@plt>
 804db98:	89 c2                	mov    edx,eax
 804db9a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804db9d:	66 89 90 88 04 00 00 	mov    WORD PTR [eax+0x488],dx
 804dba4:	eb 0e                	jmp    804dbb4 <relay_do_udp_bind2+0x1a7>
 804dba6:	83 6d f0 01          	sub    DWORD PTR [ebp-0x10],0x1
 804dbaa:	83 7d f0 ff          	cmp    DWORD PTR [ebp-0x10],0xffffffff
 804dbae:	0f 85 2d ff ff ff    	jne    804dae1 <relay_do_udp_bind2+0xd4>
 804dbb4:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804dbb8:	0f 85 51 01 00 00    	jne    804dd0f <relay_do_udp_bind2+0x302>
 804dbbe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dbc1:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804dbc5:	0f b7 c0             	movzx  eax,ax
 804dbc8:	89 04 24             	mov    DWORD PTR [esp],eax
 804dbcb:	e8 88 b4 ff ff       	call   8049058 <ntohs@plt>
 804dbd0:	0f b7 d8             	movzx  ebx,ax
 804dbd3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dbd6:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804dbd9:	89 04 24             	mov    DWORD PTR [esp],eax
 804dbdc:	e8 47 b2 ff ff       	call   8048e28 <inet_ntoa@plt>
 804dbe1:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804dbe5:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804dbe9:	c7 44 24 10 f5 00 00 	mov    DWORD PTR [esp+0x10],0xf5
 804dbf0:	00 
 804dbf1:	c7 44 24 0c 90 58 05 	mov    DWORD PTR [esp+0xc],0x8055890
 804dbf8:	08 
 804dbf9:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804dc00:	08 
 804dc01:	c7 44 24 04 6c 58 05 	mov    DWORD PTR [esp+0x4],0x805586c
 804dc08:	08 
 804dc09:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804dc10:	e8 3b 70 00 00       	call   8054c50 <_logger>
 804dc15:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804dc18:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc1b:	e8 d8 b4 ff ff       	call   80490f8 <close@plt>
 804dc20:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804dc27:	e9 59 02 00 00       	jmp    804de85 <relay_do_udp_bind2+0x478>
 804dc2c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dc2f:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804dc33:	0f b7 c0             	movzx  eax,ax
 804dc36:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc39:	e8 1a b4 ff ff       	call   8049058 <ntohs@plt>
 804dc3e:	0f b7 d8             	movzx  ebx,ax
 804dc41:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dc44:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804dc47:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc4a:	e8 d9 b1 ff ff       	call   8048e28 <inet_ntoa@plt>
 804dc4f:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804dc53:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804dc57:	c7 44 24 10 fa 00 00 	mov    DWORD PTR [esp+0x10],0xfa
 804dc5e:	00 
 804dc5f:	c7 44 24 0c 90 58 05 	mov    DWORD PTR [esp+0xc],0x8055890
 804dc66:	08 
 804dc67:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804dc6e:	08 
 804dc6f:	c7 44 24 04 a4 58 05 	mov    DWORD PTR [esp+0x4],0x80558a4
 804dc76:	08 
 804dc77:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804dc7e:	e8 cd 6f 00 00       	call   8054c50 <_logger>
 804dc83:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dc86:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804dc8d:	00 
 804dc8e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804dc92:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804dc95:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc98:	e8 2b b4 ff ff       	call   80490c8 <bind@plt>
 804dc9d:	85 c0                	test   eax,eax
 804dc9f:	79 6e                	jns    804dd0f <relay_do_udp_bind2+0x302>
 804dca1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dca4:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804dca8:	0f b7 c0             	movzx  eax,ax
 804dcab:	89 04 24             	mov    DWORD PTR [esp],eax
 804dcae:	e8 a5 b3 ff ff       	call   8049058 <ntohs@plt>
 804dcb3:	0f b7 d8             	movzx  ebx,ax
 804dcb6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dcb9:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804dcbc:	89 04 24             	mov    DWORD PTR [esp],eax
 804dcbf:	e8 64 b1 ff ff       	call   8048e28 <inet_ntoa@plt>
 804dcc4:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804dcc8:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804dccc:	c7 44 24 10 fc 00 00 	mov    DWORD PTR [esp+0x10],0xfc
 804dcd3:	00 
 804dcd4:	c7 44 24 0c 90 58 05 	mov    DWORD PTR [esp+0xc],0x8055890
 804dcdb:	08 
 804dcdc:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804dce3:	08 
 804dce4:	c7 44 24 04 6c 58 05 	mov    DWORD PTR [esp+0x4],0x805586c
 804dceb:	08 
 804dcec:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804dcf3:	e8 58 6f 00 00       	call   8054c50 <_logger>
 804dcf8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804dcfb:	89 04 24             	mov    DWORD PTR [esp],eax
 804dcfe:	e8 f5 b3 ff ff       	call   80490f8 <close@plt>
 804dd03:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804dd0a:	e9 76 01 00 00       	jmp    804de85 <relay_do_udp_bind2+0x478>
 804dd0f:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804dd12:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dd15:	8b 00                	mov    eax,DWORD PTR [eax]
 804dd17:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804dd1a:	8d 45 e8             	lea    eax,[ebp-0x18]
 804dd1d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804dd21:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804dd25:	89 14 24             	mov    DWORD PTR [esp],edx
 804dd28:	e8 cb b0 ff ff       	call   8048df8 <getsockname@plt>
 804dd2d:	85 c0                	test   eax,eax
 804dd2f:	79 43                	jns    804dd74 <relay_do_udp_bind2+0x367>
 804dd31:	c7 44 24 10 09 01 00 	mov    DWORD PTR [esp+0x10],0x109
 804dd38:	00 
 804dd39:	c7 44 24 0c 90 58 05 	mov    DWORD PTR [esp+0xc],0x8055890
 804dd40:	08 
 804dd41:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804dd48:	08 
 804dd49:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804dd50:	08 
 804dd51:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dd58:	e8 f3 6e 00 00       	call   8054c50 <_logger>
 804dd5d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804dd60:	89 04 24             	mov    DWORD PTR [esp],eax
 804dd63:	e8 90 b3 ff ff       	call   80490f8 <close@plt>
 804dd68:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804dd6f:	e9 11 01 00 00       	jmp    804de85 <relay_do_udp_bind2+0x478>
 804dd74:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dd77:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804dd7a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804dd81:	e8 62 b4 ff ff       	call   80491e8 <htonl@plt>
 804dd86:	39 c3                	cmp    ebx,eax
 804dd88:	75 39                	jne    804ddc3 <relay_do_udp_bind2+0x3b6>
 804dd8a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dd8d:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804dd91:	66 89 45 fa          	mov    WORD PTR [ebp-0x6],ax
 804dd95:	c7 45 e8 10 00 00 00 	mov    DWORD PTR [ebp-0x18],0x10
 804dd9c:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804dd9f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dda2:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804dda5:	8d 45 e8             	lea    eax,[ebp-0x18]
 804dda8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ddac:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804ddb0:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804ddb3:	e8 40 b0 ff ff       	call   8048df8 <getsockname@plt>
 804ddb8:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ddbb:	0f b7 45 fa          	movzx  eax,WORD PTR [ebp-0x6]
 804ddbf:	66 89 42 02          	mov    WORD PTR [edx+0x2],ax
 804ddc3:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ddc6:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ddc9:	89 82 ac 04 00 00    	mov    DWORD PTR [edx+0x4ac],eax
 804ddcf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ddd2:	8b 00                	mov    eax,DWORD PTR [eax]
 804ddd4:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804ddd7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ddda:	89 90 b0 04 00 00    	mov    DWORD PTR [eax+0x4b0],edx
 804dde0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dde3:	8b 90 b0 04 00 00    	mov    edx,DWORD PTR [eax+0x4b0]
 804dde9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ddec:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 804ddf2:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804ddf6:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804ddfa:	c7 44 24 10 17 01 00 	mov    DWORD PTR [esp+0x10],0x117
 804de01:	00 
 804de02:	c7 44 24 0c 90 58 05 	mov    DWORD PTR [esp+0xc],0x8055890
 804de09:	08 
 804de0a:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804de11:	08 
 804de12:	c7 44 24 04 d4 58 05 	mov    DWORD PTR [esp+0x4],0x80558d4
 804de19:	08 
 804de1a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804de21:	e8 2a 6e 00 00       	call   8054c50 <_logger>
 804de26:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804de29:	8b 10                	mov    edx,DWORD PTR [eax]
 804de2b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804de2e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804de32:	89 14 24             	mov    DWORD PTR [esp],edx
 804de35:	e8 30 10 00 00       	call   804ee6a <relay_srv_channel_get>
 804de3a:	85 c0                	test   eax,eax
 804de3c:	79 40                	jns    804de7e <relay_do_udp_bind2+0x471>
 804de3e:	c7 44 24 10 19 01 00 	mov    DWORD PTR [esp+0x10],0x119
 804de45:	00 
 804de46:	c7 44 24 0c 90 58 05 	mov    DWORD PTR [esp+0xc],0x8055890
 804de4d:	08 
 804de4e:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804de55:	08 
 804de56:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804de5d:	08 
 804de5e:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804de65:	e8 e6 6d 00 00       	call   8054c50 <_logger>
 804de6a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804de6d:	89 04 24             	mov    DWORD PTR [esp],eax
 804de70:	e8 83 b2 ff ff       	call   80490f8 <close@plt>
 804de75:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804de7c:	eb 07                	jmp    804de85 <relay_do_udp_bind2+0x478>
 804de7e:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804de85:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804de88:	83 c4 44             	add    esp,0x44
 804de8b:	5b                   	pop    ebx
 804de8c:	5d                   	pop    ebp
 804de8d:	c3                   	ret

0804de8e <relay_do_udp_over_tcp>:
 804de8e:	55                   	push   ebp
 804de8f:	89 e5                	mov    ebp,esp
 804de91:	53                   	push   ebx
 804de92:	83 ec 34             	sub    esp,0x34
 804de95:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 804de9c:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 804dea3:	00 
 804dea4:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804deab:	00 
 804deac:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804deb3:	e8 30 b1 ff ff       	call   8048fe8 <socket@plt>
 804deb8:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804debb:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804debf:	79 38                	jns    804def9 <relay_do_udp_over_tcp+0x6b>
 804dec1:	c7 44 24 10 28 01 00 	mov    DWORD PTR [esp+0x10],0x128
 804dec8:	00 
 804dec9:	c7 44 24 0c fc 58 05 	mov    DWORD PTR [esp+0xc],0x80558fc
 804ded0:	08 
 804ded1:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804ded8:	08 
 804ded9:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804dee0:	08 
 804dee1:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dee8:	e8 63 6d 00 00       	call   8054c50 <_logger>
 804deed:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804def4:	e9 ef 02 00 00       	jmp    804e1e8 <relay_do_udp_over_tcp+0x35a>
 804def9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804defc:	89 04 24             	mov    DWORD PTR [esp],eax
 804deff:	e8 cc 6d 00 00       	call   8054cd0 <setnonblock>
 804df04:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df07:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804df0e:	00 
 804df0f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804df13:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804df16:	89 04 24             	mov    DWORD PTR [esp],eax
 804df19:	e8 aa b1 ff ff       	call   80490c8 <bind@plt>
 804df1e:	85 c0                	test   eax,eax
 804df20:	79 6e                	jns    804df90 <relay_do_udp_over_tcp+0x102>
 804df22:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df25:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804df29:	0f b7 c0             	movzx  eax,ax
 804df2c:	89 04 24             	mov    DWORD PTR [esp],eax
 804df2f:	e8 24 b1 ff ff       	call   8049058 <ntohs@plt>
 804df34:	0f b7 d8             	movzx  ebx,ax
 804df37:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df3a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804df3d:	89 04 24             	mov    DWORD PTR [esp],eax
 804df40:	e8 e3 ae ff ff       	call   8048e28 <inet_ntoa@plt>
 804df45:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804df49:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804df4d:	c7 44 24 10 2e 01 00 	mov    DWORD PTR [esp+0x10],0x12e
 804df54:	00 
 804df55:	c7 44 24 0c fc 58 05 	mov    DWORD PTR [esp+0xc],0x80558fc
 804df5c:	08 
 804df5d:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804df64:	08 
 804df65:	c7 44 24 04 6c 58 05 	mov    DWORD PTR [esp+0x4],0x805586c
 804df6c:	08 
 804df6d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804df74:	e8 d7 6c 00 00       	call   8054c50 <_logger>
 804df79:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804df7c:	89 04 24             	mov    DWORD PTR [esp],eax
 804df7f:	e8 74 b1 ff ff       	call   80490f8 <close@plt>
 804df84:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804df8b:	e9 58 02 00 00       	jmp    804e1e8 <relay_do_udp_over_tcp+0x35a>
 804df90:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804df93:	8d 45 ec             	lea    eax,[ebp-0x14]
 804df96:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804df9a:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804df9e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dfa1:	89 04 24             	mov    DWORD PTR [esp],eax
 804dfa4:	e8 4f ae ff ff       	call   8048df8 <getsockname@plt>
 804dfa9:	85 c0                	test   eax,eax
 804dfab:	79 43                	jns    804dff0 <relay_do_udp_over_tcp+0x162>
 804dfad:	c7 44 24 10 34 01 00 	mov    DWORD PTR [esp+0x10],0x134
 804dfb4:	00 
 804dfb5:	c7 44 24 0c fc 58 05 	mov    DWORD PTR [esp+0xc],0x80558fc
 804dfbc:	08 
 804dfbd:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804dfc4:	08 
 804dfc5:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804dfcc:	08 
 804dfcd:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dfd4:	e8 77 6c 00 00       	call   8054c50 <_logger>
 804dfd9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dfdc:	89 04 24             	mov    DWORD PTR [esp],eax
 804dfdf:	e8 14 b1 ff ff       	call   80490f8 <close@plt>
 804dfe4:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804dfeb:	e9 f8 01 00 00       	jmp    804e1e8 <relay_do_udp_over_tcp+0x35a>
 804dff0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dff3:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804dff6:	89 90 ac 04 00 00    	mov    DWORD PTR [eax+0x4ac],edx
 804dffc:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804e003:	00 
 804e004:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804e00b:	00 
 804e00c:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804e013:	e8 d0 af ff ff       	call   8048fe8 <socket@plt>
 804e018:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e01b:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804e01f:	79 43                	jns    804e064 <relay_do_udp_over_tcp+0x1d6>
 804e021:	c7 44 24 10 3b 01 00 	mov    DWORD PTR [esp+0x10],0x13b
 804e028:	00 
 804e029:	c7 44 24 0c fc 58 05 	mov    DWORD PTR [esp+0xc],0x80558fc
 804e030:	08 
 804e031:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804e038:	08 
 804e039:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804e040:	08 
 804e041:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e048:	e8 03 6c 00 00       	call   8054c50 <_logger>
 804e04d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804e050:	89 04 24             	mov    DWORD PTR [esp],eax
 804e053:	e8 a0 b0 ff ff       	call   80490f8 <close@plt>
 804e058:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804e05f:	e9 84 01 00 00       	jmp    804e1e8 <relay_do_udp_over_tcp+0x35a>
 804e064:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e067:	89 04 24             	mov    DWORD PTR [esp],eax
 804e06a:	e8 a9 de ff ff       	call   804bf18 <set_tcp_options>
 804e06f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e072:	89 04 24             	mov    DWORD PTR [esp],eax
 804e075:	e8 56 6c 00 00       	call   8054cd0 <setnonblock>
 804e07a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e07d:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804e080:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804e087:	e8 5c b1 ff ff       	call   80491e8 <htonl@plt>
 804e08c:	39 c3                	cmp    ebx,eax
 804e08e:	75 23                	jne    804e0b3 <relay_do_udp_over_tcp+0x225>
 804e090:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 804e097:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e09a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e09d:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804e0a0:	8d 45 ec             	lea    eax,[ebp-0x14]
 804e0a3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e0a7:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e0ab:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804e0ae:	e8 45 ad ff ff       	call   8048df8 <getsockname@plt>
 804e0b3:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804e0ba:	e8 99 ae ff ff       	call   8048f58 <htons@plt>
 804e0bf:	89 c2                	mov    edx,eax
 804e0c1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e0c4:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 804e0c8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e0cb:	8b 10                	mov    edx,DWORD PTR [eax]
 804e0cd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e0d0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e0d4:	89 14 24             	mov    DWORD PTR [esp],edx
 804e0d7:	e8 8e 0d 00 00       	call   804ee6a <relay_srv_channel_get>
 804e0dc:	85 c0                	test   eax,eax
 804e0de:	79 43                	jns    804e123 <relay_do_udp_over_tcp+0x295>
 804e0e0:	c7 44 24 10 60 01 00 	mov    DWORD PTR [esp+0x10],0x160
 804e0e7:	00 
 804e0e8:	c7 44 24 0c fc 58 05 	mov    DWORD PTR [esp+0xc],0x80558fc
 804e0ef:	08 
 804e0f0:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804e0f7:	08 
 804e0f8:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804e0ff:	08 
 804e100:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e107:	e8 44 6b 00 00       	call   8054c50 <_logger>
 804e10c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804e10f:	89 04 24             	mov    DWORD PTR [esp],eax
 804e112:	e8 e1 af ff ff       	call   80490f8 <close@plt>
 804e117:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804e11e:	e9 c5 00 00 00       	jmp    804e1e8 <relay_do_udp_over_tcp+0x35a>
 804e123:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804e126:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e129:	8b 00                	mov    eax,DWORD PTR [eax]
 804e12b:	8b 50 14             	mov    edx,DWORD PTR [eax+0x14]
 804e12e:	8d 45 ec             	lea    eax,[ebp-0x14]
 804e131:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e135:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804e139:	89 14 24             	mov    DWORD PTR [esp],edx
 804e13c:	e8 b7 ac ff ff       	call   8048df8 <getsockname@plt>
 804e141:	85 c0                	test   eax,eax
 804e143:	79 40                	jns    804e185 <relay_do_udp_over_tcp+0x2f7>
 804e145:	c7 44 24 10 66 01 00 	mov    DWORD PTR [esp+0x10],0x166
 804e14c:	00 
 804e14d:	c7 44 24 0c fc 58 05 	mov    DWORD PTR [esp+0xc],0x80558fc
 804e154:	08 
 804e155:	c7 44 24 08 99 57 05 	mov    DWORD PTR [esp+0x8],0x8055799
 804e15c:	08 
 804e15d:	c7 44 24 04 d0 57 05 	mov    DWORD PTR [esp+0x4],0x80557d0
 804e164:	08 
 804e165:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e16c:	e8 df 6a 00 00       	call   8054c50 <_logger>
 804e171:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804e174:	89 04 24             	mov    DWORD PTR [esp],eax
 804e177:	e8 7c af ff ff       	call   80490f8 <close@plt>
 804e17c:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804e183:	eb 63                	jmp    804e1e8 <relay_do_udp_over_tcp+0x35a>
 804e185:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e188:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804e18b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804e192:	e8 51 b0 ff ff       	call   80491e8 <htonl@plt>
 804e197:	39 c3                	cmp    ebx,eax
 804e199:	75 39                	jne    804e1d4 <relay_do_udp_over_tcp+0x346>
 804e19b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e19e:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804e1a2:	66 89 45 fa          	mov    WORD PTR [ebp-0x6],ax
 804e1a6:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 804e1ad:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e1b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e1b3:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804e1b6:	8d 45 ec             	lea    eax,[ebp-0x14]
 804e1b9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e1bd:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e1c1:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804e1c4:	e8 2f ac ff ff       	call   8048df8 <getsockname@plt>
 804e1c9:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e1cc:	0f b7 45 fa          	movzx  eax,WORD PTR [ebp-0x6]
 804e1d0:	66 89 42 02          	mov    WORD PTR [edx+0x2],ax
 804e1d4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e1d7:	c7 80 b0 04 00 00 ff 	mov    DWORD PTR [eax+0x4b0],0xffffffff
 804e1de:	ff ff ff 
 804e1e1:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804e1e8:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804e1eb:	83 c4 34             	add    esp,0x34
 804e1ee:	5b                   	pop    ebx
 804e1ef:	5d                   	pop    ebp
 804e1f0:	c3                   	ret
 804e1f1:	90                   	nop
 804e1f2:	90                   	nop
 804e1f3:	90                   	nop

0804e1f4 <relay_tsm_send>:
 804e1f4:	55                   	push   ebp
 804e1f5:	89 e5                	mov    ebp,esp
 804e1f7:	57                   	push   edi
 804e1f8:	56                   	push   esi
 804e1f9:	53                   	push   ebx
 804e1fa:	83 ec 1c             	sub    esp,0x1c
 804e1fd:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 804e201:	75 0c                	jne    804e20f <relay_tsm_send+0x1b>
 804e203:	c7 45 f0 ff ff ff ff 	mov    DWORD PTR [ebp-0x10],0xffffffff
 804e20a:	e9 33 01 00 00       	jmp    804e342 <relay_tsm_send+0x14e>
 804e20f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e212:	83 c0 28             	add    eax,0x28
 804e215:	89 04 24             	mov    DWORD PTR [esp],eax
 804e218:	e8 2b af ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804e21d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e220:	8b 80 40 10 00 00    	mov    eax,DWORD PTR [eax+0x1040]
 804e226:	03 45 14             	add    eax,DWORD PTR [ebp+0x14]
 804e229:	3d 8c 05 00 00       	cmp    eax,0x58c
 804e22e:	76 6f                	jbe    804e29f <relay_tsm_send+0xab>
 804e230:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e233:	c7 40 20 00 00 00 00 	mov    DWORD PTR [eax+0x20],0x0
 804e23a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e23d:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e240:	85 c0                	test   eax,eax
 804e242:	74 4e                	je     804e292 <relay_tsm_send+0x9e>
 804e244:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e247:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e24a:	05 6c 04 00 00       	add    eax,0x46c
 804e24f:	89 c2                	mov    edx,eax
 804e251:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e254:	8b 80 40 10 00 00    	mov    eax,DWORD PTR [eax+0x1040]
 804e25a:	89 c1                	mov    ecx,eax
 804e25c:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804e25f:	83 c3 40             	add    ebx,0x40
 804e262:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e265:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e268:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 804e26e:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804e275:	00 
 804e276:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804e27a:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804e281:	00 
 804e282:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804e286:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804e28a:	89 04 24             	mov    DWORD PTR [esp],eax
 804e28d:	e8 36 ac ff ff       	call   8048ec8 <sendto@plt>
 804e292:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e295:	c7 80 40 10 00 00 00 	mov    DWORD PTR [eax+0x1040],0x0
 804e29c:	00 00 00 
 804e29f:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e2a2:	83 c2 40             	add    edx,0x40
 804e2a5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e2a8:	8b 80 40 10 00 00    	mov    eax,DWORD PTR [eax+0x1040]
 804e2ae:	8d 04 02             	lea    eax,[edx+eax*1]
 804e2b1:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 804e2b4:	8b 4d 14             	mov    ecx,DWORD PTR [ebp+0x14]
 804e2b7:	89 c7                	mov    edi,eax
 804e2b9:	89 d6                	mov    esi,edx
 804e2bb:	fc                   	cld
 804e2bc:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804e2be:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e2c1:	8b 80 40 10 00 00    	mov    eax,DWORD PTR [eax+0x1040]
 804e2c7:	03 45 14             	add    eax,DWORD PTR [ebp+0x14]
 804e2ca:	89 c2                	mov    edx,eax
 804e2cc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e2cf:	89 90 40 10 00 00    	mov    DWORD PTR [eax+0x1040],edx
 804e2d5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e2d8:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 804e2db:	85 c0                	test   eax,eax
 804e2dd:	75 4f                	jne    804e32e <relay_tsm_send+0x13a>
 804e2df:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e2e2:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 804e2e5:	c7 44 24 04 14 00 00 	mov    DWORD PTR [esp+0x4],0x14
 804e2ec:	00 
 804e2ed:	89 04 24             	mov    DWORD PTR [esp],eax
 804e2f0:	e8 58 00 00 00       	call   804e34d <set_timer_interval>
 804e2f5:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e2f8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e2fb:	89 42 24             	mov    DWORD PTR [edx+0x24],eax
 804e2fe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e301:	c7 40 20 01 00 00 00 	mov    DWORD PTR [eax+0x20],0x1
 804e308:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e30b:	83 c0 28             	add    eax,0x28
 804e30e:	89 04 24             	mov    DWORD PTR [esp],eax
 804e311:	e8 22 ad ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804e316:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e319:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 804e31c:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804e323:	00 
 804e324:	89 04 24             	mov    DWORD PTR [esp],eax
 804e327:	e8 a8 66 00 00       	call   80549d4 <start_timer>
 804e32c:	eb 0e                	jmp    804e33c <relay_tsm_send+0x148>
 804e32e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e331:	83 c0 28             	add    eax,0x28
 804e334:	89 04 24             	mov    DWORD PTR [esp],eax
 804e337:	e8 fc ac ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804e33c:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804e33f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e342:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e345:	83 c4 1c             	add    esp,0x1c
 804e348:	5b                   	pop    ebx
 804e349:	5e                   	pop    esi
 804e34a:	5f                   	pop    edi
 804e34b:	5d                   	pop    ebp
 804e34c:	c3                   	ret

0804e34d <set_timer_interval>:
 804e34d:	55                   	push   ebp
 804e34e:	89 e5                	mov    ebp,esp
 804e350:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e353:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e356:	89 02                	mov    DWORD PTR [edx],eax
 804e358:	5d                   	pop    ebp
 804e359:	c3                   	ret

0804e35a <relay_tsm_timeout>:
 804e35a:	55                   	push   ebp
 804e35b:	89 e5                	mov    ebp,esp
 804e35d:	53                   	push   ebx
 804e35e:	83 ec 24             	sub    esp,0x24
 804e361:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e364:	83 c0 28             	add    eax,0x28
 804e367:	89 04 24             	mov    DWORD PTR [esp],eax
 804e36a:	e8 d9 ad ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804e36f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e372:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e375:	85 c0                	test   eax,eax
 804e377:	74 5b                	je     804e3d4 <relay_tsm_timeout+0x7a>
 804e379:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e37c:	8b 80 40 10 00 00    	mov    eax,DWORD PTR [eax+0x1040]
 804e382:	85 c0                	test   eax,eax
 804e384:	74 4e                	je     804e3d4 <relay_tsm_timeout+0x7a>
 804e386:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e389:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e38c:	05 6c 04 00 00       	add    eax,0x46c
 804e391:	89 c2                	mov    edx,eax
 804e393:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e396:	8b 80 40 10 00 00    	mov    eax,DWORD PTR [eax+0x1040]
 804e39c:	89 c1                	mov    ecx,eax
 804e39e:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804e3a1:	83 c3 40             	add    ebx,0x40
 804e3a4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e3a7:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e3aa:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 804e3b0:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804e3b7:	00 
 804e3b8:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804e3bc:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804e3c3:	00 
 804e3c4:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804e3c8:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804e3cc:	89 04 24             	mov    DWORD PTR [esp],eax
 804e3cf:	e8 f4 aa ff ff       	call   8048ec8 <sendto@plt>
 804e3d4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e3d7:	c7 40 20 00 00 00 00 	mov    DWORD PTR [eax+0x20],0x0
 804e3de:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e3e1:	c7 80 40 10 00 00 00 	mov    DWORD PTR [eax+0x1040],0x0
 804e3e8:	00 00 00 
 804e3eb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e3ee:	83 c0 28             	add    eax,0x28
 804e3f1:	89 04 24             	mov    DWORD PTR [esp],eax
 804e3f4:	e8 3f ac ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804e3f9:	83 c4 24             	add    esp,0x24
 804e3fc:	5b                   	pop    ebx
 804e3fd:	5d                   	pop    ebp
 804e3fe:	c3                   	ret

0804e3ff <relay_srv_check_udp_port_range>:
 804e3ff:	55                   	push   ebp
 804e400:	89 e5                	mov    ebp,esp
 804e402:	83 ec 14             	sub    esp,0x14
 804e405:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e408:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804e40b:	85 c0                	test   eax,eax
 804e40d:	75 09                	jne    804e418 <relay_srv_check_udp_port_range+0x19>
 804e40f:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 804e416:	eb 5b                	jmp    804e473 <relay_srv_check_udp_port_range+0x74>
 804e418:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804e41f:	eb 45                	jmp    804e466 <relay_srv_check_udp_port_range+0x67>
 804e421:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e424:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e427:	8b 44 82 28          	mov    eax,DWORD PTR [edx+eax*4+0x28]
 804e42b:	85 c0                	test   eax,eax
 804e42d:	74 3d                	je     804e46c <relay_srv_check_udp_port_range+0x6d>
 804e42f:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804e432:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804e435:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e438:	8b 44 90 28          	mov    eax,DWORD PTR [eax+edx*4+0x28]
 804e43c:	25 ff ff 00 00       	and    eax,0xffff
 804e441:	39 c1                	cmp    ecx,eax
 804e443:	72 1d                	jb     804e462 <relay_srv_check_udp_port_range+0x63>
 804e445:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804e448:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804e44b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e44e:	8b 44 90 28          	mov    eax,DWORD PTR [eax+edx*4+0x28]
 804e452:	c1 e8 10             	shr    eax,0x10
 804e455:	39 c1                	cmp    ecx,eax
 804e457:	73 09                	jae    804e462 <relay_srv_check_udp_port_range+0x63>
 804e459:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 804e460:	eb 11                	jmp    804e473 <relay_srv_check_udp_port_range+0x74>
 804e462:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804e466:	83 7d fc 13          	cmp    DWORD PTR [ebp-0x4],0x13
 804e46a:	7e b5                	jle    804e421 <relay_srv_check_udp_port_range+0x22>
 804e46c:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804e473:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e476:	c9                   	leave
 804e477:	c3                   	ret

0804e478 <relay_srv_check_dest_ip>:
 804e478:	55                   	push   ebp
 804e479:	89 e5                	mov    ebp,esp
 804e47b:	83 ec 14             	sub    esp,0x14
 804e47e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e481:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804e484:	85 c0                	test   eax,eax
 804e486:	75 09                	jne    804e491 <relay_srv_check_dest_ip+0x19>
 804e488:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 804e48f:	eb 3f                	jmp    804e4d0 <relay_srv_check_dest_ip+0x58>
 804e491:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804e498:	eb 24                	jmp    804e4be <relay_srv_check_dest_ip+0x46>
 804e49a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e49d:	8b 50 18             	mov    edx,DWORD PTR [eax+0x18]
 804e4a0:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e4a3:	01 c0                	add    eax,eax
 804e4a5:	01 c0                	add    eax,eax
 804e4a7:	8d 04 02             	lea    eax,[edx+eax*1]
 804e4aa:	8b 00                	mov    eax,DWORD PTR [eax]
 804e4ac:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 804e4af:	75 09                	jne    804e4ba <relay_srv_check_dest_ip+0x42>
 804e4b1:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 804e4b8:	eb 16                	jmp    804e4d0 <relay_srv_check_dest_ip+0x58>
 804e4ba:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804e4be:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e4c1:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 804e4c4:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804e4c7:	7f d1                	jg     804e49a <relay_srv_check_dest_ip+0x22>
 804e4c9:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804e4d0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e4d3:	c9                   	leave
 804e4d4:	c3                   	ret

0804e4d5 <relay_srv_set_udp_port_ranges>:
 804e4d5:	55                   	push   ebp
 804e4d6:	89 e5                	mov    ebp,esp
 804e4d8:	83 ec 10             	sub    esp,0x10
 804e4db:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804e4e2:	eb 1a                	jmp    804e4fe <relay_srv_set_udp_port_ranges+0x29>
 804e4e4:	8b 4d fc             	mov    ecx,DWORD PTR [ebp-0x4]
 804e4e7:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e4ea:	01 c0                	add    eax,eax
 804e4ec:	01 c0                	add    eax,eax
 804e4ee:	03 45 0c             	add    eax,DWORD PTR [ebp+0xc]
 804e4f1:	8b 10                	mov    edx,DWORD PTR [eax]
 804e4f3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e4f6:	89 54 88 28          	mov    DWORD PTR [eax+ecx*4+0x28],edx
 804e4fa:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804e4fe:	83 7d fc 13          	cmp    DWORD PTR [ebp-0x4],0x13
 804e502:	7f 10                	jg     804e514 <relay_srv_set_udp_port_ranges+0x3f>
 804e504:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e507:	01 c0                	add    eax,eax
 804e509:	01 c0                	add    eax,eax
 804e50b:	03 45 0c             	add    eax,DWORD PTR [ebp+0xc]
 804e50e:	8b 00                	mov    eax,DWORD PTR [eax]
 804e510:	85 c0                	test   eax,eax
 804e512:	75 d0                	jne    804e4e4 <relay_srv_set_udp_port_ranges+0xf>
 804e514:	b8 00 00 00 00       	mov    eax,0x0
 804e519:	c9                   	leave
 804e51a:	c3                   	ret

0804e51b <relay_srv_init_conn>:
 804e51b:	55                   	push   ebp
 804e51c:	89 e5                	mov    ebp,esp
 804e51e:	57                   	push   edi
 804e51f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e522:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e525:	89 02                	mov    DWORD PTR [edx],eax
 804e527:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e52a:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 804e531:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e534:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
 804e53b:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e53e:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804e541:	89 42 2c             	mov    DWORD PTR [edx+0x2c],eax
 804e544:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e547:	c7 40 30 00 00 00 00 	mov    DWORD PTR [eax+0x30],0x0
 804e54e:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e551:	83 c2 34             	add    edx,0x34
 804e554:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e557:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804e55d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e560:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804e567:	00 00 00 
 804e56a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e56d:	c7 80 3c 04 00 00 00 	mov    DWORD PTR [eax+0x43c],0x0
 804e574:	00 00 00 
 804e577:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e57a:	c7 80 40 04 00 00 00 	mov    DWORD PTR [eax+0x440],0x0
 804e581:	00 00 00 
 804e584:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e587:	c7 80 44 04 00 00 00 	mov    DWORD PTR [eax+0x444],0x0
 804e58e:	00 00 00 
 804e591:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e594:	05 48 04 00 00       	add    eax,0x448
 804e599:	89 c7                	mov    edi,eax
 804e59b:	fc                   	cld
 804e59c:	b9 1e 00 00 00       	mov    ecx,0x1e
 804e5a1:	b8 00 00 00 00       	mov    eax,0x0
 804e5a6:	f3 aa                	rep stos BYTE PTR es:[edi],al
 804e5a8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e5ab:	c7 80 68 04 00 00 00 	mov    DWORD PTR [eax+0x468],0x0
 804e5b2:	00 00 00 
 804e5b5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e5b8:	05 6c 04 00 00       	add    eax,0x46c
 804e5bd:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804e5c3:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804e5ca:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804e5d1:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 804e5d8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e5db:	c7 80 80 04 00 00 00 	mov    DWORD PTR [eax+0x480],0x0
 804e5e2:	00 00 00 
 804e5e5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e5e8:	c7 80 84 04 00 00 00 	mov    DWORD PTR [eax+0x484],0x0
 804e5ef:	00 00 00 
 804e5f2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e5f5:	05 a4 04 00 00       	add    eax,0x4a4
 804e5fa:	89 c7                	mov    edi,eax
 804e5fc:	fc                   	cld
 804e5fd:	ba 00 00 00 00       	mov    edx,0x0
 804e602:	b8 09 00 00 00       	mov    eax,0x9
 804e607:	89 c1                	mov    ecx,eax
 804e609:	89 d0                	mov    eax,edx
 804e60b:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804e60d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e610:	c7 80 a0 04 00 00 00 	mov    DWORD PTR [eax+0x4a0],0x0
 804e617:	00 00 00 
 804e61a:	5f                   	pop    edi
 804e61b:	5d                   	pop    ebp
 804e61c:	c3                   	ret

0804e61d <relay_srv_listener_put>:
 804e61d:	55                   	push   ebp
 804e61e:	89 e5                	mov    ebp,esp
 804e620:	53                   	push   ebx
 804e621:	83 ec 24             	sub    esp,0x24
 804e624:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e627:	89 04 24             	mov    DWORD PTR [esp],eax
 804e62a:	e8 dd 00 00 00       	call   804e70c <__list_empty>
 804e62f:	85 c0                	test   eax,eax
 804e631:	75 24                	jne    804e657 <relay_srv_listener_put+0x3a>
 804e633:	c7 44 24 0c 37 59 05 	mov    DWORD PTR [esp+0xc],0x8055937
 804e63a:	08 
 804e63b:	c7 44 24 08 be 00 00 	mov    DWORD PTR [esp+0x8],0xbe
 804e642:	00 
 804e643:	c7 44 24 04 4e 59 05 	mov    DWORD PTR [esp+0x4],0x805594e
 804e64a:	08 
 804e64b:	c7 04 24 5a 59 05 08 	mov    DWORD PTR [esp],0x805595a
 804e652:	e8 11 a9 ff ff       	call   8048f68 <__assert_fail@plt>
 804e657:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e65a:	05 c0 00 00 00       	add    eax,0xc0
 804e65f:	89 04 24             	mov    DWORD PTR [esp],eax
 804e662:	e8 e1 aa ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804e667:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e66a:	0f b7 40 0e          	movzx  eax,WORD PTR [eax+0xe]
 804e66e:	0f b7 c0             	movzx  eax,ax
 804e671:	89 04 24             	mov    DWORD PTR [esp],eax
 804e674:	e8 df a9 ff ff       	call   8049058 <ntohs@plt>
 804e679:	0f b7 d8             	movzx  ebx,ax
 804e67c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e67f:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804e682:	89 04 24             	mov    DWORD PTR [esp],eax
 804e685:	e8 9e a7 ff ff       	call   8048e28 <inet_ntoa@plt>
 804e68a:	89 c2                	mov    edx,eax
 804e68c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e68f:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804e692:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 804e696:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804e69a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e69e:	c7 44 24 10 c1 00 00 	mov    DWORD PTR [esp+0x10],0xc1
 804e6a5:	00 
 804e6a6:	c7 44 24 0c 20 59 05 	mov    DWORD PTR [esp+0xc],0x8055920
 804e6ad:	08 
 804e6ae:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804e6b5:	08 
 804e6b6:	c7 44 24 04 78 59 05 	mov    DWORD PTR [esp+0x4],0x8055978
 804e6bd:	08 
 804e6be:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e6c5:	e8 86 65 00 00       	call   8054c50 <_logger>
 804e6ca:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804e6d1:	e8 52 aa ff ff       	call   8049128 <time@plt>
 804e6d6:	8d 50 1e             	lea    edx,[eax+0x1e]
 804e6d9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e6dc:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 804e6df:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e6e2:	05 d8 00 00 00       	add    eax,0xd8
 804e6e7:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e6ea:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e6ee:	89 14 24             	mov    DWORD PTR [esp],edx
 804e6f1:	e8 29 00 00 00       	call   804e71f <__list_add_tail>
 804e6f6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e6f9:	05 c0 00 00 00       	add    eax,0xc0
 804e6fe:	89 04 24             	mov    DWORD PTR [esp],eax
 804e701:	e8 32 a9 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804e706:	83 c4 24             	add    esp,0x24
 804e709:	5b                   	pop    ebx
 804e70a:	5d                   	pop    ebp
 804e70b:	c3                   	ret

0804e70c <__list_empty>:
 804e70c:	55                   	push   ebp
 804e70d:	89 e5                	mov    ebp,esp
 804e70f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e712:	8b 00                	mov    eax,DWORD PTR [eax]
 804e714:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804e717:	0f 94 c0             	sete   al
 804e71a:	0f b6 c0             	movzx  eax,al
 804e71d:	5d                   	pop    ebp
 804e71e:	c3                   	ret

0804e71f <__list_add_tail>:
 804e71f:	55                   	push   ebp
 804e720:	89 e5                	mov    ebp,esp
 804e722:	83 ec 18             	sub    esp,0x18
 804e725:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e728:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804e72b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e72e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e732:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e736:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e739:	89 04 24             	mov    DWORD PTR [esp],eax
 804e73c:	e8 02 00 00 00       	call   804e743 <__list_insert>
 804e741:	c9                   	leave
 804e742:	c3                   	ret

0804e743 <__list_insert>:
 804e743:	55                   	push   ebp
 804e744:	89 e5                	mov    ebp,esp
 804e746:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 804e749:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e74c:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 804e74f:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e752:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804e755:	89 02                	mov    DWORD PTR [edx],eax
 804e757:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e75a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e75d:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 804e760:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e763:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e766:	89 02                	mov    DWORD PTR [edx],eax
 804e768:	5d                   	pop    ebp
 804e769:	c3                   	ret

0804e76a <relay_srv_listener_get>:
 804e76a:	55                   	push   ebp
 804e76b:	89 e5                	mov    ebp,esp
 804e76d:	53                   	push   ebx
 804e76e:	83 ec 44             	sub    esp,0x44
 804e771:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e774:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e777:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e77b:	c7 44 24 10 cf 00 00 	mov    DWORD PTR [esp+0x10],0xcf
 804e782:	00 
 804e783:	c7 44 24 0c a3 59 05 	mov    DWORD PTR [esp+0xc],0x80559a3
 804e78a:	08 
 804e78b:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804e792:	08 
 804e793:	c7 44 24 04 ba 59 05 	mov    DWORD PTR [esp+0x4],0x80559ba
 804e79a:	08 
 804e79b:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e7a2:	e8 a9 64 00 00       	call   8054c50 <_logger>
 804e7a7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e7aa:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e7ad:	85 c0                	test   eax,eax
 804e7af:	74 14                	je     804e7c5 <relay_srv_listener_get+0x5b>
 804e7b1:	c7 04 24 01 00 00 7f 	mov    DWORD PTR [esp],0x7f000001
 804e7b8:	e8 2b aa ff ff       	call   80491e8 <htonl@plt>
 804e7bd:	89 c2                	mov    edx,eax
 804e7bf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e7c2:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 804e7c5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e7c8:	05 c0 00 00 00       	add    eax,0xc0
 804e7cd:	89 04 24             	mov    DWORD PTR [esp],eax
 804e7d0:	e8 73 a9 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804e7d5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e7d8:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804e7dc:	0f b7 c0             	movzx  eax,ax
 804e7df:	89 04 24             	mov    DWORD PTR [esp],eax
 804e7e2:	e8 71 a8 ff ff       	call   8049058 <ntohs@plt>
 804e7e7:	0f b7 d8             	movzx  ebx,ax
 804e7ea:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e7ed:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e7f0:	89 04 24             	mov    DWORD PTR [esp],eax
 804e7f3:	e8 30 a6 ff ff       	call   8048e28 <inet_ntoa@plt>
 804e7f8:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804e7fc:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e800:	c7 44 24 10 d5 00 00 	mov    DWORD PTR [esp+0x10],0xd5
 804e807:	00 
 804e808:	c7 44 24 0c a3 59 05 	mov    DWORD PTR [esp+0xc],0x80559a3
 804e80f:	08 
 804e810:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804e817:	08 
 804e818:	c7 44 24 04 d5 59 05 	mov    DWORD PTR [esp+0x4],0x80559d5
 804e81f:	08 
 804e820:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e827:	e8 24 64 00 00       	call   8054c50 <_logger>
 804e82c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e82f:	8b 80 dc 00 00 00    	mov    eax,DWORD PTR [eax+0xdc]
 804e835:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e838:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e83b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e83e:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804e841:	e9 b5 00 00 00       	jmp    804e8fb <relay_srv_listener_get+0x191>
 804e846:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e849:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804e84c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e84f:	0f b7 40 0e          	movzx  eax,WORD PTR [eax+0xe]
 804e853:	0f b7 c0             	movzx  eax,ax
 804e856:	89 04 24             	mov    DWORD PTR [esp],eax
 804e859:	e8 fa a7 ff ff       	call   8049058 <ntohs@plt>
 804e85e:	0f b7 d8             	movzx  ebx,ax
 804e861:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e864:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804e867:	89 04 24             	mov    DWORD PTR [esp],eax
 804e86a:	e8 b9 a5 ff ff       	call   8048e28 <inet_ntoa@plt>
 804e86f:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804e873:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e877:	c7 44 24 10 d9 00 00 	mov    DWORD PTR [esp+0x10],0xd9
 804e87e:	00 
 804e87f:	c7 44 24 0c a3 59 05 	mov    DWORD PTR [esp+0xc],0x80559a3
 804e886:	08 
 804e887:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804e88e:	08 
 804e88f:	c7 44 24 04 ec 59 05 	mov    DWORD PTR [esp+0x4],0x80559ec
 804e896:	08 
 804e897:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e89e:	e8 ad 63 00 00       	call   8054c50 <_logger>
 804e8a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e8a6:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804e8a9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e8ac:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804e8af:	39 c2                	cmp    edx,eax
 804e8b1:	75 39                	jne    804e8ec <relay_srv_listener_get+0x182>
 804e8b3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e8b6:	0f b7 50 02          	movzx  edx,WORD PTR [eax+0x2]
 804e8ba:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e8bd:	0f b7 40 0e          	movzx  eax,WORD PTR [eax+0xe]
 804e8c1:	66 39 c2             	cmp    dx,ax
 804e8c4:	75 26                	jne    804e8ec <relay_srv_listener_get+0x182>
 804e8c6:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e8c9:	89 04 24             	mov    DWORD PTR [esp],eax
 804e8cc:	e8 57 02 00 00       	call   804eb28 <__list_del_init>
 804e8d1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e8d4:	05 c0 00 00 00       	add    eax,0xc0
 804e8d9:	89 04 24             	mov    DWORD PTR [esp],eax
 804e8dc:	e8 57 a7 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804e8e1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e8e4:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804e8e7:	e9 33 02 00 00       	jmp    804eb1f <relay_srv_listener_get+0x3b5>
 804e8ec:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804e8ef:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e8f2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e8f5:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e8f8:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804e8fb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e8fe:	05 d8 00 00 00       	add    eax,0xd8
 804e903:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804e906:	0f 85 3a ff ff ff    	jne    804e846 <relay_srv_listener_get+0xdc>
 804e90c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e90f:	05 c0 00 00 00       	add    eax,0xc0
 804e914:	89 04 24             	mov    DWORD PTR [esp],eax
 804e917:	e8 1c a7 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804e91c:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804e923:	00 
 804e924:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804e92b:	00 
 804e92c:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804e933:	e8 b0 a6 ff ff       	call   8048fe8 <socket@plt>
 804e938:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804e93b:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804e93f:	79 0c                	jns    804e94d <relay_srv_listener_get+0x1e3>
 804e941:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804e948:	e9 d2 01 00 00       	jmp    804eb1f <relay_srv_listener_get+0x3b5>
 804e94d:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 804e954:	8d 45 e8             	lea    eax,[ebp-0x18]
 804e957:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804e95e:	00 
 804e95f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804e963:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 804e96a:	00 
 804e96b:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804e972:	00 
 804e973:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e976:	89 04 24             	mov    DWORD PTR [esp],eax
 804e979:	e8 4a a8 ff ff       	call   80491c8 <setsockopt@plt>
 804e97e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e981:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804e988:	00 
 804e989:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e98d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e990:	89 04 24             	mov    DWORD PTR [esp],eax
 804e993:	e8 30 a7 ff ff       	call   80490c8 <bind@plt>
 804e998:	85 c0                	test   eax,eax
 804e99a:	79 6e                	jns    804ea0a <relay_srv_listener_get+0x2a0>
 804e99c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e99f:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804e9a3:	0f b7 c0             	movzx  eax,ax
 804e9a6:	89 04 24             	mov    DWORD PTR [esp],eax
 804e9a9:	e8 aa a6 ff ff       	call   8049058 <ntohs@plt>
 804e9ae:	0f b7 d8             	movzx  ebx,ax
 804e9b1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e9b4:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e9b7:	89 04 24             	mov    DWORD PTR [esp],eax
 804e9ba:	e8 69 a4 ff ff       	call   8048e28 <inet_ntoa@plt>
 804e9bf:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804e9c3:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e9c7:	c7 44 24 10 eb 00 00 	mov    DWORD PTR [esp+0x10],0xeb
 804e9ce:	00 
 804e9cf:	c7 44 24 0c a3 59 05 	mov    DWORD PTR [esp+0xc],0x80559a3
 804e9d6:	08 
 804e9d7:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804e9de:	08 
 804e9df:	c7 44 24 04 0c 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a0c
 804e9e6:	08 
 804e9e7:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e9ee:	e8 5d 62 00 00       	call   8054c50 <_logger>
 804e9f3:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e9f6:	89 04 24             	mov    DWORD PTR [esp],eax
 804e9f9:	e8 fa a6 ff ff       	call   80490f8 <close@plt>
 804e9fe:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804ea05:	e9 15 01 00 00       	jmp    804eb1f <relay_srv_listener_get+0x3b5>
 804ea0a:	c7 45 e4 10 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x10
 804ea11:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ea14:	8d 45 e4             	lea    eax,[ebp-0x1c]
 804ea17:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ea1b:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804ea1f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ea22:	89 04 24             	mov    DWORD PTR [esp],eax
 804ea25:	e8 ce a3 ff ff       	call   8048df8 <getsockname@plt>
 804ea2a:	85 c0                	test   eax,eax
 804ea2c:	79 17                	jns    804ea45 <relay_srv_listener_get+0x2db>
 804ea2e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ea31:	89 04 24             	mov    DWORD PTR [esp],eax
 804ea34:	e8 bf a6 ff ff       	call   80490f8 <close@plt>
 804ea39:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804ea40:	e9 da 00 00 00       	jmp    804eb1f <relay_srv_listener_get+0x3b5>
 804ea45:	c7 44 24 04 05 00 00 	mov    DWORD PTR [esp+0x4],0x5
 804ea4c:	00 
 804ea4d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ea50:	89 04 24             	mov    DWORD PTR [esp],eax
 804ea53:	e8 80 a4 ff ff       	call   8048ed8 <listen@plt>
 804ea58:	85 c0                	test   eax,eax
 804ea5a:	79 17                	jns    804ea73 <relay_srv_listener_get+0x309>
 804ea5c:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ea5f:	89 04 24             	mov    DWORD PTR [esp],eax
 804ea62:	e8 91 a6 ff ff       	call   80490f8 <close@plt>
 804ea67:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804ea6e:	e9 ac 00 00 00       	jmp    804eb1f <relay_srv_listener_get+0x3b5>
 804ea73:	c7 04 24 20 00 00 00 	mov    DWORD PTR [esp],0x20
 804ea7a:	e8 b9 a6 ff ff       	call   8049138 <malloc@plt>
 804ea7f:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804ea82:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804ea85:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ea88:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 804ea8b:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 804ea8e:	83 c1 0c             	add    ecx,0xc
 804ea91:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ea94:	8b 02                	mov    eax,DWORD PTR [edx]
 804ea96:	89 01                	mov    DWORD PTR [ecx],eax
 804ea98:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 804ea9b:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 804ea9e:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 804eaa1:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 804eaa4:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 804eaa7:	89 41 0c             	mov    DWORD PTR [ecx+0xc],eax
 804eaaa:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804eaad:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804eab0:	89 10                	mov    DWORD PTR [eax],edx
 804eab2:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804eab5:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804eab8:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 804eabb:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804eabe:	0f b7 40 0e          	movzx  eax,WORD PTR [eax+0xe]
 804eac2:	0f b7 c0             	movzx  eax,ax
 804eac5:	89 04 24             	mov    DWORD PTR [esp],eax
 804eac8:	e8 8b a5 ff ff       	call   8049058 <ntohs@plt>
 804eacd:	0f b7 d8             	movzx  ebx,ax
 804ead0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ead3:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804ead6:	89 04 24             	mov    DWORD PTR [esp],eax
 804ead9:	e8 4a a3 ff ff       	call   8048e28 <inet_ntoa@plt>
 804eade:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 804eae2:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804eae6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804eae9:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804eaed:	c7 44 24 10 03 01 00 	mov    DWORD PTR [esp+0x10],0x103
 804eaf4:	00 
 804eaf5:	c7 44 24 0c a3 59 05 	mov    DWORD PTR [esp+0xc],0x80559a3
 804eafc:	08 
 804eafd:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804eb04:	08 
 804eb05:	c7 44 24 04 30 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a30
 804eb0c:	08 
 804eb0d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804eb14:	e8 37 61 00 00       	call   8054c50 <_logger>
 804eb19:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804eb1c:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804eb1f:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804eb22:	83 c4 44             	add    esp,0x44
 804eb25:	5b                   	pop    ebx
 804eb26:	5d                   	pop    ebp
 804eb27:	c3                   	ret

0804eb28 <__list_del_init>:
 804eb28:	55                   	push   ebp
 804eb29:	89 e5                	mov    ebp,esp
 804eb2b:	83 ec 08             	sub    esp,0x8
 804eb2e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb31:	8b 10                	mov    edx,DWORD PTR [eax]
 804eb33:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb36:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804eb39:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804eb3d:	89 04 24             	mov    DWORD PTR [esp],eax
 804eb40:	e8 13 00 00 00       	call   804eb58 <__list_jion>
 804eb45:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804eb48:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb4b:	89 02                	mov    DWORD PTR [edx],eax
 804eb4d:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804eb50:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb53:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 804eb56:	c9                   	leave
 804eb57:	c3                   	ret

0804eb58 <__list_jion>:
 804eb58:	55                   	push   ebp
 804eb59:	89 e5                	mov    ebp,esp
 804eb5b:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804eb5e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb61:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 804eb64:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804eb67:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804eb6a:	89 02                	mov    DWORD PTR [edx],eax
 804eb6c:	5d                   	pop    ebp
 804eb6d:	c3                   	ret

0804eb6e <relay_srv_tsm_put>:
 804eb6e:	55                   	push   ebp
 804eb6f:	89 e5                	mov    ebp,esp
 804eb71:	83 ec 18             	sub    esp,0x18
 804eb74:	c7 44 24 10 09 01 00 	mov    DWORD PTR [esp+0x10],0x109
 804eb7b:	00 
 804eb7c:	c7 44 24 0c 5b 5a 05 	mov    DWORD PTR [esp+0xc],0x8055a5b
 804eb83:	08 
 804eb84:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804eb8b:	08 
 804eb8c:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 804eb93:	08 
 804eb94:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804eb9b:	e8 b0 60 00 00       	call   8054c50 <_logger>
 804eba0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804eba3:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 804eba6:	89 04 24             	mov    DWORD PTR [esp],eax
 804eba9:	e8 79 5e 00 00       	call   8054a27 <stop_timer>
 804ebae:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ebb1:	83 c0 28             	add    eax,0x28
 804ebb4:	89 04 24             	mov    DWORD PTR [esp],eax
 804ebb7:	e8 8c a5 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804ebbc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ebbf:	c7 40 20 00 00 00 00 	mov    DWORD PTR [eax+0x20],0x0
 804ebc6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ebc9:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 804ebd0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ebd3:	c7 80 40 10 00 00 00 	mov    DWORD PTR [eax+0x1040],0x0
 804ebda:	00 00 00 
 804ebdd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ebe0:	83 c0 28             	add    eax,0x28
 804ebe3:	89 04 24             	mov    DWORD PTR [esp],eax
 804ebe6:	e8 4d a4 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804ebeb:	c7 44 24 10 10 01 00 	mov    DWORD PTR [esp+0x10],0x110
 804ebf2:	00 
 804ebf3:	c7 44 24 0c 5b 5a 05 	mov    DWORD PTR [esp+0xc],0x8055a5b
 804ebfa:	08 
 804ebfb:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804ec02:	08 
 804ec03:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 804ec0a:	08 
 804ec0b:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ec12:	e8 39 60 00 00       	call   8054c50 <_logger>
 804ec17:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ec1a:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec1d:	e8 45 00 00 00       	call   804ec67 <__list_del>
 804ec22:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec25:	05 4c 01 04 00       	add    eax,0x4014c
 804ec2a:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ec2d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ec31:	89 14 24             	mov    DWORD PTR [esp],edx
 804ec34:	e8 e6 fa ff ff       	call   804e71f <__list_add_tail>
 804ec39:	c7 44 24 10 1b 01 00 	mov    DWORD PTR [esp+0x10],0x11b
 804ec40:	00 
 804ec41:	c7 44 24 0c 5b 5a 05 	mov    DWORD PTR [esp+0xc],0x8055a5b
 804ec48:	08 
 804ec49:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804ec50:	08 
 804ec51:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 804ec58:	08 
 804ec59:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ec60:	e8 eb 5f 00 00       	call   8054c50 <_logger>
 804ec65:	c9                   	leave
 804ec66:	c3                   	ret

0804ec67 <__list_del>:
 804ec67:	55                   	push   ebp
 804ec68:	89 e5                	mov    ebp,esp
 804ec6a:	83 ec 08             	sub    esp,0x8
 804ec6d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec70:	8b 10                	mov    edx,DWORD PTR [eax]
 804ec72:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec75:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804ec78:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804ec7c:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec7f:	e8 d4 fe ff ff       	call   804eb58 <__list_jion>
 804ec84:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec87:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804ec8e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec91:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804ec94:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec97:	89 10                	mov    DWORD PTR [eax],edx
 804ec99:	c9                   	leave
 804ec9a:	c3                   	ret

0804ec9b <relay_srv_conn_put>:
 804ec9b:	55                   	push   ebp
 804ec9c:	89 e5                	mov    ebp,esp
 804ec9e:	57                   	push   edi
 804ec9f:	83 ec 24             	sub    esp,0x24
 804eca2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804eca5:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 804ecab:	85 c0                	test   eax,eax
 804ecad:	0f 84 af 00 00 00    	je     804ed62 <relay_srv_conn_put+0xc7>
 804ecb3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ecb6:	05 14 01 04 00       	add    eax,0x40114
 804ecbb:	89 04 24             	mov    DWORD PTR [esp],eax
 804ecbe:	e8 85 a4 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804ecc3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ecc6:	8b 90 9c 04 00 00    	mov    edx,DWORD PTR [eax+0x49c]
 804eccc:	8b 82 44 10 00 00    	mov    eax,DWORD PTR [edx+0x1044]
 804ecd2:	83 e8 01             	sub    eax,0x1
 804ecd5:	89 82 44 10 00 00    	mov    DWORD PTR [edx+0x1044],eax
 804ecdb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ecde:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 804ece4:	8b 80 44 10 00 00    	mov    eax,DWORD PTR [eax+0x1044]
 804ecea:	85 c0                	test   eax,eax
 804ecec:	75 18                	jne    804ed06 <relay_srv_conn_put+0x6b>
 804ecee:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ecf1:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 804ecf7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ecfb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ecfe:	89 04 24             	mov    DWORD PTR [esp],eax
 804ed01:	e8 68 fe ff ff       	call   804eb6e <relay_srv_tsm_put>
 804ed06:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ed09:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 804ed0f:	8b 80 44 10 00 00    	mov    eax,DWORD PTR [eax+0x1044]
 804ed15:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804ed19:	c7 44 24 10 34 01 00 	mov    DWORD PTR [esp+0x10],0x134
 804ed20:	00 
 804ed21:	c7 44 24 0c 86 5a 05 	mov    DWORD PTR [esp+0xc],0x8055a86
 804ed28:	08 
 804ed29:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804ed30:	08 
 804ed31:	c7 44 24 04 9c 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a9c
 804ed38:	08 
 804ed39:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ed40:	e8 0b 5f 00 00       	call   8054c50 <_logger>
 804ed45:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ed48:	c7 80 9c 04 00 00 00 	mov    DWORD PTR [eax+0x49c],0x0
 804ed4f:	00 00 00 
 804ed52:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed55:	05 14 01 04 00       	add    eax,0x40114
 804ed5a:	89 04 24             	mov    DWORD PTR [esp],eax
 804ed5d:	e8 d6 a2 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804ed62:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ed65:	83 c0 04             	add    eax,0x4
 804ed68:	89 04 24             	mov    DWORD PTR [esp],eax
 804ed6b:	e8 f7 fe ff ff       	call   804ec67 <__list_del>
 804ed70:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ed73:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
 804ed7a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ed7d:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 804ed84:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ed87:	05 a4 04 00 00       	add    eax,0x4a4
 804ed8c:	89 c7                	mov    edi,eax
 804ed8e:	fc                   	cld
 804ed8f:	ba 00 00 00 00       	mov    edx,0x0
 804ed94:	b8 09 00 00 00       	mov    eax,0x9
 804ed99:	89 c1                	mov    ecx,eax
 804ed9b:	89 d0                	mov    eax,edx
 804ed9d:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804ed9f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eda2:	05 a0 00 00 00       	add    eax,0xa0
 804eda7:	89 04 24             	mov    DWORD PTR [esp],eax
 804edaa:	e8 99 a3 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804edaf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804edb2:	05 b8 00 00 00       	add    eax,0xb8
 804edb7:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804edba:	83 c2 04             	add    edx,0x4
 804edbd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804edc1:	89 14 24             	mov    DWORD PTR [esp],edx
 804edc4:	e8 56 f9 ff ff       	call   804e71f <__list_add_tail>
 804edc9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804edcc:	05 a0 00 00 00       	add    eax,0xa0
 804edd1:	89 04 24             	mov    DWORD PTR [esp],eax
 804edd4:	e8 5f a2 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804edd9:	83 c4 24             	add    esp,0x24
 804eddc:	5f                   	pop    edi
 804eddd:	5d                   	pop    ebp
 804edde:	c3                   	ret

0804eddf <relay_srv_conn_get>:
 804eddf:	55                   	push   ebp
 804ede0:	89 e5                	mov    ebp,esp
 804ede2:	83 ec 28             	sub    esp,0x28
 804ede5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ede8:	05 a0 00 00 00       	add    eax,0xa0
 804eded:	89 04 24             	mov    DWORD PTR [esp],eax
 804edf0:	e8 53 a3 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804edf5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804edf8:	05 b8 00 00 00       	add    eax,0xb8
 804edfd:	89 04 24             	mov    DWORD PTR [esp],eax
 804ee00:	e8 07 f9 ff ff       	call   804e70c <__list_empty>
 804ee05:	85 c0                	test   eax,eax
 804ee07:	75 1f                	jne    804ee28 <relay_srv_conn_get+0x49>
 804ee09:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee0c:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
 804ee12:	83 e8 04             	sub    eax,0x4
 804ee15:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ee18:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ee1b:	83 c0 04             	add    eax,0x4
 804ee1e:	89 04 24             	mov    DWORD PTR [esp],eax
 804ee21:	e8 02 fd ff ff       	call   804eb28 <__list_del_init>
 804ee26:	eb 2d                	jmp    804ee55 <relay_srv_conn_get+0x76>
 804ee28:	c7 04 24 c8 04 00 00 	mov    DWORD PTR [esp],0x4c8
 804ee2f:	e8 04 a3 ff ff       	call   8049138 <malloc@plt>
 804ee34:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ee37:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ee3a:	89 c2                	mov    edx,eax
 804ee3c:	b8 c8 04 00 00       	mov    eax,0x4c8
 804ee41:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ee45:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804ee4c:	00 
 804ee4d:	89 14 24             	mov    DWORD PTR [esp],edx
 804ee50:	e8 c3 a0 ff ff       	call   8048f18 <memset@plt>
 804ee55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee58:	05 a0 00 00 00       	add    eax,0xa0
 804ee5d:	89 04 24             	mov    DWORD PTR [esp],eax
 804ee60:	e8 d3 a1 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804ee65:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ee68:	c9                   	leave
 804ee69:	c3                   	ret

0804ee6a <relay_srv_channel_get>:
 804ee6a:	55                   	push   ebp
 804ee6b:	89 e5                	mov    ebp,esp
 804ee6d:	83 ec 28             	sub    esp,0x28
 804ee70:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ee73:	8b 80 84 04 00 00    	mov    eax,DWORD PTR [eax+0x484]
 804ee79:	85 c0                	test   eax,eax
 804ee7b:	74 38                	je     804eeb5 <relay_srv_channel_get+0x4b>
 804ee7d:	c7 44 24 10 5a 01 00 	mov    DWORD PTR [esp+0x10],0x15a
 804ee84:	00 
 804ee85:	c7 44 24 0c cb 5a 05 	mov    DWORD PTR [esp+0xc],0x8055acb
 804ee8c:	08 
 804ee8d:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804ee94:	08 
 804ee95:	c7 44 24 04 e1 5a 05 	mov    DWORD PTR [esp+0x4],0x8055ae1
 804ee9c:	08 
 804ee9d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804eea4:	e8 a7 5d 00 00       	call   8054c50 <_logger>
 804eea9:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804eeb0:	e9 cd 00 00 00       	jmp    804ef82 <relay_srv_channel_get+0x118>
 804eeb5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eeb8:	05 fc 00 00 00       	add    eax,0xfc
 804eebd:	89 04 24             	mov    DWORD PTR [esp],eax
 804eec0:	e8 83 a2 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804eec5:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 804eecc:	eb 7e                	jmp    804ef4c <relay_srv_channel_get+0xe2>
 804eece:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804eed1:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804eed4:	8b 84 82 14 01 00 00 	mov    eax,DWORD PTR [edx+eax*4+0x114]
 804eedb:	85 c0                	test   eax,eax
 804eedd:	75 69                	jne    804ef48 <relay_srv_channel_get+0xde>
 804eedf:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804eee2:	66 89 45 f6          	mov    WORD PTR [ebp-0xa],ax
 804eee6:	8b 4d fc             	mov    ecx,DWORD PTR [ebp-0x4]
 804eee9:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804eeec:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804eeef:	89 84 8a 14 01 00 00 	mov    DWORD PTR [edx+ecx*4+0x114],eax
 804eef6:	8d 55 f8             	lea    edx,[ebp-0x8]
 804eef9:	8d 45 f6             	lea    eax,[ebp-0xa]
 804eefc:	0f b7 00             	movzx  eax,WORD PTR [eax]
 804eeff:	66 89 02             	mov    WORD PTR [edx],ax
 804ef02:	e8 31 9f ff ff       	call   8048e38 <random@plt>
 804ef07:	89 c2                	mov    edx,eax
 804ef09:	b8 ff ff ff ff       	mov    eax,0xffffffff
 804ef0e:	20 d0                	and    al,dl
 804ef10:	88 45 fa             	mov    BYTE PTR [ebp-0x6],al
 804ef13:	e8 20 9f ff ff       	call   8048e38 <random@plt>
 804ef18:	89 c2                	mov    edx,eax
 804ef1a:	b8 ff ff ff ff       	mov    eax,0xffffffff
 804ef1f:	20 d0                	and    al,dl
 804ef21:	88 45 fb             	mov    BYTE PTR [ebp-0x5],al
 804ef24:	0f b6 45 fb          	movzx  eax,BYTE PTR [ebp-0x5]
 804ef28:	89 c2                	mov    edx,eax
 804ef2a:	b8 fc ff ff ff       	mov    eax,0xfffffffc
 804ef2f:	20 d0                	and    al,dl
 804ef31:	0c 01                	or     al,0x1
 804ef33:	88 45 fb             	mov    BYTE PTR [ebp-0x5],al
 804ef36:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ef39:	81 c2 84 04 00 00    	add    edx,0x484
 804ef3f:	8d 45 f8             	lea    eax,[ebp-0x8]
 804ef42:	8b 00                	mov    eax,DWORD PTR [eax]
 804ef44:	89 02                	mov    DWORD PTR [edx],eax
 804ef46:	eb 11                	jmp    804ef59 <relay_srv_channel_get+0xef>
 804ef48:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804ef4c:	81 7d fc ff ff 00 00 	cmp    DWORD PTR [ebp-0x4],0xffff
 804ef53:	0f 8e 75 ff ff ff    	jle    804eece <relay_srv_channel_get+0x64>
 804ef59:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ef5c:	05 fc 00 00 00       	add    eax,0xfc
 804ef61:	89 04 24             	mov    DWORD PTR [esp],eax
 804ef64:	e8 cf a0 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804ef69:	81 7d fc ff ff 00 00 	cmp    DWORD PTR [ebp-0x4],0xffff
 804ef70:	7e 09                	jle    804ef7b <relay_srv_channel_get+0x111>
 804ef72:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804ef79:	eb 07                	jmp    804ef82 <relay_srv_channel_get+0x118>
 804ef7b:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804ef82:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ef85:	c9                   	leave
 804ef86:	c3                   	ret

0804ef87 <relay_srv_channel_put>:
 804ef87:	55                   	push   ebp
 804ef88:	89 e5                	mov    ebp,esp
 804ef8a:	83 ec 18             	sub    esp,0x18
 804ef8d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ef90:	8b 80 84 04 00 00    	mov    eax,DWORD PTR [eax+0x484]
 804ef96:	85 c0                	test   eax,eax
 804ef98:	75 31                	jne    804efcb <relay_srv_channel_put+0x44>
 804ef9a:	c7 44 24 10 76 01 00 	mov    DWORD PTR [esp+0x10],0x176
 804efa1:	00 
 804efa2:	c7 44 24 0c f9 5a 05 	mov    DWORD PTR [esp+0xc],0x8055af9
 804efa9:	08 
 804efaa:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804efb1:	08 
 804efb2:	c7 44 24 04 e1 5a 05 	mov    DWORD PTR [esp+0x4],0x8055ae1
 804efb9:	08 
 804efba:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804efc1:	e8 8a 5c 00 00       	call   8054c50 <_logger>
 804efc6:	e9 8a 00 00 00       	jmp    804f055 <relay_srv_channel_put+0xce>
 804efcb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804efce:	05 fc 00 00 00       	add    eax,0xfc
 804efd3:	89 04 24             	mov    DWORD PTR [esp],eax
 804efd6:	e8 6d a1 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804efdb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804efde:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 804efe4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804efe7:	8b 84 90 14 01 00 00 	mov    eax,DWORD PTR [eax+edx*4+0x114]
 804efee:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 804eff1:	75 26                	jne    804f019 <relay_srv_channel_put+0x92>
 804eff3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804eff6:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 804effc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804efff:	c7 84 90 14 01 00 00 	mov    DWORD PTR [eax+edx*4+0x114],0x0
 804f006:	00 00 00 00 
 804f00a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f00d:	c7 80 84 04 00 00 00 	mov    DWORD PTR [eax+0x484],0x0
 804f014:	00 00 00 
 804f017:	eb 2c                	jmp    804f045 <relay_srv_channel_put+0xbe>
 804f019:	c7 44 24 10 80 01 00 	mov    DWORD PTR [esp+0x10],0x180
 804f020:	00 
 804f021:	c7 44 24 0c f9 5a 05 	mov    DWORD PTR [esp+0xc],0x8055af9
 804f028:	08 
 804f029:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f030:	08 
 804f031:	c7 44 24 04 e1 5a 05 	mov    DWORD PTR [esp+0x4],0x8055ae1
 804f038:	08 
 804f039:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804f040:	e8 0b 5c 00 00       	call   8054c50 <_logger>
 804f045:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f048:	05 fc 00 00 00       	add    eax,0xfc
 804f04d:	89 04 24             	mov    DWORD PTR [esp],eax
 804f050:	e8 e3 9f ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f055:	c9                   	leave
 804f056:	c3                   	ret

0804f057 <relay_tcp_forward>:
 804f057:	55                   	push   ebp
 804f058:	89 e5                	mov    ebp,esp
 804f05a:	56                   	push   esi
 804f05b:	53                   	push   ebx
 804f05c:	83 ec 40             	sub    esp,0x40
 804f05f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f062:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804f068:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804f06b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f06e:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804f071:	83 e0 04             	and    eax,0x4
 804f074:	85 c0                	test   eax,eax
 804f076:	74 10                	je     804f088 <relay_tcp_forward+0x31>
 804f078:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f07b:	89 04 24             	mov    DWORD PTR [esp],eax
 804f07e:	e8 d9 ca ff ff       	call   804bb5c <relay_conn_close>
 804f083:	e9 f1 06 00 00       	jmp    804f779 <relay_tcp_forward+0x722>
 804f088:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f08b:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804f08e:	83 e0 02             	and    eax,0x2
 804f091:	85 c0                	test   eax,eax
 804f093:	0f 84 48 02 00 00    	je     804f2e1 <relay_tcp_forward+0x28a>
 804f099:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f09c:	83 c0 0c             	add    eax,0xc
 804f09f:	89 04 24             	mov    DWORD PTR [esp],eax
 804f0a2:	e8 a1 a0 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804f0a7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f0aa:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804f0b0:	85 c0                	test   eax,eax
 804f0b2:	75 45                	jne    804f0f9 <relay_tcp_forward+0xa2>
 804f0b4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f0b7:	83 c0 0c             	add    eax,0xc
 804f0ba:	89 04 24             	mov    DWORD PTR [esp],eax
 804f0bd:	e8 76 9f ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f0c2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f0c5:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f0cb:	89 c2                	mov    edx,eax
 804f0cd:	83 e2 fd             	and    edx,0xfffffffd
 804f0d0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f0d3:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 804f0d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f0dc:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f0e2:	83 e0 03             	and    eax,0x3
 804f0e5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f0e9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f0ec:	89 04 24             	mov    DWORD PTR [esp],eax
 804f0ef:	e8 bf 06 00 00       	call   804f7b3 <poll_event_modify>
 804f0f4:	e9 e8 01 00 00       	jmp    804f2e1 <relay_tcp_forward+0x28a>
 804f0f9:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f0fc:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f102:	89 c1                	mov    ecx,eax
 804f104:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f107:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804f10d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f110:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804f113:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 804f11a:	00 
 804f11b:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f11f:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f123:	89 04 24             	mov    DWORD PTR [esp],eax
 804f126:	e8 7d a0 ff ff       	call   80491a8 <send@plt>
 804f12b:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804f12e:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804f132:	7f 7b                	jg     804f1af <relay_tcp_forward+0x158>
 804f134:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804f138:	74 0c                	je     804f146 <relay_tcp_forward+0xef>
 804f13a:	e8 69 9c ff ff       	call   8048da8 <__errno_location@plt>
 804f13f:	8b 00                	mov    eax,DWORD PTR [eax]
 804f141:	83 f8 0b             	cmp    eax,0xb
 804f144:	75 13                	jne    804f159 <relay_tcp_forward+0x102>
 804f146:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f149:	83 c0 0c             	add    eax,0xc
 804f14c:	89 04 24             	mov    DWORD PTR [esp],eax
 804f14f:	e8 e4 9e ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f154:	e9 88 01 00 00       	jmp    804f2e1 <relay_tcp_forward+0x28a>
 804f159:	e8 4a 9c ff ff       	call   8048da8 <__errno_location@plt>
 804f15e:	8b 00                	mov    eax,DWORD PTR [eax]
 804f160:	83 f8 04             	cmp    eax,0x4
 804f163:	74 94                	je     804f0f9 <relay_tcp_forward+0xa2>
 804f165:	c7 44 24 10 c7 01 00 	mov    DWORD PTR [esp+0x10],0x1c7
 804f16c:	00 
 804f16d:	c7 44 24 0c 0f 5b 05 	mov    DWORD PTR [esp+0xc],0x8055b0f
 804f174:	08 
 804f175:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f17c:	08 
 804f17d:	c7 44 24 04 21 5b 05 	mov    DWORD PTR [esp+0x4],0x8055b21
 804f184:	08 
 804f185:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f18c:	e8 bf 5a 00 00       	call   8054c50 <_logger>
 804f191:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f194:	83 c0 0c             	add    eax,0xc
 804f197:	89 04 24             	mov    DWORD PTR [esp],eax
 804f19a:	e8 99 9e ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f19f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f1a2:	89 04 24             	mov    DWORD PTR [esp],eax
 804f1a5:	e8 b2 c9 ff ff       	call   804bb5c <relay_conn_close>
 804f1aa:	e9 ca 05 00 00       	jmp    804f779 <relay_tcp_forward+0x722>
 804f1af:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f1b2:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f1b8:	89 c2                	mov    edx,eax
 804f1ba:	2b 55 e8             	sub    edx,DWORD PTR [ebp-0x18]
 804f1bd:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f1c0:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804f1c6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f1c9:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f1cf:	85 c0                	test   eax,eax
 804f1d1:	0f 85 e5 00 00 00    	jne    804f2bc <relay_tcp_forward+0x265>
 804f1d7:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804f1da:	83 c2 34             	add    edx,0x34
 804f1dd:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f1e0:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804f1e6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f1e9:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804f1f0:	00 00 00 
 804f1f3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f1f6:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f1fc:	83 e0 01             	and    eax,0x1
 804f1ff:	85 c0                	test   eax,eax
 804f201:	0f 85 cc 00 00 00    	jne    804f2d3 <relay_tcp_forward+0x27c>
 804f207:	c7 44 24 10 d3 01 00 	mov    DWORD PTR [esp+0x10],0x1d3
 804f20e:	00 
 804f20f:	c7 44 24 0c 0f 5b 05 	mov    DWORD PTR [esp+0xc],0x8055b0f
 804f216:	08 
 804f217:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f21e:	08 
 804f21f:	c7 44 24 04 3e 5b 05 	mov    DWORD PTR [esp+0x4],0x8055b3e
 804f226:	08 
 804f227:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f22e:	e8 1d 5a 00 00       	call   8054c50 <_logger>
 804f233:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f236:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f23c:	89 c2                	mov    edx,eax
 804f23e:	83 ca 01             	or     edx,0x1
 804f241:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f244:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 804f24a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f24d:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804f250:	85 c0                	test   eax,eax
 804f252:	75 46                	jne    804f29a <relay_tcp_forward+0x243>
 804f254:	ba 57 f0 04 08       	mov    edx,0x804f057
 804f259:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f25c:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f262:	89 c1                	mov    ecx,eax
 804f264:	83 e1 03             	and    ecx,0x3
 804f267:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f26a:	8b 58 2c             	mov    ebx,DWORD PTR [eax+0x2c]
 804f26d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f270:	8b 00                	mov    eax,DWORD PTR [eax]
 804f272:	8b 70 78             	mov    esi,DWORD PTR [eax+0x78]
 804f275:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f279:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f27c:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f280:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f284:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804f288:	89 34 24             	mov    DWORD PTR [esp],esi
 804f28b:	e8 f0 04 00 00       	call   804f780 <poller_add>
 804f290:	89 c2                	mov    edx,eax
 804f292:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f295:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804f298:	eb 39                	jmp    804f2d3 <relay_tcp_forward+0x27c>
 804f29a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f29d:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f2a3:	89 c2                	mov    edx,eax
 804f2a5:	83 e2 03             	and    edx,0x3
 804f2a8:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f2ab:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804f2ae:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f2b2:	89 04 24             	mov    DWORD PTR [esp],eax
 804f2b5:	e8 f9 04 00 00       	call   804f7b3 <poll_event_modify>
 804f2ba:	eb 17                	jmp    804f2d3 <relay_tcp_forward+0x27c>
 804f2bc:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f2bf:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804f2c5:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f2c8:	01 c2                	add    edx,eax
 804f2ca:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f2cd:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804f2d3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f2d6:	83 c0 0c             	add    eax,0xc
 804f2d9:	89 04 24             	mov    DWORD PTR [esp],eax
 804f2dc:	e8 57 9d ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f2e1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f2e4:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f2e7:	83 e0 01             	and    eax,0x1
 804f2ea:	84 c0                	test   al,al
 804f2ec:	0f 84 87 04 00 00    	je     804f779 <relay_tcp_forward+0x722>
 804f2f2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f2f5:	83 c0 0c             	add    eax,0xc
 804f2f8:	89 04 24             	mov    DWORD PTR [esp],eax
 804f2fb:	e8 48 9e ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804f300:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f303:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804f309:	3d 00 04 00 00       	cmp    eax,0x400
 804f30e:	75 45                	jne    804f355 <relay_tcp_forward+0x2fe>
 804f310:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f313:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f319:	89 c2                	mov    edx,eax
 804f31b:	83 e2 fe             	and    edx,0xfffffffe
 804f31e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f321:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 804f327:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f32a:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f330:	83 e0 03             	and    eax,0x3
 804f333:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f337:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f33a:	89 04 24             	mov    DWORD PTR [esp],eax
 804f33d:	e8 71 04 00 00       	call   804f7b3 <poll_event_modify>
 804f342:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f345:	83 c0 0c             	add    eax,0xc
 804f348:	89 04 24             	mov    DWORD PTR [esp],eax
 804f34b:	e8 e8 9c ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f350:	e9 24 04 00 00       	jmp    804f779 <relay_tcp_forward+0x722>
 804f355:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f358:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804f35e:	89 c2                	mov    edx,eax
 804f360:	b8 00 04 00 00       	mov    eax,0x400
 804f365:	89 c1                	mov    ecx,eax
 804f367:	29 d1                	sub    ecx,edx
 804f369:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f36c:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804f372:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f375:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f37b:	01 c2                	add    edx,eax
 804f37d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f380:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804f383:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f38a:	00 
 804f38b:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f38f:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f393:	89 04 24             	mov    DWORD PTR [esp],eax
 804f396:	e8 ed 9a ff ff       	call   8048e88 <recv@plt>
 804f39b:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f39e:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804f3a2:	75 54                	jne    804f3f8 <relay_tcp_forward+0x3a1>
 804f3a4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f3a7:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804f3aa:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f3ae:	c7 44 24 10 fa 01 00 	mov    DWORD PTR [esp+0x10],0x1fa
 804f3b5:	00 
 804f3b6:	c7 44 24 0c 0f 5b 05 	mov    DWORD PTR [esp+0xc],0x8055b0f
 804f3bd:	08 
 804f3be:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f3c5:	08 
 804f3c6:	c7 44 24 04 58 5b 05 	mov    DWORD PTR [esp+0x4],0x8055b58
 804f3cd:	08 
 804f3ce:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f3d5:	e8 76 58 00 00       	call   8054c50 <_logger>
 804f3da:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f3dd:	83 c0 0c             	add    eax,0xc
 804f3e0:	89 04 24             	mov    DWORD PTR [esp],eax
 804f3e3:	e8 50 9c ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f3e8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f3eb:	89 04 24             	mov    DWORD PTR [esp],eax
 804f3ee:	e8 69 c7 ff ff       	call   804bb5c <relay_conn_close>
 804f3f3:	e9 81 03 00 00       	jmp    804f779 <relay_tcp_forward+0x722>
 804f3f8:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804f3fc:	0f 89 a5 00 00 00    	jns    804f4a7 <relay_tcp_forward+0x450>
 804f402:	c7 44 24 10 00 02 00 	mov    DWORD PTR [esp+0x10],0x200
 804f409:	00 
 804f40a:	c7 44 24 0c 0f 5b 05 	mov    DWORD PTR [esp+0xc],0x8055b0f
 804f411:	08 
 804f412:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f419:	08 
 804f41a:	c7 44 24 04 7b 5b 05 	mov    DWORD PTR [esp+0x4],0x8055b7b
 804f421:	08 
 804f422:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f429:	e8 22 58 00 00       	call   8054c50 <_logger>
 804f42e:	e8 75 99 ff ff       	call   8048da8 <__errno_location@plt>
 804f433:	8b 00                	mov    eax,DWORD PTR [eax]
 804f435:	83 f8 0b             	cmp    eax,0xb
 804f438:	75 13                	jne    804f44d <relay_tcp_forward+0x3f6>
 804f43a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f43d:	83 c0 0c             	add    eax,0xc
 804f440:	89 04 24             	mov    DWORD PTR [esp],eax
 804f443:	e8 f0 9b ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f448:	e9 2c 03 00 00       	jmp    804f779 <relay_tcp_forward+0x722>
 804f44d:	e8 56 99 ff ff       	call   8048da8 <__errno_location@plt>
 804f452:	8b 00                	mov    eax,DWORD PTR [eax]
 804f454:	83 f8 04             	cmp    eax,0x4
 804f457:	0f 84 f8 fe ff ff    	je     804f355 <relay_tcp_forward+0x2fe>
 804f45d:	c7 44 24 10 09 02 00 	mov    DWORD PTR [esp+0x10],0x209
 804f464:	00 
 804f465:	c7 44 24 0c 0f 5b 05 	mov    DWORD PTR [esp+0xc],0x8055b0f
 804f46c:	08 
 804f46d:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f474:	08 
 804f475:	c7 44 24 04 e1 5a 05 	mov    DWORD PTR [esp+0x4],0x8055ae1
 804f47c:	08 
 804f47d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804f484:	e8 c7 57 00 00       	call   8054c50 <_logger>
 804f489:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f48c:	83 c0 0c             	add    eax,0xc
 804f48f:	89 04 24             	mov    DWORD PTR [esp],eax
 804f492:	e8 a1 9b ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f497:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f49a:	89 04 24             	mov    DWORD PTR [esp],eax
 804f49d:	e8 ba c6 ff ff       	call   804bb5c <relay_conn_close>
 804f4a2:	e9 d2 02 00 00       	jmp    804f779 <relay_tcp_forward+0x722>
 804f4a7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f4aa:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804f4b0:	85 c0                	test   eax,eax
 804f4b2:	74 73                	je     804f527 <relay_tcp_forward+0x4d0>
 804f4b4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f4b7:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804f4bd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f4c0:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f4c6:	8d 04 02             	lea    eax,[edx+eax*1]
 804f4c9:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f4cc:	c7 44 24 10 14 02 00 	mov    DWORD PTR [esp+0x10],0x214
 804f4d3:	00 
 804f4d4:	c7 44 24 0c 0f 5b 05 	mov    DWORD PTR [esp+0xc],0x8055b0f
 804f4db:	08 
 804f4dc:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f4e3:	08 
 804f4e4:	c7 44 24 04 98 5b 05 	mov    DWORD PTR [esp+0x4],0x8055b98
 804f4eb:	08 
 804f4ec:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f4f3:	e8 58 57 00 00       	call   8054c50 <_logger>
 804f4f8:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804f4ff:	eb 1e                	jmp    804f51f <relay_tcp_forward+0x4c8>
 804f501:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f504:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804f507:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f50a:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804f510:	30 c2                	xor    dl,al
 804f512:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f515:	88 10                	mov    BYTE PTR [eax],dl
 804f517:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 804f51b:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804f51f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f522:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 804f525:	7c da                	jl     804f501 <relay_tcp_forward+0x4aa>
 804f527:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f52a:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804f530:	89 c2                	mov    edx,eax
 804f532:	03 55 ec             	add    edx,DWORD PTR [ebp-0x14]
 804f535:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f538:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804f53e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f541:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f547:	89 c2                	mov    edx,eax
 804f549:	03 55 ec             	add    edx,DWORD PTR [ebp-0x14]
 804f54c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f54f:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804f555:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f558:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f55e:	89 c1                	mov    ecx,eax
 804f560:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f563:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804f569:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f56c:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804f56f:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 804f576:	00 
 804f577:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f57b:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f57f:	89 04 24             	mov    DWORD PTR [esp],eax
 804f582:	e8 21 9c ff ff       	call   80491a8 <send@plt>
 804f587:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f58a:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804f58e:	0f 89 8e 00 00 00    	jns    804f622 <relay_tcp_forward+0x5cb>
 804f594:	c7 44 24 10 20 02 00 	mov    DWORD PTR [esp+0x10],0x220
 804f59b:	00 
 804f59c:	c7 44 24 0c 0f 5b 05 	mov    DWORD PTR [esp+0xc],0x8055b0f
 804f5a3:	08 
 804f5a4:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f5ab:	08 
 804f5ac:	c7 44 24 04 7b 5b 05 	mov    DWORD PTR [esp+0x4],0x8055b7b
 804f5b3:	08 
 804f5b4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f5bb:	e8 90 56 00 00       	call   8054c50 <_logger>
 804f5c0:	e8 e3 97 ff ff       	call   8048da8 <__errno_location@plt>
 804f5c5:	8b 00                	mov    eax,DWORD PTR [eax]
 804f5c7:	83 f8 0b             	cmp    eax,0xb
 804f5ca:	74 56                	je     804f622 <relay_tcp_forward+0x5cb>
 804f5cc:	e8 d7 97 ff ff       	call   8048da8 <__errno_location@plt>
 804f5d1:	8b 00                	mov    eax,DWORD PTR [eax]
 804f5d3:	83 f8 04             	cmp    eax,0x4
 804f5d6:	74 4a                	je     804f622 <relay_tcp_forward+0x5cb>
 804f5d8:	c7 44 24 10 22 02 00 	mov    DWORD PTR [esp+0x10],0x222
 804f5df:	00 
 804f5e0:	c7 44 24 0c 0f 5b 05 	mov    DWORD PTR [esp+0xc],0x8055b0f
 804f5e7:	08 
 804f5e8:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f5ef:	08 
 804f5f0:	c7 44 24 04 e1 5a 05 	mov    DWORD PTR [esp+0x4],0x8055ae1
 804f5f7:	08 
 804f5f8:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804f5ff:	e8 4c 56 00 00       	call   8054c50 <_logger>
 804f604:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f607:	83 c0 0c             	add    eax,0xc
 804f60a:	89 04 24             	mov    DWORD PTR [esp],eax
 804f60d:	e8 26 9a ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f612:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f615:	89 04 24             	mov    DWORD PTR [esp],eax
 804f618:	e8 3f c5 ff ff       	call   804bb5c <relay_conn_close>
 804f61d:	e9 57 01 00 00       	jmp    804f779 <relay_tcp_forward+0x722>
 804f622:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804f626:	7e 7b                	jle    804f6a3 <relay_tcp_forward+0x64c>
 804f628:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f62b:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f631:	89 c2                	mov    edx,eax
 804f633:	2b 55 ec             	sub    edx,DWORD PTR [ebp-0x14]
 804f636:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f639:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804f63f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f642:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f648:	85 c0                	test   eax,eax
 804f64a:	75 40                	jne    804f68c <relay_tcp_forward+0x635>
 804f64c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804f64f:	83 c2 34             	add    edx,0x34
 804f652:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f655:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804f65b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f65e:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804f664:	3d 00 04 00 00       	cmp    eax,0x400
 804f669:	75 12                	jne    804f67d <relay_tcp_forward+0x626>
 804f66b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f66e:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804f675:	00 00 00 
 804f678:	e9 d8 fc ff ff       	jmp    804f355 <relay_tcp_forward+0x2fe>
 804f67d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f680:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804f687:	00 00 00 
 804f68a:	eb 17                	jmp    804f6a3 <relay_tcp_forward+0x64c>
 804f68c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f68f:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804f695:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f698:	01 c2                	add    edx,eax
 804f69a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f69d:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804f6a3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f6a6:	83 c0 0c             	add    eax,0xc
 804f6a9:	89 04 24             	mov    DWORD PTR [esp],eax
 804f6ac:	e8 87 99 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f6b1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f6b4:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804f6ba:	85 c0                	test   eax,eax
 804f6bc:	0f 8e b7 00 00 00    	jle    804f779 <relay_tcp_forward+0x722>
 804f6c2:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f6c5:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f6cb:	83 e0 02             	and    eax,0x2
 804f6ce:	85 c0                	test   eax,eax
 804f6d0:	0f 85 a3 00 00 00    	jne    804f779 <relay_tcp_forward+0x722>
 804f6d6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f6d9:	83 c0 0c             	add    eax,0xc
 804f6dc:	89 04 24             	mov    DWORD PTR [esp],eax
 804f6df:	e8 64 9a ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804f6e4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f6e7:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f6ed:	89 c2                	mov    edx,eax
 804f6ef:	83 ca 02             	or     edx,0x2
 804f6f2:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f6f5:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 804f6fb:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f6fe:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804f701:	85 c0                	test   eax,eax
 804f703:	75 46                	jne    804f74b <relay_tcp_forward+0x6f4>
 804f705:	ba 57 f0 04 08       	mov    edx,0x804f057
 804f70a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f70d:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f713:	89 c1                	mov    ecx,eax
 804f715:	83 e1 03             	and    ecx,0x3
 804f718:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f71b:	8b 58 2c             	mov    ebx,DWORD PTR [eax+0x2c]
 804f71e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f721:	8b 00                	mov    eax,DWORD PTR [eax]
 804f723:	8b 70 78             	mov    esi,DWORD PTR [eax+0x78]
 804f726:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f72a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f72d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f731:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f735:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804f739:	89 34 24             	mov    DWORD PTR [esp],esi
 804f73c:	e8 3f 00 00 00       	call   804f780 <poller_add>
 804f741:	89 c2                	mov    edx,eax
 804f743:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f746:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804f749:	eb 20                	jmp    804f76b <relay_tcp_forward+0x714>
 804f74b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f74e:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804f754:	89 c2                	mov    edx,eax
 804f756:	83 e2 03             	and    edx,0x3
 804f759:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f75c:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804f75f:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f763:	89 04 24             	mov    DWORD PTR [esp],eax
 804f766:	e8 48 00 00 00       	call   804f7b3 <poll_event_modify>
 804f76b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f76e:	83 c0 0c             	add    eax,0xc
 804f771:	89 04 24             	mov    DWORD PTR [esp],eax
 804f774:	e8 bf 98 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804f779:	83 c4 40             	add    esp,0x40
 804f77c:	5b                   	pop    ebx
 804f77d:	5e                   	pop    esi
 804f77e:	5d                   	pop    ebp
 804f77f:	c3                   	ret

0804f780 <poller_add>:
 804f780:	55                   	push   ebp
 804f781:	89 e5                	mov    ebp,esp
 804f783:	83 ec 18             	sub    esp,0x18
 804f786:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f789:	8b 00                	mov    eax,DWORD PTR [eax]
 804f78b:	8b 10                	mov    edx,DWORD PTR [eax]
 804f78d:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804f790:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f794:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804f797:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f79b:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804f79e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f7a2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f7a5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f7a9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7ac:	89 04 24             	mov    DWORD PTR [esp],eax
 804f7af:	ff d2                	call   edx
 804f7b1:	c9                   	leave
 804f7b2:	c3                   	ret

0804f7b3 <poll_event_modify>:
 804f7b3:	55                   	push   ebp
 804f7b4:	89 e5                	mov    ebp,esp
 804f7b6:	83 ec 08             	sub    esp,0x8
 804f7b9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7bc:	8b 00                	mov    eax,DWORD PTR [eax]
 804f7be:	8b 10                	mov    edx,DWORD PTR [eax]
 804f7c0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f7c3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f7c7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7ca:	89 04 24             	mov    DWORD PTR [esp],eax
 804f7cd:	ff d2                	call   edx
 804f7cf:	c9                   	leave
 804f7d0:	c3                   	ret

0804f7d1 <relay_do_tcp_forward>:
 804f7d1:	55                   	push   ebp
 804f7d2:	89 e5                	mov    ebp,esp
 804f7d4:	57                   	push   edi
 804f7d5:	56                   	push   esi
 804f7d6:	53                   	push   ebx
 804f7d7:	83 ec 2c             	sub    esp,0x2c
 804f7da:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f7dd:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804f7e0:	89 04 24             	mov    DWORD PTR [esp],eax
 804f7e3:	e8 9c 01 00 00       	call   804f984 <poll_event_del>
 804f7e8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7eb:	89 04 24             	mov    DWORD PTR [esp],eax
 804f7ee:	e8 ec f5 ff ff       	call   804eddf <relay_srv_conn_get>
 804f7f3:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f7f6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f7f9:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 804f7ff:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f803:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f806:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f80a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f80d:	89 04 24             	mov    DWORD PTR [esp],eax
 804f810:	e8 06 ed ff ff       	call   804e51b <relay_srv_init_conn>
 804f815:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f818:	c7 40 28 01 00 00 00 	mov    DWORD PTR [eax+0x28],0x1
 804f81f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f822:	8b 90 68 04 00 00    	mov    edx,DWORD PTR [eax+0x468]
 804f828:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f82b:	89 90 68 04 00 00    	mov    DWORD PTR [eax+0x468],edx
 804f831:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804f834:	81 c2 48 04 00 00    	add    edx,0x448
 804f83a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f83d:	05 48 04 00 00       	add    eax,0x448
 804f842:	89 c7                	mov    edi,eax
 804f844:	89 d6                	mov    esi,edx
 804f846:	fc                   	cld
 804f847:	b9 1e 00 00 00       	mov    ecx,0x1e
 804f84c:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804f84e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f851:	8b 90 ac 04 00 00    	mov    edx,DWORD PTR [eax+0x4ac]
 804f857:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f85a:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 804f85d:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f860:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f863:	89 82 a4 04 00 00    	mov    DWORD PTR [edx+0x4a4],eax
 804f869:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f86c:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804f86f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f872:	89 90 ac 04 00 00    	mov    DWORD PTR [eax+0x4ac],edx
 804f878:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804f87b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f87e:	89 82 a4 04 00 00    	mov    DWORD PTR [edx+0x4a4],eax
 804f884:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f887:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804f88a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f88d:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804f890:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804f894:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f898:	c7 44 24 10 60 02 00 	mov    DWORD PTR [esp+0x10],0x260
 804f89f:	00 
 804f8a0:	c7 44 24 0c ae 5b 05 	mov    DWORD PTR [esp+0xc],0x8055bae
 804f8a7:	08 
 804f8a8:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804f8af:	08 
 804f8b0:	c7 44 24 04 c4 5b 05 	mov    DWORD PTR [esp+0x4],0x8055bc4
 804f8b7:	08 
 804f8b8:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f8bf:	e8 8c 53 00 00       	call   8054c50 <_logger>
 804f8c4:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f8c7:	c7 80 a8 04 00 00 01 	mov    DWORD PTR [eax+0x4a8],0x1
 804f8ce:	00 00 00 
 804f8d1:	ba 57 f0 04 08       	mov    edx,0x804f057
 804f8d6:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f8d9:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804f8dc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f8df:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804f8e2:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f8e6:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f8e9:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f8ed:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804f8f4:	00 
 804f8f5:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804f8f9:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804f8fc:	e8 7f fe ff ff       	call   804f780 <poller_add>
 804f901:	89 c2                	mov    edx,eax
 804f903:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f906:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804f909:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f90c:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804f913:	00 00 00 
 804f916:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f919:	c7 80 3c 04 00 00 00 	mov    DWORD PTR [eax+0x43c],0x0
 804f920:	00 00 00 
 804f923:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804f926:	83 c2 34             	add    edx,0x34
 804f929:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f92c:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804f932:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f935:	c7 80 a8 04 00 00 01 	mov    DWORD PTR [eax+0x4a8],0x1
 804f93c:	00 00 00 
 804f93f:	ba 57 f0 04 08       	mov    edx,0x804f057
 804f944:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f947:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804f94a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f94d:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804f950:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f954:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f957:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f95b:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804f962:	00 
 804f963:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804f967:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804f96a:	e8 11 fe ff ff       	call   804f780 <poller_add>
 804f96f:	89 c2                	mov    edx,eax
 804f971:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f974:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804f977:	b8 00 00 00 00       	mov    eax,0x0
 804f97c:	83 c4 2c             	add    esp,0x2c
 804f97f:	5b                   	pop    ebx
 804f980:	5e                   	pop    esi
 804f981:	5f                   	pop    edi
 804f982:	5d                   	pop    ebp
 804f983:	c3                   	ret

0804f984 <poll_event_del>:
 804f984:	55                   	push   ebp
 804f985:	89 e5                	mov    ebp,esp
 804f987:	83 ec 08             	sub    esp,0x8
 804f98a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f98d:	8b 00                	mov    eax,DWORD PTR [eax]
 804f98f:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804f992:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f995:	89 04 24             	mov    DWORD PTR [esp],eax
 804f998:	ff d2                	call   edx
 804f99a:	c9                   	leave
 804f99b:	c3                   	ret

0804f99c <relay_tcp_accept>:
 804f99c:	55                   	push   ebp
 804f99d:	89 e5                	mov    ebp,esp
 804f99f:	57                   	push   edi
 804f9a0:	83 ec 44             	sub    esp,0x44
 804f9a3:	c7 45 e0 10 00 00 00 	mov    DWORD PTR [ebp-0x20],0x10
 804f9aa:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f9ad:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f9b0:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804f9b3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f9b6:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f9b9:	83 e0 04             	and    eax,0x4
 804f9bc:	85 c0                	test   eax,eax
 804f9be:	74 10                	je     804f9d0 <relay_tcp_accept+0x34>
 804f9c0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f9c3:	89 04 24             	mov    DWORD PTR [esp],eax
 804f9c6:	e8 91 c1 ff ff       	call   804bb5c <relay_conn_close>
 804f9cb:	e9 21 01 00 00       	jmp    804faf1 <relay_tcp_accept+0x155>
 804f9d0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f9d3:	83 c0 0c             	add    eax,0xc
 804f9d6:	89 04 24             	mov    DWORD PTR [esp],eax
 804f9d9:	e8 6a 97 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 804f9de:	8d 55 e4             	lea    edx,[ebp-0x1c]
 804f9e1:	8d 45 e0             	lea    eax,[ebp-0x20]
 804f9e4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f9e8:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f9ec:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f9ef:	89 04 24             	mov    DWORD PTR [esp],eax
 804f9f2:	e8 d1 95 ff ff       	call   8048fc8 <accept@plt>
 804f9f7:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f9fa:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804f9fe:	79 1e                	jns    804fa1e <relay_tcp_accept+0x82>
 804fa00:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa03:	83 c0 0c             	add    eax,0xc
 804fa06:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa09:	e8 2a 96 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804fa0e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa11:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa14:	e8 43 c1 ff ff       	call   804bb5c <relay_conn_close>
 804fa19:	e9 d3 00 00 00       	jmp    804faf1 <relay_tcp_accept+0x155>
 804fa1e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804fa21:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 804fa25:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804fa28:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804fa2c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa2f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fa33:	c7 44 24 10 83 02 00 	mov    DWORD PTR [esp+0x10],0x283
 804fa3a:	00 
 804fa3b:	c7 44 24 0c ed 5b 05 	mov    DWORD PTR [esp+0xc],0x8055bed
 804fa42:	08 
 804fa43:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804fa4a:	08 
 804fa4b:	c7 44 24 04 00 5c 05 	mov    DWORD PTR [esp+0x4],0x8055c00
 804fa52:	08 
 804fa53:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804fa5a:	e8 f1 51 00 00       	call   8054c50 <_logger>
 804fa5f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804fa62:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa65:	e8 ae c4 ff ff       	call   804bf18 <set_tcp_options>
 804fa6a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa6d:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 804fa73:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa76:	e8 09 ff ff ff       	call   804f984 <poll_event_del>
 804fa7b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa7e:	8b 90 a4 04 00 00    	mov    edx,DWORD PTR [eax+0x4a4]
 804fa84:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa87:	8b 00                	mov    eax,DWORD PTR [eax]
 804fa89:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804fa8d:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa90:	e8 88 eb ff ff       	call   804e61d <relay_srv_listener_put>
 804fa95:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804fa98:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa9b:	e8 30 52 00 00       	call   8054cd0 <setnonblock>
 804faa0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804faa3:	c7 40 28 01 00 00 00 	mov    DWORD PTR [eax+0x28],0x1
 804faaa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804faad:	05 a4 04 00 00       	add    eax,0x4a4
 804fab2:	89 c7                	mov    edi,eax
 804fab4:	fc                   	cld
 804fab5:	ba 00 00 00 00       	mov    edx,0x0
 804faba:	b8 09 00 00 00       	mov    eax,0x9
 804fabf:	89 c1                	mov    ecx,eax
 804fac1:	89 d0                	mov    eax,edx
 804fac3:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804fac5:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804fac8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804facb:	89 82 ac 04 00 00    	mov    DWORD PTR [edx+0x4ac],eax
 804fad1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fad4:	83 c0 0c             	add    eax,0xc
 804fad7:	89 04 24             	mov    DWORD PTR [esp],eax
 804fada:	e8 59 95 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 804fadf:	8d 45 e4             	lea    eax,[ebp-0x1c]
 804fae2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fae6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fae9:	89 04 24             	mov    DWORD PTR [esp],eax
 804faec:	e8 a5 c8 ff ff       	call   804c396 <relay_reply>
 804faf1:	83 c4 44             	add    esp,0x44
 804faf4:	5f                   	pop    edi
 804faf5:	5d                   	pop    ebp
 804faf6:	c3                   	ret

0804faf7 <relay_do_tcp_listen>:
 804faf7:	55                   	push   ebp
 804faf8:	89 e5                	mov    ebp,esp
 804fafa:	53                   	push   ebx
 804fafb:	83 ec 24             	sub    esp,0x24
 804fafe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb01:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804fb04:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb07:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804fb0d:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804fb10:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804fb14:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fb18:	c7 44 24 10 95 02 00 	mov    DWORD PTR [esp+0x10],0x295
 804fb1f:	00 
 804fb20:	c7 44 24 0c 25 5c 05 	mov    DWORD PTR [esp+0xc],0x8055c25
 804fb27:	08 
 804fb28:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804fb2f:	08 
 804fb30:	c7 44 24 04 39 5c 05 	mov    DWORD PTR [esp+0x4],0x8055c39
 804fb37:	08 
 804fb38:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804fb3f:	e8 0c 51 00 00       	call   8054c50 <_logger>
 804fb44:	ba 9c f9 04 08       	mov    edx,0x804f99c
 804fb49:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb4c:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804fb52:	8b 48 08             	mov    ecx,DWORD PTR [eax+0x8]
 804fb55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fb58:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fb5b:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fb5f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb62:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fb66:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fb6d:	00 
 804fb6e:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fb72:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fb75:	e8 06 fc ff ff       	call   804f780 <poller_add>
 804fb7a:	89 c2                	mov    edx,eax
 804fb7c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb7f:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 804fb85:	b8 00 00 00 00       	mov    eax,0x0
 804fb8a:	83 c4 24             	add    esp,0x24
 804fb8d:	5b                   	pop    ebx
 804fb8e:	5d                   	pop    ebp
 804fb8f:	c3                   	ret

0804fb90 <relay_udp_forward_left_encrypt>:
 804fb90:	55                   	push   ebp
 804fb91:	89 e5                	mov    ebp,esp
 804fb93:	53                   	push   ebx
 804fb94:	81 ec 54 80 00 00    	sub    esp,0x8054
 804fb9a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb9d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804fba0:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804fba3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fba6:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fba9:	83 e0 04             	and    eax,0x4
 804fbac:	85 c0                	test   eax,eax
 804fbae:	74 10                	je     804fbc0 <relay_udp_forward_left_encrypt+0x30>
 804fbb0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fbb3:	89 04 24             	mov    DWORD PTR [esp],eax
 804fbb6:	e8 a1 bf ff ff       	call   804bb5c <relay_conn_close>
 804fbbb:	e9 5f 02 00 00       	jmp    804fe1f <relay_udp_forward_left_encrypt+0x28f>
 804fbc0:	c7 85 cc 7f ff ff 10 	mov    DWORD PTR [ebp-0x8034],0x10
 804fbc7:	00 00 00 
 804fbca:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fbcd:	05 6c 04 00 00       	add    eax,0x46c
 804fbd2:	89 c2                	mov    edx,eax
 804fbd4:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 804fbda:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fbde:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fbe2:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fbe9:	00 
 804fbea:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 804fbf1:	00 
 804fbf2:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fbf8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fbfc:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fbff:	89 04 24             	mov    DWORD PTR [esp],eax
 804fc02:	e8 21 96 ff ff       	call   8049228 <recvfrom@plt>
 804fc07:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804fc0a:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804fc0e:	7f 38                	jg     804fc48 <relay_udp_forward_left_encrypt+0xb8>
 804fc10:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fc13:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fc17:	c7 44 24 10 af 02 00 	mov    DWORD PTR [esp+0x10],0x2af
 804fc1e:	00 
 804fc1f:	c7 44 24 0c 58 5c 05 	mov    DWORD PTR [esp+0xc],0x8055c58
 804fc26:	08 
 804fc27:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804fc2e:	08 
 804fc2f:	c7 44 24 04 78 5c 05 	mov    DWORD PTR [esp+0x4],0x8055c78
 804fc36:	08 
 804fc37:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804fc3e:	e8 0d 50 00 00       	call   8054c50 <_logger>
 804fc43:	e9 d7 01 00 00       	jmp    804fe1f <relay_udp_forward_left_encrypt+0x28f>
 804fc48:	83 7d f0 09          	cmp    DWORD PTR [ebp-0x10],0x9
 804fc4c:	7f 38                	jg     804fc86 <relay_udp_forward_left_encrypt+0xf6>
 804fc4e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fc51:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fc55:	c7 44 24 10 b4 02 00 	mov    DWORD PTR [esp+0x10],0x2b4
 804fc5c:	00 
 804fc5d:	c7 44 24 0c 58 5c 05 	mov    DWORD PTR [esp+0xc],0x8055c58
 804fc64:	08 
 804fc65:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804fc6c:	08 
 804fc6d:	c7 44 24 04 a8 5c 05 	mov    DWORD PTR [esp+0x4],0x8055ca8
 804fc74:	08 
 804fc75:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804fc7c:	e8 cf 4f 00 00       	call   8054c50 <_logger>
 804fc81:	e9 99 01 00 00       	jmp    804fe1f <relay_udp_forward_left_encrypt+0x28f>
 804fc86:	0f b6 85 e2 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801e]
 804fc8d:	3c db                	cmp    al,0xdb
 804fc8f:	75 5a                	jne    804fceb <relay_udp_forward_left_encrypt+0x15b>
 804fc91:	83 7d f0 0a          	cmp    DWORD PTR [ebp-0x10],0xa
 804fc95:	75 54                	jne    804fceb <relay_udp_forward_left_encrypt+0x15b>
 804fc97:	0f b6 85 e3 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801d]
 804fc9e:	84 c0                	test   al,al
 804fca0:	0f 85 79 01 00 00    	jne    804fe1f <relay_udp_forward_left_encrypt+0x28f>
 804fca6:	c6 85 e3 7f ff ff 01 	mov    BYTE PTR [ebp-0x801d],0x1
 804fcad:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fcb0:	05 6c 04 00 00       	add    eax,0x46c
 804fcb5:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804fcbc:	00 
 804fcbd:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804fcc1:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fcc8:	00 
 804fcc9:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 804fcd0:	00 
 804fcd1:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fcd7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fcdb:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fcde:	89 04 24             	mov    DWORD PTR [esp],eax
 804fce1:	e8 e2 91 ff ff       	call   8048ec8 <sendto@plt>
 804fce6:	e9 34 01 00 00       	jmp    804fe1f <relay_udp_forward_left_encrypt+0x28f>
 804fceb:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fcf1:	83 c0 0a             	add    eax,0xa
 804fcf4:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804fcf7:	0f b6 85 e5 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801b]
 804fcfe:	3c 01                	cmp    al,0x1
 804fd00:	0f 85 19 01 00 00    	jne    804fe1f <relay_udp_forward_left_encrypt+0x28f>
 804fd06:	66 c7 85 d0 7f ff ff 	mov    WORD PTR [ebp-0x8030],0x2
 804fd0d:	02 00 
 804fd0f:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fd15:	8d 48 04             	lea    ecx,[eax+0x4]
 804fd18:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804fd1e:	8d 50 04             	lea    edx,[eax+0x4]
 804fd21:	8b 01                	mov    eax,DWORD PTR [ecx]
 804fd23:	89 02                	mov    DWORD PTR [edx],eax
 804fd25:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd28:	8b 00                	mov    eax,DWORD PTR [eax]
 804fd2a:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804fd2d:	85 c0                	test   eax,eax
 804fd2f:	74 1f                	je     804fd50 <relay_udp_forward_left_encrypt+0x1c0>
 804fd31:	8b 95 d4 7f ff ff    	mov    edx,DWORD PTR [ebp-0x802c]
 804fd37:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd3a:	8b 00                	mov    eax,DWORD PTR [eax]
 804fd3c:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804fd40:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd43:	e8 30 e7 ff ff       	call   804e478 <relay_srv_check_dest_ip>
 804fd48:	85 c0                	test   eax,eax
 804fd4a:	0f 84 cf 00 00 00    	je     804fe1f <relay_udp_forward_left_encrypt+0x28f>
 804fd50:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fd56:	8d 48 08             	lea    ecx,[eax+0x8]
 804fd59:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804fd5f:	8d 50 02             	lea    edx,[eax+0x2]
 804fd62:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804fd65:	66 89 02             	mov    WORD PTR [edx],ax
 804fd68:	83 6d f0 0a          	sub    DWORD PTR [ebp-0x10],0xa
 804fd6c:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804fd73:	eb 1e                	jmp    804fd93 <relay_udp_forward_left_encrypt+0x203>
 804fd75:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804fd78:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804fd7b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd7e:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804fd84:	30 c2                	xor    dl,al
 804fd86:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804fd89:	88 10                	mov    BYTE PTR [eax],dl
 804fd8b:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 804fd8f:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804fd93:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804fd96:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804fd99:	7c da                	jl     804fd75 <relay_udp_forward_left_encrypt+0x1e5>
 804fd9b:	8d 95 d0 7f ff ff    	lea    edx,[ebp-0x8030]
 804fda1:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804fda4:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fdaa:	8d 58 0a             	lea    ebx,[eax+0xa]
 804fdad:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fdb0:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 804fdb6:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804fdbd:	00 
 804fdbe:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fdc2:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fdc9:	00 
 804fdca:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804fdce:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804fdd2:	89 04 24             	mov    DWORD PTR [esp],eax
 804fdd5:	e8 ee 90 ff ff       	call   8048ec8 <sendto@plt>
 804fdda:	85 c0                	test   eax,eax
 804fddc:	79 2c                	jns    804fe0a <relay_udp_forward_left_encrypt+0x27a>
 804fdde:	c7 44 24 10 d3 02 00 	mov    DWORD PTR [esp+0x10],0x2d3
 804fde5:	00 
 804fde6:	c7 44 24 0c 58 5c 05 	mov    DWORD PTR [esp+0xc],0x8055c58
 804fded:	08 
 804fdee:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804fdf5:	08 
 804fdf6:	c7 44 24 04 e0 5c 05 	mov    DWORD PTR [esp+0x4],0x8055ce0
 804fdfd:	08 
 804fdfe:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804fe05:	e8 46 4e 00 00       	call   8054c50 <_logger>
 804fe0a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe0d:	8b 80 b4 04 00 00    	mov    eax,DWORD PTR [eax+0x4b4]
 804fe13:	8d 50 01             	lea    edx,[eax+0x1]
 804fe16:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe19:	89 90 b4 04 00 00    	mov    DWORD PTR [eax+0x4b4],edx
 804fe1f:	81 c4 54 80 00 00    	add    esp,0x8054
 804fe25:	5b                   	pop    ebx
 804fe26:	5d                   	pop    ebp
 804fe27:	c3                   	ret

0804fe28 <relay_udp_forward_right_encrypt>:
 804fe28:	55                   	push   ebp
 804fe29:	89 e5                	mov    ebp,esp
 804fe2b:	53                   	push   ebx
 804fe2c:	81 ec 54 80 00 00    	sub    esp,0x8054
 804fe32:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fe35:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804fe38:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804fe3b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fe3e:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fe41:	83 e0 04             	and    eax,0x4
 804fe44:	85 c0                	test   eax,eax
 804fe46:	74 10                	je     804fe58 <relay_udp_forward_right_encrypt+0x30>
 804fe48:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe4b:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe4e:	e8 09 bd ff ff       	call   804bb5c <relay_conn_close>
 804fe53:	e9 6e 01 00 00       	jmp    804ffc6 <relay_udp_forward_right_encrypt+0x19e>
 804fe58:	c7 85 cc 7f ff ff 10 	mov    DWORD PTR [ebp-0x8034],0x10
 804fe5f:	00 00 00 
 804fe62:	8d 95 d0 7f ff ff    	lea    edx,[ebp-0x8030]
 804fe68:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fe6e:	8d 48 0a             	lea    ecx,[eax+0xa]
 804fe71:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 804fe77:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fe7b:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fe7f:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fe86:	00 
 804fe87:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 804fe8e:	00 
 804fe8f:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fe93:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fe96:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe99:	e8 8a 93 ff ff       	call   8049228 <recvfrom@plt>
 804fe9e:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804fea1:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804fea5:	0f 8e 1b 01 00 00    	jle    804ffc6 <relay_udp_forward_right_encrypt+0x19e>
 804feab:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804feb1:	83 c0 0a             	add    eax,0xa
 804feb4:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804feb7:	c6 85 e4 7f ff ff 00 	mov    BYTE PTR [ebp-0x801c],0x0
 804febe:	0f b6 85 e4 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801c]
 804fec5:	88 85 e3 7f ff ff    	mov    BYTE PTR [ebp-0x801d],al
 804fecb:	0f b6 85 e3 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801d]
 804fed2:	88 85 e2 7f ff ff    	mov    BYTE PTR [ebp-0x801e],al
 804fed8:	c6 85 e5 7f ff ff 01 	mov    BYTE PTR [ebp-0x801b],0x1
 804fedf:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fee5:	8d 50 04             	lea    edx,[eax+0x4]
 804fee8:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804feee:	83 c0 04             	add    eax,0x4
 804fef1:	8b 00                	mov    eax,DWORD PTR [eax]
 804fef3:	89 02                	mov    DWORD PTR [edx],eax
 804fef5:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804fefb:	8d 50 08             	lea    edx,[eax+0x8]
 804fefe:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804ff04:	83 c0 02             	add    eax,0x2
 804ff07:	0f b7 00             	movzx  eax,WORD PTR [eax]
 804ff0a:	66 89 02             	mov    WORD PTR [edx],ax
 804ff0d:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804ff14:	eb 1e                	jmp    804ff34 <relay_udp_forward_right_encrypt+0x10c>
 804ff16:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ff19:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804ff1c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff1f:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804ff25:	30 c2                	xor    dl,al
 804ff27:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ff2a:	88 10                	mov    BYTE PTR [eax],dl
 804ff2c:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 804ff30:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804ff34:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ff37:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804ff3a:	7c da                	jl     804ff16 <relay_udp_forward_right_encrypt+0xee>
 804ff3c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff3f:	05 6c 04 00 00       	add    eax,0x46c
 804ff44:	89 c2                	mov    edx,eax
 804ff46:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ff49:	83 c0 0a             	add    eax,0xa
 804ff4c:	89 c1                	mov    ecx,eax
 804ff4e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff51:	8b 98 b0 04 00 00    	mov    ebx,DWORD PTR [eax+0x4b0]
 804ff57:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804ff5e:	00 
 804ff5f:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804ff63:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804ff6a:	00 
 804ff6b:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804ff6f:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804ff75:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ff79:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804ff7c:	e8 47 8f ff ff       	call   8048ec8 <sendto@plt>
 804ff81:	85 c0                	test   eax,eax
 804ff83:	79 2c                	jns    804ffb1 <relay_udp_forward_right_encrypt+0x189>
 804ff85:	c7 44 24 10 fb 02 00 	mov    DWORD PTR [esp+0x10],0x2fb
 804ff8c:	00 
 804ff8d:	c7 44 24 0c 00 5d 05 	mov    DWORD PTR [esp+0xc],0x8055d00
 804ff94:	08 
 804ff95:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 804ff9c:	08 
 804ff9d:	c7 44 24 04 e0 5c 05 	mov    DWORD PTR [esp+0x4],0x8055ce0
 804ffa4:	08 
 804ffa5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ffac:	e8 9f 4c 00 00       	call   8054c50 <_logger>
 804ffb1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffb4:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 804ffba:	8d 50 01             	lea    edx,[eax+0x1]
 804ffbd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffc0:	89 90 b8 04 00 00    	mov    DWORD PTR [eax+0x4b8],edx
 804ffc6:	81 c4 54 80 00 00    	add    esp,0x8054
 804ffcc:	5b                   	pop    ebx
 804ffcd:	5d                   	pop    ebp
 804ffce:	c3                   	ret

0804ffcf <relay_udp_forward2_right_encrypt>:
 804ffcf:	55                   	push   ebp
 804ffd0:	89 e5                	mov    ebp,esp
 804ffd2:	53                   	push   ebx
 804ffd3:	81 ec 64 80 00 00    	sub    esp,0x8064
 804ffd9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ffdc:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804ffdf:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804ffe2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ffe5:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804ffe8:	83 e0 04             	and    eax,0x4
 804ffeb:	85 c0                	test   eax,eax
 804ffed:	74 10                	je     804ffff <relay_udp_forward2_right_encrypt+0x30>
 804ffef:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fff2:	89 04 24             	mov    DWORD PTR [esp],eax
 804fff5:	e8 62 bb ff ff       	call   804bb5c <relay_conn_close>
 804fffa:	e9 21 02 00 00       	jmp    8050220 <relay_udp_forward2_right_encrypt+0x251>
 804ffff:	c7 85 cc 7f ff ff 10 	mov    DWORD PTR [ebp-0x8034],0x10
 8050006:	00 00 00 
 8050009:	8d 95 d0 7f ff ff    	lea    edx,[ebp-0x8030]
 805000f:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 8050015:	8d 48 0e             	lea    ecx,[eax+0xe]
 8050018:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 805001e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050022:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050026:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 805002d:	00 
 805002e:	c7 44 24 08 fc 7f 00 	mov    DWORD PTR [esp+0x8],0x7ffc
 8050035:	00 
 8050036:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 805003a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805003d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050040:	e8 e3 91 ff ff       	call   8049228 <recvfrom@plt>
 8050045:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050048:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 805004c:	0f 8e ce 01 00 00    	jle    8050220 <relay_udp_forward2_right_encrypt+0x251>
 8050052:	e8 e1 8d ff ff       	call   8048e38 <random@plt>
 8050057:	66 89 85 ca 7f ff ff 	mov    WORD PTR [ebp-0x8036],ax
 805005e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050061:	66 89 85 c8 7f ff ff 	mov    WORD PTR [ebp-0x8038],ax
 8050068:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 805006e:	83 c0 0e             	add    eax,0xe
 8050071:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050074:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050077:	05 a0 04 00 00       	add    eax,0x4a0
 805007c:	8d 95 e2 7f ff ff    	lea    edx,[ebp-0x801e]
 8050082:	8b 00                	mov    eax,DWORD PTR [eax]
 8050084:	89 02                	mov    DWORD PTR [edx],eax
 8050086:	0f b6 85 e5 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801b]
 805008d:	89 c2                	mov    edx,eax
 805008f:	b8 fc ff ff ff       	mov    eax,0xfffffffc
 8050094:	20 d0                	and    al,dl
 8050096:	0c 01                	or     al,0x1
 8050098:	88 85 e5 7f ff ff    	mov    BYTE PTR [ebp-0x801b],al
 805009e:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 80500a4:	8d 50 04             	lea    edx,[eax+0x4]
 80500a7:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 80500ad:	83 c0 04             	add    eax,0x4
 80500b0:	8b 00                	mov    eax,DWORD PTR [eax]
 80500b2:	89 02                	mov    DWORD PTR [edx],eax
 80500b4:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 80500ba:	8d 50 08             	lea    edx,[eax+0x8]
 80500bd:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 80500c3:	83 c0 02             	add    eax,0x2
 80500c6:	0f b7 00             	movzx  eax,WORD PTR [eax]
 80500c9:	66 89 02             	mov    WORD PTR [edx],ax
 80500cc:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 80500d2:	8d 50 0a             	lea    edx,[eax+0xa]
 80500d5:	8d 85 c8 7f ff ff    	lea    eax,[ebp-0x8038]
 80500db:	0f b7 00             	movzx  eax,WORD PTR [eax]
 80500de:	66 89 02             	mov    WORD PTR [edx],ax
 80500e1:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 80500e7:	8d 50 0c             	lea    edx,[eax+0xc]
 80500ea:	8d 85 ca 7f ff ff    	lea    eax,[ebp-0x8036]
 80500f0:	0f b7 00             	movzx  eax,WORD PTR [eax]
 80500f3:	66 89 02             	mov    WORD PTR [edx],ax
 80500f6:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 80500fd:	eb 22                	jmp    8050121 <relay_udp_forward2_right_encrypt+0x152>
 80500ff:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8050102:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050105:	0f b6 94 05 e2 7f ff 	movzx  edx,BYTE PTR [ebp+eax*1-0x801e]
 805010c:	ff 
 805010d:	0f b6 85 ee 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8012]
 8050114:	30 d0                	xor    al,dl
 8050116:	88 84 0d e2 7f ff ff 	mov    BYTE PTR [ebp+ecx*1-0x801e],al
 805011d:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8050121:	83 7d f4 09          	cmp    DWORD PTR [ebp-0xc],0x9
 8050125:	7e d8                	jle    80500ff <relay_udp_forward2_right_encrypt+0x130>
 8050127:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 805012e:	eb 1e                	jmp    805014e <relay_udp_forward2_right_encrypt+0x17f>
 8050130:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050133:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 8050136:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050139:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 805013f:	30 c2                	xor    dl,al
 8050141:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050144:	88 10                	mov    BYTE PTR [eax],dl
 8050146:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 805014a:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 805014e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050151:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8050154:	7c da                	jl     8050130 <relay_udp_forward2_right_encrypt+0x161>
 8050156:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050159:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 805015f:	85 c0                	test   eax,eax
 8050161:	74 33                	je     8050196 <relay_udp_forward2_right_encrypt+0x1c7>
 8050163:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050166:	83 c0 0e             	add    eax,0xe
 8050169:	89 c2                	mov    edx,eax
 805016b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805016e:	8b 88 9c 04 00 00    	mov    ecx,DWORD PTR [eax+0x49c]
 8050174:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8050178:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 805017e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050182:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050185:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050189:	89 0c 24             	mov    DWORD PTR [esp],ecx
 805018c:	e8 63 e0 ff ff       	call   804e1f4 <relay_tsm_send>
 8050191:	e9 8a 00 00 00       	jmp    8050220 <relay_udp_forward2_right_encrypt+0x251>
 8050196:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050199:	05 6c 04 00 00       	add    eax,0x46c
 805019e:	89 c2                	mov    edx,eax
 80501a0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80501a3:	83 c0 0e             	add    eax,0xe
 80501a6:	89 c1                	mov    ecx,eax
 80501a8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80501ab:	8b 98 b0 04 00 00    	mov    ebx,DWORD PTR [eax+0x4b0]
 80501b1:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 80501b8:	00 
 80501b9:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80501bd:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 80501c4:	00 
 80501c5:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 80501c9:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 80501cf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80501d3:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80501d6:	e8 ed 8c ff ff       	call   8048ec8 <sendto@plt>
 80501db:	85 c0                	test   eax,eax
 80501dd:	79 2c                	jns    805020b <relay_udp_forward2_right_encrypt+0x23c>
 80501df:	c7 44 24 10 39 03 00 	mov    DWORD PTR [esp+0x10],0x339
 80501e6:	00 
 80501e7:	c7 44 24 0c 20 5d 05 	mov    DWORD PTR [esp+0xc],0x8055d20
 80501ee:	08 
 80501ef:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80501f6:	08 
 80501f7:	c7 44 24 04 e0 5c 05 	mov    DWORD PTR [esp+0x4],0x8055ce0
 80501fe:	08 
 80501ff:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050206:	e8 45 4a 00 00       	call   8054c50 <_logger>
 805020b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805020e:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 8050214:	8d 50 01             	lea    edx,[eax+0x1]
 8050217:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805021a:	89 90 b8 04 00 00    	mov    DWORD PTR [eax+0x4b8],edx
 8050220:	81 c4 64 80 00 00    	add    esp,0x8064
 8050226:	5b                   	pop    ebx
 8050227:	5d                   	pop    ebp
 8050228:	c3                   	ret

08050229 <relay_udp_forward_left>:
 8050229:	55                   	push   ebp
 805022a:	89 e5                	mov    ebp,esp
 805022c:	53                   	push   ebx
 805022d:	81 ec 54 80 00 00    	sub    esp,0x8054
 8050233:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050236:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050239:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805023c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805023f:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050242:	83 e0 04             	and    eax,0x4
 8050245:	85 c0                	test   eax,eax
 8050247:	74 10                	je     8050259 <relay_udp_forward_left+0x30>
 8050249:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805024c:	89 04 24             	mov    DWORD PTR [esp],eax
 805024f:	e8 08 b9 ff ff       	call   804bb5c <relay_conn_close>
 8050254:	e9 89 01 00 00       	jmp    80503e2 <relay_udp_forward_left+0x1b9>
 8050259:	c7 85 d4 7f ff ff 10 	mov    DWORD PTR [ebp-0x802c],0x10
 8050260:	00 00 00 
 8050263:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050266:	05 6c 04 00 00       	add    eax,0x46c
 805026b:	89 c2                	mov    edx,eax
 805026d:	8d 85 d4 7f ff ff    	lea    eax,[ebp-0x802c]
 8050273:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050277:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 805027b:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050282:	00 
 8050283:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 805028a:	00 
 805028b:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 8050291:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050295:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050298:	89 04 24             	mov    DWORD PTR [esp],eax
 805029b:	e8 88 8f ff ff       	call   8049228 <recvfrom@plt>
 80502a0:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80502a3:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 80502a7:	0f 8e 35 01 00 00    	jle    80503e2 <relay_udp_forward_left+0x1b9>
 80502ad:	83 7d f8 09          	cmp    DWORD PTR [ebp-0x8],0x9
 80502b1:	0f 8e 2b 01 00 00    	jle    80503e2 <relay_udp_forward_left+0x1b9>
 80502b7:	0f b6 85 ea 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8016]
 80502be:	3c db                	cmp    al,0xdb
 80502c0:	75 5a                	jne    805031c <relay_udp_forward_left+0xf3>
 80502c2:	83 7d f8 0a          	cmp    DWORD PTR [ebp-0x8],0xa
 80502c6:	75 54                	jne    805031c <relay_udp_forward_left+0xf3>
 80502c8:	0f b6 85 eb 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8015]
 80502cf:	84 c0                	test   al,al
 80502d1:	0f 85 0b 01 00 00    	jne    80503e2 <relay_udp_forward_left+0x1b9>
 80502d7:	c6 85 eb 7f ff ff 01 	mov    BYTE PTR [ebp-0x8015],0x1
 80502de:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80502e1:	05 6c 04 00 00       	add    eax,0x46c
 80502e6:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 80502ed:	00 
 80502ee:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80502f2:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 80502f9:	00 
 80502fa:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 8050301:	00 
 8050302:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 8050308:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805030c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805030f:	89 04 24             	mov    DWORD PTR [esp],eax
 8050312:	e8 b1 8b ff ff       	call   8048ec8 <sendto@plt>
 8050317:	e9 c6 00 00 00       	jmp    80503e2 <relay_udp_forward_left+0x1b9>
 805031c:	0f b6 85 ed 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8013]
 8050323:	3c 01                	cmp    al,0x1
 8050325:	0f 85 b7 00 00 00    	jne    80503e2 <relay_udp_forward_left+0x1b9>
 805032b:	66 c7 85 d8 7f ff ff 	mov    WORD PTR [ebp-0x8028],0x2
 8050332:	02 00 
 8050334:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 805033a:	8d 48 04             	lea    ecx,[eax+0x4]
 805033d:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 8050343:	8d 50 04             	lea    edx,[eax+0x4]
 8050346:	8b 01                	mov    eax,DWORD PTR [ecx]
 8050348:	89 02                	mov    DWORD PTR [edx],eax
 805034a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805034d:	8b 00                	mov    eax,DWORD PTR [eax]
 805034f:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 8050352:	85 c0                	test   eax,eax
 8050354:	74 1b                	je     8050371 <relay_udp_forward_left+0x148>
 8050356:	8b 95 dc 7f ff ff    	mov    edx,DWORD PTR [ebp-0x8024]
 805035c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805035f:	8b 00                	mov    eax,DWORD PTR [eax]
 8050361:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8050365:	89 04 24             	mov    DWORD PTR [esp],eax
 8050368:	e8 0b e1 ff ff       	call   804e478 <relay_srv_check_dest_ip>
 805036d:	85 c0                	test   eax,eax
 805036f:	74 71                	je     80503e2 <relay_udp_forward_left+0x1b9>
 8050371:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 8050377:	8d 48 08             	lea    ecx,[eax+0x8]
 805037a:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 8050380:	8d 50 02             	lea    edx,[eax+0x2]
 8050383:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 8050386:	66 89 02             	mov    WORD PTR [edx],ax
 8050389:	8d 95 d8 7f ff ff    	lea    edx,[ebp-0x8028]
 805038f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050392:	83 e8 0a             	sub    eax,0xa
 8050395:	89 c1                	mov    ecx,eax
 8050397:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 805039d:	8d 58 0a             	lea    ebx,[eax+0xa]
 80503a0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80503a3:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 80503a9:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 80503b0:	00 
 80503b1:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80503b5:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 80503bc:	00 
 80503bd:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 80503c1:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 80503c5:	89 04 24             	mov    DWORD PTR [esp],eax
 80503c8:	e8 fb 8a ff ff       	call   8048ec8 <sendto@plt>
 80503cd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80503d0:	8b 80 b4 04 00 00    	mov    eax,DWORD PTR [eax+0x4b4]
 80503d6:	8d 50 01             	lea    edx,[eax+0x1]
 80503d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80503dc:	89 90 b4 04 00 00    	mov    DWORD PTR [eax+0x4b4],edx
 80503e2:	81 c4 54 80 00 00    	add    esp,0x8054
 80503e8:	5b                   	pop    ebx
 80503e9:	5d                   	pop    ebp
 80503ea:	c3                   	ret

080503eb <relay_udp_forward_right>:
 80503eb:	55                   	push   ebp
 80503ec:	89 e5                	mov    ebp,esp
 80503ee:	53                   	push   ebx
 80503ef:	81 ec 54 80 00 00    	sub    esp,0x8054
 80503f5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80503f8:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80503fb:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80503fe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050401:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050404:	83 e0 04             	and    eax,0x4
 8050407:	85 c0                	test   eax,eax
 8050409:	74 10                	je     805041b <relay_udp_forward_right+0x30>
 805040b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805040e:	89 04 24             	mov    DWORD PTR [esp],eax
 8050411:	e8 46 b7 ff ff       	call   804bb5c <relay_conn_close>
 8050416:	e9 03 01 00 00       	jmp    805051e <relay_udp_forward_right+0x133>
 805041b:	c7 85 d4 7f ff ff 10 	mov    DWORD PTR [ebp-0x802c],0x10
 8050422:	00 00 00 
 8050425:	8d 95 d8 7f ff ff    	lea    edx,[ebp-0x8028]
 805042b:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 8050431:	8d 48 0a             	lea    ecx,[eax+0xa]
 8050434:	8d 85 d4 7f ff ff    	lea    eax,[ebp-0x802c]
 805043a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805043e:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050442:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050449:	00 
 805044a:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 8050451:	00 
 8050452:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050456:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050459:	89 04 24             	mov    DWORD PTR [esp],eax
 805045c:	e8 c7 8d ff ff       	call   8049228 <recvfrom@plt>
 8050461:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050464:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8050468:	0f 8e b0 00 00 00    	jle    805051e <relay_udp_forward_right+0x133>
 805046e:	c6 85 ec 7f ff ff 00 	mov    BYTE PTR [ebp-0x8014],0x0
 8050475:	0f b6 85 ec 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8014]
 805047c:	88 85 eb 7f ff ff    	mov    BYTE PTR [ebp-0x8015],al
 8050482:	0f b6 85 eb 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8015]
 8050489:	88 85 ea 7f ff ff    	mov    BYTE PTR [ebp-0x8016],al
 805048f:	c6 85 ed 7f ff ff 01 	mov    BYTE PTR [ebp-0x8013],0x1
 8050496:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 805049c:	8d 50 04             	lea    edx,[eax+0x4]
 805049f:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 80504a5:	83 c0 04             	add    eax,0x4
 80504a8:	8b 00                	mov    eax,DWORD PTR [eax]
 80504aa:	89 02                	mov    DWORD PTR [edx],eax
 80504ac:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 80504b2:	8d 50 08             	lea    edx,[eax+0x8]
 80504b5:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 80504bb:	83 c0 02             	add    eax,0x2
 80504be:	0f b7 00             	movzx  eax,WORD PTR [eax]
 80504c1:	66 89 02             	mov    WORD PTR [edx],ax
 80504c4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80504c7:	05 6c 04 00 00       	add    eax,0x46c
 80504cc:	89 c2                	mov    edx,eax
 80504ce:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80504d1:	83 c0 0a             	add    eax,0xa
 80504d4:	89 c1                	mov    ecx,eax
 80504d6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80504d9:	8b 98 b0 04 00 00    	mov    ebx,DWORD PTR [eax+0x4b0]
 80504df:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 80504e6:	00 
 80504e7:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80504eb:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 80504f2:	00 
 80504f3:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 80504f7:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 80504fd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050501:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8050504:	e8 bf 89 ff ff       	call   8048ec8 <sendto@plt>
 8050509:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805050c:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 8050512:	8d 50 01             	lea    edx,[eax+0x1]
 8050515:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050518:	89 90 b8 04 00 00    	mov    DWORD PTR [eax+0x4b8],edx
 805051e:	81 c4 54 80 00 00    	add    esp,0x8054
 8050524:	5b                   	pop    ebx
 8050525:	5d                   	pop    ebp
 8050526:	c3                   	ret

08050527 <relay_udp_forward2_right>:
 8050527:	55                   	push   ebp
 8050528:	89 e5                	mov    ebp,esp
 805052a:	53                   	push   ebx
 805052b:	81 ec 54 08 00 00    	sub    esp,0x854
 8050531:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050534:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050537:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805053a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805053d:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050540:	83 e0 04             	and    eax,0x4
 8050543:	85 c0                	test   eax,eax
 8050545:	74 10                	je     8050557 <relay_udp_forward2_right+0x30>
 8050547:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805054a:	89 04 24             	mov    DWORD PTR [esp],eax
 805054d:	e8 0a b6 ff ff       	call   804bb5c <relay_conn_close>
 8050552:	e9 8b 01 00 00       	jmp    80506e2 <relay_udp_forward2_right+0x1bb>
 8050557:	c7 85 d8 f7 ff ff 10 	mov    DWORD PTR [ebp-0x828],0x10
 805055e:	00 00 00 
 8050561:	8d 95 dc f7 ff ff    	lea    edx,[ebp-0x824]
 8050567:	8d 85 ec f7 ff ff    	lea    eax,[ebp-0x814]
 805056d:	8d 48 0e             	lea    ecx,[eax+0xe]
 8050570:	8d 85 d8 f7 ff ff    	lea    eax,[ebp-0x828]
 8050576:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805057a:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 805057e:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050585:	00 
 8050586:	c7 44 24 08 f2 07 00 	mov    DWORD PTR [esp+0x8],0x7f2
 805058d:	00 
 805058e:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050592:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050595:	89 04 24             	mov    DWORD PTR [esp],eax
 8050598:	e8 8b 8c ff ff       	call   8049228 <recvfrom@plt>
 805059d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80505a0:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80505a4:	0f 8e 38 01 00 00    	jle    80506e2 <relay_udp_forward2_right+0x1bb>
 80505aa:	8d 85 ec f7 ff ff    	lea    eax,[ebp-0x814]
 80505b0:	83 c0 0e             	add    eax,0xe
 80505b3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80505b6:	66 c7 85 d6 f7 ff ff 	mov    WORD PTR [ebp-0x82a],0x0
 80505bd:	00 00 
 80505bf:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80505c2:	66 89 85 d4 f7 ff ff 	mov    WORD PTR [ebp-0x82c],ax
 80505c9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80505cc:	05 a0 04 00 00       	add    eax,0x4a0
 80505d1:	8d 95 ec f7 ff ff    	lea    edx,[ebp-0x814]
 80505d7:	8b 00                	mov    eax,DWORD PTR [eax]
 80505d9:	89 02                	mov    DWORD PTR [edx],eax
 80505db:	0f b6 85 ef f7 ff ff 	movzx  eax,BYTE PTR [ebp-0x811]
 80505e2:	89 c2                	mov    edx,eax
 80505e4:	b8 fc ff ff ff       	mov    eax,0xfffffffc
 80505e9:	20 d0                	and    al,dl
 80505eb:	0c 01                	or     al,0x1
 80505ed:	88 85 ef f7 ff ff    	mov    BYTE PTR [ebp-0x811],al
 80505f3:	8d 85 ec f7 ff ff    	lea    eax,[ebp-0x814]
 80505f9:	8d 50 04             	lea    edx,[eax+0x4]
 80505fc:	8d 85 dc f7 ff ff    	lea    eax,[ebp-0x824]
 8050602:	83 c0 04             	add    eax,0x4
 8050605:	8b 00                	mov    eax,DWORD PTR [eax]
 8050607:	89 02                	mov    DWORD PTR [edx],eax
 8050609:	8d 85 ec f7 ff ff    	lea    eax,[ebp-0x814]
 805060f:	8d 50 08             	lea    edx,[eax+0x8]
 8050612:	8d 85 dc f7 ff ff    	lea    eax,[ebp-0x824]
 8050618:	83 c0 02             	add    eax,0x2
 805061b:	0f b7 00             	movzx  eax,WORD PTR [eax]
 805061e:	66 89 02             	mov    WORD PTR [edx],ax
 8050621:	8d 85 ec f7 ff ff    	lea    eax,[ebp-0x814]
 8050627:	8d 50 0a             	lea    edx,[eax+0xa]
 805062a:	8d 85 d4 f7 ff ff    	lea    eax,[ebp-0x82c]
 8050630:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050633:	66 89 02             	mov    WORD PTR [edx],ax
 8050636:	8d 85 ec f7 ff ff    	lea    eax,[ebp-0x814]
 805063c:	8d 50 0c             	lea    edx,[eax+0xc]
 805063f:	8d 85 d6 f7 ff ff    	lea    eax,[ebp-0x82a]
 8050645:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050648:	66 89 02             	mov    WORD PTR [edx],ax
 805064b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805064e:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 8050654:	85 c0                	test   eax,eax
 8050656:	74 30                	je     8050688 <relay_udp_forward2_right+0x161>
 8050658:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805065b:	83 c0 0e             	add    eax,0xe
 805065e:	89 c2                	mov    edx,eax
 8050660:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050663:	8b 88 9c 04 00 00    	mov    ecx,DWORD PTR [eax+0x49c]
 8050669:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 805066d:	8d 85 ec f7 ff ff    	lea    eax,[ebp-0x814]
 8050673:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050677:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805067a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805067e:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8050681:	e8 6e db ff ff       	call   804e1f4 <relay_tsm_send>
 8050686:	eb 5a                	jmp    80506e2 <relay_udp_forward2_right+0x1bb>
 8050688:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805068b:	05 6c 04 00 00       	add    eax,0x46c
 8050690:	89 c2                	mov    edx,eax
 8050692:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050695:	83 c0 0e             	add    eax,0xe
 8050698:	89 c1                	mov    ecx,eax
 805069a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805069d:	8b 98 b0 04 00 00    	mov    ebx,DWORD PTR [eax+0x4b0]
 80506a3:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 80506aa:	00 
 80506ab:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80506af:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 80506b6:	00 
 80506b7:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 80506bb:	8d 85 ec f7 ff ff    	lea    eax,[ebp-0x814]
 80506c1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80506c5:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80506c8:	e8 fb 87 ff ff       	call   8048ec8 <sendto@plt>
 80506cd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80506d0:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 80506d6:	8d 50 01             	lea    edx,[eax+0x1]
 80506d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80506dc:	89 90 b8 04 00 00    	mov    DWORD PTR [eax+0x4b8],edx
 80506e2:	81 c4 54 08 00 00    	add    esp,0x854
 80506e8:	5b                   	pop    ebx
 80506e9:	5d                   	pop    ebp
 80506ea:	c3                   	ret

080506eb <relay_do_udp_forward>:
 80506eb:	55                   	push   ebp
 80506ec:	89 e5                	mov    ebp,esp
 80506ee:	53                   	push   ebx
 80506ef:	83 ec 14             	sub    esp,0x14
 80506f2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506f5:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 80506fb:	85 c0                	test   eax,eax
 80506fd:	74 7e                	je     805077d <relay_do_udp_forward+0x92>
 80506ff:	ba 90 fb 04 08       	mov    edx,0x804fb90
 8050704:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050707:	8b 88 b0 04 00 00    	mov    ecx,DWORD PTR [eax+0x4b0]
 805070d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050710:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 8050713:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050717:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805071a:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805071e:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8050725:	00 
 8050726:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 805072a:	89 1c 24             	mov    DWORD PTR [esp],ebx
 805072d:	e8 4e f0 ff ff       	call   804f780 <poller_add>
 8050732:	89 c2                	mov    edx,eax
 8050734:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050737:	89 90 a4 04 00 00    	mov    DWORD PTR [eax+0x4a4],edx
 805073d:	ba 28 fe 04 08       	mov    edx,0x804fe28
 8050742:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050745:	8b 88 ac 04 00 00    	mov    ecx,DWORD PTR [eax+0x4ac]
 805074b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805074e:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 8050751:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050755:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050758:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805075c:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8050763:	00 
 8050764:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050768:	89 1c 24             	mov    DWORD PTR [esp],ebx
 805076b:	e8 10 f0 ff ff       	call   804f780 <poller_add>
 8050770:	89 c2                	mov    edx,eax
 8050772:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050775:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 805077b:	eb 7c                	jmp    80507f9 <relay_do_udp_forward+0x10e>
 805077d:	ba 29 02 05 08       	mov    edx,0x8050229
 8050782:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050785:	8b 88 b0 04 00 00    	mov    ecx,DWORD PTR [eax+0x4b0]
 805078b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805078e:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 8050791:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050795:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050798:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805079c:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80507a3:	00 
 80507a4:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 80507a8:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80507ab:	e8 d0 ef ff ff       	call   804f780 <poller_add>
 80507b0:	89 c2                	mov    edx,eax
 80507b2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507b5:	89 90 a4 04 00 00    	mov    DWORD PTR [eax+0x4a4],edx
 80507bb:	ba eb 03 05 08       	mov    edx,0x80503eb
 80507c0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507c3:	8b 88 ac 04 00 00    	mov    ecx,DWORD PTR [eax+0x4ac]
 80507c9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80507cc:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 80507cf:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80507d3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507d6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80507da:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80507e1:	00 
 80507e2:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 80507e6:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80507e9:	e8 92 ef ff ff       	call   804f780 <poller_add>
 80507ee:	89 c2                	mov    edx,eax
 80507f0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507f3:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 80507f9:	b8 00 00 00 00       	mov    eax,0x0
 80507fe:	83 c4 14             	add    esp,0x14
 8050801:	5b                   	pop    ebx
 8050802:	5d                   	pop    ebp
 8050803:	c3                   	ret

08050804 <relay_do_udp_forward2>:
 8050804:	55                   	push   ebp
 8050805:	89 e5                	mov    ebp,esp
 8050807:	53                   	push   ebx
 8050808:	83 ec 14             	sub    esp,0x14
 805080b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805080e:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050814:	85 c0                	test   eax,eax
 8050816:	74 40                	je     8050858 <relay_do_udp_forward2+0x54>
 8050818:	ba cf ff 04 08       	mov    edx,0x804ffcf
 805081d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050820:	8b 88 ac 04 00 00    	mov    ecx,DWORD PTR [eax+0x4ac]
 8050826:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050829:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805082c:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050830:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050833:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050837:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 805083e:	00 
 805083f:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050843:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8050846:	e8 35 ef ff ff       	call   804f780 <poller_add>
 805084b:	89 c2                	mov    edx,eax
 805084d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050850:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 8050856:	eb 3e                	jmp    8050896 <relay_do_udp_forward2+0x92>
 8050858:	ba 27 05 05 08       	mov    edx,0x8050527
 805085d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050860:	8b 88 ac 04 00 00    	mov    ecx,DWORD PTR [eax+0x4ac]
 8050866:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050869:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805086c:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050870:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050873:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050877:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 805087e:	00 
 805087f:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050883:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8050886:	e8 f5 ee ff ff       	call   804f780 <poller_add>
 805088b:	89 c2                	mov    edx,eax
 805088d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050890:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 8050896:	b8 00 00 00 00       	mov    eax,0x0
 805089b:	83 c4 14             	add    esp,0x14
 805089e:	5b                   	pop    ebx
 805089f:	5d                   	pop    ebp
 80508a0:	c3                   	ret

080508a1 <udp_conn_close>:
 80508a1:	55                   	push   ebp
 80508a2:	89 e5                	mov    ebp,esp
 80508a4:	83 ec 08             	sub    esp,0x8
 80508a7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508aa:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80508ad:	89 04 24             	mov    DWORD PTR [esp],eax
 80508b0:	e8 cf f0 ff ff       	call   804f984 <poll_event_del>
 80508b5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508b8:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 80508bb:	89 04 24             	mov    DWORD PTR [esp],eax
 80508be:	e8 35 88 ff ff       	call   80490f8 <close@plt>
 80508c3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508c6:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80508c9:	85 c0                	test   eax,eax
 80508cb:	74 0e                	je     80508db <udp_conn_close+0x3a>
 80508cd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508d0:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80508d3:	89 04 24             	mov    DWORD PTR [esp],eax
 80508d6:	e8 cd 86 ff ff       	call   8048fa8 <free@plt>
 80508db:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508de:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80508e1:	85 c0                	test   eax,eax
 80508e3:	74 0e                	je     80508f3 <udp_conn_close+0x52>
 80508e5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508e8:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80508eb:	89 04 24             	mov    DWORD PTR [esp],eax
 80508ee:	e8 b5 86 ff ff       	call   8048fa8 <free@plt>
 80508f3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508f6:	83 c0 30             	add    eax,0x30
 80508f9:	89 04 24             	mov    DWORD PTR [esp],eax
 80508fc:	e8 66 e3 ff ff       	call   804ec67 <__list_del>
 8050901:	c9                   	leave
 8050902:	c3                   	ret

08050903 <relay_udp_forward_over_tcp_left>:
 8050903:	55                   	push   ebp
 8050904:	89 e5                	mov    ebp,esp
 8050906:	53                   	push   ebx
 8050907:	83 ec 54             	sub    esp,0x54
 805090a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805090d:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050910:	83 e0 04             	and    eax,0x4
 8050913:	85 c0                	test   eax,eax
 8050915:	74 10                	je     8050927 <relay_udp_forward_over_tcp_left+0x24>
 8050917:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805091a:	89 04 24             	mov    DWORD PTR [esp],eax
 805091d:	e8 7f ff ff ff       	call   80508a1 <udp_conn_close>
 8050922:	e9 0e 04 00 00       	jmp    8050d35 <relay_udp_forward_over_tcp_left+0x432>
 8050927:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805092a:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 805092d:	83 e0 01             	and    eax,0x1
 8050930:	84 c0                	test   al,al
 8050932:	0f 84 c6 02 00 00    	je     8050bfe <relay_udp_forward_over_tcp_left+0x2fb>
 8050938:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805093b:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 805093e:	85 c0                	test   eax,eax
 8050940:	0f 85 d0 00 00 00    	jne    8050a16 <relay_udp_forward_over_tcp_left+0x113>
 8050946:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050949:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
 805094c:	c7 44 24 0c 00 01 00 	mov    DWORD PTR [esp+0xc],0x100
 8050953:	00 
 8050954:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 805095b:	00 
 805095c:	8d 45 ea             	lea    eax,[ebp-0x16]
 805095f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050963:	89 14 24             	mov    DWORD PTR [esp],edx
 8050966:	e8 1d 85 ff ff       	call   8048e88 <recv@plt>
 805096b:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805096e:	83 7d ec 02          	cmp    DWORD PTR [ebp-0x14],0x2
 8050972:	74 10                	je     8050984 <relay_udp_forward_over_tcp_left+0x81>
 8050974:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050977:	89 04 24             	mov    DWORD PTR [esp],eax
 805097a:	e8 22 ff ff ff       	call   80508a1 <udp_conn_close>
 805097f:	e9 b1 03 00 00       	jmp    8050d35 <relay_udp_forward_over_tcp_left+0x432>
 8050984:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 8050988:	0f b7 c0             	movzx  eax,ax
 805098b:	89 04 24             	mov    DWORD PTR [esp],eax
 805098e:	e8 c5 86 ff ff       	call   8049058 <ntohs@plt>
 8050993:	66 89 45 ea          	mov    WORD PTR [ebp-0x16],ax
 8050997:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 805099b:	66 83 f8 02          	cmp    ax,0x2
 805099f:	77 47                	ja     80509e8 <relay_udp_forward_over_tcp_left+0xe5>
 80509a1:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 80509a5:	0f b7 c0             	movzx  eax,ax
 80509a8:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80509ac:	c7 44 24 10 1e 04 00 	mov    DWORD PTR [esp+0x10],0x41e
 80509b3:	00 
 80509b4:	c7 44 24 0c 60 5d 05 	mov    DWORD PTR [esp+0xc],0x8055d60
 80509bb:	08 
 80509bc:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80509c3:	08 
 80509c4:	c7 44 24 04 80 5d 05 	mov    DWORD PTR [esp+0x4],0x8055d80
 80509cb:	08 
 80509cc:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80509d3:	e8 78 42 00 00       	call   8054c50 <_logger>
 80509d8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80509db:	89 04 24             	mov    DWORD PTR [esp],eax
 80509de:	e8 be fe ff ff       	call   80508a1 <udp_conn_close>
 80509e3:	e9 4d 03 00 00       	jmp    8050d35 <relay_udp_forward_over_tcp_left+0x432>
 80509e8:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 80509ec:	0f b7 c0             	movzx  eax,ax
 80509ef:	89 04 24             	mov    DWORD PTR [esp],eax
 80509f2:	e8 41 87 ff ff       	call   8049138 <malloc@plt>
 80509f7:	89 c2                	mov    edx,eax
 80509f9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80509fc:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 80509ff:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 8050a03:	0f b7 d0             	movzx  edx,ax
 8050a06:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a09:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 8050a0c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a0f:	c7 40 28 02 00 00 00 	mov    DWORD PTR [eax+0x28],0x2
 8050a16:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a19:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 8050a1c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a1f:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050a22:	89 d1                	mov    ecx,edx
 8050a24:	29 c1                	sub    ecx,eax
 8050a26:	89 c8                	mov    eax,ecx
 8050a28:	89 c1                	mov    ecx,eax
 8050a2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a2d:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8050a30:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a33:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050a36:	01 c2                	add    edx,eax
 8050a38:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a3b:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050a3e:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050a45:	00 
 8050a46:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8050a4a:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8050a4e:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a51:	e8 32 84 ff ff       	call   8048e88 <recv@plt>
 8050a56:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8050a59:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8050a5d:	79 30                	jns    8050a8f <relay_udp_forward_over_tcp_left+0x18c>
 8050a5f:	e8 44 83 ff ff       	call   8048da8 <__errno_location@plt>
 8050a64:	8b 00                	mov    eax,DWORD PTR [eax]
 8050a66:	83 f8 0b             	cmp    eax,0xb
 8050a69:	0f 84 8f 01 00 00    	je     8050bfe <relay_udp_forward_over_tcp_left+0x2fb>
 8050a6f:	e8 34 83 ff ff       	call   8048da8 <__errno_location@plt>
 8050a74:	8b 00                	mov    eax,DWORD PTR [eax]
 8050a76:	83 f8 04             	cmp    eax,0x4
 8050a79:	0f 84 7f 01 00 00    	je     8050bfe <relay_udp_forward_over_tcp_left+0x2fb>
 8050a7f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a82:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a85:	e8 17 fe ff ff       	call   80508a1 <udp_conn_close>
 8050a8a:	e9 6f 01 00 00       	jmp    8050bfe <relay_udp_forward_over_tcp_left+0x2fb>
 8050a8f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a92:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050a95:	89 c2                	mov    edx,eax
 8050a97:	03 55 ec             	add    edx,DWORD PTR [ebp-0x14]
 8050a9a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a9d:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8050aa0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050aa3:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8050aa6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050aa9:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8050aac:	39 c2                	cmp    edx,eax
 8050aae:	0f 85 4a 01 00 00    	jne    8050bfe <relay_udp_forward_over_tcp_left+0x2fb>
 8050ab4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ab7:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050aba:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050abd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ac0:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050ac3:	83 c0 03             	add    eax,0x3
 8050ac6:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8050ac9:	3c 01                	cmp    al,0x1
 8050acb:	74 44                	je     8050b11 <relay_udp_forward_over_tcp_left+0x20e>
 8050acd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ad0:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050ad3:	83 c0 03             	add    eax,0x3
 8050ad6:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8050ad9:	0f b6 c0             	movzx  eax,al
 8050adc:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050ae0:	c7 44 24 10 36 04 00 	mov    DWORD PTR [esp+0x10],0x436
 8050ae7:	00 
 8050ae8:	c7 44 24 0c 60 5d 05 	mov    DWORD PTR [esp+0xc],0x8055d60
 8050aef:	08 
 8050af0:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8050af7:	08 
 8050af8:	c7 44 24 04 a8 5d 05 	mov    DWORD PTR [esp+0x4],0x8055da8
 8050aff:	08 
 8050b00:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050b07:	e8 44 41 00 00       	call   8054c50 <_logger>
 8050b0c:	e9 24 02 00 00       	jmp    8050d35 <relay_udp_forward_over_tcp_left+0x432>
 8050b11:	66 c7 45 d8 02 00    	mov    WORD PTR [ebp-0x28],0x2
 8050b17:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b1a:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050b1d:	8d 48 04             	lea    ecx,[eax+0x4]
 8050b20:	8d 45 d8             	lea    eax,[ebp-0x28]
 8050b23:	8d 50 04             	lea    edx,[eax+0x4]
 8050b26:	8b 01                	mov    eax,DWORD PTR [ecx]
 8050b28:	89 02                	mov    DWORD PTR [edx],eax
 8050b2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b2d:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050b30:	8d 48 08             	lea    ecx,[eax+0x8]
 8050b33:	8d 45 d8             	lea    eax,[ebp-0x28]
 8050b36:	8d 50 02             	lea    edx,[eax+0x2]
 8050b39:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 8050b3c:	66 89 02             	mov    WORD PTR [edx],ax
 8050b3f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050b42:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050b48:	85 c0                	test   eax,eax
 8050b4a:	74 40                	je     8050b8c <relay_udp_forward_over_tcp_left+0x289>
 8050b4c:	c7 45 f4 0a 00 00 00 	mov    DWORD PTR [ebp-0xc],0xa
 8050b53:	eb 2c                	jmp    8050b81 <relay_udp_forward_over_tcp_left+0x27e>
 8050b55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b58:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8050b5b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050b5e:	8d 0c 02             	lea    ecx,[edx+eax*1]
 8050b61:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b64:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8050b67:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050b6a:	8d 04 02             	lea    eax,[edx+eax*1]
 8050b6d:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 8050b70:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050b73:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050b79:	30 d0                	xor    al,dl
 8050b7b:	88 01                	mov    BYTE PTR [ecx],al
 8050b7d:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8050b81:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b84:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8050b87:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 8050b8a:	7f c9                	jg     8050b55 <relay_udp_forward_over_tcp_left+0x252>
 8050b8c:	8d 5d d8             	lea    ebx,[ebp-0x28]
 8050b8f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b92:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8050b95:	83 e8 0a             	sub    eax,0xa
 8050b98:	89 c2                	mov    edx,eax
 8050b9a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b9d:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050ba0:	8d 48 0a             	lea    ecx,[eax+0xa]
 8050ba3:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050ba6:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 8050bac:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 8050bb3:	00 
 8050bb4:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 8050bb8:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050bbf:	00 
 8050bc0:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8050bc4:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050bc8:	89 04 24             	mov    DWORD PTR [esp],eax
 8050bcb:	e8 f8 82 ff ff       	call   8048ec8 <sendto@plt>
 8050bd0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050bd3:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 8050bda:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050bdd:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 8050be0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050be3:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8050be6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050be9:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050bec:	89 04 24             	mov    DWORD PTR [esp],eax
 8050bef:	e8 b4 83 ff ff       	call   8048fa8 <free@plt>
 8050bf4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050bf7:	c7 40 2c 00 00 00 00 	mov    DWORD PTR [eax+0x2c],0x0
 8050bfe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050c01:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050c04:	83 e0 02             	and    eax,0x2
 8050c07:	85 c0                	test   eax,eax
 8050c09:	0f 84 26 01 00 00    	je     8050d35 <relay_udp_forward_over_tcp_left+0x432>
 8050c0f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c12:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 8050c15:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c18:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 8050c1b:	39 c2                	cmp    edx,eax
 8050c1d:	0f 8d b4 00 00 00    	jge    8050cd7 <relay_udp_forward_over_tcp_left+0x3d4>
 8050c23:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c26:	8b 50 18             	mov    edx,DWORD PTR [eax+0x18]
 8050c29:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c2c:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8050c2f:	89 d1                	mov    ecx,edx
 8050c31:	29 c1                	sub    ecx,eax
 8050c33:	89 c8                	mov    eax,ecx
 8050c35:	89 c1                	mov    ecx,eax
 8050c37:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c3a:	8b 50 20             	mov    edx,DWORD PTR [eax+0x20]
 8050c3d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c40:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8050c43:	01 c2                	add    edx,eax
 8050c45:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c48:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050c4b:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 8050c52:	00 
 8050c53:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8050c57:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8050c5b:	89 04 24             	mov    DWORD PTR [esp],eax
 8050c5e:	e8 45 85 ff ff       	call   80491a8 <send@plt>
 8050c63:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050c66:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8050c6a:	79 5a                	jns    8050cc6 <relay_udp_forward_over_tcp_left+0x3c3>
 8050c6c:	e8 37 81 ff ff       	call   8048da8 <__errno_location@plt>
 8050c71:	8b 00                	mov    eax,DWORD PTR [eax]
 8050c73:	83 f8 0b             	cmp    eax,0xb
 8050c76:	74 0c                	je     8050c84 <relay_udp_forward_over_tcp_left+0x381>
 8050c78:	e8 2b 81 ff ff       	call   8048da8 <__errno_location@plt>
 8050c7d:	8b 00                	mov    eax,DWORD PTR [eax]
 8050c7f:	83 f8 04             	cmp    eax,0x4
 8050c82:	75 09                	jne    8050c8d <relay_udp_forward_over_tcp_left+0x38a>
 8050c84:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 8050c8b:	eb 39                	jmp    8050cc6 <relay_udp_forward_over_tcp_left+0x3c3>
 8050c8d:	c7 44 24 10 5d 04 00 	mov    DWORD PTR [esp+0x10],0x45d
 8050c94:	00 
 8050c95:	c7 44 24 0c 60 5d 05 	mov    DWORD PTR [esp+0xc],0x8055d60
 8050c9c:	08 
 8050c9d:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8050ca4:	08 
 8050ca5:	c7 44 24 04 21 5b 05 	mov    DWORD PTR [esp+0x4],0x8055b21
 8050cac:	08 
 8050cad:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050cb4:	e8 97 3f 00 00       	call   8054c50 <_logger>
 8050cb9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050cbc:	89 04 24             	mov    DWORD PTR [esp],eax
 8050cbf:	e8 dd fb ff ff       	call   80508a1 <udp_conn_close>
 8050cc4:	eb 6f                	jmp    8050d35 <relay_udp_forward_over_tcp_left+0x432>
 8050cc6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050cc9:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8050ccc:	89 c2                	mov    edx,eax
 8050cce:	03 55 f8             	add    edx,DWORD PTR [ebp-0x8]
 8050cd1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050cd4:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 8050cd7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050cda:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 8050cdd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ce0:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 8050ce3:	39 c2                	cmp    edx,eax
 8050ce5:	75 4e                	jne    8050d35 <relay_udp_forward_over_tcp_left+0x432>
 8050ce7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050cea:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8050ced:	85 c0                	test   eax,eax
 8050cef:	74 18                	je     8050d09 <relay_udp_forward_over_tcp_left+0x406>
 8050cf1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050cf4:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8050cf7:	89 04 24             	mov    DWORD PTR [esp],eax
 8050cfa:	e8 a9 82 ff ff       	call   8048fa8 <free@plt>
 8050cff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d02:	c7 40 20 00 00 00 00 	mov    DWORD PTR [eax+0x20],0x0
 8050d09:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d0c:	c7 40 18 00 00 00 00 	mov    DWORD PTR [eax+0x18],0x0
 8050d13:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d16:	8b 50 18             	mov    edx,DWORD PTR [eax+0x18]
 8050d19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d1c:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 8050d1f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d22:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8050d25:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8050d2c:	00 
 8050d2d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050d30:	e8 7e ea ff ff       	call   804f7b3 <poll_event_modify>
 8050d35:	83 c4 54             	add    esp,0x54
 8050d38:	5b                   	pop    ebx
 8050d39:	5d                   	pop    ebp
 8050d3a:	c3                   	ret

08050d3b <relay_udp_forward_over_tcp_right>:
 8050d3b:	55                   	push   ebp
 8050d3c:	89 e5                	mov    ebp,esp
 8050d3e:	57                   	push   edi
 8050d3f:	56                   	push   esi
 8050d40:	81 ec 70 80 00 00    	sub    esp,0x8070
 8050d46:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050d49:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050d4c:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 8050d4f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050d52:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050d55:	83 e0 04             	and    eax,0x4
 8050d58:	85 c0                	test   eax,eax
 8050d5a:	74 10                	je     8050d6c <relay_udp_forward_over_tcp_right+0x31>
 8050d5c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d5f:	89 04 24             	mov    DWORD PTR [esp],eax
 8050d62:	e8 f5 ad ff ff       	call   804bb5c <relay_conn_close>
 8050d67:	e9 02 03 00 00       	jmp    805106e <relay_udp_forward_over_tcp_right+0x333>
 8050d6c:	c7 85 ac 7f ff ff 10 	mov    DWORD PTR [ebp-0x8054],0x10
 8050d73:	00 00 00 
 8050d76:	8d 95 b0 7f ff ff    	lea    edx,[ebp-0x8050]
 8050d7c:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 8050d82:	8d 48 0a             	lea    ecx,[eax+0xa]
 8050d85:	8d 85 ac 7f ff ff    	lea    eax,[ebp-0x8054]
 8050d8b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050d8f:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050d93:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050d9a:	00 
 8050d9b:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 8050da2:	00 
 8050da3:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050da7:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8050daa:	89 04 24             	mov    DWORD PTR [esp],eax
 8050dad:	e8 76 84 ff ff       	call   8049228 <recvfrom@plt>
 8050db2:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8050db5:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 8050db9:	7f 31                	jg     8050dec <relay_udp_forward_over_tcp_right+0xb1>
 8050dbb:	c7 44 24 10 8e 04 00 	mov    DWORD PTR [esp+0x10],0x48e
 8050dc2:	00 
 8050dc3:	c7 44 24 0c e0 5d 05 	mov    DWORD PTR [esp+0xc],0x8055de0
 8050dca:	08 
 8050dcb:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8050dd2:	08 
 8050dd3:	c7 44 24 04 04 5e 05 	mov    DWORD PTR [esp+0x4],0x8055e04
 8050dda:	08 
 8050ddb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050de2:	e8 69 3e 00 00       	call   8054c50 <_logger>
 8050de7:	e9 82 02 00 00       	jmp    805106e <relay_udp_forward_over_tcp_right+0x333>
 8050dec:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8050def:	83 c0 0a             	add    eax,0xa
 8050df2:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 8050df6:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 8050dfd:	c7 45 e0 00 00 01 00 	mov    DWORD PTR [ebp-0x20],0x10000
 8050e04:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 8050e0b:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 8050e0f:	66 c1 e8 08          	shr    ax,0x8
 8050e13:	88 85 c2 7f ff ff    	mov    BYTE PTR [ebp-0x803e],al
 8050e19:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 8050e1d:	89 c2                	mov    edx,eax
 8050e1f:	b8 ff ff ff ff       	mov    eax,0xffffffff
 8050e24:	20 d0                	and    al,dl
 8050e26:	88 85 c3 7f ff ff    	mov    BYTE PTR [ebp-0x803d],al
 8050e2c:	c6 85 c4 7f ff ff 00 	mov    BYTE PTR [ebp-0x803c],0x0
 8050e33:	c6 85 c5 7f ff ff 01 	mov    BYTE PTR [ebp-0x803b],0x1
 8050e3a:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 8050e40:	8d 50 04             	lea    edx,[eax+0x4]
 8050e43:	8d 85 b0 7f ff ff    	lea    eax,[ebp-0x8050]
 8050e49:	83 c0 04             	add    eax,0x4
 8050e4c:	8b 00                	mov    eax,DWORD PTR [eax]
 8050e4e:	89 02                	mov    DWORD PTR [edx],eax
 8050e50:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 8050e56:	8d 50 08             	lea    edx,[eax+0x8]
 8050e59:	8d 85 b0 7f ff ff    	lea    eax,[ebp-0x8050]
 8050e5f:	83 c0 02             	add    eax,0x2
 8050e62:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050e65:	66 89 02             	mov    WORD PTR [edx],ax
 8050e68:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e6b:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050e71:	85 c0                	test   eax,eax
 8050e73:	74 36                	je     8050eab <relay_udp_forward_over_tcp_right+0x170>
 8050e75:	c7 45 e8 0a 00 00 00 	mov    DWORD PTR [ebp-0x18],0xa
 8050e7c:	eb 24                	jmp    8050ea2 <relay_udp_forward_over_tcp_right+0x167>
 8050e7e:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 8050e81:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050e84:	0f b6 94 05 c2 7f ff 	movzx  edx,BYTE PTR [ebp+eax*1-0x803e]
 8050e8b:	ff 
 8050e8c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e8f:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050e95:	30 d0                	xor    al,dl
 8050e97:	88 84 0d c2 7f ff ff 	mov    BYTE PTR [ebp+ecx*1-0x803e],al
 8050e9e:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 8050ea2:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 8050ea6:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8050ea9:	7f d3                	jg     8050e7e <relay_udp_forward_over_tcp_right+0x143>
 8050eab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050eae:	83 c0 0c             	add    eax,0xc
 8050eb1:	89 04 24             	mov    DWORD PTR [esp],eax
 8050eb4:	e8 8f 82 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8050eb9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ebc:	8b 80 c0 04 00 00    	mov    eax,DWORD PTR [eax+0x4c0]
 8050ec2:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8050ec5:	eb 58                	jmp    8050f1f <relay_udp_forward_over_tcp_right+0x1e4>
 8050ec7:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8050eca:	83 e8 30             	sub    eax,0x30
 8050ecd:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8050ed0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050ed3:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 8050ed6:	85 c0                	test   eax,eax
 8050ed8:	75 39                	jne    8050f13 <relay_udp_forward_over_tcp_right+0x1d8>
 8050eda:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050edd:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050ee0:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ee3:	e8 90 01 00 00       	call   8051078 <udp_conn_check_sendq>
 8050ee8:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050eeb:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8050eef:	75 08                	jne    8050ef9 <relay_udp_forward_over_tcp_right+0x1be>
 8050ef1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050ef4:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8050ef7:	eb 33                	jmp    8050f2c <relay_udp_forward_over_tcp_right+0x1f1>
 8050ef9:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8050efd:	7e 14                	jle    8050f13 <relay_udp_forward_over_tcp_right+0x1d8>
 8050eff:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050f02:	3b 45 e0             	cmp    eax,DWORD PTR [ebp-0x20]
 8050f05:	7d 0c                	jge    8050f13 <relay_udp_forward_over_tcp_right+0x1d8>
 8050f07:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050f0a:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8050f0d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050f10:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8050f13:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 8050f17:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8050f1a:	8b 00                	mov    eax,DWORD PTR [eax]
 8050f1c:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8050f1f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f22:	05 c0 04 00 00       	add    eax,0x4c0
 8050f27:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 8050f2a:	75 9b                	jne    8050ec7 <relay_udp_forward_over_tcp_right+0x18c>
 8050f2c:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 8050f30:	0f 84 f7 00 00 00    	je     805102d <relay_udp_forward_over_tcp_right+0x2f2>
 8050f36:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8050f39:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8050f3c:	0f b7 55 d6          	movzx  edx,WORD PTR [ebp-0x2a]
 8050f40:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050f43:	8b 48 0c             	mov    ecx,DWORD PTR [eax+0xc]
 8050f46:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 8050f4d:	00 
 8050f4e:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8050f52:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 8050f58:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050f5c:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8050f5f:	e8 44 82 ff ff       	call   80491a8 <send@plt>
 8050f64:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8050f67:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 8050f6b:	79 2c                	jns    8050f99 <relay_udp_forward_over_tcp_right+0x25e>
 8050f6d:	e8 36 7e ff ff       	call   8048da8 <__errno_location@plt>
 8050f72:	8b 00                	mov    eax,DWORD PTR [eax]
 8050f74:	83 f8 0b             	cmp    eax,0xb
 8050f77:	74 0c                	je     8050f85 <relay_udp_forward_over_tcp_right+0x24a>
 8050f79:	e8 2a 7e ff ff       	call   8048da8 <__errno_location@plt>
 8050f7e:	8b 00                	mov    eax,DWORD PTR [eax]
 8050f80:	83 f8 04             	cmp    eax,0x4
 8050f83:	75 09                	jne    8050f8e <relay_udp_forward_over_tcp_right+0x253>
 8050f85:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 8050f8c:	eb 0b                	jmp    8050f99 <relay_udp_forward_over_tcp_right+0x25e>
 8050f8e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050f91:	89 04 24             	mov    DWORD PTR [esp],eax
 8050f94:	e8 08 f9 ff ff       	call   80508a1 <udp_conn_close>
 8050f99:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 8050f9d:	3b 45 d0             	cmp    eax,DWORD PTR [ebp-0x30]
 8050fa0:	7e 61                	jle    8051003 <relay_udp_forward_over_tcp_right+0x2c8>
 8050fa2:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8050fa5:	66 29 45 d6          	sub    WORD PTR [ebp-0x2a],ax
 8050fa9:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 8050fad:	89 04 24             	mov    DWORD PTR [esp],eax
 8050fb0:	e8 83 81 ff ff       	call   8049138 <malloc@plt>
 8050fb5:	89 c2                	mov    edx,eax
 8050fb7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050fba:	89 50 20             	mov    DWORD PTR [eax+0x20],edx
 8050fbd:	0f b7 4d d6          	movzx  ecx,WORD PTR [ebp-0x2a]
 8050fc1:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8050fc4:	8d 95 c2 7f ff ff    	lea    edx,[ebp-0x803e]
 8050fca:	01 c2                	add    edx,eax
 8050fcc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050fcf:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8050fd2:	89 c7                	mov    edi,eax
 8050fd4:	89 d6                	mov    esi,edx
 8050fd6:	fc                   	cld
 8050fd7:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 8050fd9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050fdc:	c7 40 1c 00 00 00 00 	mov    DWORD PTR [eax+0x1c],0x0
 8050fe3:	0f b7 55 d6          	movzx  edx,WORD PTR [ebp-0x2a]
 8050fe7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050fea:	89 50 18             	mov    DWORD PTR [eax+0x18],edx
 8050fed:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050ff0:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8050ff3:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 8050ffa:	00 
 8050ffb:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ffe:	e8 b0 e7 ff ff       	call   804f7b3 <poll_event_modify>
 8051003:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051006:	83 c0 30             	add    eax,0x30
 8051009:	89 04 24             	mov    DWORD PTR [esp],eax
 805100c:	e8 56 dc ff ff       	call   804ec67 <__list_del>
 8051011:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051014:	05 c0 04 00 00       	add    eax,0x4c0
 8051019:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805101c:	83 c2 30             	add    edx,0x30
 805101f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051023:	89 14 24             	mov    DWORD PTR [esp],edx
 8051026:	e8 f4 d6 ff ff       	call   804e71f <__list_add_tail>
 805102b:	eb 33                	jmp    8051060 <relay_udp_forward_over_tcp_right+0x325>
 805102d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051030:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8051034:	c7 44 24 10 d5 04 00 	mov    DWORD PTR [esp+0x10],0x4d5
 805103b:	00 
 805103c:	c7 44 24 0c e0 5d 05 	mov    DWORD PTR [esp+0xc],0x8055de0
 8051043:	08 
 8051044:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 805104b:	08 
 805104c:	c7 44 24 04 27 5e 05 	mov    DWORD PTR [esp+0x4],0x8055e27
 8051053:	08 
 8051054:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805105b:	e8 f0 3b 00 00       	call   8054c50 <_logger>
 8051060:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051063:	83 c0 0c             	add    eax,0xc
 8051066:	89 04 24             	mov    DWORD PTR [esp],eax
 8051069:	e8 ca 7f ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 805106e:	81 c4 70 80 00 00    	add    esp,0x8070
 8051074:	5e                   	pop    esi
 8051075:	5f                   	pop    edi
 8051076:	5d                   	pop    ebp
 8051077:	c3                   	ret

08051078 <udp_conn_check_sendq>:
 8051078:	55                   	push   ebp
 8051079:	89 e5                	mov    ebp,esp
 805107b:	83 ec 28             	sub    esp,0x28
 805107e:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051085:	8d 45 fc             	lea    eax,[ebp-0x4]
 8051088:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805108c:	c7 44 24 04 11 54 00 	mov    DWORD PTR [esp+0x4],0x5411
 8051093:	00 
 8051094:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051097:	89 04 24             	mov    DWORD PTR [esp],eax
 805109a:	e8 39 7f ff ff       	call   8048fd8 <ioctl@plt>
 805109f:	85 c0                	test   eax,eax
 80510a1:	79 35                	jns    80510d8 <udp_conn_check_sendq+0x60>
 80510a3:	c7 44 24 10 76 04 00 	mov    DWORD PTR [esp+0x10],0x476
 80510aa:	00 
 80510ab:	c7 44 24 0c 45 5e 05 	mov    DWORD PTR [esp+0xc],0x8055e45
 80510b2:	08 
 80510b3:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80510ba:	08 
 80510bb:	c7 44 24 04 5c 5e 05 	mov    DWORD PTR [esp+0x4],0x8055e5c
 80510c2:	08 
 80510c3:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80510ca:	e8 81 3b 00 00       	call   8054c50 <_logger>
 80510cf:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 80510d6:	eb 06                	jmp    80510de <udp_conn_check_sendq+0x66>
 80510d8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80510db:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80510de:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80510e1:	c9                   	leave
 80510e2:	c3                   	ret

080510e3 <relay_do_udp_forward_over_tcp>:
 80510e3:	55                   	push   ebp
 80510e4:	89 e5                	mov    ebp,esp
 80510e6:	53                   	push   ebx
 80510e7:	83 ec 14             	sub    esp,0x14
 80510ea:	c7 44 24 10 e0 04 00 	mov    DWORD PTR [esp+0x10],0x4e0
 80510f1:	00 
 80510f2:	c7 44 24 0c 7d 5e 05 	mov    DWORD PTR [esp+0xc],0x8055e7d
 80510f9:	08 
 80510fa:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051101:	08 
 8051102:	c7 44 24 04 9b 5e 05 	mov    DWORD PTR [esp+0x4],0x8055e9b
 8051109:	08 
 805110a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051111:	e8 3a 3b 00 00       	call   8054c50 <_logger>
 8051116:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8051119:	81 c2 c0 04 00 00    	add    edx,0x4c0
 805111f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051122:	89 90 c0 04 00 00    	mov    DWORD PTR [eax+0x4c0],edx
 8051128:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 805112b:	81 c2 c0 04 00 00    	add    edx,0x4c0
 8051131:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051134:	89 90 c4 04 00 00    	mov    DWORD PTR [eax+0x4c4],edx
 805113a:	ba 3b 0d 05 08       	mov    edx,0x8050d3b
 805113f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051142:	8b 88 ac 04 00 00    	mov    ecx,DWORD PTR [eax+0x4ac]
 8051148:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805114b:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805114e:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051152:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051155:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051159:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051160:	00 
 8051161:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8051165:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8051168:	e8 13 e6 ff ff       	call   804f780 <poller_add>
 805116d:	89 c2                	mov    edx,eax
 805116f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051172:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 8051178:	b8 00 00 00 00       	mov    eax,0x0
 805117d:	83 c4 14             	add    esp,0x14
 8051180:	5b                   	pop    ebx
 8051181:	5d                   	pop    ebp
 8051182:	c3                   	ret

08051183 <relay_srv_delconn>:
 8051183:	55                   	push   ebp
 8051184:	89 e5                	mov    ebp,esp
 8051186:	53                   	push   ebx
 8051187:	83 ec 44             	sub    esp,0x44
 805118a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805118d:	83 c0 7c             	add    eax,0x7c
 8051190:	89 04 24             	mov    DWORD PTR [esp],eax
 8051193:	e8 b0 7f ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8051198:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805119b:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 805119e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80511a1:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 80511a4:	89 54 24 1c          	mov    DWORD PTR [esp+0x1c],edx
 80511a8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80511ac:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80511af:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80511b3:	c7 44 24 10 f2 04 00 	mov    DWORD PTR [esp+0x10],0x4f2
 80511ba:	00 
 80511bb:	c7 44 24 0c b9 5e 05 	mov    DWORD PTR [esp+0xc],0x8055eb9
 80511c2:	08 
 80511c3:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80511ca:	08 
 80511cb:	c7 44 24 04 cc 5e 05 	mov    DWORD PTR [esp+0x4],0x8055ecc
 80511d2:	08 
 80511d3:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80511da:	e8 71 3a 00 00       	call   8054c50 <_logger>
 80511df:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80511e2:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80511e5:	85 c0                	test   eax,eax
 80511e7:	0f 8e 68 04 00 00    	jle    8051655 <relay_srv_delconn+0x4d2>
 80511ed:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 80511f4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80511f7:	83 c0 0c             	add    eax,0xc
 80511fa:	89 04 24             	mov    DWORD PTR [esp],eax
 80511fd:	e8 46 7f ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8051202:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051205:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8051208:	89 04 24             	mov    DWORD PTR [esp],eax
 805120b:	e8 74 e7 ff ff       	call   804f984 <poll_event_del>
 8051210:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051213:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8051216:	89 04 24             	mov    DWORD PTR [esp],eax
 8051219:	e8 da 7e ff ff       	call   80490f8 <close@plt>
 805121e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051221:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 8051228:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805122b:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 805122e:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8051231:	83 7d d8 05          	cmp    DWORD PTR [ebp-0x28],0x5
 8051235:	0f 87 a1 03 00 00    	ja     80515dc <relay_srv_delconn+0x459>
 805123b:	8b 55 d8             	mov    edx,DWORD PTR [ebp-0x28]
 805123e:	8b 04 95 10 5f 05 08 	mov    eax,DWORD PTR [edx*4+0x8055f10]
 8051245:	ff e0                	jmp    eax
 8051247:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805124a:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8051250:	85 c0                	test   eax,eax
 8051252:	0f 84 84 03 00 00    	je     80515dc <relay_srv_delconn+0x459>
 8051258:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805125b:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8051261:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8051264:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8051267:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 805126a:	89 04 24             	mov    DWORD PTR [esp],eax
 805126d:	e8 86 7e ff ff       	call   80490f8 <close@plt>
 8051272:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8051275:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 805127c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805127f:	c7 80 a4 04 00 00 00 	mov    DWORD PTR [eax+0x4a4],0x0
 8051286:	00 00 00 
 8051289:	e9 4e 03 00 00       	jmp    80515dc <relay_srv_delconn+0x459>
 805128e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051291:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8051297:	85 c0                	test   eax,eax
 8051299:	0f 84 3d 03 00 00    	je     80515dc <relay_srv_delconn+0x459>
 805129f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80512a2:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 80512a8:	85 c0                	test   eax,eax
 80512aa:	74 11                	je     80512bd <relay_srv_delconn+0x13a>
 80512ac:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80512af:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 80512b5:	89 04 24             	mov    DWORD PTR [esp],eax
 80512b8:	e8 c7 e6 ff ff       	call   804f984 <poll_event_del>
 80512bd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80512c0:	8b 90 a4 04 00 00    	mov    edx,DWORD PTR [eax+0x4a4]
 80512c6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80512c9:	8b 00                	mov    eax,DWORD PTR [eax]
 80512cb:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80512cf:	89 04 24             	mov    DWORD PTR [esp],eax
 80512d2:	e8 46 d3 ff ff       	call   804e61d <relay_srv_listener_put>
 80512d7:	e9 00 03 00 00       	jmp    80515dc <relay_srv_delconn+0x459>
 80512dc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80512df:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 80512e5:	85 c0                	test   eax,eax
 80512e7:	7e 2f                	jle    8051318 <relay_srv_delconn+0x195>
 80512e9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80512ec:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 80512f2:	85 c0                	test   eax,eax
 80512f4:	74 11                	je     8051307 <relay_srv_delconn+0x184>
 80512f6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80512f9:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 80512ff:	89 04 24             	mov    DWORD PTR [esp],eax
 8051302:	e8 7d e6 ff ff       	call   804f984 <poll_event_del>
 8051307:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805130a:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 8051310:	89 04 24             	mov    DWORD PTR [esp],eax
 8051313:	e8 e0 7d ff ff       	call   80490f8 <close@plt>
 8051318:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805131b:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 8051321:	85 c0                	test   eax,eax
 8051323:	0f 8e b3 02 00 00    	jle    80515dc <relay_srv_delconn+0x459>
 8051329:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805132c:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8051332:	85 c0                	test   eax,eax
 8051334:	74 11                	je     8051347 <relay_srv_delconn+0x1c4>
 8051336:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051339:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 805133f:	89 04 24             	mov    DWORD PTR [esp],eax
 8051342:	e8 3d e6 ff ff       	call   804f984 <poll_event_del>
 8051347:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805134a:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 8051350:	89 04 24             	mov    DWORD PTR [esp],eax
 8051353:	e8 a0 7d ff ff       	call   80490f8 <close@plt>
 8051358:	e9 7f 02 00 00       	jmp    80515dc <relay_srv_delconn+0x459>
 805135d:	c7 44 24 10 1b 05 00 	mov    DWORD PTR [esp+0x10],0x51b
 8051364:	00 
 8051365:	c7 44 24 0c b9 5e 05 	mov    DWORD PTR [esp+0xc],0x8055eb9
 805136c:	08 
 805136d:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051374:	08 
 8051375:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 805137c:	08 
 805137d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051384:	e8 c7 38 00 00       	call   8054c50 <_logger>
 8051389:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805138c:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 8051392:	85 c0                	test   eax,eax
 8051394:	7e 2f                	jle    80513c5 <relay_srv_delconn+0x242>
 8051396:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051399:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 805139f:	85 c0                	test   eax,eax
 80513a1:	74 11                	je     80513b4 <relay_srv_delconn+0x231>
 80513a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80513a6:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 80513ac:	89 04 24             	mov    DWORD PTR [esp],eax
 80513af:	e8 d0 e5 ff ff       	call   804f984 <poll_event_del>
 80513b4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80513b7:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 80513bd:	89 04 24             	mov    DWORD PTR [esp],eax
 80513c0:	e8 33 7d ff ff       	call   80490f8 <close@plt>
 80513c5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80513c8:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 80513ce:	85 c0                	test   eax,eax
 80513d0:	0f 84 06 02 00 00    	je     80515dc <relay_srv_delconn+0x459>
 80513d6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80513d9:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 80513df:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 80513e2:	85 c0                	test   eax,eax
 80513e4:	0f 84 f2 01 00 00    	je     80515dc <relay_srv_delconn+0x459>
 80513ea:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80513ed:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 80513f3:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 80513f6:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 80513f9:	0f 85 dd 01 00 00    	jne    80515dc <relay_srv_delconn+0x459>
 80513ff:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051402:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 8051408:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805140b:	c7 44 24 10 25 05 00 	mov    DWORD PTR [esp+0x10],0x525
 8051412:	00 
 8051413:	c7 44 24 0c b9 5e 05 	mov    DWORD PTR [esp+0xc],0x8055eb9
 805141a:	08 
 805141b:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051422:	08 
 8051423:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 805142a:	08 
 805142b:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051432:	e8 19 38 00 00       	call   8054c50 <_logger>
 8051437:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805143a:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805143d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051440:	e8 e2 35 00 00       	call   8054a27 <stop_timer>
 8051445:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051448:	83 c0 28             	add    eax,0x28
 805144b:	89 04 24             	mov    DWORD PTR [esp],eax
 805144e:	e8 f5 7c ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8051453:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051456:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8051459:	05 6c 04 00 00       	add    eax,0x46c
 805145e:	89 c2                	mov    edx,eax
 8051460:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051463:	8b 80 40 10 00 00    	mov    eax,DWORD PTR [eax+0x1040]
 8051469:	89 c1                	mov    ecx,eax
 805146b:	8b 5d ec             	mov    ebx,DWORD PTR [ebp-0x14]
 805146e:	83 c3 40             	add    ebx,0x40
 8051471:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051474:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8051477:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 805147d:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 8051484:	00 
 8051485:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051489:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8051490:	00 
 8051491:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8051495:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 8051499:	89 04 24             	mov    DWORD PTR [esp],eax
 805149c:	e8 27 7a ff ff       	call   8048ec8 <sendto@plt>
 80514a1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80514a4:	c7 80 40 10 00 00 00 	mov    DWORD PTR [eax+0x1040],0x0
 80514ab:	00 00 00 
 80514ae:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80514b1:	c7 40 20 00 00 00 00 	mov    DWORD PTR [eax+0x20],0x0
 80514b8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80514bb:	83 c0 28             	add    eax,0x28
 80514be:	89 04 24             	mov    DWORD PTR [esp],eax
 80514c1:	e8 72 7b ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 80514c6:	c7 44 24 10 2d 05 00 	mov    DWORD PTR [esp+0x10],0x52d
 80514cd:	00 
 80514ce:	c7 44 24 0c b9 5e 05 	mov    DWORD PTR [esp+0xc],0x8055eb9
 80514d5:	08 
 80514d6:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80514dd:	08 
 80514de:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 80514e5:	08 
 80514e6:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80514ed:	e8 5e 37 00 00       	call   8054c50 <_logger>
 80514f2:	e9 e5 00 00 00       	jmp    80515dc <relay_srv_delconn+0x459>
 80514f7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80514fa:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 8051500:	85 c0                	test   eax,eax
 8051502:	7e 2f                	jle    8051533 <relay_srv_delconn+0x3b0>
 8051504:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051507:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 805150d:	85 c0                	test   eax,eax
 805150f:	74 11                	je     8051522 <relay_srv_delconn+0x39f>
 8051511:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051514:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 805151a:	89 04 24             	mov    DWORD PTR [esp],eax
 805151d:	e8 62 e4 ff ff       	call   804f984 <poll_event_del>
 8051522:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051525:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 805152b:	89 04 24             	mov    DWORD PTR [esp],eax
 805152e:	e8 c5 7b ff ff       	call   80490f8 <close@plt>
 8051533:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051536:	05 c0 04 00 00       	add    eax,0x4c0
 805153b:	89 04 24             	mov    DWORD PTR [esp],eax
 805153e:	e8 c9 d1 ff ff       	call   804e70c <__list_empty>
 8051543:	85 c0                	test   eax,eax
 8051545:	0f 85 91 00 00 00    	jne    80515dc <relay_srv_delconn+0x459>
 805154b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805154e:	8b 80 c0 04 00 00    	mov    eax,DWORD PTR [eax+0x4c0]
 8051554:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8051557:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805155a:	8b 00                	mov    eax,DWORD PTR [eax]
 805155c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805155f:	eb 6e                	jmp    80515cf <relay_srv_delconn+0x44c>
 8051561:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051564:	83 e8 30             	sub    eax,0x30
 8051567:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805156a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805156d:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051570:	89 04 24             	mov    DWORD PTR [esp],eax
 8051573:	e8 0c e4 ff ff       	call   804f984 <poll_event_del>
 8051578:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805157b:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 805157e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051581:	e8 72 7b ff ff       	call   80490f8 <close@plt>
 8051586:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051589:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 805158c:	85 c0                	test   eax,eax
 805158e:	74 0e                	je     805159e <relay_srv_delconn+0x41b>
 8051590:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051593:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8051596:	89 04 24             	mov    DWORD PTR [esp],eax
 8051599:	e8 0a 7a ff ff       	call   8048fa8 <free@plt>
 805159e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80515a1:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80515a4:	85 c0                	test   eax,eax
 80515a6:	74 0e                	je     80515b6 <relay_srv_delconn+0x433>
 80515a8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80515ab:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80515ae:	89 04 24             	mov    DWORD PTR [esp],eax
 80515b1:	e8 f2 79 ff ff       	call   8048fa8 <free@plt>
 80515b6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80515b9:	89 04 24             	mov    DWORD PTR [esp],eax
 80515bc:	e8 e7 79 ff ff       	call   8048fa8 <free@plt>
 80515c1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80515c4:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80515c7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80515ca:	8b 00                	mov    eax,DWORD PTR [eax]
 80515cc:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80515cf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80515d2:	05 c0 04 00 00       	add    eax,0x4c0
 80515d7:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 80515da:	75 85                	jne    8051561 <relay_srv_delconn+0x3de>
 80515dc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80515df:	83 c0 0c             	add    eax,0xc
 80515e2:	89 04 24             	mov    DWORD PTR [esp],eax
 80515e5:	e8 4e 7a ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 80515ea:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 80515ee:	74 3c                	je     805162c <relay_srv_delconn+0x4a9>
 80515f0:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80515f3:	83 c0 0c             	add    eax,0xc
 80515f6:	89 04 24             	mov    DWORD PTR [esp],eax
 80515f9:	e8 4a 7b ff ff       	call   8049148 <pthread_mutex_lock@plt>
 80515fe:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8051601:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8051604:	89 04 24             	mov    DWORD PTR [esp],eax
 8051607:	e8 78 e3 ff ff       	call   804f984 <poll_event_del>
 805160c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805160f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051613:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051616:	89 04 24             	mov    DWORD PTR [esp],eax
 8051619:	e8 7d d6 ff ff       	call   804ec9b <relay_srv_conn_put>
 805161e:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8051621:	83 c0 0c             	add    eax,0xc
 8051624:	89 04 24             	mov    DWORD PTR [esp],eax
 8051627:	e8 0c 7a ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 805162c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805162f:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 8051635:	8d 50 ff             	lea    edx,[eax-0x1]
 8051638:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805163b:	89 90 94 00 00 00    	mov    DWORD PTR [eax+0x94],edx
 8051641:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051644:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051648:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805164b:	89 04 24             	mov    DWORD PTR [esp],eax
 805164e:	e8 48 d6 ff ff       	call   804ec9b <relay_srv_conn_put>
 8051653:	eb 1b                	jmp    8051670 <relay_srv_delconn+0x4ed>
 8051655:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051658:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805165c:	c7 44 24 04 f0 5e 05 	mov    DWORD PTR [esp+0x4],0x8055ef0
 8051663:	08 
 8051664:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 805166b:	e8 e0 35 00 00       	call   8054c50 <_logger>
 8051670:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051673:	83 c0 7c             	add    eax,0x7c
 8051676:	89 04 24             	mov    DWORD PTR [esp],eax
 8051679:	e8 ba 79 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 805167e:	b8 00 00 00 00       	mov    eax,0x0
 8051683:	83 c4 44             	add    esp,0x44
 8051686:	5b                   	pop    ebx
 8051687:	5d                   	pop    ebp
 8051688:	c3                   	ret

08051689 <relay_srv_accept_conn>:
 8051689:	55                   	push   ebp
 805168a:	89 e5                	mov    ebp,esp
 805168c:	53                   	push   ebx
 805168d:	83 ec 44             	sub    esp,0x44
 8051690:	c7 45 dc 10 00 00 00 	mov    DWORD PTR [ebp-0x24],0x10
 8051697:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805169a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805169d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80516a0:	8d 55 e0             	lea    edx,[ebp-0x20]
 80516a3:	8d 45 dc             	lea    eax,[ebp-0x24]
 80516a6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80516aa:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80516ae:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80516b1:	89 04 24             	mov    DWORD PTR [esp],eax
 80516b4:	e8 0f 79 ff ff       	call   8048fc8 <accept@plt>
 80516b9:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80516bc:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 80516c0:	79 22                	jns    80516e4 <relay_srv_accept_conn+0x5b>
 80516c2:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 80516c8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80516cb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80516cf:	c7 44 24 04 40 5f 05 	mov    DWORD PTR [esp+0x4],0x8055f40
 80516d6:	08 
 80516d7:	89 14 24             	mov    DWORD PTR [esp],edx
 80516da:	e8 39 7a ff ff       	call   8049118 <fprintf@plt>
 80516df:	e9 46 01 00 00       	jmp    805182a <relay_srv_accept_conn+0x1a1>
 80516e4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80516e7:	89 04 24             	mov    DWORD PTR [esp],eax
 80516ea:	e8 29 a8 ff ff       	call   804bf18 <set_tcp_options>
 80516ef:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80516f2:	89 04 24             	mov    DWORD PTR [esp],eax
 80516f5:	e8 d6 35 00 00       	call   8054cd0 <setnonblock>
 80516fa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80516fd:	89 04 24             	mov    DWORD PTR [esp],eax
 8051700:	e8 da d6 ff ff       	call   804eddf <relay_srv_conn_get>
 8051705:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051708:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805170b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805170f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051712:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051716:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051719:	89 04 24             	mov    DWORD PTR [esp],eax
 805171c:	e8 fa cd ff ff       	call   804e51b <relay_srv_init_conn>
 8051721:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051724:	83 c0 7c             	add    eax,0x7c
 8051727:	89 04 24             	mov    DWORD PTR [esp],eax
 805172a:	e8 19 7a ff ff       	call   8049148 <pthread_mutex_lock@plt>
 805172f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051732:	83 c0 0c             	add    eax,0xc
 8051735:	89 04 24             	mov    DWORD PTR [esp],eax
 8051738:	e8 0b 7a ff ff       	call   8049148 <pthread_mutex_lock@plt>
 805173d:	ba bb bb 04 08       	mov    edx,0x804bbbb
 8051742:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051745:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 8051748:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805174b:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805174e:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051752:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051755:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051759:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051760:	00 
 8051761:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8051765:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8051768:	e8 13 e0 ff ff       	call   804f780 <poller_add>
 805176d:	89 c2                	mov    edx,eax
 805176f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051772:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 8051775:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051778:	89 04 24             	mov    DWORD PTR [esp],eax
 805177b:	e8 4a ba ff ff       	call   804d1ca <relay_init>
 8051780:	0f b7 45 e2          	movzx  eax,WORD PTR [ebp-0x1e]
 8051784:	0f b7 c0             	movzx  eax,ax
 8051787:	89 04 24             	mov    DWORD PTR [esp],eax
 805178a:	e8 c9 78 ff ff       	call   8049058 <ntohs@plt>
 805178f:	0f b7 d8             	movzx  ebx,ax
 8051792:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051795:	89 04 24             	mov    DWORD PTR [esp],eax
 8051798:	e8 8b 76 ff ff       	call   8048e28 <inet_ntoa@plt>
 805179d:	89 5c 24 20          	mov    DWORD PTR [esp+0x20],ebx
 80517a1:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 80517a5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80517a8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80517ac:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80517af:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80517b3:	c7 44 24 10 77 05 00 	mov    DWORD PTR [esp+0x10],0x577
 80517ba:	00 
 80517bb:	c7 44 24 0c 28 5f 05 	mov    DWORD PTR [esp+0xc],0x8055f28
 80517c2:	08 
 80517c3:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80517ca:	08 
 80517cb:	c7 44 24 04 68 5f 05 	mov    DWORD PTR [esp+0x4],0x8055f68
 80517d2:	08 
 80517d3:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80517da:	e8 71 34 00 00       	call   8054c50 <_logger>
 80517df:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80517e2:	05 98 00 00 00       	add    eax,0x98
 80517e7:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 80517ea:	83 c2 04             	add    edx,0x4
 80517ed:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80517f1:	89 14 24             	mov    DWORD PTR [esp],edx
 80517f4:	e8 37 00 00 00       	call   8051830 <__list_add>
 80517f9:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80517fc:	83 c0 0c             	add    eax,0xc
 80517ff:	89 04 24             	mov    DWORD PTR [esp],eax
 8051802:	e8 31 78 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8051807:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805180a:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 8051810:	8d 50 01             	lea    edx,[eax+0x1]
 8051813:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051816:	89 90 94 00 00 00    	mov    DWORD PTR [eax+0x94],edx
 805181c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805181f:	83 c0 7c             	add    eax,0x7c
 8051822:	89 04 24             	mov    DWORD PTR [esp],eax
 8051825:	e8 0e 78 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 805182a:	83 c4 44             	add    esp,0x44
 805182d:	5b                   	pop    ebx
 805182e:	5d                   	pop    ebp
 805182f:	c3                   	ret

08051830 <__list_add>:
 8051830:	55                   	push   ebp
 8051831:	89 e5                	mov    ebp,esp
 8051833:	83 ec 0c             	sub    esp,0xc
 8051836:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051839:	8b 00                	mov    eax,DWORD PTR [eax]
 805183b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805183f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051842:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051846:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051849:	89 04 24             	mov    DWORD PTR [esp],eax
 805184c:	e8 f2 ce ff ff       	call   804e743 <__list_insert>
 8051851:	c9                   	leave
 8051852:	c3                   	ret

08051853 <relay_srv_channel_forward>:
 8051853:	55                   	push   ebp
 8051854:	89 e5                	mov    ebp,esp
 8051856:	53                   	push   ebx
 8051857:	81 ec 74 80 00 00    	sub    esp,0x8074
 805185d:	c7 85 bc 7f ff ff 10 	mov    DWORD PTR [ebp-0x8044],0x10
 8051864:	00 00 00 
 8051867:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805186a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805186d:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8051870:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051873:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8051876:	83 e0 04             	and    eax,0x4
 8051879:	85 c0                	test   eax,eax
 805187b:	74 41                	je     80518be <relay_srv_channel_forward+0x6b>
 805187d:	c7 44 24 18 89 05 00 	mov    DWORD PTR [esp+0x18],0x589
 8051884:	00 
 8051885:	c7 44 24 14 4e 59 05 	mov    DWORD PTR [esp+0x14],0x805594e
 805188c:	08 
 805188d:	c7 44 24 10 89 05 00 	mov    DWORD PTR [esp+0x10],0x589
 8051894:	00 
 8051895:	c7 44 24 0c 9e 5f 05 	mov    DWORD PTR [esp+0xc],0x8055f9e
 805189c:	08 
 805189d:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80518a4:	08 
 80518a5:	c7 44 24 04 b8 5f 05 	mov    DWORD PTR [esp+0x4],0x8055fb8
 80518ac:	08 
 80518ad:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80518b4:	e8 97 33 00 00       	call   8054c50 <_logger>
 80518b9:	e9 dd 03 00 00       	jmp    8051c9b <relay_srv_channel_forward+0x448>
 80518be:	8d 95 c0 7f ff ff    	lea    edx,[ebp-0x8040]
 80518c4:	8d 85 bc 7f ff ff    	lea    eax,[ebp-0x8044]
 80518ca:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80518ce:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80518d2:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 80518d9:	00 
 80518da:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 80518e1:	00 
 80518e2:	8d 85 d2 7f ff ff    	lea    eax,[ebp-0x802e]
 80518e8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80518ec:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80518ef:	89 04 24             	mov    DWORD PTR [esp],eax
 80518f2:	e8 31 79 ff ff       	call   8049228 <recvfrom@plt>
 80518f7:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80518fa:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 80518fe:	7f 41                	jg     8051941 <relay_srv_channel_forward+0xee>
 8051900:	c7 44 24 18 91 05 00 	mov    DWORD PTR [esp+0x18],0x591
 8051907:	00 
 8051908:	c7 44 24 14 4e 59 05 	mov    DWORD PTR [esp+0x14],0x805594e
 805190f:	08 
 8051910:	c7 44 24 10 91 05 00 	mov    DWORD PTR [esp+0x10],0x591
 8051917:	00 
 8051918:	c7 44 24 0c 9e 5f 05 	mov    DWORD PTR [esp+0xc],0x8055f9e
 805191f:	08 
 8051920:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051927:	08 
 8051928:	c7 44 24 04 d8 5f 05 	mov    DWORD PTR [esp+0x4],0x8055fd8
 805192f:	08 
 8051930:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051937:	e8 14 33 00 00       	call   8054c50 <_logger>
 805193c:	e9 5a 03 00 00       	jmp    8051c9b <relay_srv_channel_forward+0x448>
 8051941:	83 7d e0 09          	cmp    DWORD PTR [ebp-0x20],0x9
 8051945:	7f 41                	jg     8051988 <relay_srv_channel_forward+0x135>
 8051947:	c7 44 24 18 97 05 00 	mov    DWORD PTR [esp+0x18],0x597
 805194e:	00 
 805194f:	c7 44 24 14 4e 59 05 	mov    DWORD PTR [esp+0x14],0x805594e
 8051956:	08 
 8051957:	c7 44 24 10 97 05 00 	mov    DWORD PTR [esp+0x10],0x597
 805195e:	00 
 805195f:	c7 44 24 0c 9e 5f 05 	mov    DWORD PTR [esp+0xc],0x8055f9e
 8051966:	08 
 8051967:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 805196e:	08 
 805196f:	c7 44 24 04 d8 5f 05 	mov    DWORD PTR [esp+0x4],0x8055fd8
 8051976:	08 
 8051977:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805197e:	e8 cd 32 00 00       	call   8054c50 <_logger>
 8051983:	e9 13 03 00 00       	jmp    8051c9b <relay_srv_channel_forward+0x448>
 8051988:	0f b6 85 d2 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x802e]
 805198f:	3c db                	cmp    al,0xdb
 8051991:	0f 85 84 00 00 00    	jne    8051a1b <relay_srv_channel_forward+0x1c8>
 8051997:	83 7d e0 0a          	cmp    DWORD PTR [ebp-0x20],0xa
 805199b:	75 7e                	jne    8051a1b <relay_srv_channel_forward+0x1c8>
 805199d:	0f b6 85 d3 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x802d]
 80519a4:	84 c0                	test   al,al
 80519a6:	0f 85 ef 02 00 00    	jne    8051c9b <relay_srv_channel_forward+0x448>
 80519ac:	c7 44 24 10 9e 05 00 	mov    DWORD PTR [esp+0x10],0x59e
 80519b3:	00 
 80519b4:	c7 44 24 0c 9e 5f 05 	mov    DWORD PTR [esp+0xc],0x8055f9e
 80519bb:	08 
 80519bc:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80519c3:	08 
 80519c4:	c7 44 24 04 fb 5f 05 	mov    DWORD PTR [esp+0x4],0x8055ffb
 80519cb:	08 
 80519cc:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80519d3:	e8 78 32 00 00       	call   8054c50 <_logger>
 80519d8:	c6 85 d3 7f ff ff 01 	mov    BYTE PTR [ebp-0x802d],0x1
 80519df:	8d 85 c0 7f ff ff    	lea    eax,[ebp-0x8040]
 80519e5:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 80519ec:	00 
 80519ed:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80519f1:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 80519f8:	00 
 80519f9:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 8051a00:	00 
 8051a01:	8d 85 d2 7f ff ff    	lea    eax,[ebp-0x802e]
 8051a07:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051a0b:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051a0e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a11:	e8 b2 74 ff ff       	call   8048ec8 <sendto@plt>
 8051a16:	e9 80 02 00 00       	jmp    8051c9b <relay_srv_channel_forward+0x448>
 8051a1b:	8d 85 d2 7f ff ff    	lea    eax,[ebp-0x802e]
 8051a21:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8051a24:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8051a2b:	e9 61 02 00 00       	jmp    8051c91 <relay_srv_channel_forward+0x43e>
 8051a30:	66 c7 85 b4 7f ff ff 	mov    WORD PTR [ebp-0x804c],0x0
 8051a37:	00 00 
 8051a39:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051a3c:	83 c0 0c             	add    eax,0xc
 8051a3f:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8051a42:	84 c0                	test   al,al
 8051a44:	75 0d                	jne    8051a53 <relay_srv_channel_forward+0x200>
 8051a46:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051a49:	83 c0 0d             	add    eax,0xd
 8051a4c:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8051a4f:	84 c0                	test   al,al
 8051a51:	74 31                	je     8051a84 <relay_srv_channel_forward+0x231>
 8051a53:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8051a5a:	eb 22                	jmp    8051a7e <relay_srv_channel_forward+0x22b>
 8051a5c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051a5f:	89 c1                	mov    ecx,eax
 8051a61:	03 4d e4             	add    ecx,DWORD PTR [ebp-0x1c]
 8051a64:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051a67:	03 45 e4             	add    eax,DWORD PTR [ebp-0x1c]
 8051a6a:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 8051a6d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051a70:	83 c0 0c             	add    eax,0xc
 8051a73:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8051a76:	30 d0                	xor    al,dl
 8051a78:	88 01                	mov    BYTE PTR [ecx],al
 8051a7a:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 8051a7e:	83 7d f0 0b          	cmp    DWORD PTR [ebp-0x10],0xb
 8051a82:	7e d8                	jle    8051a5c <relay_srv_channel_forward+0x209>
 8051a84:	8d 95 b6 7f ff ff    	lea    edx,[ebp-0x804a]
 8051a8a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051a8d:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8051a90:	66 89 02             	mov    WORD PTR [edx],ax
 8051a93:	8d 95 b8 7f ff ff    	lea    edx,[ebp-0x8048]
 8051a99:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051a9c:	8b 00                	mov    eax,DWORD PTR [eax]
 8051a9e:	89 02                	mov    DWORD PTR [edx],eax
 8051aa0:	0f b7 85 b6 7f ff ff 	movzx  eax,WORD PTR [ebp-0x804a]
 8051aa7:	0f b7 d0             	movzx  edx,ax
 8051aaa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051aad:	8b 84 90 14 01 00 00 	mov    eax,DWORD PTR [eax+edx*4+0x114]
 8051ab4:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8051ab7:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8051abb:	74 1e                	je     8051adb <relay_srv_channel_forward+0x288>
 8051abd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051ac0:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 8051ac6:	8b 85 b8 7f ff ff    	mov    eax,DWORD PTR [ebp-0x8048]
 8051acc:	39 c2                	cmp    edx,eax
 8051ace:	75 0b                	jne    8051adb <relay_srv_channel_forward+0x288>
 8051ad0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051ad3:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051ad6:	83 f8 04             	cmp    eax,0x4
 8051ad9:	74 41                	je     8051b1c <relay_srv_channel_forward+0x2c9>
 8051adb:	c7 44 24 18 be 05 00 	mov    DWORD PTR [esp+0x18],0x5be
 8051ae2:	00 
 8051ae3:	c7 44 24 14 4e 59 05 	mov    DWORD PTR [esp+0x14],0x805594e
 8051aea:	08 
 8051aeb:	c7 44 24 10 be 05 00 	mov    DWORD PTR [esp+0x10],0x5be
 8051af2:	00 
 8051af3:	c7 44 24 0c 9e 5f 05 	mov    DWORD PTR [esp+0xc],0x8055f9e
 8051afa:	08 
 8051afb:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051b02:	08 
 8051b03:	c7 44 24 04 14 60 05 	mov    DWORD PTR [esp+0x4],0x8056014
 8051b0a:	08 
 8051b0b:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051b12:	e8 39 31 00 00       	call   8054c50 <_logger>
 8051b17:	e9 7f 01 00 00       	jmp    8051c9b <relay_srv_channel_forward+0x448>
 8051b1c:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 8051b20:	75 2c                	jne    8051b4e <relay_srv_channel_forward+0x2fb>
 8051b22:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 8051b25:	81 c1 6c 04 00 00    	add    ecx,0x46c
 8051b2b:	8d 95 c0 7f ff ff    	lea    edx,[ebp-0x8040]
 8051b31:	8b 02                	mov    eax,DWORD PTR [edx]
 8051b33:	89 01                	mov    DWORD PTR [ecx],eax
 8051b35:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 8051b38:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 8051b3b:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 8051b3e:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 8051b41:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 8051b44:	89 41 0c             	mov    DWORD PTR [ecx+0xc],eax
 8051b47:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 8051b4e:	66 c7 85 c0 7f ff ff 	mov    WORD PTR [ebp-0x8040],0x2
 8051b55:	02 00 
 8051b57:	8b 4d e4             	mov    ecx,DWORD PTR [ebp-0x1c]
 8051b5a:	83 c1 04             	add    ecx,0x4
 8051b5d:	8d 85 c0 7f ff ff    	lea    eax,[ebp-0x8040]
 8051b63:	8d 50 04             	lea    edx,[eax+0x4]
 8051b66:	8b 01                	mov    eax,DWORD PTR [ecx]
 8051b68:	89 02                	mov    DWORD PTR [edx],eax
 8051b6a:	8b 4d e4             	mov    ecx,DWORD PTR [ebp-0x1c]
 8051b6d:	83 c1 08             	add    ecx,0x8
 8051b70:	8d 85 c0 7f ff ff    	lea    eax,[ebp-0x8040]
 8051b76:	8d 50 02             	lea    edx,[eax+0x2]
 8051b79:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 8051b7c:	66 89 02             	mov    WORD PTR [edx],ax
 8051b7f:	83 6d e0 0a          	sub    DWORD PTR [ebp-0x20],0xa
 8051b83:	83 45 e4 0a          	add    DWORD PTR [ebp-0x1c],0xa
 8051b87:	8d 95 b4 7f ff ff    	lea    edx,[ebp-0x804c]
 8051b8d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051b90:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8051b93:	66 89 02             	mov    WORD PTR [edx],ax
 8051b96:	83 6d e0 04          	sub    DWORD PTR [ebp-0x20],0x4
 8051b9a:	0f b7 85 b4 7f ff ff 	movzx  eax,WORD PTR [ebp-0x804c]
 8051ba1:	0f b7 c0             	movzx  eax,ax
 8051ba4:	3b 45 e0             	cmp    eax,DWORD PTR [ebp-0x20]
 8051ba7:	7e 41                	jle    8051bea <relay_srv_channel_forward+0x397>
 8051ba9:	c7 44 24 18 d4 05 00 	mov    DWORD PTR [esp+0x18],0x5d4
 8051bb0:	00 
 8051bb1:	c7 44 24 14 4e 59 05 	mov    DWORD PTR [esp+0x14],0x805594e
 8051bb8:	08 
 8051bb9:	c7 44 24 10 d4 05 00 	mov    DWORD PTR [esp+0x10],0x5d4
 8051bc0:	00 
 8051bc1:	c7 44 24 0c 9e 5f 05 	mov    DWORD PTR [esp+0xc],0x8055f9e
 8051bc8:	08 
 8051bc9:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051bd0:	08 
 8051bd1:	c7 44 24 04 3c 60 05 	mov    DWORD PTR [esp+0x4],0x805603c
 8051bd8:	08 
 8051bd9:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051be0:	e8 6b 30 00 00       	call   8054c50 <_logger>
 8051be5:	e9 b1 00 00 00       	jmp    8051c9b <relay_srv_channel_forward+0x448>
 8051bea:	83 45 e4 04          	add    DWORD PTR [ebp-0x1c],0x4
 8051bee:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051bf1:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8051bf7:	85 c0                	test   eax,eax
 8051bf9:	74 3c                	je     8051c37 <relay_srv_channel_forward+0x3e4>
 8051bfb:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051bfe:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051c01:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8051c08:	eb 1e                	jmp    8051c28 <relay_srv_channel_forward+0x3d5>
 8051c0a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051c0d:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 8051c10:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051c13:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8051c19:	30 c2                	xor    dl,al
 8051c1b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051c1e:	88 10                	mov    BYTE PTR [eax],dl
 8051c20:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 8051c24:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8051c28:	0f b7 85 b4 7f ff ff 	movzx  eax,WORD PTR [ebp-0x804c]
 8051c2f:	0f b7 c0             	movzx  eax,ax
 8051c32:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 8051c35:	7f d3                	jg     8051c0a <relay_srv_channel_forward+0x3b7>
 8051c37:	8d 95 c0 7f ff ff    	lea    edx,[ebp-0x8040]
 8051c3d:	0f b7 85 b4 7f ff ff 	movzx  eax,WORD PTR [ebp-0x804c]
 8051c44:	0f b7 c8             	movzx  ecx,ax
 8051c47:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051c4a:	8b 98 ac 04 00 00    	mov    ebx,DWORD PTR [eax+0x4ac]
 8051c50:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 8051c57:	00 
 8051c58:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051c5c:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8051c63:	00 
 8051c64:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8051c68:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051c6b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051c6f:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8051c72:	e8 51 72 ff ff       	call   8048ec8 <sendto@plt>
 8051c77:	0f b7 85 b4 7f ff ff 	movzx  eax,WORD PTR [ebp-0x804c]
 8051c7e:	0f b7 c0             	movzx  eax,ax
 8051c81:	29 45 e0             	sub    DWORD PTR [ebp-0x20],eax
 8051c84:	0f b7 85 b4 7f ff ff 	movzx  eax,WORD PTR [ebp-0x804c]
 8051c8b:	0f b7 c0             	movzx  eax,ax
 8051c8e:	01 45 e4             	add    DWORD PTR [ebp-0x1c],eax
 8051c91:	83 7d e0 0e          	cmp    DWORD PTR [ebp-0x20],0xe
 8051c95:	0f 8f 95 fd ff ff    	jg     8051a30 <relay_srv_channel_forward+0x1dd>
 8051c9b:	81 c4 74 80 00 00    	add    esp,0x8074
 8051ca1:	5b                   	pop    ebx
 8051ca2:	5d                   	pop    ebp
 8051ca3:	c3                   	ret

08051ca4 <udp_conn_set_sock_options>:
 8051ca4:	55                   	push   ebp
 8051ca5:	89 e5                	mov    ebp,esp
 8051ca7:	83 ec 28             	sub    esp,0x28
 8051caa:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 8051cb1:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 8051cb8:	00 
 8051cb9:	8d 45 fc             	lea    eax,[ebp-0x4]
 8051cbc:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051cc0:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051cc7:	00 
 8051cc8:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 8051ccf:	00 
 8051cd0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cd3:	89 04 24             	mov    DWORD PTR [esp],eax
 8051cd6:	e8 ed 74 ff ff       	call   80491c8 <setsockopt@plt>
 8051cdb:	85 c0                	test   eax,eax
 8051cdd:	79 2c                	jns    8051d0b <udp_conn_set_sock_options+0x67>
 8051cdf:	c7 44 24 10 f4 05 00 	mov    DWORD PTR [esp+0x10],0x5f4
 8051ce6:	00 
 8051ce7:	c7 44 24 0c 5f 60 05 	mov    DWORD PTR [esp+0xc],0x805605f
 8051cee:	08 
 8051cef:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051cf6:	08 
 8051cf7:	c7 44 24 04 7c 60 05 	mov    DWORD PTR [esp+0x4],0x805607c
 8051cfe:	08 
 8051cff:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051d06:	e8 45 2f 00 00       	call   8054c50 <_logger>
 8051d0b:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 8051d12:	00 
 8051d13:	8d 45 fc             	lea    eax,[ebp-0x4]
 8051d16:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051d1a:	c7 44 24 08 0c 00 00 	mov    DWORD PTR [esp+0x8],0xc
 8051d21:	00 
 8051d22:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 8051d29:	00 
 8051d2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d2d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d30:	e8 93 74 ff ff       	call   80491c8 <setsockopt@plt>
 8051d35:	85 c0                	test   eax,eax
 8051d37:	79 2c                	jns    8051d65 <udp_conn_set_sock_options+0xc1>
 8051d39:	c7 44 24 10 f8 05 00 	mov    DWORD PTR [esp+0x10],0x5f8
 8051d40:	00 
 8051d41:	c7 44 24 0c 5f 60 05 	mov    DWORD PTR [esp+0xc],0x805605f
 8051d48:	08 
 8051d49:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051d50:	08 
 8051d51:	c7 44 24 04 ac 60 05 	mov    DWORD PTR [esp+0x4],0x80560ac
 8051d58:	08 
 8051d59:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051d60:	e8 eb 2e 00 00       	call   8054c50 <_logger>
 8051d65:	c9                   	leave
 8051d66:	c3                   	ret

08051d67 <relay_udp_conn_establish>:
 8051d67:	55                   	push   ebp
 8051d68:	89 e5                	mov    ebp,esp
 8051d6a:	53                   	push   ebx
 8051d6b:	83 ec 34             	sub    esp,0x34
 8051d6e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d71:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8051d74:	83 e0 04             	and    eax,0x4
 8051d77:	85 c0                	test   eax,eax
 8051d79:	0f 85 47 02 00 00    	jne    8051fc6 <relay_udp_conn_establish+0x25f>
 8051d7f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d82:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 8051d85:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d88:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051d8b:	89 d1                	mov    ecx,edx
 8051d8d:	29 c1                	sub    ecx,eax
 8051d8f:	89 c8                	mov    eax,ecx
 8051d91:	89 c1                	mov    ecx,eax
 8051d93:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d96:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8051d99:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d9c:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051d9f:	01 c2                	add    edx,eax
 8051da1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051da4:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8051da7:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8051dae:	00 
 8051daf:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8051db3:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8051db7:	89 04 24             	mov    DWORD PTR [esp],eax
 8051dba:	e8 c9 70 ff ff       	call   8048e88 <recv@plt>
 8051dbf:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051dc2:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051dc6:	7f 25                	jg     8051ded <relay_udp_conn_establish+0x86>
 8051dc8:	e8 db 6f ff ff       	call   8048da8 <__errno_location@plt>
 8051dcd:	8b 00                	mov    eax,DWORD PTR [eax]
 8051dcf:	83 f8 0b             	cmp    eax,0xb
 8051dd2:	0f 84 15 02 00 00    	je     8051fed <relay_udp_conn_establish+0x286>
 8051dd8:	e8 cb 6f ff ff       	call   8048da8 <__errno_location@plt>
 8051ddd:	8b 00                	mov    eax,DWORD PTR [eax]
 8051ddf:	83 f8 04             	cmp    eax,0x4
 8051de2:	0f 85 de 01 00 00    	jne    8051fc6 <relay_udp_conn_establish+0x25f>
 8051de8:	e9 00 02 00 00       	jmp    8051fed <relay_udp_conn_establish+0x286>
 8051ded:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051df0:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051df3:	89 c2                	mov    edx,eax
 8051df5:	03 55 f4             	add    edx,DWORD PTR [ebp-0xc]
 8051df8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051dfb:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8051dfe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e01:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8051e04:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e07:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8051e0a:	39 c2                	cmp    edx,eax
 8051e0c:	0f 85 db 01 00 00    	jne    8051fed <relay_udp_conn_establish+0x286>
 8051e12:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e15:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8051e18:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8051e1b:	3c db                	cmp    al,0xdb
 8051e1d:	75 10                	jne    8051e2f <relay_udp_conn_establish+0xc8>
 8051e1f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e22:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8051e25:	83 c0 01             	add    eax,0x1
 8051e28:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8051e2b:	84 c0                	test   al,al
 8051e2d:	74 31                	je     8051e60 <relay_udp_conn_establish+0xf9>
 8051e2f:	c7 44 24 10 1e 06 00 	mov    DWORD PTR [esp+0x10],0x61e
 8051e36:	00 
 8051e37:	c7 44 24 0c dd 60 05 	mov    DWORD PTR [esp+0xc],0x80560dd
 8051e3e:	08 
 8051e3f:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051e46:	08 
 8051e47:	c7 44 24 04 f8 60 05 	mov    DWORD PTR [esp+0x4],0x80560f8
 8051e4e:	08 
 8051e4f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051e56:	e8 f5 2d 00 00       	call   8054c50 <_logger>
 8051e5b:	e9 66 01 00 00       	jmp    8051fc6 <relay_udp_conn_establish+0x25f>
 8051e60:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e63:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8051e66:	83 c0 02             	add    eax,0x2
 8051e69:	8d 55 f0             	lea    edx,[ebp-0x10]
 8051e6c:	8b 00                	mov    eax,DWORD PTR [eax]
 8051e6e:	89 02                	mov    DWORD PTR [edx],eax
 8051e70:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e73:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8051e76:	83 c0 02             	add    eax,0x2
 8051e79:	8d 55 ee             	lea    edx,[ebp-0x12]
 8051e7c:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8051e7f:	66 89 02             	mov    WORD PTR [edx],ax
 8051e82:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e85:	8b 10                	mov    edx,DWORD PTR [eax]
 8051e87:	0f b7 45 ee          	movzx  eax,WORD PTR [ebp-0x12]
 8051e8b:	0f b7 c0             	movzx  eax,ax
 8051e8e:	8b 84 82 14 01 00 00 	mov    eax,DWORD PTR [edx+eax*4+0x114]
 8051e95:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051e98:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8051e9c:	74 1b                	je     8051eb9 <relay_udp_conn_establish+0x152>
 8051e9e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051ea1:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 8051ea7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051eaa:	39 c2                	cmp    edx,eax
 8051eac:	75 0b                	jne    8051eb9 <relay_udp_conn_establish+0x152>
 8051eae:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051eb1:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051eb4:	83 f8 05             	cmp    eax,0x5
 8051eb7:	74 31                	je     8051eea <relay_udp_conn_establish+0x183>
 8051eb9:	c7 44 24 10 25 06 00 	mov    DWORD PTR [esp+0x10],0x625
 8051ec0:	00 
 8051ec1:	c7 44 24 0c dd 60 05 	mov    DWORD PTR [esp+0xc],0x80560dd
 8051ec8:	08 
 8051ec9:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051ed0:	08 
 8051ed1:	c7 44 24 04 34 61 05 	mov    DWORD PTR [esp+0x4],0x8056134
 8051ed8:	08 
 8051ed9:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051ee0:	e8 6b 2d 00 00       	call   8054c50 <_logger>
 8051ee5:	e9 dc 00 00 00       	jmp    8051fc6 <relay_udp_conn_establish+0x25f>
 8051eea:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051eed:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051ef0:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051ef3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ef6:	c7 40 2c 00 00 00 00 	mov    DWORD PTR [eax+0x2c],0x0
 8051efd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f00:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
 8051f07:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f0a:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8051f0d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f10:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 8051f13:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f16:	83 c0 0c             	add    eax,0xc
 8051f19:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f1c:	e8 27 72 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8051f21:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f24:	05 c0 04 00 00       	add    eax,0x4c0
 8051f29:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051f2c:	83 c2 30             	add    edx,0x30
 8051f2f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051f33:	89 14 24             	mov    DWORD PTR [esp],edx
 8051f36:	e8 f5 f8 ff ff       	call   8051830 <__list_add>
 8051f3b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f3e:	83 c0 0c             	add    eax,0xc
 8051f41:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f44:	e8 ef 70 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8051f49:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f4c:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051f4f:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f52:	e8 2d da ff ff       	call   804f984 <poll_event_del>
 8051f57:	ba 03 09 05 08       	mov    edx,0x8050903
 8051f5c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f5f:	8b 48 0c             	mov    ecx,DWORD PTR [eax+0xc]
 8051f62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f65:	8b 00                	mov    eax,DWORD PTR [eax]
 8051f67:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 8051f6a:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051f6e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f71:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051f75:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051f7c:	00 
 8051f7d:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8051f81:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8051f84:	e8 f7 d7 ff ff       	call   804f780 <poller_add>
 8051f89:	89 c2                	mov    edx,eax
 8051f8b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f8e:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 8051f91:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051f94:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8051f98:	c7 44 24 10 36 06 00 	mov    DWORD PTR [esp+0x10],0x636
 8051f9f:	00 
 8051fa0:	c7 44 24 0c dd 60 05 	mov    DWORD PTR [esp+0xc],0x80560dd
 8051fa7:	08 
 8051fa8:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8051faf:	08 
 8051fb0:	c7 44 24 04 74 61 05 	mov    DWORD PTR [esp+0x4],0x8056174
 8051fb7:	08 
 8051fb8:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051fbf:	e8 8c 2c 00 00       	call   8054c50 <_logger>
 8051fc4:	eb 27                	jmp    8051fed <relay_udp_conn_establish+0x286>
 8051fc6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051fc9:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051fcc:	89 04 24             	mov    DWORD PTR [esp],eax
 8051fcf:	e8 b0 d9 ff ff       	call   804f984 <poll_event_del>
 8051fd4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051fd7:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8051fda:	89 04 24             	mov    DWORD PTR [esp],eax
 8051fdd:	e8 16 71 ff ff       	call   80490f8 <close@plt>
 8051fe2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051fe5:	89 04 24             	mov    DWORD PTR [esp],eax
 8051fe8:	e8 bb 6f ff ff       	call   8048fa8 <free@plt>
 8051fed:	83 c4 34             	add    esp,0x34
 8051ff0:	5b                   	pop    ebx
 8051ff1:	5d                   	pop    ebp
 8051ff2:	c3                   	ret

08051ff3 <relay_udp_conn_accept>:
 8051ff3:	55                   	push   ebp
 8051ff4:	89 e5                	mov    ebp,esp
 8051ff6:	57                   	push   edi
 8051ff7:	53                   	push   ebx
 8051ff8:	83 ec 40             	sub    esp,0x40
 8051ffb:	c7 45 d8 10 00 00 00 	mov    DWORD PTR [ebp-0x28],0x10
 8052002:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052005:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052008:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805200b:	8d 55 dc             	lea    edx,[ebp-0x24]
 805200e:	8d 45 d8             	lea    eax,[ebp-0x28]
 8052011:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052015:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8052019:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805201c:	89 04 24             	mov    DWORD PTR [esp],eax
 805201f:	e8 a4 6f ff ff       	call   8048fc8 <accept@plt>
 8052024:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8052027:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 805202b:	79 22                	jns    805204f <relay_udp_conn_accept+0x5c>
 805202d:	8b 15 80 78 05 08    	mov    edx,DWORD PTR ds:0x8057880
 8052033:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052036:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805203a:	c7 44 24 04 cc 61 05 	mov    DWORD PTR [esp+0x4],0x80561cc
 8052041:	08 
 8052042:	89 14 24             	mov    DWORD PTR [esp],edx
 8052045:	e8 ce 70 ff ff       	call   8049118 <fprintf@plt>
 805204a:	e9 ef 00 00 00       	jmp    805213e <relay_udp_conn_accept+0x14b>
 805204f:	0f b7 45 de          	movzx  eax,WORD PTR [ebp-0x22]
 8052053:	0f b7 c0             	movzx  eax,ax
 8052056:	89 04 24             	mov    DWORD PTR [esp],eax
 8052059:	e8 fa 6f ff ff       	call   8049058 <ntohs@plt>
 805205e:	0f b7 d8             	movzx  ebx,ax
 8052061:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8052064:	89 04 24             	mov    DWORD PTR [esp],eax
 8052067:	e8 bc 6d ff ff       	call   8048e28 <inet_ntoa@plt>
 805206c:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 8052070:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052074:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052077:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805207b:	c7 44 24 10 4d 06 00 	mov    DWORD PTR [esp+0x10],0x64d
 8052082:	00 
 8052083:	c7 44 24 0c b6 61 05 	mov    DWORD PTR [esp+0xc],0x80561b6
 805208a:	08 
 805208b:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052092:	08 
 8052093:	c7 44 24 04 00 62 05 	mov    DWORD PTR [esp+0x4],0x8056200
 805209a:	08 
 805209b:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80520a2:	e8 a9 2b 00 00       	call   8054c50 <_logger>
 80520a7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80520aa:	89 04 24             	mov    DWORD PTR [esp],eax
 80520ad:	e8 66 9e ff ff       	call   804bf18 <set_tcp_options>
 80520b2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80520b5:	89 04 24             	mov    DWORD PTR [esp],eax
 80520b8:	e8 e7 fb ff ff       	call   8051ca4 <udp_conn_set_sock_options>
 80520bd:	c7 04 24 38 00 00 00 	mov    DWORD PTR [esp],0x38
 80520c4:	e8 6f 70 ff ff       	call   8049138 <malloc@plt>
 80520c9:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80520cc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80520cf:	89 c7                	mov    edi,eax
 80520d1:	fc                   	cld
 80520d2:	ba 00 00 00 00       	mov    edx,0x0
 80520d7:	b8 0e 00 00 00       	mov    eax,0xe
 80520dc:	89 c1                	mov    ecx,eax
 80520de:	89 d0                	mov    eax,edx
 80520e0:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80520e2:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80520e5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80520e8:	89 02                	mov    DWORD PTR [edx],eax
 80520ea:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80520ed:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80520f0:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 80520f3:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80520f6:	83 c2 10             	add    edx,0x10
 80520f9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80520fc:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 80520ff:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052102:	c7 40 24 06 00 00 00 	mov    DWORD PTR [eax+0x24],0x6
 8052109:	ba 67 1d 05 08       	mov    edx,0x8051d67
 805210e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052111:	8b 48 78             	mov    ecx,DWORD PTR [eax+0x78]
 8052114:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8052118:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805211b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805211f:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8052126:	00 
 8052127:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805212a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805212e:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8052131:	e8 4a d6 ff ff       	call   804f780 <poller_add>
 8052136:	89 c2                	mov    edx,eax
 8052138:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805213b:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 805213e:	83 c4 40             	add    esp,0x40
 8052141:	5b                   	pop    ebx
 8052142:	5f                   	pop    edi
 8052143:	5d                   	pop    ebp
 8052144:	c3                   	ret

08052145 <relay_srv_create>:
 8052145:	55                   	push   ebp
 8052146:	89 e5                	mov    ebp,esp
 8052148:	53                   	push   ebx
 8052149:	83 ec 64             	sub    esp,0x64
 805214c:	c7 45 c0 01 00 00 00 	mov    DWORD PTR [ebp-0x40],0x1
 8052153:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 805215a:	e9 56 01 00 00       	jmp    80522b5 <relay_srv_create+0x170>
 805215f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052162:	c1 e0 04             	shl    eax,0x4
 8052165:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8052168:	0f b7 00             	movzx  eax,WORD PTR [eax]
 805216b:	66 85 c0             	test   ax,ax
 805216e:	75 10                	jne    8052180 <relay_srv_create+0x3b>
 8052170:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052173:	c7 44 85 c4 ff ff ff 	mov    DWORD PTR [ebp+eax*4-0x3c],0xffffffff
 805217a:	ff 
 805217b:	e9 3f 01 00 00       	jmp    80522bf <relay_srv_create+0x17a>
 8052180:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 8052187:	00 
 8052188:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 805218f:	00 
 8052190:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 8052197:	e8 4c 6e ff ff       	call   8048fe8 <socket@plt>
 805219c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805219f:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 80521a3:	79 0c                	jns    80521b1 <relay_srv_create+0x6c>
 80521a5:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80521ac:	e9 ee 06 00 00       	jmp    805289f <relay_srv_create+0x75a>
 80521b1:	8d 45 c0             	lea    eax,[ebp-0x40]
 80521b4:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 80521bb:	00 
 80521bc:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80521c0:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 80521c7:	00 
 80521c8:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80521cf:	00 
 80521d0:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80521d3:	89 04 24             	mov    DWORD PTR [esp],eax
 80521d6:	e8 ed 6f ff ff       	call   80491c8 <setsockopt@plt>
 80521db:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80521de:	89 04 24             	mov    DWORD PTR [esp],eax
 80521e1:	e8 ea 2a 00 00       	call   8054cd0 <setnonblock>
 80521e6:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80521e9:	c1 e0 04             	shl    eax,0x4
 80521ec:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 80521ef:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 80521f6:	00 
 80521f7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80521fb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80521fe:	89 04 24             	mov    DWORD PTR [esp],eax
 8052201:	e8 c2 6e ff ff       	call   80490c8 <bind@plt>
 8052206:	85 c0                	test   eax,eax
 8052208:	79 6f                	jns    8052279 <relay_srv_create+0x134>
 805220a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805220d:	c1 e0 04             	shl    eax,0x4
 8052210:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8052213:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 8052217:	0f b7 d8             	movzx  ebx,ax
 805221a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805221d:	c1 e0 04             	shl    eax,0x4
 8052220:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8052223:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052226:	89 04 24             	mov    DWORD PTR [esp],eax
 8052229:	e8 fa 6b ff ff       	call   8048e28 <inet_ntoa@plt>
 805222e:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 8052232:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052236:	c7 44 24 10 71 06 00 	mov    DWORD PTR [esp+0x10],0x671
 805223d:	00 
 805223e:	c7 44 24 0c 3a 62 05 	mov    DWORD PTR [esp+0xc],0x805623a
 8052245:	08 
 8052246:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 805224d:	08 
 805224e:	c7 44 24 04 4c 62 05 	mov    DWORD PTR [esp+0x4],0x805624c
 8052255:	08 
 8052256:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805225d:	e8 ee 29 00 00       	call   8054c50 <_logger>
 8052262:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052265:	89 04 24             	mov    DWORD PTR [esp],eax
 8052268:	e8 8b 6e ff ff       	call   80490f8 <close@plt>
 805226d:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8052274:	e9 26 06 00 00       	jmp    805289f <relay_srv_create+0x75a>
 8052279:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 8052280:	00 
 8052281:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052284:	89 04 24             	mov    DWORD PTR [esp],eax
 8052287:	e8 4c 6c ff ff       	call   8048ed8 <listen@plt>
 805228c:	85 c0                	test   eax,eax
 805228e:	79 17                	jns    80522a7 <relay_srv_create+0x162>
 8052290:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052293:	89 04 24             	mov    DWORD PTR [esp],eax
 8052296:	e8 5d 6e ff ff       	call   80490f8 <close@plt>
 805229b:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80522a2:	e9 f8 05 00 00       	jmp    805289f <relay_srv_create+0x75a>
 80522a7:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 80522aa:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80522ad:	89 44 95 c4          	mov    DWORD PTR [ebp+edx*4-0x3c],eax
 80522b1:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80522b5:	83 7d f0 03          	cmp    DWORD PTR [ebp-0x10],0x3
 80522b9:	0f 8e a0 fe ff ff    	jle    805215f <relay_srv_create+0x1a>
 80522bf:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80522c3:	75 0c                	jne    80522d1 <relay_srv_create+0x18c>
 80522c5:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80522cc:	e9 ce 05 00 00       	jmp    805289f <relay_srv_create+0x75a>
 80522d1:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 80522d8:	00 
 80522d9:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 80522e0:	00 
 80522e1:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 80522e8:	e8 fb 6c ff ff       	call   8048fe8 <socket@plt>
 80522ed:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 80522f0:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 80522f4:	79 0c                	jns    8052302 <relay_srv_create+0x1bd>
 80522f6:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80522fd:	e9 9d 05 00 00       	jmp    805289f <relay_srv_create+0x75a>
 8052302:	66 c7 45 d4 02 00    	mov    WORD PTR [ebp-0x2c],0x2
 8052308:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805230b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805230e:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8052311:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052314:	0f b7 c0             	movzx  eax,ax
 8052317:	89 04 24             	mov    DWORD PTR [esp],eax
 805231a:	e8 39 6c ff ff       	call   8048f58 <htons@plt>
 805231f:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 8052323:	8d 45 d4             	lea    eax,[ebp-0x2c]
 8052326:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 805232d:	00 
 805232e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052332:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052335:	89 04 24             	mov    DWORD PTR [esp],eax
 8052338:	e8 8b 6d ff ff       	call   80490c8 <bind@plt>
 805233d:	85 c0                	test   eax,eax
 805233f:	79 4a                	jns    805238b <relay_srv_create+0x246>
 8052341:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052344:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052348:	c7 44 24 10 8c 06 00 	mov    DWORD PTR [esp+0x10],0x68c
 805234f:	00 
 8052350:	c7 44 24 0c 3a 62 05 	mov    DWORD PTR [esp+0xc],0x805623a
 8052357:	08 
 8052358:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 805235f:	08 
 8052360:	c7 44 24 04 78 62 05 	mov    DWORD PTR [esp+0x4],0x8056278
 8052367:	08 
 8052368:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805236f:	e8 dc 28 00 00       	call   8054c50 <_logger>
 8052374:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052377:	89 04 24             	mov    DWORD PTR [esp],eax
 805237a:	e8 79 6d ff ff       	call   80490f8 <close@plt>
 805237f:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8052386:	e9 14 05 00 00       	jmp    805289f <relay_srv_create+0x75a>
 805238b:	66 c7 45 d4 02 00    	mov    WORD PTR [ebp-0x2c],0x2
 8052391:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052394:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052397:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 805239a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 805239d:	0f b7 c0             	movzx  eax,ax
 80523a0:	89 04 24             	mov    DWORD PTR [esp],eax
 80523a3:	e8 b0 6b ff ff       	call   8048f58 <htons@plt>
 80523a8:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 80523ac:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 80523b3:	00 
 80523b4:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80523bb:	00 
 80523bc:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 80523c3:	e8 20 6c ff ff       	call   8048fe8 <socket@plt>
 80523c8:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80523cb:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 80523cf:	79 0c                	jns    80523dd <relay_srv_create+0x298>
 80523d1:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80523d8:	e9 c2 04 00 00       	jmp    805289f <relay_srv_create+0x75a>
 80523dd:	8d 45 c0             	lea    eax,[ebp-0x40]
 80523e0:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 80523e7:	00 
 80523e8:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80523ec:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 80523f3:	00 
 80523f4:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80523fb:	00 
 80523fc:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80523ff:	89 04 24             	mov    DWORD PTR [esp],eax
 8052402:	e8 c1 6d ff ff       	call   80491c8 <setsockopt@plt>
 8052407:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805240a:	89 04 24             	mov    DWORD PTR [esp],eax
 805240d:	e8 be 28 00 00       	call   8054cd0 <setnonblock>
 8052412:	8d 45 d4             	lea    eax,[ebp-0x2c]
 8052415:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 805241c:	00 
 805241d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052421:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052424:	89 04 24             	mov    DWORD PTR [esp],eax
 8052427:	e8 9c 6c ff ff       	call   80490c8 <bind@plt>
 805242c:	85 c0                	test   eax,eax
 805242e:	79 4a                	jns    805247a <relay_srv_create+0x335>
 8052430:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052433:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052437:	c7 44 24 10 9f 06 00 	mov    DWORD PTR [esp+0x10],0x69f
 805243e:	00 
 805243f:	c7 44 24 0c 3a 62 05 	mov    DWORD PTR [esp+0xc],0x805623a
 8052446:	08 
 8052447:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 805244e:	08 
 805244f:	c7 44 24 04 78 62 05 	mov    DWORD PTR [esp+0x4],0x8056278
 8052456:	08 
 8052457:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805245e:	e8 ed 27 00 00       	call   8054c50 <_logger>
 8052463:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052466:	89 04 24             	mov    DWORD PTR [esp],eax
 8052469:	e8 8a 6c ff ff       	call   80490f8 <close@plt>
 805246e:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8052475:	e9 25 04 00 00       	jmp    805289f <relay_srv_create+0x75a>
 805247a:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 8052481:	00 
 8052482:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052485:	89 04 24             	mov    DWORD PTR [esp],eax
 8052488:	e8 4b 6a ff ff       	call   8048ed8 <listen@plt>
 805248d:	85 c0                	test   eax,eax
 805248f:	79 17                	jns    80524a8 <relay_srv_create+0x363>
 8052491:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052494:	89 04 24             	mov    DWORD PTR [esp],eax
 8052497:	e8 5c 6c ff ff       	call   80490f8 <close@plt>
 805249c:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80524a3:	e9 f7 03 00 00       	jmp    805289f <relay_srv_create+0x75a>
 80524a8:	c7 04 24 54 01 04 00 	mov    DWORD PTR [esp],0x40154
 80524af:	e8 84 6c ff ff       	call   8049138 <malloc@plt>
 80524b4:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 80524b7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80524ba:	89 c2                	mov    edx,eax
 80524bc:	b8 54 01 04 00       	mov    eax,0x40154
 80524c1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80524c5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80524cc:	00 
 80524cd:	89 14 24             	mov    DWORD PTR [esp],edx
 80524d0:	e8 43 6a ff ff       	call   8048f18 <memset@plt>
 80524d5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80524d8:	05 c0 00 00 00       	add    eax,0xc0
 80524dd:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80524e4:	00 
 80524e5:	89 04 24             	mov    DWORD PTR [esp],eax
 80524e8:	e8 fb 6b ff ff       	call   80490e8 <pthread_mutex_init@plt>
 80524ed:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80524f0:	05 a0 00 00 00       	add    eax,0xa0
 80524f5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80524fc:	00 
 80524fd:	89 04 24             	mov    DWORD PTR [esp],eax
 8052500:	e8 e3 6b ff ff       	call   80490e8 <pthread_mutex_init@plt>
 8052505:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052508:	83 c0 7c             	add    eax,0x7c
 805250b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052512:	00 
 8052513:	89 04 24             	mov    DWORD PTR [esp],eax
 8052516:	e8 cd 6b ff ff       	call   80490e8 <pthread_mutex_init@plt>
 805251b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805251e:	05 fc 00 00 00       	add    eax,0xfc
 8052523:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805252a:	00 
 805252b:	89 04 24             	mov    DWORD PTR [esp],eax
 805252e:	e8 b5 6b ff ff       	call   80490e8 <pthread_mutex_init@plt>
 8052533:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052536:	05 14 01 04 00       	add    eax,0x40114
 805253b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052542:	00 
 8052543:	89 04 24             	mov    DWORD PTR [esp],eax
 8052546:	e8 9d 6b ff ff       	call   80490e8 <pthread_mutex_init@plt>
 805254b:	83 7d 18 00          	cmp    DWORD PTR [ebp+0x18],0x0
 805254f:	7f 09                	jg     805255a <relay_srv_create+0x415>
 8052551:	c7 45 18 01 00 00 00 	mov    DWORD PTR [ebp+0x18],0x1
 8052558:	eb 0d                	jmp    8052567 <relay_srv_create+0x422>
 805255a:	83 7d 18 20          	cmp    DWORD PTR [ebp+0x18],0x20
 805255e:	7e 07                	jle    8052567 <relay_srv_create+0x422>
 8052560:	c7 45 18 20 00 00 00 	mov    DWORD PTR [ebp+0x18],0x20
 8052567:	c7 04 24 9e 62 05 08 	mov    DWORD PTR [esp],0x805629e
 805256e:	e8 25 69 ff ff       	call   8048e98 <getenv@plt>
 8052573:	85 c0                	test   eax,eax
 8052575:	74 0c                	je     8052583 <relay_srv_create+0x43e>
 8052577:	c7 04 24 9e 62 05 08 	mov    DWORD PTR [esp],0x805629e
 805257e:	e8 15 69 ff ff       	call   8048e98 <getenv@plt>
 8052583:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052586:	8b 40 78             	mov    eax,DWORD PTR [eax+0x78]
 8052589:	85 c0                	test   eax,eax
 805258b:	74 2c                	je     80525b9 <relay_srv_create+0x474>
 805258d:	c7 44 24 10 b9 06 00 	mov    DWORD PTR [esp+0x10],0x6b9
 8052594:	00 
 8052595:	c7 44 24 0c 3a 62 05 	mov    DWORD PTR [esp+0xc],0x805623a
 805259c:	08 
 805259d:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80525a4:	08 
 80525a5:	c7 44 24 04 b4 62 05 	mov    DWORD PTR [esp+0x4],0x80562b4
 80525ac:	08 
 80525ad:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80525b4:	e8 97 26 00 00       	call   8054c50 <_logger>
 80525b9:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80525bc:	8b 40 78             	mov    eax,DWORD PTR [eax+0x78]
 80525bf:	85 c0                	test   eax,eax
 80525c1:	75 46                	jne    8052609 <relay_srv_create+0x4c4>
 80525c3:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80525c6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80525ca:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80525cd:	89 04 24             	mov    DWORD PTR [esp],eax
 80525d0:	e8 e4 1a 00 00       	call   80540b9 <poll_poller_create>
 80525d5:	89 c2                	mov    edx,eax
 80525d7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80525da:	89 50 78             	mov    DWORD PTR [eax+0x78],edx
 80525dd:	c7 44 24 10 be 06 00 	mov    DWORD PTR [esp+0x10],0x6be
 80525e4:	00 
 80525e5:	c7 44 24 0c 3a 62 05 	mov    DWORD PTR [esp+0xc],0x805623a
 80525ec:	08 
 80525ed:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 80525f4:	08 
 80525f5:	c7 44 24 04 d8 62 05 	mov    DWORD PTR [esp+0x4],0x80562d8
 80525fc:	08 
 80525fd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052604:	e8 47 26 00 00       	call   8054c50 <_logger>
 8052609:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052610:	e9 9d 00 00 00       	jmp    80526b2 <relay_srv_create+0x56d>
 8052615:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052618:	8b 44 85 c4          	mov    eax,DWORD PTR [ebp+eax*4-0x3c]
 805261c:	85 c0                	test   eax,eax
 805261e:	79 12                	jns    8052632 <relay_srv_create+0x4ed>
 8052620:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8052623:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052626:	c7 04 90 ff ff ff ff 	mov    DWORD PTR [eax+edx*4],0xffffffff
 805262d:	e9 8a 00 00 00       	jmp    80526bc <relay_srv_create+0x577>
 8052632:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 8052635:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052638:	8b 54 85 c4          	mov    edx,DWORD PTR [ebp+eax*4-0x3c]
 805263c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805263f:	89 14 88             	mov    DWORD PTR [eax+ecx*4],edx
 8052642:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8052645:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052648:	8b 04 90             	mov    eax,DWORD PTR [eax+edx*4]
 805264b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805264f:	c7 44 24 10 cd 06 00 	mov    DWORD PTR [esp+0x10],0x6cd
 8052656:	00 
 8052657:	c7 44 24 0c 3a 62 05 	mov    DWORD PTR [esp+0xc],0x805623a
 805265e:	08 
 805265f:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052666:	08 
 8052667:	c7 44 24 04 fc 62 05 	mov    DWORD PTR [esp+0x4],0x80562fc
 805266e:	08 
 805266f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052676:	e8 d5 25 00 00       	call   8054c50 <_logger>
 805267b:	b9 89 16 05 08       	mov    ecx,0x8051689
 8052680:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8052683:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052686:	8b 14 90             	mov    edx,DWORD PTR [eax+edx*4]
 8052689:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805268c:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805268f:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 8052693:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052696:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805269a:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80526a1:	00 
 80526a2:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80526a6:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80526a9:	e8 d2 d0 ff ff       	call   804f780 <poller_add>
 80526ae:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80526b2:	83 7d f0 03          	cmp    DWORD PTR [ebp-0x10],0x3
 80526b6:	0f 8e 59 ff ff ff    	jle    8052615 <relay_srv_create+0x4d0>
 80526bc:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80526bf:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80526c2:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 80526c5:	ba 53 18 05 08       	mov    edx,0x8051853
 80526ca:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80526cd:	8b 48 10             	mov    ecx,DWORD PTR [eax+0x10]
 80526d0:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80526d3:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 80526d6:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80526da:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80526dd:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80526e1:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80526e8:	00 
 80526e9:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 80526ed:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80526f0:	e8 8b d0 ff ff       	call   804f780 <poller_add>
 80526f5:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80526f8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80526fb:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 80526fe:	ba f3 1f 05 08       	mov    edx,0x8051ff3
 8052703:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052706:	8b 48 14             	mov    ecx,DWORD PTR [eax+0x14]
 8052709:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805270c:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805270f:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8052713:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052716:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805271a:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8052721:	00 
 8052722:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8052726:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8052729:	e8 52 d0 ff ff       	call   804f780 <poller_add>
 805272e:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8052731:	81 c2 98 00 00 00    	add    edx,0x98
 8052737:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805273a:	89 90 98 00 00 00    	mov    DWORD PTR [eax+0x98],edx
 8052740:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8052743:	81 c2 98 00 00 00    	add    edx,0x98
 8052749:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805274c:	89 90 9c 00 00 00    	mov    DWORD PTR [eax+0x9c],edx
 8052752:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8052755:	81 c2 b8 00 00 00    	add    edx,0xb8
 805275b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805275e:	89 90 b8 00 00 00    	mov    DWORD PTR [eax+0xb8],edx
 8052764:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8052767:	81 c2 b8 00 00 00    	add    edx,0xb8
 805276d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052770:	89 90 bc 00 00 00    	mov    DWORD PTR [eax+0xbc],edx
 8052776:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8052779:	81 c2 d8 00 00 00    	add    edx,0xd8
 805277f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052782:	89 90 d8 00 00 00    	mov    DWORD PTR [eax+0xd8],edx
 8052788:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805278b:	81 c2 d8 00 00 00    	add    edx,0xd8
 8052791:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052794:	89 90 dc 00 00 00    	mov    DWORD PTR [eax+0xdc],edx
 805279a:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805279d:	81 c2 2c 01 04 00    	add    edx,0x4012c
 80527a3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80527a6:	89 90 2c 01 04 00    	mov    DWORD PTR [eax+0x4012c],edx
 80527ac:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80527af:	81 c2 2c 01 04 00    	add    edx,0x4012c
 80527b5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80527b8:	89 90 30 01 04 00    	mov    DWORD PTR [eax+0x40130],edx
 80527be:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80527c1:	81 c2 4c 01 04 00    	add    edx,0x4014c
 80527c7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80527ca:	89 90 4c 01 04 00    	mov    DWORD PTR [eax+0x4014c],edx
 80527d0:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80527d3:	81 c2 4c 01 04 00    	add    edx,0x4014c
 80527d9:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80527dc:	89 90 50 01 04 00    	mov    DWORD PTR [eax+0x40150],edx
 80527e2:	81 7d 14 87 13 00 00 	cmp    DWORD PTR [ebp+0x14],0x1387
 80527e9:	7f 07                	jg     80527f2 <relay_srv_create+0x6ad>
 80527eb:	c7 45 14 88 13 00 00 	mov    DWORD PTR [ebp+0x14],0x1388
 80527f2:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80527f9:	e9 83 00 00 00       	jmp    8052881 <relay_srv_create+0x73c>
 80527fe:	c7 04 24 c8 04 00 00 	mov    DWORD PTR [esp],0x4c8
 8052805:	e8 2e 69 ff ff       	call   8049138 <malloc@plt>
 805280a:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805280d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052810:	89 c2                	mov    edx,eax
 8052812:	b8 c8 04 00 00       	mov    eax,0x4c8
 8052817:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805281b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052822:	00 
 8052823:	89 14 24             	mov    DWORD PTR [esp],edx
 8052826:	e8 ed 66 ff ff       	call   8048f18 <memset@plt>
 805282b:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 805282e:	83 c2 04             	add    edx,0x4
 8052831:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052834:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 8052837:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 805283a:	83 c2 04             	add    edx,0x4
 805283d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052840:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 8052843:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052846:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 805284d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052850:	05 b8 00 00 00       	add    eax,0xb8
 8052855:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8052858:	83 c2 04             	add    edx,0x4
 805285b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805285f:	89 14 24             	mov    DWORD PTR [esp],edx
 8052862:	e8 b8 be ff ff       	call   804e71f <__list_add_tail>
 8052867:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805286a:	83 c0 0c             	add    eax,0xc
 805286d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052874:	00 
 8052875:	89 04 24             	mov    DWORD PTR [esp],eax
 8052878:	e8 6b 68 ff ff       	call   80490e8 <pthread_mutex_init@plt>
 805287d:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 8052881:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8052884:	01 c0                	add    eax,eax
 8052886:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8052889:	0f 8f 6f ff ff ff    	jg     80527fe <relay_srv_create+0x6b9>
 805288f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052892:	c7 40 20 58 02 00 00 	mov    DWORD PTR [eax+0x20],0x258
 8052899:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805289c:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 805289f:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 80528a2:	83 c4 64             	add    esp,0x64
 80528a5:	5b                   	pop    ebx
 80528a6:	5d                   	pop    ebp
 80528a7:	c3                   	ret

080528a8 <relay_srv_house_keeping>:
 80528a8:	55                   	push   ebp
 80528a9:	89 e5                	mov    ebp,esp
 80528ab:	83 ec 28             	sub    esp,0x28
 80528ae:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80528b5:	e8 6e 68 ff ff       	call   8049128 <time@plt>
 80528ba:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80528bd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80528c0:	05 c0 00 00 00       	add    eax,0xc0
 80528c5:	89 04 24             	mov    DWORD PTR [esp],eax
 80528c8:	e8 7b 68 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 80528cd:	eb 71                	jmp    8052940 <relay_srv_house_keeping+0x98>
 80528cf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80528d2:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [eax+0xd8]
 80528d8:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80528db:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80528de:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80528e1:	3b 45 f8             	cmp    eax,DWORD PTR [ebp-0x8]
 80528e4:	7f 72                	jg     8052958 <relay_srv_house_keeping+0xb0>
 80528e6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80528e9:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80528ec:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80528f0:	c7 44 24 10 36 07 00 	mov    DWORD PTR [esp+0x10],0x736
 80528f7:	00 
 80528f8:	c7 44 24 0c 29 63 05 	mov    DWORD PTR [esp+0xc],0x8056329
 80528ff:	08 
 8052900:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052907:	08 
 8052908:	c7 44 24 04 44 63 05 	mov    DWORD PTR [esp+0x4],0x8056344
 805290f:	08 
 8052910:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052917:	e8 34 23 00 00       	call   8054c50 <_logger>
 805291c:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805291f:	89 04 24             	mov    DWORD PTR [esp],eax
 8052922:	e8 40 c3 ff ff       	call   804ec67 <__list_del>
 8052927:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805292a:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 805292d:	89 04 24             	mov    DWORD PTR [esp],eax
 8052930:	e8 c3 67 ff ff       	call   80490f8 <close@plt>
 8052935:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052938:	89 04 24             	mov    DWORD PTR [esp],eax
 805293b:	e8 68 66 ff ff       	call   8048fa8 <free@plt>
 8052940:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052943:	05 d8 00 00 00       	add    eax,0xd8
 8052948:	89 04 24             	mov    DWORD PTR [esp],eax
 805294b:	e8 bc bd ff ff       	call   804e70c <__list_empty>
 8052950:	85 c0                	test   eax,eax
 8052952:	0f 84 77 ff ff ff    	je     80528cf <relay_srv_house_keeping+0x27>
 8052958:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805295b:	05 c0 00 00 00       	add    eax,0xc0
 8052960:	89 04 24             	mov    DWORD PTR [esp],eax
 8052963:	e8 d0 66 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8052968:	c9                   	leave
 8052969:	c3                   	ret

0805296a <relay_srv_getpasswd>:
 805296a:	55                   	push   ebp
 805296b:	89 e5                	mov    ebp,esp
 805296d:	83 ec 28             	sub    esp,0x28
 8052970:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8052977:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805297a:	05 e0 00 00 00       	add    eax,0xe0
 805297f:	89 04 24             	mov    DWORD PTR [esp],eax
 8052982:	e8 c1 67 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8052987:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805298a:	8b 80 f8 00 00 00    	mov    eax,DWORD PTR [eax+0xf8]
 8052990:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052993:	eb 37                	jmp    80529cc <relay_srv_getpasswd+0x62>
 8052995:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052998:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 805299b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805299e:	8b 48 24             	mov    ecx,DWORD PTR [eax+0x24]
 80529a1:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80529a4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80529a8:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80529ab:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80529af:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80529b2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80529b6:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80529b9:	ff d2                	call   edx
 80529bb:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80529be:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 80529c2:	75 0e                	jne    80529d2 <relay_srv_getpasswd+0x68>
 80529c4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80529c7:	8b 00                	mov    eax,DWORD PTR [eax]
 80529c9:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80529cc:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 80529d0:	75 c3                	jne    8052995 <relay_srv_getpasswd+0x2b>
 80529d2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80529d5:	05 e0 00 00 00       	add    eax,0xe0
 80529da:	89 04 24             	mov    DWORD PTR [esp],eax
 80529dd:	e8 56 66 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 80529e2:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80529e5:	c9                   	leave
 80529e6:	c3                   	ret

080529e7 <relay_srv_tsm_get>:
 80529e7:	55                   	push   ebp
 80529e8:	89 e5                	mov    ebp,esp
 80529ea:	83 ec 38             	sub    esp,0x38
 80529ed:	c7 44 24 10 aa 07 00 	mov    DWORD PTR [esp+0x10],0x7aa
 80529f4:	00 
 80529f5:	c7 44 24 0c 6b 63 05 	mov    DWORD PTR [esp+0xc],0x805636b
 80529fc:	08 
 80529fd:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052a04:	08 
 8052a05:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 8052a0c:	08 
 8052a0d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052a14:	e8 37 22 00 00       	call   8054c50 <_logger>
 8052a19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a1c:	05 14 01 04 00       	add    eax,0x40114
 8052a21:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a24:	e8 1f 67 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8052a29:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a2c:	05 2c 01 04 00       	add    eax,0x4012c
 8052a31:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a34:	e8 d3 bc ff ff       	call   804e70c <__list_empty>
 8052a39:	85 c0                	test   eax,eax
 8052a3b:	0f 85 f3 00 00 00    	jne    8052b34 <relay_srv_tsm_get+0x14d>
 8052a41:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a44:	8b 80 2c 01 04 00    	mov    eax,DWORD PTR [eax+0x4012c]
 8052a4a:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052a4d:	e9 d1 00 00 00       	jmp    8052b23 <relay_srv_tsm_get+0x13c>
 8052a52:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052a55:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052a58:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8052a5b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052a5e:	83 c0 08             	add    eax,0x8
 8052a61:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8052a65:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a68:	e8 cb 67 ff ff       	call   8049238 <strcmp@plt>
 8052a6d:	85 c0                	test   eax,eax
 8052a6f:	0f 85 a6 00 00 00    	jne    8052b1b <relay_srv_tsm_get+0x134>
 8052a75:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052a78:	8b 80 44 10 00 00    	mov    eax,DWORD PTR [eax+0x1044]
 8052a7e:	8d 50 01             	lea    edx,[eax+0x1]
 8052a81:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052a84:	89 90 44 10 00 00    	mov    DWORD PTR [eax+0x1044],edx
 8052a8a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052a8d:	8b 80 44 10 00 00    	mov    eax,DWORD PTR [eax+0x1044]
 8052a93:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8052a96:	83 c2 08             	add    edx,0x8
 8052a99:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 8052a9d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052aa0:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052aa4:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 8052aa8:	c7 44 24 10 b1 07 00 	mov    DWORD PTR [esp+0x10],0x7b1
 8052aaf:	00 
 8052ab0:	c7 44 24 0c 6b 63 05 	mov    DWORD PTR [esp+0xc],0x805636b
 8052ab7:	08 
 8052ab8:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052abf:	08 
 8052ac0:	c7 44 24 04 80 63 05 	mov    DWORD PTR [esp+0x4],0x8056380
 8052ac7:	08 
 8052ac8:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052acf:	e8 7c 21 00 00       	call   8054c50 <_logger>
 8052ad4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052ad7:	05 14 01 04 00       	add    eax,0x40114
 8052adc:	89 04 24             	mov    DWORD PTR [esp],eax
 8052adf:	e8 54 65 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8052ae4:	c7 44 24 10 b3 07 00 	mov    DWORD PTR [esp+0x10],0x7b3
 8052aeb:	00 
 8052aec:	c7 44 24 0c 6b 63 05 	mov    DWORD PTR [esp+0xc],0x805636b
 8052af3:	08 
 8052af4:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052afb:	08 
 8052afc:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 8052b03:	08 
 8052b04:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052b0b:	e8 40 21 00 00       	call   8054c50 <_logger>
 8052b10:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052b13:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052b16:	e9 31 02 00 00       	jmp    8052d4c <relay_srv_tsm_get+0x365>
 8052b1b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052b1e:	8b 00                	mov    eax,DWORD PTR [eax]
 8052b20:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052b23:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052b26:	05 2c 01 04 00       	add    eax,0x4012c
 8052b2b:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8052b2e:	0f 85 1e ff ff ff    	jne    8052a52 <relay_srv_tsm_get+0x6b>
 8052b34:	c7 44 24 10 b9 07 00 	mov    DWORD PTR [esp+0x10],0x7b9
 8052b3b:	00 
 8052b3c:	c7 44 24 0c 6b 63 05 	mov    DWORD PTR [esp+0xc],0x805636b
 8052b43:	08 
 8052b44:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052b4b:	08 
 8052b4c:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 8052b53:	08 
 8052b54:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052b5b:	e8 f0 20 00 00       	call   8054c50 <_logger>
 8052b60:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052b63:	05 4c 01 04 00       	add    eax,0x4014c
 8052b68:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b6b:	e8 9c bb ff ff       	call   804e70c <__list_empty>
 8052b70:	85 c0                	test   eax,eax
 8052b72:	0f 85 ae 00 00 00    	jne    8052c26 <relay_srv_tsm_get+0x23f>
 8052b78:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052b7b:	8b 80 4c 01 04 00    	mov    eax,DWORD PTR [eax+0x4014c]
 8052b81:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052b84:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052b87:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b8a:	e8 99 bf ff ff       	call   804eb28 <__list_del_init>
 8052b8f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052b92:	c7 80 44 10 00 00 01 	mov    DWORD PTR [eax+0x1044],0x1
 8052b99:	00 00 00 
 8052b9c:	c7 44 24 10 c1 07 00 	mov    DWORD PTR [esp+0x10],0x7c1
 8052ba3:	00 
 8052ba4:	c7 44 24 0c 6b 63 05 	mov    DWORD PTR [esp+0xc],0x805636b
 8052bab:	08 
 8052bac:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052bb3:	08 
 8052bb4:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 8052bbb:	08 
 8052bbc:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052bc3:	e8 88 20 00 00       	call   8054c50 <_logger>
 8052bc8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052bcb:	05 2c 01 04 00       	add    eax,0x4012c
 8052bd0:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8052bd3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052bd7:	89 14 24             	mov    DWORD PTR [esp],edx
 8052bda:	e8 40 bb ff ff       	call   804e71f <__list_add_tail>
 8052bdf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052be2:	05 14 01 04 00       	add    eax,0x40114
 8052be7:	89 04 24             	mov    DWORD PTR [esp],eax
 8052bea:	e8 49 64 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8052bef:	c7 44 24 10 c5 07 00 	mov    DWORD PTR [esp+0x10],0x7c5
 8052bf6:	00 
 8052bf7:	c7 44 24 0c 6b 63 05 	mov    DWORD PTR [esp+0xc],0x805636b
 8052bfe:	08 
 8052bff:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052c06:	08 
 8052c07:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 8052c0e:	08 
 8052c0f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052c16:	e8 35 20 00 00       	call   8054c50 <_logger>
 8052c1b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c1e:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052c21:	e9 26 01 00 00       	jmp    8052d4c <relay_srv_tsm_get+0x365>
 8052c26:	c7 44 24 10 cb 07 00 	mov    DWORD PTR [esp+0x10],0x7cb
 8052c2d:	00 
 8052c2e:	c7 44 24 0c 6b 63 05 	mov    DWORD PTR [esp+0xc],0x805636b
 8052c35:	08 
 8052c36:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052c3d:	08 
 8052c3e:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 8052c45:	08 
 8052c46:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052c4d:	e8 fe 1f 00 00       	call   8054c50 <_logger>
 8052c52:	c7 04 24 48 10 00 00 	mov    DWORD PTR [esp],0x1048
 8052c59:	e8 da 64 ff ff       	call   8049138 <malloc@plt>
 8052c5e:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052c61:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c64:	89 c2                	mov    edx,eax
 8052c66:	b8 48 10 00 00       	mov    eax,0x1048
 8052c6b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052c6f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052c76:	00 
 8052c77:	89 14 24             	mov    DWORD PTR [esp],edx
 8052c7a:	e8 99 62 ff ff       	call   8048f18 <memset@plt>
 8052c7f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8052c82:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c85:	83 c0 08             	add    eax,0x8
 8052c88:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8052c8c:	89 04 24             	mov    DWORD PTR [esp],eax
 8052c8f:	e8 14 64 ff ff       	call   80490a8 <strcpy@plt>
 8052c94:	c7 44 24 0c a2 63 05 	mov    DWORD PTR [esp+0xc],0x80563a2
 8052c9b:	08 
 8052c9c:	c7 44 24 08 5a e3 04 	mov    DWORD PTR [esp+0x8],0x804e35a
 8052ca3:	08 
 8052ca4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052ca7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052cab:	c7 04 24 14 00 00 00 	mov    DWORD PTR [esp],0x14
 8052cb2:	e8 ad 1c 00 00       	call   8054964 <_create_timer>
 8052cb7:	89 c2                	mov    edx,eax
 8052cb9:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052cbc:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 8052cbf:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052cc2:	83 c0 28             	add    eax,0x28
 8052cc5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052ccc:	00 
 8052ccd:	89 04 24             	mov    DWORD PTR [esp],eax
 8052cd0:	e8 13 64 ff ff       	call   80490e8 <pthread_mutex_init@plt>
 8052cd5:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8052cd8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052cdb:	89 10                	mov    DWORD PTR [eax],edx
 8052cdd:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8052ce0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052ce3:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 8052ce6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052ce9:	c7 80 44 10 00 00 01 	mov    DWORD PTR [eax+0x1044],0x1
 8052cf0:	00 00 00 
 8052cf3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052cf6:	05 2c 01 04 00       	add    eax,0x4012c
 8052cfb:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8052cfe:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052d02:	89 14 24             	mov    DWORD PTR [esp],edx
 8052d05:	e8 15 ba ff ff       	call   804e71f <__list_add_tail>
 8052d0a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052d0d:	05 14 01 04 00       	add    eax,0x40114
 8052d12:	89 04 24             	mov    DWORD PTR [esp],eax
 8052d15:	e8 1e 63 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8052d1a:	c7 44 24 10 d7 07 00 	mov    DWORD PTR [esp+0x10],0x7d7
 8052d21:	00 
 8052d22:	c7 44 24 0c 6b 63 05 	mov    DWORD PTR [esp+0xc],0x805636b
 8052d29:	08 
 8052d2a:	c7 44 24 08 4e 59 05 	mov    DWORD PTR [esp+0x8],0x805594e
 8052d31:	08 
 8052d32:	c7 44 24 04 6d 5a 05 	mov    DWORD PTR [esp+0x4],0x8055a6d
 8052d39:	08 
 8052d3a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052d41:	e8 0a 1f 00 00       	call   8054c50 <_logger>
 8052d46:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052d49:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052d4c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052d4f:	c9                   	leave
 8052d50:	c3                   	ret
 8052d51:	90                   	nop
 8052d52:	90                   	nop
 8052d53:	90                   	nop

08052d54 <poll_thread_add>:
 8052d54:	55                   	push   ebp
 8052d55:	89 e5                	mov    ebp,esp
 8052d57:	83 ec 28             	sub    esp,0x28
 8052d5a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052d5d:	83 c0 34             	add    eax,0x34
 8052d60:	89 04 24             	mov    DWORD PTR [esp],eax
 8052d63:	e8 e0 63 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8052d68:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052d6b:	83 c0 20             	add    eax,0x20
 8052d6e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052d71:	e8 d2 63 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8052d76:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8052d79:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052d7c:	89 42 38             	mov    DWORD PTR [edx+0x38],eax
 8052d7f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052d82:	c7 40 40 ff ff ff ff 	mov    DWORD PTR [eax+0x40],0xffffffff
 8052d89:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052d8c:	83 c0 50             	add    eax,0x50
 8052d8f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8052d92:	83 c2 18             	add    edx,0x18
 8052d95:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052d99:	89 14 24             	mov    DWORD PTR [esp],edx
 8052d9c:	e8 94 00 00 00       	call   8052e35 <__list_add>
 8052da1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052da4:	83 c0 20             	add    eax,0x20
 8052da7:	89 04 24             	mov    DWORD PTR [esp],eax
 8052daa:	e8 89 62 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8052daf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052db2:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8052db5:	8d 50 01             	lea    edx,[eax+0x1]
 8052db8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052dbb:	89 50 4c             	mov    DWORD PTR [eax+0x4c],edx
 8052dbe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052dc1:	83 c0 34             	add    eax,0x34
 8052dc4:	89 04 24             	mov    DWORD PTR [esp],eax
 8052dc7:	e8 6c 62 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8052dcc:	e8 87 64 ff ff       	call   8049258 <pthread_self@plt>
 8052dd1:	89 c2                	mov    edx,eax
 8052dd3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052dd6:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8052dd9:	39 c2                	cmp    edx,eax
 8052ddb:	74 51                	je     8052e2e <poll_thread_add+0xda>
 8052ddd:	c6 45 ff 01          	mov    BYTE PTR [ebp-0x1],0x1
 8052de1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052de4:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8052de7:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8052dee:	00 
 8052def:	8d 45 ff             	lea    eax,[ebp-0x1]
 8052df2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052df6:	89 14 24             	mov    DWORD PTR [esp],edx
 8052df9:	e8 ba 60 ff ff       	call   8048eb8 <write@plt>
 8052dfe:	85 c0                	test   eax,eax
 8052e00:	79 2c                	jns    8052e2e <poll_thread_add+0xda>
 8052e02:	c7 44 24 10 69 00 00 	mov    DWORD PTR [esp+0x10],0x69
 8052e09:	00 
 8052e0a:	c7 44 24 0c b4 63 05 	mov    DWORD PTR [esp+0xc],0x80563b4
 8052e11:	08 
 8052e12:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 8052e19:	08 
 8052e1a:	c7 44 24 04 d4 63 05 	mov    DWORD PTR [esp+0x4],0x80563d4
 8052e21:	08 
 8052e22:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052e29:	e8 22 1e 00 00       	call   8054c50 <_logger>
 8052e2e:	b8 00 00 00 00       	mov    eax,0x0
 8052e33:	c9                   	leave
 8052e34:	c3                   	ret

08052e35 <__list_add>:
 8052e35:	55                   	push   ebp
 8052e36:	89 e5                	mov    ebp,esp
 8052e38:	83 ec 18             	sub    esp,0x18
 8052e3b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052e3e:	8b 00                	mov    eax,DWORD PTR [eax]
 8052e40:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052e44:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052e47:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052e4b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052e4e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e51:	e8 02 00 00 00       	call   8052e58 <__list_insert>
 8052e56:	c9                   	leave
 8052e57:	c3                   	ret

08052e58 <__list_insert>:
 8052e58:	55                   	push   ebp
 8052e59:	89 e5                	mov    ebp,esp
 8052e5b:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8052e5e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052e61:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052e64:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8052e67:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052e6a:	89 02                	mov    DWORD PTR [edx],eax
 8052e6c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8052e6f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052e72:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052e75:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8052e78:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052e7b:	89 02                	mov    DWORD PTR [edx],eax
 8052e7d:	5d                   	pop    ebp
 8052e7e:	c3                   	ret

08052e7f <poll_poller_get_thread>:
 8052e7f:	55                   	push   ebp
 8052e80:	89 e5                	mov    ebp,esp
 8052e82:	83 ec 14             	sub    esp,0x14
 8052e85:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 8052e8c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052e8f:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052e92:	83 7d ec 01          	cmp    DWORD PTR [ebp-0x14],0x1
 8052e96:	74 08                	je     8052ea0 <poll_poller_get_thread+0x21>
 8052e98:	83 7d ec 03          	cmp    DWORD PTR [ebp-0x14],0x3
 8052e9c:	74 0d                	je     8052eab <poll_poller_get_thread+0x2c>
 8052e9e:	eb 16                	jmp    8052eb6 <poll_poller_get_thread+0x37>
 8052ea0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052ea3:	83 c0 04             	add    eax,0x4
 8052ea6:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8052ea9:	eb 14                	jmp    8052ebf <poll_poller_get_thread+0x40>
 8052eab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052eae:	83 c0 14             	add    eax,0x14
 8052eb1:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8052eb4:	eb 09                	jmp    8052ebf <poll_poller_get_thread+0x40>
 8052eb6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052eb9:	83 c0 0c             	add    eax,0xc
 8052ebc:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8052ebf:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052ec2:	8b 00                	mov    eax,DWORD PTR [eax]
 8052ec4:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052ec7:	eb 47                	jmp    8052f10 <poll_poller_get_thread+0x91>
 8052ec9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052ecc:	83 e8 10             	sub    eax,0x10
 8052ecf:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052ed2:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8052ed6:	75 08                	jne    8052ee0 <poll_poller_get_thread+0x61>
 8052ed8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052edb:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052ede:	eb 28                	jmp    8052f08 <poll_poller_get_thread+0x89>
 8052ee0:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052ee3:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 8052ee6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052ee9:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8052eec:	8d 0c 02             	lea    ecx,[edx+eax*1]
 8052eef:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052ef2:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 8052ef5:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052ef8:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8052efb:	8d 04 02             	lea    eax,[edx+eax*1]
 8052efe:	39 c1                	cmp    ecx,eax
 8052f00:	7d 06                	jge    8052f08 <poll_poller_get_thread+0x89>
 8052f02:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052f05:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052f08:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f0b:	8b 00                	mov    eax,DWORD PTR [eax]
 8052f0d:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052f10:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f13:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8052f16:	75 b1                	jne    8052ec9 <poll_poller_get_thread+0x4a>
 8052f18:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052f1b:	c9                   	leave
 8052f1c:	c3                   	ret

08052f1d <poll_poller_get_event>:
 8052f1d:	55                   	push   ebp
 8052f1e:	89 e5                	mov    ebp,esp
 8052f20:	83 ec 18             	sub    esp,0x18
 8052f23:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f26:	83 c0 1c             	add    eax,0x1c
 8052f29:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f2c:	e8 17 62 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8052f31:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f34:	83 c0 34             	add    eax,0x34
 8052f37:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f3a:	e8 3a 00 00 00       	call   8052f79 <__list_empty>
 8052f3f:	85 c0                	test   eax,eax
 8052f41:	74 09                	je     8052f4c <poll_poller_get_event+0x2f>
 8052f43:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8052f4a:	eb 1a                	jmp    8052f66 <poll_poller_get_event+0x49>
 8052f4c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f4f:	8b 40 34             	mov    eax,DWORD PTR [eax+0x34]
 8052f52:	83 e8 18             	sub    eax,0x18
 8052f55:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052f58:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f5b:	8b 40 34             	mov    eax,DWORD PTR [eax+0x34]
 8052f5e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f61:	e8 26 00 00 00       	call   8052f8c <__list_del>
 8052f66:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f69:	83 c0 1c             	add    eax,0x1c
 8052f6c:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f6f:	e8 c4 60 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8052f74:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052f77:	c9                   	leave
 8052f78:	c3                   	ret

08052f79 <__list_empty>:
 8052f79:	55                   	push   ebp
 8052f7a:	89 e5                	mov    ebp,esp
 8052f7c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f7f:	8b 00                	mov    eax,DWORD PTR [eax]
 8052f81:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8052f84:	0f 94 c0             	sete   al
 8052f87:	0f b6 c0             	movzx  eax,al
 8052f8a:	5d                   	pop    ebp
 8052f8b:	c3                   	ret

08052f8c <__list_del>:
 8052f8c:	55                   	push   ebp
 8052f8d:	89 e5                	mov    ebp,esp
 8052f8f:	83 ec 08             	sub    esp,0x8
 8052f92:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f95:	8b 10                	mov    edx,DWORD PTR [eax]
 8052f97:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f9a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052f9d:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8052fa1:	89 04 24             	mov    DWORD PTR [esp],eax
 8052fa4:	e8 17 00 00 00       	call   8052fc0 <__list_jion>
 8052fa9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052fac:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 8052fb3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052fb6:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8052fb9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052fbc:	89 10                	mov    DWORD PTR [eax],edx
 8052fbe:	c9                   	leave
 8052fbf:	c3                   	ret

08052fc0 <__list_jion>:
 8052fc0:	55                   	push   ebp
 8052fc1:	89 e5                	mov    ebp,esp
 8052fc3:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8052fc6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052fc9:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052fcc:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8052fcf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052fd2:	89 02                	mov    DWORD PTR [edx],eax
 8052fd4:	5d                   	pop    ebp
 8052fd5:	c3                   	ret

08052fd6 <poll_poller_put_event>:
 8052fd6:	55                   	push   ebp
 8052fd7:	89 e5                	mov    ebp,esp
 8052fd9:	83 ec 08             	sub    esp,0x8
 8052fdc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052fdf:	83 c0 1c             	add    eax,0x1c
 8052fe2:	89 04 24             	mov    DWORD PTR [esp],eax
 8052fe5:	e8 5e 61 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8052fea:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052fed:	83 c0 20             	add    eax,0x20
 8052ff0:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ff3:	e8 50 61 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8052ff8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052ffb:	c7 40 38 00 00 00 00 	mov    DWORD PTR [eax+0x38],0x0
 8053002:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053005:	c7 40 48 01 00 00 00 	mov    DWORD PTR [eax+0x48],0x1
 805300c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805300f:	c7 40 50 00 00 00 00 	mov    DWORD PTR [eax+0x50],0x0
 8053016:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053019:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 8053020:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053023:	c7 40 3c 00 00 00 00 	mov    DWORD PTR [eax+0x3c],0x0
 805302a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805302d:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 8053034:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053037:	c7 40 14 00 00 00 00 	mov    DWORD PTR [eax+0x14],0x0
 805303e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053041:	c7 40 10 00 00 00 00 	mov    DWORD PTR [eax+0x10],0x0
 8053048:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805304b:	83 c0 34             	add    eax,0x34
 805304e:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8053051:	83 c2 18             	add    edx,0x18
 8053054:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053058:	89 14 24             	mov    DWORD PTR [esp],edx
 805305b:	e8 d5 fd ff ff       	call   8052e35 <__list_add>
 8053060:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053063:	83 c0 20             	add    eax,0x20
 8053066:	89 04 24             	mov    DWORD PTR [esp],eax
 8053069:	e8 ca 5f ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 805306e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053071:	83 c0 1c             	add    eax,0x1c
 8053074:	89 04 24             	mov    DWORD PTR [esp],eax
 8053077:	e8 bc 5f ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 805307c:	c9                   	leave
 805307d:	c3                   	ret

0805307e <poller_move_event>:
 805307e:	55                   	push   ebp
 805307f:	89 e5                	mov    ebp,esp
 8053081:	83 ec 18             	sub    esp,0x18
 8053084:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053087:	8b 40 50             	mov    eax,DWORD PTR [eax+0x50]
 805308a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805308e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053091:	89 04 24             	mov    DWORD PTR [esp],eax
 8053094:	e8 e6 fd ff ff       	call   8052e7f <poll_poller_get_thread>
 8053099:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 805309c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805309f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80530a3:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80530a6:	89 04 24             	mov    DWORD PTR [esp],eax
 80530a9:	e8 a6 fc ff ff       	call   8052d54 <poll_thread_add>
 80530ae:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80530b1:	c7 40 50 00 00 00 00 	mov    DWORD PTR [eax+0x50],0x0
 80530b8:	c9                   	leave
 80530b9:	c3                   	ret

080530ba <poll_poller_add>:
 80530ba:	55                   	push   ebp
 80530bb:	89 e5                	mov    ebp,esp
 80530bd:	83 ec 28             	sub    esp,0x28
 80530c0:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 80530c7:	00 
 80530c8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80530cb:	89 04 24             	mov    DWORD PTR [esp],eax
 80530ce:	e8 ac fd ff ff       	call   8052e7f <poll_poller_get_thread>
 80530d3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80530d6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80530d9:	8b 00                	mov    eax,DWORD PTR [eax]
 80530db:	89 04 24             	mov    DWORD PTR [esp],eax
 80530de:	e8 3a fe ff ff       	call   8052f1d <poll_poller_get_event>
 80530e3:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80530e6:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 80530ea:	75 0c                	jne    80530f8 <poll_poller_add+0x3e>
 80530ec:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 80530f3:	e9 89 00 00 00       	jmp    8053181 <poll_poller_add+0xc7>
 80530f8:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 80530fb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80530fe:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8053101:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8053104:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053107:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 805310a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 805310d:	89 04 24             	mov    DWORD PTR [esp],eax
 8053110:	e8 71 00 00 00       	call   8053186 <convert_events>
 8053115:	89 c2                	mov    edx,eax
 8053117:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805311a:	89 50 3c             	mov    DWORD PTR [eax+0x3c],edx
 805311d:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8053120:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8053123:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 8053126:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8053129:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 805312c:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 805312f:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8053132:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053135:	89 42 38             	mov    DWORD PTR [edx+0x38],eax
 8053138:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805313b:	c7 40 48 00 00 00 00 	mov    DWORD PTR [eax+0x48],0x0
 8053142:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8053145:	c7 40 4c 00 00 00 00 	mov    DWORD PTR [eax+0x4c],0x0
 805314c:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805314f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053153:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053156:	89 04 24             	mov    DWORD PTR [esp],eax
 8053159:	e8 f6 fb ff ff       	call   8052d54 <poll_thread_add>
 805315e:	85 c0                	test   eax,eax
 8053160:	79 19                	jns    805317b <poll_poller_add+0xc1>
 8053162:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8053165:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053169:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805316c:	89 04 24             	mov    DWORD PTR [esp],eax
 805316f:	e8 62 fe ff ff       	call   8052fd6 <poll_poller_put_event>
 8053174:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 805317b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805317e:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8053181:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053184:	c9                   	leave
 8053185:	c3                   	ret

08053186 <convert_events>:
 8053186:	55                   	push   ebp
 8053187:	89 e5                	mov    ebp,esp
 8053189:	83 ec 10             	sub    esp,0x10
 805318c:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8053193:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053196:	83 e0 01             	and    eax,0x1
 8053199:	84 c0                	test   al,al
 805319b:	74 04                	je     80531a1 <convert_events+0x1b>
 805319d:	83 4d fc 01          	or     DWORD PTR [ebp-0x4],0x1
 80531a1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80531a4:	83 e0 02             	and    eax,0x2
 80531a7:	85 c0                	test   eax,eax
 80531a9:	74 04                	je     80531af <convert_events+0x29>
 80531ab:	83 4d fc 04          	or     DWORD PTR [ebp-0x4],0x4
 80531af:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80531b2:	c9                   	leave
 80531b3:	c3                   	ret

080531b4 <poll_poller_event_modify>:
 80531b4:	55                   	push   ebp
 80531b5:	89 e5                	mov    ebp,esp
 80531b7:	83 ec 28             	sub    esp,0x28
 80531ba:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80531bd:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80531c0:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 80531c7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80531ca:	83 c0 20             	add    eax,0x20
 80531cd:	89 04 24             	mov    DWORD PTR [esp],eax
 80531d0:	e8 73 5f ff ff       	call   8049148 <pthread_mutex_lock@plt>
 80531d5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80531d8:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 80531db:	85 c0                	test   eax,eax
 80531dd:	74 0c                	je     80531eb <poll_poller_event_modify+0x37>
 80531df:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [ebp-0x4],0xffffffff
 80531e6:	e9 de 00 00 00       	jmp    80532c9 <poll_poller_event_modify+0x115>
 80531eb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80531ee:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80531f1:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 80531f4:	0f 84 cf 00 00 00    	je     80532c9 <poll_poller_event_modify+0x115>
 80531fa:	e8 59 60 ff ff       	call   8049258 <pthread_self@plt>
 80531ff:	89 c2                	mov    edx,eax
 8053201:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8053204:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8053207:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 805320a:	39 c2                	cmp    edx,eax
 805320c:	0f 94 c0             	sete   al
 805320f:	0f b6 c0             	movzx  eax,al
 8053212:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8053215:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8053219:	74 4a                	je     8053265 <poll_poller_event_modify+0xb1>
 805321b:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805321e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053221:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8053224:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053227:	89 04 24             	mov    DWORD PTR [esp],eax
 805322a:	e8 57 ff ff ff       	call   8053186 <convert_events>
 805322f:	89 c2                	mov    edx,eax
 8053231:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8053234:	89 50 3c             	mov    DWORD PTR [eax+0x3c],edx
 8053237:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805323a:	8b 40 40             	mov    eax,DWORD PTR [eax+0x40]
 805323d:	85 c0                	test   eax,eax
 805323f:	0f 8e 84 00 00 00    	jle    80532c9 <poll_poller_event_modify+0x115>
 8053245:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8053248:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 805324b:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 805324e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8053251:	8b 40 40             	mov    eax,DWORD PTR [eax+0x40]
 8053254:	c1 e0 03             	shl    eax,0x3
 8053257:	01 c2                	add    edx,eax
 8053259:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805325c:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 805325f:	66 89 42 04          	mov    WORD PTR [edx+0x4],ax
 8053263:	eb 64                	jmp    80532c9 <poll_poller_event_modify+0x115>
 8053265:	c6 45 f3 02          	mov    BYTE PTR [ebp-0xd],0x2
 8053269:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805326c:	0d 00 00 01 00       	or     eax,0x10000
 8053271:	89 c2                	mov    edx,eax
 8053273:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8053276:	89 50 4c             	mov    DWORD PTR [eax+0x4c],edx
 8053279:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805327c:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 805327f:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8053282:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8053289:	00 
 805328a:	8d 45 f3             	lea    eax,[ebp-0xd]
 805328d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053291:	89 14 24             	mov    DWORD PTR [esp],edx
 8053294:	e8 1f 5c ff ff       	call   8048eb8 <write@plt>
 8053299:	85 c0                	test   eax,eax
 805329b:	79 2c                	jns    80532c9 <poll_poller_event_modify+0x115>
 805329d:	c7 44 24 10 06 01 00 	mov    DWORD PTR [esp+0x10],0x106
 80532a4:	00 
 80532a5:	c7 44 24 0c fa 63 05 	mov    DWORD PTR [esp+0xc],0x80563fa
 80532ac:	08 
 80532ad:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 80532b4:	08 
 80532b5:	c7 44 24 04 d4 63 05 	mov    DWORD PTR [esp+0x4],0x80563d4
 80532bc:	08 
 80532bd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80532c4:	e8 87 19 00 00       	call   8054c50 <_logger>
 80532c9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80532cc:	83 c0 20             	add    eax,0x20
 80532cf:	89 04 24             	mov    DWORD PTR [esp],eax
 80532d2:	e8 61 5d ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 80532d7:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80532da:	c9                   	leave
 80532db:	c3                   	ret

080532dc <poll_poller_event_del>:
 80532dc:	55                   	push   ebp
 80532dd:	89 e5                	mov    ebp,esp
 80532df:	83 ec 28             	sub    esp,0x28
 80532e2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80532e5:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80532e8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80532eb:	83 c0 20             	add    eax,0x20
 80532ee:	89 04 24             	mov    DWORD PTR [esp],eax
 80532f1:	e8 52 5e ff ff       	call   8049148 <pthread_mutex_lock@plt>
 80532f6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80532f9:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 80532fc:	85 c0                	test   eax,eax
 80532fe:	0f 85 8b 00 00 00    	jne    805338f <poll_poller_event_del+0xb3>
 8053304:	e8 4f 5f ff ff       	call   8049258 <pthread_self@plt>
 8053309:	89 c2                	mov    edx,eax
 805330b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805330e:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8053311:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8053314:	39 c2                	cmp    edx,eax
 8053316:	0f 94 c0             	sete   al
 8053319:	0f b6 c0             	movzx  eax,al
 805331c:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 805331f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053322:	c7 40 48 01 00 00 00 	mov    DWORD PTR [eax+0x48],0x1
 8053329:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 805332d:	74 0c                	je     805333b <poll_poller_event_del+0x5f>
 805332f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053332:	8b 40 44             	mov    eax,DWORD PTR [eax+0x44]
 8053335:	85 c0                	test   eax,eax
 8053337:	74 02                	je     805333b <poll_poller_event_del+0x5f>
 8053339:	eb 54                	jmp    805338f <poll_poller_event_del+0xb3>
 805333b:	c6 45 f7 03          	mov    BYTE PTR [ebp-0x9],0x3
 805333f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053342:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8053345:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8053348:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 805334f:	00 
 8053350:	8d 45 f7             	lea    eax,[ebp-0x9]
 8053353:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053357:	89 14 24             	mov    DWORD PTR [esp],edx
 805335a:	e8 59 5b ff ff       	call   8048eb8 <write@plt>
 805335f:	85 c0                	test   eax,eax
 8053361:	79 2c                	jns    805338f <poll_poller_event_del+0xb3>
 8053363:	c7 44 24 10 2e 01 00 	mov    DWORD PTR [esp+0x10],0x12e
 805336a:	00 
 805336b:	c7 44 24 0c 13 64 05 	mov    DWORD PTR [esp+0xc],0x8056413
 8053372:	08 
 8053373:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 805337a:	08 
 805337b:	c7 44 24 04 d4 63 05 	mov    DWORD PTR [esp+0x4],0x80563d4
 8053382:	08 
 8053383:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805338a:	e8 c1 18 00 00       	call   8054c50 <_logger>
 805338f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053392:	83 c0 20             	add    eax,0x20
 8053395:	89 04 24             	mov    DWORD PTR [esp],eax
 8053398:	e8 9b 5c ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 805339d:	c9                   	leave
 805339e:	c3                   	ret

0805339f <poll_thread_main>:
 805339f:	55                   	push   ebp
 80533a0:	89 e5                	mov    ebp,esp
 80533a2:	57                   	push   edi
 80533a3:	56                   	push   esi
 80533a4:	53                   	push   ebx
 80533a5:	81 ec 8c 00 00 00    	sub    esp,0x8c
 80533ab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80533ae:	89 45 b0             	mov    DWORD PTR [ebp-0x50],eax
 80533b1:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80533b4:	83 c0 1c             	add    eax,0x1c
 80533b7:	89 45 b4             	mov    DWORD PTR [ebp-0x4c],eax
 80533ba:	c7 45 c0 00 00 00 00 	mov    DWORD PTR [ebp-0x40],0x0
 80533c1:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80533c4:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80533c7:	89 45 9c             	mov    DWORD PTR [ebp-0x64],eax
 80533ca:	83 7d 9c 01          	cmp    DWORD PTR [ebp-0x64],0x1
 80533ce:	74 08                	je     80533d8 <poll_thread_main+0x39>
 80533d0:	83 7d 9c 03          	cmp    DWORD PTR [ebp-0x64],0x3
 80533d4:	74 0b                	je     80533e1 <poll_thread_main+0x42>
 80533d6:	eb 12                	jmp    80533ea <poll_thread_main+0x4b>
 80533d8:	c7 45 bc 05 00 00 00 	mov    DWORD PTR [ebp-0x44],0x5
 80533df:	eb 10                	jmp    80533f1 <poll_thread_main+0x52>
 80533e1:	c7 45 bc 10 27 00 00 	mov    DWORD PTR [ebp-0x44],0x2710
 80533e8:	eb 07                	jmp    80533f1 <poll_thread_main+0x52>
 80533ea:	c7 45 bc 1e 00 00 00 	mov    DWORD PTR [ebp-0x44],0x1e
 80533f1:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80533f8:	e8 2b 5d ff ff       	call   8049128 <time@plt>
 80533fd:	03 45 bc             	add    eax,DWORD PTR [ebp-0x44]
 8053400:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 8053403:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053406:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8053409:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805340d:	c7 44 24 10 51 01 00 	mov    DWORD PTR [esp+0x10],0x151
 8053414:	00 
 8053415:	c7 44 24 0c 34 64 05 	mov    DWORD PTR [esp+0xc],0x8056434
 805341c:	08 
 805341d:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 8053424:	08 
 8053425:	c7 44 24 04 48 64 05 	mov    DWORD PTR [esp+0x4],0x8056448
 805342c:	08 
 805342d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8053434:	e8 17 18 00 00       	call   8054c50 <_logger>
 8053439:	eb 00                	jmp    805343b <poll_thread_main+0x9c>
 805343b:	c7 45 c8 01 00 00 00 	mov    DWORD PTR [ebp-0x38],0x1
 8053442:	8b 4d bc             	mov    ecx,DWORD PTR [ebp-0x44]
 8053445:	89 c8                	mov    eax,ecx
 8053447:	01 c0                	add    eax,eax
 8053449:	8d 14 00             	lea    edx,[eax+eax*1]
 805344c:	89 d0                	mov    eax,edx
 805344e:	c1 e0 05             	shl    eax,0x5
 8053451:	29 d0                	sub    eax,edx
 8053453:	01 c8                	add    eax,ecx
 8053455:	01 c0                	add    eax,eax
 8053457:	01 c0                	add    eax,eax
 8053459:	89 c1                	mov    ecx,eax
 805345b:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805345e:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8053461:	83 c0 01             	add    eax,0x1
 8053464:	89 c2                	mov    edx,eax
 8053466:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053469:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 805346c:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8053470:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8053474:	89 04 24             	mov    DWORD PTR [esp],eax
 8053477:	e8 fc 5c ff ff       	call   8049178 <poll@plt>
 805347c:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 805347f:	83 7d c4 00          	cmp    DWORD PTR [ebp-0x3c],0x0
 8053483:	79 50                	jns    80534d5 <poll_thread_main+0x136>
 8053485:	e8 1e 59 ff ff       	call   8048da8 <__errno_location@plt>
 805348a:	8b 00                	mov    eax,DWORD PTR [eax]
 805348c:	83 f8 04             	cmp    eax,0x4
 805348f:	74 aa                	je     805343b <poll_thread_main+0x9c>
 8053491:	e8 12 59 ff ff       	call   8048da8 <__errno_location@plt>
 8053496:	8b 00                	mov    eax,DWORD PTR [eax]
 8053498:	83 f8 0b             	cmp    eax,0xb
 805349b:	74 9e                	je     805343b <poll_thread_main+0x9c>
 805349d:	c7 44 24 10 5c 01 00 	mov    DWORD PTR [esp+0x10],0x15c
 80534a4:	00 
 80534a5:	c7 44 24 0c 34 64 05 	mov    DWORD PTR [esp+0xc],0x8056434
 80534ac:	08 
 80534ad:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 80534b4:	08 
 80534b5:	c7 44 24 04 71 64 05 	mov    DWORD PTR [esp+0x4],0x8056471
 80534bc:	08 
 80534bd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80534c4:	e8 87 17 00 00       	call   8054c50 <_logger>
 80534c9:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 80534d0:	e8 73 5d ff ff       	call   8049248 <exit@plt>
 80534d5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80534dc:	00 
 80534dd:	8d 45 a8             	lea    eax,[ebp-0x58]
 80534e0:	89 04 24             	mov    DWORD PTR [esp],eax
 80534e3:	e8 b0 5a ff ff       	call   8048f98 <gettimeofday@plt>
 80534e8:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80534eb:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80534ee:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 80534f2:	66 83 f8 01          	cmp    ax,0x1
 80534f6:	75 2a                	jne    8053522 <poll_thread_main+0x183>
 80534f8:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80534fb:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80534fe:	8b 10                	mov    edx,DWORD PTR [eax]
 8053500:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8053507:	00 
 8053508:	8d 45 a7             	lea    eax,[ebp-0x59]
 805350b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805350f:	89 14 24             	mov    DWORD PTR [esp],edx
 8053512:	e8 61 5a ff ff       	call   8048f78 <read@plt>
 8053517:	85 c0                	test   eax,eax
 8053519:	7f dd                	jg     80534f8 <poll_thread_main+0x159>
 805351b:	c7 45 c4 ff ff ff ff 	mov    DWORD PTR [ebp-0x3c],0xffffffff
 8053522:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053525:	8b 50 5c             	mov    edx,DWORD PTR [eax+0x5c]
 8053528:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 805352b:	39 c2                	cmp    edx,eax
 805352d:	0f 84 92 00 00 00    	je     80535c5 <poll_thread_main+0x226>
 8053533:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053536:	8b 50 58             	mov    edx,DWORD PTR [eax+0x58]
 8053539:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805353c:	89 50 20             	mov    DWORD PTR [eax+0x20],edx
 805353f:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053542:	c7 40 58 00 00 00 00 	mov    DWORD PTR [eax+0x58],0x0
 8053549:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805354c:	8b 50 20             	mov    edx,DWORD PTR [eax+0x20]
 805354f:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053552:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8053555:	39 c2                	cmp    edx,eax
 8053557:	76 0c                	jbe    8053565 <poll_thread_main+0x1c6>
 8053559:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805355c:	8b 50 20             	mov    edx,DWORD PTR [eax+0x20]
 805355f:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053562:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 8053565:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8053568:	89 c2                	mov    edx,eax
 805356a:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805356d:	89 50 5c             	mov    DWORD PTR [eax+0x5c],edx
 8053570:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8053573:	3b 45 b8             	cmp    eax,DWORD PTR [ebp-0x48]
 8053576:	7e 4d                	jle    80535c5 <poll_thread_main+0x226>
 8053578:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805357b:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 805357e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8053582:	c7 44 24 10 70 01 00 	mov    DWORD PTR [esp+0x10],0x170
 8053589:	00 
 805358a:	c7 44 24 0c 34 64 05 	mov    DWORD PTR [esp+0xc],0x8056434
 8053591:	08 
 8053592:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 8053599:	08 
 805359a:	c7 44 24 04 90 64 05 	mov    DWORD PTR [esp+0x4],0x8056490
 80535a1:	08 
 80535a2:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80535a9:	e8 a2 16 00 00       	call   8054c50 <_logger>
 80535ae:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 80535b1:	03 45 bc             	add    eax,DWORD PTR [ebp-0x44]
 80535b4:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 80535b7:	c7 45 c0 01 00 00 00 	mov    DWORD PTR [ebp-0x40],0x1
 80535be:	c7 45 c4 ff ff ff ff 	mov    DWORD PTR [ebp-0x3c],0xffffffff
 80535c5:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80535c8:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 80535cb:	8d 50 01             	lea    edx,[eax+0x1]
 80535ce:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80535d1:	89 50 58             	mov    DWORD PTR [eax+0x58],edx
 80535d4:	e9 70 05 00 00       	jmp    8053b49 <poll_thread_main+0x7aa>
 80535d9:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80535dc:	8b 50 30             	mov    edx,DWORD PTR [eax+0x30]
 80535df:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80535e2:	01 c0                	add    eax,eax
 80535e4:	01 c0                	add    eax,eax
 80535e6:	8d 04 02             	lea    eax,[edx+eax*1]
 80535e9:	8b 00                	mov    eax,DWORD PTR [eax]
 80535eb:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 80535ee:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80535f1:	83 c0 20             	add    eax,0x20
 80535f4:	89 04 24             	mov    DWORD PTR [esp],eax
 80535f7:	e8 4c 5b ff ff       	call   8049148 <pthread_mutex_lock@plt>
 80535fc:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80535ff:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 8053602:	85 c0                	test   eax,eax
 8053604:	7f 0e                	jg     8053614 <poll_thread_main+0x275>
 8053606:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053609:	8b 40 50             	mov    eax,DWORD PTR [eax+0x50]
 805360c:	85 c0                	test   eax,eax
 805360e:	0f 8e ea 00 00 00    	jle    80536fe <poll_thread_main+0x35f>
 8053614:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053617:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 805361a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805361d:	c1 e0 03             	shl    eax,0x3
 8053620:	8d 0c 02             	lea    ecx,[edx+eax*1]
 8053623:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053626:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053629:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805362c:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805362f:	c1 e0 03             	shl    eax,0x3
 8053632:	8d 04 02             	lea    eax,[edx+eax*1]
 8053635:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8053638:	8b 00                	mov    eax,DWORD PTR [eax]
 805363a:	89 01                	mov    DWORD PTR [ecx],eax
 805363c:	89 51 04             	mov    DWORD PTR [ecx+0x4],edx
 805363f:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053642:	8b 50 30             	mov    edx,DWORD PTR [eax+0x30]
 8053645:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8053648:	01 c0                	add    eax,eax
 805364a:	01 c0                	add    eax,eax
 805364c:	8d 0c 02             	lea    ecx,[edx+eax*1]
 805364f:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053652:	8b 50 30             	mov    edx,DWORD PTR [eax+0x30]
 8053655:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053658:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805365b:	01 c0                	add    eax,eax
 805365d:	01 c0                	add    eax,eax
 805365f:	8d 04 02             	lea    eax,[edx+eax*1]
 8053662:	8b 00                	mov    eax,DWORD PTR [eax]
 8053664:	89 01                	mov    DWORD PTR [ecx],eax
 8053666:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053669:	8b 50 30             	mov    edx,DWORD PTR [eax+0x30]
 805366c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805366f:	01 c0                	add    eax,eax
 8053671:	01 c0                	add    eax,eax
 8053673:	8d 04 02             	lea    eax,[edx+eax*1]
 8053676:	8b 10                	mov    edx,DWORD PTR [eax]
 8053678:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805367b:	89 42 40             	mov    DWORD PTR [edx+0x40],eax
 805367e:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053681:	8b 50 30             	mov    edx,DWORD PTR [eax+0x30]
 8053684:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053687:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805368a:	01 c0                	add    eax,eax
 805368c:	01 c0                	add    eax,eax
 805368e:	8d 04 02             	lea    eax,[edx+eax*1]
 8053691:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 8053697:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805369a:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805369d:	8d 50 ff             	lea    edx,[eax-0x1]
 80536a0:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80536a3:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 80536a6:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80536a9:	83 c0 20             	add    eax,0x20
 80536ac:	89 04 24             	mov    DWORD PTR [esp],eax
 80536af:	e8 84 59 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 80536b4:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80536b7:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 80536ba:	85 c0                	test   eax,eax
 80536bc:	74 19                	je     80536d7 <poll_thread_main+0x338>
 80536be:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80536c1:	8b 10                	mov    edx,DWORD PTR [eax]
 80536c3:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80536c6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80536ca:	89 14 24             	mov    DWORD PTR [esp],edx
 80536cd:	e8 04 f9 ff ff       	call   8052fd6 <poll_poller_put_event>
 80536d2:	e9 72 04 00 00       	jmp    8053b49 <poll_thread_main+0x7aa>
 80536d7:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80536da:	8b 40 50             	mov    eax,DWORD PTR [eax+0x50]
 80536dd:	85 c0                	test   eax,eax
 80536df:	0f 84 64 04 00 00    	je     8053b49 <poll_thread_main+0x7aa>
 80536e5:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80536e8:	8b 10                	mov    edx,DWORD PTR [eax]
 80536ea:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80536ed:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80536f1:	89 14 24             	mov    DWORD PTR [esp],edx
 80536f4:	e8 85 f9 ff ff       	call   805307e <poller_move_event>
 80536f9:	e9 4b 04 00 00       	jmp    8053b49 <poll_thread_main+0x7aa>
 80536fe:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053701:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8053704:	85 c0                	test   eax,eax
 8053706:	7e 4d                	jle    8053755 <poll_thread_main+0x3b6>
 8053708:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805370b:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 805370e:	0f b7 d0             	movzx  edx,ax
 8053711:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053714:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 8053717:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805371a:	c7 40 4c 00 00 00 00 	mov    DWORD PTR [eax+0x4c],0x0
 8053721:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053724:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8053727:	89 04 24             	mov    DWORD PTR [esp],eax
 805372a:	e8 57 fa ff ff       	call   8053186 <convert_events>
 805372f:	89 c2                	mov    edx,eax
 8053731:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053734:	89 50 3c             	mov    DWORD PTR [eax+0x3c],edx
 8053737:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805373a:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 805373d:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053740:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053743:	8b 40 40             	mov    eax,DWORD PTR [eax+0x40]
 8053746:	c1 e0 03             	shl    eax,0x3
 8053749:	01 c2                	add    edx,eax
 805374b:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805374e:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8053751:	66 89 42 04          	mov    WORD PTR [edx+0x4],ax
 8053755:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053758:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 805375b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805375e:	c1 e0 03             	shl    eax,0x3
 8053761:	8d 04 02             	lea    eax,[edx+eax*1]
 8053764:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 8053768:	66 85 c0             	test   ax,ax
 805376b:	0f 84 3c 03 00 00    	je     8053aad <poll_thread_main+0x70e>
 8053771:	83 6d c4 01          	sub    DWORD PTR [ebp-0x3c],0x1
 8053775:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053778:	8b 48 04             	mov    ecx,DWORD PTR [eax+0x4]
 805377b:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805377e:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053781:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8053784:	c1 e0 03             	shl    eax,0x3
 8053787:	8d 04 02             	lea    eax,[edx+eax*1]
 805378a:	8b 00                	mov    eax,DWORD PTR [eax]
 805378c:	39 c1                	cmp    ecx,eax
 805378e:	74 68                	je     80537f8 <poll_thread_main+0x459>
 8053790:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053793:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053796:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8053799:	c1 e0 03             	shl    eax,0x3
 805379c:	8d 04 02             	lea    eax,[edx+eax*1]
 805379f:	8b 10                	mov    edx,DWORD PTR [eax]
 80537a1:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80537a4:	8b 48 04             	mov    ecx,DWORD PTR [eax+0x4]
 80537a7:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80537aa:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80537ad:	89 54 24 20          	mov    DWORD PTR [esp+0x20],edx
 80537b1:	89 4c 24 1c          	mov    DWORD PTR [esp+0x1c],ecx
 80537b5:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80537b9:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80537bc:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80537c0:	c7 44 24 10 a1 01 00 	mov    DWORD PTR [esp+0x10],0x1a1
 80537c7:	00 
 80537c8:	c7 44 24 0c 34 64 05 	mov    DWORD PTR [esp+0xc],0x8056434
 80537cf:	08 
 80537d0:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 80537d7:	08 
 80537d8:	c7 44 24 04 b4 64 05 	mov    DWORD PTR [esp+0x4],0x80564b4
 80537df:	08 
 80537e0:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80537e7:	e8 64 14 00 00       	call   8054c50 <_logger>
 80537ec:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 80537f3:	e8 50 5a ff ff       	call   8049248 <exit@plt>
 80537f8:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80537fb:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 80537fe:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8053801:	c1 e0 03             	shl    eax,0x3
 8053804:	8d 0c 02             	lea    ecx,[edx+eax*1]
 8053807:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805380a:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 805380d:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8053810:	c1 e0 03             	shl    eax,0x3
 8053813:	8d 04 02             	lea    eax,[edx+eax*1]
 8053816:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 805381a:	89 c2                	mov    edx,eax
 805381c:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805381f:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8053822:	83 c8 fa             	or     eax,0xfffffffa
 8053825:	21 d0                	and    eax,edx
 8053827:	66 89 41 06          	mov    WORD PTR [ecx+0x6],ax
 805382b:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805382e:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053831:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8053834:	c1 e0 03             	shl    eax,0x3
 8053837:	8d 04 02             	lea    eax,[edx+eax*1]
 805383a:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 805383e:	66 85 c0             	test   ax,ax
 8053841:	0f 84 73 01 00 00    	je     80539ba <poll_thread_main+0x61b>
 8053847:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805384a:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 805384d:	85 c0                	test   eax,eax
 805384f:	0f 84 65 01 00 00    	je     80539ba <poll_thread_main+0x61b>
 8053855:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053858:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 805385b:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 805385e:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053861:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 8053864:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 8053867:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805386a:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 805386d:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8053870:	c1 e0 03             	shl    eax,0x3
 8053873:	8d 04 02             	lea    eax,[edx+eax*1]
 8053876:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 805387a:	98                   	cwde
 805387b:	83 e0 01             	and    eax,0x1
 805387e:	84 c0                	test   al,al
 8053880:	74 11                	je     8053893 <poll_thread_main+0x4f4>
 8053882:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053885:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8053888:	89 c2                	mov    edx,eax
 805388a:	83 ca 01             	or     edx,0x1
 805388d:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053890:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 8053893:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053896:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053899:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805389c:	c1 e0 03             	shl    eax,0x3
 805389f:	8d 04 02             	lea    eax,[edx+eax*1]
 80538a2:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 80538a6:	98                   	cwde
 80538a7:	83 e0 04             	and    eax,0x4
 80538aa:	85 c0                	test   eax,eax
 80538ac:	74 11                	je     80538bf <poll_thread_main+0x520>
 80538ae:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80538b1:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 80538b4:	89 c2                	mov    edx,eax
 80538b6:	83 ca 02             	or     edx,0x2
 80538b9:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80538bc:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 80538bf:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80538c2:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 80538c5:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80538c8:	c1 e0 03             	shl    eax,0x3
 80538cb:	8d 04 02             	lea    eax,[edx+eax*1]
 80538ce:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 80538d2:	98                   	cwde
 80538d3:	83 e0 08             	and    eax,0x8
 80538d6:	85 c0                	test   eax,eax
 80538d8:	75 1b                	jne    80538f5 <poll_thread_main+0x556>
 80538da:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80538dd:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 80538e0:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80538e3:	c1 e0 03             	shl    eax,0x3
 80538e6:	8d 04 02             	lea    eax,[edx+eax*1]
 80538e9:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 80538ed:	98                   	cwde
 80538ee:	83 e0 10             	and    eax,0x10
 80538f1:	85 c0                	test   eax,eax
 80538f3:	74 79                	je     805396e <poll_thread_main+0x5cf>
 80538f5:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80538f8:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 80538fb:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80538fe:	c1 e0 03             	shl    eax,0x3
 8053901:	8d 04 02             	lea    eax,[edx+eax*1]
 8053904:	0f b7 40 06          	movzx  eax,WORD PTR [eax+0x6]
 8053908:	98                   	cwde
 8053909:	83 e0 10             	and    eax,0x10
 805390c:	85 c0                	test   eax,eax
 805390e:	74 09                	je     8053919 <poll_thread_main+0x57a>
 8053910:	c7 45 a0 f9 64 05 08 	mov    DWORD PTR [ebp-0x60],0x80564f9
 8053917:	eb 07                	jmp    8053920 <poll_thread_main+0x581>
 8053919:	c7 45 a0 01 65 05 08 	mov    DWORD PTR [ebp-0x60],0x8056501
 8053920:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053923:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8053926:	8b 55 a0             	mov    edx,DWORD PTR [ebp-0x60]
 8053929:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 805392d:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8053931:	c7 44 24 10 b2 01 00 	mov    DWORD PTR [esp+0x10],0x1b2
 8053938:	00 
 8053939:	c7 44 24 0c 34 64 05 	mov    DWORD PTR [esp+0xc],0x8056434
 8053940:	08 
 8053941:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 8053948:	08 
 8053949:	c7 44 24 04 08 65 05 	mov    DWORD PTR [esp+0x4],0x8056508
 8053950:	08 
 8053951:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8053958:	e8 f3 12 00 00       	call   8054c50 <_logger>
 805395d:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053960:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8053963:	89 c2                	mov    edx,eax
 8053965:	83 ca 04             	or     edx,0x4
 8053968:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805396b:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 805396e:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053971:	c7 40 44 01 00 00 00 	mov    DWORD PTR [eax+0x44],0x1
 8053978:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805397b:	83 c0 20             	add    eax,0x20
 805397e:	89 04 24             	mov    DWORD PTR [esp],eax
 8053981:	e8 b2 56 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8053986:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053989:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805398d:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8053990:	89 04 24             	mov    DWORD PTR [esp],eax
 8053993:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053996:	ff d0                	call   eax
 8053998:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805399b:	83 c0 20             	add    eax,0x20
 805399e:	89 04 24             	mov    DWORD PTR [esp],eax
 80539a1:	e8 a2 57 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 80539a6:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80539a9:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 80539b0:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80539b3:	c7 40 44 00 00 00 00 	mov    DWORD PTR [eax+0x44],0x0
 80539ba:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80539bd:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 80539c0:	85 c0                	test   eax,eax
 80539c2:	0f 85 5b 01 00 00    	jne    8053b23 <poll_thread_main+0x784>
 80539c8:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80539cb:	8b 50 54             	mov    edx,DWORD PTR [eax+0x54]
 80539ce:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 80539d1:	39 c2                	cmp    edx,eax
 80539d3:	75 3c                	jne    8053a11 <poll_thread_main+0x672>
 80539d5:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80539d8:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 80539db:	8d 50 01             	lea    edx,[eax+0x1]
 80539de:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80539e1:	89 50 58             	mov    DWORD PTR [eax+0x58],edx
 80539e4:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80539e7:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80539ea:	83 f8 01             	cmp    eax,0x1
 80539ed:	0f 84 30 01 00 00    	je     8053b23 <poll_thread_main+0x784>
 80539f3:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80539f6:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 80539f9:	83 f8 09             	cmp    eax,0x9
 80539fc:	0f 8e 21 01 00 00    	jle    8053b23 <poll_thread_main+0x784>
 8053a02:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a05:	c7 40 50 01 00 00 00 	mov    DWORD PTR [eax+0x50],0x1
 8053a0c:	e9 12 01 00 00       	jmp    8053b23 <poll_thread_main+0x784>
 8053a11:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053a14:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8053a17:	83 f8 01             	cmp    eax,0x1
 8053a1a:	75 17                	jne    8053a33 <poll_thread_main+0x694>
 8053a1c:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a1f:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 8053a22:	83 f8 09             	cmp    eax,0x9
 8053a25:	7f 71                	jg     8053a98 <poll_thread_main+0x6f9>
 8053a27:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a2a:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 8053a31:	eb 65                	jmp    8053a98 <poll_thread_main+0x6f9>
 8053a33:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a36:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 8053a39:	85 c0                	test   eax,eax
 8053a3b:	75 5b                	jne    8053a98 <poll_thread_main+0x6f9>
 8053a3d:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a40:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 8053a43:	85 c0                	test   eax,eax
 8053a45:	74 51                	je     8053a98 <poll_thread_main+0x6f9>
 8053a47:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053a4a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8053a4d:	83 f8 02             	cmp    eax,0x2
 8053a50:	75 24                	jne    8053a76 <poll_thread_main+0x6d7>
 8053a52:	8b 55 a8             	mov    edx,DWORD PTR [ebp-0x58]
 8053a55:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a58:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 8053a5b:	89 d1                	mov    ecx,edx
 8053a5d:	29 c1                	sub    ecx,eax
 8053a5f:	89 c8                	mov    eax,ecx
 8053a61:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8053a64:	83 7d d8 1d          	cmp    DWORD PTR [ebp-0x28],0x1d
 8053a68:	7e 2e                	jle    8053a98 <poll_thread_main+0x6f9>
 8053a6a:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a6d:	c7 40 50 03 00 00 00 	mov    DWORD PTR [eax+0x50],0x3
 8053a74:	eb 22                	jmp    8053a98 <poll_thread_main+0x6f9>
 8053a76:	8b 55 a8             	mov    edx,DWORD PTR [ebp-0x58]
 8053a79:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a7c:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 8053a7f:	89 d1                	mov    ecx,edx
 8053a81:	29 c1                	sub    ecx,eax
 8053a83:	89 c8                	mov    eax,ecx
 8053a85:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8053a88:	83 7d dc 1d          	cmp    DWORD PTR [ebp-0x24],0x1d
 8053a8c:	7f 0a                	jg     8053a98 <poll_thread_main+0x6f9>
 8053a8e:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053a91:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 8053a98:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8053a9b:	8b 55 cc             	mov    edx,DWORD PTR [ebp-0x34]
 8053a9e:	89 42 54             	mov    DWORD PTR [edx+0x54],eax
 8053aa1:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053aa4:	c7 40 58 00 00 00 00 	mov    DWORD PTR [eax+0x58],0x0
 8053aab:	eb 76                	jmp    8053b23 <poll_thread_main+0x784>
 8053aad:	83 7d c0 00          	cmp    DWORD PTR [ebp-0x40],0x0
 8053ab1:	74 70                	je     8053b23 <poll_thread_main+0x784>
 8053ab3:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053ab6:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8053ab9:	83 f8 01             	cmp    eax,0x1
 8053abc:	75 24                	jne    8053ae2 <poll_thread_main+0x743>
 8053abe:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053ac1:	8b 50 54             	mov    edx,DWORD PTR [eax+0x54]
 8053ac4:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8053ac7:	39 c2                	cmp    edx,eax
 8053ac9:	7c 0b                	jl     8053ad6 <poll_thread_main+0x737>
 8053acb:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053ace:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 8053ad1:	83 f8 09             	cmp    eax,0x9
 8053ad4:	7f 4d                	jg     8053b23 <poll_thread_main+0x784>
 8053ad6:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053ad9:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 8053ae0:	eb 41                	jmp    8053b23 <poll_thread_main+0x784>
 8053ae2:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053ae5:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 8053ae8:	85 c0                	test   eax,eax
 8053aea:	75 37                	jne    8053b23 <poll_thread_main+0x784>
 8053aec:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053aef:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 8053af2:	85 c0                	test   eax,eax
 8053af4:	74 2d                	je     8053b23 <poll_thread_main+0x784>
 8053af6:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053af9:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8053afc:	83 f8 02             	cmp    eax,0x2
 8053aff:	75 22                	jne    8053b23 <poll_thread_main+0x784>
 8053b01:	8b 55 a8             	mov    edx,DWORD PTR [ebp-0x58]
 8053b04:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053b07:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 8053b0a:	89 d1                	mov    ecx,edx
 8053b0c:	29 c1                	sub    ecx,eax
 8053b0e:	89 c8                	mov    eax,ecx
 8053b10:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8053b13:	83 7d e0 1d          	cmp    DWORD PTR [ebp-0x20],0x1d
 8053b17:	7e 0a                	jle    8053b23 <poll_thread_main+0x784>
 8053b19:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053b1c:	c7 40 50 03 00 00 00 	mov    DWORD PTR [eax+0x50],0x3
 8053b23:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053b26:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 8053b29:	85 c0                	test   eax,eax
 8053b2b:	75 0e                	jne    8053b3b <poll_thread_main+0x79c>
 8053b2d:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053b30:	8b 40 50             	mov    eax,DWORD PTR [eax+0x50]
 8053b33:	85 c0                	test   eax,eax
 8053b35:	75 04                	jne    8053b3b <poll_thread_main+0x79c>
 8053b37:	83 45 c8 01          	add    DWORD PTR [ebp-0x38],0x1
 8053b3b:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053b3e:	83 c0 20             	add    eax,0x20
 8053b41:	89 04 24             	mov    DWORD PTR [esp],eax
 8053b44:	e8 ef 54 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8053b49:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 8053b4c:	8b 00                	mov    eax,DWORD PTR [eax]
 8053b4e:	3b 45 c8             	cmp    eax,DWORD PTR [ebp-0x38]
 8053b51:	7c 0a                	jl     8053b5d <poll_thread_main+0x7be>
 8053b53:	83 7d c4 00          	cmp    DWORD PTR [ebp-0x3c],0x0
 8053b57:	0f 85 7c fa ff ff    	jne    80535d9 <poll_thread_main+0x23a>
 8053b5d:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053b60:	83 c0 50             	add    eax,0x50
 8053b63:	89 04 24             	mov    DWORD PTR [esp],eax
 8053b66:	e8 0e f4 ff ff       	call   8052f79 <__list_empty>
 8053b6b:	85 c0                	test   eax,eax
 8053b6d:	0f 85 b7 01 00 00    	jne    8053d2a <poll_thread_main+0x98b>
 8053b73:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053b76:	83 c0 34             	add    eax,0x34
 8053b79:	89 04 24             	mov    DWORD PTR [esp],eax
 8053b7c:	e8 c7 55 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8053b81:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053b84:	8b 40 50             	mov    eax,DWORD PTR [eax+0x50]
 8053b87:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8053b8a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053b8d:	8b 00                	mov    eax,DWORD PTR [eax]
 8053b8f:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8053b92:	e9 76 01 00 00       	jmp    8053d0d <poll_thread_main+0x96e>
 8053b97:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053b9a:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8053b9d:	8d 50 ff             	lea    edx,[eax-0x1]
 8053ba0:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053ba3:	89 50 4c             	mov    DWORD PTR [eax+0x4c],edx
 8053ba6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053ba9:	83 e8 18             	sub    eax,0x18
 8053bac:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8053baf:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053bb2:	83 c0 20             	add    eax,0x20
 8053bb5:	89 04 24             	mov    DWORD PTR [esp],eax
 8053bb8:	e8 8b 55 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8053bbd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053bc0:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 8053bc3:	85 c0                	test   eax,eax
 8053bc5:	74 32                	je     8053bf9 <poll_thread_main+0x85a>
 8053bc7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053bca:	89 04 24             	mov    DWORD PTR [esp],eax
 8053bcd:	e8 ba f3 ff ff       	call   8052f8c <__list_del>
 8053bd2:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053bd5:	83 c0 20             	add    eax,0x20
 8053bd8:	89 04 24             	mov    DWORD PTR [esp],eax
 8053bdb:	e8 58 54 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8053be0:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053be3:	8b 10                	mov    edx,DWORD PTR [eax]
 8053be5:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053be8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053bec:	89 14 24             	mov    DWORD PTR [esp],edx
 8053bef:	e8 e2 f3 ff ff       	call   8052fd6 <poll_poller_put_event>
 8053bf4:	e9 06 01 00 00       	jmp    8053cff <poll_thread_main+0x960>
 8053bf9:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053bfc:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8053bff:	8d 50 01             	lea    edx,[eax+0x1]
 8053c02:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053c05:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 8053c08:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053c0b:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8053c0e:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053c11:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8053c14:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053c17:	89 42 40             	mov    DWORD PTR [edx+0x40],eax
 8053c1a:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053c1d:	8b 50 30             	mov    edx,DWORD PTR [eax+0x30]
 8053c20:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053c23:	01 c0                	add    eax,eax
 8053c25:	01 c0                	add    eax,eax
 8053c27:	01 c2                	add    edx,eax
 8053c29:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053c2c:	89 02                	mov    DWORD PTR [edx],eax
 8053c2e:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053c31:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053c34:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053c37:	c1 e0 03             	shl    eax,0x3
 8053c3a:	01 c2                	add    edx,eax
 8053c3c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053c3f:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8053c42:	89 02                	mov    DWORD PTR [edx],eax
 8053c44:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053c47:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053c4a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053c4d:	c1 e0 03             	shl    eax,0x3
 8053c50:	01 c2                	add    edx,eax
 8053c52:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053c55:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8053c58:	66 89 42 04          	mov    WORD PTR [edx+0x4],ax
 8053c5c:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053c5f:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053c62:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053c65:	c1 e0 03             	shl    eax,0x3
 8053c68:	8d 04 02             	lea    eax,[edx+eax*1]
 8053c6b:	66 c7 40 06 00 00    	mov    WORD PTR [eax+0x6],0x0
 8053c71:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053c74:	89 04 24             	mov    DWORD PTR [esp],eax
 8053c77:	e8 10 f3 ff ff       	call   8052f8c <__list_del>
 8053c7c:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053c7f:	8b 78 1c             	mov    edi,DWORD PTR [eax+0x1c]
 8053c82:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053c85:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053c88:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053c8b:	c1 e0 03             	shl    eax,0x3
 8053c8e:	8d 04 02             	lea    eax,[edx+eax*1]
 8053c91:	0f b7 40 04          	movzx  eax,WORD PTR [eax+0x4]
 8053c95:	0f bf d0             	movsx  edx,ax
 8053c98:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053c9b:	8b 48 08             	mov    ecx,DWORD PTR [eax+0x8]
 8053c9e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053ca1:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 8053ca4:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053ca7:	8b 70 08             	mov    esi,DWORD PTR [eax+0x8]
 8053caa:	89 7c 24 28          	mov    DWORD PTR [esp+0x28],edi
 8053cae:	89 54 24 24          	mov    DWORD PTR [esp+0x24],edx
 8053cb2:	89 4c 24 20          	mov    DWORD PTR [esp+0x20],ecx
 8053cb6:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 8053cba:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053cbd:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8053cc1:	89 74 24 14          	mov    DWORD PTR [esp+0x14],esi
 8053cc5:	c7 44 24 10 36 02 00 	mov    DWORD PTR [esp+0x10],0x236
 8053ccc:	00 
 8053ccd:	c7 44 24 0c 34 64 05 	mov    DWORD PTR [esp+0xc],0x8056434
 8053cd4:	08 
 8053cd5:	c7 44 24 08 c4 63 05 	mov    DWORD PTR [esp+0x8],0x80563c4
 8053cdc:	08 
 8053cdd:	c7 44 24 04 28 65 05 	mov    DWORD PTR [esp+0x4],0x8056528
 8053ce4:	08 
 8053ce5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8053cec:	e8 5f 0f 00 00       	call   8054c50 <_logger>
 8053cf1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053cf4:	83 c0 20             	add    eax,0x20
 8053cf7:	89 04 24             	mov    DWORD PTR [esp],eax
 8053cfa:	e8 39 53 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8053cff:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053d02:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8053d05:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053d08:	8b 00                	mov    eax,DWORD PTR [eax]
 8053d0a:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8053d0d:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053d10:	83 c0 50             	add    eax,0x50
 8053d13:	3b 45 e4             	cmp    eax,DWORD PTR [ebp-0x1c]
 8053d16:	0f 85 7b fe ff ff    	jne    8053b97 <poll_thread_main+0x7f8>
 8053d1c:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8053d1f:	83 c0 34             	add    eax,0x34
 8053d22:	89 04 24             	mov    DWORD PTR [esp],eax
 8053d25:	e8 0e 53 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8053d2a:	c7 45 c0 00 00 00 00 	mov    DWORD PTR [ebp-0x40],0x0
 8053d31:	e9 05 f7 ff ff       	jmp    805343b <poll_thread_main+0x9c>

08053d36 <timer_thread_main>:
 8053d36:	55                   	push   ebp
 8053d37:	89 e5                	mov    ebp,esp
 8053d39:	83 ec 08             	sub    esp,0x8
 8053d3c:	e8 f0 0e 00 00       	call   8054c31 <pthread_timer_init>
 8053d41:	e8 aa 0a 00 00       	call   80547f0 <timer_check_timeout>
 8053d46:	c7 04 24 88 13 00 00 	mov    DWORD PTR [esp],0x1388
 8053d4d:	e8 36 52 ff ff       	call   8048f88 <usleep@plt>
 8053d52:	eb ed                	jmp    8053d41 <timer_thread_main+0xb>

08053d54 <poll_thread_create>:
 8053d54:	55                   	push   ebp
 8053d55:	89 e5                	mov    ebp,esp
 8053d57:	57                   	push   edi
 8053d58:	83 ec 24             	sub    esp,0x24
 8053d5b:	c7 04 24 60 00 00 00 	mov    DWORD PTR [esp],0x60
 8053d62:	e8 d1 53 ff ff       	call   8049138 <malloc@plt>
 8053d67:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8053d6a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053d6d:	89 c2                	mov    edx,eax
 8053d6f:	b8 60 00 00 00       	mov    eax,0x60
 8053d74:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053d78:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8053d7f:	00 
 8053d80:	89 14 24             	mov    DWORD PTR [esp],edx
 8053d83:	e8 90 51 ff ff       	call   8048f18 <memset@plt>
 8053d88:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8053d8b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053d8e:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8053d91:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053d94:	89 04 24             	mov    DWORD PTR [esp],eax
 8053d97:	e8 7c 54 ff ff       	call   8049218 <strdup@plt>
 8053d9c:	89 c2                	mov    edx,eax
 8053d9e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053da1:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 8053da4:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8053da7:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8053daa:	89 02                	mov    DWORD PTR [edx],eax
 8053dac:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8053daf:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053db2:	89 42 18             	mov    DWORD PTR [edx+0x18],eax
 8053db5:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053db8:	c1 e0 03             	shl    eax,0x3
 8053dbb:	89 04 24             	mov    DWORD PTR [esp],eax
 8053dbe:	e8 75 53 ff ff       	call   8049138 <malloc@plt>
 8053dc3:	89 c2                	mov    edx,eax
 8053dc5:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053dc8:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 8053dcb:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053dce:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8053dd5:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053dd8:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8053ddb:	89 c7                	mov    edi,eax
 8053ddd:	fc                   	cld
 8053dde:	89 d1                	mov    ecx,edx
 8053de0:	b8 00 00 00 00       	mov    eax,0x0
 8053de5:	f3 aa                	rep stos BYTE PTR es:[edi],al
 8053de7:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053dea:	01 c0                	add    eax,eax
 8053dec:	01 c0                	add    eax,eax
 8053dee:	89 04 24             	mov    DWORD PTR [esp],eax
 8053df1:	e8 42 53 ff ff       	call   8049138 <malloc@plt>
 8053df6:	89 c2                	mov    edx,eax
 8053df8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053dfb:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 8053dfe:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053e01:	01 c0                	add    eax,eax
 8053e03:	01 c0                	add    eax,eax
 8053e05:	89 c2                	mov    edx,eax
 8053e07:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053e0a:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8053e0d:	89 c7                	mov    edi,eax
 8053e0f:	fc                   	cld
 8053e10:	89 d1                	mov    ecx,edx
 8053e12:	b8 00 00 00 00       	mov    eax,0x0
 8053e17:	f3 aa                	rep stos BYTE PTR es:[edi],al
 8053e19:	8d 45 f0             	lea    eax,[ebp-0x10]
 8053e1c:	89 04 24             	mov    DWORD PTR [esp],eax
 8053e1f:	e8 d4 53 ff ff       	call   80491f8 <pipe@plt>
 8053e24:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053e27:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8053e2a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053e2d:	89 02                	mov    DWORD PTR [edx],eax
 8053e2f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053e32:	89 04 24             	mov    DWORD PTR [esp],eax
 8053e35:	e8 96 0e 00 00       	call   8054cd0 <setnonblock>
 8053e3a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053e3d:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8053e40:	66 c7 40 04 01 00    	mov    WORD PTR [eax+0x4],0x1
 8053e46:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8053e49:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053e4c:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8053e4f:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8053e52:	83 c2 50             	add    edx,0x50
 8053e55:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053e58:	89 50 50             	mov    DWORD PTR [eax+0x50],edx
 8053e5b:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8053e5e:	83 c2 50             	add    edx,0x50
 8053e61:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053e64:	89 50 54             	mov    DWORD PTR [eax+0x54],edx
 8053e67:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053e6a:	83 c0 34             	add    eax,0x34
 8053e6d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8053e74:	00 
 8053e75:	89 04 24             	mov    DWORD PTR [esp],eax
 8053e78:	e8 6b 52 ff ff       	call   80490e8 <pthread_mutex_init@plt>
 8053e7d:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8053e80:	83 c2 0c             	add    edx,0xc
 8053e83:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053e86:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053e8a:	c7 44 24 08 9f 33 05 	mov    DWORD PTR [esp+0x8],0x805339f
 8053e91:	08 
 8053e92:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8053e99:	00 
 8053e9a:	89 14 24             	mov    DWORD PTR [esp],edx
 8053e9d:	e8 e6 52 ff ff       	call   8049188 <pthread_create@plt>
 8053ea2:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053ea5:	83 c4 24             	add    esp,0x24
 8053ea8:	5f                   	pop    edi
 8053ea9:	5d                   	pop    ebp
 8053eaa:	c3                   	ret

08053eab <poll_poller_info>:
 8053eab:	55                   	push   ebp
 8053eac:	89 e5                	mov    ebp,esp
 8053eae:	57                   	push   edi
 8053eaf:	56                   	push   esi
 8053eb0:	53                   	push   ebx
 8053eb1:	83 ec 4c             	sub    esp,0x4c
 8053eb4:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 8053ebb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053ebe:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8053ec1:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053ec4:	c7 44 24 08 71 65 05 	mov    DWORD PTR [esp+0x8],0x8056571
 8053ecb:	08 
 8053ecc:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053ed0:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053ed3:	89 04 24             	mov    DWORD PTR [esp],eax
 8053ed6:	e8 2d 53 ff ff       	call   8049208 <snprintf@plt>
 8053edb:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053ede:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053ee1:	01 45 e8             	add    DWORD PTR [ebp-0x18],eax
 8053ee4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053ee7:	83 c0 04             	add    eax,0x4
 8053eea:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8053eed:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053ef0:	8b 00                	mov    eax,DWORD PTR [eax]
 8053ef2:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8053ef5:	eb 7a                	jmp    8053f71 <poll_poller_info+0xc6>
 8053ef7:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053efa:	83 e8 10             	sub    eax,0x10
 8053efd:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8053f00:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053f03:	8b 78 24             	mov    edi,DWORD PTR [eax+0x24]
 8053f06:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053f09:	8b 48 20             	mov    ecx,DWORD PTR [eax+0x20]
 8053f0c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053f0f:	8b 58 1c             	mov    ebx,DWORD PTR [eax+0x1c]
 8053f12:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053f15:	8b 70 08             	mov    esi,DWORD PTR [eax+0x8]
 8053f18:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8053f1b:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053f1e:	29 d0                	sub    eax,edx
 8053f20:	89 7c 24 18          	mov    DWORD PTR [esp+0x18],edi
 8053f24:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8053f28:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 8053f2c:	89 74 24 0c          	mov    DWORD PTR [esp+0xc],esi
 8053f30:	c7 44 24 08 84 65 05 	mov    DWORD PTR [esp+0x8],0x8056584
 8053f37:	08 
 8053f38:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053f3c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053f3f:	89 04 24             	mov    DWORD PTR [esp],eax
 8053f42:	e8 c1 52 ff ff       	call   8049208 <snprintf@plt>
 8053f47:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8053f4a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053f4d:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 8053f50:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053f53:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8053f56:	75 0b                	jne    8053f63 <poll_poller_info+0xb8>
 8053f58:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053f5b:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8053f5e:	e9 4b 01 00 00       	jmp    80540ae <poll_poller_info+0x203>
 8053f63:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053f66:	01 45 e8             	add    DWORD PTR [ebp-0x18],eax
 8053f69:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053f6c:	8b 00                	mov    eax,DWORD PTR [eax]
 8053f6e:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8053f71:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053f74:	3b 45 dc             	cmp    eax,DWORD PTR [ebp-0x24]
 8053f77:	0f 85 7a ff ff ff    	jne    8053ef7 <poll_poller_info+0x4c>
 8053f7d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053f80:	83 c0 0c             	add    eax,0xc
 8053f83:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8053f86:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053f89:	8b 00                	mov    eax,DWORD PTR [eax]
 8053f8b:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8053f8e:	eb 7a                	jmp    805400a <poll_poller_info+0x15f>
 8053f90:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053f93:	83 e8 10             	sub    eax,0x10
 8053f96:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8053f99:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053f9c:	8b 78 24             	mov    edi,DWORD PTR [eax+0x24]
 8053f9f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053fa2:	8b 48 20             	mov    ecx,DWORD PTR [eax+0x20]
 8053fa5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053fa8:	8b 58 1c             	mov    ebx,DWORD PTR [eax+0x1c]
 8053fab:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053fae:	8b 70 08             	mov    esi,DWORD PTR [eax+0x8]
 8053fb1:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8053fb4:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053fb7:	29 d0                	sub    eax,edx
 8053fb9:	89 7c 24 18          	mov    DWORD PTR [esp+0x18],edi
 8053fbd:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8053fc1:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 8053fc5:	89 74 24 0c          	mov    DWORD PTR [esp+0xc],esi
 8053fc9:	c7 44 24 08 84 65 05 	mov    DWORD PTR [esp+0x8],0x8056584
 8053fd0:	08 
 8053fd1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053fd5:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053fd8:	89 04 24             	mov    DWORD PTR [esp],eax
 8053fdb:	e8 28 52 ff ff       	call   8049208 <snprintf@plt>
 8053fe0:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8053fe3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053fe6:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 8053fe9:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053fec:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8053fef:	75 0b                	jne    8053ffc <poll_poller_info+0x151>
 8053ff1:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053ff4:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8053ff7:	e9 b2 00 00 00       	jmp    80540ae <poll_poller_info+0x203>
 8053ffc:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053fff:	01 45 e8             	add    DWORD PTR [ebp-0x18],eax
 8054002:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8054005:	8b 00                	mov    eax,DWORD PTR [eax]
 8054007:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 805400a:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805400d:	3b 45 dc             	cmp    eax,DWORD PTR [ebp-0x24]
 8054010:	0f 85 7a ff ff ff    	jne    8053f90 <poll_poller_info+0xe5>
 8054016:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054019:	83 c0 14             	add    eax,0x14
 805401c:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 805401f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8054022:	8b 00                	mov    eax,DWORD PTR [eax]
 8054024:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8054027:	eb 77                	jmp    80540a0 <poll_poller_info+0x1f5>
 8054029:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805402c:	83 e8 10             	sub    eax,0x10
 805402f:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8054032:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8054035:	8b 78 24             	mov    edi,DWORD PTR [eax+0x24]
 8054038:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805403b:	8b 48 20             	mov    ecx,DWORD PTR [eax+0x20]
 805403e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8054041:	8b 58 1c             	mov    ebx,DWORD PTR [eax+0x1c]
 8054044:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8054047:	8b 70 08             	mov    esi,DWORD PTR [eax+0x8]
 805404a:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 805404d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054050:	29 d0                	sub    eax,edx
 8054052:	89 7c 24 18          	mov    DWORD PTR [esp+0x18],edi
 8054056:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 805405a:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 805405e:	89 74 24 0c          	mov    DWORD PTR [esp+0xc],esi
 8054062:	c7 44 24 08 84 65 05 	mov    DWORD PTR [esp+0x8],0x8056584
 8054069:	08 
 805406a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805406e:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8054071:	89 04 24             	mov    DWORD PTR [esp],eax
 8054074:	e8 8f 51 ff ff       	call   8049208 <snprintf@plt>
 8054079:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805407c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805407f:	01 45 f0             	add    DWORD PTR [ebp-0x10],eax
 8054082:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054085:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8054088:	75 08                	jne    8054092 <poll_poller_info+0x1e7>
 805408a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805408d:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8054090:	eb 1c                	jmp    80540ae <poll_poller_info+0x203>
 8054092:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054095:	01 45 e8             	add    DWORD PTR [ebp-0x18],eax
 8054098:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805409b:	8b 00                	mov    eax,DWORD PTR [eax]
 805409d:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80540a0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80540a3:	3b 45 dc             	cmp    eax,DWORD PTR [ebp-0x24]
 80540a6:	75 81                	jne    8054029 <poll_poller_info+0x17e>
 80540a8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80540ab:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 80540ae:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80540b1:	83 c4 4c             	add    esp,0x4c
 80540b4:	5b                   	pop    ebx
 80540b5:	5e                   	pop    esi
 80540b6:	5f                   	pop    edi
 80540b7:	5d                   	pop    ebp
 80540b8:	c3                   	ret

080540b9 <poll_poller_create>:
 80540b9:	55                   	push   ebp
 80540ba:	89 e5                	mov    ebp,esp
 80540bc:	57                   	push   edi
 80540bd:	83 ec 74             	sub    esp,0x74
 80540c0:	c7 04 24 3c 00 00 00 	mov    DWORD PTR [esp],0x3c
 80540c7:	e8 6c 50 ff ff       	call   8049138 <malloc@plt>
 80540cc:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 80540cf:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80540d2:	89 c7                	mov    edi,eax
 80540d4:	fc                   	cld
 80540d5:	ba 00 00 00 00       	mov    edx,0x0
 80540da:	b8 0f 00 00 00       	mov    eax,0xf
 80540df:	89 c1                	mov    ecx,eax
 80540e1:	89 d0                	mov    eax,edx
 80540e3:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80540e5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80540e8:	c7 00 70 78 05 08    	mov    DWORD PTR [eax],0x8057870
 80540ee:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80540f1:	83 c0 1c             	add    eax,0x1c
 80540f4:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80540fb:	00 
 80540fc:	89 04 24             	mov    DWORD PTR [esp],eax
 80540ff:	e8 e4 4f ff ff       	call   80490e8 <pthread_mutex_init@plt>
 8054104:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8054107:	83 c2 34             	add    edx,0x34
 805410a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805410d:	89 50 34             	mov    DWORD PTR [eax+0x34],edx
 8054110:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8054113:	83 c2 34             	add    edx,0x34
 8054116:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8054119:	89 50 38             	mov    DWORD PTR [eax+0x38],edx
 805411c:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8054123:	eb 62                	jmp    8054187 <poll_poller_create+0xce>
 8054125:	c7 04 24 5c 00 00 00 	mov    DWORD PTR [esp],0x5c
 805412c:	e8 07 50 ff ff       	call   8049138 <malloc@plt>
 8054131:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8054134:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054137:	89 c2                	mov    edx,eax
 8054139:	b8 5c 00 00 00       	mov    eax,0x5c
 805413e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054142:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8054149:	00 
 805414a:	89 14 24             	mov    DWORD PTR [esp],edx
 805414d:	e8 c6 4d ff ff       	call   8048f18 <memset@plt>
 8054152:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054155:	c7 00 2c 64 05 08    	mov    DWORD PTR [eax],0x805642c
 805415b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805415e:	83 c0 20             	add    eax,0x20
 8054161:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8054168:	00 
 8054169:	89 04 24             	mov    DWORD PTR [esp],eax
 805416c:	e8 77 4f ff ff       	call   80490e8 <pthread_mutex_init@plt>
 8054171:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054174:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054178:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805417b:	89 04 24             	mov    DWORD PTR [esp],eax
 805417e:	e8 53 ee ff ff       	call   8052fd6 <poll_poller_put_event>
 8054183:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 8054187:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805418a:	01 c0                	add    eax,eax
 805418c:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 805418f:	7f 94                	jg     8054125 <poll_poller_create+0x6c>
 8054191:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8054194:	83 c2 04             	add    edx,0x4
 8054197:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805419a:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 805419d:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80541a0:	83 c2 04             	add    edx,0x4
 80541a3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80541a6:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 80541a9:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 80541b0:	eb 5a                	jmp    805420c <poll_poller_create+0x153>
 80541b2:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80541b5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80541b9:	c7 44 24 04 95 65 05 	mov    DWORD PTR [esp+0x4],0x8056595
 80541c0:	08 
 80541c1:	8d 45 cc             	lea    eax,[ebp-0x34]
 80541c4:	89 04 24             	mov    DWORD PTR [esp],eax
 80541c7:	e8 ec 4b ff ff       	call   8048db8 <sprintf@plt>
 80541cc:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80541cf:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80541d3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80541d6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80541da:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80541e1:	00 
 80541e2:	8d 45 cc             	lea    eax,[ebp-0x34]
 80541e5:	89 04 24             	mov    DWORD PTR [esp],eax
 80541e8:	e8 67 fb ff ff       	call   8053d54 <poll_thread_create>
 80541ed:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80541f0:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80541f3:	83 c0 04             	add    eax,0x4
 80541f6:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 80541f9:	83 c2 10             	add    edx,0x10
 80541fc:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054200:	89 14 24             	mov    DWORD PTR [esp],edx
 8054203:	e8 2d ec ff ff       	call   8052e35 <__list_add>
 8054208:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 805420c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805420f:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8054212:	7c 9e                	jl     80541b2 <poll_poller_create+0xf9>
 8054214:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8054217:	83 c2 0c             	add    edx,0xc
 805421a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805421d:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 8054220:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8054223:	83 c2 0c             	add    edx,0xc
 8054226:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8054229:	89 50 10             	mov    DWORD PTR [eax+0x10],edx
 805422c:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8054233:	eb 5a                	jmp    805428f <poll_poller_create+0x1d6>
 8054235:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8054238:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805423c:	c7 44 24 04 a1 65 05 	mov    DWORD PTR [esp+0x4],0x80565a1
 8054243:	08 
 8054244:	8d 45 b8             	lea    eax,[ebp-0x48]
 8054247:	89 04 24             	mov    DWORD PTR [esp],eax
 805424a:	e8 69 4b ff ff       	call   8048db8 <sprintf@plt>
 805424f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8054252:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8054256:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054259:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805425d:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 8054264:	00 
 8054265:	8d 45 b8             	lea    eax,[ebp-0x48]
 8054268:	89 04 24             	mov    DWORD PTR [esp],eax
 805426b:	e8 e4 fa ff ff       	call   8053d54 <poll_thread_create>
 8054270:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8054273:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8054276:	83 c0 0c             	add    eax,0xc
 8054279:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805427c:	83 c2 10             	add    edx,0x10
 805427f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054283:	89 14 24             	mov    DWORD PTR [esp],edx
 8054286:	e8 aa eb ff ff       	call   8052e35 <__list_add>
 805428b:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 805428f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054292:	01 c0                	add    eax,eax
 8054294:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8054297:	7f 9c                	jg     8054235 <poll_poller_create+0x17c>
 8054299:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805429c:	83 c2 14             	add    edx,0x14
 805429f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80542a2:	89 50 14             	mov    DWORD PTR [eax+0x14],edx
 80542a5:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80542a8:	83 c2 14             	add    edx,0x14
 80542ab:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80542ae:	89 50 18             	mov    DWORD PTR [eax+0x18],edx
 80542b1:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 80542b8:	eb 5a                	jmp    8054314 <poll_poller_create+0x25b>
 80542ba:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80542bd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80542c1:	c7 44 24 04 ab 65 05 	mov    DWORD PTR [esp+0x4],0x80565ab
 80542c8:	08 
 80542c9:	8d 45 a4             	lea    eax,[ebp-0x5c]
 80542cc:	89 04 24             	mov    DWORD PTR [esp],eax
 80542cf:	e8 e4 4a ff ff       	call   8048db8 <sprintf@plt>
 80542d4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80542d7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80542db:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80542de:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80542e2:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 80542e9:	00 
 80542ea:	8d 45 a4             	lea    eax,[ebp-0x5c]
 80542ed:	89 04 24             	mov    DWORD PTR [esp],eax
 80542f0:	e8 5f fa ff ff       	call   8053d54 <poll_thread_create>
 80542f5:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80542f8:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80542fb:	83 c0 14             	add    eax,0x14
 80542fe:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8054301:	83 c2 10             	add    edx,0x10
 8054304:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054308:	89 14 24             	mov    DWORD PTR [esp],edx
 805430b:	e8 25 eb ff ff       	call   8052e35 <__list_add>
 8054310:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 8054314:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8054317:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 805431a:	7c 9e                	jl     80542ba <poll_poller_create+0x201>
 805431c:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8054323:	00 
 8054324:	c7 44 24 08 36 3d 05 	mov    DWORD PTR [esp+0x8],0x8053d36
 805432b:	08 
 805432c:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8054333:	00 
 8054334:	8d 45 e0             	lea    eax,[ebp-0x20]
 8054337:	89 04 24             	mov    DWORD PTR [esp],eax
 805433a:	e8 49 4e ff ff       	call   8049188 <pthread_create@plt>
 805433f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8054342:	83 c4 74             	add    esp,0x74
 8054345:	5f                   	pop    edi
 8054346:	5d                   	pop    ebp
 8054347:	c3                   	ret

08054348 <tvcmp>:
 8054348:	55                   	push   ebp
 8054349:	89 e5                	mov    ebp,esp
 805434b:	83 ec 04             	sub    esp,0x4
 805434e:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8054351:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054354:	39 c2                	cmp    edx,eax
 8054356:	7e 09                	jle    8054361 <tvcmp+0x19>
 8054358:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 805435f:	eb 40                	jmp    80543a1 <tvcmp+0x59>
 8054361:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8054364:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054367:	39 c2                	cmp    edx,eax
 8054369:	7d 09                	jge    8054374 <tvcmp+0x2c>
 805436b:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [ebp-0x4],0xffffffff
 8054372:	eb 2d                	jmp    80543a1 <tvcmp+0x59>
 8054374:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8054377:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 805437a:	39 c2                	cmp    edx,eax
 805437c:	7e 09                	jle    8054387 <tvcmp+0x3f>
 805437e:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 8054385:	eb 1a                	jmp    80543a1 <tvcmp+0x59>
 8054387:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 805438a:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 805438d:	39 c2                	cmp    edx,eax
 805438f:	7d 09                	jge    805439a <tvcmp+0x52>
 8054391:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [ebp-0x4],0xffffffff
 8054398:	eb 07                	jmp    80543a1 <tvcmp+0x59>
 805439a:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 80543a1:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80543a4:	c9                   	leave
 80543a5:	c3                   	ret

080543a6 <tvsub>:
 80543a6:	55                   	push   ebp
 80543a7:	89 e5                	mov    ebp,esp
 80543a9:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 80543ac:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80543af:	29 c2                	sub    edx,eax
 80543b1:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80543b4:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 80543b7:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80543ba:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80543bd:	85 c0                	test   eax,eax
 80543bf:	79 1b                	jns    80543dc <tvsub+0x36>
 80543c1:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80543c4:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80543c7:	8d 90 40 42 0f 00    	lea    edx,[eax+0xf4240]
 80543cd:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80543d0:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 80543d3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80543d6:	83 e8 01             	sub    eax,0x1
 80543d9:	89 45 08             	mov    DWORD PTR [ebp+0x8],eax
 80543dc:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 80543df:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80543e2:	29 c2                	sub    edx,eax
 80543e4:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80543e7:	89 10                	mov    DWORD PTR [eax],edx
 80543e9:	5d                   	pop    ebp
 80543ea:	c3                   	ret

080543eb <insert_timer>:
 80543eb:	55                   	push   ebp
 80543ec:	89 e5                	mov    ebp,esp
 80543ee:	83 ec 28             	sub    esp,0x28
 80543f1:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 80543f8:	e8 4b 4d ff ff       	call   8049148 <pthread_mutex_lock@plt>
 80543fd:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 8054402:	85 c0                	test   eax,eax
 8054404:	74 2c                	je     8054432 <insert_timer+0x47>
 8054406:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 805440b:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 805440e:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8054411:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054415:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8054419:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805441c:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 805441f:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8054422:	89 04 24             	mov    DWORD PTR [esp],eax
 8054425:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054429:	e8 1a ff ff ff       	call   8054348 <tvcmp>
 805442e:	85 c0                	test   eax,eax
 8054430:	7f 28                	jg     805445a <insert_timer+0x6f>
 8054432:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 8054437:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 805443a:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 805443d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054440:	a3 a0 78 05 08       	mov    ds:0x80578a0,eax
 8054445:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 805444c:	e8 e7 4b ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8054451:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8054458:	eb 72                	jmp    80544cc <insert_timer+0xe1>
 805445a:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 805445f:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054462:	eb 36                	jmp    805449a <insert_timer+0xaf>
 8054464:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054467:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 805446a:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 805446d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8054470:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054474:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8054478:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805447b:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 805447e:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8054481:	89 04 24             	mov    DWORD PTR [esp],eax
 8054484:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054488:	e8 bb fe ff ff       	call   8054348 <tvcmp>
 805448d:	85 c0                	test   eax,eax
 805448f:	7e 13                	jle    80544a4 <insert_timer+0xb9>
 8054491:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054494:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 8054497:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 805449a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805449d:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 80544a0:	85 c0                	test   eax,eax
 80544a2:	75 c0                	jne    8054464 <insert_timer+0x79>
 80544a4:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80544a7:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 80544aa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80544ad:	89 50 10             	mov    DWORD PTR [eax+0x10],edx
 80544b0:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 80544b3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80544b6:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 80544b9:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 80544c0:	e8 73 4b ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 80544c5:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 80544cc:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80544cf:	c9                   	leave
 80544d0:	c3                   	ret

080544d1 <insert_timer_in_timeout_check>:
 80544d1:	55                   	push   ebp
 80544d2:	89 e5                	mov    ebp,esp
 80544d4:	83 ec 24             	sub    esp,0x24
 80544d7:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 80544dc:	85 c0                	test   eax,eax
 80544de:	74 2c                	je     805450c <insert_timer_in_timeout_check+0x3b>
 80544e0:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 80544e5:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 80544e8:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80544eb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80544ef:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 80544f3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80544f6:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 80544f9:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80544fc:	89 04 24             	mov    DWORD PTR [esp],eax
 80544ff:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054503:	e8 40 fe ff ff       	call   8054348 <tvcmp>
 8054508:	85 c0                	test   eax,eax
 805450a:	7f 1c                	jg     8054528 <insert_timer_in_timeout_check+0x57>
 805450c:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 8054511:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8054514:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 8054517:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805451a:	a3 a0 78 05 08       	mov    ds:0x80578a0,eax
 805451f:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8054526:	eb 66                	jmp    805458e <insert_timer_in_timeout_check+0xbd>
 8054528:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 805452d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054530:	eb 36                	jmp    8054568 <insert_timer_in_timeout_check+0x97>
 8054532:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054535:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 8054538:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 805453b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805453e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054542:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8054546:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054549:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 805454c:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805454f:	89 04 24             	mov    DWORD PTR [esp],eax
 8054552:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054556:	e8 ed fd ff ff       	call   8054348 <tvcmp>
 805455b:	85 c0                	test   eax,eax
 805455d:	7e 13                	jle    8054572 <insert_timer_in_timeout_check+0xa1>
 805455f:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054562:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 8054565:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054568:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805456b:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 805456e:	85 c0                	test   eax,eax
 8054570:	75 c0                	jne    8054532 <insert_timer_in_timeout_check+0x61>
 8054572:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054575:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 8054578:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805457b:	89 50 10             	mov    DWORD PTR [eax+0x10],edx
 805457e:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8054581:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054584:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 8054587:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 805458e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054591:	c9                   	leave
 8054592:	c3                   	ret

08054593 <remove_timer>:
 8054593:	55                   	push   ebp
 8054594:	89 e5                	mov    ebp,esp
 8054596:	83 ec 18             	sub    esp,0x18
 8054599:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 80545a0:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 80545a7:	e8 9c 4b ff ff       	call   8049148 <pthread_mutex_lock@plt>
 80545ac:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 80545b1:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80545b4:	eb 58                	jmp    805460e <remove_timer+0x7b>
 80545b6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80545b9:	8b 00                	mov    eax,DWORD PTR [eax]
 80545bb:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 80545be:	75 3f                	jne    80545ff <remove_timer+0x6c>
 80545c0:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 80545c4:	75 0d                	jne    80545d3 <remove_timer+0x40>
 80545c6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80545c9:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 80545cc:	a3 a0 78 05 08       	mov    ds:0x80578a0,eax
 80545d1:	eb 0c                	jmp    80545df <remove_timer+0x4c>
 80545d3:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80545d6:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 80545d9:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80545dc:	89 50 10             	mov    DWORD PTR [eax+0x10],edx
 80545df:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80545e2:	89 04 24             	mov    DWORD PTR [esp],eax
 80545e5:	e8 be 49 ff ff       	call   8048fa8 <free@plt>
 80545ea:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 80545f1:	e8 42 4a ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 80545f6:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 80545fd:	eb 28                	jmp    8054627 <remove_timer+0x94>
 80545ff:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8054602:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054605:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054608:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 805460b:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805460e:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8054612:	75 a2                	jne    80545b6 <remove_timer+0x23>
 8054614:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 805461b:	e8 18 4a ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8054620:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8054627:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805462a:	c9                   	leave
 805462b:	c3                   	ret

0805462c <add_timer>:
 805462c:	55                   	push   ebp
 805462d:	89 e5                	mov    ebp,esp
 805462f:	83 ec 28             	sub    esp,0x28
 8054632:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8054639:	00 
 805463a:	8d 45 f0             	lea    eax,[ebp-0x10]
 805463d:	89 04 24             	mov    DWORD PTR [esp],eax
 8054640:	e8 53 49 ff ff       	call   8048f98 <gettimeofday@plt>
 8054645:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054648:	3d 40 42 0f 00       	cmp    eax,0xf4240
 805464d:	7f 07                	jg     8054656 <add_timer+0x2a>
 805464f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054652:	85 c0                	test   eax,eax
 8054654:	79 07                	jns    805465d <add_timer+0x31>
 8054656:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 805465d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054660:	8b 00                	mov    eax,DWORD PTR [eax]
 8054662:	8b 10                	mov    edx,DWORD PTR [eax]
 8054664:	c7 45 e8 d3 4d 62 10 	mov    DWORD PTR [ebp-0x18],0x10624dd3
 805466b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805466e:	f7 e2                	mul    edx
 8054670:	89 d0                	mov    eax,edx
 8054672:	c1 e8 06             	shr    eax,0x6
 8054675:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8054678:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805467b:	8b 00                	mov    eax,DWORD PTR [eax]
 805467d:	8b 08                	mov    ecx,DWORD PTR [eax]
 805467f:	c7 45 e8 d3 4d 62 10 	mov    DWORD PTR [ebp-0x18],0x10624dd3
 8054686:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8054689:	f7 e1                	mul    ecx
 805468b:	89 d0                	mov    eax,edx
 805468d:	c1 e8 06             	shr    eax,0x6
 8054690:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8054693:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054696:	01 c0                	add    eax,eax
 8054698:	8d 14 00             	lea    edx,[eax+eax*1]
 805469b:	89 d0                	mov    eax,edx
 805469d:	c1 e0 05             	shl    eax,0x5
 80546a0:	29 d0                	sub    eax,edx
 80546a2:	03 45 ec             	add    eax,DWORD PTR [ebp-0x14]
 80546a5:	c1 e0 03             	shl    eax,0x3
 80546a8:	89 ca                	mov    edx,ecx
 80546aa:	29 c2                	sub    edx,eax
 80546ac:	89 55 ec             	mov    DWORD PTR [ebp-0x14],edx
 80546af:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80546b2:	01 c0                	add    eax,eax
 80546b4:	8d 14 00             	lea    edx,[eax+eax*1]
 80546b7:	89 d0                	mov    eax,edx
 80546b9:	c1 e0 05             	shl    eax,0x5
 80546bc:	29 d0                	sub    eax,edx
 80546be:	03 45 ec             	add    eax,DWORD PTR [ebp-0x14]
 80546c1:	c1 e0 03             	shl    eax,0x3
 80546c4:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80546c7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80546ca:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 80546cd:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80546d0:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80546d3:	3d 40 42 0f 00       	cmp    eax,0xf4240
 80546d8:	7e 0f                	jle    80546e9 <add_timer+0xbd>
 80546da:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80546dd:	2d 40 42 0f 00       	sub    eax,0xf4240
 80546e2:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80546e5:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 80546e9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80546ec:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 80546ef:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80546f2:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 80546f5:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80546f8:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80546fb:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 80546fe:	89 51 08             	mov    DWORD PTR [ecx+0x8],edx
 8054701:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054704:	89 04 24             	mov    DWORD PTR [esp],eax
 8054707:	e8 df fc ff ff       	call   80543eb <insert_timer>
 805470c:	c9                   	leave
 805470d:	c3                   	ret

0805470e <add_timer_in_timeout_check>:
 805470e:	55                   	push   ebp
 805470f:	89 e5                	mov    ebp,esp
 8054711:	83 ec 28             	sub    esp,0x28
 8054714:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805471b:	00 
 805471c:	8d 45 f0             	lea    eax,[ebp-0x10]
 805471f:	89 04 24             	mov    DWORD PTR [esp],eax
 8054722:	e8 71 48 ff ff       	call   8048f98 <gettimeofday@plt>
 8054727:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805472a:	3d 40 42 0f 00       	cmp    eax,0xf4240
 805472f:	7f 07                	jg     8054738 <add_timer_in_timeout_check+0x2a>
 8054731:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054734:	85 c0                	test   eax,eax
 8054736:	79 07                	jns    805473f <add_timer_in_timeout_check+0x31>
 8054738:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 805473f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054742:	8b 00                	mov    eax,DWORD PTR [eax]
 8054744:	8b 10                	mov    edx,DWORD PTR [eax]
 8054746:	c7 45 e8 d3 4d 62 10 	mov    DWORD PTR [ebp-0x18],0x10624dd3
 805474d:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8054750:	f7 e2                	mul    edx
 8054752:	89 d0                	mov    eax,edx
 8054754:	c1 e8 06             	shr    eax,0x6
 8054757:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805475a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805475d:	8b 00                	mov    eax,DWORD PTR [eax]
 805475f:	8b 08                	mov    ecx,DWORD PTR [eax]
 8054761:	c7 45 e8 d3 4d 62 10 	mov    DWORD PTR [ebp-0x18],0x10624dd3
 8054768:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805476b:	f7 e1                	mul    ecx
 805476d:	89 d0                	mov    eax,edx
 805476f:	c1 e8 06             	shr    eax,0x6
 8054772:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8054775:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054778:	01 c0                	add    eax,eax
 805477a:	8d 14 00             	lea    edx,[eax+eax*1]
 805477d:	89 d0                	mov    eax,edx
 805477f:	c1 e0 05             	shl    eax,0x5
 8054782:	29 d0                	sub    eax,edx
 8054784:	03 45 ec             	add    eax,DWORD PTR [ebp-0x14]
 8054787:	c1 e0 03             	shl    eax,0x3
 805478a:	89 ca                	mov    edx,ecx
 805478c:	29 c2                	sub    edx,eax
 805478e:	89 55 ec             	mov    DWORD PTR [ebp-0x14],edx
 8054791:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054794:	01 c0                	add    eax,eax
 8054796:	8d 14 00             	lea    edx,[eax+eax*1]
 8054799:	89 d0                	mov    eax,edx
 805479b:	c1 e0 05             	shl    eax,0x5
 805479e:	29 d0                	sub    eax,edx
 80547a0:	03 45 ec             	add    eax,DWORD PTR [ebp-0x14]
 80547a3:	c1 e0 03             	shl    eax,0x3
 80547a6:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80547a9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80547ac:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 80547af:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80547b2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80547b5:	3d 40 42 0f 00       	cmp    eax,0xf4240
 80547ba:	7e 0f                	jle    80547cb <add_timer_in_timeout_check+0xbd>
 80547bc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80547bf:	2d 40 42 0f 00       	sub    eax,0xf4240
 80547c4:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80547c7:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 80547cb:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80547ce:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 80547d1:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80547d4:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 80547d7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80547da:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80547dd:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 80547e0:	89 51 08             	mov    DWORD PTR [ecx+0x8],edx
 80547e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80547e6:	89 04 24             	mov    DWORD PTR [esp],eax
 80547e9:	e8 e3 fc ff ff       	call   80544d1 <insert_timer_in_timeout_check>
 80547ee:	c9                   	leave
 80547ef:	c3                   	ret

080547f0 <timer_check_timeout>:
 80547f0:	55                   	push   ebp
 80547f1:	89 e5                	mov    ebp,esp
 80547f3:	53                   	push   ebx
 80547f4:	83 ec 44             	sub    esp,0x44
 80547f7:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 80547fe:	e8 45 49 ff ff       	call   8049148 <pthread_mutex_lock@plt>
 8054803:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805480a:	00 
 805480b:	8d 45 e8             	lea    eax,[ebp-0x18]
 805480e:	89 04 24             	mov    DWORD PTR [esp],eax
 8054811:	e8 82 47 ff ff       	call   8048f98 <gettimeofday@plt>
 8054816:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054819:	3d 40 42 0f 00       	cmp    eax,0xf4240
 805481e:	7f 07                	jg     8054827 <timer_check_timeout+0x37>
 8054820:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054823:	85 c0                	test   eax,eax
 8054825:	79 66                	jns    805488d <timer_check_timeout+0x9d>
 8054827:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 805482e:	eb 5d                	jmp    805488d <timer_check_timeout+0x9d>
 8054830:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 8054835:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8054838:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805483b:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 805483e:	a3 a0 78 05 08       	mov    ds:0x80578a0,eax
 8054843:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054846:	8b 00                	mov    eax,DWORD PTR [eax]
 8054848:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805484b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805484e:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8054851:	8d 50 ff             	lea    edx,[eax-0x1]
 8054854:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054857:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 805485a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805485d:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8054860:	85 c0                	test   eax,eax
 8054862:	74 0d                	je     8054871 <timer_check_timeout+0x81>
 8054864:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054867:	89 04 24             	mov    DWORD PTR [esp],eax
 805486a:	e8 9f fe ff ff       	call   805470e <add_timer_in_timeout_check>
 805486f:	eb 0b                	jmp    805487c <timer_check_timeout+0x8c>
 8054871:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054874:	89 04 24             	mov    DWORD PTR [esp],eax
 8054877:	e8 2c 47 ff ff       	call   8048fa8 <free@plt>
 805487c:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805487f:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 8054882:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8054885:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8054888:	89 04 24             	mov    DWORD PTR [esp],eax
 805488b:	ff d2                	call   edx
 805488d:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 8054892:	85 c0                	test   eax,eax
 8054894:	74 2d                	je     80548c3 <timer_check_timeout+0xd3>
 8054896:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 805489b:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 805489e:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80548a1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80548a5:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 80548a9:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80548ac:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 80548af:	89 04 24             	mov    DWORD PTR [esp],eax
 80548b2:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80548b6:	e8 8d fa ff ff       	call   8054348 <tvcmp>
 80548bb:	85 c0                	test   eax,eax
 80548bd:	0f 89 6d ff ff ff    	jns    8054830 <timer_check_timeout+0x40>
 80548c3:	a1 a0 78 05 08       	mov    eax,ds:0x80578a0
 80548c8:	85 c0                	test   eax,eax
 80548ca:	75 15                	jne    80548e1 <timer_check_timeout+0xf1>
 80548cc:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 80548d3:	e8 60 47 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 80548d8:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 80548df:	eb 7a                	jmp    805495b <timer_check_timeout+0x16b>
 80548e1:	8b 0d a0 78 05 08    	mov    ecx,DWORD PTR ds:0x80578a0
 80548e7:	8d 45 e8             	lea    eax,[ebp-0x18]
 80548ea:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80548ee:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80548f1:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 80548f4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80548f8:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 80548fc:	8b 41 04             	mov    eax,DWORD PTR [ecx+0x4]
 80548ff:	8b 51 08             	mov    edx,DWORD PTR [ecx+0x8]
 8054902:	89 04 24             	mov    DWORD PTR [esp],eax
 8054905:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054909:	e8 98 fa ff ff       	call   80543a6 <tvsub>
 805490e:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 8054911:	89 c8                	mov    eax,ecx
 8054913:	01 c0                	add    eax,eax
 8054915:	8d 14 00             	lea    edx,[eax+eax*1]
 8054918:	89 d0                	mov    eax,edx
 805491a:	c1 e0 05             	shl    eax,0x5
 805491d:	29 d0                	sub    eax,edx
 805491f:	01 c8                	add    eax,ecx
 8054921:	c1 e0 03             	shl    eax,0x3
 8054924:	89 c3                	mov    ebx,eax
 8054926:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 8054929:	c7 45 d4 d3 4d 62 10 	mov    DWORD PTR [ebp-0x2c],0x10624dd3
 8054930:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8054933:	f7 e9                	imul   ecx
 8054935:	c1 fa 06             	sar    edx,0x6
 8054938:	89 c8                	mov    eax,ecx
 805493a:	c1 f8 1f             	sar    eax,0x1f
 805493d:	89 d1                	mov    ecx,edx
 805493f:	29 c1                	sub    ecx,eax
 8054941:	89 c8                	mov    eax,ecx
 8054943:	8d 04 03             	lea    eax,[ebx+eax*1]
 8054946:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8054949:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 8054950:	e8 e3 46 ff ff       	call   8049038 <pthread_mutex_unlock@plt>
 8054955:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8054958:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 805495b:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 805495e:	83 c4 44             	add    esp,0x44
 8054961:	5b                   	pop    ebx
 8054962:	5d                   	pop    ebp
 8054963:	c3                   	ret

08054964 <_create_timer>:
 8054964:	55                   	push   ebp
 8054965:	89 e5                	mov    ebp,esp
 8054967:	83 ec 18             	sub    esp,0x18
 805496a:	c7 04 24 10 00 00 00 	mov    DWORD PTR [esp],0x10
 8054971:	e8 c2 47 ff ff       	call   8049138 <malloc@plt>
 8054976:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054979:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 805497d:	75 09                	jne    8054988 <_create_timer+0x24>
 805497f:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8054986:	eb 29                	jmp    80549b1 <_create_timer+0x4d>
 8054988:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 805498b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805498e:	89 02                	mov    DWORD PTR [edx],eax
 8054990:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8054993:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054996:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8054999:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 805499c:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805499f:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 80549a2:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 80549a5:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80549a8:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 80549ab:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80549ae:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80549b1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80549b4:	c9                   	leave
 80549b5:	c3                   	ret

080549b6 <destroy_timer>:
 80549b6:	55                   	push   ebp
 80549b7:	89 e5                	mov    ebp,esp
 80549b9:	83 ec 08             	sub    esp,0x8
 80549bc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80549bf:	89 04 24             	mov    DWORD PTR [esp],eax
 80549c2:	e8 cc fb ff ff       	call   8054593 <remove_timer>
 80549c7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80549ca:	89 04 24             	mov    DWORD PTR [esp],eax
 80549cd:	e8 d6 45 ff ff       	call   8048fa8 <free@plt>
 80549d2:	c9                   	leave
 80549d3:	c3                   	ret

080549d4 <start_timer>:
 80549d4:	55                   	push   ebp
 80549d5:	89 e5                	mov    ebp,esp
 80549d7:	83 ec 18             	sub    esp,0x18
 80549da:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80549dd:	89 04 24             	mov    DWORD PTR [esp],eax
 80549e0:	e8 ae fb ff ff       	call   8054593 <remove_timer>
 80549e5:	c7 04 24 14 00 00 00 	mov    DWORD PTR [esp],0x14
 80549ec:	e8 47 47 ff ff       	call   8049138 <malloc@plt>
 80549f1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80549f4:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 80549f8:	75 09                	jne    8054a03 <start_timer+0x2f>
 80549fa:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8054a01:	eb 1f                	jmp    8054a22 <start_timer+0x4e>
 8054a03:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8054a06:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054a09:	89 02                	mov    DWORD PTR [edx],eax
 8054a0b:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8054a0e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054a11:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 8054a14:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054a17:	89 04 24             	mov    DWORD PTR [esp],eax
 8054a1a:	e8 0d fc ff ff       	call   805462c <add_timer>
 8054a1f:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8054a22:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054a25:	c9                   	leave
 8054a26:	c3                   	ret

08054a27 <stop_timer>:
 8054a27:	55                   	push   ebp
 8054a28:	89 e5                	mov    ebp,esp
 8054a2a:	83 ec 08             	sub    esp,0x8
 8054a2d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054a30:	89 04 24             	mov    DWORD PTR [esp],eax
 8054a33:	e8 5b fb ff ff       	call   8054593 <remove_timer>
 8054a38:	c9                   	leave
 8054a39:	c3                   	ret

08054a3a <single_shot_call_back>:
 8054a3a:	55                   	push   ebp
 8054a3b:	89 e5                	mov    ebp,esp
 8054a3d:	83 ec 18             	sub    esp,0x18
 8054a40:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054a43:	83 c0 04             	add    eax,0x4
 8054a46:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a48:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054a4b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054a4e:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a50:	89 04 24             	mov    DWORD PTR [esp],eax
 8054a53:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054a56:	ff d0                	call   eax
 8054a58:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054a5b:	83 c0 08             	add    eax,0x8
 8054a5e:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a60:	89 04 24             	mov    DWORD PTR [esp],eax
 8054a63:	e8 4e ff ff ff       	call   80549b6 <destroy_timer>
 8054a68:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054a6b:	89 04 24             	mov    DWORD PTR [esp],eax
 8054a6e:	e8 35 45 ff ff       	call   8048fa8 <free@plt>
 8054a73:	c9                   	leave
 8054a74:	c3                   	ret

08054a75 <single_shot>:
 8054a75:	55                   	push   ebp
 8054a76:	89 e5                	mov    ebp,esp
 8054a78:	83 ec 28             	sub    esp,0x28
 8054a7b:	c7 04 24 0c 00 00 00 	mov    DWORD PTR [esp],0xc
 8054a82:	e8 b1 46 ff ff       	call   8049138 <malloc@plt>
 8054a87:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8054a8a:	c7 44 24 0c b3 65 05 	mov    DWORD PTR [esp+0xc],0x80565b3
 8054a91:	08 
 8054a92:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054a95:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054a99:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054a9c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054aa0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054aa3:	89 04 24             	mov    DWORD PTR [esp],eax
 8054aa6:	e8 b9 fe ff ff       	call   8054964 <_create_timer>
 8054aab:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054aae:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8054ab1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054ab4:	89 02                	mov    DWORD PTR [edx],eax
 8054ab6:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8054ab9:	83 c2 04             	add    edx,0x4
 8054abc:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054abf:	89 02                	mov    DWORD PTR [edx],eax
 8054ac1:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8054ac4:	83 c2 08             	add    edx,0x8
 8054ac7:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054aca:	89 02                	mov    DWORD PTR [edx],eax
 8054acc:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8054ad3:	00 
 8054ad4:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054ad7:	89 04 24             	mov    DWORD PTR [esp],eax
 8054ada:	e8 f5 fe ff ff       	call   80549d4 <start_timer>
 8054adf:	c9                   	leave
 8054ae0:	c3                   	ret

08054ae1 <sigalarm_handler>:
 8054ae1:	55                   	push   ebp
 8054ae2:	89 e5                	mov    ebp,esp
 8054ae4:	83 ec 08             	sub    esp,0x8
 8054ae7:	a1 a8 78 05 08       	mov    eax,ds:0x80578a8
 8054aec:	85 c0                	test   eax,eax
 8054aee:	74 10                	je     8054b00 <sigalarm_handler+0x1f>
 8054af0:	8b 15 a8 78 05 08    	mov    edx,DWORD PTR ds:0x80578a8
 8054af6:	a1 a4 78 05 08       	mov    eax,ds:0x80578a4
 8054afb:	89 04 24             	mov    DWORD PTR [esp],eax
 8054afe:	ff d2                	call   edx
 8054b00:	c7 44 24 04 e1 4a 05 	mov    DWORD PTR [esp+0x4],0x8054ae1
 8054b07:	08 
 8054b08:	c7 04 24 0e 00 00 00 	mov    DWORD PTR [esp],0xe
 8054b0f:	e8 34 43 ff ff       	call   8048e48 <signal@plt>
 8054b14:	c9                   	leave
 8054b15:	c3                   	ret

08054b16 <register_itimer>:
 8054b16:	55                   	push   ebp
 8054b17:	89 e5                	mov    ebp,esp
 8054b19:	83 ec 08             	sub    esp,0x8
 8054b1c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054b1f:	a3 a4 78 05 08       	mov    ds:0x80578a4,eax
 8054b24:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054b27:	a3 a8 78 05 08       	mov    ds:0x80578a8,eax
 8054b2c:	c7 44 24 04 e1 4a 05 	mov    DWORD PTR [esp+0x4],0x8054ae1
 8054b33:	08 
 8054b34:	c7 04 24 0e 00 00 00 	mov    DWORD PTR [esp],0xe
 8054b3b:	e8 08 43 ff ff       	call   8048e48 <signal@plt>
 8054b40:	b8 00 00 00 00       	mov    eax,0x0
 8054b45:	c9                   	leave
 8054b46:	c3                   	ret

08054b47 <start_itimer>:
 8054b47:	55                   	push   ebp
 8054b48:	89 e5                	mov    ebp,esp
 8054b4a:	83 ec 28             	sub    esp,0x28
 8054b4d:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8054b50:	c7 45 ec d3 4d 62 10 	mov    DWORD PTR [ebp-0x14],0x10624dd3
 8054b57:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054b5a:	f7 e9                	imul   ecx
 8054b5c:	c1 fa 06             	sar    edx,0x6
 8054b5f:	89 c8                	mov    eax,ecx
 8054b61:	c1 f8 1f             	sar    eax,0x1f
 8054b64:	89 d1                	mov    ecx,edx
 8054b66:	29 c1                	sub    ecx,eax
 8054b68:	89 c8                	mov    eax,ecx
 8054b6a:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8054b6d:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8054b70:	89 c8                	mov    eax,ecx
 8054b72:	01 c0                	add    eax,eax
 8054b74:	8d 14 00             	lea    edx,[eax+eax*1]
 8054b77:	89 d0                	mov    eax,edx
 8054b79:	c1 e0 05             	shl    eax,0x5
 8054b7c:	29 d0                	sub    eax,edx
 8054b7e:	01 c8                	add    eax,ecx
 8054b80:	c1 e0 03             	shl    eax,0x3
 8054b83:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8054b86:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8054b89:	c7 45 ec d3 4d 62 10 	mov    DWORD PTR [ebp-0x14],0x10624dd3
 8054b90:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054b93:	f7 e9                	imul   ecx
 8054b95:	c1 fa 06             	sar    edx,0x6
 8054b98:	89 c8                	mov    eax,ecx
 8054b9a:	c1 f8 1f             	sar    eax,0x1f
 8054b9d:	89 d1                	mov    ecx,edx
 8054b9f:	29 c1                	sub    ecx,eax
 8054ba1:	89 c8                	mov    eax,ecx
 8054ba3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8054ba6:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8054ba9:	89 c8                	mov    eax,ecx
 8054bab:	01 c0                	add    eax,eax
 8054bad:	8d 14 00             	lea    edx,[eax+eax*1]
 8054bb0:	89 d0                	mov    eax,edx
 8054bb2:	c1 e0 05             	shl    eax,0x5
 8054bb5:	29 d0                	sub    eax,edx
 8054bb7:	01 c8                	add    eax,ecx
 8054bb9:	c1 e0 03             	shl    eax,0x3
 8054bbc:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054bbf:	c7 44 24 04 e1 4a 05 	mov    DWORD PTR [esp+0x4],0x8054ae1
 8054bc6:	08 
 8054bc7:	c7 04 24 0e 00 00 00 	mov    DWORD PTR [esp],0xe
 8054bce:	e8 75 42 ff ff       	call   8048e48 <signal@plt>
 8054bd3:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 8054bda:	00 
 8054bdb:	8d 45 f0             	lea    eax,[ebp-0x10]
 8054bde:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054be2:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8054be9:	e8 3a 43 ff ff       	call   8048f28 <setitimer@plt>
 8054bee:	c9                   	leave
 8054bef:	c3                   	ret

08054bf0 <stop_itimer>:
 8054bf0:	55                   	push   ebp
 8054bf1:	89 e5                	mov    ebp,esp
 8054bf3:	83 ec 28             	sub    esp,0x28
 8054bf6:	8d 45 f0             	lea    eax,[ebp-0x10]
 8054bf9:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 8054bff:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 8054c06:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 8054c0d:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 8054c14:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 8054c1b:	00 
 8054c1c:	8d 45 f0             	lea    eax,[ebp-0x10]
 8054c1f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054c23:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8054c2a:	e8 f9 42 ff ff       	call   8048f28 <setitimer@plt>
 8054c2f:	c9                   	leave
 8054c30:	c3                   	ret

08054c31 <pthread_timer_init>:
 8054c31:	55                   	push   ebp
 8054c32:	89 e5                	mov    ebp,esp
 8054c34:	83 ec 08             	sub    esp,0x8
 8054c37:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8054c3e:	00 
 8054c3f:	c7 04 24 b0 78 05 08 	mov    DWORD PTR [esp],0x80578b0
 8054c46:	e8 9d 44 ff ff       	call   80490e8 <pthread_mutex_init@plt>
 8054c4b:	c9                   	leave
 8054c4c:	c3                   	ret
 8054c4d:	90                   	nop
 8054c4e:	90                   	nop
 8054c4f:	90                   	nop

08054c50 <_logger>:
 8054c50:	55                   	push   ebp
 8054c51:	89 e5                	mov    ebp,esp
 8054c53:	81 ec 28 04 00 00    	sub    esp,0x428
 8054c59:	a1 7c 78 05 08       	mov    eax,ds:0x805787c
 8054c5e:	39 45 08             	cmp    DWORD PTR [ebp+0x8],eax
 8054c61:	7f 68                	jg     8054ccb <_logger+0x7b>
 8054c63:	e8 40 41 ff ff       	call   8048da8 <__errno_location@plt>
 8054c68:	8b 00                	mov    eax,DWORD PTR [eax]
 8054c6a:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054c6d:	8d 45 10             	lea    eax,[ebp+0x10]
 8054c70:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8054c73:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054c76:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8054c7a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054c7d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054c81:	c7 44 24 04 ff 03 00 	mov    DWORD PTR [esp+0x4],0x3ff
 8054c88:	00 
 8054c89:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 8054c8f:	89 04 24             	mov    DWORD PTR [esp],eax
 8054c92:	e8 e1 41 ff ff       	call   8048e78 <vsnprintf@plt>
 8054c97:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8054c9a:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8054c9e:	7e 1f                	jle    8054cbf <_logger+0x6f>
 8054ca0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8054ca3:	8b 15 78 78 05 08    	mov    edx,DWORD PTR ds:0x8057878
 8054ca9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054cad:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 8054cb3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054cb7:	89 14 24             	mov    DWORD PTR [esp],edx
 8054cba:	e8 f9 41 ff ff       	call   8048eb8 <write@plt>
 8054cbf:	e8 e4 40 ff ff       	call   8048da8 <__errno_location@plt>
 8054cc4:	89 c2                	mov    edx,eax
 8054cc6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054cc9:	89 02                	mov    DWORD PTR [edx],eax
 8054ccb:	c9                   	leave
 8054ccc:	c3                   	ret
 8054ccd:	90                   	nop
 8054cce:	90                   	nop
 8054ccf:	90                   	nop

08054cd0 <setnonblock>:
 8054cd0:	55                   	push   ebp
 8054cd1:	89 e5                	mov    ebp,esp
 8054cd3:	83 ec 28             	sub    esp,0x28
 8054cd6:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 8054cdd:	00 
 8054cde:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 8054ce5:	00 
 8054ce6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054ce9:	89 04 24             	mov    DWORD PTR [esp],eax
 8054cec:	e8 e7 44 ff ff       	call   80491d8 <fcntl@plt>
 8054cf1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8054cf4:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8054cf8:	79 09                	jns    8054d03 <setnonblock+0x33>
 8054cfa:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8054d01:	eb 31                	jmp    8054d34 <setnonblock+0x64>
 8054d03:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8054d06:	80 cc 08             	or     ah,0x8
 8054d09:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054d0d:	c7 44 24 04 04 00 00 	mov    DWORD PTR [esp+0x4],0x4
 8054d14:	00 
 8054d15:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054d18:	89 04 24             	mov    DWORD PTR [esp],eax
 8054d1b:	e8 b8 44 ff ff       	call   80491d8 <fcntl@plt>
 8054d20:	85 c0                	test   eax,eax
 8054d22:	79 09                	jns    8054d2d <setnonblock+0x5d>
 8054d24:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8054d2b:	eb 07                	jmp    8054d34 <setnonblock+0x64>
 8054d2d:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8054d34:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054d37:	c9                   	leave
 8054d38:	c3                   	ret
 8054d39:	90                   	nop
 8054d3a:	90                   	nop
 8054d3b:	90                   	nop
 8054d3c:	90                   	nop
 8054d3d:	90                   	nop
 8054d3e:	90                   	nop
 8054d3f:	90                   	nop

08054d40 <__libc_csu_fini>:
 8054d40:	55                   	push   ebp
 8054d41:	89 e5                	mov    ebp,esp
 8054d43:	5d                   	pop    ebp
 8054d44:	c3                   	ret
 8054d45:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8054d49:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

08054d50 <__libc_csu_init>:
 8054d50:	55                   	push   ebp
 8054d51:	89 e5                	mov    ebp,esp
 8054d53:	57                   	push   edi
 8054d54:	56                   	push   esi
 8054d55:	53                   	push   ebx
 8054d56:	e8 5e 00 00 00       	call   8054db9 <__i686.get_pc_thunk.bx>
 8054d5b:	81 c3 c9 29 00 00    	add    ebx,0x29c9
 8054d61:	83 ec 1c             	sub    esp,0x1c
 8054d64:	e8 17 40 ff ff       	call   8048d80 <_init>
 8054d69:	8d 83 10 ff ff ff    	lea    eax,[ebx-0xf0]
 8054d6f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8054d72:	8d 83 10 ff ff ff    	lea    eax,[ebx-0xf0]
 8054d78:	29 45 f0             	sub    DWORD PTR [ebp-0x10],eax
 8054d7b:	c1 7d f0 02          	sar    DWORD PTR [ebp-0x10],0x2
 8054d7f:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8054d82:	85 d2                	test   edx,edx
 8054d84:	74 2b                	je     8054db1 <__libc_csu_init+0x61>
 8054d86:	31 ff                	xor    edi,edi
 8054d88:	89 c6                	mov    esi,eax
 8054d8a:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
 8054d90:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054d93:	83 c7 01             	add    edi,0x1
 8054d96:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054d9a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054d9d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054da1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054da4:	89 04 24             	mov    DWORD PTR [esp],eax
 8054da7:	ff 16                	call   DWORD PTR [esi]
 8054da9:	83 c6 04             	add    esi,0x4
 8054dac:	39 7d f0             	cmp    DWORD PTR [ebp-0x10],edi
 8054daf:	75 df                	jne    8054d90 <__libc_csu_init+0x40>
 8054db1:	83 c4 1c             	add    esp,0x1c
 8054db4:	5b                   	pop    ebx
 8054db5:	5e                   	pop    esi
 8054db6:	5f                   	pop    edi
 8054db7:	5d                   	pop    ebp
 8054db8:	c3                   	ret

08054db9 <__i686.get_pc_thunk.bx>:
 8054db9:	8b 1c 24             	mov    ebx,DWORD PTR [esp]
 8054dbc:	c3                   	ret
 8054dbd:	90                   	nop
 8054dbe:	90                   	nop
 8054dbf:	90                   	nop

08054dc0 <__do_global_ctors_aux>:
 8054dc0:	55                   	push   ebp
 8054dc1:	89 e5                	mov    ebp,esp
 8054dc3:	53                   	push   ebx
 8054dc4:	bb 34 76 05 08       	mov    ebx,0x8057634
 8054dc9:	83 ec 04             	sub    esp,0x4
 8054dcc:	a1 34 76 05 08       	mov    eax,ds:0x8057634
 8054dd1:	83 f8 ff             	cmp    eax,0xffffffff
 8054dd4:	74 0c                	je     8054de2 <__do_global_ctors_aux+0x22>
 8054dd6:	83 eb 04             	sub    ebx,0x4
 8054dd9:	ff d0                	call   eax
 8054ddb:	8b 03                	mov    eax,DWORD PTR [ebx]
 8054ddd:	83 f8 ff             	cmp    eax,0xffffffff
 8054de0:	75 f4                	jne    8054dd6 <__do_global_ctors_aux+0x16>
 8054de2:	83 c4 04             	add    esp,0x4
 8054de5:	5b                   	pop    ebx
 8054de6:	5d                   	pop    ebp
 8054de7:	c3                   	ret

Disassembly of section .fini:

08054de8 <_fini>:
 8054de8:	55                   	push   ebp
 8054de9:	89 e5                	mov    ebp,esp
 8054deb:	53                   	push   ebx
 8054dec:	83 ec 04             	sub    esp,0x4
 8054def:	e8 00 00 00 00       	call   8054df4 <_fini+0xc>
 8054df4:	5b                   	pop    ebx
 8054df5:	81 c3 30 29 00 00    	add    ebx,0x2930
 8054dfb:	e8 d0 44 ff ff       	call   80492d0 <__do_global_dtors_aux>
 8054e00:	59                   	pop    ecx
 8054e01:	5b                   	pop    ebx
 8054e02:	c9                   	leave
 8054e03:	c3                   	ret
