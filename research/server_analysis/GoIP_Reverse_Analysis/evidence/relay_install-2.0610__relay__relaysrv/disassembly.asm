
goip_reverse/inputs/relay_install-2.0610__relay__relaysrv:     file format elf32-i386


Disassembly of section .init:

08048d1c <_init>:
 8048d1c:	55                   	push   ebp
 8048d1d:	89 e5                	mov    ebp,esp
 8048d1f:	83 ec 08             	sub    esp,0x8
 8048d22:	e8 ed 04 00 00       	call   8049214 <call_gmon_start>
 8048d27:	e8 74 05 00 00       	call   80492a0 <frame_dummy>
 8048d2c:	e8 9f a4 00 00       	call   80531d0 <__do_global_ctors_aux>
 8048d31:	c9                   	leave
 8048d32:	c3                   	ret

Disassembly of section .plt:

08048d34 <.plt>:
 8048d34:	ff 35 98 59 05 08    	push   DWORD PTR ds:0x8055998
 8048d3a:	ff 25 9c 59 05 08    	jmp    DWORD PTR ds:0x805599c
 8048d40:	00 00                	add    BYTE PTR [eax],al
	...

08048d44 <__errno_location@plt>:
 8048d44:	ff 25 a0 59 05 08    	jmp    DWORD PTR ds:0x80559a0
 8048d4a:	68 00 00 00 00       	push   0x0
 8048d4f:	e9 e0 ff ff ff       	jmp    8048d34 <.plt>

08048d54 <sprintf@plt>:
 8048d54:	ff 25 a4 59 05 08    	jmp    DWORD PTR ds:0x80559a4
 8048d5a:	68 08 00 00 00       	push   0x8
 8048d5f:	e9 d0 ff ff ff       	jmp    8048d34 <.plt>

08048d64 <open@plt>:
 8048d64:	ff 25 a8 59 05 08    	jmp    DWORD PTR ds:0x80559a8
 8048d6a:	68 10 00 00 00       	push   0x10
 8048d6f:	e9 c0 ff ff ff       	jmp    8048d34 <.plt>

08048d74 <connect@plt>:
 8048d74:	ff 25 ac 59 05 08    	jmp    DWORD PTR ds:0x80559ac
 8048d7a:	68 18 00 00 00       	push   0x18
 8048d7f:	e9 b0 ff ff ff       	jmp    8048d34 <.plt>

08048d84 <getpid@plt>:
 8048d84:	ff 25 b0 59 05 08    	jmp    DWORD PTR ds:0x80559b0
 8048d8a:	68 20 00 00 00       	push   0x20
 8048d8f:	e9 a0 ff ff ff       	jmp    8048d34 <.plt>

08048d94 <getsockname@plt>:
 8048d94:	ff 25 b4 59 05 08    	jmp    DWORD PTR ds:0x80559b4
 8048d9a:	68 28 00 00 00       	push   0x28
 8048d9f:	e9 90 ff ff ff       	jmp    8048d34 <.plt>

08048da4 <daemon@plt>:
 8048da4:	ff 25 b8 59 05 08    	jmp    DWORD PTR ds:0x80559b8
 8048daa:	68 30 00 00 00       	push   0x30
 8048daf:	e9 80 ff ff ff       	jmp    8048d34 <.plt>

08048db4 <qsort@plt>:
 8048db4:	ff 25 bc 59 05 08    	jmp    DWORD PTR ds:0x80559bc
 8048dba:	68 38 00 00 00       	push   0x38
 8048dbf:	e9 70 ff ff ff       	jmp    8048d34 <.plt>

08048dc4 <inet_ntoa@plt>:
 8048dc4:	ff 25 c0 59 05 08    	jmp    DWORD PTR ds:0x80559c0
 8048dca:	68 40 00 00 00       	push   0x40
 8048dcf:	e9 60 ff ff ff       	jmp    8048d34 <.plt>

08048dd4 <random@plt>:
 8048dd4:	ff 25 c4 59 05 08    	jmp    DWORD PTR ds:0x80559c4
 8048dda:	68 48 00 00 00       	push   0x48
 8048ddf:	e9 50 ff ff ff       	jmp    8048d34 <.plt>

08048de4 <signal@plt>:
 8048de4:	ff 25 c8 59 05 08    	jmp    DWORD PTR ds:0x80559c8
 8048dea:	68 50 00 00 00       	push   0x50
 8048def:	e9 40 ff ff ff       	jmp    8048d34 <.plt>

08048df4 <__gmon_start__@plt>:
 8048df4:	ff 25 cc 59 05 08    	jmp    DWORD PTR ds:0x80559cc
 8048dfa:	68 58 00 00 00       	push   0x58
 8048dff:	e9 30 ff ff ff       	jmp    8048d34 <.plt>

08048e04 <strchr@plt>:
 8048e04:	ff 25 d0 59 05 08    	jmp    DWORD PTR ds:0x80559d0
 8048e0a:	68 60 00 00 00       	push   0x60
 8048e0f:	e9 20 ff ff ff       	jmp    8048d34 <.plt>

08048e14 <vsnprintf@plt>:
 8048e14:	ff 25 d4 59 05 08    	jmp    DWORD PTR ds:0x80559d4
 8048e1a:	68 68 00 00 00       	push   0x68
 8048e1f:	e9 10 ff ff ff       	jmp    8048d34 <.plt>

08048e24 <recv@plt>:
 8048e24:	ff 25 d8 59 05 08    	jmp    DWORD PTR ds:0x80559d8
 8048e2a:	68 70 00 00 00       	push   0x70
 8048e2f:	e9 00 ff ff ff       	jmp    8048d34 <.plt>

08048e34 <getenv@plt>:
 8048e34:	ff 25 dc 59 05 08    	jmp    DWORD PTR ds:0x80559dc
 8048e3a:	68 78 00 00 00       	push   0x78
 8048e3f:	e9 f0 fe ff ff       	jmp    8048d34 <.plt>

08048e44 <strncpy@plt>:
 8048e44:	ff 25 e0 59 05 08    	jmp    DWORD PTR ds:0x80559e0
 8048e4a:	68 80 00 00 00       	push   0x80
 8048e4f:	e9 e0 fe ff ff       	jmp    8048d34 <.plt>

08048e54 <write@plt>:
 8048e54:	ff 25 e4 59 05 08    	jmp    DWORD PTR ds:0x80559e4
 8048e5a:	68 88 00 00 00       	push   0x88
 8048e5f:	e9 d0 fe ff ff       	jmp    8048d34 <.plt>

08048e64 <sendto@plt>:
 8048e64:	ff 25 e8 59 05 08    	jmp    DWORD PTR ds:0x80559e8
 8048e6a:	68 90 00 00 00       	push   0x90
 8048e6f:	e9 c0 fe ff ff       	jmp    8048d34 <.plt>

08048e74 <listen@plt>:
 8048e74:	ff 25 ec 59 05 08    	jmp    DWORD PTR ds:0x80559ec
 8048e7a:	68 98 00 00 00       	push   0x98
 8048e7f:	e9 b0 fe ff ff       	jmp    8048d34 <.plt>

08048e84 <dlclose@plt>:
 8048e84:	ff 25 f0 59 05 08    	jmp    DWORD PTR ds:0x80559f0
 8048e8a:	68 a0 00 00 00       	push   0xa0
 8048e8f:	e9 a0 fe ff ff       	jmp    8048d34 <.plt>

08048e94 <fgets@plt>:
 8048e94:	ff 25 f4 59 05 08    	jmp    DWORD PTR ds:0x80559f4
 8048e9a:	68 a8 00 00 00       	push   0xa8
 8048e9f:	e9 90 fe ff ff       	jmp    8048d34 <.plt>

08048ea4 <sched_setscheduler@plt>:
 8048ea4:	ff 25 f8 59 05 08    	jmp    DWORD PTR ds:0x80559f8
 8048eaa:	68 b0 00 00 00       	push   0xb0
 8048eaf:	e9 80 fe ff ff       	jmp    8048d34 <.plt>

08048eb4 <memset@plt>:
 8048eb4:	ff 25 fc 59 05 08    	jmp    DWORD PTR ds:0x80559fc
 8048eba:	68 b8 00 00 00       	push   0xb8
 8048ebf:	e9 70 fe ff ff       	jmp    8048d34 <.plt>

08048ec4 <__libc_start_main@plt>:
 8048ec4:	ff 25 00 5a 05 08    	jmp    DWORD PTR ds:0x8055a00
 8048eca:	68 c0 00 00 00       	push   0xc0
 8048ecf:	e9 60 fe ff ff       	jmp    8048d34 <.plt>

08048ed4 <ntohl@plt>:
 8048ed4:	ff 25 04 5a 05 08    	jmp    DWORD PTR ds:0x8055a04
 8048eda:	68 c8 00 00 00       	push   0xc8
 8048edf:	e9 50 fe ff ff       	jmp    8048d34 <.plt>

08048ee4 <htons@plt>:
 8048ee4:	ff 25 08 5a 05 08    	jmp    DWORD PTR ds:0x8055a08
 8048eea:	68 d0 00 00 00       	push   0xd0
 8048eef:	e9 40 fe ff ff       	jmp    8048d34 <.plt>

08048ef4 <__assert_fail@plt>:
 8048ef4:	ff 25 0c 5a 05 08    	jmp    DWORD PTR ds:0x8055a0c
 8048efa:	68 d8 00 00 00       	push   0xd8
 8048eff:	e9 30 fe ff ff       	jmp    8048d34 <.plt>

08048f04 <read@plt>:
 8048f04:	ff 25 10 5a 05 08    	jmp    DWORD PTR ds:0x8055a10
 8048f0a:	68 e0 00 00 00       	push   0xe0
 8048f0f:	e9 20 fe ff ff       	jmp    8048d34 <.plt>

08048f14 <gettimeofday@plt>:
 8048f14:	ff 25 14 5a 05 08    	jmp    DWORD PTR ds:0x8055a14
 8048f1a:	68 e8 00 00 00       	push   0xe8
 8048f1f:	e9 10 fe ff ff       	jmp    8048d34 <.plt>

08048f24 <free@plt>:
 8048f24:	ff 25 18 5a 05 08    	jmp    DWORD PTR ds:0x8055a18
 8048f2a:	68 f0 00 00 00       	push   0xf0
 8048f2f:	e9 00 fe ff ff       	jmp    8048d34 <.plt>

08048f34 <dlsym@plt>:
 8048f34:	ff 25 1c 5a 05 08    	jmp    DWORD PTR ds:0x8055a1c
 8048f3a:	68 f8 00 00 00       	push   0xf8
 8048f3f:	e9 f0 fd ff ff       	jmp    8048d34 <.plt>

08048f44 <accept@plt>:
 8048f44:	ff 25 20 5a 05 08    	jmp    DWORD PTR ds:0x8055a20
 8048f4a:	68 00 01 00 00       	push   0x100
 8048f4f:	e9 e0 fd ff ff       	jmp    8048d34 <.plt>

08048f54 <ioctl@plt>:
 8048f54:	ff 25 24 5a 05 08    	jmp    DWORD PTR ds:0x8055a24
 8048f5a:	68 08 01 00 00       	push   0x108
 8048f5f:	e9 d0 fd ff ff       	jmp    8048d34 <.plt>

08048f64 <socket@plt>:
 8048f64:	ff 25 28 5a 05 08    	jmp    DWORD PTR ds:0x8055a28
 8048f6a:	68 10 01 00 00       	push   0x110
 8048f6f:	e9 c0 fd ff ff       	jmp    8048d34 <.plt>

08048f74 <dup2@plt>:
 8048f74:	ff 25 2c 5a 05 08    	jmp    DWORD PTR ds:0x8055a2c
 8048f7a:	68 18 01 00 00       	push   0x118
 8048f7f:	e9 b0 fd ff ff       	jmp    8048d34 <.plt>

08048f84 <getrlimit@plt>:
 8048f84:	ff 25 30 5a 05 08    	jmp    DWORD PTR ds:0x8055a30
 8048f8a:	68 20 01 00 00       	push   0x120
 8048f8f:	e9 a0 fd ff ff       	jmp    8048d34 <.plt>

08048f94 <__ctype_b_loc@plt>:
 8048f94:	ff 25 34 5a 05 08    	jmp    DWORD PTR ds:0x8055a34
 8048f9a:	68 28 01 00 00       	push   0x128
 8048f9f:	e9 90 fd ff ff       	jmp    8048d34 <.plt>

08048fa4 <inet_aton@plt>:
 8048fa4:	ff 25 38 5a 05 08    	jmp    DWORD PTR ds:0x8055a38
 8048faa:	68 30 01 00 00       	push   0x130
 8048faf:	e9 80 fd ff ff       	jmp    8048d34 <.plt>

08048fb4 <pthread_mutex_unlock@plt>:
 8048fb4:	ff 25 3c 5a 05 08    	jmp    DWORD PTR ds:0x8055a3c
 8048fba:	68 38 01 00 00       	push   0x138
 8048fbf:	e9 70 fd ff ff       	jmp    8048d34 <.plt>

08048fc4 <fclose@plt>:
 8048fc4:	ff 25 40 5a 05 08    	jmp    DWORD PTR ds:0x8055a40
 8048fca:	68 40 01 00 00       	push   0x140
 8048fcf:	e9 60 fd ff ff       	jmp    8048d34 <.plt>

08048fd4 <ntohs@plt>:
 8048fd4:	ff 25 44 5a 05 08    	jmp    DWORD PTR ds:0x8055a44
 8048fda:	68 48 01 00 00       	push   0x148
 8048fdf:	e9 50 fd ff ff       	jmp    8048d34 <.plt>

08048fe4 <memcpy@plt>:
 8048fe4:	ff 25 48 5a 05 08    	jmp    DWORD PTR ds:0x8055a48
 8048fea:	68 50 01 00 00       	push   0x150
 8048fef:	e9 40 fd ff ff       	jmp    8048d34 <.plt>

08048ff4 <strtoul@plt>:
 8048ff4:	ff 25 4c 5a 05 08    	jmp    DWORD PTR ds:0x8055a4c
 8048ffa:	68 58 01 00 00       	push   0x158
 8048fff:	e9 30 fd ff ff       	jmp    8048d34 <.plt>

08049004 <fopen@plt>:
 8049004:	ff 25 50 5a 05 08    	jmp    DWORD PTR ds:0x8055a50
 804900a:	68 60 01 00 00       	push   0x160
 804900f:	e9 20 fd ff ff       	jmp    8048d34 <.plt>

08049014 <waitpid@plt>:
 8049014:	ff 25 54 5a 05 08    	jmp    DWORD PTR ds:0x8055a54
 804901a:	68 68 01 00 00       	push   0x168
 804901f:	e9 10 fd ff ff       	jmp    8048d34 <.plt>

08049024 <dlopen@plt>:
 8049024:	ff 25 58 5a 05 08    	jmp    DWORD PTR ds:0x8055a58
 804902a:	68 70 01 00 00       	push   0x170
 804902f:	e9 00 fd ff ff       	jmp    8048d34 <.plt>

08049034 <bind@plt>:
 8049034:	ff 25 5c 5a 05 08    	jmp    DWORD PTR ds:0x8055a5c
 804903a:	68 78 01 00 00       	push   0x178
 804903f:	e9 f0 fc ff ff       	jmp    8048d34 <.plt>

08049044 <atoi@plt>:
 8049044:	ff 25 60 5a 05 08    	jmp    DWORD PTR ds:0x8055a60
 804904a:	68 80 01 00 00       	push   0x180
 804904f:	e9 e0 fc ff ff       	jmp    8048d34 <.plt>

08049054 <pthread_mutex_init@plt>:
 8049054:	ff 25 64 5a 05 08    	jmp    DWORD PTR ds:0x8055a64
 804905a:	68 88 01 00 00       	push   0x188
 804905f:	e9 d0 fc ff ff       	jmp    8048d34 <.plt>

08049064 <close@plt>:
 8049064:	ff 25 68 5a 05 08    	jmp    DWORD PTR ds:0x8055a68
 804906a:	68 90 01 00 00       	push   0x190
 804906f:	e9 c0 fc ff ff       	jmp    8048d34 <.plt>

08049074 <fwrite@plt>:
 8049074:	ff 25 6c 5a 05 08    	jmp    DWORD PTR ds:0x8055a6c
 804907a:	68 98 01 00 00       	push   0x198
 804907f:	e9 b0 fc ff ff       	jmp    8048d34 <.plt>

08049084 <fprintf@plt>:
 8049084:	ff 25 70 5a 05 08    	jmp    DWORD PTR ds:0x8055a70
 804908a:	68 a0 01 00 00       	push   0x1a0
 804908f:	e9 a0 fc ff ff       	jmp    8048d34 <.plt>

08049094 <time@plt>:
 8049094:	ff 25 74 5a 05 08    	jmp    DWORD PTR ds:0x8055a74
 804909a:	68 a8 01 00 00       	push   0x1a8
 804909f:	e9 90 fc ff ff       	jmp    8048d34 <.plt>

080490a4 <malloc@plt>:
 80490a4:	ff 25 78 5a 05 08    	jmp    DWORD PTR ds:0x8055a78
 80490aa:	68 b0 01 00 00       	push   0x1b0
 80490af:	e9 80 fc ff ff       	jmp    8048d34 <.plt>

080490b4 <pthread_mutex_lock@plt>:
 80490b4:	ff 25 7c 5a 05 08    	jmp    DWORD PTR ds:0x8055a7c
 80490ba:	68 b8 01 00 00       	push   0x1b8
 80490bf:	e9 70 fc ff ff       	jmp    8048d34 <.plt>

080490c4 <setrlimit@plt>:
 80490c4:	ff 25 80 5a 05 08    	jmp    DWORD PTR ds:0x8055a80
 80490ca:	68 c0 01 00 00       	push   0x1c0
 80490cf:	e9 60 fc ff ff       	jmp    8048d34 <.plt>

080490d4 <dlerror@plt>:
 80490d4:	ff 25 84 5a 05 08    	jmp    DWORD PTR ds:0x8055a84
 80490da:	68 c8 01 00 00       	push   0x1c8
 80490df:	e9 50 fc ff ff       	jmp    8048d34 <.plt>

080490e4 <poll@plt>:
 80490e4:	ff 25 88 5a 05 08    	jmp    DWORD PTR ds:0x8055a88
 80490ea:	68 d0 01 00 00       	push   0x1d0
 80490ef:	e9 40 fc ff ff       	jmp    8048d34 <.plt>

080490f4 <pthread_create@plt>:
 80490f4:	ff 25 8c 5a 05 08    	jmp    DWORD PTR ds:0x8055a8c
 80490fa:	68 d8 01 00 00       	push   0x1d8
 80490ff:	e9 30 fc ff ff       	jmp    8048d34 <.plt>

08049104 <strncasecmp@plt>:
 8049104:	ff 25 90 5a 05 08    	jmp    DWORD PTR ds:0x8055a90
 804910a:	68 e0 01 00 00       	push   0x1e0
 804910f:	e9 20 fc ff ff       	jmp    8048d34 <.plt>

08049114 <send@plt>:
 8049114:	ff 25 94 5a 05 08    	jmp    DWORD PTR ds:0x8055a94
 804911a:	68 e8 01 00 00       	push   0x1e8
 804911f:	e9 10 fc ff ff       	jmp    8048d34 <.plt>

08049124 <fork@plt>:
 8049124:	ff 25 98 5a 05 08    	jmp    DWORD PTR ds:0x8055a98
 804912a:	68 f0 01 00 00       	push   0x1f0
 804912f:	e9 00 fc ff ff       	jmp    8048d34 <.plt>

08049134 <setsockopt@plt>:
 8049134:	ff 25 9c 5a 05 08    	jmp    DWORD PTR ds:0x8055a9c
 804913a:	68 f8 01 00 00       	push   0x1f8
 804913f:	e9 f0 fb ff ff       	jmp    8048d34 <.plt>

08049144 <fcntl@plt>:
 8049144:	ff 25 a0 5a 05 08    	jmp    DWORD PTR ds:0x8055aa0
 804914a:	68 00 02 00 00       	push   0x200
 804914f:	e9 e0 fb ff ff       	jmp    8048d34 <.plt>

08049154 <htonl@plt>:
 8049154:	ff 25 a4 5a 05 08    	jmp    DWORD PTR ds:0x8055aa4
 804915a:	68 08 02 00 00       	push   0x208
 804915f:	e9 d0 fb ff ff       	jmp    8048d34 <.plt>

08049164 <pipe@plt>:
 8049164:	ff 25 a8 5a 05 08    	jmp    DWORD PTR ds:0x8055aa8
 804916a:	68 10 02 00 00       	push   0x210
 804916f:	e9 c0 fb ff ff       	jmp    8048d34 <.plt>

08049174 <snprintf@plt>:
 8049174:	ff 25 ac 5a 05 08    	jmp    DWORD PTR ds:0x8055aac
 804917a:	68 18 02 00 00       	push   0x218
 804917f:	e9 b0 fb ff ff       	jmp    8048d34 <.plt>

08049184 <strdup@plt>:
 8049184:	ff 25 b0 5a 05 08    	jmp    DWORD PTR ds:0x8055ab0
 804918a:	68 20 02 00 00       	push   0x220
 804918f:	e9 a0 fb ff ff       	jmp    8048d34 <.plt>

08049194 <recvfrom@plt>:
 8049194:	ff 25 b4 5a 05 08    	jmp    DWORD PTR ds:0x8055ab4
 804919a:	68 28 02 00 00       	push   0x228
 804919f:	e9 90 fb ff ff       	jmp    8048d34 <.plt>

080491a4 <strcmp@plt>:
 80491a4:	ff 25 b8 5a 05 08    	jmp    DWORD PTR ds:0x8055ab8
 80491aa:	68 30 02 00 00       	push   0x230
 80491af:	e9 80 fb ff ff       	jmp    8048d34 <.plt>

080491b4 <exit@plt>:
 80491b4:	ff 25 bc 5a 05 08    	jmp    DWORD PTR ds:0x8055abc
 80491ba:	68 38 02 00 00       	push   0x238
 80491bf:	e9 70 fb ff ff       	jmp    8048d34 <.plt>

080491c4 <pthread_self@plt>:
 80491c4:	ff 25 c0 5a 05 08    	jmp    DWORD PTR ds:0x8055ac0
 80491ca:	68 40 02 00 00       	push   0x240
 80491cf:	e9 60 fb ff ff       	jmp    8048d34 <.plt>

080491d4 <ctime_r@plt>:
 80491d4:	ff 25 c4 5a 05 08    	jmp    DWORD PTR ds:0x8055ac4
 80491da:	68 48 02 00 00       	push   0x248
 80491df:	e9 50 fb ff ff       	jmp    8048d34 <.plt>

Disassembly of section .text:

080491f0 <_start>:
 80491f0:	31 ed                	xor    ebp,ebp
 80491f2:	5e                   	pop    esi
 80491f3:	89 e1                	mov    ecx,esp
 80491f5:	83 e4 f0             	and    esp,0xfffffff0
 80491f8:	50                   	push   eax
 80491f9:	54                   	push   esp
 80491fa:	52                   	push   edx
 80491fb:	68 50 31 05 08       	push   0x8053150
 8049200:	68 60 31 05 08       	push   0x8053160
 8049205:	51                   	push   ecx
 8049206:	56                   	push   esi
 8049207:	68 75 9b 04 08       	push   0x8049b75
 804920c:	e8 b3 fc ff ff       	call   8048ec4 <__libc_start_main@plt>
 8049211:	f4                   	hlt
 8049212:	90                   	nop
 8049213:	90                   	nop

08049214 <call_gmon_start>:
 8049214:	55                   	push   ebp
 8049215:	89 e5                	mov    ebp,esp
 8049217:	53                   	push   ebx
 8049218:	83 ec 04             	sub    esp,0x4
 804921b:	e8 00 00 00 00       	call   8049220 <call_gmon_start+0xc>
 8049220:	5b                   	pop    ebx
 8049221:	81 c3 74 c7 00 00    	add    ebx,0xc774
 8049227:	8b 93 fc ff ff ff    	mov    edx,DWORD PTR [ebx-0x4]
 804922d:	85 d2                	test   edx,edx
 804922f:	74 05                	je     8049236 <call_gmon_start+0x22>
 8049231:	e8 be fb ff ff       	call   8048df4 <__gmon_start__@plt>
 8049236:	58                   	pop    eax
 8049237:	5b                   	pop    ebx
 8049238:	c9                   	leave
 8049239:	c3                   	ret
 804923a:	90                   	nop
 804923b:	90                   	nop
 804923c:	90                   	nop
 804923d:	90                   	nop
 804923e:	90                   	nop
 804923f:	90                   	nop

08049240 <__do_global_dtors_aux>:
 8049240:	55                   	push   ebp
 8049241:	89 e5                	mov    ebp,esp
 8049243:	53                   	push   ebx
 8049244:	83 ec 04             	sub    esp,0x4
 8049247:	80 3d f0 5a 05 08 00 	cmp    BYTE PTR ds:0x8055af0,0x0
 804924e:	75 3f                	jne    804928f <__do_global_dtors_aux+0x4f>
 8049250:	b8 b0 58 05 08       	mov    eax,0x80558b0
 8049255:	2d ac 58 05 08       	sub    eax,0x80558ac
 804925a:	c1 f8 02             	sar    eax,0x2
 804925d:	8d 58 ff             	lea    ebx,[eax-0x1]
 8049260:	a1 ec 5a 05 08       	mov    eax,ds:0x8055aec
 8049265:	39 c3                	cmp    ebx,eax
 8049267:	76 1f                	jbe    8049288 <__do_global_dtors_aux+0x48>
 8049269:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]
 8049270:	83 c0 01             	add    eax,0x1
 8049273:	a3 ec 5a 05 08       	mov    ds:0x8055aec,eax
 8049278:	ff 14 85 ac 58 05 08 	call   DWORD PTR [eax*4+0x80558ac]
 804927f:	a1 ec 5a 05 08       	mov    eax,ds:0x8055aec
 8049284:	39 c3                	cmp    ebx,eax
 8049286:	77 e8                	ja     8049270 <__do_global_dtors_aux+0x30>
 8049288:	c6 05 f0 5a 05 08 01 	mov    BYTE PTR ds:0x8055af0,0x1
 804928f:	83 c4 04             	add    esp,0x4
 8049292:	5b                   	pop    ebx
 8049293:	5d                   	pop    ebp
 8049294:	c3                   	ret
 8049295:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8049299:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

080492a0 <frame_dummy>:
 80492a0:	55                   	push   ebp
 80492a1:	89 e5                	mov    ebp,esp
 80492a3:	83 ec 08             	sub    esp,0x8
 80492a6:	a1 b4 58 05 08       	mov    eax,ds:0x80558b4
 80492ab:	85 c0                	test   eax,eax
 80492ad:	74 12                	je     80492c1 <frame_dummy+0x21>
 80492af:	b8 00 00 00 00       	mov    eax,0x0
 80492b4:	85 c0                	test   eax,eax
 80492b6:	74 09                	je     80492c1 <frame_dummy+0x21>
 80492b8:	c7 04 24 b4 58 05 08 	mov    DWORD PTR [esp],0x80558b4
 80492bf:	ff d0                	call   eax
 80492c1:	c9                   	leave
 80492c2:	c3                   	ret
 80492c3:	90                   	nop

080492c4 <single_pass_getpasswd>:
 80492c4:	55                   	push   ebp
 80492c5:	89 e5                	mov    ebp,esp
 80492c7:	83 ec 18             	sub    esp,0x18
 80492ca:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80492cd:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 80492d0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80492d4:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80492d8:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80492db:	89 04 24             	mov    DWORD PTR [esp],eax
 80492de:	e8 61 fb ff ff       	call   8048e44 <strncpy@plt>
 80492e3:	b8 01 00 00 00       	mov    eax,0x1
 80492e8:	c9                   	leave
 80492e9:	c3                   	ret

080492ea <single_pass_init>:
 80492ea:	55                   	push   ebp
 80492eb:	89 e5                	mov    ebp,esp
 80492ed:	83 ec 18             	sub    esp,0x18
 80492f0:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 80492f4:	75 2e                	jne    8049324 <single_pass_init+0x3a>
 80492f6:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 80492fb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80492ff:	c7 44 24 08 1a 00 00 	mov    DWORD PTR [esp+0x8],0x1a
 8049306:	00 
 8049307:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804930e:	00 
 804930f:	c7 04 24 2c 32 05 08 	mov    DWORD PTR [esp],0x805322c
 8049316:	e8 59 fd ff ff       	call   8049074 <fwrite@plt>
 804931b:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [ebp-0x4],0xffffffff
 8049322:	eb 36                	jmp    804935a <single_pass_init+0x70>
 8049324:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049327:	83 c0 04             	add    eax,0x4
 804932a:	c7 00 31 70 61 73    	mov    DWORD PTR [eax],0x73617031
 8049330:	66 c7 40 04 73 00    	mov    WORD PTR [eax+0x4],0x73
 8049336:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049339:	89 04 24             	mov    DWORD PTR [esp],eax
 804933c:	e8 43 fe ff ff       	call   8049184 <strdup@plt>
 8049341:	89 c2                	mov    edx,eax
 8049343:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049346:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 8049349:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804934c:	c7 40 28 c4 92 04 08 	mov    DWORD PTR [eax+0x28],0x80492c4
 8049353:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804935a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804935d:	c9                   	leave
 804935e:	c3                   	ret

0804935f <create_auth_module>:
 804935f:	55                   	push   ebp
 8049360:	89 e5                	mov    ebp,esp
 8049362:	57                   	push   edi
 8049363:	83 ec 34             	sub    esp,0x34
 8049366:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804936d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049370:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8049373:	c7 44 24 04 3a 00 00 	mov    DWORD PTR [esp+0x4],0x3a
 804937a:	00 
 804937b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804937e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049381:	e8 7e fa ff ff       	call   8048e04 <strchr@plt>
 8049386:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8049389:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804938d:	74 0a                	je     8049399 <create_auth_module+0x3a>
 804938f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8049392:	c6 00 00             	mov    BYTE PTR [eax],0x0
 8049395:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 8049399:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80493a0:	eb 30                	jmp    80493d2 <create_auth_module+0x73>
 80493a2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80493a5:	8b 04 c5 cc 5a 05 08 	mov    eax,DWORD PTR [eax*8+0x8055acc]
 80493ac:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80493b0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80493b3:	89 04 24             	mov    DWORD PTR [esp],eax
 80493b6:	e8 e9 fd ff ff       	call   80491a4 <strcmp@plt>
 80493bb:	85 c0                	test   eax,eax
 80493bd:	75 0f                	jne    80493ce <create_auth_module+0x6f>
 80493bf:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80493c2:	8b 04 c5 d0 5a 05 08 	mov    eax,DWORD PTR [eax*8+0x8055ad0]
 80493c9:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 80493cc:	eb 0a                	jmp    80493d8 <create_auth_module+0x79>
 80493ce:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80493d2:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80493d6:	74 ca                	je     80493a2 <create_auth_module+0x43>
 80493d8:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 80493dc:	0f 85 a0 00 00 00    	jne    8049482 <create_auth_module+0x123>
 80493e2:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80493e9:	00 
 80493ea:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80493ed:	89 04 24             	mov    DWORD PTR [esp],eax
 80493f0:	e8 2f fc ff ff       	call   8049024 <dlopen@plt>
 80493f5:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80493f8:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 80493fc:	75 2b                	jne    8049429 <create_auth_module+0xca>
 80493fe:	e8 d1 fc ff ff       	call   80490d4 <dlerror@plt>
 8049403:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 8049409:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804940d:	c7 44 24 04 4d 32 05 	mov    DWORD PTR [esp+0x4],0x805324d
 8049414:	08 
 8049415:	89 14 24             	mov    DWORD PTR [esp],edx
 8049418:	e8 67 fc ff ff       	call   8049084 <fprintf@plt>
 804941d:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 8049424:	e9 bd 00 00 00       	jmp    80494e6 <create_auth_module+0x187>
 8049429:	e8 a6 fc ff ff       	call   80490d4 <dlerror@plt>
 804942e:	c7 44 24 04 6a 32 05 	mov    DWORD PTR [esp+0x4],0x805326a
 8049435:	08 
 8049436:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049439:	89 04 24             	mov    DWORD PTR [esp],eax
 804943c:	e8 f3 fa ff ff       	call   8048f34 <dlsym@plt>
 8049441:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8049444:	e8 8b fc ff ff       	call   80490d4 <dlerror@plt>
 8049449:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804944c:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8049450:	74 30                	je     8049482 <create_auth_module+0x123>
 8049452:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 8049457:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804945a:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 804945e:	c7 44 24 04 84 32 05 	mov    DWORD PTR [esp+0x4],0x8053284
 8049465:	08 
 8049466:	89 04 24             	mov    DWORD PTR [esp],eax
 8049469:	e8 16 fc ff ff       	call   8049084 <fprintf@plt>
 804946e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049471:	89 04 24             	mov    DWORD PTR [esp],eax
 8049474:	e8 0b fa ff ff       	call   8048e84 <dlclose@plt>
 8049479:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 8049480:	eb 64                	jmp    80494e6 <create_auth_module+0x187>
 8049482:	c7 04 24 2c 00 00 00 	mov    DWORD PTR [esp],0x2c
 8049489:	e8 16 fc ff ff       	call   80490a4 <malloc@plt>
 804948e:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8049491:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8049495:	75 09                	jne    80494a0 <create_auth_module+0x141>
 8049497:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804949e:	eb 46                	jmp    80494e6 <create_auth_module+0x187>
 80494a0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80494a3:	89 c7                	mov    edi,eax
 80494a5:	fc                   	cld
 80494a6:	ba 00 00 00 00       	mov    edx,0x0
 80494ab:	b8 0b 00 00 00       	mov    eax,0xb
 80494b0:	89 c1                	mov    ecx,eax
 80494b2:	89 d0                	mov    eax,edx
 80494b4:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80494b6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80494b9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80494bd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80494c0:	89 04 24             	mov    DWORD PTR [esp],eax
 80494c3:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80494c6:	ff d0                	call   eax
 80494c8:	85 c0                	test   eax,eax
 80494ca:	79 14                	jns    80494e0 <create_auth_module+0x181>
 80494cc:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80494cf:	89 04 24             	mov    DWORD PTR [esp],eax
 80494d2:	e8 4d fa ff ff       	call   8048f24 <free@plt>
 80494d7:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 80494de:	eb 06                	jmp    80494e6 <create_auth_module+0x187>
 80494e0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80494e3:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 80494e6:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80494e9:	83 c4 34             	add    esp,0x34
 80494ec:	5f                   	pop    edi
 80494ed:	5d                   	pop    ebp
 80494ee:	c3                   	ret

080494ef <set_system_fd_limit>:
 80494ef:	55                   	push   ebp
 80494f0:	89 e5                	mov    ebp,esp
 80494f2:	83 ec 48             	sub    esp,0x48
 80494f5:	c7 44 24 04 ae 32 05 	mov    DWORD PTR [esp+0x4],0x80532ae
 80494fc:	08 
 80494fd:	c7 04 24 b0 32 05 08 	mov    DWORD PTR [esp],0x80532b0
 8049504:	e8 fb fa ff ff       	call   8049004 <fopen@plt>
 8049509:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804950c:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8049510:	75 31                	jne    8049543 <set_system_fd_limit+0x54>
 8049512:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 8049517:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804951b:	c7 44 24 08 22 00 00 	mov    DWORD PTR [esp+0x8],0x22
 8049522:	00 
 8049523:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804952a:	00 
 804952b:	c7 04 24 c8 32 05 08 	mov    DWORD PTR [esp],0x80532c8
 8049532:	e8 3d fb ff ff       	call   8049074 <fwrite@plt>
 8049537:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 804953e:	e9 44 01 00 00       	jmp    8049687 <set_system_fd_limit+0x198>
 8049543:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049546:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804954a:	c7 44 24 04 1e 00 00 	mov    DWORD PTR [esp+0x4],0x1e
 8049551:	00 
 8049552:	8d 45 da             	lea    eax,[ebp-0x26]
 8049555:	89 04 24             	mov    DWORD PTR [esp],eax
 8049558:	e8 37 f9 ff ff       	call   8048e94 <fgets@plt>
 804955d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049560:	89 04 24             	mov    DWORD PTR [esp],eax
 8049563:	e8 5c fa ff ff       	call   8048fc4 <fclose@plt>
 8049568:	8d 45 da             	lea    eax,[ebp-0x26]
 804956b:	89 04 24             	mov    DWORD PTR [esp],eax
 804956e:	e8 d1 fa ff ff       	call   8049044 <atoi@plt>
 8049573:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049576:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049579:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804957c:	7d 73                	jge    80495f1 <set_system_fd_limit+0x102>
 804957e:	c7 44 24 04 eb 32 05 	mov    DWORD PTR [esp+0x4],0x80532eb
 8049585:	08 
 8049586:	c7 04 24 b0 32 05 08 	mov    DWORD PTR [esp],0x80532b0
 804958d:	e8 72 fa ff ff       	call   8049004 <fopen@plt>
 8049592:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8049595:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8049599:	75 31                	jne    80495cc <set_system_fd_limit+0xdd>
 804959b:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 80495a0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80495a4:	c7 44 24 08 2e 00 00 	mov    DWORD PTR [esp+0x8],0x2e
 80495ab:	00 
 80495ac:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80495b3:	00 
 80495b4:	c7 04 24 f0 32 05 08 	mov    DWORD PTR [esp],0x80532f0
 80495bb:	e8 b4 fa ff ff       	call   8049074 <fwrite@plt>
 80495c0:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 80495c7:	e9 bb 00 00 00       	jmp    8049687 <set_system_fd_limit+0x198>
 80495cc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80495cf:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80495d3:	c7 44 24 04 1f 33 05 	mov    DWORD PTR [esp+0x4],0x805331f
 80495da:	08 
 80495db:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80495de:	89 04 24             	mov    DWORD PTR [esp],eax
 80495e1:	e8 9e fa ff ff       	call   8049084 <fprintf@plt>
 80495e6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80495e9:	89 04 24             	mov    DWORD PTR [esp],eax
 80495ec:	e8 d3 f9 ff ff       	call   8048fc4 <fclose@plt>
 80495f1:	8d 45 d0             	lea    eax,[ebp-0x30]
 80495f4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80495f8:	c7 04 24 07 00 00 00 	mov    DWORD PTR [esp],0x7
 80495ff:	e8 80 f9 ff ff       	call   8048f84 <getrlimit@plt>
 8049604:	85 c0                	test   eax,eax
 8049606:	79 1e                	jns    8049626 <set_system_fd_limit+0x137>
 8049608:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 804960d:	c7 44 24 04 22 33 05 	mov    DWORD PTR [esp+0x4],0x8053322
 8049614:	08 
 8049615:	89 04 24             	mov    DWORD PTR [esp],eax
 8049618:	e8 67 fa ff ff       	call   8049084 <fprintf@plt>
 804961d:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 8049624:	eb 61                	jmp    8049687 <set_system_fd_limit+0x198>
 8049626:	8b 55 d4             	mov    edx,DWORD PTR [ebp-0x2c]
 8049629:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804962c:	39 c2                	cmp    edx,eax
 804962e:	73 50                	jae    8049680 <set_system_fd_limit+0x191>
 8049630:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049633:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8049636:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049639:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 804963c:	8d 45 d0             	lea    eax,[ebp-0x30]
 804963f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049643:	c7 04 24 07 00 00 00 	mov    DWORD PTR [esp],0x7
 804964a:	e8 75 fa ff ff       	call   80490c4 <setrlimit@plt>
 804964f:	85 c0                	test   eax,eax
 8049651:	79 2d                	jns    8049680 <set_system_fd_limit+0x191>
 8049653:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8049656:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 8049659:	8b 0d e4 5a 05 08    	mov    ecx,DWORD PTR ds:0x8055ae4
 804965f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049663:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8049667:	c7 44 24 04 40 33 05 	mov    DWORD PTR [esp+0x4],0x8053340
 804966e:	08 
 804966f:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8049672:	e8 0d fa ff ff       	call   8049084 <fprintf@plt>
 8049677:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 804967e:	eb 07                	jmp    8049687 <set_system_fd_limit+0x198>
 8049680:	c7 45 cc 00 00 00 00 	mov    DWORD PTR [ebp-0x34],0x0
 8049687:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 804968a:	c9                   	leave
 804968b:	c3                   	ret

0804968c <process_user_command>:
 804968c:	55                   	push   ebp
 804968d:	89 e5                	mov    ebp,esp
 804968f:	81 ec 58 04 00 00    	sub    esp,0x458
 8049695:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 804969c:	00 
 804969d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80496a0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80496a4:	c7 04 24 69 33 05 08 	mov    DWORD PTR [esp],0x8053369
 80496ab:	e8 54 fa ff ff       	call   8049104 <strncasecmp@plt>
 80496b0:	85 c0                	test   eax,eax
 80496b2:	75 78                	jne    804972c <process_user_command+0xa0>
 80496b4:	c7 44 24 04 70 33 05 	mov    DWORD PTR [esp+0x4],0x8053370
 80496bb:	08 
 80496bc:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80496c3:	e8 9c 99 00 00       	call   8053064 <_logger>
 80496c8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80496cb:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 80496d1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80496d5:	c7 44 24 04 f7 33 05 	mov    DWORD PTR [esp+0x4],0x80533f7
 80496dc:	08 
 80496dd:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80496e4:	e8 7b 99 00 00       	call   8053064 <_logger>
 80496e9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80496ec:	8b 50 78             	mov    edx,DWORD PTR [eax+0x78]
 80496ef:	c7 44 24 08 00 04 00 	mov    DWORD PTR [esp+0x8],0x400
 80496f6:	00 
 80496f7:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 80496fd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049701:	89 14 24             	mov    DWORD PTR [esp],edx
 8049704:	e8 b2 03 00 00       	call   8049abb <poller_info>
 8049709:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 804970f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049713:	c7 44 24 04 02 34 05 	mov    DWORD PTR [esp+0x4],0x8053402
 804971a:	08 
 804971b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049722:	e8 3d 99 00 00       	call   8053064 <_logger>
 8049727:	e9 8d 03 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 804972c:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 8049733:	00 
 8049734:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049737:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804973b:	c7 04 24 1b 34 05 08 	mov    DWORD PTR [esp],0x805341b
 8049742:	e8 bd f9 ff ff       	call   8049104 <strncasecmp@plt>
 8049747:	85 c0                	test   eax,eax
 8049749:	0f 85 c9 01 00 00    	jne    8049918 <process_user_command+0x28c>
 804974f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049752:	8b 80 98 00 00 00    	mov    eax,DWORD PTR [eax+0x98]
 8049758:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804975b:	e9 a2 01 00 00       	jmp    8049902 <process_user_command+0x276>
 8049760:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8049763:	83 e8 04             	sub    eax,0x4
 8049766:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8049769:	c7 45 dc 10 00 00 00 	mov    DWORD PTR [ebp-0x24],0x10
 8049770:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049773:	0f b7 80 6e 04 00 00 	movzx  eax,WORD PTR [eax+0x46e]
 804977a:	0f b7 c0             	movzx  eax,ax
 804977d:	89 04 24             	mov    DWORD PTR [esp],eax
 8049780:	e8 4f f8 ff ff       	call   8048fd4 <ntohs@plt>
 8049785:	0f b7 c0             	movzx  eax,ax
 8049788:	89 85 c0 fb ff ff    	mov    DWORD PTR [ebp-0x440],eax
 804978e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049791:	8b 80 70 04 00 00    	mov    eax,DWORD PTR [eax+0x470]
 8049797:	89 04 24             	mov    DWORD PTR [esp],eax
 804979a:	e8 25 f6 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804979f:	89 85 c4 fb ff ff    	mov    DWORD PTR [ebp-0x43c],eax
 80497a5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80497a8:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 80497ab:	89 85 c8 fb ff ff    	mov    DWORD PTR [ebp-0x438],eax
 80497b1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80497b4:	05 8a 04 00 00       	add    eax,0x48a
 80497b9:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80497bc:	84 c0                	test   al,al
 80497be:	74 10                	je     80497d0 <process_user_command+0x144>
 80497c0:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80497c3:	05 8a 04 00 00       	add    eax,0x48a
 80497c8:	89 85 cc fb ff ff    	mov    DWORD PTR [ebp-0x434],eax
 80497ce:	eb 0a                	jmp    80497da <process_user_command+0x14e>
 80497d0:	c7 85 cc fb ff ff 21 	mov    DWORD PTR [ebp-0x434],0x8053421
 80497d7:	34 05 08 
 80497da:	8b 85 c0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x440]
 80497e0:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80497e4:	8b 85 c4 fb ff ff    	mov    eax,DWORD PTR [ebp-0x43c]
 80497ea:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80497ee:	8b 85 c8 fb ff ff    	mov    eax,DWORD PTR [ebp-0x438]
 80497f4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80497f8:	8b 85 cc fb ff ff    	mov    eax,DWORD PTR [ebp-0x434]
 80497fe:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049802:	c7 44 24 04 28 34 05 	mov    DWORD PTR [esp+0x4],0x8053428
 8049809:	08 
 804980a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049811:	e8 4e 98 00 00       	call   8053064 <_logger>
 8049816:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049819:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804981c:	83 f8 03             	cmp    eax,0x3
 804981f:	74 05                	je     8049826 <process_user_command+0x19a>
 8049821:	e9 d4 00 00 00       	jmp    80498fa <process_user_command+0x26e>
 8049826:	8d 55 e0             	lea    edx,[ebp-0x20]
 8049829:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804982c:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 8049832:	8d 45 dc             	lea    eax,[ebp-0x24]
 8049835:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049839:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804983d:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8049840:	e8 4f f5 ff ff       	call   8048d94 <getsockname@plt>
 8049845:	0f b7 45 e2          	movzx  eax,WORD PTR [ebp-0x1e]
 8049849:	0f b7 c0             	movzx  eax,ax
 804984c:	89 04 24             	mov    DWORD PTR [esp],eax
 804984f:	e8 80 f7 ff ff       	call   8048fd4 <ntohs@plt>
 8049854:	0f b7 c0             	movzx  eax,ax
 8049857:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804985b:	c7 44 24 04 58 34 05 	mov    DWORD PTR [esp+0x4],0x8053458
 8049862:	08 
 8049863:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804986a:	e8 f5 97 00 00       	call   8053064 <_logger>
 804986f:	8d 55 e0             	lea    edx,[ebp-0x20]
 8049872:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049875:	8b 88 a8 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a8]
 804987b:	8d 45 dc             	lea    eax,[ebp-0x24]
 804987e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049882:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8049886:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8049889:	e8 06 f5 ff ff       	call   8048d94 <getsockname@plt>
 804988e:	0f b7 45 e2          	movzx  eax,WORD PTR [ebp-0x1e]
 8049892:	0f b7 c0             	movzx  eax,ax
 8049895:	89 04 24             	mov    DWORD PTR [esp],eax
 8049898:	e8 37 f7 ff ff       	call   8048fd4 <ntohs@plt>
 804989d:	0f b7 c0             	movzx  eax,ax
 80498a0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80498a4:	c7 44 24 04 6b 34 05 	mov    DWORD PTR [esp+0x4],0x805346b
 80498ab:	08 
 80498ac:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80498b3:	e8 ac 97 00 00       	call   8053064 <_logger>
 80498b8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80498bb:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 80498c1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80498c5:	c7 44 24 04 7e 34 05 	mov    DWORD PTR [esp+0x4],0x805347e
 80498cc:	08 
 80498cd:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80498d4:	e8 8b 97 00 00       	call   8053064 <_logger>
 80498d9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80498dc:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 80498e2:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80498e6:	c7 44 24 04 91 34 05 	mov    DWORD PTR [esp+0x4],0x8053491
 80498ed:	08 
 80498ee:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80498f5:	e8 6a 97 00 00       	call   8053064 <_logger>
 80498fa:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80498fd:	8b 00                	mov    eax,DWORD PTR [eax]
 80498ff:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8049902:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049905:	05 98 00 00 00       	add    eax,0x98
 804990a:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804990d:	0f 85 4d fe ff ff    	jne    8049760 <process_user_command+0xd4>
 8049913:	e9 a1 01 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 8049918:	c7 44 24 08 03 00 00 	mov    DWORD PTR [esp+0x8],0x3
 804991f:	00 
 8049920:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049923:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049927:	c7 04 24 a5 34 05 08 	mov    DWORD PTR [esp],0x80534a5
 804992e:	e8 d1 f7 ff ff       	call   8049104 <strncasecmp@plt>
 8049933:	85 c0                	test   eax,eax
 8049935:	75 55                	jne    804998c <process_user_command+0x300>
 8049937:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804993a:	83 c0 03             	add    eax,0x3
 804993d:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049940:	3c 2f                	cmp    al,0x2f
 8049942:	7e 26                	jle    804996a <process_user_command+0x2de>
 8049944:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049947:	83 c0 03             	add    eax,0x3
 804994a:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804994d:	3c 39                	cmp    al,0x39
 804994f:	7f 19                	jg     804996a <process_user_command+0x2de>
 8049951:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049954:	83 c0 03             	add    eax,0x3
 8049957:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804995a:	0f be c0             	movsx  eax,al
 804995d:	83 e8 30             	sub    eax,0x30
 8049960:	a3 e0 5a 05 08       	mov    ds:0x8055ae0,eax
 8049965:	e9 4f 01 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 804996a:	a1 e0 5a 05 08       	mov    eax,ds:0x8055ae0
 804996f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049973:	c7 44 24 04 a9 34 05 	mov    DWORD PTR [esp+0x4],0x80534a9
 804997a:	08 
 804997b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049982:	e8 dd 96 00 00       	call   8053064 <_logger>
 8049987:	e9 2d 01 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 804998c:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 8049993:	00 
 8049994:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049997:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804999b:	c7 04 24 c0 34 05 08 	mov    DWORD PTR [esp],0x80534c0
 80499a2:	e8 5d f7 ff ff       	call   8049104 <strncasecmp@plt>
 80499a7:	85 c0                	test   eax,eax
 80499a9:	75 30                	jne    80499db <process_user_command+0x34f>
 80499ab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80499ae:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80499b2:	c7 04 24 00 5b 05 08 	mov    DWORD PTR [esp],0x8055b00
 80499b9:	e8 16 f8 ff ff       	call   80491d4 <ctime_r@plt>
 80499be:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80499c2:	c7 44 24 04 c6 34 05 	mov    DWORD PTR [esp+0x4],0x80534c6
 80499c9:	08 
 80499ca:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80499d1:	e8 8e 96 00 00       	call   8053064 <_logger>
 80499d6:	e9 de 00 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 80499db:	c7 44 24 08 03 00 00 	mov    DWORD PTR [esp+0x8],0x3
 80499e2:	00 
 80499e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80499e6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80499ea:	c7 04 24 d5 34 05 08 	mov    DWORD PTR [esp],0x80534d5
 80499f1:	e8 0e f7 ff ff       	call   8049104 <strncasecmp@plt>
 80499f6:	85 c0                	test   eax,eax
 80499f8:	0f 85 90 00 00 00    	jne    8049a8e <process_user_command+0x402>
 80499fe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049a01:	83 c0 03             	add    eax,0x3
 8049a04:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8049a07:	eb 04                	jmp    8049a0d <process_user_command+0x381>
 8049a09:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 8049a0d:	e8 82 f5 ff ff       	call   8048f94 <__ctype_b_loc@plt>
 8049a12:	8b 10                	mov    edx,DWORD PTR [eax]
 8049a14:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049a17:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049a1a:	0f be c0             	movsx  eax,al
 8049a1d:	01 c0                	add    eax,eax
 8049a1f:	8d 04 02             	lea    eax,[edx+eax*1]
 8049a22:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8049a25:	0f b7 c0             	movzx  eax,ax
 8049a28:	25 00 20 00 00       	and    eax,0x2000
 8049a2d:	85 c0                	test   eax,eax
 8049a2f:	75 d8                	jne    8049a09 <process_user_command+0x37d>
 8049a31:	e8 5e f5 ff ff       	call   8048f94 <__ctype_b_loc@plt>
 8049a36:	8b 10                	mov    edx,DWORD PTR [eax]
 8049a38:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049a3b:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049a3e:	0f be c0             	movsx  eax,al
 8049a41:	01 c0                	add    eax,eax
 8049a43:	8d 04 02             	lea    eax,[edx+eax*1]
 8049a46:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8049a49:	0f b7 c0             	movzx  eax,ax
 8049a4c:	25 00 08 00 00       	and    eax,0x800
 8049a51:	85 c0                	test   eax,eax
 8049a53:	74 19                	je     8049a6e <process_user_command+0x3e2>
 8049a55:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049a58:	89 04 24             	mov    DWORD PTR [esp],eax
 8049a5b:	e8 e4 f5 ff ff       	call   8049044 <atoi@plt>
 8049a60:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049a63:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8049a66:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049a69:	89 42 20             	mov    DWORD PTR [edx+0x20],eax
 8049a6c:	eb 4b                	jmp    8049ab9 <process_user_command+0x42d>
 8049a6e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049a71:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8049a74:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049a78:	c7 44 24 04 d9 34 05 	mov    DWORD PTR [esp+0x4],0x80534d9
 8049a7f:	08 
 8049a80:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049a87:	e8 d8 95 00 00       	call   8053064 <_logger>
 8049a8c:	eb 2b                	jmp    8049ab9 <process_user_command+0x42d>
 8049a8e:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8049a95:	00 
 8049a96:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049a99:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049a9d:	c7 04 24 ea 34 05 08 	mov    DWORD PTR [esp],0x80534ea
 8049aa4:	e8 5b f6 ff ff       	call   8049104 <strncasecmp@plt>
 8049aa9:	85 c0                	test   eax,eax
 8049aab:	75 0c                	jne    8049ab9 <process_user_command+0x42d>
 8049aad:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049ab4:	e8 fb f6 ff ff       	call   80491b4 <exit@plt>
 8049ab9:	c9                   	leave
 8049aba:	c3                   	ret

08049abb <poller_info>:
 8049abb:	55                   	push   ebp
 8049abc:	89 e5                	mov    ebp,esp
 8049abe:	83 ec 18             	sub    esp,0x18
 8049ac1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049ac4:	8b 00                	mov    eax,DWORD PTR [eax]
 8049ac6:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8049ac9:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049acc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049ad0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049ad3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049ad7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049ada:	89 04 24             	mov    DWORD PTR [esp],eax
 8049add:	ff d2                	call   edx
 8049adf:	c9                   	leave
 8049ae0:	c3                   	ret

08049ae1 <setrtscheduler>:
 8049ae1:	55                   	push   ebp
 8049ae2:	89 e5                	mov    ebp,esp
 8049ae4:	83 ec 28             	sub    esp,0x28
 8049ae7:	8d 45 fc             	lea    eax,[ebp-0x4]
 8049aea:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 8049af0:	c7 45 fc 50 00 00 00 	mov    DWORD PTR [ebp-0x4],0x50
 8049af7:	e8 88 f2 ff ff       	call   8048d84 <getpid@plt>
 8049afc:	89 c2                	mov    edx,eax
 8049afe:	8d 45 fc             	lea    eax,[ebp-0x4]
 8049b01:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049b05:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 8049b0c:	00 
 8049b0d:	89 14 24             	mov    DWORD PTR [esp],edx
 8049b10:	e8 8f f3 ff ff       	call   8048ea4 <sched_setscheduler@plt>
 8049b15:	85 c0                	test   eax,eax
 8049b17:	79 15                	jns    8049b2e <setrtscheduler+0x4d>
 8049b19:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 8049b1e:	c7 44 24 04 ef 34 05 	mov    DWORD PTR [esp+0x4],0x80534ef
 8049b25:	08 
 8049b26:	89 04 24             	mov    DWORD PTR [esp],eax
 8049b29:	e8 56 f5 ff ff       	call   8049084 <fprintf@plt>
 8049b2e:	c9                   	leave
 8049b2f:	c3                   	ret

08049b30 <ip_cmp>:
 8049b30:	55                   	push   ebp
 8049b31:	89 e5                	mov    ebp,esp
 8049b33:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049b36:	8b 10                	mov    edx,DWORD PTR [eax]
 8049b38:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049b3b:	8b 00                	mov    eax,DWORD PTR [eax]
 8049b3d:	89 d1                	mov    ecx,edx
 8049b3f:	29 c1                	sub    ecx,eax
 8049b41:	89 c8                	mov    eax,ecx
 8049b43:	5d                   	pop    ebp
 8049b44:	c3                   	ret

08049b45 <sigpipe_handler>:
 8049b45:	55                   	push   ebp
 8049b46:	89 e5                	mov    ebp,esp
 8049b48:	83 ec 08             	sub    esp,0x8
 8049b4b:	c7 44 24 04 08 35 05 	mov    DWORD PTR [esp+0x4],0x8053508
 8049b52:	08 
 8049b53:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049b5a:	e8 05 95 00 00       	call   8053064 <_logger>
 8049b5f:	c7 44 24 04 45 9b 04 	mov    DWORD PTR [esp+0x4],0x8049b45
 8049b66:	08 
 8049b67:	c7 04 24 0d 00 00 00 	mov    DWORD PTR [esp],0xd
 8049b6e:	e8 71 f2 ff ff       	call   8048de4 <signal@plt>
 8049b73:	c9                   	leave
 8049b74:	c3                   	ret

08049b75 <main>:
 8049b75:	8d 4c 24 04          	lea    ecx,[esp+0x4]
 8049b79:	83 e4 f0             	and    esp,0xfffffff0
 8049b7c:	ff 71 fc             	push   DWORD PTR [ecx-0x4]
 8049b7f:	55                   	push   ebp
 8049b80:	89 e5                	mov    ebp,esp
 8049b82:	57                   	push   edi
 8049b83:	53                   	push   ebx
 8049b84:	51                   	push   ecx
 8049b85:	81 ec 6c 06 00 00    	sub    esp,0x66c
 8049b8b:	89 8d 9c f9 ff ff    	mov    DWORD PTR [ebp-0x664],ecx
 8049b91:	c7 45 88 00 00 00 00 	mov    DWORD PTR [ebp-0x78],0x0
 8049b98:	c7 45 8c 00 00 00 00 	mov    DWORD PTR [ebp-0x74],0x0
 8049b9f:	c7 45 90 00 00 00 00 	mov    DWORD PTR [ebp-0x70],0x0
 8049ba6:	c7 45 94 00 00 00 00 	mov    DWORD PTR [ebp-0x6c],0x0
 8049bad:	c7 45 98 d0 07 00 00 	mov    DWORD PTR [ebp-0x68],0x7d0
 8049bb4:	c7 45 9c 01 00 00 00 	mov    DWORD PTR [ebp-0x64],0x1
 8049bbb:	c7 45 a0 02 00 00 00 	mov    DWORD PTR [ebp-0x60],0x2
 8049bc2:	c7 45 a4 ff ff ff ff 	mov    DWORD PTR [ebp-0x5c],0xffffffff
 8049bc9:	c7 45 ac 01 00 00 00 	mov    DWORD PTR [ebp-0x54],0x1
 8049bd0:	c7 45 b0 00 00 00 00 	mov    DWORD PTR [ebp-0x50],0x0
 8049bd7:	c7 45 b4 00 00 00 00 	mov    DWORD PTR [ebp-0x4c],0x0
 8049bde:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8049be5:	c7 45 bc 00 00 00 00 	mov    DWORD PTR [ebp-0x44],0x0
 8049bec:	c7 45 c0 01 00 00 00 	mov    DWORD PTR [ebp-0x40],0x1
 8049bf3:	c7 45 c4 00 00 00 00 	mov    DWORD PTR [ebp-0x3c],0x0
 8049bfa:	c7 45 cc 00 00 00 00 	mov    DWORD PTR [ebp-0x34],0x0
 8049c01:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 8049c08:	8d 85 e4 f9 ff ff    	lea    eax,[ebp-0x61c]
 8049c0e:	89 c2                	mov    edx,eax
 8049c10:	b8 50 00 00 00       	mov    eax,0x50
 8049c15:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049c19:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8049c20:	00 
 8049c21:	89 14 24             	mov    DWORD PTR [esp],edx
 8049c24:	e8 8b f2 ff ff       	call   8048eb4 <memset@plt>
 8049c29:	8d 85 44 ff ff ff    	lea    eax,[ebp-0xbc]
 8049c2f:	89 c7                	mov    edi,eax
 8049c31:	fc                   	cld
 8049c32:	ba 00 00 00 00       	mov    edx,0x0
 8049c37:	b8 10 00 00 00       	mov    eax,0x10
 8049c3c:	89 c1                	mov    ecx,eax
 8049c3e:	89 d0                	mov    eax,edx
 8049c40:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8049c42:	e9 71 07 00 00       	jmp    804a3b8 <main+0x843>
 8049c47:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049c4a:	01 c0                	add    eax,eax
 8049c4c:	01 c0                	add    eax,eax
 8049c4e:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049c54:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049c57:	8b 00                	mov    eax,DWORD PTR [eax]
 8049c59:	c7 44 24 04 1b 35 05 	mov    DWORD PTR [esp+0x4],0x805351b
 8049c60:	08 
 8049c61:	89 04 24             	mov    DWORD PTR [esp],eax
 8049c64:	e8 3b f5 ff ff       	call   80491a4 <strcmp@plt>
 8049c69:	85 c0                	test   eax,eax
 8049c6b:	75 1e                	jne    8049c8b <main+0x116>
 8049c6d:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049c71:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049c74:	01 c0                	add    eax,eax
 8049c76:	01 c0                	add    eax,eax
 8049c78:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049c7e:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049c81:	8b 00                	mov    eax,DWORD PTR [eax]
 8049c83:	89 45 8c             	mov    DWORD PTR [ebp-0x74],eax
 8049c86:	e9 29 07 00 00       	jmp    804a3b4 <main+0x83f>
 8049c8b:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049c8e:	01 c0                	add    eax,eax
 8049c90:	01 c0                	add    eax,eax
 8049c92:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049c98:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049c9b:	8b 00                	mov    eax,DWORD PTR [eax]
 8049c9d:	c7 44 24 04 1e 35 05 	mov    DWORD PTR [esp+0x4],0x805351e
 8049ca4:	08 
 8049ca5:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ca8:	e8 f7 f4 ff ff       	call   80491a4 <strcmp@plt>
 8049cad:	85 c0                	test   eax,eax
 8049caf:	75 65                	jne    8049d16 <main+0x1a1>
 8049cb1:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049cb5:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049cb8:	01 c0                	add    eax,eax
 8049cba:	01 c0                	add    eax,eax
 8049cbc:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049cc2:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049cc5:	8b 00                	mov    eax,DWORD PTR [eax]
 8049cc7:	89 04 24             	mov    DWORD PTR [esp],eax
 8049cca:	e8 75 f3 ff ff       	call   8049044 <atoi@plt>
 8049ccf:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 8049cd2:	8b 45 88             	mov    eax,DWORD PTR [ebp-0x78]
 8049cd5:	c1 e0 04             	shl    eax,0x4
 8049cd8:	8d 55 f4             	lea    edx,[ebp-0xc]
 8049cdb:	01 d0                	add    eax,edx
 8049cdd:	2d b0 00 00 00       	sub    eax,0xb0
 8049ce2:	66 c7 00 02 00       	mov    WORD PTR [eax],0x2
 8049ce7:	8b 5d 88             	mov    ebx,DWORD PTR [ebp-0x78]
 8049cea:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8049ced:	0f b7 c0             	movzx  eax,ax
 8049cf0:	89 04 24             	mov    DWORD PTR [esp],eax
 8049cf3:	e8 ec f1 ff ff       	call   8048ee4 <htons@plt>
 8049cf8:	89 c2                	mov    edx,eax
 8049cfa:	89 d8                	mov    eax,ebx
 8049cfc:	c1 e0 04             	shl    eax,0x4
 8049cff:	8d 4d f4             	lea    ecx,[ebp-0xc]
 8049d02:	01 c8                	add    eax,ecx
 8049d04:	2d b0 00 00 00       	sub    eax,0xb0
 8049d09:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 8049d0d:	83 45 88 01          	add    DWORD PTR [ebp-0x78],0x1
 8049d11:	e9 9e 06 00 00       	jmp    804a3b4 <main+0x83f>
 8049d16:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049d19:	01 c0                	add    eax,eax
 8049d1b:	01 c0                	add    eax,eax
 8049d1d:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049d23:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049d26:	8b 00                	mov    eax,DWORD PTR [eax]
 8049d28:	c7 44 24 04 21 35 05 	mov    DWORD PTR [esp+0x4],0x8053521
 8049d2f:	08 
 8049d30:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d33:	e8 6c f4 ff ff       	call   80491a4 <strcmp@plt>
 8049d38:	85 c0                	test   eax,eax
 8049d3a:	75 26                	jne    8049d62 <main+0x1ed>
 8049d3c:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049d40:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049d43:	01 c0                	add    eax,eax
 8049d45:	01 c0                	add    eax,eax
 8049d47:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049d4d:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049d50:	8b 00                	mov    eax,DWORD PTR [eax]
 8049d52:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d55:	e8 ea f2 ff ff       	call   8049044 <atoi@plt>
 8049d5a:	89 45 90             	mov    DWORD PTR [ebp-0x70],eax
 8049d5d:	e9 52 06 00 00       	jmp    804a3b4 <main+0x83f>
 8049d62:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049d65:	01 c0                	add    eax,eax
 8049d67:	01 c0                	add    eax,eax
 8049d69:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049d6f:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049d72:	8b 00                	mov    eax,DWORD PTR [eax]
 8049d74:	c7 44 24 04 24 35 05 	mov    DWORD PTR [esp+0x4],0x8053524
 8049d7b:	08 
 8049d7c:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d7f:	e8 20 f4 ff ff       	call   80491a4 <strcmp@plt>
 8049d84:	85 c0                	test   eax,eax
 8049d86:	75 26                	jne    8049dae <main+0x239>
 8049d88:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049d8c:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049d8f:	01 c0                	add    eax,eax
 8049d91:	01 c0                	add    eax,eax
 8049d93:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049d99:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049d9c:	8b 00                	mov    eax,DWORD PTR [eax]
 8049d9e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049da1:	e8 9e f2 ff ff       	call   8049044 <atoi@plt>
 8049da6:	89 45 94             	mov    DWORD PTR [ebp-0x6c],eax
 8049da9:	e9 06 06 00 00       	jmp    804a3b4 <main+0x83f>
 8049dae:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049db1:	01 c0                	add    eax,eax
 8049db3:	01 c0                	add    eax,eax
 8049db5:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049dbb:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049dbe:	8b 00                	mov    eax,DWORD PTR [eax]
 8049dc0:	c7 44 24 04 27 35 05 	mov    DWORD PTR [esp+0x4],0x8053527
 8049dc7:	08 
 8049dc8:	89 04 24             	mov    DWORD PTR [esp],eax
 8049dcb:	e8 d4 f3 ff ff       	call   80491a4 <strcmp@plt>
 8049dd0:	85 c0                	test   eax,eax
 8049dd2:	75 26                	jne    8049dfa <main+0x285>
 8049dd4:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049dd8:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049ddb:	01 c0                	add    eax,eax
 8049ddd:	01 c0                	add    eax,eax
 8049ddf:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049de5:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049de8:	8b 00                	mov    eax,DWORD PTR [eax]
 8049dea:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ded:	e8 52 f2 ff ff       	call   8049044 <atoi@plt>
 8049df2:	89 45 98             	mov    DWORD PTR [ebp-0x68],eax
 8049df5:	e9 ba 05 00 00       	jmp    804a3b4 <main+0x83f>
 8049dfa:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049dfd:	01 c0                	add    eax,eax
 8049dff:	01 c0                	add    eax,eax
 8049e01:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049e07:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049e0a:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e0c:	c7 44 24 04 2a 35 05 	mov    DWORD PTR [esp+0x4],0x805352a
 8049e13:	08 
 8049e14:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e17:	e8 88 f3 ff ff       	call   80491a4 <strcmp@plt>
 8049e1c:	85 c0                	test   eax,eax
 8049e1e:	75 26                	jne    8049e46 <main+0x2d1>
 8049e20:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049e24:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049e27:	01 c0                	add    eax,eax
 8049e29:	01 c0                	add    eax,eax
 8049e2b:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049e31:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049e34:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e36:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e39:	e8 06 f2 ff ff       	call   8049044 <atoi@plt>
 8049e3e:	89 45 a0             	mov    DWORD PTR [ebp-0x60],eax
 8049e41:	e9 6e 05 00 00       	jmp    804a3b4 <main+0x83f>
 8049e46:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049e49:	01 c0                	add    eax,eax
 8049e4b:	01 c0                	add    eax,eax
 8049e4d:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049e53:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049e56:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e58:	c7 44 24 04 2d 35 05 	mov    DWORD PTR [esp+0x4],0x805352d
 8049e5f:	08 
 8049e60:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e63:	e8 3c f3 ff ff       	call   80491a4 <strcmp@plt>
 8049e68:	85 c0                	test   eax,eax
 8049e6a:	75 26                	jne    8049e92 <main+0x31d>
 8049e6c:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049e70:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049e73:	01 c0                	add    eax,eax
 8049e75:	01 c0                	add    eax,eax
 8049e77:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049e7d:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049e80:	8b 00                	mov    eax,DWORD PTR [eax]
 8049e82:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e85:	e8 ba f1 ff ff       	call   8049044 <atoi@plt>
 8049e8a:	89 45 a4             	mov    DWORD PTR [ebp-0x5c],eax
 8049e8d:	e9 22 05 00 00       	jmp    804a3b4 <main+0x83f>
 8049e92:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049e95:	01 c0                	add    eax,eax
 8049e97:	01 c0                	add    eax,eax
 8049e99:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049e9f:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049ea2:	8b 00                	mov    eax,DWORD PTR [eax]
 8049ea4:	c7 44 24 04 30 35 05 	mov    DWORD PTR [esp+0x4],0x8053530
 8049eab:	08 
 8049eac:	89 04 24             	mov    DWORD PTR [esp],eax
 8049eaf:	e8 f0 f2 ff ff       	call   80491a4 <strcmp@plt>
 8049eb4:	85 c0                	test   eax,eax
 8049eb6:	75 28                	jne    8049ee0 <main+0x36b>
 8049eb8:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049ebc:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049ebf:	01 c0                	add    eax,eax
 8049ec1:	01 c0                	add    eax,eax
 8049ec3:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049ec9:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049ecc:	8b 00                	mov    eax,DWORD PTR [eax]
 8049ece:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ed1:	e8 6e f1 ff ff       	call   8049044 <atoi@plt>
 8049ed6:	a3 e0 5a 05 08       	mov    ds:0x8055ae0,eax
 8049edb:	e9 d4 04 00 00       	jmp    804a3b4 <main+0x83f>
 8049ee0:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049ee3:	01 c0                	add    eax,eax
 8049ee5:	01 c0                	add    eax,eax
 8049ee7:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049eed:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049ef0:	8b 00                	mov    eax,DWORD PTR [eax]
 8049ef2:	c7 44 24 04 33 35 05 	mov    DWORD PTR [esp+0x4],0x8053533
 8049ef9:	08 
 8049efa:	89 04 24             	mov    DWORD PTR [esp],eax
 8049efd:	e8 a2 f2 ff ff       	call   80491a4 <strcmp@plt>
 8049f02:	85 c0                	test   eax,eax
 8049f04:	75 0c                	jne    8049f12 <main+0x39d>
 8049f06:	c7 45 c0 00 00 00 00 	mov    DWORD PTR [ebp-0x40],0x0
 8049f0d:	e9 a2 04 00 00       	jmp    804a3b4 <main+0x83f>
 8049f12:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049f15:	01 c0                	add    eax,eax
 8049f17:	01 c0                	add    eax,eax
 8049f19:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049f1f:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049f22:	8b 00                	mov    eax,DWORD PTR [eax]
 8049f24:	c7 44 24 04 3c 35 05 	mov    DWORD PTR [esp+0x4],0x805353c
 8049f2b:	08 
 8049f2c:	89 04 24             	mov    DWORD PTR [esp],eax
 8049f2f:	e8 70 f2 ff ff       	call   80491a4 <strcmp@plt>
 8049f34:	85 c0                	test   eax,eax
 8049f36:	75 0c                	jne    8049f44 <main+0x3cf>
 8049f38:	c7 45 b0 01 00 00 00 	mov    DWORD PTR [ebp-0x50],0x1
 8049f3f:	e9 70 04 00 00       	jmp    804a3b4 <main+0x83f>
 8049f44:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049f47:	01 c0                	add    eax,eax
 8049f49:	01 c0                	add    eax,eax
 8049f4b:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049f51:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049f54:	8b 00                	mov    eax,DWORD PTR [eax]
 8049f56:	c7 44 24 04 3f 35 05 	mov    DWORD PTR [esp+0x4],0x805353f
 8049f5d:	08 
 8049f5e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049f61:	e8 3e f2 ff ff       	call   80491a4 <strcmp@plt>
 8049f66:	85 c0                	test   eax,eax
 8049f68:	75 31                	jne    8049f9b <main+0x426>
 8049f6a:	c7 45 b4 01 00 00 00 	mov    DWORD PTR [ebp-0x4c],0x1
 8049f71:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 8049f76:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049f7a:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 8049f81:	00 
 8049f82:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8049f89:	00 
 8049f8a:	c7 04 24 42 35 05 08 	mov    DWORD PTR [esp],0x8053542
 8049f91:	e8 de f0 ff ff       	call   8049074 <fwrite@plt>
 8049f96:	e9 19 04 00 00       	jmp    804a3b4 <main+0x83f>
 8049f9b:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049f9e:	01 c0                	add    eax,eax
 8049fa0:	01 c0                	add    eax,eax
 8049fa2:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049fa8:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049fab:	8b 00                	mov    eax,DWORD PTR [eax]
 8049fad:	c7 44 24 04 4d 35 05 	mov    DWORD PTR [esp+0x4],0x805354d
 8049fb4:	08 
 8049fb5:	89 04 24             	mov    DWORD PTR [esp],eax
 8049fb8:	e8 e7 f1 ff ff       	call   80491a4 <strcmp@plt>
 8049fbd:	85 c0                	test   eax,eax
 8049fbf:	0f 85 80 00 00 00    	jne    804a045 <main+0x4d0>
 8049fc5:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 8049fc9:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049fcc:	01 c0                	add    eax,eax
 8049fce:	01 c0                	add    eax,eax
 8049fd0:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049fd6:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049fd9:	8b 10                	mov    edx,DWORD PTR [eax]
 8049fdb:	8d 85 e0 f9 ff ff    	lea    eax,[ebp-0x620]
 8049fe1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049fe5:	89 14 24             	mov    DWORD PTR [esp],edx
 8049fe8:	e8 b7 ef ff ff       	call   8048fa4 <inet_aton@plt>
 8049fed:	85 c0                	test   eax,eax
 8049fef:	75 3b                	jne    804a02c <main+0x4b7>
 8049ff1:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049ff4:	01 c0                	add    eax,eax
 8049ff6:	01 c0                	add    eax,eax
 8049ff8:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049ffe:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a001:	8b 00                	mov    eax,DWORD PTR [eax]
 804a003:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a009:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a00d:	c7 44 24 04 50 35 05 	mov    DWORD PTR [esp+0x4],0x8053550
 804a014:	08 
 804a015:	89 14 24             	mov    DWORD PTR [esp],edx
 804a018:	e8 67 f0 ff ff       	call   8049084 <fprintf@plt>
 804a01d:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a024:	ff ff ff 
 804a027:	e9 eb 0a 00 00       	jmp    804ab17 <main+0xfa2>
 804a02c:	8b 55 c4             	mov    edx,DWORD PTR [ebp-0x3c]
 804a02f:	8b 85 e0 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x620]
 804a035:	89 84 95 34 fb ff ff 	mov    DWORD PTR [ebp+edx*4-0x4cc],eax
 804a03c:	83 45 c4 01          	add    DWORD PTR [ebp-0x3c],0x1
 804a040:	e9 6f 03 00 00       	jmp    804a3b4 <main+0x83f>
 804a045:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a048:	01 c0                	add    eax,eax
 804a04a:	01 c0                	add    eax,eax
 804a04c:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a052:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a055:	8b 00                	mov    eax,DWORD PTR [eax]
 804a057:	c7 44 24 04 68 35 05 	mov    DWORD PTR [esp+0x4],0x8053568
 804a05e:	08 
 804a05f:	89 04 24             	mov    DWORD PTR [esp],eax
 804a062:	e8 3d f1 ff ff       	call   80491a4 <strcmp@plt>
 804a067:	85 c0                	test   eax,eax
 804a069:	75 0c                	jne    804a077 <main+0x502>
 804a06b:	c7 45 b8 01 00 00 00 	mov    DWORD PTR [ebp-0x48],0x1
 804a072:	e9 3d 03 00 00       	jmp    804a3b4 <main+0x83f>
 804a077:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a07a:	01 c0                	add    eax,eax
 804a07c:	01 c0                	add    eax,eax
 804a07e:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a084:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a087:	8b 00                	mov    eax,DWORD PTR [eax]
 804a089:	c7 44 24 04 6b 35 05 	mov    DWORD PTR [esp+0x4],0x805356b
 804a090:	08 
 804a091:	89 04 24             	mov    DWORD PTR [esp],eax
 804a094:	e8 0b f1 ff ff       	call   80491a4 <strcmp@plt>
 804a099:	85 c0                	test   eax,eax
 804a09b:	75 0c                	jne    804a0a9 <main+0x534>
 804a09d:	c7 45 bc 01 00 00 00 	mov    DWORD PTR [ebp-0x44],0x1
 804a0a4:	e9 0b 03 00 00       	jmp    804a3b4 <main+0x83f>
 804a0a9:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a0ac:	01 c0                	add    eax,eax
 804a0ae:	01 c0                	add    eax,eax
 804a0b0:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a0b6:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a0b9:	8b 00                	mov    eax,DWORD PTR [eax]
 804a0bb:	c7 44 24 04 6e 35 05 	mov    DWORD PTR [esp+0x4],0x805356e
 804a0c2:	08 
 804a0c3:	89 04 24             	mov    DWORD PTR [esp],eax
 804a0c6:	e8 d9 f0 ff ff       	call   80491a4 <strcmp@plt>
 804a0cb:	85 c0                	test   eax,eax
 804a0cd:	0f 85 85 01 00 00    	jne    804a258 <main+0x6e3>
 804a0d3:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 804a0da:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a0de:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a0e1:	01 c0                	add    eax,eax
 804a0e3:	01 c0                	add    eax,eax
 804a0e5:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a0eb:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a0ee:	8b 10                	mov    edx,DWORD PTR [eax]
 804a0f0:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804a0f7:	00 
 804a0f8:	8d 85 dc f9 ff ff    	lea    eax,[ebp-0x624]
 804a0fe:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a102:	89 14 24             	mov    DWORD PTR [esp],edx
 804a105:	e8 ea ee ff ff       	call   8048ff4 <strtoul@plt>
 804a10a:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804a10d:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a110:	01 c0                	add    eax,eax
 804a112:	01 c0                	add    eax,eax
 804a114:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a11a:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a11d:	8b 10                	mov    edx,DWORD PTR [eax]
 804a11f:	8b 85 dc f9 ff ff    	mov    eax,DWORD PTR [ebp-0x624]
 804a125:	39 c2                	cmp    edx,eax
 804a127:	74 16                	je     804a13f <main+0x5ca>
 804a129:	8b 85 dc f9 ff ff    	mov    eax,DWORD PTR [ebp-0x624]
 804a12f:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a132:	3c 2d                	cmp    al,0x2d
 804a134:	75 09                	jne    804a13f <main+0x5ca>
 804a136:	81 7d d8 fe ff 00 00 	cmp    DWORD PTR [ebp-0x28],0xfffe
 804a13d:	76 3b                	jbe    804a17a <main+0x605>
 804a13f:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a142:	01 c0                	add    eax,eax
 804a144:	01 c0                	add    eax,eax
 804a146:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a14c:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a14f:	8b 00                	mov    eax,DWORD PTR [eax]
 804a151:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a157:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a15b:	c7 44 24 04 71 35 05 	mov    DWORD PTR [esp+0x4],0x8053571
 804a162:	08 
 804a163:	89 14 24             	mov    DWORD PTR [esp],edx
 804a166:	e8 19 ef ff ff       	call   8049084 <fprintf@plt>
 804a16b:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a172:	ff ff ff 
 804a175:	e9 9d 09 00 00       	jmp    804ab17 <main+0xfa2>
 804a17a:	8b 85 dc f9 ff ff    	mov    eax,DWORD PTR [ebp-0x624]
 804a180:	83 c0 01             	add    eax,0x1
 804a183:	89 85 dc f9 ff ff    	mov    DWORD PTR [ebp-0x624],eax
 804a189:	8b 85 dc f9 ff ff    	mov    eax,DWORD PTR [ebp-0x624]
 804a18f:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804a196:	00 
 804a197:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a19e:	00 
 804a19f:	89 04 24             	mov    DWORD PTR [esp],eax
 804a1a2:	e8 4d ee ff ff       	call   8048ff4 <strtoul@plt>
 804a1a7:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804a1aa:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804a1ae:	74 09                	je     804a1b9 <main+0x644>
 804a1b0:	81 7d dc ff ff 00 00 	cmp    DWORD PTR [ebp-0x24],0xffff
 804a1b7:	76 3b                	jbe    804a1f4 <main+0x67f>
 804a1b9:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a1bc:	01 c0                	add    eax,eax
 804a1be:	01 c0                	add    eax,eax
 804a1c0:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a1c6:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a1c9:	8b 00                	mov    eax,DWORD PTR [eax]
 804a1cb:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a1d1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a1d5:	c7 44 24 04 71 35 05 	mov    DWORD PTR [esp+0x4],0x8053571
 804a1dc:	08 
 804a1dd:	89 14 24             	mov    DWORD PTR [esp],edx
 804a1e0:	e8 9f ee ff ff       	call   8049084 <fprintf@plt>
 804a1e5:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a1ec:	ff ff ff 
 804a1ef:	e9 23 09 00 00       	jmp    804ab17 <main+0xfa2>
 804a1f4:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a1f7:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 804a1fa:	73 13                	jae    804a20f <main+0x69a>
 804a1fc:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a1ff:	89 c2                	mov    edx,eax
 804a201:	c1 e2 10             	shl    edx,0x10
 804a204:	0f b7 45 dc          	movzx  eax,WORD PTR [ebp-0x24]
 804a208:	09 d0                	or     eax,edx
 804a20a:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804a20d:	eb 11                	jmp    804a220 <main+0x6ab>
 804a20f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a212:	89 c2                	mov    edx,eax
 804a214:	c1 e2 10             	shl    edx,0x10
 804a217:	0f b7 45 d8          	movzx  eax,WORD PTR [ebp-0x28]
 804a21b:	09 d0                	or     eax,edx
 804a21d:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804a220:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 804a227:	eb 24                	jmp    804a24d <main+0x6d8>
 804a229:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a22c:	8b 84 85 e4 f9 ff ff 	mov    eax,DWORD PTR [ebp+eax*4-0x61c]
 804a233:	85 c0                	test   eax,eax
 804a235:	75 12                	jne    804a249 <main+0x6d4>
 804a237:	8b 55 dc             	mov    edx,DWORD PTR [ebp-0x24]
 804a23a:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a23d:	89 84 95 e4 f9 ff ff 	mov    DWORD PTR [ebp+edx*4-0x61c],eax
 804a244:	e9 6b 01 00 00       	jmp    804a3b4 <main+0x83f>
 804a249:	83 45 dc 01          	add    DWORD PTR [ebp-0x24],0x1
 804a24d:	83 7d dc 13          	cmp    DWORD PTR [ebp-0x24],0x13
 804a251:	76 d6                	jbe    804a229 <main+0x6b4>
 804a253:	e9 5c 01 00 00       	jmp    804a3b4 <main+0x83f>
 804a258:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a25b:	01 c0                	add    eax,eax
 804a25d:	01 c0                	add    eax,eax
 804a25f:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a265:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a268:	8b 00                	mov    eax,DWORD PTR [eax]
 804a26a:	c7 44 24 04 89 35 05 	mov    DWORD PTR [esp+0x4],0x8053589
 804a271:	08 
 804a272:	89 04 24             	mov    DWORD PTR [esp],eax
 804a275:	e8 2a ef ff ff       	call   80491a4 <strcmp@plt>
 804a27a:	85 c0                	test   eax,eax
 804a27c:	75 26                	jne    804a2a4 <main+0x72f>
 804a27e:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a282:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a285:	01 c0                	add    eax,eax
 804a287:	01 c0                	add    eax,eax
 804a289:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a28f:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a292:	8b 00                	mov    eax,DWORD PTR [eax]
 804a294:	89 04 24             	mov    DWORD PTR [esp],eax
 804a297:	e8 e8 ee ff ff       	call   8049184 <strdup@plt>
 804a29c:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804a29f:	e9 10 01 00 00       	jmp    804a3b4 <main+0x83f>
 804a2a4:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a2a7:	01 c0                	add    eax,eax
 804a2a9:	01 c0                	add    eax,eax
 804a2ab:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a2b1:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a2b4:	8b 00                	mov    eax,DWORD PTR [eax]
 804a2b6:	c7 44 24 04 8c 35 05 	mov    DWORD PTR [esp+0x4],0x805358c
 804a2bd:	08 
 804a2be:	89 04 24             	mov    DWORD PTR [esp],eax
 804a2c1:	e8 de ee ff ff       	call   80491a4 <strcmp@plt>
 804a2c6:	85 c0                	test   eax,eax
 804a2c8:	75 28                	jne    804a2f2 <main+0x77d>
 804a2ca:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a2ce:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a2d1:	01 c0                	add    eax,eax
 804a2d3:	01 c0                	add    eax,eax
 804a2d5:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a2db:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a2de:	8b 00                	mov    eax,DWORD PTR [eax]
 804a2e0:	89 04 24             	mov    DWORD PTR [esp],eax
 804a2e3:	e8 5c ed ff ff       	call   8049044 <atoi@plt>
 804a2e8:	a3 f4 5a 05 08       	mov    ds:0x8055af4,eax
 804a2ed:	e9 c2 00 00 00       	jmp    804a3b4 <main+0x83f>
 804a2f2:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a2f5:	01 c0                	add    eax,eax
 804a2f7:	01 c0                	add    eax,eax
 804a2f9:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a2ff:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a302:	8b 00                	mov    eax,DWORD PTR [eax]
 804a304:	c7 44 24 04 a0 35 05 	mov    DWORD PTR [esp+0x4],0x80535a0
 804a30b:	08 
 804a30c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a30f:	e8 90 ee ff ff       	call   80491a4 <strcmp@plt>
 804a314:	85 c0                	test   eax,eax
 804a316:	75 25                	jne    804a33d <main+0x7c8>
 804a318:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a31c:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a31f:	01 c0                	add    eax,eax
 804a321:	01 c0                	add    eax,eax
 804a323:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a329:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a32c:	8b 00                	mov    eax,DWORD PTR [eax]
 804a32e:	89 04 24             	mov    DWORD PTR [esp],eax
 804a331:	e8 0e ed ff ff       	call   8049044 <atoi@plt>
 804a336:	a3 f8 5a 05 08       	mov    ds:0x8055af8,eax
 804a33b:	eb 77                	jmp    804a3b4 <main+0x83f>
 804a33d:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a340:	01 c0                	add    eax,eax
 804a342:	01 c0                	add    eax,eax
 804a344:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a34a:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a34d:	8b 00                	mov    eax,DWORD PTR [eax]
 804a34f:	c7 44 24 04 b5 35 05 	mov    DWORD PTR [esp+0x4],0x80535b5
 804a356:	08 
 804a357:	89 04 24             	mov    DWORD PTR [esp],eax
 804a35a:	e8 45 ee ff ff       	call   80491a4 <strcmp@plt>
 804a35f:	85 c0                	test   eax,eax
 804a361:	75 25                	jne    804a388 <main+0x813>
 804a363:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a367:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a36a:	01 c0                	add    eax,eax
 804a36c:	01 c0                	add    eax,eax
 804a36e:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a374:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a377:	8b 00                	mov    eax,DWORD PTR [eax]
 804a379:	89 04 24             	mov    DWORD PTR [esp],eax
 804a37c:	e8 c3 ec ff ff       	call   8049044 <atoi@plt>
 804a381:	a3 fc 5a 05 08       	mov    ds:0x8055afc,eax
 804a386:	eb 2c                	jmp    804a3b4 <main+0x83f>
 804a388:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a38b:	01 c0                	add    eax,eax
 804a38d:	01 c0                	add    eax,eax
 804a38f:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a395:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a398:	8b 00                	mov    eax,DWORD PTR [eax]
 804a39a:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a3a0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a3a4:	c7 44 24 04 cb 35 05 	mov    DWORD PTR [esp+0x4],0x80535cb
 804a3ab:	08 
 804a3ac:	89 14 24             	mov    DWORD PTR [esp],edx
 804a3af:	e8 d0 ec ff ff       	call   8049084 <fprintf@plt>
 804a3b4:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a3b8:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a3bb:	01 c0                	add    eax,eax
 804a3bd:	01 c0                	add    eax,eax
 804a3bf:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a3c5:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a3c8:	8b 00                	mov    eax,DWORD PTR [eax]
 804a3ca:	85 c0                	test   eax,eax
 804a3cc:	74 1d                	je     804a3eb <main+0x876>
 804a3ce:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a3d1:	01 c0                	add    eax,eax
 804a3d3:	01 c0                	add    eax,eax
 804a3d5:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a3db:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a3de:	8b 00                	mov    eax,DWORD PTR [eax]
 804a3e0:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a3e3:	3c 2d                	cmp    al,0x2d
 804a3e5:	0f 84 5c f8 ff ff    	je     8049c47 <main+0xd2>
 804a3eb:	a1 e8 5a 05 08       	mov    eax,ds:0x8055ae8
 804a3f0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a3f4:	c7 44 24 08 86 00 00 	mov    DWORD PTR [esp+0x8],0x86
 804a3fb:	00 
 804a3fc:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a403:	00 
 804a404:	c7 04 24 70 33 05 08 	mov    DWORD PTR [esp],0x8053370
 804a40b:	e8 64 ec ff ff       	call   8049074 <fwrite@plt>
 804a410:	83 7d c4 01          	cmp    DWORD PTR [ebp-0x3c],0x1
 804a414:	7e 25                	jle    804a43b <main+0x8c6>
 804a416:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804a419:	c7 44 24 0c 30 9b 04 	mov    DWORD PTR [esp+0xc],0x8049b30
 804a420:	08 
 804a421:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 804a428:	00 
 804a429:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a42d:	8d 85 34 fb ff ff    	lea    eax,[ebp-0x4cc]
 804a433:	89 04 24             	mov    DWORD PTR [esp],eax
 804a436:	e8 79 e9 ff ff       	call   8048db4 <qsort@plt>
 804a43b:	83 7d 8c 00          	cmp    DWORD PTR [ebp-0x74],0x0
 804a43f:	74 76                	je     804a4b7 <main+0x942>
 804a441:	8d 85 d8 f9 ff ff    	lea    eax,[ebp-0x628]
 804a447:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a44b:	8b 45 8c             	mov    eax,DWORD PTR [ebp-0x74]
 804a44e:	89 04 24             	mov    DWORD PTR [esp],eax
 804a451:	e8 4e eb ff ff       	call   8048fa4 <inet_aton@plt>
 804a456:	85 c0                	test   eax,eax
 804a458:	75 2c                	jne    804a486 <main+0x911>
 804a45a:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a460:	8b 45 8c             	mov    eax,DWORD PTR [ebp-0x74]
 804a463:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a467:	c7 44 24 04 de 35 05 	mov    DWORD PTR [esp+0x4],0x80535de
 804a46e:	08 
 804a46f:	89 14 24             	mov    DWORD PTR [esp],edx
 804a472:	e8 0d ec ff ff       	call   8049084 <fprintf@plt>
 804a477:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a47e:	ff ff ff 
 804a481:	e9 91 06 00 00       	jmp    804ab17 <main+0xfa2>
 804a486:	c7 45 9c 00 00 00 00 	mov    DWORD PTR [ebp-0x64],0x0
 804a48d:	eb 20                	jmp    804a4af <main+0x93a>
 804a48f:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a492:	8d 95 44 ff ff ff    	lea    edx,[ebp-0xbc]
 804a498:	c1 e0 04             	shl    eax,0x4
 804a49b:	8d 04 02             	lea    eax,[edx+eax*1]
 804a49e:	8d 50 04             	lea    edx,[eax+0x4]
 804a4a1:	8d 85 d8 f9 ff ff    	lea    eax,[ebp-0x628]
 804a4a7:	8b 00                	mov    eax,DWORD PTR [eax]
 804a4a9:	89 02                	mov    DWORD PTR [edx],eax
 804a4ab:	83 45 9c 01          	add    DWORD PTR [ebp-0x64],0x1
 804a4af:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a4b2:	3b 45 88             	cmp    eax,DWORD PTR [ebp-0x78]
 804a4b5:	7c d8                	jl     804a48f <main+0x91a>
 804a4b7:	8b 55 98             	mov    edx,DWORD PTR [ebp-0x68]
 804a4ba:	89 d0                	mov    eax,edx
 804a4bc:	01 c0                	add    eax,eax
 804a4be:	01 d0                	add    eax,edx
 804a4c0:	89 04 24             	mov    DWORD PTR [esp],eax
 804a4c3:	e8 27 f0 ff ff       	call   80494ef <set_system_fd_limit>
 804a4c8:	85 c0                	test   eax,eax
 804a4ca:	79 32                	jns    804a4fe <main+0x989>
 804a4cc:	8b 55 98             	mov    edx,DWORD PTR [ebp-0x68]
 804a4cf:	89 d0                	mov    eax,edx
 804a4d1:	01 c0                	add    eax,eax
 804a4d3:	01 d0                	add    eax,edx
 804a4d5:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a4db:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a4df:	c7 44 24 04 f4 35 05 	mov    DWORD PTR [esp+0x4],0x80535f4
 804a4e6:	08 
 804a4e7:	89 14 24             	mov    DWORD PTR [esp],edx
 804a4ea:	e8 95 eb ff ff       	call   8049084 <fprintf@plt>
 804a4ef:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a4f6:	ff ff ff 
 804a4f9:	e9 19 06 00 00       	jmp    804ab17 <main+0xfa2>
 804a4fe:	83 7d bc 00          	cmp    DWORD PTR [ebp-0x44],0x0
 804a502:	74 05                	je     804a509 <main+0x994>
 804a504:	e8 d8 f5 ff ff       	call   8049ae1 <setrtscheduler>
 804a509:	83 7d b0 00          	cmp    DWORD PTR [ebp-0x50],0x0
 804a50d:	75 1b                	jne    804a52a <main+0x9b5>
 804a50f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a516:	00 
 804a517:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804a51e:	e8 81 e8 ff ff       	call   8048da4 <daemon@plt>
 804a523:	c7 45 b8 01 00 00 00 	mov    DWORD PTR [ebp-0x48],0x1
 804a52a:	83 7d b8 00          	cmp    DWORD PTR [ebp-0x48],0x0
 804a52e:	74 74                	je     804a5a4 <main+0xa2f>
 804a530:	8d 85 d0 f9 ff ff    	lea    eax,[ebp-0x630]
 804a536:	89 04 24             	mov    DWORD PTR [esp],eax
 804a539:	e8 26 ec ff ff       	call   8049164 <pipe@plt>
 804a53e:	8b 85 d0 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x630]
 804a544:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a54b:	00 
 804a54c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a54f:	e8 20 ea ff ff       	call   8048f74 <dup2@plt>
 804a554:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a55b:	00 
 804a55c:	c7 04 24 16 36 05 08 	mov    DWORD PTR [esp],0x8053616
 804a563:	e8 fc e7 ff ff       	call   8048d64 <open@plt>
 804a568:	89 85 d4 f9 ff ff    	mov    DWORD PTR [ebp-0x62c],eax
 804a56e:	8b 85 d4 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x62c]
 804a574:	85 c0                	test   eax,eax
 804a576:	7e 2c                	jle    804a5a4 <main+0xa2f>
 804a578:	8b 85 d4 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x62c]
 804a57e:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a585:	00 
 804a586:	89 04 24             	mov    DWORD PTR [esp],eax
 804a589:	e8 e6 e9 ff ff       	call   8048f74 <dup2@plt>
 804a58e:	8b 85 d4 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x62c]
 804a594:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804a59b:	00 
 804a59c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a59f:	e8 d0 e9 ff ff       	call   8048f74 <dup2@plt>
 804a5a4:	83 7d b0 00          	cmp    DWORD PTR [ebp-0x50],0x0
 804a5a8:	0f 85 9b 00 00 00    	jne    804a649 <main+0xad4>
 804a5ae:	e8 71 eb ff ff       	call   8049124 <fork@plt>
 804a5b3:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804a5b6:	83 7d c8 00          	cmp    DWORD PTR [ebp-0x38],0x0
 804a5ba:	79 24                	jns    804a5e0 <main+0xa6b>
 804a5bc:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 804a5c1:	c7 44 24 04 20 36 05 	mov    DWORD PTR [esp+0x4],0x8053620
 804a5c8:	08 
 804a5c9:	89 04 24             	mov    DWORD PTR [esp],eax
 804a5cc:	e8 b3 ea ff ff       	call   8049084 <fprintf@plt>
 804a5d1:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a5d8:	ff ff ff 
 804a5db:	e9 37 05 00 00       	jmp    804ab17 <main+0xfa2>
 804a5e0:	83 7d c8 00          	cmp    DWORD PTR [ebp-0x38],0x0
 804a5e4:	74 63                	je     804a649 <main+0xad4>
 804a5e6:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804a5ed:	00 
 804a5ee:	8d 85 cc f9 ff ff    	lea    eax,[ebp-0x634]
 804a5f4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a5f8:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804a5fb:	89 04 24             	mov    DWORD PTR [esp],eax
 804a5fe:	e8 11 ea ff ff       	call   8049014 <waitpid@plt>
 804a603:	3b 45 c8             	cmp    eax,DWORD PTR [ebp-0x38]
 804a606:	75 2a                	jne    804a632 <main+0xabd>
 804a608:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 804a60d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a611:	c7 44 24 08 28 00 00 	mov    DWORD PTR [esp+0x8],0x28
 804a618:	00 
 804a619:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a620:	00 
 804a621:	c7 04 24 34 36 05 08 	mov    DWORD PTR [esp],0x8053634
 804a628:	e8 47 ea ff ff       	call   8049074 <fwrite@plt>
 804a62d:	e9 7c ff ff ff       	jmp    804a5ae <main+0xa39>
 804a632:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 804a637:	c7 44 24 04 5d 36 05 	mov    DWORD PTR [esp+0x4],0x805365d
 804a63e:	08 
 804a63f:	89 04 24             	mov    DWORD PTR [esp],eax
 804a642:	e8 3d ea ff ff       	call   8049084 <fprintf@plt>
 804a647:	eb 9d                	jmp    804a5e6 <main+0xa71>
 804a649:	c7 44 24 04 45 9b 04 	mov    DWORD PTR [esp+0x4],0x8049b45
 804a650:	08 
 804a651:	c7 04 24 0d 00 00 00 	mov    DWORD PTR [esp],0xd
 804a658:	e8 87 e7 ff ff       	call   8048de4 <signal@plt>
 804a65d:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 804a661:	74 7d                	je     804a6e0 <main+0xb6b>
 804a663:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804a666:	89 04 24             	mov    DWORD PTR [esp],eax
 804a669:	e8 f1 ec ff ff       	call   804935f <create_auth_module>
 804a66e:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804a671:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 804a675:	75 3b                	jne    804a6b2 <main+0xb3d>
 804a677:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a67a:	01 c0                	add    eax,eax
 804a67c:	01 c0                	add    eax,eax
 804a67e:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 804a684:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804a687:	8b 00                	mov    eax,DWORD PTR [eax]
 804a689:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a68f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a693:	c7 44 24 04 4d 32 05 	mov    DWORD PTR [esp+0x4],0x805324d
 804a69a:	08 
 804a69b:	89 14 24             	mov    DWORD PTR [esp],edx
 804a69e:	e8 e1 e9 ff ff       	call   8049084 <fprintf@plt>
 804a6a3:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a6aa:	ff ff ff 
 804a6ad:	e9 65 04 00 00       	jmp    804ab17 <main+0xfa2>
 804a6b2:	8b 55 e0             	mov    edx,DWORD PTR [ebp-0x20]
 804a6b5:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 804a6b8:	89 02                	mov    DWORD PTR [edx],eax
 804a6ba:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804a6bd:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 804a6c0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804a6c3:	83 c0 04             	add    eax,0x4
 804a6c6:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a6cc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a6d0:	c7 44 24 04 72 36 05 	mov    DWORD PTR [esp+0x4],0x8053672
 804a6d7:	08 
 804a6d8:	89 14 24             	mov    DWORD PTR [esp],edx
 804a6db:	e8 a4 e9 ff ff       	call   8049084 <fprintf@plt>
 804a6e0:	8b 45 a0             	mov    eax,DWORD PTR [ebp-0x60]
 804a6e3:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804a6e7:	8b 45 98             	mov    eax,DWORD PTR [ebp-0x68]
 804a6ea:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a6ee:	8b 45 94             	mov    eax,DWORD PTR [ebp-0x6c]
 804a6f1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a6f5:	8b 45 90             	mov    eax,DWORD PTR [ebp-0x70]
 804a6f8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a6fc:	8d 85 44 ff ff ff    	lea    eax,[ebp-0xbc]
 804a702:	89 04 24             	mov    DWORD PTR [esp],eax
 804a705:	e8 73 6b 00 00       	call   805127d <relay_srv_create>
 804a70a:	89 45 84             	mov    DWORD PTR [ebp-0x7c],eax
 804a70d:	83 7d 84 00          	cmp    DWORD PTR [ebp-0x7c],0x0
 804a711:	75 34                	jne    804a747 <main+0xbd2>
 804a713:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 804a718:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a71c:	c7 44 24 08 1c 00 00 	mov    DWORD PTR [esp+0x8],0x1c
 804a723:	00 
 804a724:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a72b:	00 
 804a72c:	c7 04 24 89 36 05 08 	mov    DWORD PTR [esp],0x8053689
 804a733:	e8 3c e9 ff ff       	call   8049074 <fwrite@plt>
 804a738:	c7 85 a0 f9 ff ff ff 	mov    DWORD PTR [ebp-0x660],0xffffffff
 804a73f:	ff ff ff 
 804a742:	e9 d0 03 00 00       	jmp    804ab17 <main+0xfa2>
 804a747:	8b 85 e4 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x61c]
 804a74d:	85 c0                	test   eax,eax
 804a74f:	74 15                	je     804a766 <main+0xbf1>
 804a751:	8d 85 e4 f9 ff ff    	lea    eax,[ebp-0x61c]
 804a757:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a75b:	8b 45 84             	mov    eax,DWORD PTR [ebp-0x7c]
 804a75e:	89 04 24             	mov    DWORD PTR [esp],eax
 804a761:	e8 34 37 00 00       	call   804de9a <relay_srv_set_udp_port_ranges>
 804a766:	83 7d c4 00          	cmp    DWORD PTR [ebp-0x3c],0x0
 804a76a:	74 15                	je     804a781 <main+0xc0c>
 804a76c:	8b 55 84             	mov    edx,DWORD PTR [ebp-0x7c]
 804a76f:	8d 85 34 fb ff ff    	lea    eax,[ebp-0x4cc]
 804a775:	89 42 18             	mov    DWORD PTR [edx+0x18],eax
 804a778:	8b 55 84             	mov    edx,DWORD PTR [ebp-0x7c]
 804a77b:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804a77e:	89 42 1c             	mov    DWORD PTR [edx+0x1c],eax
 804a781:	0f b7 85 46 ff ff ff 	movzx  eax,WORD PTR [ebp-0xba]
 804a788:	0f b7 c0             	movzx  eax,ax
 804a78b:	89 04 24             	mov    DWORD PTR [esp],eax
 804a78e:	e8 41 e8 ff ff       	call   8048fd4 <ntohs@plt>
 804a793:	0f b7 d8             	movzx  ebx,ax
 804a796:	8b 85 48 ff ff ff    	mov    eax,DWORD PTR [ebp-0xb8]
 804a79c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a79f:	e8 20 e6 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804a7a4:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a7aa:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 804a7ae:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a7b2:	c7 44 24 04 a6 36 05 	mov    DWORD PTR [esp+0x4],0x80536a6
 804a7b9:	08 
 804a7ba:	89 14 24             	mov    DWORD PTR [esp],edx
 804a7bd:	e8 c2 e8 ff ff       	call   8049084 <fprintf@plt>
 804a7c2:	8b 55 84             	mov    edx,DWORD PTR [ebp-0x7c]
 804a7c5:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804a7c8:	89 42 24             	mov    DWORD PTR [edx+0x24],eax
 804a7cb:	8b 55 84             	mov    edx,DWORD PTR [ebp-0x7c]
 804a7ce:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 804a7d1:	89 82 f8 00 00 00    	mov    DWORD PTR [edx+0xf8],eax
 804a7d7:	8d 85 34 ff ff ff    	lea    eax,[ebp-0xcc]
 804a7dd:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804a7e3:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804a7ea:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804a7f1:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 804a7f8:	c7 85 34 ff ff ff 00 	mov    DWORD PTR [ebp-0xcc],0x0
 804a7ff:	00 00 00 
 804a802:	66 c7 85 38 ff ff ff 	mov    WORD PTR [ebp-0xc8],0x1
 804a809:	01 00 
 804a80b:	83 7d a4 00          	cmp    DWORD PTR [ebp-0x5c],0x0
 804a80f:	0f 8e f5 00 00 00    	jle    804a90a <main+0xd95>
 804a815:	8d 85 bc f9 ff ff    	lea    eax,[ebp-0x644]
 804a81b:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804a821:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804a828:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804a82f:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 804a836:	66 c7 85 bc f9 ff ff 	mov    WORD PTR [ebp-0x644],0x2
 804a83d:	02 00 
 804a83f:	8b 45 a4             	mov    eax,DWORD PTR [ebp-0x5c]
 804a842:	0f b7 c0             	movzx  eax,ax
 804a845:	89 04 24             	mov    DWORD PTR [esp],eax
 804a848:	e8 97 e6 ff ff       	call   8048ee4 <htons@plt>
 804a84d:	66 89 85 be f9 ff ff 	mov    WORD PTR [ebp-0x642],ax
 804a854:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804a85b:	00 
 804a85c:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a863:	00 
 804a864:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804a86b:	e8 f4 e6 ff ff       	call   8048f64 <socket@plt>
 804a870:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804a873:	8d 85 bc f9 ff ff    	lea    eax,[ebp-0x644]
 804a879:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804a880:	00 
 804a881:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a885:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a888:	89 04 24             	mov    DWORD PTR [esp],eax
 804a88b:	e8 a4 e7 ff ff       	call   8049034 <bind@plt>
 804a890:	85 c0                	test   eax,eax
 804a892:	79 1f                	jns    804a8b3 <main+0xd3e>
 804a894:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 804a89a:	8b 45 a4             	mov    eax,DWORD PTR [ebp-0x5c]
 804a89d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a8a1:	c7 44 24 04 c4 36 05 	mov    DWORD PTR [esp+0x4],0x80536c4
 804a8a8:	08 
 804a8a9:	89 14 24             	mov    DWORD PTR [esp],edx
 804a8ac:	e8 d3 e7 ff ff       	call   8049084 <fprintf@plt>
 804a8b1:	eb 57                	jmp    804a90a <main+0xd95>
 804a8b3:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a8ba:	00 
 804a8bb:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a8be:	89 04 24             	mov    DWORD PTR [esp],eax
 804a8c1:	e8 ae e5 ff ff       	call   8048e74 <listen@plt>
 804a8c6:	85 c0                	test   eax,eax
 804a8c8:	79 27                	jns    804a8f1 <main+0xd7c>
 804a8ca:	a1 e4 5a 05 08       	mov    eax,ds:0x8055ae4
 804a8cf:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a8d3:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 804a8da:	00 
 804a8db:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a8e2:	00 
 804a8e3:	c7 04 24 e7 36 05 08 	mov    DWORD PTR [esp],0x80536e7
 804a8ea:	e8 85 e7 ff ff       	call   8049074 <fwrite@plt>
 804a8ef:	eb 19                	jmp    804a90a <main+0xd95>
 804a8f1:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a8f4:	89 85 3c ff ff ff    	mov    DWORD PTR [ebp-0xc4],eax
 804a8fa:	66 c7 85 40 ff ff ff 	mov    WORD PTR [ebp-0xc0],0x1
 804a901:	01 00 
 804a903:	c7 45 ac 02 00 00 00 	mov    DWORD PTR [ebp-0x54],0x2
 804a90a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804a911:	e8 7e e7 ff ff       	call   8049094 <time@plt>
 804a916:	a3 00 5b 05 08       	mov    ds:0x8055b00,eax
 804a91b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804a922:	e8 6d e7 ff ff       	call   8049094 <time@plt>
 804a927:	83 c0 14             	add    eax,0x14
 804a92a:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 804a92d:	eb 00                	jmp    804a92f <main+0xdba>
 804a92f:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804a936:	e8 59 e7 ff ff       	call   8049094 <time@plt>
 804a93b:	89 c2                	mov    edx,eax
 804a93d:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 804a940:	29 d0                	sub    eax,edx
 804a942:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804a945:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 804a948:	89 c8                	mov    eax,ecx
 804a94a:	01 c0                	add    eax,eax
 804a94c:	8d 14 00             	lea    edx,[eax+eax*1]
 804a94f:	89 d0                	mov    eax,edx
 804a951:	c1 e0 05             	shl    eax,0x5
 804a954:	29 d0                	sub    eax,edx
 804a956:	01 c8                	add    eax,ecx
 804a958:	c1 e0 03             	shl    eax,0x3
 804a95b:	8b 55 ac             	mov    edx,DWORD PTR [ebp-0x54]
 804a95e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a962:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804a966:	8d 85 34 ff ff ff    	lea    eax,[ebp-0xcc]
 804a96c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a96f:	e8 70 e7 ff ff       	call   80490e4 <poll@plt>
 804a974:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804a977:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804a97b:	0f 8e 07 01 00 00    	jle    804aa88 <main+0xf13>
 804a981:	0f b7 85 3a ff ff ff 	movzx  eax,WORD PTR [ebp-0xc6]
 804a988:	66 85 c0             	test   ax,ax
 804a98b:	0f 84 8d 00 00 00    	je     804aa1e <main+0xea9>
 804a991:	8d 85 34 fa ff ff    	lea    eax,[ebp-0x5cc]
 804a997:	89 c2                	mov    edx,eax
 804a999:	b8 ff 00 00 00       	mov    eax,0xff
 804a99e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a9a2:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a9a9:	00 
 804a9aa:	89 14 24             	mov    DWORD PTR [esp],edx
 804a9ad:	e8 02 e5 ff ff       	call   8048eb4 <memset@plt>
 804a9b2:	8b 95 34 ff ff ff    	mov    edx,DWORD PTR [ebp-0xcc]
 804a9b8:	c7 44 24 08 ff 00 00 	mov    DWORD PTR [esp+0x8],0xff
 804a9bf:	00 
 804a9c0:	8d 85 34 fa ff ff    	lea    eax,[ebp-0x5cc]
 804a9c6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a9ca:	89 14 24             	mov    DWORD PTR [esp],edx
 804a9cd:	e8 32 e5 ff ff       	call   8048f04 <read@plt>
 804a9d2:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804a9d5:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804a9d9:	7f 2e                	jg     804aa09 <main+0xe94>
 804a9db:	8b 85 34 ff ff ff    	mov    eax,DWORD PTR [ebp-0xcc]
 804a9e1:	85 c0                	test   eax,eax
 804a9e3:	74 39                	je     804aa1e <main+0xea9>
 804a9e5:	8b 85 34 ff ff ff    	mov    eax,DWORD PTR [ebp-0xcc]
 804a9eb:	89 04 24             	mov    DWORD PTR [esp],eax
 804a9ee:	e8 71 e6 ff ff       	call   8049064 <close@plt>
 804a9f3:	c7 85 34 ff ff ff 00 	mov    DWORD PTR [ebp-0xcc],0x0
 804a9fa:	00 00 00 
 804a9fd:	c7 05 dc 5a 05 08 02 	mov    DWORD PTR ds:0x8055adc,0x2
 804aa04:	00 00 00 
 804aa07:	eb 15                	jmp    804aa1e <main+0xea9>
 804aa09:	8b 45 84             	mov    eax,DWORD PTR [ebp-0x7c]
 804aa0c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804aa10:	8d 85 34 fa ff ff    	lea    eax,[ebp-0x5cc]
 804aa16:	89 04 24             	mov    DWORD PTR [esp],eax
 804aa19:	e8 6e ec ff ff       	call   804968c <process_user_command>
 804aa1e:	0f b7 85 42 ff ff ff 	movzx  eax,WORD PTR [ebp-0xbe]
 804aa25:	66 85 c0             	test   ax,ax
 804aa28:	74 5e                	je     804aa88 <main+0xf13>
 804aa2a:	c7 85 a8 f9 ff ff 10 	mov    DWORD PTR [ebp-0x658],0x10
 804aa31:	00 00 00 
 804aa34:	8d 95 ac f9 ff ff    	lea    edx,[ebp-0x654]
 804aa3a:	8b 8d 3c ff ff ff    	mov    ecx,DWORD PTR [ebp-0xc4]
 804aa40:	8d 85 a8 f9 ff ff    	lea    eax,[ebp-0x658]
 804aa46:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804aa4a:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804aa4e:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804aa51:	e8 ee e4 ff ff       	call   8048f44 <accept@plt>
 804aa56:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804aa59:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804aa5d:	7e 29                	jle    804aa88 <main+0xf13>
 804aa5f:	8b 85 34 ff ff ff    	mov    eax,DWORD PTR [ebp-0xcc]
 804aa65:	85 c0                	test   eax,eax
 804aa67:	74 0e                	je     804aa77 <main+0xf02>
 804aa69:	8b 85 34 ff ff ff    	mov    eax,DWORD PTR [ebp-0xcc]
 804aa6f:	89 04 24             	mov    DWORD PTR [esp],eax
 804aa72:	e8 ed e5 ff ff       	call   8049064 <close@plt>
 804aa77:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804aa7a:	89 85 34 ff ff ff    	mov    DWORD PTR [ebp-0xcc],eax
 804aa80:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804aa83:	a3 dc 5a 05 08       	mov    ds:0x8055adc,eax
 804aa88:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804aa8f:	e8 00 e6 ff ff       	call   8049094 <time@plt>
 804aa94:	3b 45 a8             	cmp    eax,DWORD PTR [ebp-0x58]
 804aa97:	0f 8c 92 fe ff ff    	jl     804a92f <main+0xdba>
 804aa9d:	c7 44 24 10 52 02 00 	mov    DWORD PTR [esp+0x10],0x252
 804aaa4:	00 
 804aaa5:	c7 44 24 0c 16 35 05 	mov    DWORD PTR [esp+0xc],0x8053516
 804aaac:	08 
 804aaad:	c7 44 24 08 f7 36 05 	mov    DWORD PTR [esp+0x8],0x80536f7
 804aab4:	08 
 804aab5:	c7 44 24 04 00 37 05 	mov    DWORD PTR [esp+0x4],0x8053700
 804aabc:	08 
 804aabd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804aac4:	e8 9b 85 00 00       	call   8053064 <_logger>
 804aac9:	8b 45 84             	mov    eax,DWORD PTR [ebp-0x7c]
 804aacc:	89 04 24             	mov    DWORD PTR [esp],eax
 804aacf:	e8 b8 6e 00 00       	call   805198c <relay_srv_house_keeping>
 804aad4:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804aadb:	e8 b4 e5 ff ff       	call   8049094 <time@plt>
 804aae0:	83 c0 14             	add    eax,0x14
 804aae3:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 804aae6:	c7 44 24 10 55 02 00 	mov    DWORD PTR [esp+0x10],0x255
 804aaed:	00 
 804aaee:	c7 44 24 0c 16 35 05 	mov    DWORD PTR [esp+0xc],0x8053516
 804aaf5:	08 
 804aaf6:	c7 44 24 08 f7 36 05 	mov    DWORD PTR [esp+0x8],0x80536f7
 804aafd:	08 
 804aafe:	c7 44 24 04 24 37 05 	mov    DWORD PTR [esp+0x4],0x8053724
 804ab05:	08 
 804ab06:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ab0d:	e8 52 85 00 00       	call   8053064 <_logger>
 804ab12:	e9 18 fe ff ff       	jmp    804a92f <main+0xdba>
 804ab17:	8b 85 a0 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x660]
 804ab1d:	81 c4 6c 06 00 00    	add    esp,0x66c
 804ab23:	59                   	pop    ecx
 804ab24:	5b                   	pop    ebx
 804ab25:	5f                   	pop    edi
 804ab26:	5d                   	pop    ebp
 804ab27:	8d 61 fc             	lea    esp,[ecx-0x4]
 804ab2a:	c3                   	ret
 804ab2b:	90                   	nop

0804ab2c <MD5Init>:
 804ab2c:	55                   	push   ebp
 804ab2d:	89 e5                	mov    ebp,esp
 804ab2f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ab32:	c7 00 01 23 45 67    	mov    DWORD PTR [eax],0x67452301
 804ab38:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ab3b:	c7 40 04 89 ab cd ef 	mov    DWORD PTR [eax+0x4],0xefcdab89
 804ab42:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ab45:	c7 40 08 fe dc ba 98 	mov    DWORD PTR [eax+0x8],0x98badcfe
 804ab4c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ab4f:	c7 40 0c 76 54 32 10 	mov    DWORD PTR [eax+0xc],0x10325476
 804ab56:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ab59:	c7 40 10 00 00 00 00 	mov    DWORD PTR [eax+0x10],0x0
 804ab60:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ab63:	c7 40 14 00 00 00 00 	mov    DWORD PTR [eax+0x14],0x0
 804ab6a:	5d                   	pop    ebp
 804ab6b:	c3                   	ret

0804ab6c <MD5Update>:
 804ab6c:	55                   	push   ebp
 804ab6d:	89 e5                	mov    ebp,esp
 804ab6f:	83 ec 18             	sub    esp,0x18
 804ab72:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ab75:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804ab78:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ab7b:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ab7e:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ab81:	c1 e0 03             	shl    eax,0x3
 804ab84:	03 45 fc             	add    eax,DWORD PTR [ebp-0x4]
 804ab87:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 804ab8a:	8b 42 10             	mov    eax,DWORD PTR [edx+0x10]
 804ab8d:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804ab90:	73 07                	jae    804ab99 <MD5Update+0x2d>
 804ab92:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ab95:	83 40 14 01          	add    DWORD PTR [eax+0x14],0x1
 804ab99:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804ab9c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ab9f:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804aba2:	c1 e8 1d             	shr    eax,0x1d
 804aba5:	03 42 14             	add    eax,DWORD PTR [edx+0x14]
 804aba8:	89 41 14             	mov    DWORD PTR [ecx+0x14],eax
 804abab:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804abae:	c1 e8 03             	shr    eax,0x3
 804abb1:	83 e0 3f             	and    eax,0x3f
 804abb4:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804abb7:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804abbb:	74 7b                	je     804ac38 <MD5Update+0xcc>
 804abbd:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804abc0:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 804abc3:	83 c0 18             	add    eax,0x18
 804abc6:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804abc9:	b8 40 00 00 00       	mov    eax,0x40
 804abce:	2b 45 fc             	sub    eax,DWORD PTR [ebp-0x4]
 804abd1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804abd4:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804abd7:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804abda:	73 1e                	jae    804abfa <MD5Update+0x8e>
 804abdc:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804abdf:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804abe3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804abe6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804abea:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804abed:	89 04 24             	mov    DWORD PTR [esp],eax
 804abf0:	e8 ef e3 ff ff       	call   8048fe4 <memcpy@plt>
 804abf5:	e9 a0 00 00 00       	jmp    804ac9a <MD5Update+0x12e>
 804abfa:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804abfd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ac01:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ac04:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ac08:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ac0b:	89 04 24             	mov    DWORD PTR [esp],eax
 804ac0e:	e8 d1 e3 ff ff       	call   8048fe4 <memcpy@plt>
 804ac13:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac16:	83 c0 18             	add    eax,0x18
 804ac19:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ac1d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac20:	89 04 24             	mov    DWORD PTR [esp],eax
 804ac23:	e8 86 01 00 00       	call   804adae <MD5Transform>
 804ac28:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804ac2b:	8d 45 0c             	lea    eax,[ebp+0xc]
 804ac2e:	01 10                	add    DWORD PTR [eax],edx
 804ac30:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804ac33:	8d 45 10             	lea    eax,[ebp+0x10]
 804ac36:	29 10                	sub    DWORD PTR [eax],edx
 804ac38:	83 7d 10 3f          	cmp    DWORD PTR [ebp+0x10],0x3f
 804ac3c:	76 40                	jbe    804ac7e <MD5Update+0x112>
 804ac3e:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
 804ac45:	00 
 804ac46:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ac49:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ac4d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac50:	83 c0 18             	add    eax,0x18
 804ac53:	89 04 24             	mov    DWORD PTR [esp],eax
 804ac56:	e8 89 e3 ff ff       	call   8048fe4 <memcpy@plt>
 804ac5b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac5e:	83 c0 18             	add    eax,0x18
 804ac61:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ac65:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac68:	89 04 24             	mov    DWORD PTR [esp],eax
 804ac6b:	e8 3e 01 00 00       	call   804adae <MD5Transform>
 804ac70:	8d 45 0c             	lea    eax,[ebp+0xc]
 804ac73:	83 00 40             	add    DWORD PTR [eax],0x40
 804ac76:	8d 45 10             	lea    eax,[ebp+0x10]
 804ac79:	83 28 40             	sub    DWORD PTR [eax],0x40
 804ac7c:	eb ba                	jmp    804ac38 <MD5Update+0xcc>
 804ac7e:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ac81:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ac85:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ac88:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ac8c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ac8f:	83 c0 18             	add    eax,0x18
 804ac92:	89 04 24             	mov    DWORD PTR [esp],eax
 804ac95:	e8 4a e3 ff ff       	call   8048fe4 <memcpy@plt>
 804ac9a:	c9                   	leave
 804ac9b:	c3                   	ret

0804ac9c <MD5Final>:
 804ac9c:	55                   	push   ebp
 804ac9d:	89 e5                	mov    ebp,esp
 804ac9f:	83 ec 18             	sub    esp,0x18
 804aca2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804aca5:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804aca8:	c1 e8 03             	shr    eax,0x3
 804acab:	83 e0 3f             	and    eax,0x3f
 804acae:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804acb1:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804acb4:	03 45 0c             	add    eax,DWORD PTR [ebp+0xc]
 804acb7:	83 c0 18             	add    eax,0x18
 804acba:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804acbd:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804acc0:	c6 00 80             	mov    BYTE PTR [eax],0x80
 804acc3:	8d 45 f8             	lea    eax,[ebp-0x8]
 804acc6:	83 00 01             	add    DWORD PTR [eax],0x1
 804acc9:	b8 3f 00 00 00       	mov    eax,0x3f
 804acce:	2b 45 fc             	sub    eax,DWORD PTR [ebp-0x4]
 804acd1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804acd4:	83 7d fc 07          	cmp    DWORD PTR [ebp-0x4],0x7
 804acd8:	77 4f                	ja     804ad29 <MD5Final+0x8d>
 804acda:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804acdd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ace1:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804ace8:	00 
 804ace9:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804acec:	89 04 24             	mov    DWORD PTR [esp],eax
 804acef:	e8 c0 e1 ff ff       	call   8048eb4 <memset@plt>
 804acf4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804acf7:	83 c0 18             	add    eax,0x18
 804acfa:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804acfe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad01:	89 04 24             	mov    DWORD PTR [esp],eax
 804ad04:	e8 a5 00 00 00       	call   804adae <MD5Transform>
 804ad09:	c7 44 24 08 38 00 00 	mov    DWORD PTR [esp+0x8],0x38
 804ad10:	00 
 804ad11:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804ad18:	00 
 804ad19:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad1c:	83 c0 18             	add    eax,0x18
 804ad1f:	89 04 24             	mov    DWORD PTR [esp],eax
 804ad22:	e8 8d e1 ff ff       	call   8048eb4 <memset@plt>
 804ad27:	eb 1d                	jmp    804ad46 <MD5Final+0xaa>
 804ad29:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ad2c:	83 e8 08             	sub    eax,0x8
 804ad2f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ad33:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804ad3a:	00 
 804ad3b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ad3e:	89 04 24             	mov    DWORD PTR [esp],eax
 804ad41:	e8 6e e1 ff ff       	call   8048eb4 <memset@plt>
 804ad46:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ad49:	83 c2 50             	add    edx,0x50
 804ad4c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad4f:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804ad52:	89 02                	mov    DWORD PTR [edx],eax
 804ad54:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ad57:	83 c2 54             	add    edx,0x54
 804ad5a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad5d:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 804ad60:	89 02                	mov    DWORD PTR [edx],eax
 804ad62:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad65:	83 c0 18             	add    eax,0x18
 804ad68:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ad6c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad6f:	89 04 24             	mov    DWORD PTR [esp],eax
 804ad72:	e8 37 00 00 00       	call   804adae <MD5Transform>
 804ad77:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804ad7e:	00 
 804ad7f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ad82:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ad86:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ad89:	89 04 24             	mov    DWORD PTR [esp],eax
 804ad8c:	e8 53 e2 ff ff       	call   8048fe4 <memcpy@plt>
 804ad91:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 804ad98:	00 
 804ad99:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804ada0:	00 
 804ada1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ada4:	89 04 24             	mov    DWORD PTR [esp],eax
 804ada7:	e8 08 e1 ff ff       	call   8048eb4 <memset@plt>
 804adac:	c9                   	leave
 804adad:	c3                   	ret

0804adae <MD5Transform>:
 804adae:	55                   	push   ebp
 804adaf:	89 e5                	mov    ebp,esp
 804adb1:	57                   	push   edi
 804adb2:	56                   	push   esi
 804adb3:	53                   	push   ebx
 804adb4:	83 ec 04             	sub    esp,0x4
 804adb7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804adba:	8b 00                	mov    eax,DWORD PTR [eax]
 804adbc:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804adbf:	83 c2 04             	add    edx,0x4
 804adc2:	8b 12                	mov    edx,DWORD PTR [edx]
 804adc4:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804adc7:	83 c1 08             	add    ecx,0x8
 804adca:	8b 09                	mov    ecx,DWORD PTR [ecx]
 804adcc:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804adcf:	83 c3 0c             	add    ebx,0xc
 804add2:	8b 1b                	mov    ebx,DWORD PTR [ebx]
 804add4:	89 ce                	mov    esi,ecx
 804add6:	31 de                	xor    esi,ebx
 804add8:	21 d6                	and    esi,edx
 804adda:	31 de                	xor    esi,ebx
 804addc:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804addf:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ade2:	8b 36                	mov    esi,DWORD PTR [esi]
 804ade4:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804ade7:	01 f0                	add    eax,esi
 804ade9:	2d 88 5b 95 28       	sub    eax,0x28955b88
 804adee:	c1 c0 07             	rol    eax,0x7
 804adf1:	01 d0                	add    eax,edx
 804adf3:	89 d6                	mov    esi,edx
 804adf5:	31 ce                	xor    esi,ecx
 804adf7:	21 c6                	and    esi,eax
 804adf9:	31 ce                	xor    esi,ecx
 804adfb:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804adfe:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ae01:	83 c6 04             	add    esi,0x4
 804ae04:	8b 36                	mov    esi,DWORD PTR [esi]
 804ae06:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804ae09:	01 f3                	add    ebx,esi
 804ae0b:	81 eb aa 48 38 17    	sub    ebx,0x173848aa
 804ae11:	c1 c3 0c             	rol    ebx,0xc
 804ae14:	01 c3                	add    ebx,eax
 804ae16:	89 c6                	mov    esi,eax
 804ae18:	31 d6                	xor    esi,edx
 804ae1a:	21 de                	and    esi,ebx
 804ae1c:	31 d6                	xor    esi,edx
 804ae1e:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804ae21:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ae24:	83 c6 08             	add    esi,0x8
 804ae27:	8b 36                	mov    esi,DWORD PTR [esi]
 804ae29:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804ae2c:	01 f1                	add    ecx,esi
 804ae2e:	81 c1 db 70 20 24    	add    ecx,0x242070db
 804ae34:	c1 c1 11             	rol    ecx,0x11
 804ae37:	01 d9                	add    ecx,ebx
 804ae39:	89 de                	mov    esi,ebx
 804ae3b:	31 c6                	xor    esi,eax
 804ae3d:	21 ce                	and    esi,ecx
 804ae3f:	31 c6                	xor    esi,eax
 804ae41:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804ae44:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ae47:	83 c6 0c             	add    esi,0xc
 804ae4a:	8b 36                	mov    esi,DWORD PTR [esi]
 804ae4c:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804ae4f:	01 f2                	add    edx,esi
 804ae51:	81 ea 12 31 42 3e    	sub    edx,0x3e423112
 804ae57:	c1 c2 16             	rol    edx,0x16
 804ae5a:	01 ca                	add    edx,ecx
 804ae5c:	89 ce                	mov    esi,ecx
 804ae5e:	31 de                	xor    esi,ebx
 804ae60:	21 d6                	and    esi,edx
 804ae62:	31 de                	xor    esi,ebx
 804ae64:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804ae67:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ae6a:	83 c6 10             	add    esi,0x10
 804ae6d:	8b 36                	mov    esi,DWORD PTR [esi]
 804ae6f:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804ae72:	01 f0                	add    eax,esi
 804ae74:	2d 51 f0 83 0a       	sub    eax,0xa83f051
 804ae79:	c1 c0 07             	rol    eax,0x7
 804ae7c:	01 d0                	add    eax,edx
 804ae7e:	89 d6                	mov    esi,edx
 804ae80:	31 ce                	xor    esi,ecx
 804ae82:	21 c6                	and    esi,eax
 804ae84:	31 ce                	xor    esi,ecx
 804ae86:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804ae89:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ae8c:	83 c6 14             	add    esi,0x14
 804ae8f:	8b 36                	mov    esi,DWORD PTR [esi]
 804ae91:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804ae94:	01 f3                	add    ebx,esi
 804ae96:	81 c3 2a c6 87 47    	add    ebx,0x4787c62a
 804ae9c:	c1 c3 0c             	rol    ebx,0xc
 804ae9f:	01 c3                	add    ebx,eax
 804aea1:	89 c6                	mov    esi,eax
 804aea3:	31 d6                	xor    esi,edx
 804aea5:	21 de                	and    esi,ebx
 804aea7:	31 d6                	xor    esi,edx
 804aea9:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804aeac:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804aeaf:	83 c6 18             	add    esi,0x18
 804aeb2:	8b 36                	mov    esi,DWORD PTR [esi]
 804aeb4:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804aeb7:	01 f1                	add    ecx,esi
 804aeb9:	81 e9 ed b9 cf 57    	sub    ecx,0x57cfb9ed
 804aebf:	c1 c1 11             	rol    ecx,0x11
 804aec2:	01 d9                	add    ecx,ebx
 804aec4:	89 de                	mov    esi,ebx
 804aec6:	31 c6                	xor    esi,eax
 804aec8:	21 ce                	and    esi,ecx
 804aeca:	31 c6                	xor    esi,eax
 804aecc:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804aecf:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804aed2:	83 c6 1c             	add    esi,0x1c
 804aed5:	8b 36                	mov    esi,DWORD PTR [esi]
 804aed7:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804aeda:	01 f2                	add    edx,esi
 804aedc:	81 ea ff 6a b9 02    	sub    edx,0x2b96aff
 804aee2:	c1 c2 16             	rol    edx,0x16
 804aee5:	01 ca                	add    edx,ecx
 804aee7:	89 ce                	mov    esi,ecx
 804aee9:	31 de                	xor    esi,ebx
 804aeeb:	21 d6                	and    esi,edx
 804aeed:	31 de                	xor    esi,ebx
 804aeef:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804aef2:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804aef5:	83 c6 20             	add    esi,0x20
 804aef8:	8b 36                	mov    esi,DWORD PTR [esi]
 804aefa:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804aefd:	01 f0                	add    eax,esi
 804aeff:	05 d8 98 80 69       	add    eax,0x698098d8
 804af04:	c1 c0 07             	rol    eax,0x7
 804af07:	01 d0                	add    eax,edx
 804af09:	89 d6                	mov    esi,edx
 804af0b:	31 ce                	xor    esi,ecx
 804af0d:	21 c6                	and    esi,eax
 804af0f:	31 ce                	xor    esi,ecx
 804af11:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804af14:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804af17:	83 c6 24             	add    esi,0x24
 804af1a:	8b 36                	mov    esi,DWORD PTR [esi]
 804af1c:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804af1f:	01 f3                	add    ebx,esi
 804af21:	81 eb 51 08 bb 74    	sub    ebx,0x74bb0851
 804af27:	c1 c3 0c             	rol    ebx,0xc
 804af2a:	01 c3                	add    ebx,eax
 804af2c:	89 c6                	mov    esi,eax
 804af2e:	31 d6                	xor    esi,edx
 804af30:	21 de                	and    esi,ebx
 804af32:	31 d6                	xor    esi,edx
 804af34:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804af37:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804af3a:	83 c6 28             	add    esi,0x28
 804af3d:	8b 36                	mov    esi,DWORD PTR [esi]
 804af3f:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804af42:	01 f1                	add    ecx,esi
 804af44:	81 e9 4f a4 00 00    	sub    ecx,0xa44f
 804af4a:	c1 c1 11             	rol    ecx,0x11
 804af4d:	01 d9                	add    ecx,ebx
 804af4f:	89 de                	mov    esi,ebx
 804af51:	31 c6                	xor    esi,eax
 804af53:	21 ce                	and    esi,ecx
 804af55:	31 c6                	xor    esi,eax
 804af57:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804af5a:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804af5d:	83 c6 2c             	add    esi,0x2c
 804af60:	8b 36                	mov    esi,DWORD PTR [esi]
 804af62:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804af65:	01 f2                	add    edx,esi
 804af67:	81 ea 42 28 a3 76    	sub    edx,0x76a32842
 804af6d:	c1 c2 16             	rol    edx,0x16
 804af70:	01 ca                	add    edx,ecx
 804af72:	89 ce                	mov    esi,ecx
 804af74:	31 de                	xor    esi,ebx
 804af76:	21 d6                	and    esi,edx
 804af78:	31 de                	xor    esi,ebx
 804af7a:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804af7d:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804af80:	83 c6 30             	add    esi,0x30
 804af83:	8b 36                	mov    esi,DWORD PTR [esi]
 804af85:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804af88:	01 f0                	add    eax,esi
 804af8a:	05 22 11 90 6b       	add    eax,0x6b901122
 804af8f:	c1 c0 07             	rol    eax,0x7
 804af92:	01 d0                	add    eax,edx
 804af94:	89 d6                	mov    esi,edx
 804af96:	31 ce                	xor    esi,ecx
 804af98:	21 c6                	and    esi,eax
 804af9a:	31 ce                	xor    esi,ecx
 804af9c:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804af9f:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804afa2:	83 c6 34             	add    esi,0x34
 804afa5:	8b 36                	mov    esi,DWORD PTR [esi]
 804afa7:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804afaa:	01 f3                	add    ebx,esi
 804afac:	81 eb 6d 8e 67 02    	sub    ebx,0x2678e6d
 804afb2:	c1 c3 0c             	rol    ebx,0xc
 804afb5:	01 c3                	add    ebx,eax
 804afb7:	89 c6                	mov    esi,eax
 804afb9:	31 d6                	xor    esi,edx
 804afbb:	21 de                	and    esi,ebx
 804afbd:	31 d6                	xor    esi,edx
 804afbf:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804afc2:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804afc5:	83 c6 38             	add    esi,0x38
 804afc8:	8b 36                	mov    esi,DWORD PTR [esi]
 804afca:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804afcd:	01 f1                	add    ecx,esi
 804afcf:	81 e9 72 bc 86 59    	sub    ecx,0x5986bc72
 804afd5:	c1 c1 11             	rol    ecx,0x11
 804afd8:	01 d9                	add    ecx,ebx
 804afda:	89 de                	mov    esi,ebx
 804afdc:	31 c6                	xor    esi,eax
 804afde:	21 ce                	and    esi,ecx
 804afe0:	31 c6                	xor    esi,eax
 804afe2:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804afe5:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804afe8:	83 c6 3c             	add    esi,0x3c
 804afeb:	8b 36                	mov    esi,DWORD PTR [esi]
 804afed:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804aff0:	01 f2                	add    edx,esi
 804aff2:	81 c2 21 08 b4 49    	add    edx,0x49b40821
 804aff8:	c1 c2 16             	rol    edx,0x16
 804affb:	01 ca                	add    edx,ecx
 804affd:	89 d6                	mov    esi,edx
 804afff:	31 ce                	xor    esi,ecx
 804b001:	21 de                	and    esi,ebx
 804b003:	31 ce                	xor    esi,ecx
 804b005:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b008:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b00b:	83 c6 04             	add    esi,0x4
 804b00e:	8b 36                	mov    esi,DWORD PTR [esi]
 804b010:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b013:	01 f0                	add    eax,esi
 804b015:	2d 9e da e1 09       	sub    eax,0x9e1da9e
 804b01a:	c1 c0 05             	rol    eax,0x5
 804b01d:	01 d0                	add    eax,edx
 804b01f:	89 c6                	mov    esi,eax
 804b021:	31 d6                	xor    esi,edx
 804b023:	21 ce                	and    esi,ecx
 804b025:	31 d6                	xor    esi,edx
 804b027:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b02a:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b02d:	83 c6 18             	add    esi,0x18
 804b030:	8b 36                	mov    esi,DWORD PTR [esi]
 804b032:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b035:	01 f3                	add    ebx,esi
 804b037:	81 eb c0 4c bf 3f    	sub    ebx,0x3fbf4cc0
 804b03d:	c1 c3 09             	rol    ebx,0x9
 804b040:	01 c3                	add    ebx,eax
 804b042:	89 de                	mov    esi,ebx
 804b044:	31 c6                	xor    esi,eax
 804b046:	21 d6                	and    esi,edx
 804b048:	31 c6                	xor    esi,eax
 804b04a:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b04d:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b050:	83 c6 2c             	add    esi,0x2c
 804b053:	8b 36                	mov    esi,DWORD PTR [esi]
 804b055:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b058:	01 f1                	add    ecx,esi
 804b05a:	81 c1 51 5a 5e 26    	add    ecx,0x265e5a51
 804b060:	c1 c1 0e             	rol    ecx,0xe
 804b063:	01 d9                	add    ecx,ebx
 804b065:	89 ce                	mov    esi,ecx
 804b067:	31 de                	xor    esi,ebx
 804b069:	21 c6                	and    esi,eax
 804b06b:	31 de                	xor    esi,ebx
 804b06d:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b070:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b073:	8b 36                	mov    esi,DWORD PTR [esi]
 804b075:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b078:	01 f2                	add    edx,esi
 804b07a:	81 ea 56 38 49 16    	sub    edx,0x16493856
 804b080:	c1 c2 14             	rol    edx,0x14
 804b083:	01 ca                	add    edx,ecx
 804b085:	89 d6                	mov    esi,edx
 804b087:	31 ce                	xor    esi,ecx
 804b089:	21 de                	and    esi,ebx
 804b08b:	31 ce                	xor    esi,ecx
 804b08d:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b090:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b093:	83 c6 14             	add    esi,0x14
 804b096:	8b 36                	mov    esi,DWORD PTR [esi]
 804b098:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b09b:	01 f0                	add    eax,esi
 804b09d:	2d a3 ef d0 29       	sub    eax,0x29d0efa3
 804b0a2:	c1 c0 05             	rol    eax,0x5
 804b0a5:	01 d0                	add    eax,edx
 804b0a7:	89 c6                	mov    esi,eax
 804b0a9:	31 d6                	xor    esi,edx
 804b0ab:	21 ce                	and    esi,ecx
 804b0ad:	31 d6                	xor    esi,edx
 804b0af:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b0b2:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b0b5:	83 c6 28             	add    esi,0x28
 804b0b8:	8b 36                	mov    esi,DWORD PTR [esi]
 804b0ba:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b0bd:	01 f3                	add    ebx,esi
 804b0bf:	81 c3 53 14 44 02    	add    ebx,0x2441453
 804b0c5:	c1 c3 09             	rol    ebx,0x9
 804b0c8:	01 c3                	add    ebx,eax
 804b0ca:	89 de                	mov    esi,ebx
 804b0cc:	31 c6                	xor    esi,eax
 804b0ce:	21 d6                	and    esi,edx
 804b0d0:	31 c6                	xor    esi,eax
 804b0d2:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b0d5:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b0d8:	83 c6 3c             	add    esi,0x3c
 804b0db:	8b 36                	mov    esi,DWORD PTR [esi]
 804b0dd:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b0e0:	01 f1                	add    ecx,esi
 804b0e2:	81 e9 7f 19 5e 27    	sub    ecx,0x275e197f
 804b0e8:	c1 c1 0e             	rol    ecx,0xe
 804b0eb:	01 d9                	add    ecx,ebx
 804b0ed:	89 ce                	mov    esi,ecx
 804b0ef:	31 de                	xor    esi,ebx
 804b0f1:	21 c6                	and    esi,eax
 804b0f3:	31 de                	xor    esi,ebx
 804b0f5:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b0f8:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b0fb:	83 c6 10             	add    esi,0x10
 804b0fe:	8b 36                	mov    esi,DWORD PTR [esi]
 804b100:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b103:	01 f2                	add    edx,esi
 804b105:	81 ea 38 04 2c 18    	sub    edx,0x182c0438
 804b10b:	c1 c2 14             	rol    edx,0x14
 804b10e:	01 ca                	add    edx,ecx
 804b110:	89 d6                	mov    esi,edx
 804b112:	31 ce                	xor    esi,ecx
 804b114:	21 de                	and    esi,ebx
 804b116:	31 ce                	xor    esi,ecx
 804b118:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b11b:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b11e:	83 c6 24             	add    esi,0x24
 804b121:	8b 36                	mov    esi,DWORD PTR [esi]
 804b123:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b126:	01 f0                	add    eax,esi
 804b128:	05 e6 cd e1 21       	add    eax,0x21e1cde6
 804b12d:	c1 c0 05             	rol    eax,0x5
 804b130:	01 d0                	add    eax,edx
 804b132:	89 c6                	mov    esi,eax
 804b134:	31 d6                	xor    esi,edx
 804b136:	21 ce                	and    esi,ecx
 804b138:	31 d6                	xor    esi,edx
 804b13a:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b13d:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b140:	83 c6 38             	add    esi,0x38
 804b143:	8b 36                	mov    esi,DWORD PTR [esi]
 804b145:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b148:	01 f3                	add    ebx,esi
 804b14a:	81 eb 2a f8 c8 3c    	sub    ebx,0x3cc8f82a
 804b150:	c1 c3 09             	rol    ebx,0x9
 804b153:	01 c3                	add    ebx,eax
 804b155:	89 de                	mov    esi,ebx
 804b157:	31 c6                	xor    esi,eax
 804b159:	21 d6                	and    esi,edx
 804b15b:	31 c6                	xor    esi,eax
 804b15d:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b160:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b163:	83 c6 0c             	add    esi,0xc
 804b166:	8b 36                	mov    esi,DWORD PTR [esi]
 804b168:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b16b:	01 f1                	add    ecx,esi
 804b16d:	81 e9 79 f2 2a 0b    	sub    ecx,0xb2af279
 804b173:	c1 c1 0e             	rol    ecx,0xe
 804b176:	01 d9                	add    ecx,ebx
 804b178:	89 ce                	mov    esi,ecx
 804b17a:	31 de                	xor    esi,ebx
 804b17c:	21 c6                	and    esi,eax
 804b17e:	31 de                	xor    esi,ebx
 804b180:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b183:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b186:	83 c6 20             	add    esi,0x20
 804b189:	8b 36                	mov    esi,DWORD PTR [esi]
 804b18b:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b18e:	01 f2                	add    edx,esi
 804b190:	81 c2 ed 14 5a 45    	add    edx,0x455a14ed
 804b196:	c1 c2 14             	rol    edx,0x14
 804b199:	01 ca                	add    edx,ecx
 804b19b:	89 d6                	mov    esi,edx
 804b19d:	31 ce                	xor    esi,ecx
 804b19f:	21 de                	and    esi,ebx
 804b1a1:	31 ce                	xor    esi,ecx
 804b1a3:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b1a6:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b1a9:	83 c6 34             	add    esi,0x34
 804b1ac:	8b 36                	mov    esi,DWORD PTR [esi]
 804b1ae:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b1b1:	01 f0                	add    eax,esi
 804b1b3:	2d fb 16 1c 56       	sub    eax,0x561c16fb
 804b1b8:	c1 c0 05             	rol    eax,0x5
 804b1bb:	01 d0                	add    eax,edx
 804b1bd:	89 c6                	mov    esi,eax
 804b1bf:	31 d6                	xor    esi,edx
 804b1c1:	21 ce                	and    esi,ecx
 804b1c3:	31 d6                	xor    esi,edx
 804b1c5:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b1c8:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b1cb:	83 c6 08             	add    esi,0x8
 804b1ce:	8b 36                	mov    esi,DWORD PTR [esi]
 804b1d0:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b1d3:	01 f3                	add    ebx,esi
 804b1d5:	81 eb 08 5c 10 03    	sub    ebx,0x3105c08
 804b1db:	c1 c3 09             	rol    ebx,0x9
 804b1de:	01 c3                	add    ebx,eax
 804b1e0:	89 de                	mov    esi,ebx
 804b1e2:	31 c6                	xor    esi,eax
 804b1e4:	21 d6                	and    esi,edx
 804b1e6:	31 c6                	xor    esi,eax
 804b1e8:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b1eb:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b1ee:	83 c6 1c             	add    esi,0x1c
 804b1f1:	8b 36                	mov    esi,DWORD PTR [esi]
 804b1f3:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b1f6:	01 f1                	add    ecx,esi
 804b1f8:	81 c1 d9 02 6f 67    	add    ecx,0x676f02d9
 804b1fe:	c1 c1 0e             	rol    ecx,0xe
 804b201:	01 d9                	add    ecx,ebx
 804b203:	89 ce                	mov    esi,ecx
 804b205:	31 de                	xor    esi,ebx
 804b207:	21 c6                	and    esi,eax
 804b209:	31 de                	xor    esi,ebx
 804b20b:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b20e:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b211:	83 c6 30             	add    esi,0x30
 804b214:	8b 36                	mov    esi,DWORD PTR [esi]
 804b216:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b219:	01 f2                	add    edx,esi
 804b21b:	81 ea 76 b3 d5 72    	sub    edx,0x72d5b376
 804b221:	c1 c2 14             	rol    edx,0x14
 804b224:	01 ca                	add    edx,ecx
 804b226:	89 d6                	mov    esi,edx
 804b228:	31 ce                	xor    esi,ecx
 804b22a:	31 de                	xor    esi,ebx
 804b22c:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b22f:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b232:	83 c6 14             	add    esi,0x14
 804b235:	8b 36                	mov    esi,DWORD PTR [esi]
 804b237:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b23a:	01 f0                	add    eax,esi
 804b23c:	2d be c6 05 00       	sub    eax,0x5c6be
 804b241:	c1 c0 04             	rol    eax,0x4
 804b244:	01 d0                	add    eax,edx
 804b246:	89 c6                	mov    esi,eax
 804b248:	31 d6                	xor    esi,edx
 804b24a:	31 ce                	xor    esi,ecx
 804b24c:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b24f:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b252:	83 c6 20             	add    esi,0x20
 804b255:	8b 36                	mov    esi,DWORD PTR [esi]
 804b257:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b25a:	01 f3                	add    ebx,esi
 804b25c:	81 eb 7f 09 8e 78    	sub    ebx,0x788e097f
 804b262:	c1 c3 0b             	rol    ebx,0xb
 804b265:	01 c3                	add    ebx,eax
 804b267:	89 de                	mov    esi,ebx
 804b269:	31 c6                	xor    esi,eax
 804b26b:	31 d6                	xor    esi,edx
 804b26d:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b270:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b273:	83 c6 2c             	add    esi,0x2c
 804b276:	8b 36                	mov    esi,DWORD PTR [esi]
 804b278:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b27b:	01 f1                	add    ecx,esi
 804b27d:	81 c1 22 61 9d 6d    	add    ecx,0x6d9d6122
 804b283:	c1 c1 10             	rol    ecx,0x10
 804b286:	01 d9                	add    ecx,ebx
 804b288:	89 ce                	mov    esi,ecx
 804b28a:	31 de                	xor    esi,ebx
 804b28c:	31 c6                	xor    esi,eax
 804b28e:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b291:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b294:	83 c6 38             	add    esi,0x38
 804b297:	8b 36                	mov    esi,DWORD PTR [esi]
 804b299:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b29c:	01 f2                	add    edx,esi
 804b29e:	81 ea f4 c7 1a 02    	sub    edx,0x21ac7f4
 804b2a4:	c1 c2 17             	rol    edx,0x17
 804b2a7:	01 ca                	add    edx,ecx
 804b2a9:	89 d6                	mov    esi,edx
 804b2ab:	31 ce                	xor    esi,ecx
 804b2ad:	31 de                	xor    esi,ebx
 804b2af:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b2b2:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b2b5:	83 c6 04             	add    esi,0x4
 804b2b8:	8b 36                	mov    esi,DWORD PTR [esi]
 804b2ba:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b2bd:	01 f0                	add    eax,esi
 804b2bf:	2d bc 15 41 5b       	sub    eax,0x5b4115bc
 804b2c4:	c1 c0 04             	rol    eax,0x4
 804b2c7:	01 d0                	add    eax,edx
 804b2c9:	89 c6                	mov    esi,eax
 804b2cb:	31 d6                	xor    esi,edx
 804b2cd:	31 ce                	xor    esi,ecx
 804b2cf:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b2d2:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b2d5:	83 c6 10             	add    esi,0x10
 804b2d8:	8b 36                	mov    esi,DWORD PTR [esi]
 804b2da:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b2dd:	01 f3                	add    ebx,esi
 804b2df:	81 c3 a9 cf de 4b    	add    ebx,0x4bdecfa9
 804b2e5:	c1 c3 0b             	rol    ebx,0xb
 804b2e8:	01 c3                	add    ebx,eax
 804b2ea:	89 de                	mov    esi,ebx
 804b2ec:	31 c6                	xor    esi,eax
 804b2ee:	31 d6                	xor    esi,edx
 804b2f0:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b2f3:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b2f6:	83 c6 1c             	add    esi,0x1c
 804b2f9:	8b 36                	mov    esi,DWORD PTR [esi]
 804b2fb:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b2fe:	01 f1                	add    ecx,esi
 804b300:	81 e9 a0 b4 44 09    	sub    ecx,0x944b4a0
 804b306:	c1 c1 10             	rol    ecx,0x10
 804b309:	01 d9                	add    ecx,ebx
 804b30b:	89 ce                	mov    esi,ecx
 804b30d:	31 de                	xor    esi,ebx
 804b30f:	31 c6                	xor    esi,eax
 804b311:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b314:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b317:	83 c6 28             	add    esi,0x28
 804b31a:	8b 36                	mov    esi,DWORD PTR [esi]
 804b31c:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b31f:	01 f2                	add    edx,esi
 804b321:	81 ea 90 43 40 41    	sub    edx,0x41404390
 804b327:	c1 c2 17             	rol    edx,0x17
 804b32a:	01 ca                	add    edx,ecx
 804b32c:	89 d6                	mov    esi,edx
 804b32e:	31 ce                	xor    esi,ecx
 804b330:	31 de                	xor    esi,ebx
 804b332:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b335:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b338:	83 c6 34             	add    esi,0x34
 804b33b:	8b 36                	mov    esi,DWORD PTR [esi]
 804b33d:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b340:	01 f0                	add    eax,esi
 804b342:	05 c6 7e 9b 28       	add    eax,0x289b7ec6
 804b347:	c1 c0 04             	rol    eax,0x4
 804b34a:	01 d0                	add    eax,edx
 804b34c:	89 c6                	mov    esi,eax
 804b34e:	31 d6                	xor    esi,edx
 804b350:	31 ce                	xor    esi,ecx
 804b352:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b355:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b358:	8b 36                	mov    esi,DWORD PTR [esi]
 804b35a:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b35d:	01 f3                	add    ebx,esi
 804b35f:	81 eb 06 d8 5e 15    	sub    ebx,0x155ed806
 804b365:	c1 c3 0b             	rol    ebx,0xb
 804b368:	01 c3                	add    ebx,eax
 804b36a:	89 de                	mov    esi,ebx
 804b36c:	31 c6                	xor    esi,eax
 804b36e:	31 d6                	xor    esi,edx
 804b370:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b373:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b376:	83 c6 0c             	add    esi,0xc
 804b379:	8b 36                	mov    esi,DWORD PTR [esi]
 804b37b:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b37e:	01 f1                	add    ecx,esi
 804b380:	81 e9 7b cf 10 2b    	sub    ecx,0x2b10cf7b
 804b386:	c1 c1 10             	rol    ecx,0x10
 804b389:	01 d9                	add    ecx,ebx
 804b38b:	89 ce                	mov    esi,ecx
 804b38d:	31 de                	xor    esi,ebx
 804b38f:	31 c6                	xor    esi,eax
 804b391:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b394:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b397:	83 c6 18             	add    esi,0x18
 804b39a:	8b 36                	mov    esi,DWORD PTR [esi]
 804b39c:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b39f:	01 f2                	add    edx,esi
 804b3a1:	81 c2 05 1d 88 04    	add    edx,0x4881d05
 804b3a7:	c1 c2 17             	rol    edx,0x17
 804b3aa:	01 ca                	add    edx,ecx
 804b3ac:	89 d6                	mov    esi,edx
 804b3ae:	31 ce                	xor    esi,ecx
 804b3b0:	31 de                	xor    esi,ebx
 804b3b2:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b3b5:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b3b8:	83 c6 24             	add    esi,0x24
 804b3bb:	8b 36                	mov    esi,DWORD PTR [esi]
 804b3bd:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b3c0:	01 f0                	add    eax,esi
 804b3c2:	2d c7 2f 2b 26       	sub    eax,0x262b2fc7
 804b3c7:	c1 c0 04             	rol    eax,0x4
 804b3ca:	01 d0                	add    eax,edx
 804b3cc:	89 c6                	mov    esi,eax
 804b3ce:	31 d6                	xor    esi,edx
 804b3d0:	31 ce                	xor    esi,ecx
 804b3d2:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b3d5:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b3d8:	83 c6 30             	add    esi,0x30
 804b3db:	8b 36                	mov    esi,DWORD PTR [esi]
 804b3dd:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b3e0:	01 f3                	add    ebx,esi
 804b3e2:	81 eb 1b 66 24 19    	sub    ebx,0x1924661b
 804b3e8:	c1 c3 0b             	rol    ebx,0xb
 804b3eb:	01 c3                	add    ebx,eax
 804b3ed:	89 de                	mov    esi,ebx
 804b3ef:	31 c6                	xor    esi,eax
 804b3f1:	31 d6                	xor    esi,edx
 804b3f3:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b3f6:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b3f9:	83 c6 3c             	add    esi,0x3c
 804b3fc:	8b 36                	mov    esi,DWORD PTR [esi]
 804b3fe:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b401:	01 f1                	add    ecx,esi
 804b403:	81 c1 f8 7c a2 1f    	add    ecx,0x1fa27cf8
 804b409:	c1 c1 10             	rol    ecx,0x10
 804b40c:	01 d9                	add    ecx,ebx
 804b40e:	89 ce                	mov    esi,ecx
 804b410:	31 de                	xor    esi,ebx
 804b412:	31 c6                	xor    esi,eax
 804b414:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b417:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b41a:	83 c6 08             	add    esi,0x8
 804b41d:	8b 36                	mov    esi,DWORD PTR [esi]
 804b41f:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b422:	01 f2                	add    edx,esi
 804b424:	81 ea 9b a9 53 3b    	sub    edx,0x3b53a99b
 804b42a:	c1 c2 17             	rol    edx,0x17
 804b42d:	01 ca                	add    edx,ecx
 804b42f:	89 de                	mov    esi,ebx
 804b431:	f7 d6                	not    esi
 804b433:	09 d6                	or     esi,edx
 804b435:	31 ce                	xor    esi,ecx
 804b437:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b43a:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b43d:	8b 36                	mov    esi,DWORD PTR [esi]
 804b43f:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b442:	01 f0                	add    eax,esi
 804b444:	2d bc dd d6 0b       	sub    eax,0xbd6ddbc
 804b449:	c1 c0 06             	rol    eax,0x6
 804b44c:	01 d0                	add    eax,edx
 804b44e:	89 ce                	mov    esi,ecx
 804b450:	f7 d6                	not    esi
 804b452:	09 c6                	or     esi,eax
 804b454:	31 d6                	xor    esi,edx
 804b456:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b459:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b45c:	83 c6 1c             	add    esi,0x1c
 804b45f:	8b 36                	mov    esi,DWORD PTR [esi]
 804b461:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b464:	01 f3                	add    ebx,esi
 804b466:	81 c3 97 ff 2a 43    	add    ebx,0x432aff97
 804b46c:	c1 c3 0a             	rol    ebx,0xa
 804b46f:	01 c3                	add    ebx,eax
 804b471:	89 d6                	mov    esi,edx
 804b473:	f7 d6                	not    esi
 804b475:	09 de                	or     esi,ebx
 804b477:	31 c6                	xor    esi,eax
 804b479:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b47c:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b47f:	83 c6 38             	add    esi,0x38
 804b482:	8b 36                	mov    esi,DWORD PTR [esi]
 804b484:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b487:	01 f1                	add    ecx,esi
 804b489:	81 e9 59 dc 6b 54    	sub    ecx,0x546bdc59
 804b48f:	c1 c1 0f             	rol    ecx,0xf
 804b492:	01 d9                	add    ecx,ebx
 804b494:	89 c6                	mov    esi,eax
 804b496:	f7 d6                	not    esi
 804b498:	09 ce                	or     esi,ecx
 804b49a:	31 de                	xor    esi,ebx
 804b49c:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b49f:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b4a2:	83 c6 14             	add    esi,0x14
 804b4a5:	8b 36                	mov    esi,DWORD PTR [esi]
 804b4a7:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b4aa:	01 f2                	add    edx,esi
 804b4ac:	81 ea c7 5f 6c 03    	sub    edx,0x36c5fc7
 804b4b2:	c1 c2 15             	rol    edx,0x15
 804b4b5:	01 ca                	add    edx,ecx
 804b4b7:	89 de                	mov    esi,ebx
 804b4b9:	f7 d6                	not    esi
 804b4bb:	09 d6                	or     esi,edx
 804b4bd:	31 ce                	xor    esi,ecx
 804b4bf:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b4c2:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b4c5:	83 c6 30             	add    esi,0x30
 804b4c8:	8b 36                	mov    esi,DWORD PTR [esi]
 804b4ca:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b4cd:	01 f0                	add    eax,esi
 804b4cf:	05 c3 59 5b 65       	add    eax,0x655b59c3
 804b4d4:	c1 c0 06             	rol    eax,0x6
 804b4d7:	01 d0                	add    eax,edx
 804b4d9:	89 ce                	mov    esi,ecx
 804b4db:	f7 d6                	not    esi
 804b4dd:	09 c6                	or     esi,eax
 804b4df:	31 d6                	xor    esi,edx
 804b4e1:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b4e4:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b4e7:	83 c6 0c             	add    esi,0xc
 804b4ea:	8b 36                	mov    esi,DWORD PTR [esi]
 804b4ec:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b4ef:	01 f3                	add    ebx,esi
 804b4f1:	81 eb 6e 33 f3 70    	sub    ebx,0x70f3336e
 804b4f7:	c1 c3 0a             	rol    ebx,0xa
 804b4fa:	01 c3                	add    ebx,eax
 804b4fc:	89 d6                	mov    esi,edx
 804b4fe:	f7 d6                	not    esi
 804b500:	09 de                	or     esi,ebx
 804b502:	31 c6                	xor    esi,eax
 804b504:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b507:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b50a:	83 c6 28             	add    esi,0x28
 804b50d:	8b 36                	mov    esi,DWORD PTR [esi]
 804b50f:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b512:	01 f1                	add    ecx,esi
 804b514:	81 e9 83 0b 10 00    	sub    ecx,0x100b83
 804b51a:	c1 c1 0f             	rol    ecx,0xf
 804b51d:	01 d9                	add    ecx,ebx
 804b51f:	89 c6                	mov    esi,eax
 804b521:	f7 d6                	not    esi
 804b523:	09 ce                	or     esi,ecx
 804b525:	31 de                	xor    esi,ebx
 804b527:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b52a:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b52d:	83 c6 04             	add    esi,0x4
 804b530:	8b 36                	mov    esi,DWORD PTR [esi]
 804b532:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b535:	01 f2                	add    edx,esi
 804b537:	81 ea 2f a2 7b 7a    	sub    edx,0x7a7ba22f
 804b53d:	c1 c2 15             	rol    edx,0x15
 804b540:	01 ca                	add    edx,ecx
 804b542:	89 de                	mov    esi,ebx
 804b544:	f7 d6                	not    esi
 804b546:	09 d6                	or     esi,edx
 804b548:	31 ce                	xor    esi,ecx
 804b54a:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b54d:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b550:	83 c6 20             	add    esi,0x20
 804b553:	8b 36                	mov    esi,DWORD PTR [esi]
 804b555:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b558:	01 f0                	add    eax,esi
 804b55a:	05 4f 7e a8 6f       	add    eax,0x6fa87e4f
 804b55f:	c1 c0 06             	rol    eax,0x6
 804b562:	01 d0                	add    eax,edx
 804b564:	89 ce                	mov    esi,ecx
 804b566:	f7 d6                	not    esi
 804b568:	09 c6                	or     esi,eax
 804b56a:	31 d6                	xor    esi,edx
 804b56c:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b56f:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b572:	83 c6 3c             	add    esi,0x3c
 804b575:	8b 36                	mov    esi,DWORD PTR [esi]
 804b577:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b57a:	01 f3                	add    ebx,esi
 804b57c:	81 eb 20 19 d3 01    	sub    ebx,0x1d31920
 804b582:	c1 c3 0a             	rol    ebx,0xa
 804b585:	01 c3                	add    ebx,eax
 804b587:	89 d6                	mov    esi,edx
 804b589:	f7 d6                	not    esi
 804b58b:	09 de                	or     esi,ebx
 804b58d:	31 c6                	xor    esi,eax
 804b58f:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b592:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b595:	83 c6 18             	add    esi,0x18
 804b598:	8b 36                	mov    esi,DWORD PTR [esi]
 804b59a:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b59d:	01 f1                	add    ecx,esi
 804b59f:	81 e9 ec bc fe 5c    	sub    ecx,0x5cfebcec
 804b5a5:	c1 c1 0f             	rol    ecx,0xf
 804b5a8:	01 d9                	add    ecx,ebx
 804b5aa:	89 c6                	mov    esi,eax
 804b5ac:	f7 d6                	not    esi
 804b5ae:	09 ce                	or     esi,ecx
 804b5b0:	31 de                	xor    esi,ebx
 804b5b2:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b5b5:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b5b8:	83 c6 34             	add    esi,0x34
 804b5bb:	8b 36                	mov    esi,DWORD PTR [esi]
 804b5bd:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b5c0:	01 f2                	add    edx,esi
 804b5c2:	81 c2 a1 11 08 4e    	add    edx,0x4e0811a1
 804b5c8:	c1 c2 15             	rol    edx,0x15
 804b5cb:	01 ca                	add    edx,ecx
 804b5cd:	89 de                	mov    esi,ebx
 804b5cf:	f7 d6                	not    esi
 804b5d1:	09 d6                	or     esi,edx
 804b5d3:	31 ce                	xor    esi,ecx
 804b5d5:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b5d8:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b5db:	83 c6 10             	add    esi,0x10
 804b5de:	8b 36                	mov    esi,DWORD PTR [esi]
 804b5e0:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b5e3:	01 f0                	add    eax,esi
 804b5e5:	2d 7e 81 ac 08       	sub    eax,0x8ac817e
 804b5ea:	c1 c0 06             	rol    eax,0x6
 804b5ed:	01 d0                	add    eax,edx
 804b5ef:	89 ce                	mov    esi,ecx
 804b5f1:	f7 d6                	not    esi
 804b5f3:	09 c6                	or     esi,eax
 804b5f5:	31 d6                	xor    esi,edx
 804b5f7:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b5fa:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b5fd:	83 c6 2c             	add    esi,0x2c
 804b600:	8b 36                	mov    esi,DWORD PTR [esi]
 804b602:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b605:	01 f3                	add    ebx,esi
 804b607:	81 eb cb 0d c5 42    	sub    ebx,0x42c50dcb
 804b60d:	c1 c3 0a             	rol    ebx,0xa
 804b610:	01 c3                	add    ebx,eax
 804b612:	89 d6                	mov    esi,edx
 804b614:	f7 d6                	not    esi
 804b616:	09 de                	or     esi,ebx
 804b618:	31 c6                	xor    esi,eax
 804b61a:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b61d:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b620:	83 c6 08             	add    esi,0x8
 804b623:	8b 36                	mov    esi,DWORD PTR [esi]
 804b625:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b628:	01 f1                	add    ecx,esi
 804b62a:	81 c1 bb d2 d7 2a    	add    ecx,0x2ad7d2bb
 804b630:	c1 c1 0f             	rol    ecx,0xf
 804b633:	01 d9                	add    ecx,ebx
 804b635:	89 c6                	mov    esi,eax
 804b637:	f7 d6                	not    esi
 804b639:	09 ce                	or     esi,ecx
 804b63b:	31 de                	xor    esi,ebx
 804b63d:	89 75 f0             	mov    DWORD PTR [ebp-0x10],esi
 804b640:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804b643:	83 c6 24             	add    esi,0x24
 804b646:	8b 36                	mov    esi,DWORD PTR [esi]
 804b648:	03 75 f0             	add    esi,DWORD PTR [ebp-0x10]
 804b64b:	01 f2                	add    edx,esi
 804b64d:	81 ea 6f 2c 79 14    	sub    edx,0x14792c6f
 804b653:	c1 c2 15             	rol    edx,0x15
 804b656:	01 ca                	add    edx,ecx
 804b658:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804b65b:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804b65e:	03 06                	add    eax,DWORD PTR [esi]
 804b660:	89 07                	mov    DWORD PTR [edi],eax
 804b662:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804b665:	83 c6 04             	add    esi,0x4
 804b668:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b66b:	83 c0 04             	add    eax,0x4
 804b66e:	8b 00                	mov    eax,DWORD PTR [eax]
 804b670:	01 d0                	add    eax,edx
 804b672:	89 06                	mov    DWORD PTR [esi],eax
 804b674:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804b677:	83 c2 08             	add    edx,0x8
 804b67a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b67d:	83 c0 08             	add    eax,0x8
 804b680:	8b 00                	mov    eax,DWORD PTR [eax]
 804b682:	01 c8                	add    eax,ecx
 804b684:	89 02                	mov    DWORD PTR [edx],eax
 804b686:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804b689:	83 c2 0c             	add    edx,0xc
 804b68c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b68f:	83 c0 0c             	add    eax,0xc
 804b692:	8b 00                	mov    eax,DWORD PTR [eax]
 804b694:	01 d8                	add    eax,ebx
 804b696:	89 02                	mov    DWORD PTR [edx],eax
 804b698:	83 c4 04             	add    esp,0x4
 804b69b:	5b                   	pop    ebx
 804b69c:	5e                   	pop    esi
 804b69d:	5f                   	pop    edi
 804b69e:	5d                   	pop    ebp
 804b69f:	c3                   	ret

0804b6a0 <MD5>:
 804b6a0:	55                   	push   ebp
 804b6a1:	89 e5                	mov    ebp,esp
 804b6a3:	83 ec 78             	sub    esp,0x78
 804b6a6:	8d 45 98             	lea    eax,[ebp-0x68]
 804b6a9:	89 04 24             	mov    DWORD PTR [esp],eax
 804b6ac:	e8 7b f4 ff ff       	call   804ab2c <MD5Init>
 804b6b1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b6b4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804b6b8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b6bb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b6bf:	8d 45 98             	lea    eax,[ebp-0x68]
 804b6c2:	89 04 24             	mov    DWORD PTR [esp],eax
 804b6c5:	e8 a2 f4 ff ff       	call   804ab6c <MD5Update>
 804b6ca:	8d 45 98             	lea    eax,[ebp-0x68]
 804b6cd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b6d1:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804b6d4:	89 04 24             	mov    DWORD PTR [esp],eax
 804b6d7:	e8 c0 f5 ff ff       	call   804ac9c <MD5Final>
 804b6dc:	c9                   	leave
 804b6dd:	c3                   	ret
 804b6de:	90                   	nop
 804b6df:	90                   	nop

0804b6e0 <relay_conn_schedule_read>:
 804b6e0:	55                   	push   ebp
 804b6e1:	89 e5                	mov    ebp,esp
 804b6e3:	83 ec 28             	sub    esp,0x28
 804b6e6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b6e9:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804b6ef:	89 c1                	mov    ecx,eax
 804b6f1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b6f4:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804b6fa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b6fd:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804b703:	01 c2                	add    edx,eax
 804b705:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b708:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804b70b:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804b712:	00 
 804b713:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804b717:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804b71b:	89 04 24             	mov    DWORD PTR [esp],eax
 804b71e:	e8 01 d7 ff ff       	call   8048e24 <recv@plt>
 804b723:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b726:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804b72a:	7e 4e                	jle    804b77a <relay_conn_schedule_read+0x9a>
 804b72c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b72f:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804b735:	89 c2                	mov    edx,eax
 804b737:	03 55 fc             	add    edx,DWORD PTR [ebp-0x4]
 804b73a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b73d:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804b743:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b746:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804b74c:	89 c2                	mov    edx,eax
 804b74e:	2b 55 fc             	sub    edx,DWORD PTR [ebp-0x4]
 804b751:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b754:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804b75a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b75d:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804b763:	85 c0                	test   eax,eax
 804b765:	75 13                	jne    804b77a <relay_conn_schedule_read+0x9a>
 804b767:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b76a:	8b 90 40 04 00 00    	mov    edx,DWORD PTR [eax+0x440]
 804b770:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b773:	89 04 24             	mov    DWORD PTR [esp],eax
 804b776:	ff d2                	call   edx
 804b778:	eb 0a                	jmp    804b784 <relay_conn_schedule_read+0xa4>
 804b77a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b77d:	c7 40 24 01 00 00 00 	mov    DWORD PTR [eax+0x24],0x1
 804b784:	c9                   	leave
 804b785:	c3                   	ret

0804b786 <relay_conn_schedule_write>:
 804b786:	55                   	push   ebp
 804b787:	89 e5                	mov    ebp,esp
 804b789:	83 ec 28             	sub    esp,0x28
 804b78c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b78f:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804b795:	89 c1                	mov    ecx,eax
 804b797:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b79a:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804b7a0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b7a3:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804b7a9:	01 c2                	add    edx,eax
 804b7ab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b7ae:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804b7b1:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 804b7b8:	00 
 804b7b9:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804b7bd:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804b7c1:	89 04 24             	mov    DWORD PTR [esp],eax
 804b7c4:	e8 4b d9 ff ff       	call   8049114 <send@plt>
 804b7c9:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b7cc:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804b7d0:	7e 4e                	jle    804b820 <relay_conn_schedule_write+0x9a>
 804b7d2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b7d5:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804b7db:	89 c2                	mov    edx,eax
 804b7dd:	03 55 fc             	add    edx,DWORD PTR [ebp-0x4]
 804b7e0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b7e3:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804b7e9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b7ec:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804b7f2:	89 c2                	mov    edx,eax
 804b7f4:	2b 55 fc             	sub    edx,DWORD PTR [ebp-0x4]
 804b7f7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b7fa:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804b800:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b803:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804b809:	85 c0                	test   eax,eax
 804b80b:	75 13                	jne    804b820 <relay_conn_schedule_write+0x9a>
 804b80d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b810:	8b 90 40 04 00 00    	mov    edx,DWORD PTR [eax+0x440]
 804b816:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b819:	89 04 24             	mov    DWORD PTR [esp],eax
 804b81c:	ff d2                	call   edx
 804b81e:	eb 0a                	jmp    804b82a <relay_conn_schedule_write+0xa4>
 804b820:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b823:	c7 40 24 02 00 00 00 	mov    DWORD PTR [eax+0x24],0x2
 804b82a:	c9                   	leave
 804b82b:	c3                   	ret

0804b82c <relay_conn_close>:
 804b82c:	55                   	push   ebp
 804b82d:	89 e5                	mov    ebp,esp
 804b82f:	83 ec 28             	sub    esp,0x28
 804b832:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b835:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804b838:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804b83b:	81 c2 48 04 00 00    	add    edx,0x448
 804b841:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804b845:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804b849:	c7 44 24 10 3c 00 00 	mov    DWORD PTR [esp+0x10],0x3c
 804b850:	00 
 804b851:	c7 44 24 0c 48 37 05 	mov    DWORD PTR [esp+0xc],0x8053748
 804b858:	08 
 804b859:	c7 44 24 08 59 37 05 	mov    DWORD PTR [esp+0x8],0x8053759
 804b860:	08 
 804b861:	c7 44 24 04 68 37 05 	mov    DWORD PTR [esp+0x4],0x8053768
 804b868:	08 
 804b869:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804b870:	e8 ef 77 00 00       	call   8053064 <_logger>
 804b875:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b878:	8b 10                	mov    edx,DWORD PTR [eax]
 804b87a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b87d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b881:	89 14 24             	mov    DWORD PTR [esp],edx
 804b884:	e8 57 4d 00 00       	call   80505e0 <relay_srv_delconn>
 804b889:	c9                   	leave
 804b88a:	c3                   	ret

0804b88b <relay_conn_handler>:
 804b88b:	55                   	push   ebp
 804b88c:	89 e5                	mov    ebp,esp
 804b88e:	83 ec 38             	sub    esp,0x38
 804b891:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b894:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804b897:	83 e0 04             	and    eax,0x4
 804b89a:	85 c0                	test   eax,eax
 804b89c:	74 3c                	je     804b8da <relay_conn_handler+0x4f>
 804b89e:	c7 44 24 10 46 00 00 	mov    DWORD PTR [esp+0x10],0x46
 804b8a5:	00 
 804b8a6:	c7 44 24 0c 8a 37 05 	mov    DWORD PTR [esp+0xc],0x805378a
 804b8ad:	08 
 804b8ae:	c7 44 24 08 59 37 05 	mov    DWORD PTR [esp+0x8],0x8053759
 804b8b5:	08 
 804b8b6:	c7 44 24 04 a0 37 05 	mov    DWORD PTR [esp+0x4],0x80537a0
 804b8bd:	08 
 804b8be:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804b8c5:	e8 9a 77 00 00       	call   8053064 <_logger>
 804b8ca:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b8cd:	89 04 24             	mov    DWORD PTR [esp],eax
 804b8d0:	e8 57 ff ff ff       	call   804b82c <relay_conn_close>
 804b8d5:	e9 ed 02 00 00       	jmp    804bbc7 <relay_conn_handler+0x33c>
 804b8da:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b8dd:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804b8e0:	83 f8 01             	cmp    eax,0x1
 804b8e3:	0f 85 87 01 00 00    	jne    804ba70 <relay_conn_handler+0x1e5>
 804b8e9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b8ec:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804b8ef:	83 e0 01             	and    eax,0x1
 804b8f2:	34 01                	xor    al,0x1
 804b8f4:	84 c0                	test   al,al
 804b8f6:	0f 85 74 01 00 00    	jne    804ba70 <relay_conn_handler+0x1e5>
 804b8fc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b8ff:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804b905:	89 c1                	mov    ecx,eax
 804b907:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b90a:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804b910:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b913:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804b919:	01 c2                	add    edx,eax
 804b91b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b91e:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804b921:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804b928:	00 
 804b929:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804b92d:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804b931:	89 04 24             	mov    DWORD PTR [esp],eax
 804b934:	e8 eb d4 ff ff       	call   8048e24 <recv@plt>
 804b939:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804b93c:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804b940:	75 3c                	jne    804b97e <relay_conn_handler+0xf3>
 804b942:	c7 44 24 10 50 00 00 	mov    DWORD PTR [esp+0x10],0x50
 804b949:	00 
 804b94a:	c7 44 24 0c 8a 37 05 	mov    DWORD PTR [esp+0xc],0x805378a
 804b951:	08 
 804b952:	c7 44 24 08 59 37 05 	mov    DWORD PTR [esp+0x8],0x8053759
 804b959:	08 
 804b95a:	c7 44 24 04 c0 37 05 	mov    DWORD PTR [esp+0x4],0x80537c0
 804b961:	08 
 804b962:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804b969:	e8 f6 76 00 00       	call   8053064 <_logger>
 804b96e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b971:	89 04 24             	mov    DWORD PTR [esp],eax
 804b974:	e8 b3 fe ff ff       	call   804b82c <relay_conn_close>
 804b979:	e9 49 02 00 00       	jmp    804bbc7 <relay_conn_handler+0x33c>
 804b97e:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804b982:	79 5c                	jns    804b9e0 <relay_conn_handler+0x155>
 804b984:	e8 bb d3 ff ff       	call   8048d44 <__errno_location@plt>
 804b989:	8b 00                	mov    eax,DWORD PTR [eax]
 804b98b:	83 f8 04             	cmp    eax,0x4
 804b98e:	0f 84 68 ff ff ff    	je     804b8fc <relay_conn_handler+0x71>
 804b994:	e8 ab d3 ff ff       	call   8048d44 <__errno_location@plt>
 804b999:	8b 00                	mov    eax,DWORD PTR [eax]
 804b99b:	83 f8 0b             	cmp    eax,0xb
 804b99e:	0f 84 23 02 00 00    	je     804bbc7 <relay_conn_handler+0x33c>
 804b9a4:	c7 44 24 10 5e 00 00 	mov    DWORD PTR [esp+0x10],0x5e
 804b9ab:	00 
 804b9ac:	c7 44 24 0c 8a 37 05 	mov    DWORD PTR [esp+0xc],0x805378a
 804b9b3:	08 
 804b9b4:	c7 44 24 08 59 37 05 	mov    DWORD PTR [esp+0x8],0x8053759
 804b9bb:	08 
 804b9bc:	c7 44 24 04 e0 37 05 	mov    DWORD PTR [esp+0x4],0x80537e0
 804b9c3:	08 
 804b9c4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804b9cb:	e8 94 76 00 00       	call   8053064 <_logger>
 804b9d0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b9d3:	89 04 24             	mov    DWORD PTR [esp],eax
 804b9d6:	e8 51 fe ff ff       	call   804b82c <relay_conn_close>
 804b9db:	e9 e7 01 00 00       	jmp    804bbc7 <relay_conn_handler+0x33c>
 804b9e0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b9e3:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804b9e9:	89 c2                	mov    edx,eax
 804b9eb:	03 55 fc             	add    edx,DWORD PTR [ebp-0x4]
 804b9ee:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b9f1:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804b9f7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b9fa:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ba00:	89 c2                	mov    edx,eax
 804ba02:	2b 55 fc             	sub    edx,DWORD PTR [ebp-0x4]
 804ba05:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba08:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804ba0e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba11:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ba17:	85 c0                	test   eax,eax
 804ba19:	75 1b                	jne    804ba36 <relay_conn_handler+0x1ab>
 804ba1b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba1e:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 804ba25:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba28:	8b 90 40 04 00 00    	mov    edx,DWORD PTR [eax+0x440]
 804ba2e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba31:	89 04 24             	mov    DWORD PTR [esp],eax
 804ba34:	ff d2                	call   edx
 804ba36:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba39:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804ba3c:	85 c0                	test   eax,eax
 804ba3e:	0f 84 83 01 00 00    	je     804bbc7 <relay_conn_handler+0x33c>
 804ba44:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba47:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804ba4a:	83 f8 01             	cmp    eax,0x1
 804ba4d:	0f 84 74 01 00 00    	je     804bbc7 <relay_conn_handler+0x33c>
 804ba53:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba56:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804ba59:	83 e0 0f             	and    eax,0xf
 804ba5c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ba60:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ba63:	89 04 24             	mov    DWORD PTR [esp],eax
 804ba66:	e8 5e 01 00 00       	call   804bbc9 <poll_event_modify>
 804ba6b:	e9 57 01 00 00       	jmp    804bbc7 <relay_conn_handler+0x33c>
 804ba70:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba73:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804ba76:	83 f8 02             	cmp    eax,0x2
 804ba79:	0f 85 08 01 00 00    	jne    804bb87 <relay_conn_handler+0x2fc>
 804ba7f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ba82:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804ba85:	83 e0 02             	and    eax,0x2
 804ba88:	85 c0                	test   eax,eax
 804ba8a:	0f 84 f7 00 00 00    	je     804bb87 <relay_conn_handler+0x2fc>
 804ba90:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba93:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ba99:	89 c1                	mov    ecx,eax
 804ba9b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ba9e:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804baa4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804baa7:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804baad:	01 c2                	add    edx,eax
 804baaf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bab2:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804bab5:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 804babc:	00 
 804babd:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804bac1:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804bac5:	89 04 24             	mov    DWORD PTR [esp],eax
 804bac8:	e8 47 d6 ff ff       	call   8049114 <send@plt>
 804bacd:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bad0:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804bad4:	79 2c                	jns    804bb02 <relay_conn_handler+0x277>
 804bad6:	e8 69 d2 ff ff       	call   8048d44 <__errno_location@plt>
 804badb:	8b 00                	mov    eax,DWORD PTR [eax]
 804badd:	83 f8 04             	cmp    eax,0x4
 804bae0:	74 ae                	je     804ba90 <relay_conn_handler+0x205>
 804bae2:	e8 5d d2 ff ff       	call   8048d44 <__errno_location@plt>
 804bae7:	8b 00                	mov    eax,DWORD PTR [eax]
 804bae9:	83 f8 0b             	cmp    eax,0xb
 804baec:	0f 84 d5 00 00 00    	je     804bbc7 <relay_conn_handler+0x33c>
 804baf2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804baf5:	89 04 24             	mov    DWORD PTR [esp],eax
 804baf8:	e8 2f fd ff ff       	call   804b82c <relay_conn_close>
 804bafd:	e9 c5 00 00 00       	jmp    804bbc7 <relay_conn_handler+0x33c>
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
 804bb3b:	75 1b                	jne    804bb58 <relay_conn_handler+0x2cd>
 804bb3d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb40:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 804bb47:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb4a:	8b 90 40 04 00 00    	mov    edx,DWORD PTR [eax+0x440]
 804bb50:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb53:	89 04 24             	mov    DWORD PTR [esp],eax
 804bb56:	ff d2                	call   edx
 804bb58:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb5b:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bb5e:	85 c0                	test   eax,eax
 804bb60:	74 65                	je     804bbc7 <relay_conn_handler+0x33c>
 804bb62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb65:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bb68:	83 f8 02             	cmp    eax,0x2
 804bb6b:	74 5a                	je     804bbc7 <relay_conn_handler+0x33c>
 804bb6d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb70:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bb73:	83 e0 0f             	and    eax,0xf
 804bb76:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bb7a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bb7d:	89 04 24             	mov    DWORD PTR [esp],eax
 804bb80:	e8 44 00 00 00       	call   804bbc9 <poll_event_modify>
 804bb85:	eb 40                	jmp    804bbc7 <relay_conn_handler+0x33c>
 804bb87:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bb8a:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
 804bb8d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bb90:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804bb93:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804bb97:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804bb9b:	c7 44 24 10 8d 00 00 	mov    DWORD PTR [esp+0x10],0x8d
 804bba2:	00 
 804bba3:	c7 44 24 0c 8a 37 05 	mov    DWORD PTR [esp+0xc],0x805378a
 804bbaa:	08 
 804bbab:	c7 44 24 08 59 37 05 	mov    DWORD PTR [esp+0x8],0x8053759
 804bbb2:	08 
 804bbb3:	c7 44 24 04 fc 37 05 	mov    DWORD PTR [esp+0x4],0x80537fc
 804bbba:	08 
 804bbbb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bbc2:	e8 9d 74 00 00       	call   8053064 <_logger>
 804bbc7:	c9                   	leave
 804bbc8:	c3                   	ret

0804bbc9 <poll_event_modify>:
 804bbc9:	55                   	push   ebp
 804bbca:	89 e5                	mov    ebp,esp
 804bbcc:	83 ec 08             	sub    esp,0x8
 804bbcf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bbd2:	8b 00                	mov    eax,DWORD PTR [eax]
 804bbd4:	8b 10                	mov    edx,DWORD PTR [eax]
 804bbd6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804bbd9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bbdd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bbe0:	89 04 24             	mov    DWORD PTR [esp],eax
 804bbe3:	ff d2                	call   edx
 804bbe5:	c9                   	leave
 804bbe6:	c3                   	ret
 804bbe7:	90                   	nop

0804bbe8 <set_tcp_options>:
 804bbe8:	55                   	push   ebp
 804bbe9:	89 e5                	mov    ebp,esp
 804bbeb:	83 ec 18             	sub    esp,0x18
 804bbee:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 804bbf5:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804bbfc:	00 
 804bbfd:	8d 45 fc             	lea    eax,[ebp-0x4]
 804bc00:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bc04:	c7 44 24 08 09 00 00 	mov    DWORD PTR [esp+0x8],0x9
 804bc0b:	00 
 804bc0c:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804bc13:	00 
 804bc14:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bc17:	89 04 24             	mov    DWORD PTR [esp],eax
 804bc1a:	e8 15 d5 ff ff       	call   8049134 <setsockopt@plt>
 804bc1f:	85 c0                	test   eax,eax
 804bc21:	79 2c                	jns    804bc4f <set_tcp_options+0x67>
 804bc23:	c7 44 24 10 13 00 00 	mov    DWORD PTR [esp+0x10],0x13
 804bc2a:	00 
 804bc2b:	c7 44 24 0c 34 38 05 	mov    DWORD PTR [esp+0xc],0x8053834
 804bc32:	08 
 804bc33:	c7 44 24 08 44 38 05 	mov    DWORD PTR [esp+0x8],0x8053844
 804bc3a:	08 
 804bc3b:	c7 44 24 04 54 38 05 	mov    DWORD PTR [esp+0x4],0x8053854
 804bc42:	08 
 804bc43:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bc4a:	e8 15 74 00 00       	call   8053064 <_logger>
 804bc4f:	83 3d f4 5a 05 08 00 	cmp    DWORD PTR ds:0x8055af4,0x0
 804bc56:	7e 62                	jle    804bcba <set_tcp_options+0xd2>
 804bc58:	a1 f4 5a 05 08       	mov    eax,ds:0x8055af4
 804bc5d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bc60:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804bc67:	00 
 804bc68:	8d 45 fc             	lea    eax,[ebp-0x4]
 804bc6b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bc6f:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804bc76:	00 
 804bc77:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 804bc7e:	00 
 804bc7f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bc82:	89 04 24             	mov    DWORD PTR [esp],eax
 804bc85:	e8 aa d4 ff ff       	call   8049134 <setsockopt@plt>
 804bc8a:	85 c0                	test   eax,eax
 804bc8c:	79 2c                	jns    804bcba <set_tcp_options+0xd2>
 804bc8e:	c7 44 24 10 19 00 00 	mov    DWORD PTR [esp+0x10],0x19
 804bc95:	00 
 804bc96:	c7 44 24 0c 34 38 05 	mov    DWORD PTR [esp+0xc],0x8053834
 804bc9d:	08 
 804bc9e:	c7 44 24 08 44 38 05 	mov    DWORD PTR [esp+0x8],0x8053844
 804bca5:	08 
 804bca6:	c7 44 24 04 88 38 05 	mov    DWORD PTR [esp+0x4],0x8053888
 804bcad:	08 
 804bcae:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bcb5:	e8 aa 73 00 00       	call   8053064 <_logger>
 804bcba:	83 3d f8 5a 05 08 00 	cmp    DWORD PTR ds:0x8055af8,0x0
 804bcc1:	7e 62                	jle    804bd25 <set_tcp_options+0x13d>
 804bcc3:	a1 f8 5a 05 08       	mov    eax,ds:0x8055af8
 804bcc8:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bccb:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804bcd2:	00 
 804bcd3:	8d 45 fc             	lea    eax,[ebp-0x4]
 804bcd6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bcda:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 804bce1:	00 
 804bce2:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 804bce9:	00 
 804bcea:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bced:	89 04 24             	mov    DWORD PTR [esp],eax
 804bcf0:	e8 3f d4 ff ff       	call   8049134 <setsockopt@plt>
 804bcf5:	85 c0                	test   eax,eax
 804bcf7:	79 2c                	jns    804bd25 <set_tcp_options+0x13d>
 804bcf9:	c7 44 24 10 20 00 00 	mov    DWORD PTR [esp+0x10],0x20
 804bd00:	00 
 804bd01:	c7 44 24 0c 34 38 05 	mov    DWORD PTR [esp+0xc],0x8053834
 804bd08:	08 
 804bd09:	c7 44 24 08 44 38 05 	mov    DWORD PTR [esp+0x8],0x8053844
 804bd10:	08 
 804bd11:	c7 44 24 04 b8 38 05 	mov    DWORD PTR [esp+0x4],0x80538b8
 804bd18:	08 
 804bd19:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bd20:	e8 3f 73 00 00       	call   8053064 <_logger>
 804bd25:	83 3d fc 5a 05 08 00 	cmp    DWORD PTR ds:0x8055afc,0x0
 804bd2c:	74 62                	je     804bd90 <set_tcp_options+0x1a8>
 804bd2e:	a1 fc 5a 05 08       	mov    eax,ds:0x8055afc
 804bd33:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bd36:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804bd3d:	00 
 804bd3e:	8d 45 fc             	lea    eax,[ebp-0x4]
 804bd41:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bd45:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 804bd4c:	00 
 804bd4d:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 804bd54:	00 
 804bd55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd58:	89 04 24             	mov    DWORD PTR [esp],eax
 804bd5b:	e8 d4 d3 ff ff       	call   8049134 <setsockopt@plt>
 804bd60:	85 c0                	test   eax,eax
 804bd62:	79 2c                	jns    804bd90 <set_tcp_options+0x1a8>
 804bd64:	c7 44 24 10 27 00 00 	mov    DWORD PTR [esp+0x10],0x27
 804bd6b:	00 
 804bd6c:	c7 44 24 0c 34 38 05 	mov    DWORD PTR [esp+0xc],0x8053834
 804bd73:	08 
 804bd74:	c7 44 24 08 44 38 05 	mov    DWORD PTR [esp+0x8],0x8053844
 804bd7b:	08 
 804bd7c:	c7 44 24 04 ec 38 05 	mov    DWORD PTR [esp+0x4],0x80538ec
 804bd83:	08 
 804bd84:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bd8b:	e8 d4 72 00 00       	call   8053064 <_logger>
 804bd90:	c9                   	leave
 804bd91:	c3                   	ret
 804bd92:	90                   	nop
 804bd93:	90                   	nop

0804bd94 <relay_do_close>:
 804bd94:	55                   	push   ebp
 804bd95:	89 e5                	mov    ebp,esp
 804bd97:	83 ec 08             	sub    esp,0x8
 804bd9a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bd9d:	89 04 24             	mov    DWORD PTR [esp],eax
 804bda0:	e8 87 fa ff ff       	call   804b82c <relay_conn_close>
 804bda5:	c9                   	leave
 804bda6:	c3                   	ret

0804bda7 <relay_keepalive>:
 804bda7:	55                   	push   ebp
 804bda8:	89 e5                	mov    ebp,esp
 804bdaa:	83 ec 08             	sub    esp,0x8
 804bdad:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804bdb0:	83 c2 34             	add    edx,0x34
 804bdb3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdb6:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804bdbc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdbf:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804bdc6:	00 00 00 
 804bdc9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdcc:	c7 80 3c 04 00 00 0a 	mov    DWORD PTR [eax+0x43c],0xa
 804bdd3:	00 00 00 
 804bdd6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdd9:	c7 80 40 04 00 00 f0 	mov    DWORD PTR [eax+0x440],0x804bdf0
 804bde0:	bd 04 08 
 804bde3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bde6:	89 04 24             	mov    DWORD PTR [esp],eax
 804bde9:	e8 f2 f8 ff ff       	call   804b6e0 <relay_conn_schedule_read>
 804bdee:	c9                   	leave
 804bdef:	c3                   	ret

0804bdf0 <relay_keepalive_ack>:
 804bdf0:	55                   	push   ebp
 804bdf1:	89 e5                	mov    ebp,esp
 804bdf3:	83 ec 28             	sub    esp,0x28
 804bdf6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdf9:	0f b6 40 34          	movzx  eax,BYTE PTR [eax+0x34]
 804bdfd:	3c db                	cmp    al,0xdb
 804bdff:	0f 85 a0 00 00 00    	jne    804bea5 <relay_keepalive_ack+0xb5>
 804be05:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be08:	0f b6 40 35          	movzx  eax,BYTE PTR [eax+0x35]
 804be0c:	84 c0                	test   al,al
 804be0e:	0f 85 91 00 00 00    	jne    804bea5 <relay_keepalive_ack+0xb5>
 804be14:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be17:	0f b6 40 37          	movzx  eax,BYTE PTR [eax+0x37]
 804be1b:	3c 01                	cmp    al,0x1
 804be1d:	0f 85 82 00 00 00    	jne    804bea5 <relay_keepalive_ack+0xb5>
 804be23:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be26:	05 48 04 00 00       	add    eax,0x448
 804be2b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804be2f:	c7 44 24 10 22 00 00 	mov    DWORD PTR [esp+0x10],0x22
 804be36:	00 
 804be37:	c7 44 24 0c 20 39 05 	mov    DWORD PTR [esp+0xc],0x8053920
 804be3e:	08 
 804be3f:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804be46:	08 
 804be47:	c7 44 24 04 44 39 05 	mov    DWORD PTR [esp+0x4],0x8053944
 804be4e:	08 
 804be4f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804be56:	e8 09 72 00 00       	call   8053064 <_logger>
 804be5b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be5e:	c6 40 35 01          	mov    BYTE PTR [eax+0x35],0x1
 804be62:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804be65:	83 c2 34             	add    edx,0x34
 804be68:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be6b:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804be71:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be74:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804be7b:	00 00 00 
 804be7e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be81:	c7 80 3c 04 00 00 0a 	mov    DWORD PTR [eax+0x43c],0xa
 804be88:	00 00 00 
 804be8b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be8e:	c7 80 40 04 00 00 a7 	mov    DWORD PTR [eax+0x440],0x804bda7
 804be95:	bd 04 08 
 804be98:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be9b:	89 04 24             	mov    DWORD PTR [esp],eax
 804be9e:	e8 e3 f8 ff ff       	call   804b786 <relay_conn_schedule_write>
 804bea3:	eb 52                	jmp    804bef7 <relay_keepalive_ack+0x107>
 804bea5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bea8:	0f b6 40 34          	movzx  eax,BYTE PTR [eax+0x34]
 804beac:	0f b6 c0             	movzx  eax,al
 804beaf:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804beb2:	81 c2 48 04 00 00    	add    edx,0x448
 804beb8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804bebc:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804bec0:	c7 44 24 10 2c 00 00 	mov    DWORD PTR [esp+0x10],0x2c
 804bec7:	00 
 804bec8:	c7 44 24 0c 20 39 05 	mov    DWORD PTR [esp+0xc],0x8053920
 804becf:	08 
 804bed0:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804bed7:	08 
 804bed8:	c7 44 24 04 68 39 05 	mov    DWORD PTR [esp+0x4],0x8053968
 804bedf:	08 
 804bee0:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bee7:	e8 78 71 00 00       	call   8053064 <_logger>
 804beec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804beef:	89 04 24             	mov    DWORD PTR [esp],eax
 804bef2:	e8 b0 fe ff ff       	call   804bda7 <relay_keepalive>
 804bef7:	c9                   	leave
 804bef8:	c3                   	ret

0804bef9 <relay_start>:
 804bef9:	55                   	push   ebp
 804befa:	89 e5                	mov    ebp,esp
 804befc:	83 ec 28             	sub    esp,0x28
 804beff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf02:	83 c0 0c             	add    eax,0xc
 804bf05:	89 04 24             	mov    DWORD PTR [esp],eax
 804bf08:	e8 a7 d1 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804bf0d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf10:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804bf13:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804bf16:	83 7d fc 05          	cmp    DWORD PTR [ebp-0x4],0x5
 804bf1a:	0f 87 e5 00 00 00    	ja     804c005 <relay_start+0x10c>
 804bf20:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804bf23:	8b 04 95 c0 39 05 08 	mov    eax,DWORD PTR [edx*4+0x80539c0]
 804bf2a:	ff e0                	jmp    eax
 804bf2c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804bf2f:	83 c2 34             	add    edx,0x34
 804bf32:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf35:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804bf3b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf3e:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804bf45:	00 00 00 
 804bf48:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf4b:	c7 80 3c 04 00 00 00 	mov    DWORD PTR [eax+0x43c],0x0
 804bf52:	00 00 00 
 804bf55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf58:	c7 80 40 04 00 00 00 	mov    DWORD PTR [eax+0x440],0x0
 804bf5f:	00 00 00 
 804bf62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf65:	8b 10                	mov    edx,DWORD PTR [eax]
 804bf67:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf6a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bf6e:	89 14 24             	mov    DWORD PTR [esp],edx
 804bf71:	e8 5a 30 00 00       	call   804efd0 <relay_do_tcp_forward>
 804bf76:	e9 db 00 00 00       	jmp    804c056 <relay_start+0x15d>
 804bf7b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf7e:	8b 10                	mov    edx,DWORD PTR [eax]
 804bf80:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf83:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bf87:	89 14 24             	mov    DWORD PTR [esp],edx
 804bf8a:	e8 67 33 00 00       	call   804f2f6 <relay_do_tcp_listen>
 804bf8f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bf92:	89 04 24             	mov    DWORD PTR [esp],eax
 804bf95:	e8 0d fe ff ff       	call   804bda7 <relay_keepalive>
 804bf9a:	e9 b7 00 00 00       	jmp    804c056 <relay_start+0x15d>
 804bf9f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfa2:	8b 10                	mov    edx,DWORD PTR [eax]
 804bfa4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfa7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bfab:	89 14 24             	mov    DWORD PTR [esp],edx
 804bfae:	e8 95 3b 00 00       	call   804fb48 <relay_do_udp_forward>
 804bfb3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfb6:	89 04 24             	mov    DWORD PTR [esp],eax
 804bfb9:	e8 e9 fd ff ff       	call   804bda7 <relay_keepalive>
 804bfbe:	e9 93 00 00 00       	jmp    804c056 <relay_start+0x15d>
 804bfc3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfc6:	8b 10                	mov    edx,DWORD PTR [eax]
 804bfc8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfcb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bfcf:	89 14 24             	mov    DWORD PTR [esp],edx
 804bfd2:	e8 8a 3c 00 00       	call   804fc61 <relay_do_udp_forward2>
 804bfd7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfda:	89 04 24             	mov    DWORD PTR [esp],eax
 804bfdd:	e8 c5 fd ff ff       	call   804bda7 <relay_keepalive>
 804bfe2:	eb 72                	jmp    804c056 <relay_start+0x15d>
 804bfe4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfe7:	8b 10                	mov    edx,DWORD PTR [eax]
 804bfe9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfec:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bff0:	89 14 24             	mov    DWORD PTR [esp],edx
 804bff3:	e8 48 45 00 00       	call   8050540 <relay_do_udp_forward_over_tcp>
 804bff8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bffb:	89 04 24             	mov    DWORD PTR [esp],eax
 804bffe:	e8 a4 fd ff ff       	call   804bda7 <relay_keepalive>
 804c003:	eb 51                	jmp    804c056 <relay_start+0x15d>
 804c005:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c008:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804c00b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c00f:	c7 44 24 10 4d 00 00 	mov    DWORD PTR [esp+0x10],0x4d
 804c016:	00 
 804c017:	c7 44 24 0c 93 39 05 	mov    DWORD PTR [esp+0xc],0x8053993
 804c01e:	08 
 804c01f:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c026:	08 
 804c027:	c7 44 24 04 a0 39 05 	mov    DWORD PTR [esp+0x4],0x80539a0
 804c02e:	08 
 804c02f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c036:	e8 29 70 00 00       	call   8053064 <_logger>
 804c03b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c03e:	83 c0 0c             	add    eax,0xc
 804c041:	89 04 24             	mov    DWORD PTR [esp],eax
 804c044:	e8 6b cf ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804c049:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c04c:	89 04 24             	mov    DWORD PTR [esp],eax
 804c04f:	e8 d8 f7 ff ff       	call   804b82c <relay_conn_close>
 804c054:	eb 0e                	jmp    804c064 <relay_start+0x16b>
 804c056:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c059:	83 c0 0c             	add    eax,0xc
 804c05c:	89 04 24             	mov    DWORD PTR [esp],eax
 804c05f:	e8 50 cf ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804c064:	c9                   	leave
 804c065:	c3                   	ret

0804c066 <relay_reply>:
 804c066:	55                   	push   ebp
 804c067:	89 e5                	mov    ebp,esp
 804c069:	53                   	push   ebx
 804c06a:	83 ec 24             	sub    esp,0x24
 804c06d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804c070:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804c074:	0f b7 c0             	movzx  eax,ax
 804c077:	89 04 24             	mov    DWORD PTR [esp],eax
 804c07a:	e8 55 cf ff ff       	call   8048fd4 <ntohs@plt>
 804c07f:	0f b7 d8             	movzx  ebx,ax
 804c082:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804c085:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804c088:	89 04 24             	mov    DWORD PTR [esp],eax
 804c08b:	e8 34 cd ff ff       	call   8048dc4 <inet_ntoa@plt>
 804c090:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c093:	81 c2 48 04 00 00    	add    edx,0x448
 804c099:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 804c09d:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804c0a1:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804c0a5:	c7 44 24 10 57 00 00 	mov    DWORD PTR [esp+0x10],0x57
 804c0ac:	00 
 804c0ad:	c7 44 24 0c d8 39 05 	mov    DWORD PTR [esp+0xc],0x80539d8
 804c0b4:	08 
 804c0b5:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c0bc:	08 
 804c0bd:	c7 44 24 04 e4 39 05 	mov    DWORD PTR [esp+0x4],0x80539e4
 804c0c4:	08 
 804c0c5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c0cc:	e8 93 6f 00 00       	call   8053064 <_logger>
 804c0d1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0d4:	c6 40 34 05          	mov    BYTE PTR [eax+0x34],0x5
 804c0d8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0db:	c6 40 35 00          	mov    BYTE PTR [eax+0x35],0x0
 804c0df:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0e2:	c6 40 36 00          	mov    BYTE PTR [eax+0x36],0x0
 804c0e6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0e9:	c6 40 37 01          	mov    BYTE PTR [eax+0x37],0x1
 804c0ed:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804c0f0:	83 c1 04             	add    ecx,0x4
 804c0f3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c0f6:	83 c0 34             	add    eax,0x34
 804c0f9:	8d 50 04             	lea    edx,[eax+0x4]
 804c0fc:	8b 01                	mov    eax,DWORD PTR [ecx]
 804c0fe:	89 02                	mov    DWORD PTR [edx],eax
 804c100:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804c103:	83 c1 02             	add    ecx,0x2
 804c106:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c109:	83 c0 34             	add    eax,0x34
 804c10c:	8d 50 08             	lea    edx,[eax+0x8]
 804c10f:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804c112:	66 89 02             	mov    WORD PTR [edx],ax
 804c115:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c118:	83 c2 34             	add    edx,0x34
 804c11b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c11e:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c124:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c127:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c12e:	00 00 00 
 804c131:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c134:	c7 80 3c 04 00 00 0a 	mov    DWORD PTR [eax+0x43c],0xa
 804c13b:	00 00 00 
 804c13e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c141:	0f b7 80 88 04 00 00 	movzx  eax,WORD PTR [eax+0x488]
 804c148:	66 85 c0             	test   ax,ax
 804c14b:	74 35                	je     804c182 <relay_reply+0x11c>
 804c14d:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804c150:	81 c1 88 04 00 00    	add    ecx,0x488
 804c156:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c159:	83 c2 34             	add    edx,0x34
 804c15c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c15f:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c165:	01 c2                	add    edx,eax
 804c167:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804c16a:	66 89 02             	mov    WORD PTR [edx],ax
 804c16d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c170:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c176:	8d 50 02             	lea    edx,[eax+0x2]
 804c179:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c17c:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804c182:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c185:	8b 80 84 04 00 00    	mov    eax,DWORD PTR [eax+0x484]
 804c18b:	85 c0                	test   eax,eax
 804c18d:	74 33                	je     804c1c2 <relay_reply+0x15c>
 804c18f:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804c192:	81 c1 84 04 00 00    	add    ecx,0x484
 804c198:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c19b:	83 c2 34             	add    edx,0x34
 804c19e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1a1:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c1a7:	01 c2                	add    edx,eax
 804c1a9:	8b 01                	mov    eax,DWORD PTR [ecx]
 804c1ab:	89 02                	mov    DWORD PTR [edx],eax
 804c1ad:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1b0:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c1b6:	8d 50 04             	lea    edx,[eax+0x4]
 804c1b9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1bc:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804c1c2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1c5:	c7 80 40 04 00 00 f9 	mov    DWORD PTR [eax+0x440],0x804bef9
 804c1cc:	be 04 08 
 804c1cf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1d2:	89 04 24             	mov    DWORD PTR [esp],eax
 804c1d5:	e8 ac f5 ff ff       	call   804b786 <relay_conn_schedule_write>
 804c1da:	83 c4 24             	add    esp,0x24
 804c1dd:	5b                   	pop    ebx
 804c1de:	5d                   	pop    ebp
 804c1df:	c3                   	ret

0804c1e0 <relay_process_request>:
 804c1e0:	55                   	push   ebp
 804c1e1:	89 e5                	mov    ebp,esp
 804c1e3:	83 ec 38             	sub    esp,0x38
 804c1e6:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [ebp-0x4],0xffffffff
 804c1ed:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c1f0:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c1f6:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c1f9:	0f b6 c0             	movzx  eax,al
 804c1fc:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804c1ff:	83 c2 01             	add    edx,0x1
 804c202:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c205:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c20b:	83 7d f0 05          	cmp    DWORD PTR [ebp-0x10],0x5
 804c20f:	74 45                	je     804c256 <relay_process_request+0x76>
 804c211:	81 7d f0 db 00 00 00 	cmp    DWORD PTR [ebp-0x10],0xdb
 804c218:	74 3c                	je     804c256 <relay_process_request+0x76>
 804c21a:	c7 44 24 10 79 00 00 	mov    DWORD PTR [esp+0x10],0x79
 804c221:	00 
 804c222:	c7 44 24 0c 09 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a09
 804c229:	08 
 804c22a:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c231:	08 
 804c232:	c7 44 24 04 1f 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a1f
 804c239:	08 
 804c23a:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c241:	e8 1e 6e 00 00       	call   8053064 <_logger>
 804c246:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c249:	89 04 24             	mov    DWORD PTR [esp],eax
 804c24c:	e8 db f5 ff ff       	call   804b82c <relay_conn_close>
 804c251:	e9 39 02 00 00       	jmp    804c48f <relay_process_request+0x2af>
 804c256:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c259:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c25f:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c262:	0f b6 c0             	movzx  eax,al
 804c265:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804c268:	83 c2 01             	add    edx,0x1
 804c26b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c26e:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c274:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c277:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c27d:	8d 50 01             	lea    edx,[eax+0x1]
 804c280:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c283:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c289:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c28c:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c292:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c295:	0f b6 c0             	movzx  eax,al
 804c298:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804c29b:	83 c2 01             	add    edx,0x1
 804c29e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2a1:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c2a7:	83 7d f8 01          	cmp    DWORD PTR [ebp-0x8],0x1
 804c2ab:	74 3c                	je     804c2e9 <relay_process_request+0x109>
 804c2ad:	c7 44 24 10 82 00 00 	mov    DWORD PTR [esp+0x10],0x82
 804c2b4:	00 
 804c2b5:	c7 44 24 0c 09 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a09
 804c2bc:	08 
 804c2bd:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c2c4:	08 
 804c2c5:	c7 44 24 04 1f 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a1f
 804c2cc:	08 
 804c2cd:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c2d4:	e8 8b 6d 00 00       	call   8053064 <_logger>
 804c2d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2dc:	89 04 24             	mov    DWORD PTR [esp],eax
 804c2df:	e8 48 f5 ff ff       	call   804b82c <relay_conn_close>
 804c2e4:	e9 a6 01 00 00       	jmp    804c48f <relay_process_request+0x2af>
 804c2e9:	66 c7 45 e0 02 00    	mov    WORD PTR [ebp-0x20],0x2
 804c2ef:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c2f2:	8b 88 34 04 00 00    	mov    ecx,DWORD PTR [eax+0x434]
 804c2f8:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c2fb:	8d 50 04             	lea    edx,[eax+0x4]
 804c2fe:	8b 01                	mov    eax,DWORD PTR [ecx]
 804c300:	89 02                	mov    DWORD PTR [edx],eax
 804c302:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c305:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c30b:	8d 48 04             	lea    ecx,[eax+0x4]
 804c30e:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c311:	8d 50 02             	lea    edx,[eax+0x2]
 804c314:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804c317:	66 89 02             	mov    WORD PTR [edx],ax
 804c31a:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c31d:	83 c2 34             	add    edx,0x34
 804c320:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c323:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c329:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c32c:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c333:	00 00 00 
 804c336:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c339:	c7 80 3c 04 00 00 00 	mov    DWORD PTR [eax+0x43c],0x0
 804c340:	00 00 00 
 804c343:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c346:	c7 80 40 04 00 00 00 	mov    DWORD PTR [eax+0x440],0x0
 804c34d:	00 00 00 
 804c350:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c353:	83 c0 0c             	add    eax,0xc
 804c356:	89 04 24             	mov    DWORD PTR [esp],eax
 804c359:	e8 56 cd ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804c35e:	83 7d f4 05          	cmp    DWORD PTR [ebp-0xc],0x5
 804c362:	0f 87 85 00 00 00    	ja     804c3ed <relay_process_request+0x20d>
 804c368:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804c36b:	01 c0                	add    eax,eax
 804c36d:	01 c0                	add    eax,eax
 804c36f:	8b 80 38 3a 05 08    	mov    eax,DWORD PTR [eax+0x8053a38]
 804c375:	ff e0                	jmp    eax
 804c377:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c37a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c37e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c381:	89 04 24             	mov    DWORD PTR [esp],eax
 804c384:	e8 57 0a 00 00       	call   804cde0 <relay_do_tcp_connect>
 804c389:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c38c:	e9 88 00 00 00       	jmp    804c419 <relay_process_request+0x239>
 804c391:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c394:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c398:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c39b:	89 04 24             	mov    DWORD PTR [esp],eax
 804c39e:	e8 bd 0b 00 00       	call   804cf60 <relay_do_tcp_bind>
 804c3a3:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c3a6:	eb 71                	jmp    804c419 <relay_process_request+0x239>
 804c3a8:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c3ab:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c3af:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c3b2:	89 04 24             	mov    DWORD PTR [esp],eax
 804c3b5:	e8 6a 0c 00 00       	call   804d024 <relay_do_udp_associate>
 804c3ba:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c3bd:	eb 5a                	jmp    804c419 <relay_process_request+0x239>
 804c3bf:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c3c2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c3c6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c3c9:	89 04 24             	mov    DWORD PTR [esp],eax
 804c3cc:	e8 0c 12 00 00       	call   804d5dd <relay_do_udp_bind2>
 804c3d1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c3d4:	eb 43                	jmp    804c419 <relay_process_request+0x239>
 804c3d6:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c3d9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c3dd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c3e0:	89 04 24             	mov    DWORD PTR [esp],eax
 804c3e3:	e8 76 16 00 00       	call   804da5e <relay_do_udp_over_tcp>
 804c3e8:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804c3eb:	eb 2c                	jmp    804c419 <relay_process_request+0x239>
 804c3ed:	c7 44 24 10 a2 00 00 	mov    DWORD PTR [esp+0x10],0xa2
 804c3f4:	00 
 804c3f5:	c7 44 24 0c 09 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a09
 804c3fc:	08 
 804c3fd:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c404:	08 
 804c405:	c7 44 24 04 1f 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a1f
 804c40c:	08 
 804c40d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c414:	e8 4b 6c 00 00       	call   8053064 <_logger>
 804c419:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804c41d:	79 47                	jns    804c466 <relay_process_request+0x286>
 804c41f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c422:	83 c0 0c             	add    eax,0xc
 804c425:	89 04 24             	mov    DWORD PTR [esp],eax
 804c428:	e8 87 cb ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804c42d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c430:	89 04 24             	mov    DWORD PTR [esp],eax
 804c433:	e8 f4 f3 ff ff       	call   804b82c <relay_conn_close>
 804c438:	c7 44 24 10 a9 00 00 	mov    DWORD PTR [esp+0x10],0xa9
 804c43f:	00 
 804c440:	c7 44 24 0c 09 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a09
 804c447:	08 
 804c448:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c44f:	08 
 804c450:	c7 44 24 04 1f 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a1f
 804c457:	08 
 804c458:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c45f:	e8 00 6c 00 00       	call   8053064 <_logger>
 804c464:	eb 29                	jmp    804c48f <relay_process_request+0x2af>
 804c466:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c469:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804c46c:	89 42 28             	mov    DWORD PTR [edx+0x28],eax
 804c46f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c472:	83 c0 0c             	add    eax,0xc
 804c475:	89 04 24             	mov    DWORD PTR [esp],eax
 804c478:	e8 37 cb ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804c47d:	8d 45 e0             	lea    eax,[ebp-0x20]
 804c480:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c484:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c487:	89 04 24             	mov    DWORD PTR [esp],eax
 804c48a:	e8 d7 fb ff ff       	call   804c066 <relay_reply>
 804c48f:	c9                   	leave
 804c490:	c3                   	ret

0804c491 <relay_do_command>:
 804c491:	55                   	push   ebp
 804c492:	89 e5                	mov    ebp,esp
 804c494:	83 ec 08             	sub    esp,0x8
 804c497:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c49a:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c4a1:	00 00 00 
 804c4a4:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c4a7:	83 c2 34             	add    edx,0x34
 804c4aa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4ad:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c4b3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4b6:	c7 80 3c 04 00 00 0a 	mov    DWORD PTR [eax+0x43c],0xa
 804c4bd:	00 00 00 
 804c4c0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4c3:	c7 80 40 04 00 00 e0 	mov    DWORD PTR [eax+0x440],0x804c1e0
 804c4ca:	c1 04 08 
 804c4cd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4d0:	89 04 24             	mov    DWORD PTR [esp],eax
 804c4d3:	e8 08 f2 ff ff       	call   804b6e0 <relay_conn_schedule_read>
 804c4d8:	c9                   	leave
 804c4d9:	c3                   	ret

0804c4da <simple_auth_final>:
 804c4da:	55                   	push   ebp
 804c4db:	89 e5                	mov    ebp,esp
 804c4dd:	57                   	push   edi
 804c4de:	83 ec 54             	sub    esp,0x54
 804c4e1:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c4e4:	89 c7                	mov    edi,eax
 804c4e6:	fc                   	cld
 804c4e7:	ba 00 00 00 00       	mov    edx,0x0
 804c4ec:	b8 0a 00 00 00       	mov    eax,0xa
 804c4f1:	89 c1                	mov    ecx,eax
 804c4f3:	89 d0                	mov    eax,edx
 804c4f5:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804c4f7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c4fa:	05 48 04 00 00       	add    eax,0x448
 804c4ff:	89 c1                	mov    ecx,eax
 804c501:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c504:	8b 10                	mov    edx,DWORD PTR [eax]
 804c506:	c7 44 24 0c 28 00 00 	mov    DWORD PTR [esp+0xc],0x28
 804c50d:	00 
 804c50e:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c511:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804c515:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804c519:	89 14 24             	mov    DWORD PTR [esp],edx
 804c51c:	e8 2d 55 00 00       	call   8051a4e <relay_srv_getpasswd>
 804c521:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804c524:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c527:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804c52b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804c52e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c532:	c7 44 24 10 c5 00 00 	mov    DWORD PTR [esp+0x10],0xc5
 804c539:	00 
 804c53a:	c7 44 24 0c 50 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a50
 804c541:	08 
 804c542:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c549:	08 
 804c54a:	c7 44 24 04 64 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a64
 804c551:	08 
 804c552:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c559:	e8 06 6b 00 00       	call   8053064 <_logger>
 804c55e:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804c562:	79 0b                	jns    804c56f <simple_auth_final+0x95>
 804c564:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c567:	89 04 24             	mov    DWORD PTR [esp],eax
 804c56a:	e8 bd f2 ff ff       	call   804b82c <relay_conn_close>
 804c56f:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804c573:	0f 8e c3 00 00 00    	jle    804c63c <simple_auth_final+0x162>
 804c579:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c57c:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c582:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c585:	0f b6 c0             	movzx  eax,al
 804c588:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804c58b:	83 c2 01             	add    edx,0x1
 804c58e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c591:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c597:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c59a:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c5a0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804c5a3:	8d 04 02             	lea    eax,[edx+eax*1]
 804c5a6:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804c5a9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c5ac:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c5b2:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804c5b6:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c5b9:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c5bd:	c7 44 24 10 cd 00 00 	mov    DWORD PTR [esp+0x10],0xcd
 804c5c4:	00 
 804c5c5:	c7 44 24 0c 50 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a50
 804c5cc:	08 
 804c5cd:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c5d4:	08 
 804c5d5:	c7 44 24 04 86 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a86
 804c5dc:	08 
 804c5dd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c5e4:	e8 7b 6a 00 00       	call   8053064 <_logger>
 804c5e9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c5ec:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c5f2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c5f6:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c5f9:	89 04 24             	mov    DWORD PTR [esp],eax
 804c5fc:	e8 a3 cb ff ff       	call   80491a4 <strcmp@plt>
 804c601:	85 c0                	test   eax,eax
 804c603:	74 37                	je     804c63c <simple_auth_final+0x162>
 804c605:	c7 44 24 10 cf 00 00 	mov    DWORD PTR [esp+0x10],0xcf
 804c60c:	00 
 804c60d:	c7 44 24 0c 50 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a50
 804c614:	08 
 804c615:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c61c:	08 
 804c61d:	c7 44 24 04 a4 3a 05 	mov    DWORD PTR [esp+0x4],0x8053aa4
 804c624:	08 
 804c625:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c62c:	e8 33 6a 00 00       	call   8053064 <_logger>
 804c631:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c634:	89 04 24             	mov    DWORD PTR [esp],eax
 804c637:	e8 f0 f1 ff ff       	call   804b82c <relay_conn_close>
 804c63c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c63f:	c6 40 34 01          	mov    BYTE PTR [eax+0x34],0x1
 804c643:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c646:	c6 40 35 00          	mov    BYTE PTR [eax+0x35],0x0
 804c64a:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c64d:	83 c2 34             	add    edx,0x34
 804c650:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c653:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c659:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c65c:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c663:	00 00 00 
 804c666:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c669:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804c670:	00 00 00 
 804c673:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c676:	c7 80 40 04 00 00 91 	mov    DWORD PTR [eax+0x440],0x804c491
 804c67d:	c4 04 08 
 804c680:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c683:	89 04 24             	mov    DWORD PTR [esp],eax
 804c686:	e8 fb f0 ff ff       	call   804b786 <relay_conn_schedule_write>
 804c68b:	83 c4 54             	add    esp,0x54
 804c68e:	5f                   	pop    edi
 804c68f:	5d                   	pop    ebp
 804c690:	c3                   	ret

0804c691 <simple_auth_read_passwd>:
 804c691:	55                   	push   ebp
 804c692:	89 e5                	mov    ebp,esp
 804c694:	57                   	push   edi
 804c695:	56                   	push   esi
 804c696:	83 ec 20             	sub    esp,0x20
 804c699:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c69c:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c6a2:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c6a5:	3c 1e                	cmp    al,0x1e
 804c6a7:	77 14                	ja     804c6bd <simple_auth_read_passwd+0x2c>
 804c6a9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6ac:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c6b2:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c6b5:	0f b6 c0             	movzx  eax,al
 804c6b8:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804c6bb:	eb 07                	jmp    804c6c4 <simple_auth_read_passwd+0x33>
 804c6bd:	c7 45 e4 1e 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x1e
 804c6c4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804c6c7:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804c6ca:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 804c6cd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6d0:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c6d6:	8d 50 01             	lea    edx,[eax+0x1]
 804c6d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6dc:	05 48 04 00 00       	add    eax,0x448
 804c6e1:	89 c7                	mov    edi,eax
 804c6e3:	89 d6                	mov    esi,edx
 804c6e5:	fc                   	cld
 804c6e6:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804c6e8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6eb:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c6f1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c6f4:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c6fa:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c6fd:	0f b6 c0             	movzx  eax,al
 804c700:	8d 04 02             	lea    eax,[edx+eax*1]
 804c703:	8d 50 01             	lea    edx,[eax+0x1]
 804c706:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c709:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c70f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c712:	c7 80 38 04 00 00 01 	mov    DWORD PTR [eax+0x438],0x1
 804c719:	00 00 00 
 804c71c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c71f:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c725:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c728:	0f b6 d0             	movzx  edx,al
 804c72b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c72e:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804c734:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c737:	c7 80 40 04 00 00 da 	mov    DWORD PTR [eax+0x440],0x804c4da
 804c73e:	c4 04 08 
 804c741:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c744:	89 04 24             	mov    DWORD PTR [esp],eax
 804c747:	e8 94 ef ff ff       	call   804b6e0 <relay_conn_schedule_read>
 804c74c:	83 c4 20             	add    esp,0x20
 804c74f:	5e                   	pop    esi
 804c750:	5f                   	pop    edi
 804c751:	5d                   	pop    ebp
 804c752:	c3                   	ret

0804c753 <simple_auth_read_user>:
 804c753:	55                   	push   ebp
 804c754:	89 e5                	mov    ebp,esp
 804c756:	83 ec 18             	sub    esp,0x18
 804c759:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c75c:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c762:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804c765:	3c 01                	cmp    al,0x1
 804c767:	0f 95 c1             	setne  cl
 804c76a:	83 c2 01             	add    edx,0x1
 804c76d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c770:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c776:	84 c9                	test   cl,cl
 804c778:	74 39                	je     804c7b3 <simple_auth_read_user+0x60>
 804c77a:	c7 44 24 10 f1 00 00 	mov    DWORD PTR [esp+0x10],0xf1
 804c781:	00 
 804c782:	c7 44 24 0c c9 3a 05 	mov    DWORD PTR [esp+0xc],0x8053ac9
 804c789:	08 
 804c78a:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804c791:	08 
 804c792:	c7 44 24 04 1f 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a1f
 804c799:	08 
 804c79a:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c7a1:	e8 be 68 00 00       	call   8053064 <_logger>
 804c7a6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7a9:	89 04 24             	mov    DWORD PTR [esp],eax
 804c7ac:	e8 7b f0 ff ff       	call   804b82c <relay_conn_close>
 804c7b1:	eb 52                	jmp    804c805 <simple_auth_read_user+0xb2>
 804c7b3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7b6:	c7 80 38 04 00 00 01 	mov    DWORD PTR [eax+0x438],0x1
 804c7bd:	00 00 00 
 804c7c0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7c3:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c7c9:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c7cc:	0f b6 d0             	movzx  edx,al
 804c7cf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7d2:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804c7d8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7db:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804c7e1:	8d 50 01             	lea    edx,[eax+0x1]
 804c7e4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7e7:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804c7ed:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7f0:	c7 80 40 04 00 00 91 	mov    DWORD PTR [eax+0x440],0x804c691
 804c7f7:	c6 04 08 
 804c7fa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c7fd:	89 04 24             	mov    DWORD PTR [esp],eax
 804c800:	e8 db ee ff ff       	call   804b6e0 <relay_conn_schedule_read>
 804c805:	c9                   	leave
 804c806:	c3                   	ret

0804c807 <do_simple_auth>:
 804c807:	55                   	push   ebp
 804c808:	89 e5                	mov    ebp,esp
 804c80a:	83 ec 08             	sub    esp,0x8
 804c80d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c810:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804c817:	00 00 00 
 804c81a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c81d:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804c824:	00 00 00 
 804c827:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c82a:	83 c2 34             	add    edx,0x34
 804c82d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c830:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c836:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c839:	c7 80 40 04 00 00 53 	mov    DWORD PTR [eax+0x440],0x804c753
 804c840:	c7 04 08 
 804c843:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c846:	89 04 24             	mov    DWORD PTR [esp],eax
 804c849:	e8 92 ee ff ff       	call   804b6e0 <relay_conn_schedule_read>
 804c84e:	c9                   	leave
 804c84f:	c3                   	ret

0804c850 <dbl_auth_final>:
 804c850:	55                   	push   ebp
 804c851:	89 e5                	mov    ebp,esp
 804c853:	57                   	push   edi
 804c854:	56                   	push   esi
 804c855:	81 ec d0 00 00 00    	sub    esp,0xd0
 804c85b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c85e:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c864:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c867:	3c 1e                	cmp    al,0x1e
 804c869:	77 17                	ja     804c882 <dbl_auth_final+0x32>
 804c86b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c86e:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c874:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c877:	0f b6 c0             	movzx  eax,al
 804c87a:	89 85 54 ff ff ff    	mov    DWORD PTR [ebp-0xac],eax
 804c880:	eb 0a                	jmp    804c88c <dbl_auth_final+0x3c>
 804c882:	c7 85 54 ff ff ff 1e 	mov    DWORD PTR [ebp-0xac],0x1e
 804c889:	00 00 00 
 804c88c:	8b 85 54 ff ff ff    	mov    eax,DWORD PTR [ebp-0xac]
 804c892:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804c895:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 804c898:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c89b:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c8a1:	8d 50 01             	lea    edx,[eax+0x1]
 804c8a4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8a7:	05 48 04 00 00       	add    eax,0x448
 804c8ac:	89 c7                	mov    edi,eax
 804c8ae:	89 d6                	mov    esi,edx
 804c8b0:	fc                   	cld
 804c8b1:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804c8b3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8b6:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804c8bc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8bf:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c8c5:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c8c8:	0f b6 c0             	movzx  eax,al
 804c8cb:	8d 04 02             	lea    eax,[edx+eax*1]
 804c8ce:	8d 50 01             	lea    edx,[eax+0x1]
 804c8d1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8d4:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c8da:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8dd:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c8e3:	8d 55 e8             	lea    edx,[ebp-0x18]
 804c8e6:	8b 00                	mov    eax,DWORD PTR [eax]
 804c8e8:	89 02                	mov    DWORD PTR [edx],eax
 804c8ea:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804c8ed:	89 04 24             	mov    DWORD PTR [esp],eax
 804c8f0:	e8 df c5 ff ff       	call   8048ed4 <ntohl@plt>
 804c8f5:	89 c2                	mov    edx,eax
 804c8f7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c8fa:	89 90 68 04 00 00    	mov    DWORD PTR [eax+0x468],edx
 804c900:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c903:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c909:	8d 50 04             	lea    edx,[eax+0x4]
 804c90c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c90f:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804c915:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c918:	89 c2                	mov    edx,eax
 804c91a:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804c920:	01 d0                	add    eax,edx
 804c922:	83 c0 04             	add    eax,0x4
 804c925:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804c928:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 804c92b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c92e:	05 48 04 00 00       	add    eax,0x448
 804c933:	89 c2                	mov    edx,eax
 804c935:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c938:	8b 00                	mov    eax,DWORD PTR [eax]
 804c93a:	c7 44 24 0c 28 00 00 	mov    DWORD PTR [esp+0xc],0x28
 804c941:	00 
 804c942:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804c946:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804c94a:	89 04 24             	mov    DWORD PTR [esp],eax
 804c94d:	e8 fc 50 00 00       	call   8051a4e <relay_srv_getpasswd>
 804c952:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804c955:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804c959:	79 10                	jns    804c96b <dbl_auth_final+0x11b>
 804c95b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c95e:	89 04 24             	mov    DWORD PTR [esp],eax
 804c961:	e8 c6 ee ff ff       	call   804b82c <relay_conn_close>
 804c966:	e9 5d 01 00 00       	jmp    804cac8 <dbl_auth_final+0x278>
 804c96b:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804c96f:	0f 8e 04 01 00 00    	jle    804ca79 <dbl_auth_final+0x229>
 804c975:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804c97b:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804c97e:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 804c981:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804c984:	81 c2 48 04 00 00    	add    edx,0x448
 804c98a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804c98d:	89 c7                	mov    edi,eax
 804c98f:	89 d6                	mov    esi,edx
 804c991:	fc                   	cld
 804c992:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804c994:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c997:	01 45 f4             	add    DWORD PTR [ebp-0xc],eax
 804c99a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804c99d:	8d 45 e8             	lea    eax,[ebp-0x18]
 804c9a0:	8b 00                	mov    eax,DWORD PTR [eax]
 804c9a2:	89 02                	mov    DWORD PTR [edx],eax
 804c9a4:	83 45 f4 04          	add    DWORD PTR [ebp-0xc],0x4
 804c9a8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804c9ab:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804c9b0:	89 85 50 ff ff ff    	mov    DWORD PTR [ebp-0xb0],eax
 804c9b6:	b8 00 00 00 00       	mov    eax,0x0
 804c9bb:	fc                   	cld
 804c9bc:	8b bd 50 ff ff ff    	mov    edi,DWORD PTR [ebp-0xb0]
 804c9c2:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804c9c4:	89 c8                	mov    eax,ecx
 804c9c6:	f7 d0                	not    eax
 804c9c8:	83 e8 01             	sub    eax,0x1
 804c9cb:	01 45 f4             	add    DWORD PTR [ebp-0xc],eax
 804c9ce:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804c9d1:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804c9d7:	29 c2                	sub    edx,eax
 804c9d9:	8d 85 58 ff ff ff    	lea    eax,[ebp-0xa8]
 804c9df:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804c9e3:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804c9e7:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804c9ed:	89 04 24             	mov    DWORD PTR [esp],eax
 804c9f0:	e8 ab ec ff ff       	call   804b6a0 <MD5>
 804c9f5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c9f8:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804c9fe:	8d 95 58 ff ff ff    	lea    edx,[ebp-0xa8]
 804ca04:	89 85 4c ff ff ff    	mov    DWORD PTR [ebp-0xb4],eax
 804ca0a:	89 95 48 ff ff ff    	mov    DWORD PTR [ebp-0xb8],edx
 804ca10:	c7 85 44 ff ff ff 10 	mov    DWORD PTR [ebp-0xbc],0x10
 804ca17:	00 00 00 
 804ca1a:	fc                   	cld
 804ca1b:	8b b5 4c ff ff ff    	mov    esi,DWORD PTR [ebp-0xb4]
 804ca21:	8b bd 48 ff ff ff    	mov    edi,DWORD PTR [ebp-0xb8]
 804ca27:	8b 8d 44 ff ff ff    	mov    ecx,DWORD PTR [ebp-0xbc]
 804ca2d:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804ca2f:	0f 97 c2             	seta   dl
 804ca32:	0f 92 c0             	setb   al
 804ca35:	89 d1                	mov    ecx,edx
 804ca37:	28 c1                	sub    cl,al
 804ca39:	89 c8                	mov    eax,ecx
 804ca3b:	0f be c0             	movsx  eax,al
 804ca3e:	85 c0                	test   eax,eax
 804ca40:	74 37                	je     804ca79 <dbl_auth_final+0x229>
 804ca42:	c7 44 24 10 2c 01 00 	mov    DWORD PTR [esp+0x10],0x12c
 804ca49:	00 
 804ca4a:	c7 44 24 0c df 3a 05 	mov    DWORD PTR [esp+0xc],0x8053adf
 804ca51:	08 
 804ca52:	c7 44 24 08 34 39 05 	mov    DWORD PTR [esp+0x8],0x8053934
 804ca59:	08 
 804ca5a:	c7 44 24 04 f0 3a 05 	mov    DWORD PTR [esp+0x4],0x8053af0
 804ca61:	08 
 804ca62:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ca69:	e8 f6 65 00 00       	call   8053064 <_logger>
 804ca6e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca71:	89 04 24             	mov    DWORD PTR [esp],eax
 804ca74:	e8 b3 ed ff ff       	call   804b82c <relay_conn_close>
 804ca79:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca7c:	c6 40 34 01          	mov    BYTE PTR [eax+0x34],0x1
 804ca80:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca83:	c6 40 35 00          	mov    BYTE PTR [eax+0x35],0x0
 804ca87:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ca8a:	83 c2 34             	add    edx,0x34
 804ca8d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca90:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804ca96:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca99:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804caa0:	00 00 00 
 804caa3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804caa6:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804caad:	00 00 00 
 804cab0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cab3:	c7 80 40 04 00 00 91 	mov    DWORD PTR [eax+0x440],0x804c491
 804caba:	c4 04 08 
 804cabd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cac0:	89 04 24             	mov    DWORD PTR [esp],eax
 804cac3:	e8 be ec ff ff       	call   804b786 <relay_conn_schedule_write>
 804cac8:	81 c4 d0 00 00 00    	add    esp,0xd0
 804cace:	5e                   	pop    esi
 804cacf:	5f                   	pop    edi
 804cad0:	5d                   	pop    ebp
 804cad1:	c3                   	ret

0804cad2 <dbl_auth_read_data>:
 804cad2:	55                   	push   ebp
 804cad3:	89 e5                	mov    ebp,esp
 804cad5:	83 ec 08             	sub    esp,0x8
 804cad8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cadb:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804cae1:	0f b6 02             	movzx  eax,BYTE PTR [edx]
 804cae4:	3c 01                	cmp    al,0x1
 804cae6:	0f 95 c1             	setne  cl
 804cae9:	83 c2 01             	add    edx,0x1
 804caec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804caef:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804caf5:	84 c9                	test   cl,cl
 804caf7:	74 0d                	je     804cb06 <dbl_auth_read_data+0x34>
 804caf9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cafc:	89 04 24             	mov    DWORD PTR [esp],eax
 804caff:	e8 28 ed ff ff       	call   804b82c <relay_conn_close>
 804cb04:	eb 52                	jmp    804cb58 <dbl_auth_read_data+0x86>
 804cb06:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb09:	c7 80 38 04 00 00 01 	mov    DWORD PTR [eax+0x438],0x1
 804cb10:	00 00 00 
 804cb13:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb16:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cb1c:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cb1f:	0f b6 d0             	movzx  edx,al
 804cb22:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb25:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804cb2b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb2e:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804cb34:	8d 50 14             	lea    edx,[eax+0x14]
 804cb37:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb3a:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804cb40:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb43:	c7 80 40 04 00 00 50 	mov    DWORD PTR [eax+0x440],0x804c850
 804cb4a:	c8 04 08 
 804cb4d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb50:	89 04 24             	mov    DWORD PTR [esp],eax
 804cb53:	e8 88 eb ff ff       	call   804b6e0 <relay_conn_schedule_read>
 804cb58:	c9                   	leave
 804cb59:	c3                   	ret

0804cb5a <do_dbl_auth>:
 804cb5a:	55                   	push   ebp
 804cb5b:	89 e5                	mov    ebp,esp
 804cb5d:	83 ec 08             	sub    esp,0x8
 804cb60:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb63:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804cb6a:	00 00 00 
 804cb6d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb70:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804cb77:	00 00 00 
 804cb7a:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804cb7d:	83 c2 34             	add    edx,0x34
 804cb80:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb83:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cb89:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb8c:	c7 80 40 04 00 00 d2 	mov    DWORD PTR [eax+0x440],0x804cad2
 804cb93:	ca 04 08 
 804cb96:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cb99:	89 04 24             	mov    DWORD PTR [esp],eax
 804cb9c:	e8 3f eb ff ff       	call   804b6e0 <relay_conn_schedule_read>
 804cba1:	c9                   	leave
 804cba2:	c3                   	ret

0804cba3 <relay_select_auth>:
 804cba3:	55                   	push   ebp
 804cba4:	89 e5                	mov    ebp,esp
 804cba6:	83 ec 18             	sub    esp,0x18
 804cba9:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804cbb0:	eb 4b                	jmp    804cbfd <relay_select_auth+0x5a>
 804cbb2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cbb5:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804cbbb:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804cbbe:	8d 04 02             	lea    eax,[edx+eax*1]
 804cbc1:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cbc4:	0f b6 c0             	movzx  eax,al
 804cbc7:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804cbca:	83 7d ec 02          	cmp    DWORD PTR [ebp-0x14],0x2
 804cbce:	74 0b                	je     804cbdb <relay_select_auth+0x38>
 804cbd0:	81 7d ec db 00 00 00 	cmp    DWORD PTR [ebp-0x14],0xdb
 804cbd7:	74 11                	je     804cbea <relay_select_auth+0x47>
 804cbd9:	eb 1e                	jmp    804cbf9 <relay_select_auth+0x56>
 804cbdb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cbde:	c7 80 40 04 00 00 07 	mov    DWORD PTR [eax+0x440],0x804c807
 804cbe5:	c8 04 08 
 804cbe8:	eb 21                	jmp    804cc0b <relay_select_auth+0x68>
 804cbea:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cbed:	c7 80 40 04 00 00 5a 	mov    DWORD PTR [eax+0x440],0x804cb5a
 804cbf4:	cb 04 08 
 804cbf7:	eb 12                	jmp    804cc0b <relay_select_auth+0x68>
 804cbf9:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804cbfd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc00:	8b 80 44 04 00 00    	mov    eax,DWORD PTR [eax+0x444]
 804cc06:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804cc09:	7f a7                	jg     804cbb2 <relay_select_auth+0xf>
 804cc0b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc0e:	8b 80 44 04 00 00    	mov    eax,DWORD PTR [eax+0x444]
 804cc14:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804cc17:	7f 16                	jg     804cc2f <relay_select_auth+0x8c>
 804cc19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc1c:	c6 40 35 ff          	mov    BYTE PTR [eax+0x35],0xff
 804cc20:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc23:	c7 80 40 04 00 00 94 	mov    DWORD PTR [eax+0x440],0x804bd94
 804cc2a:	bd 04 08 
 804cc2d:	eb 18                	jmp    804cc47 <relay_select_auth+0xa4>
 804cc2f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc32:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804cc38:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804cc3b:	8d 04 02             	lea    eax,[edx+eax*1]
 804cc3e:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804cc41:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc44:	88 50 35             	mov    BYTE PTR [eax+0x35],dl
 804cc47:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc4a:	8b 80 44 04 00 00    	mov    eax,DWORD PTR [eax+0x444]
 804cc50:	83 f8 0f             	cmp    eax,0xf
 804cc53:	7e 69                	jle    804ccbe <relay_select_auth+0x11b>
 804cc55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc58:	05 8a 04 00 00       	add    eax,0x48a
 804cc5d:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804cc63:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804cc6a:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804cc71:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 804cc78:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc7b:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cc81:	8d 50 01             	lea    edx,[eax+0x1]
 804cc84:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc87:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cc8d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc90:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804cc96:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804cc99:	81 c1 8a 04 00 00    	add    ecx,0x48a
 804cc9f:	8b 02                	mov    eax,DWORD PTR [edx]
 804cca1:	89 01                	mov    DWORD PTR [ecx],eax
 804cca3:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 804cca6:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 804cca9:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 804ccac:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 804ccaf:	0f b7 42 0c          	movzx  eax,WORD PTR [edx+0xc]
 804ccb3:	66 89 41 0c          	mov    WORD PTR [ecx+0xc],ax
 804ccb7:	0f b6 42 0e          	movzx  eax,BYTE PTR [edx+0xe]
 804ccbb:	88 41 0e             	mov    BYTE PTR [ecx+0xe],al
 804ccbe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ccc1:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804ccc8:	00 00 00 
 804cccb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ccce:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804ccd5:	00 00 00 
 804ccd8:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ccdb:	83 c2 34             	add    edx,0x34
 804ccde:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cce1:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cce7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ccea:	89 04 24             	mov    DWORD PTR [esp],eax
 804cced:	e8 94 ea ff ff       	call   804b786 <relay_conn_schedule_write>
 804ccf2:	c9                   	leave
 804ccf3:	c3                   	ret

0804ccf4 <relay_initiate>:
 804ccf4:	55                   	push   ebp
 804ccf5:	89 e5                	mov    ebp,esp
 804ccf7:	83 ec 08             	sub    esp,0x8
 804ccfa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ccfd:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cd03:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cd06:	3c 05                	cmp    al,0x5
 804cd08:	74 1d                	je     804cd27 <relay_initiate+0x33>
 804cd0a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd0d:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cd13:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cd16:	3c db                	cmp    al,0xdb
 804cd18:	74 0d                	je     804cd27 <relay_initiate+0x33>
 804cd1a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd1d:	89 04 24             	mov    DWORD PTR [esp],eax
 804cd20:	e8 07 eb ff ff       	call   804b82c <relay_conn_close>
 804cd25:	eb 70                	jmp    804cd97 <relay_initiate+0xa3>
 804cd27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd2a:	8b 80 34 04 00 00    	mov    eax,DWORD PTR [eax+0x434]
 804cd30:	8d 50 01             	lea    edx,[eax+0x1]
 804cd33:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd36:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cd3c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd3f:	8b 88 34 04 00 00    	mov    ecx,DWORD PTR [eax+0x434]
 804cd45:	0f b6 01             	movzx  eax,BYTE PTR [ecx]
 804cd48:	0f b6 d0             	movzx  edx,al
 804cd4b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd4e:	89 90 44 04 00 00    	mov    DWORD PTR [eax+0x444],edx
 804cd54:	8d 51 01             	lea    edx,[ecx+0x1]
 804cd57:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd5a:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cd60:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd63:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804cd6a:	00 00 00 
 804cd6d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd70:	8b 90 44 04 00 00    	mov    edx,DWORD PTR [eax+0x444]
 804cd76:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd79:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804cd7f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd82:	c7 80 40 04 00 00 a3 	mov    DWORD PTR [eax+0x440],0x804cba3
 804cd89:	cb 04 08 
 804cd8c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cd8f:	89 04 24             	mov    DWORD PTR [esp],eax
 804cd92:	e8 49 e9 ff ff       	call   804b6e0 <relay_conn_schedule_read>
 804cd97:	c9                   	leave
 804cd98:	c3                   	ret

0804cd99 <relay_init>:
 804cd99:	55                   	push   ebp
 804cd9a:	89 e5                	mov    ebp,esp
 804cd9c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804cd9f:	83 c2 34             	add    edx,0x34
 804cda2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cda5:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804cdab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdae:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804cdb5:	00 00 00 
 804cdb8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdbb:	c7 80 3c 04 00 00 02 	mov    DWORD PTR [eax+0x43c],0x2
 804cdc2:	00 00 00 
 804cdc5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdc8:	c7 80 40 04 00 00 f4 	mov    DWORD PTR [eax+0x440],0x804ccf4
 804cdcf:	cc 04 08 
 804cdd2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdd5:	c7 40 24 01 00 00 00 	mov    DWORD PTR [eax+0x24],0x1
 804cddc:	5d                   	pop    ebp
 804cddd:	c3                   	ret
 804cdde:	90                   	nop
 804cddf:	90                   	nop

0804cde0 <relay_do_tcp_connect>:
 804cde0:	55                   	push   ebp
 804cde1:	89 e5                	mov    ebp,esp
 804cde3:	83 ec 38             	sub    esp,0x38
 804cde6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804cde9:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804cdec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cdef:	8b 00                	mov    eax,DWORD PTR [eax]
 804cdf1:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804cdf5:	89 04 24             	mov    DWORD PTR [esp],eax
 804cdf8:	e8 40 10 00 00       	call   804de3d <relay_srv_check_dest_ip>
 804cdfd:	85 c0                	test   eax,eax
 804cdff:	75 4a                	jne    804ce4b <relay_do_tcp_connect+0x6b>
 804ce01:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ce04:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804ce07:	89 04 24             	mov    DWORD PTR [esp],eax
 804ce0a:	e8 b5 bf ff ff       	call   8048dc4 <inet_ntoa@plt>
 804ce0f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804ce13:	c7 44 24 10 16 00 00 	mov    DWORD PTR [esp+0x10],0x16
 804ce1a:	00 
 804ce1b:	c7 44 24 0c 18 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b18
 804ce22:	08 
 804ce23:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804ce2a:	08 
 804ce2b:	c7 44 24 04 3c 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b3c
 804ce32:	08 
 804ce33:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ce3a:	e8 25 62 00 00       	call   8053064 <_logger>
 804ce3f:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804ce46:	e9 10 01 00 00       	jmp    804cf5b <relay_do_tcp_connect+0x17b>
 804ce4b:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804ce52:	00 
 804ce53:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804ce5a:	00 
 804ce5b:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804ce62:	e8 fd c0 ff ff       	call   8048f64 <socket@plt>
 804ce67:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ce6a:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804ce6e:	79 38                	jns    804cea8 <relay_do_tcp_connect+0xc8>
 804ce70:	c7 44 24 10 1b 00 00 	mov    DWORD PTR [esp+0x10],0x1b
 804ce77:	00 
 804ce78:	c7 44 24 0c 18 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b18
 804ce7f:	08 
 804ce80:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804ce87:	08 
 804ce88:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804ce8f:	08 
 804ce90:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804ce97:	e8 c8 61 00 00       	call   8053064 <_logger>
 804ce9c:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804cea3:	e9 b3 00 00 00       	jmp    804cf5b <relay_do_tcp_connect+0x17b>
 804cea8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ceab:	89 04 24             	mov    DWORD PTR [esp],eax
 804ceae:	e8 35 ed ff ff       	call   804bbe8 <set_tcp_options>
 804ceb3:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ceb6:	89 04 24             	mov    DWORD PTR [esp],eax
 804ceb9:	e8 26 62 00 00       	call   80530e4 <setnonblock>
 804cebe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804cec1:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804cec8:	00 
 804cec9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cecd:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ced0:	89 04 24             	mov    DWORD PTR [esp],eax
 804ced3:	e8 9c be ff ff       	call   8048d74 <connect@plt>
 804ced8:	85 c0                	test   eax,eax
 804ceda:	79 4c                	jns    804cf28 <relay_do_tcp_connect+0x148>
 804cedc:	e8 63 be ff ff       	call   8048d44 <__errno_location@plt>
 804cee1:	8b 00                	mov    eax,DWORD PTR [eax]
 804cee3:	83 f8 73             	cmp    eax,0x73
 804cee6:	74 40                	je     804cf28 <relay_do_tcp_connect+0x148>
 804cee8:	c7 44 24 10 23 00 00 	mov    DWORD PTR [esp+0x10],0x23
 804ceef:	00 
 804cef0:	c7 44 24 0c 18 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b18
 804cef7:	08 
 804cef8:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804ceff:	08 
 804cf00:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804cf07:	08 
 804cf08:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804cf0f:	e8 50 61 00 00       	call   8053064 <_logger>
 804cf14:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804cf17:	89 04 24             	mov    DWORD PTR [esp],eax
 804cf1a:	e8 45 c1 ff ff       	call   8049064 <close@plt>
 804cf1f:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804cf26:	eb 33                	jmp    804cf5b <relay_do_tcp_connect+0x17b>
 804cf28:	c7 45 f8 10 00 00 00 	mov    DWORD PTR [ebp-0x8],0x10
 804cf2f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804cf32:	8d 45 f8             	lea    eax,[ebp-0x8]
 804cf35:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804cf39:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804cf3d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804cf40:	89 04 24             	mov    DWORD PTR [esp],eax
 804cf43:	e8 4c be ff ff       	call   8048d94 <getsockname@plt>
 804cf48:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804cf4b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804cf4e:	89 82 a4 04 00 00    	mov    DWORD PTR [edx+0x4a4],eax
 804cf54:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804cf5b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cf5e:	c9                   	leave
 804cf5f:	c3                   	ret

0804cf60 <relay_do_tcp_bind>:
 804cf60:	55                   	push   ebp
 804cf61:	89 e5                	mov    ebp,esp
 804cf63:	53                   	push   ebx
 804cf64:	83 ec 34             	sub    esp,0x34
 804cf67:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804cf6a:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804cf6d:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804cf74:	e8 db c1 ff ff       	call   8049154 <htonl@plt>
 804cf79:	39 c3                	cmp    ebx,eax
 804cf7b:	75 39                	jne    804cfb6 <relay_do_tcp_bind+0x56>
 804cf7d:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 804cf84:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804cf87:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804cf8b:	66 89 45 fa          	mov    WORD PTR [ebp-0x6],ax
 804cf8f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804cf92:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cf95:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804cf98:	8d 45 f0             	lea    eax,[ebp-0x10]
 804cf9b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804cf9f:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804cfa3:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804cfa6:	e8 e9 bd ff ff       	call   8048d94 <getsockname@plt>
 804cfab:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804cfae:	0f b7 45 fa          	movzx  eax,WORD PTR [ebp-0x6]
 804cfb2:	66 89 42 02          	mov    WORD PTR [edx+0x2],ax
 804cfb6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cfb9:	8b 10                	mov    edx,DWORD PTR [eax]
 804cfbb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804cfbe:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cfc2:	89 14 24             	mov    DWORD PTR [esp],edx
 804cfc5:	e8 58 11 00 00       	call   804e122 <relay_srv_listener_get>
 804cfca:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804cfcd:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804cfd1:	75 35                	jne    804d008 <relay_do_tcp_bind+0xa8>
 804cfd3:	c7 44 24 10 45 00 00 	mov    DWORD PTR [esp+0x10],0x45
 804cfda:	00 
 804cfdb:	c7 44 24 0c 7c 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b7c
 804cfe2:	08 
 804cfe3:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804cfea:	08 
 804cfeb:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804cff2:	08 
 804cff3:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804cffa:	e8 65 60 00 00       	call   8053064 <_logger>
 804cfff:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804d006:	eb 13                	jmp    804d01b <relay_do_tcp_bind+0xbb>
 804d008:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d00b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d00e:	89 82 9c 04 00 00    	mov    DWORD PTR [edx+0x49c],eax
 804d014:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804d01b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d01e:	83 c4 34             	add    esp,0x34
 804d021:	5b                   	pop    ebx
 804d022:	5d                   	pop    ebp
 804d023:	c3                   	ret

0804d024 <relay_do_udp_associate>:
 804d024:	55                   	push   ebp
 804d025:	89 e5                	mov    ebp,esp
 804d027:	53                   	push   ebx
 804d028:	83 ec 44             	sub    esp,0x44
 804d02b:	c7 45 e0 10 00 00 00 	mov    DWORD PTR [ebp-0x20],0x10
 804d032:	c7 45 ec 64 00 00 00 	mov    DWORD PTR [ebp-0x14],0x64
 804d039:	c7 45 f4 64 00 00 00 	mov    DWORD PTR [ebp-0xc],0x64
 804d040:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d043:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d047:	66 85 c0             	test   ax,ax
 804d04a:	74 62                	je     804d0ae <relay_do_udp_associate+0x8a>
 804d04c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d04f:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d053:	0f b7 c0             	movzx  eax,ax
 804d056:	89 04 24             	mov    DWORD PTR [esp],eax
 804d059:	e8 76 bf ff ff       	call   8048fd4 <ntohs@plt>
 804d05e:	0f b7 d0             	movzx  edx,ax
 804d061:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d064:	8b 00                	mov    eax,DWORD PTR [eax]
 804d066:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d06a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d06d:	e8 52 0d 00 00       	call   804ddc4 <relay_srv_check_udp_port_range>
 804d072:	85 c0                	test   eax,eax
 804d074:	75 38                	jne    804d0ae <relay_do_udp_associate+0x8a>
 804d076:	c7 44 24 10 56 00 00 	mov    DWORD PTR [esp+0x10],0x56
 804d07d:	00 
 804d07e:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d085:	08 
 804d086:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d08d:	08 
 804d08e:	c7 44 24 04 a8 3b 05 	mov    DWORD PTR [esp+0x4],0x8053ba8
 804d095:	08 
 804d096:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d09d:	e8 c2 5f 00 00       	call   8053064 <_logger>
 804d0a2:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d0a9:	e9 26 05 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d0ae:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 804d0b5:	00 
 804d0b6:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804d0bd:	00 
 804d0be:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804d0c5:	e8 9a be ff ff       	call   8048f64 <socket@plt>
 804d0ca:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804d0cd:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804d0d1:	79 38                	jns    804d10b <relay_do_udp_associate+0xe7>
 804d0d3:	c7 44 24 10 5c 00 00 	mov    DWORD PTR [esp+0x10],0x5c
 804d0da:	00 
 804d0db:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d0e2:	08 
 804d0e3:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d0ea:	08 
 804d0eb:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804d0f2:	08 
 804d0f3:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d0fa:	e8 65 5f 00 00       	call   8053064 <_logger>
 804d0ff:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d106:	e9 c9 04 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d10b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d10e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d111:	e8 ce 5f 00 00       	call   80530e4 <setnonblock>
 804d116:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d119:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d11d:	66 85 c0             	test   ax,ax
 804d120:	0f 85 6c 01 00 00    	jne    804d292 <relay_do_udp_associate+0x26e>
 804d126:	e9 e1 00 00 00       	jmp    804d20c <relay_do_udp_associate+0x1e8>
 804d12b:	e8 a4 bc ff ff       	call   8048dd4 <random@plt>
 804d130:	25 ff ff 00 00       	and    eax,0xffff
 804d135:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804d138:	81 7d f8 cf 07 00 00 	cmp    DWORD PTR [ebp-0x8],0x7cf
 804d13f:	7f 07                	jg     804d148 <relay_do_udp_associate+0x124>
 804d141:	81 45 f8 d0 07 00 00 	add    DWORD PTR [ebp-0x8],0x7d0
 804d148:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d14b:	8b 10                	mov    edx,DWORD PTR [eax]
 804d14d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d150:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d154:	89 14 24             	mov    DWORD PTR [esp],edx
 804d157:	e8 68 0c 00 00       	call   804ddc4 <relay_srv_check_udp_port_range>
 804d15c:	85 c0                	test   eax,eax
 804d15e:	0f 84 a8 00 00 00    	je     804d20c <relay_do_udp_associate+0x1e8>
 804d164:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d167:	0f b7 c0             	movzx  eax,ax
 804d16a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d16d:	e8 72 bd ff ff       	call   8048ee4 <htons@plt>
 804d172:	89 c2                	mov    edx,eax
 804d174:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d177:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 804d17b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d17e:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d185:	00 
 804d186:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d18a:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d18d:	89 04 24             	mov    DWORD PTR [esp],eax
 804d190:	e8 9f be ff ff       	call   8049034 <bind@plt>
 804d195:	85 c0                	test   eax,eax
 804d197:	75 73                	jne    804d20c <relay_do_udp_associate+0x1e8>
 804d199:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d19c:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d1a0:	0f b7 c0             	movzx  eax,ax
 804d1a3:	89 04 24             	mov    DWORD PTR [esp],eax
 804d1a6:	e8 29 be ff ff       	call   8048fd4 <ntohs@plt>
 804d1ab:	0f b7 d8             	movzx  ebx,ax
 804d1ae:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d1b1:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d1b4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d1b7:	e8 08 bc ff ff       	call   8048dc4 <inet_ntoa@plt>
 804d1bc:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d1c0:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d1c4:	c7 44 24 10 6f 00 00 	mov    DWORD PTR [esp+0x10],0x6f
 804d1cb:	00 
 804d1cc:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d1d3:	08 
 804d1d4:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d1db:	08 
 804d1dc:	c7 44 24 04 d4 3b 05 	mov    DWORD PTR [esp+0x4],0x8053bd4
 804d1e3:	08 
 804d1e4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d1eb:	e8 74 5e 00 00       	call   8053064 <_logger>
 804d1f0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d1f3:	0f b7 c0             	movzx  eax,ax
 804d1f6:	89 04 24             	mov    DWORD PTR [esp],eax
 804d1f9:	e8 e6 bc ff ff       	call   8048ee4 <htons@plt>
 804d1fe:	89 c2                	mov    edx,eax
 804d200:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d203:	66 89 90 88 04 00 00 	mov    WORD PTR [eax+0x488],dx
 804d20a:	eb 0e                	jmp    804d21a <relay_do_udp_associate+0x1f6>
 804d20c:	83 6d f4 01          	sub    DWORD PTR [ebp-0xc],0x1
 804d210:	83 7d f4 ff          	cmp    DWORD PTR [ebp-0xc],0xffffffff
 804d214:	0f 85 11 ff ff ff    	jne    804d12b <relay_do_udp_associate+0x107>
 804d21a:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804d21e:	0f 85 fa 00 00 00    	jne    804d31e <relay_do_udp_associate+0x2fa>
 804d224:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d227:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d22b:	0f b7 c0             	movzx  eax,ax
 804d22e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d231:	e8 9e bd ff ff       	call   8048fd4 <ntohs@plt>
 804d236:	0f b7 d8             	movzx  ebx,ax
 804d239:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d23c:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d23f:	89 04 24             	mov    DWORD PTR [esp],eax
 804d242:	e8 7d bb ff ff       	call   8048dc4 <inet_ntoa@plt>
 804d247:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d24b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d24f:	c7 44 24 10 76 00 00 	mov    DWORD PTR [esp+0x10],0x76
 804d256:	00 
 804d257:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d25e:	08 
 804d25f:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d266:	08 
 804d267:	c7 44 24 04 00 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c00
 804d26e:	08 
 804d26f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d276:	e8 e9 5d 00 00       	call   8053064 <_logger>
 804d27b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d27e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d281:	e8 de bd ff ff       	call   8049064 <close@plt>
 804d286:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d28d:	e9 42 03 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d292:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d295:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d29c:	00 
 804d29d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d2a1:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d2a4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d2a7:	e8 88 bd ff ff       	call   8049034 <bind@plt>
 804d2ac:	85 c0                	test   eax,eax
 804d2ae:	79 6e                	jns    804d31e <relay_do_udp_associate+0x2fa>
 804d2b0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d2b3:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d2b7:	0f b7 c0             	movzx  eax,ax
 804d2ba:	89 04 24             	mov    DWORD PTR [esp],eax
 804d2bd:	e8 12 bd ff ff       	call   8048fd4 <ntohs@plt>
 804d2c2:	0f b7 d8             	movzx  ebx,ax
 804d2c5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d2c8:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d2cb:	89 04 24             	mov    DWORD PTR [esp],eax
 804d2ce:	e8 f1 ba ff ff       	call   8048dc4 <inet_ntoa@plt>
 804d2d3:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d2d7:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d2db:	c7 44 24 10 7c 00 00 	mov    DWORD PTR [esp+0x10],0x7c
 804d2e2:	00 
 804d2e3:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d2ea:	08 
 804d2eb:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d2f2:	08 
 804d2f3:	c7 44 24 04 00 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c00
 804d2fa:	08 
 804d2fb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d302:	e8 5d 5d 00 00       	call   8053064 <_logger>
 804d307:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d30a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d30d:	e8 52 bd ff ff       	call   8049064 <close@plt>
 804d312:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d319:	e9 b6 02 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d31e:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d321:	8d 45 e0             	lea    eax,[ebp-0x20]
 804d324:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d328:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d32c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d32f:	89 04 24             	mov    DWORD PTR [esp],eax
 804d332:	e8 5d ba ff ff       	call   8048d94 <getsockname@plt>
 804d337:	85 c0                	test   eax,eax
 804d339:	79 43                	jns    804d37e <relay_do_udp_associate+0x35a>
 804d33b:	c7 44 24 10 a1 00 00 	mov    DWORD PTR [esp+0x10],0xa1
 804d342:	00 
 804d343:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d34a:	08 
 804d34b:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d352:	08 
 804d353:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804d35a:	08 
 804d35b:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d362:	e8 fd 5c 00 00       	call   8053064 <_logger>
 804d367:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d36a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d36d:	e8 f2 bc ff ff       	call   8049064 <close@plt>
 804d372:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d379:	e9 56 02 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d37e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d381:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 804d384:	89 90 a4 04 00 00    	mov    DWORD PTR [eax+0x4a4],edx
 804d38a:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 804d391:	00 
 804d392:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804d399:	00 
 804d39a:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804d3a1:	e8 be bb ff ff       	call   8048f64 <socket@plt>
 804d3a6:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804d3a9:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804d3ad:	79 43                	jns    804d3f2 <relay_do_udp_associate+0x3ce>
 804d3af:	c7 44 24 10 a8 00 00 	mov    DWORD PTR [esp+0x10],0xa8
 804d3b6:	00 
 804d3b7:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d3be:	08 
 804d3bf:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d3c6:	08 
 804d3c7:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804d3ce:	08 
 804d3cf:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d3d6:	e8 89 5c 00 00       	call   8053064 <_logger>
 804d3db:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d3de:	89 04 24             	mov    DWORD PTR [esp],eax
 804d3e1:	e8 7e bc ff ff       	call   8049064 <close@plt>
 804d3e6:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d3ed:	e9 e2 01 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d3f2:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d3f5:	89 04 24             	mov    DWORD PTR [esp],eax
 804d3f8:	e8 e7 5c 00 00       	call   80530e4 <setnonblock>
 804d3fd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d400:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804d403:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804d40a:	e8 45 bd ff ff       	call   8049154 <htonl@plt>
 804d40f:	39 c3                	cmp    ebx,eax
 804d411:	75 23                	jne    804d436 <relay_do_udp_associate+0x412>
 804d413:	c7 45 e0 10 00 00 00 	mov    DWORD PTR [ebp-0x20],0x10
 804d41a:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d41d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d420:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804d423:	8d 45 e0             	lea    eax,[ebp-0x20]
 804d426:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d42a:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d42e:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804d431:	e8 5e b9 ff ff       	call   8048d94 <getsockname@plt>
 804d436:	e8 99 b9 ff ff       	call   8048dd4 <random@plt>
 804d43b:	25 ff ff 00 00       	and    eax,0xffff
 804d440:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804d443:	83 6d ec 01          	sub    DWORD PTR [ebp-0x14],0x1
 804d447:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d44a:	8b 10                	mov    edx,DWORD PTR [eax]
 804d44c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d44f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d453:	89 14 24             	mov    DWORD PTR [esp],edx
 804d456:	e8 69 09 00 00       	call   804ddc4 <relay_srv_check_udp_port_range>
 804d45b:	85 c0                	test   eax,eax
 804d45d:	75 06                	jne    804d465 <relay_do_udp_associate+0x441>
 804d45f:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804d463:	79 d1                	jns    804d436 <relay_do_udp_associate+0x412>
 804d465:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804d469:	75 43                	jne    804d4ae <relay_do_udp_associate+0x48a>
 804d46b:	c7 44 24 10 b9 00 00 	mov    DWORD PTR [esp+0x10],0xb9
 804d472:	00 
 804d473:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d47a:	08 
 804d47b:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d482:	08 
 804d483:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804d48a:	08 
 804d48b:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d492:	e8 cd 5b 00 00       	call   8053064 <_logger>
 804d497:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d49a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d49d:	e8 c2 bb ff ff       	call   8049064 <close@plt>
 804d4a2:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d4a9:	e9 26 01 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d4ae:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d4b1:	0f b7 c0             	movzx  eax,ax
 804d4b4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d4b7:	e8 28 ba ff ff       	call   8048ee4 <htons@plt>
 804d4bc:	89 c2                	mov    edx,eax
 804d4be:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d4c1:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 804d4c5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d4c8:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d4cf:	00 
 804d4d0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d4d4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d4d7:	89 04 24             	mov    DWORD PTR [esp],eax
 804d4da:	e8 55 bb ff ff       	call   8049034 <bind@plt>
 804d4df:	85 c0                	test   eax,eax
 804d4e1:	79 76                	jns    804d559 <relay_do_udp_associate+0x535>
 804d4e3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d4e6:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d4ea:	0f b7 c0             	movzx  eax,ax
 804d4ed:	89 04 24             	mov    DWORD PTR [esp],eax
 804d4f0:	e8 df ba ff ff       	call   8048fd4 <ntohs@plt>
 804d4f5:	0f b7 d8             	movzx  ebx,ax
 804d4f8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d4fb:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d4fe:	89 04 24             	mov    DWORD PTR [esp],eax
 804d501:	e8 be b8 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804d506:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d50a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d50e:	c7 44 24 10 c0 00 00 	mov    DWORD PTR [esp+0x10],0xc0
 804d515:	00 
 804d516:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d51d:	08 
 804d51e:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d525:	08 
 804d526:	c7 44 24 04 00 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c00
 804d52d:	08 
 804d52e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d535:	e8 2a 5b 00 00       	call   8053064 <_logger>
 804d53a:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d53d:	89 04 24             	mov    DWORD PTR [esp],eax
 804d540:	e8 1f bb ff ff       	call   8049064 <close@plt>
 804d545:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d548:	89 04 24             	mov    DWORD PTR [esp],eax
 804d54b:	e8 14 bb ff ff       	call   8049064 <close@plt>
 804d550:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d557:	eb 7b                	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d559:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d55c:	8d 45 e0             	lea    eax,[ebp-0x20]
 804d55f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d563:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d567:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d56a:	89 04 24             	mov    DWORD PTR [esp],eax
 804d56d:	e8 22 b8 ff ff       	call   8048d94 <getsockname@plt>
 804d572:	85 c0                	test   eax,eax
 804d574:	79 4b                	jns    804d5c1 <relay_do_udp_associate+0x59d>
 804d576:	c7 44 24 10 c7 00 00 	mov    DWORD PTR [esp+0x10],0xc7
 804d57d:	00 
 804d57e:	c7 44 24 0c 8e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b8e
 804d585:	08 
 804d586:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d58d:	08 
 804d58e:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804d595:	08 
 804d596:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d59d:	e8 c2 5a 00 00       	call   8053064 <_logger>
 804d5a2:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d5a5:	89 04 24             	mov    DWORD PTR [esp],eax
 804d5a8:	e8 b7 ba ff ff       	call   8049064 <close@plt>
 804d5ad:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d5b0:	89 04 24             	mov    DWORD PTR [esp],eax
 804d5b3:	e8 ac ba ff ff       	call   8049064 <close@plt>
 804d5b8:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d5bf:	eb 13                	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d5c1:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d5c4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d5c7:	89 82 a8 04 00 00    	mov    DWORD PTR [edx+0x4a8],eax
 804d5cd:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804d5d4:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804d5d7:	83 c4 44             	add    esp,0x44
 804d5da:	5b                   	pop    ebx
 804d5db:	5d                   	pop    ebp
 804d5dc:	c3                   	ret

0804d5dd <relay_do_udp_bind2>:
 804d5dd:	55                   	push   ebp
 804d5de:	89 e5                	mov    ebp,esp
 804d5e0:	53                   	push   ebx
 804d5e1:	83 ec 44             	sub    esp,0x44
 804d5e4:	c7 45 e8 10 00 00 00 	mov    DWORD PTR [ebp-0x18],0x10
 804d5eb:	c7 45 f0 64 00 00 00 	mov    DWORD PTR [ebp-0x10],0x64
 804d5f2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d5f5:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d5f9:	66 85 c0             	test   ax,ax
 804d5fc:	74 36                	je     804d634 <relay_do_udp_bind2+0x57>
 804d5fe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d601:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d605:	0f b7 c0             	movzx  eax,ax
 804d608:	89 04 24             	mov    DWORD PTR [esp],eax
 804d60b:	e8 c4 b9 ff ff       	call   8048fd4 <ntohs@plt>
 804d610:	0f b7 d0             	movzx  edx,ax
 804d613:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d616:	8b 00                	mov    eax,DWORD PTR [eax]
 804d618:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d61c:	89 04 24             	mov    DWORD PTR [esp],eax
 804d61f:	e8 a0 07 00 00       	call   804ddc4 <relay_srv_check_udp_port_range>
 804d624:	85 c0                	test   eax,eax
 804d626:	75 0c                	jne    804d634 <relay_do_udp_bind2+0x57>
 804d628:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d62f:	e9 21 04 00 00       	jmp    804da55 <relay_do_udp_bind2+0x478>
 804d634:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 804d63b:	00 
 804d63c:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804d643:	00 
 804d644:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804d64b:	e8 14 b9 ff ff       	call   8048f64 <socket@plt>
 804d650:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804d653:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804d657:	79 38                	jns    804d691 <relay_do_udp_bind2+0xb4>
 804d659:	c7 44 24 10 de 00 00 	mov    DWORD PTR [esp+0x10],0xde
 804d660:	00 
 804d661:	c7 44 24 0c 24 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c24
 804d668:	08 
 804d669:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d670:	08 
 804d671:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804d678:	08 
 804d679:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d680:	e8 df 59 00 00       	call   8053064 <_logger>
 804d685:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d68c:	e9 c4 03 00 00       	jmp    804da55 <relay_do_udp_bind2+0x478>
 804d691:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d694:	89 04 24             	mov    DWORD PTR [esp],eax
 804d697:	e8 48 5a 00 00       	call   80530e4 <setnonblock>
 804d69c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d69f:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d6a3:	66 85 c0             	test   ax,ax
 804d6a6:	0f 85 50 01 00 00    	jne    804d7fc <relay_do_udp_bind2+0x21f>
 804d6ac:	e9 c5 00 00 00       	jmp    804d776 <relay_do_udp_bind2+0x199>
 804d6b1:	e8 1e b7 ff ff       	call   8048dd4 <random@plt>
 804d6b6:	25 ff ff 00 00       	and    eax,0xffff
 804d6bb:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804d6be:	81 7d f4 cf 07 00 00 	cmp    DWORD PTR [ebp-0xc],0x7cf
 804d6c5:	7f 07                	jg     804d6ce <relay_do_udp_bind2+0xf1>
 804d6c7:	81 45 f4 d0 07 00 00 	add    DWORD PTR [ebp-0xc],0x7d0
 804d6ce:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d6d1:	0f b7 c0             	movzx  eax,ax
 804d6d4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d6d7:	e8 08 b8 ff ff       	call   8048ee4 <htons@plt>
 804d6dc:	89 c2                	mov    edx,eax
 804d6de:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d6e1:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 804d6e5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d6e8:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d6ef:	00 
 804d6f0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d6f4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d6f7:	89 04 24             	mov    DWORD PTR [esp],eax
 804d6fa:	e8 35 b9 ff ff       	call   8049034 <bind@plt>
 804d6ff:	85 c0                	test   eax,eax
 804d701:	75 73                	jne    804d776 <relay_do_udp_bind2+0x199>
 804d703:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d706:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d70a:	0f b7 c0             	movzx  eax,ax
 804d70d:	89 04 24             	mov    DWORD PTR [esp],eax
 804d710:	e8 bf b8 ff ff       	call   8048fd4 <ntohs@plt>
 804d715:	0f b7 d8             	movzx  ebx,ax
 804d718:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d71b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d71e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d721:	e8 9e b6 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804d726:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d72a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d72e:	c7 44 24 10 ee 00 00 	mov    DWORD PTR [esp+0x10],0xee
 804d735:	00 
 804d736:	c7 44 24 0c 24 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c24
 804d73d:	08 
 804d73e:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d745:	08 
 804d746:	c7 44 24 04 d4 3b 05 	mov    DWORD PTR [esp+0x4],0x8053bd4
 804d74d:	08 
 804d74e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d755:	e8 0a 59 00 00       	call   8053064 <_logger>
 804d75a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d75d:	0f b7 c0             	movzx  eax,ax
 804d760:	89 04 24             	mov    DWORD PTR [esp],eax
 804d763:	e8 7c b7 ff ff       	call   8048ee4 <htons@plt>
 804d768:	89 c2                	mov    edx,eax
 804d76a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d76d:	66 89 90 88 04 00 00 	mov    WORD PTR [eax+0x488],dx
 804d774:	eb 0e                	jmp    804d784 <relay_do_udp_bind2+0x1a7>
 804d776:	83 6d f0 01          	sub    DWORD PTR [ebp-0x10],0x1
 804d77a:	83 7d f0 ff          	cmp    DWORD PTR [ebp-0x10],0xffffffff
 804d77e:	0f 85 2d ff ff ff    	jne    804d6b1 <relay_do_udp_bind2+0xd4>
 804d784:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804d788:	0f 85 51 01 00 00    	jne    804d8df <relay_do_udp_bind2+0x302>
 804d78e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d791:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d795:	0f b7 c0             	movzx  eax,ax
 804d798:	89 04 24             	mov    DWORD PTR [esp],eax
 804d79b:	e8 34 b8 ff ff       	call   8048fd4 <ntohs@plt>
 804d7a0:	0f b7 d8             	movzx  ebx,ax
 804d7a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d7a6:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d7a9:	89 04 24             	mov    DWORD PTR [esp],eax
 804d7ac:	e8 13 b6 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804d7b1:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d7b5:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d7b9:	c7 44 24 10 f5 00 00 	mov    DWORD PTR [esp+0x10],0xf5
 804d7c0:	00 
 804d7c1:	c7 44 24 0c 24 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c24
 804d7c8:	08 
 804d7c9:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d7d0:	08 
 804d7d1:	c7 44 24 04 00 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c00
 804d7d8:	08 
 804d7d9:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d7e0:	e8 7f 58 00 00       	call   8053064 <_logger>
 804d7e5:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d7e8:	89 04 24             	mov    DWORD PTR [esp],eax
 804d7eb:	e8 74 b8 ff ff       	call   8049064 <close@plt>
 804d7f0:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d7f7:	e9 59 02 00 00       	jmp    804da55 <relay_do_udp_bind2+0x478>
 804d7fc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d7ff:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d803:	0f b7 c0             	movzx  eax,ax
 804d806:	89 04 24             	mov    DWORD PTR [esp],eax
 804d809:	e8 c6 b7 ff ff       	call   8048fd4 <ntohs@plt>
 804d80e:	0f b7 d8             	movzx  ebx,ax
 804d811:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d814:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d817:	89 04 24             	mov    DWORD PTR [esp],eax
 804d81a:	e8 a5 b5 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804d81f:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d823:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d827:	c7 44 24 10 fa 00 00 	mov    DWORD PTR [esp+0x10],0xfa
 804d82e:	00 
 804d82f:	c7 44 24 0c 24 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c24
 804d836:	08 
 804d837:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d83e:	08 
 804d83f:	c7 44 24 04 38 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c38
 804d846:	08 
 804d847:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d84e:	e8 11 58 00 00       	call   8053064 <_logger>
 804d853:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d856:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804d85d:	00 
 804d85e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d862:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d865:	89 04 24             	mov    DWORD PTR [esp],eax
 804d868:	e8 c7 b7 ff ff       	call   8049034 <bind@plt>
 804d86d:	85 c0                	test   eax,eax
 804d86f:	79 6e                	jns    804d8df <relay_do_udp_bind2+0x302>
 804d871:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d874:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d878:	0f b7 c0             	movzx  eax,ax
 804d87b:	89 04 24             	mov    DWORD PTR [esp],eax
 804d87e:	e8 51 b7 ff ff       	call   8048fd4 <ntohs@plt>
 804d883:	0f b7 d8             	movzx  ebx,ax
 804d886:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d889:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d88c:	89 04 24             	mov    DWORD PTR [esp],eax
 804d88f:	e8 30 b5 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804d894:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804d898:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d89c:	c7 44 24 10 fc 00 00 	mov    DWORD PTR [esp+0x10],0xfc
 804d8a3:	00 
 804d8a4:	c7 44 24 0c 24 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c24
 804d8ab:	08 
 804d8ac:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d8b3:	08 
 804d8b4:	c7 44 24 04 00 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c00
 804d8bb:	08 
 804d8bc:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d8c3:	e8 9c 57 00 00       	call   8053064 <_logger>
 804d8c8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d8cb:	89 04 24             	mov    DWORD PTR [esp],eax
 804d8ce:	e8 91 b7 ff ff       	call   8049064 <close@plt>
 804d8d3:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d8da:	e9 76 01 00 00       	jmp    804da55 <relay_do_udp_bind2+0x478>
 804d8df:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804d8e2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d8e5:	8b 00                	mov    eax,DWORD PTR [eax]
 804d8e7:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804d8ea:	8d 45 e8             	lea    eax,[ebp-0x18]
 804d8ed:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d8f1:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804d8f5:	89 14 24             	mov    DWORD PTR [esp],edx
 804d8f8:	e8 97 b4 ff ff       	call   8048d94 <getsockname@plt>
 804d8fd:	85 c0                	test   eax,eax
 804d8ff:	79 43                	jns    804d944 <relay_do_udp_bind2+0x367>
 804d901:	c7 44 24 10 09 01 00 	mov    DWORD PTR [esp+0x10],0x109
 804d908:	00 
 804d909:	c7 44 24 0c 24 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c24
 804d910:	08 
 804d911:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d918:	08 
 804d919:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804d920:	08 
 804d921:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d928:	e8 37 57 00 00       	call   8053064 <_logger>
 804d92d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d930:	89 04 24             	mov    DWORD PTR [esp],eax
 804d933:	e8 2c b7 ff ff       	call   8049064 <close@plt>
 804d938:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d93f:	e9 11 01 00 00       	jmp    804da55 <relay_do_udp_bind2+0x478>
 804d944:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d947:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804d94a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804d951:	e8 fe b7 ff ff       	call   8049154 <htonl@plt>
 804d956:	39 c3                	cmp    ebx,eax
 804d958:	75 39                	jne    804d993 <relay_do_udp_bind2+0x3b6>
 804d95a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d95d:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804d961:	66 89 45 fa          	mov    WORD PTR [ebp-0x6],ax
 804d965:	c7 45 e8 10 00 00 00 	mov    DWORD PTR [ebp-0x18],0x10
 804d96c:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d96f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d972:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804d975:	8d 45 e8             	lea    eax,[ebp-0x18]
 804d978:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d97c:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804d980:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804d983:	e8 0c b4 ff ff       	call   8048d94 <getsockname@plt>
 804d988:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804d98b:	0f b7 45 fa          	movzx  eax,WORD PTR [ebp-0x6]
 804d98f:	66 89 42 02          	mov    WORD PTR [edx+0x2],ax
 804d993:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d996:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d999:	89 82 a4 04 00 00    	mov    DWORD PTR [edx+0x4a4],eax
 804d99f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d9a2:	8b 00                	mov    eax,DWORD PTR [eax]
 804d9a4:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804d9a7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d9aa:	89 90 a8 04 00 00    	mov    DWORD PTR [eax+0x4a8],edx
 804d9b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d9b3:	8b 90 a8 04 00 00    	mov    edx,DWORD PTR [eax+0x4a8]
 804d9b9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d9bc:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804d9c2:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804d9c6:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804d9ca:	c7 44 24 10 17 01 00 	mov    DWORD PTR [esp+0x10],0x117
 804d9d1:	00 
 804d9d2:	c7 44 24 0c 24 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c24
 804d9d9:	08 
 804d9da:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804d9e1:	08 
 804d9e2:	c7 44 24 04 68 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c68
 804d9e9:	08 
 804d9ea:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d9f1:	e8 6e 56 00 00       	call   8053064 <_logger>
 804d9f6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d9f9:	8b 10                	mov    edx,DWORD PTR [eax]
 804d9fb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d9fe:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804da02:	89 14 24             	mov    DWORD PTR [esp],edx
 804da05:	e8 5f 0c 00 00       	call   804e669 <relay_srv_channel_get>
 804da0a:	85 c0                	test   eax,eax
 804da0c:	79 40                	jns    804da4e <relay_do_udp_bind2+0x471>
 804da0e:	c7 44 24 10 19 01 00 	mov    DWORD PTR [esp+0x10],0x119
 804da15:	00 
 804da16:	c7 44 24 0c 24 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c24
 804da1d:	08 
 804da1e:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804da25:	08 
 804da26:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804da2d:	08 
 804da2e:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804da35:	e8 2a 56 00 00       	call   8053064 <_logger>
 804da3a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804da3d:	89 04 24             	mov    DWORD PTR [esp],eax
 804da40:	e8 1f b6 ff ff       	call   8049064 <close@plt>
 804da45:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804da4c:	eb 07                	jmp    804da55 <relay_do_udp_bind2+0x478>
 804da4e:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804da55:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804da58:	83 c4 44             	add    esp,0x44
 804da5b:	5b                   	pop    ebx
 804da5c:	5d                   	pop    ebp
 804da5d:	c3                   	ret

0804da5e <relay_do_udp_over_tcp>:
 804da5e:	55                   	push   ebp
 804da5f:	89 e5                	mov    ebp,esp
 804da61:	53                   	push   ebx
 804da62:	83 ec 34             	sub    esp,0x34
 804da65:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 804da6c:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 804da73:	00 
 804da74:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804da7b:	00 
 804da7c:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804da83:	e8 dc b4 ff ff       	call   8048f64 <socket@plt>
 804da88:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804da8b:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804da8f:	79 38                	jns    804dac9 <relay_do_udp_over_tcp+0x6b>
 804da91:	c7 44 24 10 28 01 00 	mov    DWORD PTR [esp+0x10],0x128
 804da98:	00 
 804da99:	c7 44 24 0c 90 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c90
 804daa0:	08 
 804daa1:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804daa8:	08 
 804daa9:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804dab0:	08 
 804dab1:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dab8:	e8 a7 55 00 00       	call   8053064 <_logger>
 804dabd:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804dac4:	e9 ef 02 00 00       	jmp    804ddb8 <relay_do_udp_over_tcp+0x35a>
 804dac9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dacc:	89 04 24             	mov    DWORD PTR [esp],eax
 804dacf:	e8 10 56 00 00       	call   80530e4 <setnonblock>
 804dad4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dad7:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804dade:	00 
 804dadf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804dae3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dae6:	89 04 24             	mov    DWORD PTR [esp],eax
 804dae9:	e8 46 b5 ff ff       	call   8049034 <bind@plt>
 804daee:	85 c0                	test   eax,eax
 804daf0:	79 6e                	jns    804db60 <relay_do_udp_over_tcp+0x102>
 804daf2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804daf5:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804daf9:	0f b7 c0             	movzx  eax,ax
 804dafc:	89 04 24             	mov    DWORD PTR [esp],eax
 804daff:	e8 d0 b4 ff ff       	call   8048fd4 <ntohs@plt>
 804db04:	0f b7 d8             	movzx  ebx,ax
 804db07:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804db0a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804db0d:	89 04 24             	mov    DWORD PTR [esp],eax
 804db10:	e8 af b2 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804db15:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804db19:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804db1d:	c7 44 24 10 2e 01 00 	mov    DWORD PTR [esp+0x10],0x12e
 804db24:	00 
 804db25:	c7 44 24 0c 90 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c90
 804db2c:	08 
 804db2d:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804db34:	08 
 804db35:	c7 44 24 04 00 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c00
 804db3c:	08 
 804db3d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804db44:	e8 1b 55 00 00       	call   8053064 <_logger>
 804db49:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804db4c:	89 04 24             	mov    DWORD PTR [esp],eax
 804db4f:	e8 10 b5 ff ff       	call   8049064 <close@plt>
 804db54:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804db5b:	e9 58 02 00 00       	jmp    804ddb8 <relay_do_udp_over_tcp+0x35a>
 804db60:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804db63:	8d 45 ec             	lea    eax,[ebp-0x14]
 804db66:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804db6a:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804db6e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804db71:	89 04 24             	mov    DWORD PTR [esp],eax
 804db74:	e8 1b b2 ff ff       	call   8048d94 <getsockname@plt>
 804db79:	85 c0                	test   eax,eax
 804db7b:	79 43                	jns    804dbc0 <relay_do_udp_over_tcp+0x162>
 804db7d:	c7 44 24 10 34 01 00 	mov    DWORD PTR [esp+0x10],0x134
 804db84:	00 
 804db85:	c7 44 24 0c 90 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c90
 804db8c:	08 
 804db8d:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804db94:	08 
 804db95:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804db9c:	08 
 804db9d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dba4:	e8 bb 54 00 00       	call   8053064 <_logger>
 804dba9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dbac:	89 04 24             	mov    DWORD PTR [esp],eax
 804dbaf:	e8 b0 b4 ff ff       	call   8049064 <close@plt>
 804dbb4:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804dbbb:	e9 f8 01 00 00       	jmp    804ddb8 <relay_do_udp_over_tcp+0x35a>
 804dbc0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dbc3:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 804dbc6:	89 90 a4 04 00 00    	mov    DWORD PTR [eax+0x4a4],edx
 804dbcc:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804dbd3:	00 
 804dbd4:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804dbdb:	00 
 804dbdc:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804dbe3:	e8 7c b3 ff ff       	call   8048f64 <socket@plt>
 804dbe8:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804dbeb:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804dbef:	79 43                	jns    804dc34 <relay_do_udp_over_tcp+0x1d6>
 804dbf1:	c7 44 24 10 3b 01 00 	mov    DWORD PTR [esp+0x10],0x13b
 804dbf8:	00 
 804dbf9:	c7 44 24 0c 90 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c90
 804dc00:	08 
 804dc01:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804dc08:	08 
 804dc09:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804dc10:	08 
 804dc11:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dc18:	e8 47 54 00 00       	call   8053064 <_logger>
 804dc1d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dc20:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc23:	e8 3c b4 ff ff       	call   8049064 <close@plt>
 804dc28:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804dc2f:	e9 84 01 00 00       	jmp    804ddb8 <relay_do_udp_over_tcp+0x35a>
 804dc34:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804dc37:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc3a:	e8 a9 df ff ff       	call   804bbe8 <set_tcp_options>
 804dc3f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804dc42:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc45:	e8 9a 54 00 00       	call   80530e4 <setnonblock>
 804dc4a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dc4d:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804dc50:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804dc57:	e8 f8 b4 ff ff       	call   8049154 <htonl@plt>
 804dc5c:	39 c3                	cmp    ebx,eax
 804dc5e:	75 23                	jne    804dc83 <relay_do_udp_over_tcp+0x225>
 804dc60:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 804dc67:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804dc6a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dc6d:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804dc70:	8d 45 ec             	lea    eax,[ebp-0x14]
 804dc73:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804dc77:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804dc7b:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804dc7e:	e8 11 b1 ff ff       	call   8048d94 <getsockname@plt>
 804dc83:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804dc8a:	e8 55 b2 ff ff       	call   8048ee4 <htons@plt>
 804dc8f:	89 c2                	mov    edx,eax
 804dc91:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dc94:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 804dc98:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dc9b:	8b 10                	mov    edx,DWORD PTR [eax]
 804dc9d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dca0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804dca4:	89 14 24             	mov    DWORD PTR [esp],edx
 804dca7:	e8 bd 09 00 00       	call   804e669 <relay_srv_channel_get>
 804dcac:	85 c0                	test   eax,eax
 804dcae:	79 43                	jns    804dcf3 <relay_do_udp_over_tcp+0x295>
 804dcb0:	c7 44 24 10 60 01 00 	mov    DWORD PTR [esp+0x10],0x160
 804dcb7:	00 
 804dcb8:	c7 44 24 0c 90 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c90
 804dcbf:	08 
 804dcc0:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804dcc7:	08 
 804dcc8:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804dccf:	08 
 804dcd0:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dcd7:	e8 88 53 00 00       	call   8053064 <_logger>
 804dcdc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dcdf:	89 04 24             	mov    DWORD PTR [esp],eax
 804dce2:	e8 7d b3 ff ff       	call   8049064 <close@plt>
 804dce7:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804dcee:	e9 c5 00 00 00       	jmp    804ddb8 <relay_do_udp_over_tcp+0x35a>
 804dcf3:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804dcf6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dcf9:	8b 00                	mov    eax,DWORD PTR [eax]
 804dcfb:	8b 50 14             	mov    edx,DWORD PTR [eax+0x14]
 804dcfe:	8d 45 ec             	lea    eax,[ebp-0x14]
 804dd01:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804dd05:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804dd09:	89 14 24             	mov    DWORD PTR [esp],edx
 804dd0c:	e8 83 b0 ff ff       	call   8048d94 <getsockname@plt>
 804dd11:	85 c0                	test   eax,eax
 804dd13:	79 40                	jns    804dd55 <relay_do_udp_over_tcp+0x2f7>
 804dd15:	c7 44 24 10 66 01 00 	mov    DWORD PTR [esp+0x10],0x166
 804dd1c:	00 
 804dd1d:	c7 44 24 0c 90 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c90
 804dd24:	08 
 804dd25:	c7 44 24 08 2d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b2d
 804dd2c:	08 
 804dd2d:	c7 44 24 04 64 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b64
 804dd34:	08 
 804dd35:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dd3c:	e8 23 53 00 00       	call   8053064 <_logger>
 804dd41:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dd44:	89 04 24             	mov    DWORD PTR [esp],eax
 804dd47:	e8 18 b3 ff ff       	call   8049064 <close@plt>
 804dd4c:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804dd53:	eb 63                	jmp    804ddb8 <relay_do_udp_over_tcp+0x35a>
 804dd55:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dd58:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804dd5b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804dd62:	e8 ed b3 ff ff       	call   8049154 <htonl@plt>
 804dd67:	39 c3                	cmp    ebx,eax
 804dd69:	75 39                	jne    804dda4 <relay_do_udp_over_tcp+0x346>
 804dd6b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dd6e:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804dd72:	66 89 45 fa          	mov    WORD PTR [ebp-0x6],ax
 804dd76:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 804dd7d:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804dd80:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dd83:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804dd86:	8d 45 ec             	lea    eax,[ebp-0x14]
 804dd89:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804dd8d:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804dd91:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804dd94:	e8 fb af ff ff       	call   8048d94 <getsockname@plt>
 804dd99:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804dd9c:	0f b7 45 fa          	movzx  eax,WORD PTR [ebp-0x6]
 804dda0:	66 89 42 02          	mov    WORD PTR [edx+0x2],ax
 804dda4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804dda7:	c7 80 a8 04 00 00 ff 	mov    DWORD PTR [eax+0x4a8],0xffffffff
 804ddae:	ff ff ff 
 804ddb1:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804ddb8:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804ddbb:	83 c4 34             	add    esp,0x34
 804ddbe:	5b                   	pop    ebx
 804ddbf:	5d                   	pop    ebp
 804ddc0:	c3                   	ret
 804ddc1:	90                   	nop
 804ddc2:	90                   	nop
 804ddc3:	90                   	nop

0804ddc4 <relay_srv_check_udp_port_range>:
 804ddc4:	55                   	push   ebp
 804ddc5:	89 e5                	mov    ebp,esp
 804ddc7:	83 ec 14             	sub    esp,0x14
 804ddca:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ddcd:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804ddd0:	85 c0                	test   eax,eax
 804ddd2:	75 09                	jne    804dddd <relay_srv_check_udp_port_range+0x19>
 804ddd4:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 804dddb:	eb 5b                	jmp    804de38 <relay_srv_check_udp_port_range+0x74>
 804dddd:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804dde4:	eb 45                	jmp    804de2b <relay_srv_check_udp_port_range+0x67>
 804dde6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804dde9:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ddec:	8b 44 82 28          	mov    eax,DWORD PTR [edx+eax*4+0x28]
 804ddf0:	85 c0                	test   eax,eax
 804ddf2:	74 3d                	je     804de31 <relay_srv_check_udp_port_range+0x6d>
 804ddf4:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804ddf7:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804ddfa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ddfd:	8b 44 90 28          	mov    eax,DWORD PTR [eax+edx*4+0x28]
 804de01:	25 ff ff 00 00       	and    eax,0xffff
 804de06:	39 c1                	cmp    ecx,eax
 804de08:	72 1d                	jb     804de27 <relay_srv_check_udp_port_range+0x63>
 804de0a:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804de0d:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804de10:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804de13:	8b 44 90 28          	mov    eax,DWORD PTR [eax+edx*4+0x28]
 804de17:	c1 e8 10             	shr    eax,0x10
 804de1a:	39 c1                	cmp    ecx,eax
 804de1c:	73 09                	jae    804de27 <relay_srv_check_udp_port_range+0x63>
 804de1e:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 804de25:	eb 11                	jmp    804de38 <relay_srv_check_udp_port_range+0x74>
 804de27:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804de2b:	83 7d fc 13          	cmp    DWORD PTR [ebp-0x4],0x13
 804de2f:	7e b5                	jle    804dde6 <relay_srv_check_udp_port_range+0x22>
 804de31:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804de38:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804de3b:	c9                   	leave
 804de3c:	c3                   	ret

0804de3d <relay_srv_check_dest_ip>:
 804de3d:	55                   	push   ebp
 804de3e:	89 e5                	mov    ebp,esp
 804de40:	83 ec 14             	sub    esp,0x14
 804de43:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804de46:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804de49:	85 c0                	test   eax,eax
 804de4b:	75 09                	jne    804de56 <relay_srv_check_dest_ip+0x19>
 804de4d:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 804de54:	eb 3f                	jmp    804de95 <relay_srv_check_dest_ip+0x58>
 804de56:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804de5d:	eb 24                	jmp    804de83 <relay_srv_check_dest_ip+0x46>
 804de5f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804de62:	8b 50 18             	mov    edx,DWORD PTR [eax+0x18]
 804de65:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804de68:	01 c0                	add    eax,eax
 804de6a:	01 c0                	add    eax,eax
 804de6c:	8d 04 02             	lea    eax,[edx+eax*1]
 804de6f:	8b 00                	mov    eax,DWORD PTR [eax]
 804de71:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 804de74:	75 09                	jne    804de7f <relay_srv_check_dest_ip+0x42>
 804de76:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 804de7d:	eb 16                	jmp    804de95 <relay_srv_check_dest_ip+0x58>
 804de7f:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804de83:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804de86:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 804de89:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804de8c:	7f d1                	jg     804de5f <relay_srv_check_dest_ip+0x22>
 804de8e:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804de95:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804de98:	c9                   	leave
 804de99:	c3                   	ret

0804de9a <relay_srv_set_udp_port_ranges>:
 804de9a:	55                   	push   ebp
 804de9b:	89 e5                	mov    ebp,esp
 804de9d:	83 ec 10             	sub    esp,0x10
 804dea0:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 804dea7:	eb 1a                	jmp    804dec3 <relay_srv_set_udp_port_ranges+0x29>
 804dea9:	8b 4d fc             	mov    ecx,DWORD PTR [ebp-0x4]
 804deac:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804deaf:	01 c0                	add    eax,eax
 804deb1:	01 c0                	add    eax,eax
 804deb3:	03 45 0c             	add    eax,DWORD PTR [ebp+0xc]
 804deb6:	8b 10                	mov    edx,DWORD PTR [eax]
 804deb8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804debb:	89 54 88 28          	mov    DWORD PTR [eax+ecx*4+0x28],edx
 804debf:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804dec3:	83 7d fc 13          	cmp    DWORD PTR [ebp-0x4],0x13
 804dec7:	7f 10                	jg     804ded9 <relay_srv_set_udp_port_ranges+0x3f>
 804dec9:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804decc:	01 c0                	add    eax,eax
 804dece:	01 c0                	add    eax,eax
 804ded0:	03 45 0c             	add    eax,DWORD PTR [ebp+0xc]
 804ded3:	8b 00                	mov    eax,DWORD PTR [eax]
 804ded5:	85 c0                	test   eax,eax
 804ded7:	75 d0                	jne    804dea9 <relay_srv_set_udp_port_ranges+0xf>
 804ded9:	b8 00 00 00 00       	mov    eax,0x0
 804dede:	c9                   	leave
 804dedf:	c3                   	ret

0804dee0 <relay_srv_init_conn>:
 804dee0:	55                   	push   ebp
 804dee1:	89 e5                	mov    ebp,esp
 804dee3:	57                   	push   edi
 804dee4:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804dee7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804deea:	89 02                	mov    DWORD PTR [edx],eax
 804deec:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804deef:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 804def6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804def9:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
 804df00:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804df03:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804df06:	89 42 2c             	mov    DWORD PTR [edx+0x2c],eax
 804df09:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df0c:	c7 40 30 00 00 00 00 	mov    DWORD PTR [eax+0x30],0x0
 804df13:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804df16:	83 c2 34             	add    edx,0x34
 804df19:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df1c:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804df22:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df25:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804df2c:	00 00 00 
 804df2f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df32:	c7 80 3c 04 00 00 00 	mov    DWORD PTR [eax+0x43c],0x0
 804df39:	00 00 00 
 804df3c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df3f:	c7 80 40 04 00 00 00 	mov    DWORD PTR [eax+0x440],0x0
 804df46:	00 00 00 
 804df49:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df4c:	c7 80 44 04 00 00 00 	mov    DWORD PTR [eax+0x444],0x0
 804df53:	00 00 00 
 804df56:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df59:	05 48 04 00 00       	add    eax,0x448
 804df5e:	89 c7                	mov    edi,eax
 804df60:	fc                   	cld
 804df61:	b9 1e 00 00 00       	mov    ecx,0x1e
 804df66:	b8 00 00 00 00       	mov    eax,0x0
 804df6b:	f3 aa                	rep stos BYTE PTR es:[edi],al
 804df6d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df70:	c7 80 68 04 00 00 00 	mov    DWORD PTR [eax+0x468],0x0
 804df77:	00 00 00 
 804df7a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df7d:	05 6c 04 00 00       	add    eax,0x46c
 804df82:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804df88:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804df8f:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804df96:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 804df9d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dfa0:	c7 80 80 04 00 00 00 	mov    DWORD PTR [eax+0x480],0x0
 804dfa7:	00 00 00 
 804dfaa:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dfad:	c7 80 84 04 00 00 00 	mov    DWORD PTR [eax+0x484],0x0
 804dfb4:	00 00 00 
 804dfb7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dfba:	05 9c 04 00 00       	add    eax,0x49c
 804dfbf:	89 c7                	mov    edi,eax
 804dfc1:	fc                   	cld
 804dfc2:	ba 00 00 00 00       	mov    edx,0x0
 804dfc7:	b8 09 00 00 00       	mov    eax,0x9
 804dfcc:	89 c1                	mov    ecx,eax
 804dfce:	89 d0                	mov    eax,edx
 804dfd0:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804dfd2:	5f                   	pop    edi
 804dfd3:	5d                   	pop    ebp
 804dfd4:	c3                   	ret

0804dfd5 <relay_srv_listener_put>:
 804dfd5:	55                   	push   ebp
 804dfd6:	89 e5                	mov    ebp,esp
 804dfd8:	53                   	push   ebx
 804dfd9:	83 ec 24             	sub    esp,0x24
 804dfdc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804dfdf:	89 04 24             	mov    DWORD PTR [esp],eax
 804dfe2:	e8 dd 00 00 00       	call   804e0c4 <__list_empty>
 804dfe7:	85 c0                	test   eax,eax
 804dfe9:	75 24                	jne    804e00f <relay_srv_listener_put+0x3a>
 804dfeb:	c7 44 24 0c d7 3c 05 	mov    DWORD PTR [esp+0xc],0x8053cd7
 804dff2:	08 
 804dff3:	c7 44 24 08 52 00 00 	mov    DWORD PTR [esp+0x8],0x52
 804dffa:	00 
 804dffb:	c7 44 24 04 ee 3c 05 	mov    DWORD PTR [esp+0x4],0x8053cee
 804e002:	08 
 804e003:	c7 04 24 fa 3c 05 08 	mov    DWORD PTR [esp],0x8053cfa
 804e00a:	e8 e5 ae ff ff       	call   8048ef4 <__assert_fail@plt>
 804e00f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e012:	05 c0 00 00 00       	add    eax,0xc0
 804e017:	89 04 24             	mov    DWORD PTR [esp],eax
 804e01a:	e8 95 b0 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804e01f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e022:	0f b7 40 0e          	movzx  eax,WORD PTR [eax+0xe]
 804e026:	0f b7 c0             	movzx  eax,ax
 804e029:	89 04 24             	mov    DWORD PTR [esp],eax
 804e02c:	e8 a3 af ff ff       	call   8048fd4 <ntohs@plt>
 804e031:	0f b7 d8             	movzx  ebx,ax
 804e034:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e037:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804e03a:	89 04 24             	mov    DWORD PTR [esp],eax
 804e03d:	e8 82 ad ff ff       	call   8048dc4 <inet_ntoa@plt>
 804e042:	89 c2                	mov    edx,eax
 804e044:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e047:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804e04a:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 804e04e:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804e052:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e056:	c7 44 24 10 55 00 00 	mov    DWORD PTR [esp+0x10],0x55
 804e05d:	00 
 804e05e:	c7 44 24 0c c0 3c 05 	mov    DWORD PTR [esp+0xc],0x8053cc0
 804e065:	08 
 804e066:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e06d:	08 
 804e06e:	c7 44 24 04 18 3d 05 	mov    DWORD PTR [esp+0x4],0x8053d18
 804e075:	08 
 804e076:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e07d:	e8 e2 4f 00 00       	call   8053064 <_logger>
 804e082:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804e089:	e8 06 b0 ff ff       	call   8049094 <time@plt>
 804e08e:	8d 50 1e             	lea    edx,[eax+0x1e]
 804e091:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e094:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 804e097:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e09a:	05 d8 00 00 00       	add    eax,0xd8
 804e09f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e0a2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e0a6:	89 14 24             	mov    DWORD PTR [esp],edx
 804e0a9:	e8 29 00 00 00       	call   804e0d7 <__list_add_tail>
 804e0ae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e0b1:	05 c0 00 00 00       	add    eax,0xc0
 804e0b6:	89 04 24             	mov    DWORD PTR [esp],eax
 804e0b9:	e8 f6 ae ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e0be:	83 c4 24             	add    esp,0x24
 804e0c1:	5b                   	pop    ebx
 804e0c2:	5d                   	pop    ebp
 804e0c3:	c3                   	ret

0804e0c4 <__list_empty>:
 804e0c4:	55                   	push   ebp
 804e0c5:	89 e5                	mov    ebp,esp
 804e0c7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e0ca:	8b 00                	mov    eax,DWORD PTR [eax]
 804e0cc:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804e0cf:	0f 94 c0             	sete   al
 804e0d2:	0f b6 c0             	movzx  eax,al
 804e0d5:	5d                   	pop    ebp
 804e0d6:	c3                   	ret

0804e0d7 <__list_add_tail>:
 804e0d7:	55                   	push   ebp
 804e0d8:	89 e5                	mov    ebp,esp
 804e0da:	83 ec 18             	sub    esp,0x18
 804e0dd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e0e0:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804e0e3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e0e6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e0ea:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e0ee:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e0f1:	89 04 24             	mov    DWORD PTR [esp],eax
 804e0f4:	e8 02 00 00 00       	call   804e0fb <__list_insert>
 804e0f9:	c9                   	leave
 804e0fa:	c3                   	ret

0804e0fb <__list_insert>:
 804e0fb:	55                   	push   ebp
 804e0fc:	89 e5                	mov    ebp,esp
 804e0fe:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 804e101:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e104:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 804e107:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e10a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804e10d:	89 02                	mov    DWORD PTR [edx],eax
 804e10f:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e112:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e115:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 804e118:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e11b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e11e:	89 02                	mov    DWORD PTR [edx],eax
 804e120:	5d                   	pop    ebp
 804e121:	c3                   	ret

0804e122 <relay_srv_listener_get>:
 804e122:	55                   	push   ebp
 804e123:	89 e5                	mov    ebp,esp
 804e125:	53                   	push   ebx
 804e126:	83 ec 44             	sub    esp,0x44
 804e129:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e12c:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e12f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e133:	c7 44 24 10 63 00 00 	mov    DWORD PTR [esp+0x10],0x63
 804e13a:	00 
 804e13b:	c7 44 24 0c 43 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d43
 804e142:	08 
 804e143:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e14a:	08 
 804e14b:	c7 44 24 04 5a 3d 05 	mov    DWORD PTR [esp+0x4],0x8053d5a
 804e152:	08 
 804e153:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e15a:	e8 05 4f 00 00       	call   8053064 <_logger>
 804e15f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e162:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804e165:	85 c0                	test   eax,eax
 804e167:	74 14                	je     804e17d <relay_srv_listener_get+0x5b>
 804e169:	c7 04 24 01 00 00 7f 	mov    DWORD PTR [esp],0x7f000001
 804e170:	e8 df af ff ff       	call   8049154 <htonl@plt>
 804e175:	89 c2                	mov    edx,eax
 804e177:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e17a:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 804e17d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e180:	05 c0 00 00 00       	add    eax,0xc0
 804e185:	89 04 24             	mov    DWORD PTR [esp],eax
 804e188:	e8 27 af ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804e18d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e190:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804e194:	0f b7 c0             	movzx  eax,ax
 804e197:	89 04 24             	mov    DWORD PTR [esp],eax
 804e19a:	e8 35 ae ff ff       	call   8048fd4 <ntohs@plt>
 804e19f:	0f b7 d8             	movzx  ebx,ax
 804e1a2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e1a5:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e1a8:	89 04 24             	mov    DWORD PTR [esp],eax
 804e1ab:	e8 14 ac ff ff       	call   8048dc4 <inet_ntoa@plt>
 804e1b0:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804e1b4:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e1b8:	c7 44 24 10 69 00 00 	mov    DWORD PTR [esp+0x10],0x69
 804e1bf:	00 
 804e1c0:	c7 44 24 0c 43 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d43
 804e1c7:	08 
 804e1c8:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e1cf:	08 
 804e1d0:	c7 44 24 04 75 3d 05 	mov    DWORD PTR [esp+0x4],0x8053d75
 804e1d7:	08 
 804e1d8:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e1df:	e8 80 4e 00 00       	call   8053064 <_logger>
 804e1e4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e1e7:	8b 80 dc 00 00 00    	mov    eax,DWORD PTR [eax+0xdc]
 804e1ed:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e1f0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e1f3:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e1f6:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804e1f9:	e9 b5 00 00 00       	jmp    804e2b3 <relay_srv_listener_get+0x191>
 804e1fe:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e201:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804e204:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e207:	0f b7 40 0e          	movzx  eax,WORD PTR [eax+0xe]
 804e20b:	0f b7 c0             	movzx  eax,ax
 804e20e:	89 04 24             	mov    DWORD PTR [esp],eax
 804e211:	e8 be ad ff ff       	call   8048fd4 <ntohs@plt>
 804e216:	0f b7 d8             	movzx  ebx,ax
 804e219:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e21c:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804e21f:	89 04 24             	mov    DWORD PTR [esp],eax
 804e222:	e8 9d ab ff ff       	call   8048dc4 <inet_ntoa@plt>
 804e227:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804e22b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e22f:	c7 44 24 10 6d 00 00 	mov    DWORD PTR [esp+0x10],0x6d
 804e236:	00 
 804e237:	c7 44 24 0c 43 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d43
 804e23e:	08 
 804e23f:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e246:	08 
 804e247:	c7 44 24 04 8c 3d 05 	mov    DWORD PTR [esp+0x4],0x8053d8c
 804e24e:	08 
 804e24f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e256:	e8 09 4e 00 00       	call   8053064 <_logger>
 804e25b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e25e:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804e261:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e264:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804e267:	39 c2                	cmp    edx,eax
 804e269:	75 39                	jne    804e2a4 <relay_srv_listener_get+0x182>
 804e26b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e26e:	0f b7 50 02          	movzx  edx,WORD PTR [eax+0x2]
 804e272:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e275:	0f b7 40 0e          	movzx  eax,WORD PTR [eax+0xe]
 804e279:	66 39 c2             	cmp    dx,ax
 804e27c:	75 26                	jne    804e2a4 <relay_srv_listener_get+0x182>
 804e27e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e281:	89 04 24             	mov    DWORD PTR [esp],eax
 804e284:	e8 57 02 00 00       	call   804e4e0 <__list_del_init>
 804e289:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e28c:	05 c0 00 00 00       	add    eax,0xc0
 804e291:	89 04 24             	mov    DWORD PTR [esp],eax
 804e294:	e8 1b ad ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e299:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e29c:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804e29f:	e9 33 02 00 00       	jmp    804e4d7 <relay_srv_listener_get+0x3b5>
 804e2a4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804e2a7:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e2aa:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e2ad:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e2b0:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804e2b3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e2b6:	05 d8 00 00 00       	add    eax,0xd8
 804e2bb:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804e2be:	0f 85 3a ff ff ff    	jne    804e1fe <relay_srv_listener_get+0xdc>
 804e2c4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e2c7:	05 c0 00 00 00       	add    eax,0xc0
 804e2cc:	89 04 24             	mov    DWORD PTR [esp],eax
 804e2cf:	e8 e0 ac ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e2d4:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 804e2db:	00 
 804e2dc:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804e2e3:	00 
 804e2e4:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804e2eb:	e8 74 ac ff ff       	call   8048f64 <socket@plt>
 804e2f0:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804e2f3:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804e2f7:	79 0c                	jns    804e305 <relay_srv_listener_get+0x1e3>
 804e2f9:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804e300:	e9 d2 01 00 00       	jmp    804e4d7 <relay_srv_listener_get+0x3b5>
 804e305:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 804e30c:	8d 45 e8             	lea    eax,[ebp-0x18]
 804e30f:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 804e316:	00 
 804e317:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804e31b:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 804e322:	00 
 804e323:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804e32a:	00 
 804e32b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e32e:	89 04 24             	mov    DWORD PTR [esp],eax
 804e331:	e8 fe ad ff ff       	call   8049134 <setsockopt@plt>
 804e336:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e339:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 804e340:	00 
 804e341:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e345:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e348:	89 04 24             	mov    DWORD PTR [esp],eax
 804e34b:	e8 e4 ac ff ff       	call   8049034 <bind@plt>
 804e350:	85 c0                	test   eax,eax
 804e352:	79 6e                	jns    804e3c2 <relay_srv_listener_get+0x2a0>
 804e354:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e357:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 804e35b:	0f b7 c0             	movzx  eax,ax
 804e35e:	89 04 24             	mov    DWORD PTR [esp],eax
 804e361:	e8 6e ac ff ff       	call   8048fd4 <ntohs@plt>
 804e366:	0f b7 d8             	movzx  ebx,ax
 804e369:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e36c:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e36f:	89 04 24             	mov    DWORD PTR [esp],eax
 804e372:	e8 4d aa ff ff       	call   8048dc4 <inet_ntoa@plt>
 804e377:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804e37b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e37f:	c7 44 24 10 7f 00 00 	mov    DWORD PTR [esp+0x10],0x7f
 804e386:	00 
 804e387:	c7 44 24 0c 43 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d43
 804e38e:	08 
 804e38f:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e396:	08 
 804e397:	c7 44 24 04 ac 3d 05 	mov    DWORD PTR [esp+0x4],0x8053dac
 804e39e:	08 
 804e39f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e3a6:	e8 b9 4c 00 00       	call   8053064 <_logger>
 804e3ab:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e3ae:	89 04 24             	mov    DWORD PTR [esp],eax
 804e3b1:	e8 ae ac ff ff       	call   8049064 <close@plt>
 804e3b6:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804e3bd:	e9 15 01 00 00       	jmp    804e4d7 <relay_srv_listener_get+0x3b5>
 804e3c2:	c7 45 e4 10 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x10
 804e3c9:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e3cc:	8d 45 e4             	lea    eax,[ebp-0x1c]
 804e3cf:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e3d3:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e3d7:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e3da:	89 04 24             	mov    DWORD PTR [esp],eax
 804e3dd:	e8 b2 a9 ff ff       	call   8048d94 <getsockname@plt>
 804e3e2:	85 c0                	test   eax,eax
 804e3e4:	79 17                	jns    804e3fd <relay_srv_listener_get+0x2db>
 804e3e6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e3e9:	89 04 24             	mov    DWORD PTR [esp],eax
 804e3ec:	e8 73 ac ff ff       	call   8049064 <close@plt>
 804e3f1:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804e3f8:	e9 da 00 00 00       	jmp    804e4d7 <relay_srv_listener_get+0x3b5>
 804e3fd:	c7 44 24 04 05 00 00 	mov    DWORD PTR [esp+0x4],0x5
 804e404:	00 
 804e405:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e408:	89 04 24             	mov    DWORD PTR [esp],eax
 804e40b:	e8 64 aa ff ff       	call   8048e74 <listen@plt>
 804e410:	85 c0                	test   eax,eax
 804e412:	79 17                	jns    804e42b <relay_srv_listener_get+0x309>
 804e414:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e417:	89 04 24             	mov    DWORD PTR [esp],eax
 804e41a:	e8 45 ac ff ff       	call   8049064 <close@plt>
 804e41f:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 804e426:	e9 ac 00 00 00       	jmp    804e4d7 <relay_srv_listener_get+0x3b5>
 804e42b:	c7 04 24 20 00 00 00 	mov    DWORD PTR [esp],0x20
 804e432:	e8 6d ac ff ff       	call   80490a4 <malloc@plt>
 804e437:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804e43a:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804e43d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e440:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 804e443:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 804e446:	83 c1 0c             	add    ecx,0xc
 804e449:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e44c:	8b 02                	mov    eax,DWORD PTR [edx]
 804e44e:	89 01                	mov    DWORD PTR [ecx],eax
 804e450:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 804e453:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 804e456:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 804e459:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 804e45c:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 804e45f:	89 41 0c             	mov    DWORD PTR [ecx+0xc],eax
 804e462:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804e465:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e468:	89 10                	mov    DWORD PTR [eax],edx
 804e46a:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804e46d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e470:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 804e473:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e476:	0f b7 40 0e          	movzx  eax,WORD PTR [eax+0xe]
 804e47a:	0f b7 c0             	movzx  eax,ax
 804e47d:	89 04 24             	mov    DWORD PTR [esp],eax
 804e480:	e8 4f ab ff ff       	call   8048fd4 <ntohs@plt>
 804e485:	0f b7 d8             	movzx  ebx,ax
 804e488:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e48b:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804e48e:	89 04 24             	mov    DWORD PTR [esp],eax
 804e491:	e8 2e a9 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804e496:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 804e49a:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804e49e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804e4a1:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e4a5:	c7 44 24 10 97 00 00 	mov    DWORD PTR [esp+0x10],0x97
 804e4ac:	00 
 804e4ad:	c7 44 24 0c 43 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d43
 804e4b4:	08 
 804e4b5:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e4bc:	08 
 804e4bd:	c7 44 24 04 d0 3d 05 	mov    DWORD PTR [esp+0x4],0x8053dd0
 804e4c4:	08 
 804e4c5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e4cc:	e8 93 4b 00 00       	call   8053064 <_logger>
 804e4d1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e4d4:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804e4d7:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804e4da:	83 c4 44             	add    esp,0x44
 804e4dd:	5b                   	pop    ebx
 804e4de:	5d                   	pop    ebp
 804e4df:	c3                   	ret

0804e4e0 <__list_del_init>:
 804e4e0:	55                   	push   ebp
 804e4e1:	89 e5                	mov    ebp,esp
 804e4e3:	83 ec 08             	sub    esp,0x8
 804e4e6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e4e9:	8b 10                	mov    edx,DWORD PTR [eax]
 804e4eb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e4ee:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e4f1:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e4f5:	89 04 24             	mov    DWORD PTR [esp],eax
 804e4f8:	e8 13 00 00 00       	call   804e510 <__list_jion>
 804e4fd:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e500:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e503:	89 02                	mov    DWORD PTR [edx],eax
 804e505:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e508:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e50b:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 804e50e:	c9                   	leave
 804e50f:	c3                   	ret

0804e510 <__list_jion>:
 804e510:	55                   	push   ebp
 804e511:	89 e5                	mov    ebp,esp
 804e513:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e516:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e519:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 804e51c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e51f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e522:	89 02                	mov    DWORD PTR [edx],eax
 804e524:	5d                   	pop    ebp
 804e525:	c3                   	ret

0804e526 <relay_srv_conn_put>:
 804e526:	55                   	push   ebp
 804e527:	89 e5                	mov    ebp,esp
 804e529:	57                   	push   edi
 804e52a:	83 ec 14             	sub    esp,0x14
 804e52d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e530:	83 c0 04             	add    eax,0x4
 804e533:	89 04 24             	mov    DWORD PTR [esp],eax
 804e536:	e8 6f 00 00 00       	call   804e5aa <__list_del>
 804e53b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e53e:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
 804e545:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e548:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 804e54f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e552:	05 9c 04 00 00       	add    eax,0x49c
 804e557:	89 c7                	mov    edi,eax
 804e559:	fc                   	cld
 804e55a:	ba 00 00 00 00       	mov    edx,0x0
 804e55f:	b8 09 00 00 00       	mov    eax,0x9
 804e564:	89 c1                	mov    ecx,eax
 804e566:	89 d0                	mov    eax,edx
 804e568:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804e56a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e56d:	05 a0 00 00 00       	add    eax,0xa0
 804e572:	89 04 24             	mov    DWORD PTR [esp],eax
 804e575:	e8 3a ab ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804e57a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e57d:	05 b8 00 00 00       	add    eax,0xb8
 804e582:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e585:	83 c2 04             	add    edx,0x4
 804e588:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e58c:	89 14 24             	mov    DWORD PTR [esp],edx
 804e58f:	e8 43 fb ff ff       	call   804e0d7 <__list_add_tail>
 804e594:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e597:	05 a0 00 00 00       	add    eax,0xa0
 804e59c:	89 04 24             	mov    DWORD PTR [esp],eax
 804e59f:	e8 10 aa ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e5a4:	83 c4 14             	add    esp,0x14
 804e5a7:	5f                   	pop    edi
 804e5a8:	5d                   	pop    ebp
 804e5a9:	c3                   	ret

0804e5aa <__list_del>:
 804e5aa:	55                   	push   ebp
 804e5ab:	89 e5                	mov    ebp,esp
 804e5ad:	83 ec 08             	sub    esp,0x8
 804e5b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5b3:	8b 10                	mov    edx,DWORD PTR [eax]
 804e5b5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5b8:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804e5bb:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e5bf:	89 04 24             	mov    DWORD PTR [esp],eax
 804e5c2:	e8 49 ff ff ff       	call   804e510 <__list_jion>
 804e5c7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5ca:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 804e5d1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5d4:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804e5d7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5da:	89 10                	mov    DWORD PTR [eax],edx
 804e5dc:	c9                   	leave
 804e5dd:	c3                   	ret

0804e5de <relay_srv_conn_get>:
 804e5de:	55                   	push   ebp
 804e5df:	89 e5                	mov    ebp,esp
 804e5e1:	83 ec 28             	sub    esp,0x28
 804e5e4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5e7:	05 a0 00 00 00       	add    eax,0xa0
 804e5ec:	89 04 24             	mov    DWORD PTR [esp],eax
 804e5ef:	e8 c0 aa ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804e5f4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5f7:	05 b8 00 00 00       	add    eax,0xb8
 804e5fc:	89 04 24             	mov    DWORD PTR [esp],eax
 804e5ff:	e8 c0 fa ff ff       	call   804e0c4 <__list_empty>
 804e604:	85 c0                	test   eax,eax
 804e606:	75 1f                	jne    804e627 <relay_srv_conn_get+0x49>
 804e608:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e60b:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
 804e611:	83 e8 04             	sub    eax,0x4
 804e614:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804e617:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e61a:	83 c0 04             	add    eax,0x4
 804e61d:	89 04 24             	mov    DWORD PTR [esp],eax
 804e620:	e8 bb fe ff ff       	call   804e4e0 <__list_del_init>
 804e625:	eb 2d                	jmp    804e654 <relay_srv_conn_get+0x76>
 804e627:	c7 04 24 c0 04 00 00 	mov    DWORD PTR [esp],0x4c0
 804e62e:	e8 71 aa ff ff       	call   80490a4 <malloc@plt>
 804e633:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804e636:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e639:	89 c2                	mov    edx,eax
 804e63b:	b8 c0 04 00 00       	mov    eax,0x4c0
 804e640:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e644:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804e64b:	00 
 804e64c:	89 14 24             	mov    DWORD PTR [esp],edx
 804e64f:	e8 60 a8 ff ff       	call   8048eb4 <memset@plt>
 804e654:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e657:	05 a0 00 00 00       	add    eax,0xa0
 804e65c:	89 04 24             	mov    DWORD PTR [esp],eax
 804e65f:	e8 50 a9 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e664:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e667:	c9                   	leave
 804e668:	c3                   	ret

0804e669 <relay_srv_channel_get>:
 804e669:	55                   	push   ebp
 804e66a:	89 e5                	mov    ebp,esp
 804e66c:	83 ec 28             	sub    esp,0x28
 804e66f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e672:	8b 80 84 04 00 00    	mov    eax,DWORD PTR [eax+0x484]
 804e678:	85 c0                	test   eax,eax
 804e67a:	74 38                	je     804e6b4 <relay_srv_channel_get+0x4b>
 804e67c:	c7 44 24 10 cd 00 00 	mov    DWORD PTR [esp+0x10],0xcd
 804e683:	00 
 804e684:	c7 44 24 0c fb 3d 05 	mov    DWORD PTR [esp+0xc],0x8053dfb
 804e68b:	08 
 804e68c:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e693:	08 
 804e694:	c7 44 24 04 11 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e11
 804e69b:	08 
 804e69c:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e6a3:	e8 bc 49 00 00       	call   8053064 <_logger>
 804e6a8:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804e6af:	e9 cd 00 00 00       	jmp    804e781 <relay_srv_channel_get+0x118>
 804e6b4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e6b7:	05 fc 00 00 00       	add    eax,0xfc
 804e6bc:	89 04 24             	mov    DWORD PTR [esp],eax
 804e6bf:	e8 f0 a9 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804e6c4:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 804e6cb:	eb 7e                	jmp    804e74b <relay_srv_channel_get+0xe2>
 804e6cd:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e6d0:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e6d3:	8b 84 82 14 01 00 00 	mov    eax,DWORD PTR [edx+eax*4+0x114]
 804e6da:	85 c0                	test   eax,eax
 804e6dc:	75 69                	jne    804e747 <relay_srv_channel_get+0xde>
 804e6de:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804e6e1:	66 89 45 f6          	mov    WORD PTR [ebp-0xa],ax
 804e6e5:	8b 4d fc             	mov    ecx,DWORD PTR [ebp-0x4]
 804e6e8:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e6eb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e6ee:	89 84 8a 14 01 00 00 	mov    DWORD PTR [edx+ecx*4+0x114],eax
 804e6f5:	8d 55 f8             	lea    edx,[ebp-0x8]
 804e6f8:	8d 45 f6             	lea    eax,[ebp-0xa]
 804e6fb:	0f b7 00             	movzx  eax,WORD PTR [eax]
 804e6fe:	66 89 02             	mov    WORD PTR [edx],ax
 804e701:	e8 ce a6 ff ff       	call   8048dd4 <random@plt>
 804e706:	89 c2                	mov    edx,eax
 804e708:	b8 ff ff ff ff       	mov    eax,0xffffffff
 804e70d:	20 d0                	and    al,dl
 804e70f:	88 45 fa             	mov    BYTE PTR [ebp-0x6],al
 804e712:	e8 bd a6 ff ff       	call   8048dd4 <random@plt>
 804e717:	89 c2                	mov    edx,eax
 804e719:	b8 ff ff ff ff       	mov    eax,0xffffffff
 804e71e:	20 d0                	and    al,dl
 804e720:	88 45 fb             	mov    BYTE PTR [ebp-0x5],al
 804e723:	0f b6 45 fb          	movzx  eax,BYTE PTR [ebp-0x5]
 804e727:	89 c2                	mov    edx,eax
 804e729:	b8 fc ff ff ff       	mov    eax,0xfffffffc
 804e72e:	20 d0                	and    al,dl
 804e730:	0c 01                	or     al,0x1
 804e732:	88 45 fb             	mov    BYTE PTR [ebp-0x5],al
 804e735:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e738:	81 c2 84 04 00 00    	add    edx,0x484
 804e73e:	8d 45 f8             	lea    eax,[ebp-0x8]
 804e741:	8b 00                	mov    eax,DWORD PTR [eax]
 804e743:	89 02                	mov    DWORD PTR [edx],eax
 804e745:	eb 11                	jmp    804e758 <relay_srv_channel_get+0xef>
 804e747:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804e74b:	81 7d fc ff ff 00 00 	cmp    DWORD PTR [ebp-0x4],0xffff
 804e752:	0f 8e 75 ff ff ff    	jle    804e6cd <relay_srv_channel_get+0x64>
 804e758:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e75b:	05 fc 00 00 00       	add    eax,0xfc
 804e760:	89 04 24             	mov    DWORD PTR [esp],eax
 804e763:	e8 4c a8 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e768:	81 7d fc ff ff 00 00 	cmp    DWORD PTR [ebp-0x4],0xffff
 804e76f:	7e 09                	jle    804e77a <relay_srv_channel_get+0x111>
 804e771:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804e778:	eb 07                	jmp    804e781 <relay_srv_channel_get+0x118>
 804e77a:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804e781:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e784:	c9                   	leave
 804e785:	c3                   	ret

0804e786 <relay_srv_channel_put>:
 804e786:	55                   	push   ebp
 804e787:	89 e5                	mov    ebp,esp
 804e789:	83 ec 18             	sub    esp,0x18
 804e78c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e78f:	8b 80 84 04 00 00    	mov    eax,DWORD PTR [eax+0x484]
 804e795:	85 c0                	test   eax,eax
 804e797:	75 31                	jne    804e7ca <relay_srv_channel_put+0x44>
 804e799:	c7 44 24 10 e9 00 00 	mov    DWORD PTR [esp+0x10],0xe9
 804e7a0:	00 
 804e7a1:	c7 44 24 0c 29 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e29
 804e7a8:	08 
 804e7a9:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e7b0:	08 
 804e7b1:	c7 44 24 04 11 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e11
 804e7b8:	08 
 804e7b9:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e7c0:	e8 9f 48 00 00       	call   8053064 <_logger>
 804e7c5:	e9 8a 00 00 00       	jmp    804e854 <relay_srv_channel_put+0xce>
 804e7ca:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e7cd:	05 fc 00 00 00       	add    eax,0xfc
 804e7d2:	89 04 24             	mov    DWORD PTR [esp],eax
 804e7d5:	e8 da a8 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804e7da:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e7dd:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 804e7e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e7e6:	8b 84 90 14 01 00 00 	mov    eax,DWORD PTR [eax+edx*4+0x114]
 804e7ed:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 804e7f0:	75 26                	jne    804e818 <relay_srv_channel_put+0x92>
 804e7f2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e7f5:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 804e7fb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e7fe:	c7 84 90 14 01 00 00 	mov    DWORD PTR [eax+edx*4+0x114],0x0
 804e805:	00 00 00 00 
 804e809:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e80c:	c7 80 84 04 00 00 00 	mov    DWORD PTR [eax+0x484],0x0
 804e813:	00 00 00 
 804e816:	eb 2c                	jmp    804e844 <relay_srv_channel_put+0xbe>
 804e818:	c7 44 24 10 f3 00 00 	mov    DWORD PTR [esp+0x10],0xf3
 804e81f:	00 
 804e820:	c7 44 24 0c 29 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e29
 804e827:	08 
 804e828:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e82f:	08 
 804e830:	c7 44 24 04 11 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e11
 804e837:	08 
 804e838:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e83f:	e8 20 48 00 00       	call   8053064 <_logger>
 804e844:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e847:	05 fc 00 00 00       	add    eax,0xfc
 804e84c:	89 04 24             	mov    DWORD PTR [esp],eax
 804e84f:	e8 60 a7 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e854:	c9                   	leave
 804e855:	c3                   	ret

0804e856 <relay_tcp_forward>:
 804e856:	55                   	push   ebp
 804e857:	89 e5                	mov    ebp,esp
 804e859:	56                   	push   esi
 804e85a:	53                   	push   ebx
 804e85b:	83 ec 40             	sub    esp,0x40
 804e85e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e861:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 804e867:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804e86a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e86d:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804e870:	83 e0 04             	and    eax,0x4
 804e873:	85 c0                	test   eax,eax
 804e875:	74 10                	je     804e887 <relay_tcp_forward+0x31>
 804e877:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e87a:	89 04 24             	mov    DWORD PTR [esp],eax
 804e87d:	e8 aa cf ff ff       	call   804b82c <relay_conn_close>
 804e882:	e9 f1 06 00 00       	jmp    804ef78 <relay_tcp_forward+0x722>
 804e887:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e88a:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804e88d:	83 e0 02             	and    eax,0x2
 804e890:	85 c0                	test   eax,eax
 804e892:	0f 84 48 02 00 00    	je     804eae0 <relay_tcp_forward+0x28a>
 804e898:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e89b:	83 c0 0c             	add    eax,0xc
 804e89e:	89 04 24             	mov    DWORD PTR [esp],eax
 804e8a1:	e8 0e a8 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804e8a6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e8a9:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804e8af:	85 c0                	test   eax,eax
 804e8b1:	75 45                	jne    804e8f8 <relay_tcp_forward+0xa2>
 804e8b3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e8b6:	83 c0 0c             	add    eax,0xc
 804e8b9:	89 04 24             	mov    DWORD PTR [esp],eax
 804e8bc:	e8 f3 a6 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e8c1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e8c4:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804e8ca:	89 c2                	mov    edx,eax
 804e8cc:	83 e2 fd             	and    edx,0xfffffffd
 804e8cf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e8d2:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804e8d8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e8db:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804e8e1:	83 e0 03             	and    eax,0x3
 804e8e4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e8e8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e8eb:	89 04 24             	mov    DWORD PTR [esp],eax
 804e8ee:	e8 bf 06 00 00       	call   804efb2 <poll_event_modify>
 804e8f3:	e9 e8 01 00 00       	jmp    804eae0 <relay_tcp_forward+0x28a>
 804e8f8:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e8fb:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804e901:	89 c1                	mov    ecx,eax
 804e903:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e906:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804e90c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e90f:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804e912:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 804e919:	00 
 804e91a:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804e91e:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e922:	89 04 24             	mov    DWORD PTR [esp],eax
 804e925:	e8 ea a7 ff ff       	call   8049114 <send@plt>
 804e92a:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804e92d:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804e931:	7f 7b                	jg     804e9ae <relay_tcp_forward+0x158>
 804e933:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804e937:	74 0c                	je     804e945 <relay_tcp_forward+0xef>
 804e939:	e8 06 a4 ff ff       	call   8048d44 <__errno_location@plt>
 804e93e:	8b 00                	mov    eax,DWORD PTR [eax]
 804e940:	83 f8 0b             	cmp    eax,0xb
 804e943:	75 13                	jne    804e958 <relay_tcp_forward+0x102>
 804e945:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e948:	83 c0 0c             	add    eax,0xc
 804e94b:	89 04 24             	mov    DWORD PTR [esp],eax
 804e94e:	e8 61 a6 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e953:	e9 88 01 00 00       	jmp    804eae0 <relay_tcp_forward+0x28a>
 804e958:	e8 e7 a3 ff ff       	call   8048d44 <__errno_location@plt>
 804e95d:	8b 00                	mov    eax,DWORD PTR [eax]
 804e95f:	83 f8 04             	cmp    eax,0x4
 804e962:	74 94                	je     804e8f8 <relay_tcp_forward+0xa2>
 804e964:	c7 44 24 10 3a 01 00 	mov    DWORD PTR [esp+0x10],0x13a
 804e96b:	00 
 804e96c:	c7 44 24 0c 3f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e3f
 804e973:	08 
 804e974:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804e97b:	08 
 804e97c:	c7 44 24 04 51 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e51
 804e983:	08 
 804e984:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e98b:	e8 d4 46 00 00       	call   8053064 <_logger>
 804e990:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e993:	83 c0 0c             	add    eax,0xc
 804e996:	89 04 24             	mov    DWORD PTR [esp],eax
 804e999:	e8 16 a6 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804e99e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e9a1:	89 04 24             	mov    DWORD PTR [esp],eax
 804e9a4:	e8 83 ce ff ff       	call   804b82c <relay_conn_close>
 804e9a9:	e9 ca 05 00 00       	jmp    804ef78 <relay_tcp_forward+0x722>
 804e9ae:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e9b1:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804e9b7:	89 c2                	mov    edx,eax
 804e9b9:	2b 55 e8             	sub    edx,DWORD PTR [ebp-0x18]
 804e9bc:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e9bf:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804e9c5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e9c8:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804e9ce:	85 c0                	test   eax,eax
 804e9d0:	0f 85 e5 00 00 00    	jne    804eabb <relay_tcp_forward+0x265>
 804e9d6:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804e9d9:	83 c2 34             	add    edx,0x34
 804e9dc:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e9df:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804e9e5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e9e8:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804e9ef:	00 00 00 
 804e9f2:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e9f5:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804e9fb:	83 e0 01             	and    eax,0x1
 804e9fe:	85 c0                	test   eax,eax
 804ea00:	0f 85 cc 00 00 00    	jne    804ead2 <relay_tcp_forward+0x27c>
 804ea06:	c7 44 24 10 46 01 00 	mov    DWORD PTR [esp+0x10],0x146
 804ea0d:	00 
 804ea0e:	c7 44 24 0c 3f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e3f
 804ea15:	08 
 804ea16:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804ea1d:	08 
 804ea1e:	c7 44 24 04 6e 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e6e
 804ea25:	08 
 804ea26:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ea2d:	e8 32 46 00 00       	call   8053064 <_logger>
 804ea32:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea35:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804ea3b:	89 c2                	mov    edx,eax
 804ea3d:	83 ca 01             	or     edx,0x1
 804ea40:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea43:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804ea49:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea4c:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804ea4f:	85 c0                	test   eax,eax
 804ea51:	75 46                	jne    804ea99 <relay_tcp_forward+0x243>
 804ea53:	ba 56 e8 04 08       	mov    edx,0x804e856
 804ea58:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea5b:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804ea61:	89 c1                	mov    ecx,eax
 804ea63:	83 e1 03             	and    ecx,0x3
 804ea66:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea69:	8b 58 2c             	mov    ebx,DWORD PTR [eax+0x2c]
 804ea6c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea6f:	8b 00                	mov    eax,DWORD PTR [eax]
 804ea71:	8b 70 78             	mov    esi,DWORD PTR [eax+0x78]
 804ea74:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804ea78:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea7b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804ea7f:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804ea83:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804ea87:	89 34 24             	mov    DWORD PTR [esp],esi
 804ea8a:	e8 f0 04 00 00       	call   804ef7f <poller_add>
 804ea8f:	89 c2                	mov    edx,eax
 804ea91:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea94:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804ea97:	eb 39                	jmp    804ead2 <relay_tcp_forward+0x27c>
 804ea99:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea9c:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804eaa2:	89 c2                	mov    edx,eax
 804eaa4:	83 e2 03             	and    edx,0x3
 804eaa7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804eaaa:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804eaad:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804eab1:	89 04 24             	mov    DWORD PTR [esp],eax
 804eab4:	e8 f9 04 00 00       	call   804efb2 <poll_event_modify>
 804eab9:	eb 17                	jmp    804ead2 <relay_tcp_forward+0x27c>
 804eabb:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804eabe:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804eac4:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804eac7:	01 c2                	add    edx,eax
 804eac9:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804eacc:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804ead2:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ead5:	83 c0 0c             	add    eax,0xc
 804ead8:	89 04 24             	mov    DWORD PTR [esp],eax
 804eadb:	e8 d4 a4 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804eae0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804eae3:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804eae6:	83 e0 01             	and    eax,0x1
 804eae9:	84 c0                	test   al,al
 804eaeb:	0f 84 87 04 00 00    	je     804ef78 <relay_tcp_forward+0x722>
 804eaf1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eaf4:	83 c0 0c             	add    eax,0xc
 804eaf7:	89 04 24             	mov    DWORD PTR [esp],eax
 804eafa:	e8 b5 a5 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804eaff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb02:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804eb08:	3d 00 04 00 00       	cmp    eax,0x400
 804eb0d:	75 45                	jne    804eb54 <relay_tcp_forward+0x2fe>
 804eb0f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb12:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804eb18:	89 c2                	mov    edx,eax
 804eb1a:	83 e2 fe             	and    edx,0xfffffffe
 804eb1d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb20:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804eb26:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb29:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804eb2f:	83 e0 03             	and    eax,0x3
 804eb32:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804eb36:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804eb39:	89 04 24             	mov    DWORD PTR [esp],eax
 804eb3c:	e8 71 04 00 00       	call   804efb2 <poll_event_modify>
 804eb41:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb44:	83 c0 0c             	add    eax,0xc
 804eb47:	89 04 24             	mov    DWORD PTR [esp],eax
 804eb4a:	e8 65 a4 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804eb4f:	e9 24 04 00 00       	jmp    804ef78 <relay_tcp_forward+0x722>
 804eb54:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb57:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804eb5d:	89 c2                	mov    edx,eax
 804eb5f:	b8 00 04 00 00       	mov    eax,0x400
 804eb64:	89 c1                	mov    ecx,eax
 804eb66:	29 d1                	sub    ecx,edx
 804eb68:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb6b:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804eb71:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb74:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804eb7a:	01 c2                	add    edx,eax
 804eb7c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eb7f:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804eb82:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804eb89:	00 
 804eb8a:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804eb8e:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804eb92:	89 04 24             	mov    DWORD PTR [esp],eax
 804eb95:	e8 8a a2 ff ff       	call   8048e24 <recv@plt>
 804eb9a:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804eb9d:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804eba1:	75 54                	jne    804ebf7 <relay_tcp_forward+0x3a1>
 804eba3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eba6:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804eba9:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804ebad:	c7 44 24 10 6d 01 00 	mov    DWORD PTR [esp+0x10],0x16d
 804ebb4:	00 
 804ebb5:	c7 44 24 0c 3f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e3f
 804ebbc:	08 
 804ebbd:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804ebc4:	08 
 804ebc5:	c7 44 24 04 88 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e88
 804ebcc:	08 
 804ebcd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ebd4:	e8 8b 44 00 00       	call   8053064 <_logger>
 804ebd9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ebdc:	83 c0 0c             	add    eax,0xc
 804ebdf:	89 04 24             	mov    DWORD PTR [esp],eax
 804ebe2:	e8 cd a3 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804ebe7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ebea:	89 04 24             	mov    DWORD PTR [esp],eax
 804ebed:	e8 3a cc ff ff       	call   804b82c <relay_conn_close>
 804ebf2:	e9 81 03 00 00       	jmp    804ef78 <relay_tcp_forward+0x722>
 804ebf7:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804ebfb:	0f 89 a5 00 00 00    	jns    804eca6 <relay_tcp_forward+0x450>
 804ec01:	c7 44 24 10 73 01 00 	mov    DWORD PTR [esp+0x10],0x173
 804ec08:	00 
 804ec09:	c7 44 24 0c 3f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e3f
 804ec10:	08 
 804ec11:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804ec18:	08 
 804ec19:	c7 44 24 04 ab 3e 05 	mov    DWORD PTR [esp+0x4],0x8053eab
 804ec20:	08 
 804ec21:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ec28:	e8 37 44 00 00       	call   8053064 <_logger>
 804ec2d:	e8 12 a1 ff ff       	call   8048d44 <__errno_location@plt>
 804ec32:	8b 00                	mov    eax,DWORD PTR [eax]
 804ec34:	83 f8 0b             	cmp    eax,0xb
 804ec37:	75 13                	jne    804ec4c <relay_tcp_forward+0x3f6>
 804ec39:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec3c:	83 c0 0c             	add    eax,0xc
 804ec3f:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec42:	e8 6d a3 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804ec47:	e9 2c 03 00 00       	jmp    804ef78 <relay_tcp_forward+0x722>
 804ec4c:	e8 f3 a0 ff ff       	call   8048d44 <__errno_location@plt>
 804ec51:	8b 00                	mov    eax,DWORD PTR [eax]
 804ec53:	83 f8 04             	cmp    eax,0x4
 804ec56:	0f 84 f8 fe ff ff    	je     804eb54 <relay_tcp_forward+0x2fe>
 804ec5c:	c7 44 24 10 7c 01 00 	mov    DWORD PTR [esp+0x10],0x17c
 804ec63:	00 
 804ec64:	c7 44 24 0c 3f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e3f
 804ec6b:	08 
 804ec6c:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804ec73:	08 
 804ec74:	c7 44 24 04 11 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e11
 804ec7b:	08 
 804ec7c:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804ec83:	e8 dc 43 00 00       	call   8053064 <_logger>
 804ec88:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec8b:	83 c0 0c             	add    eax,0xc
 804ec8e:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec91:	e8 1e a3 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804ec96:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ec99:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec9c:	e8 8b cb ff ff       	call   804b82c <relay_conn_close>
 804eca1:	e9 d2 02 00 00       	jmp    804ef78 <relay_tcp_forward+0x722>
 804eca6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eca9:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804ecaf:	85 c0                	test   eax,eax
 804ecb1:	74 73                	je     804ed26 <relay_tcp_forward+0x4d0>
 804ecb3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ecb6:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804ecbc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ecbf:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ecc5:	8d 04 02             	lea    eax,[edx+eax*1]
 804ecc8:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804eccb:	c7 44 24 10 87 01 00 	mov    DWORD PTR [esp+0x10],0x187
 804ecd2:	00 
 804ecd3:	c7 44 24 0c 3f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e3f
 804ecda:	08 
 804ecdb:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804ece2:	08 
 804ece3:	c7 44 24 04 c8 3e 05 	mov    DWORD PTR [esp+0x4],0x8053ec8
 804ecea:	08 
 804eceb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ecf2:	e8 6d 43 00 00       	call   8053064 <_logger>
 804ecf7:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804ecfe:	eb 1e                	jmp    804ed1e <relay_tcp_forward+0x4c8>
 804ed00:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ed03:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804ed06:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed09:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804ed0f:	30 c2                	xor    dl,al
 804ed11:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ed14:	88 10                	mov    BYTE PTR [eax],dl
 804ed16:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 804ed1a:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804ed1e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ed21:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 804ed24:	7c da                	jl     804ed00 <relay_tcp_forward+0x4aa>
 804ed26:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed29:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804ed2f:	89 c2                	mov    edx,eax
 804ed31:	03 55 ec             	add    edx,DWORD PTR [ebp-0x14]
 804ed34:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed37:	89 90 38 04 00 00    	mov    DWORD PTR [eax+0x438],edx
 804ed3d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed40:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ed46:	89 c2                	mov    edx,eax
 804ed48:	03 55 ec             	add    edx,DWORD PTR [ebp-0x14]
 804ed4b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed4e:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804ed54:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed57:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ed5d:	89 c1                	mov    ecx,eax
 804ed5f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed62:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804ed68:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ed6b:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ed6e:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 804ed75:	00 
 804ed76:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804ed7a:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804ed7e:	89 04 24             	mov    DWORD PTR [esp],eax
 804ed81:	e8 8e a3 ff ff       	call   8049114 <send@plt>
 804ed86:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804ed89:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804ed8d:	0f 89 8e 00 00 00    	jns    804ee21 <relay_tcp_forward+0x5cb>
 804ed93:	c7 44 24 10 93 01 00 	mov    DWORD PTR [esp+0x10],0x193
 804ed9a:	00 
 804ed9b:	c7 44 24 0c 3f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e3f
 804eda2:	08 
 804eda3:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804edaa:	08 
 804edab:	c7 44 24 04 ab 3e 05 	mov    DWORD PTR [esp+0x4],0x8053eab
 804edb2:	08 
 804edb3:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804edba:	e8 a5 42 00 00       	call   8053064 <_logger>
 804edbf:	e8 80 9f ff ff       	call   8048d44 <__errno_location@plt>
 804edc4:	8b 00                	mov    eax,DWORD PTR [eax]
 804edc6:	83 f8 0b             	cmp    eax,0xb
 804edc9:	74 56                	je     804ee21 <relay_tcp_forward+0x5cb>
 804edcb:	e8 74 9f ff ff       	call   8048d44 <__errno_location@plt>
 804edd0:	8b 00                	mov    eax,DWORD PTR [eax]
 804edd2:	83 f8 04             	cmp    eax,0x4
 804edd5:	74 4a                	je     804ee21 <relay_tcp_forward+0x5cb>
 804edd7:	c7 44 24 10 95 01 00 	mov    DWORD PTR [esp+0x10],0x195
 804edde:	00 
 804eddf:	c7 44 24 0c 3f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e3f
 804ede6:	08 
 804ede7:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804edee:	08 
 804edef:	c7 44 24 04 11 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e11
 804edf6:	08 
 804edf7:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804edfe:	e8 61 42 00 00       	call   8053064 <_logger>
 804ee03:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee06:	83 c0 0c             	add    eax,0xc
 804ee09:	89 04 24             	mov    DWORD PTR [esp],eax
 804ee0c:	e8 a3 a1 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804ee11:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee14:	89 04 24             	mov    DWORD PTR [esp],eax
 804ee17:	e8 10 ca ff ff       	call   804b82c <relay_conn_close>
 804ee1c:	e9 57 01 00 00       	jmp    804ef78 <relay_tcp_forward+0x722>
 804ee21:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804ee25:	7e 7b                	jle    804eea2 <relay_tcp_forward+0x64c>
 804ee27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee2a:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ee30:	89 c2                	mov    edx,eax
 804ee32:	2b 55 ec             	sub    edx,DWORD PTR [ebp-0x14]
 804ee35:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee38:	89 90 3c 04 00 00    	mov    DWORD PTR [eax+0x43c],edx
 804ee3e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee41:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804ee47:	85 c0                	test   eax,eax
 804ee49:	75 40                	jne    804ee8b <relay_tcp_forward+0x635>
 804ee4b:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ee4e:	83 c2 34             	add    edx,0x34
 804ee51:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee54:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804ee5a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee5d:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [eax+0x438]
 804ee63:	3d 00 04 00 00       	cmp    eax,0x400
 804ee68:	75 12                	jne    804ee7c <relay_tcp_forward+0x626>
 804ee6a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee6d:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804ee74:	00 00 00 
 804ee77:	e9 d8 fc ff ff       	jmp    804eb54 <relay_tcp_forward+0x2fe>
 804ee7c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee7f:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804ee86:	00 00 00 
 804ee89:	eb 17                	jmp    804eea2 <relay_tcp_forward+0x64c>
 804ee8b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee8e:	8b 90 34 04 00 00    	mov    edx,DWORD PTR [eax+0x434]
 804ee94:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ee97:	01 c2                	add    edx,eax
 804ee99:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee9c:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804eea2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eea5:	83 c0 0c             	add    eax,0xc
 804eea8:	89 04 24             	mov    DWORD PTR [esp],eax
 804eeab:	e8 04 a1 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804eeb0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eeb3:	8b 80 3c 04 00 00    	mov    eax,DWORD PTR [eax+0x43c]
 804eeb9:	85 c0                	test   eax,eax
 804eebb:	0f 8e b7 00 00 00    	jle    804ef78 <relay_tcp_forward+0x722>
 804eec1:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804eec4:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804eeca:	83 e0 02             	and    eax,0x2
 804eecd:	85 c0                	test   eax,eax
 804eecf:	0f 85 a3 00 00 00    	jne    804ef78 <relay_tcp_forward+0x722>
 804eed5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804eed8:	83 c0 0c             	add    eax,0xc
 804eedb:	89 04 24             	mov    DWORD PTR [esp],eax
 804eede:	e8 d1 a1 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804eee3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804eee6:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804eeec:	89 c2                	mov    edx,eax
 804eeee:	83 ca 02             	or     edx,0x2
 804eef1:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804eef4:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804eefa:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804eefd:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804ef00:	85 c0                	test   eax,eax
 804ef02:	75 46                	jne    804ef4a <relay_tcp_forward+0x6f4>
 804ef04:	ba 56 e8 04 08       	mov    edx,0x804e856
 804ef09:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ef0c:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804ef12:	89 c1                	mov    ecx,eax
 804ef14:	83 e1 03             	and    ecx,0x3
 804ef17:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ef1a:	8b 58 2c             	mov    ebx,DWORD PTR [eax+0x2c]
 804ef1d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ef20:	8b 00                	mov    eax,DWORD PTR [eax]
 804ef22:	8b 70 78             	mov    esi,DWORD PTR [eax+0x78]
 804ef25:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804ef29:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ef2c:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804ef30:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804ef34:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804ef38:	89 34 24             	mov    DWORD PTR [esp],esi
 804ef3b:	e8 3f 00 00 00       	call   804ef7f <poller_add>
 804ef40:	89 c2                	mov    edx,eax
 804ef42:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ef45:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804ef48:	eb 20                	jmp    804ef6a <relay_tcp_forward+0x714>
 804ef4a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ef4d:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804ef53:	89 c2                	mov    edx,eax
 804ef55:	83 e2 03             	and    edx,0x3
 804ef58:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ef5b:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804ef5e:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804ef62:	89 04 24             	mov    DWORD PTR [esp],eax
 804ef65:	e8 48 00 00 00       	call   804efb2 <poll_event_modify>
 804ef6a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ef6d:	83 c0 0c             	add    eax,0xc
 804ef70:	89 04 24             	mov    DWORD PTR [esp],eax
 804ef73:	e8 3c a0 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804ef78:	83 c4 40             	add    esp,0x40
 804ef7b:	5b                   	pop    ebx
 804ef7c:	5e                   	pop    esi
 804ef7d:	5d                   	pop    ebp
 804ef7e:	c3                   	ret

0804ef7f <poller_add>:
 804ef7f:	55                   	push   ebp
 804ef80:	89 e5                	mov    ebp,esp
 804ef82:	83 ec 18             	sub    esp,0x18
 804ef85:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ef88:	8b 00                	mov    eax,DWORD PTR [eax]
 804ef8a:	8b 10                	mov    edx,DWORD PTR [eax]
 804ef8c:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804ef8f:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804ef93:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804ef96:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804ef9a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ef9d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804efa1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804efa4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804efa8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804efab:	89 04 24             	mov    DWORD PTR [esp],eax
 804efae:	ff d2                	call   edx
 804efb0:	c9                   	leave
 804efb1:	c3                   	ret

0804efb2 <poll_event_modify>:
 804efb2:	55                   	push   ebp
 804efb3:	89 e5                	mov    ebp,esp
 804efb5:	83 ec 08             	sub    esp,0x8
 804efb8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804efbb:	8b 00                	mov    eax,DWORD PTR [eax]
 804efbd:	8b 10                	mov    edx,DWORD PTR [eax]
 804efbf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804efc2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804efc6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804efc9:	89 04 24             	mov    DWORD PTR [esp],eax
 804efcc:	ff d2                	call   edx
 804efce:	c9                   	leave
 804efcf:	c3                   	ret

0804efd0 <relay_do_tcp_forward>:
 804efd0:	55                   	push   ebp
 804efd1:	89 e5                	mov    ebp,esp
 804efd3:	57                   	push   edi
 804efd4:	56                   	push   esi
 804efd5:	53                   	push   ebx
 804efd6:	83 ec 2c             	sub    esp,0x2c
 804efd9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804efdc:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804efdf:	89 04 24             	mov    DWORD PTR [esp],eax
 804efe2:	e8 9c 01 00 00       	call   804f183 <poll_event_del>
 804efe7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804efea:	89 04 24             	mov    DWORD PTR [esp],eax
 804efed:	e8 ec f5 ff ff       	call   804e5de <relay_srv_conn_get>
 804eff2:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804eff5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804eff8:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804effe:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f002:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f005:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f009:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f00c:	89 04 24             	mov    DWORD PTR [esp],eax
 804f00f:	e8 cc ee ff ff       	call   804dee0 <relay_srv_init_conn>
 804f014:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f017:	c7 40 28 01 00 00 00 	mov    DWORD PTR [eax+0x28],0x1
 804f01e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f021:	8b 90 68 04 00 00    	mov    edx,DWORD PTR [eax+0x468]
 804f027:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f02a:	89 90 68 04 00 00    	mov    DWORD PTR [eax+0x468],edx
 804f030:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804f033:	81 c2 48 04 00 00    	add    edx,0x448
 804f039:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f03c:	05 48 04 00 00       	add    eax,0x448
 804f041:	89 c7                	mov    edi,eax
 804f043:	89 d6                	mov    esi,edx
 804f045:	fc                   	cld
 804f046:	b9 1e 00 00 00       	mov    ecx,0x1e
 804f04b:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804f04d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f050:	8b 90 a4 04 00 00    	mov    edx,DWORD PTR [eax+0x4a4]
 804f056:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f059:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 804f05c:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f05f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f062:	89 82 9c 04 00 00    	mov    DWORD PTR [edx+0x49c],eax
 804f068:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f06b:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804f06e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f071:	89 90 a4 04 00 00    	mov    DWORD PTR [eax+0x4a4],edx
 804f077:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804f07a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f07d:	89 82 9c 04 00 00    	mov    DWORD PTR [edx+0x49c],eax
 804f083:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f086:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804f089:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f08c:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804f08f:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804f093:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f097:	c7 44 24 10 d3 01 00 	mov    DWORD PTR [esp+0x10],0x1d3
 804f09e:	00 
 804f09f:	c7 44 24 0c de 3e 05 	mov    DWORD PTR [esp+0xc],0x8053ede
 804f0a6:	08 
 804f0a7:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804f0ae:	08 
 804f0af:	c7 44 24 04 f4 3e 05 	mov    DWORD PTR [esp+0x4],0x8053ef4
 804f0b6:	08 
 804f0b7:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f0be:	e8 a1 3f 00 00       	call   8053064 <_logger>
 804f0c3:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f0c6:	c7 80 a0 04 00 00 01 	mov    DWORD PTR [eax+0x4a0],0x1
 804f0cd:	00 00 00 
 804f0d0:	ba 56 e8 04 08       	mov    edx,0x804e856
 804f0d5:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f0d8:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804f0db:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f0de:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804f0e1:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f0e5:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f0e8:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f0ec:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804f0f3:	00 
 804f0f4:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804f0f8:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804f0fb:	e8 7f fe ff ff       	call   804ef7f <poller_add>
 804f100:	89 c2                	mov    edx,eax
 804f102:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f105:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804f108:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f10b:	c7 80 38 04 00 00 00 	mov    DWORD PTR [eax+0x438],0x0
 804f112:	00 00 00 
 804f115:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f118:	c7 80 3c 04 00 00 00 	mov    DWORD PTR [eax+0x43c],0x0
 804f11f:	00 00 00 
 804f122:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804f125:	83 c2 34             	add    edx,0x34
 804f128:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f12b:	89 90 34 04 00 00    	mov    DWORD PTR [eax+0x434],edx
 804f131:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f134:	c7 80 a0 04 00 00 01 	mov    DWORD PTR [eax+0x4a0],0x1
 804f13b:	00 00 00 
 804f13e:	ba 56 e8 04 08       	mov    edx,0x804e856
 804f143:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f146:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 804f149:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f14c:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804f14f:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f153:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f156:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f15a:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804f161:	00 
 804f162:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804f166:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804f169:	e8 11 fe ff ff       	call   804ef7f <poller_add>
 804f16e:	89 c2                	mov    edx,eax
 804f170:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f173:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804f176:	b8 00 00 00 00       	mov    eax,0x0
 804f17b:	83 c4 2c             	add    esp,0x2c
 804f17e:	5b                   	pop    ebx
 804f17f:	5e                   	pop    esi
 804f180:	5f                   	pop    edi
 804f181:	5d                   	pop    ebp
 804f182:	c3                   	ret

0804f183 <poll_event_del>:
 804f183:	55                   	push   ebp
 804f184:	89 e5                	mov    ebp,esp
 804f186:	83 ec 08             	sub    esp,0x8
 804f189:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f18c:	8b 00                	mov    eax,DWORD PTR [eax]
 804f18e:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804f191:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f194:	89 04 24             	mov    DWORD PTR [esp],eax
 804f197:	ff d2                	call   edx
 804f199:	c9                   	leave
 804f19a:	c3                   	ret

0804f19b <relay_tcp_accept>:
 804f19b:	55                   	push   ebp
 804f19c:	89 e5                	mov    ebp,esp
 804f19e:	57                   	push   edi
 804f19f:	83 ec 44             	sub    esp,0x44
 804f1a2:	c7 45 e0 10 00 00 00 	mov    DWORD PTR [ebp-0x20],0x10
 804f1a9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f1ac:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f1af:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804f1b2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f1b5:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f1b8:	83 e0 04             	and    eax,0x4
 804f1bb:	85 c0                	test   eax,eax
 804f1bd:	74 10                	je     804f1cf <relay_tcp_accept+0x34>
 804f1bf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f1c2:	89 04 24             	mov    DWORD PTR [esp],eax
 804f1c5:	e8 62 c6 ff ff       	call   804b82c <relay_conn_close>
 804f1ca:	e9 21 01 00 00       	jmp    804f2f0 <relay_tcp_accept+0x155>
 804f1cf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f1d2:	83 c0 0c             	add    eax,0xc
 804f1d5:	89 04 24             	mov    DWORD PTR [esp],eax
 804f1d8:	e8 d7 9e ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 804f1dd:	8d 55 e4             	lea    edx,[ebp-0x1c]
 804f1e0:	8d 45 e0             	lea    eax,[ebp-0x20]
 804f1e3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f1e7:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f1eb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f1ee:	89 04 24             	mov    DWORD PTR [esp],eax
 804f1f1:	e8 4e 9d ff ff       	call   8048f44 <accept@plt>
 804f1f6:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f1f9:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804f1fd:	79 1e                	jns    804f21d <relay_tcp_accept+0x82>
 804f1ff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f202:	83 c0 0c             	add    eax,0xc
 804f205:	89 04 24             	mov    DWORD PTR [esp],eax
 804f208:	e8 a7 9d ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804f20d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f210:	89 04 24             	mov    DWORD PTR [esp],eax
 804f213:	e8 14 c6 ff ff       	call   804b82c <relay_conn_close>
 804f218:	e9 d3 00 00 00       	jmp    804f2f0 <relay_tcp_accept+0x155>
 804f21d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f220:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 804f224:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f227:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804f22b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f22e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f232:	c7 44 24 10 f6 01 00 	mov    DWORD PTR [esp+0x10],0x1f6
 804f239:	00 
 804f23a:	c7 44 24 0c 1d 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f1d
 804f241:	08 
 804f242:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804f249:	08 
 804f24a:	c7 44 24 04 30 3f 05 	mov    DWORD PTR [esp+0x4],0x8053f30
 804f251:	08 
 804f252:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f259:	e8 06 3e 00 00       	call   8053064 <_logger>
 804f25e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f261:	89 04 24             	mov    DWORD PTR [esp],eax
 804f264:	e8 7f c9 ff ff       	call   804bbe8 <set_tcp_options>
 804f269:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f26c:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 804f272:	89 04 24             	mov    DWORD PTR [esp],eax
 804f275:	e8 09 ff ff ff       	call   804f183 <poll_event_del>
 804f27a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f27d:	8b 90 9c 04 00 00    	mov    edx,DWORD PTR [eax+0x49c]
 804f283:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f286:	8b 00                	mov    eax,DWORD PTR [eax]
 804f288:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f28c:	89 04 24             	mov    DWORD PTR [esp],eax
 804f28f:	e8 41 ed ff ff       	call   804dfd5 <relay_srv_listener_put>
 804f294:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f297:	89 04 24             	mov    DWORD PTR [esp],eax
 804f29a:	e8 45 3e 00 00       	call   80530e4 <setnonblock>
 804f29f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f2a2:	c7 40 28 01 00 00 00 	mov    DWORD PTR [eax+0x28],0x1
 804f2a9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f2ac:	05 9c 04 00 00       	add    eax,0x49c
 804f2b1:	89 c7                	mov    edi,eax
 804f2b3:	fc                   	cld
 804f2b4:	ba 00 00 00 00       	mov    edx,0x0
 804f2b9:	b8 09 00 00 00       	mov    eax,0x9
 804f2be:	89 c1                	mov    ecx,eax
 804f2c0:	89 d0                	mov    eax,edx
 804f2c2:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f2c4:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804f2c7:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f2ca:	89 82 a4 04 00 00    	mov    DWORD PTR [edx+0x4a4],eax
 804f2d0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f2d3:	83 c0 0c             	add    eax,0xc
 804f2d6:	89 04 24             	mov    DWORD PTR [esp],eax
 804f2d9:	e8 d6 9c ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 804f2de:	8d 45 e4             	lea    eax,[ebp-0x1c]
 804f2e1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f2e5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f2e8:	89 04 24             	mov    DWORD PTR [esp],eax
 804f2eb:	e8 76 cd ff ff       	call   804c066 <relay_reply>
 804f2f0:	83 c4 44             	add    esp,0x44
 804f2f3:	5f                   	pop    edi
 804f2f4:	5d                   	pop    ebp
 804f2f5:	c3                   	ret

0804f2f6 <relay_do_tcp_listen>:
 804f2f6:	55                   	push   ebp
 804f2f7:	89 e5                	mov    ebp,esp
 804f2f9:	53                   	push   ebx
 804f2fa:	83 ec 24             	sub    esp,0x24
 804f2fd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f300:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804f303:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f306:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 804f30c:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804f30f:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804f313:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f317:	c7 44 24 10 08 02 00 	mov    DWORD PTR [esp+0x10],0x208
 804f31e:	00 
 804f31f:	c7 44 24 0c 55 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f55
 804f326:	08 
 804f327:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804f32e:	08 
 804f32f:	c7 44 24 04 69 3f 05 	mov    DWORD PTR [esp+0x4],0x8053f69
 804f336:	08 
 804f337:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f33e:	e8 21 3d 00 00       	call   8053064 <_logger>
 804f343:	ba 9b f1 04 08       	mov    edx,0x804f19b
 804f348:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f34b:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 804f351:	8b 48 08             	mov    ecx,DWORD PTR [eax+0x8]
 804f354:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f357:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804f35a:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f35e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f361:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f365:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804f36c:	00 
 804f36d:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804f371:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804f374:	e8 06 fc ff ff       	call   804ef7f <poller_add>
 804f379:	89 c2                	mov    edx,eax
 804f37b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f37e:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804f384:	b8 00 00 00 00       	mov    eax,0x0
 804f389:	83 c4 24             	add    esp,0x24
 804f38c:	5b                   	pop    ebx
 804f38d:	5d                   	pop    ebp
 804f38e:	c3                   	ret

0804f38f <relay_udp_forward_left_encrypt>:
 804f38f:	55                   	push   ebp
 804f390:	89 e5                	mov    ebp,esp
 804f392:	56                   	push   esi
 804f393:	53                   	push   ebx
 804f394:	81 ec 60 80 00 00    	sub    esp,0x8060
 804f39a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f39d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f3a0:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804f3a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f3a6:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f3a9:	83 e0 04             	and    eax,0x4
 804f3ac:	85 c0                	test   eax,eax
 804f3ae:	74 10                	je     804f3c0 <relay_udp_forward_left_encrypt+0x31>
 804f3b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f3b3:	89 04 24             	mov    DWORD PTR [esp],eax
 804f3b6:	e8 71 c4 ff ff       	call   804b82c <relay_conn_close>
 804f3bb:	e9 d9 02 00 00       	jmp    804f699 <relay_udp_forward_left_encrypt+0x30a>
 804f3c0:	c7 85 c8 7f ff ff 10 	mov    DWORD PTR [ebp-0x8038],0x10
 804f3c7:	00 00 00 
 804f3ca:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f3cd:	05 6c 04 00 00       	add    eax,0x46c
 804f3d2:	89 c2                	mov    edx,eax
 804f3d4:	8d 85 c8 7f ff ff    	lea    eax,[ebp-0x8038]
 804f3da:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f3de:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f3e2:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f3e9:	00 
 804f3ea:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 804f3f1:	00 
 804f3f2:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 804f3f8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f3fc:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f3ff:	89 04 24             	mov    DWORD PTR [esp],eax
 804f402:	e8 8d 9d ff ff       	call   8049194 <recvfrom@plt>
 804f407:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f40a:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804f40e:	7f 38                	jg     804f448 <relay_udp_forward_left_encrypt+0xb9>
 804f410:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f413:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f417:	c7 44 24 10 22 02 00 	mov    DWORD PTR [esp+0x10],0x222
 804f41e:	00 
 804f41f:	c7 44 24 0c 88 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f88
 804f426:	08 
 804f427:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804f42e:	08 
 804f42f:	c7 44 24 04 a8 3f 05 	mov    DWORD PTR [esp+0x4],0x8053fa8
 804f436:	08 
 804f437:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f43e:	e8 21 3c 00 00       	call   8053064 <_logger>
 804f443:	e9 51 02 00 00       	jmp    804f699 <relay_udp_forward_left_encrypt+0x30a>
 804f448:	83 7d ec 09          	cmp    DWORD PTR [ebp-0x14],0x9
 804f44c:	7f 38                	jg     804f486 <relay_udp_forward_left_encrypt+0xf7>
 804f44e:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f451:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f455:	c7 44 24 10 27 02 00 	mov    DWORD PTR [esp+0x10],0x227
 804f45c:	00 
 804f45d:	c7 44 24 0c 88 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f88
 804f464:	08 
 804f465:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804f46c:	08 
 804f46d:	c7 44 24 04 d8 3f 05 	mov    DWORD PTR [esp+0x4],0x8053fd8
 804f474:	08 
 804f475:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f47c:	e8 e3 3b 00 00       	call   8053064 <_logger>
 804f481:	e9 13 02 00 00       	jmp    804f699 <relay_udp_forward_left_encrypt+0x30a>
 804f486:	0f b6 85 de 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8022]
 804f48d:	3c db                	cmp    al,0xdb
 804f48f:	75 5a                	jne    804f4eb <relay_udp_forward_left_encrypt+0x15c>
 804f491:	83 7d ec 0a          	cmp    DWORD PTR [ebp-0x14],0xa
 804f495:	75 54                	jne    804f4eb <relay_udp_forward_left_encrypt+0x15c>
 804f497:	0f b6 85 df 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8021]
 804f49e:	84 c0                	test   al,al
 804f4a0:	0f 85 f3 01 00 00    	jne    804f699 <relay_udp_forward_left_encrypt+0x30a>
 804f4a6:	c6 85 df 7f ff ff 01 	mov    BYTE PTR [ebp-0x8021],0x1
 804f4ad:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f4b0:	05 6c 04 00 00       	add    eax,0x46c
 804f4b5:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f4bc:	00 
 804f4bd:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f4c1:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f4c8:	00 
 804f4c9:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 804f4d0:	00 
 804f4d1:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 804f4d7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f4db:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f4de:	89 04 24             	mov    DWORD PTR [esp],eax
 804f4e1:	e8 7e 99 ff ff       	call   8048e64 <sendto@plt>
 804f4e6:	e9 ae 01 00 00       	jmp    804f699 <relay_udp_forward_left_encrypt+0x30a>
 804f4eb:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 804f4f1:	83 c0 0a             	add    eax,0xa
 804f4f4:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804f4f7:	0f b6 85 e1 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801f]
 804f4fe:	3c 01                	cmp    al,0x1
 804f500:	0f 85 93 01 00 00    	jne    804f699 <relay_udp_forward_left_encrypt+0x30a>
 804f506:	66 c7 85 cc 7f ff ff 	mov    WORD PTR [ebp-0x8034],0x2
 804f50d:	02 00 
 804f50f:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 804f515:	8d 48 04             	lea    ecx,[eax+0x4]
 804f518:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 804f51e:	8d 50 04             	lea    edx,[eax+0x4]
 804f521:	8b 01                	mov    eax,DWORD PTR [ecx]
 804f523:	89 02                	mov    DWORD PTR [edx],eax
 804f525:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f528:	8b 00                	mov    eax,DWORD PTR [eax]
 804f52a:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804f52d:	85 c0                	test   eax,eax
 804f52f:	74 1f                	je     804f550 <relay_udp_forward_left_encrypt+0x1c1>
 804f531:	8b 95 d0 7f ff ff    	mov    edx,DWORD PTR [ebp-0x8030]
 804f537:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f53a:	8b 00                	mov    eax,DWORD PTR [eax]
 804f53c:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f540:	89 04 24             	mov    DWORD PTR [esp],eax
 804f543:	e8 f5 e8 ff ff       	call   804de3d <relay_srv_check_dest_ip>
 804f548:	85 c0                	test   eax,eax
 804f54a:	0f 84 49 01 00 00    	je     804f699 <relay_udp_forward_left_encrypt+0x30a>
 804f550:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 804f556:	8d 48 08             	lea    ecx,[eax+0x8]
 804f559:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 804f55f:	8d 50 02             	lea    edx,[eax+0x2]
 804f562:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804f565:	66 89 02             	mov    WORD PTR [edx],ax
 804f568:	83 6d ec 0a          	sub    DWORD PTR [ebp-0x14],0xa
 804f56c:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 804f573:	eb 1e                	jmp    804f593 <relay_udp_forward_left_encrypt+0x204>
 804f575:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f578:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804f57b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f57e:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804f584:	30 c2                	xor    dl,al
 804f586:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f589:	88 10                	mov    BYTE PTR [eax],dl
 804f58b:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804f58f:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 804f593:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f596:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 804f599:	7c da                	jl     804f575 <relay_udp_forward_left_encrypt+0x1e6>
 804f59b:	0f b7 85 ce 7f ff ff 	movzx  eax,WORD PTR [ebp-0x8032]
 804f5a2:	0f b7 c0             	movzx  eax,ax
 804f5a5:	89 04 24             	mov    DWORD PTR [esp],eax
 804f5a8:	e8 27 9a ff ff       	call   8048fd4 <ntohs@plt>
 804f5ad:	0f b7 d8             	movzx  ebx,ax
 804f5b0:	8b 85 d0 7f ff ff    	mov    eax,DWORD PTR [ebp-0x8030]
 804f5b6:	89 04 24             	mov    DWORD PTR [esp],eax
 804f5b9:	e8 06 98 ff ff       	call   8048dc4 <inet_ntoa@plt>
 804f5be:	89 c2                	mov    edx,eax
 804f5c0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f5c3:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804f5c9:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804f5cc:	81 c6 48 04 00 00    	add    esi,0x448
 804f5d2:	89 5c 24 24          	mov    DWORD PTR [esp+0x24],ebx
 804f5d6:	89 54 24 20          	mov    DWORD PTR [esp+0x20],edx
 804f5da:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f5dd:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 804f5e1:	89 4c 24 18          	mov    DWORD PTR [esp+0x18],ecx
 804f5e5:	89 74 24 14          	mov    DWORD PTR [esp+0x14],esi
 804f5e9:	c7 44 24 10 44 02 00 	mov    DWORD PTR [esp+0x10],0x244
 804f5f0:	00 
 804f5f1:	c7 44 24 0c 88 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f88
 804f5f8:	08 
 804f5f9:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804f600:	08 
 804f601:	c7 44 24 04 10 40 05 	mov    DWORD PTR [esp+0x4],0x8054010
 804f608:	08 
 804f609:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f610:	e8 4f 3a 00 00       	call   8053064 <_logger>
 804f615:	8d 95 cc 7f ff ff    	lea    edx,[ebp-0x8034]
 804f61b:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 804f61e:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 804f624:	8d 58 0a             	lea    ebx,[eax+0xa]
 804f627:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f62a:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804f630:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f637:	00 
 804f638:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f63c:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f643:	00 
 804f644:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f648:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804f64c:	89 04 24             	mov    DWORD PTR [esp],eax
 804f64f:	e8 10 98 ff ff       	call   8048e64 <sendto@plt>
 804f654:	85 c0                	test   eax,eax
 804f656:	79 2c                	jns    804f684 <relay_udp_forward_left_encrypt+0x2f5>
 804f658:	c7 44 24 10 46 02 00 	mov    DWORD PTR [esp+0x10],0x246
 804f65f:	00 
 804f660:	c7 44 24 0c 88 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f88
 804f667:	08 
 804f668:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804f66f:	08 
 804f670:	c7 44 24 04 40 40 05 	mov    DWORD PTR [esp+0x4],0x8054040
 804f677:	08 
 804f678:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f67f:	e8 e0 39 00 00       	call   8053064 <_logger>
 804f684:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f687:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 804f68d:	8d 50 01             	lea    edx,[eax+0x1]
 804f690:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f693:	89 90 ac 04 00 00    	mov    DWORD PTR [eax+0x4ac],edx
 804f699:	81 c4 60 80 00 00    	add    esp,0x8060
 804f69f:	5b                   	pop    ebx
 804f6a0:	5e                   	pop    esi
 804f6a1:	5d                   	pop    ebp
 804f6a2:	c3                   	ret

0804f6a3 <relay_udp_forward_right_encrypt>:
 804f6a3:	55                   	push   ebp
 804f6a4:	89 e5                	mov    ebp,esp
 804f6a6:	53                   	push   ebx
 804f6a7:	81 ec 54 80 00 00    	sub    esp,0x8054
 804f6ad:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f6b0:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f6b3:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f6b6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f6b9:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f6bc:	83 e0 04             	and    eax,0x4
 804f6bf:	85 c0                	test   eax,eax
 804f6c1:	74 10                	je     804f6d3 <relay_udp_forward_right_encrypt+0x30>
 804f6c3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f6c6:	89 04 24             	mov    DWORD PTR [esp],eax
 804f6c9:	e8 5e c1 ff ff       	call   804b82c <relay_conn_close>
 804f6ce:	e9 6e 01 00 00       	jmp    804f841 <relay_udp_forward_right_encrypt+0x19e>
 804f6d3:	c7 85 cc 7f ff ff 10 	mov    DWORD PTR [ebp-0x8034],0x10
 804f6da:	00 00 00 
 804f6dd:	8d 95 d0 7f ff ff    	lea    edx,[ebp-0x8030]
 804f6e3:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f6e9:	8d 48 0a             	lea    ecx,[eax+0xa]
 804f6ec:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 804f6f2:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f6f6:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f6fa:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f701:	00 
 804f702:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 804f709:	00 
 804f70a:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804f70e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f711:	89 04 24             	mov    DWORD PTR [esp],eax
 804f714:	e8 7b 9a ff ff       	call   8049194 <recvfrom@plt>
 804f719:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f71c:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f720:	0f 8e 1b 01 00 00    	jle    804f841 <relay_udp_forward_right_encrypt+0x19e>
 804f726:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f72c:	83 c0 0a             	add    eax,0xa
 804f72f:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f732:	c6 85 e4 7f ff ff 00 	mov    BYTE PTR [ebp-0x801c],0x0
 804f739:	0f b6 85 e4 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801c]
 804f740:	88 85 e3 7f ff ff    	mov    BYTE PTR [ebp-0x801d],al
 804f746:	0f b6 85 e3 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801d]
 804f74d:	88 85 e2 7f ff ff    	mov    BYTE PTR [ebp-0x801e],al
 804f753:	c6 85 e5 7f ff ff 01 	mov    BYTE PTR [ebp-0x801b],0x1
 804f75a:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f760:	8d 50 04             	lea    edx,[eax+0x4]
 804f763:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804f769:	83 c0 04             	add    eax,0x4
 804f76c:	8b 00                	mov    eax,DWORD PTR [eax]
 804f76e:	89 02                	mov    DWORD PTR [edx],eax
 804f770:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f776:	8d 50 08             	lea    edx,[eax+0x8]
 804f779:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804f77f:	83 c0 02             	add    eax,0x2
 804f782:	0f b7 00             	movzx  eax,WORD PTR [eax]
 804f785:	66 89 02             	mov    WORD PTR [edx],ax
 804f788:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804f78f:	eb 1e                	jmp    804f7af <relay_udp_forward_right_encrypt+0x10c>
 804f791:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f794:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804f797:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f79a:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804f7a0:	30 c2                	xor    dl,al
 804f7a2:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f7a5:	88 10                	mov    BYTE PTR [eax],dl
 804f7a7:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 804f7ab:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804f7af:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f7b2:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804f7b5:	7c da                	jl     804f791 <relay_udp_forward_right_encrypt+0xee>
 804f7b7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7ba:	05 6c 04 00 00       	add    eax,0x46c
 804f7bf:	89 c2                	mov    edx,eax
 804f7c1:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f7c4:	83 c0 0a             	add    eax,0xa
 804f7c7:	89 c1                	mov    ecx,eax
 804f7c9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7cc:	8b 98 a8 04 00 00    	mov    ebx,DWORD PTR [eax+0x4a8]
 804f7d2:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f7d9:	00 
 804f7da:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f7de:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f7e5:	00 
 804f7e6:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f7ea:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f7f0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f7f4:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804f7f7:	e8 68 96 ff ff       	call   8048e64 <sendto@plt>
 804f7fc:	85 c0                	test   eax,eax
 804f7fe:	79 2c                	jns    804f82c <relay_udp_forward_right_encrypt+0x189>
 804f800:	c7 44 24 10 6e 02 00 	mov    DWORD PTR [esp+0x10],0x26e
 804f807:	00 
 804f808:	c7 44 24 0c 60 40 05 	mov    DWORD PTR [esp+0xc],0x8054060
 804f80f:	08 
 804f810:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804f817:	08 
 804f818:	c7 44 24 04 40 40 05 	mov    DWORD PTR [esp+0x4],0x8054040
 804f81f:	08 
 804f820:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f827:	e8 38 38 00 00       	call   8053064 <_logger>
 804f82c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f82f:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 804f835:	8d 50 01             	lea    edx,[eax+0x1]
 804f838:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f83b:	89 90 b0 04 00 00    	mov    DWORD PTR [eax+0x4b0],edx
 804f841:	81 c4 54 80 00 00    	add    esp,0x8054
 804f847:	5b                   	pop    ebx
 804f848:	5d                   	pop    ebp
 804f849:	c3                   	ret

0804f84a <relay_udp_forward_left>:
 804f84a:	55                   	push   ebp
 804f84b:	89 e5                	mov    ebp,esp
 804f84d:	53                   	push   ebx
 804f84e:	81 ec 54 80 00 00    	sub    esp,0x8054
 804f854:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f857:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f85a:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804f85d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f860:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f863:	83 e0 04             	and    eax,0x4
 804f866:	85 c0                	test   eax,eax
 804f868:	74 10                	je     804f87a <relay_udp_forward_left+0x30>
 804f86a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f86d:	89 04 24             	mov    DWORD PTR [esp],eax
 804f870:	e8 b7 bf ff ff       	call   804b82c <relay_conn_close>
 804f875:	e9 89 01 00 00       	jmp    804fa03 <relay_udp_forward_left+0x1b9>
 804f87a:	c7 85 d4 7f ff ff 10 	mov    DWORD PTR [ebp-0x802c],0x10
 804f881:	00 00 00 
 804f884:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f887:	05 6c 04 00 00       	add    eax,0x46c
 804f88c:	89 c2                	mov    edx,eax
 804f88e:	8d 85 d4 7f ff ff    	lea    eax,[ebp-0x802c]
 804f894:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f898:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f89c:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f8a3:	00 
 804f8a4:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 804f8ab:	00 
 804f8ac:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f8b2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f8b6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f8b9:	89 04 24             	mov    DWORD PTR [esp],eax
 804f8bc:	e8 d3 98 ff ff       	call   8049194 <recvfrom@plt>
 804f8c1:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f8c4:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804f8c8:	0f 8e 35 01 00 00    	jle    804fa03 <relay_udp_forward_left+0x1b9>
 804f8ce:	83 7d f8 09          	cmp    DWORD PTR [ebp-0x8],0x9
 804f8d2:	0f 8e 2b 01 00 00    	jle    804fa03 <relay_udp_forward_left+0x1b9>
 804f8d8:	0f b6 85 ea 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8016]
 804f8df:	3c db                	cmp    al,0xdb
 804f8e1:	75 5a                	jne    804f93d <relay_udp_forward_left+0xf3>
 804f8e3:	83 7d f8 0a          	cmp    DWORD PTR [ebp-0x8],0xa
 804f8e7:	75 54                	jne    804f93d <relay_udp_forward_left+0xf3>
 804f8e9:	0f b6 85 eb 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8015]
 804f8f0:	84 c0                	test   al,al
 804f8f2:	0f 85 0b 01 00 00    	jne    804fa03 <relay_udp_forward_left+0x1b9>
 804f8f8:	c6 85 eb 7f ff ff 01 	mov    BYTE PTR [ebp-0x8015],0x1
 804f8ff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f902:	05 6c 04 00 00       	add    eax,0x46c
 804f907:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f90e:	00 
 804f90f:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f913:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f91a:	00 
 804f91b:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 804f922:	00 
 804f923:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f929:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f92d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f930:	89 04 24             	mov    DWORD PTR [esp],eax
 804f933:	e8 2c 95 ff ff       	call   8048e64 <sendto@plt>
 804f938:	e9 c6 00 00 00       	jmp    804fa03 <relay_udp_forward_left+0x1b9>
 804f93d:	0f b6 85 ed 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8013]
 804f944:	3c 01                	cmp    al,0x1
 804f946:	0f 85 b7 00 00 00    	jne    804fa03 <relay_udp_forward_left+0x1b9>
 804f94c:	66 c7 85 d8 7f ff ff 	mov    WORD PTR [ebp-0x8028],0x2
 804f953:	02 00 
 804f955:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f95b:	8d 48 04             	lea    ecx,[eax+0x4]
 804f95e:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 804f964:	8d 50 04             	lea    edx,[eax+0x4]
 804f967:	8b 01                	mov    eax,DWORD PTR [ecx]
 804f969:	89 02                	mov    DWORD PTR [edx],eax
 804f96b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f96e:	8b 00                	mov    eax,DWORD PTR [eax]
 804f970:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804f973:	85 c0                	test   eax,eax
 804f975:	74 1b                	je     804f992 <relay_udp_forward_left+0x148>
 804f977:	8b 95 dc 7f ff ff    	mov    edx,DWORD PTR [ebp-0x8024]
 804f97d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f980:	8b 00                	mov    eax,DWORD PTR [eax]
 804f982:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f986:	89 04 24             	mov    DWORD PTR [esp],eax
 804f989:	e8 af e4 ff ff       	call   804de3d <relay_srv_check_dest_ip>
 804f98e:	85 c0                	test   eax,eax
 804f990:	74 71                	je     804fa03 <relay_udp_forward_left+0x1b9>
 804f992:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f998:	8d 48 08             	lea    ecx,[eax+0x8]
 804f99b:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 804f9a1:	8d 50 02             	lea    edx,[eax+0x2]
 804f9a4:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804f9a7:	66 89 02             	mov    WORD PTR [edx],ax
 804f9aa:	8d 95 d8 7f ff ff    	lea    edx,[ebp-0x8028]
 804f9b0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f9b3:	83 e8 0a             	sub    eax,0xa
 804f9b6:	89 c1                	mov    ecx,eax
 804f9b8:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f9be:	8d 58 0a             	lea    ebx,[eax+0xa]
 804f9c1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f9c4:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804f9ca:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f9d1:	00 
 804f9d2:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f9d6:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f9dd:	00 
 804f9de:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f9e2:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804f9e6:	89 04 24             	mov    DWORD PTR [esp],eax
 804f9e9:	e8 76 94 ff ff       	call   8048e64 <sendto@plt>
 804f9ee:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f9f1:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 804f9f7:	8d 50 01             	lea    edx,[eax+0x1]
 804f9fa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f9fd:	89 90 ac 04 00 00    	mov    DWORD PTR [eax+0x4ac],edx
 804fa03:	81 c4 54 80 00 00    	add    esp,0x8054
 804fa09:	5b                   	pop    ebx
 804fa0a:	5d                   	pop    ebp
 804fa0b:	c3                   	ret

0804fa0c <relay_udp_forward_right>:
 804fa0c:	55                   	push   ebp
 804fa0d:	89 e5                	mov    ebp,esp
 804fa0f:	53                   	push   ebx
 804fa10:	81 ec 54 80 00 00    	sub    esp,0x8054
 804fa16:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fa19:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804fa1c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804fa1f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fa22:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fa25:	83 e0 04             	and    eax,0x4
 804fa28:	85 c0                	test   eax,eax
 804fa2a:	74 10                	je     804fa3c <relay_udp_forward_right+0x30>
 804fa2c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa2f:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa32:	e8 f5 bd ff ff       	call   804b82c <relay_conn_close>
 804fa37:	e9 03 01 00 00       	jmp    804fb3f <relay_udp_forward_right+0x133>
 804fa3c:	c7 85 d4 7f ff ff 10 	mov    DWORD PTR [ebp-0x802c],0x10
 804fa43:	00 00 00 
 804fa46:	8d 95 d8 7f ff ff    	lea    edx,[ebp-0x8028]
 804fa4c:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804fa52:	8d 48 0a             	lea    ecx,[eax+0xa]
 804fa55:	8d 85 d4 7f ff ff    	lea    eax,[ebp-0x802c]
 804fa5b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fa5f:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fa63:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fa6a:	00 
 804fa6b:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 804fa72:	00 
 804fa73:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fa77:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804fa7a:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa7d:	e8 12 97 ff ff       	call   8049194 <recvfrom@plt>
 804fa82:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804fa85:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804fa89:	0f 8e b0 00 00 00    	jle    804fb3f <relay_udp_forward_right+0x133>
 804fa8f:	c6 85 ec 7f ff ff 00 	mov    BYTE PTR [ebp-0x8014],0x0
 804fa96:	0f b6 85 ec 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8014]
 804fa9d:	88 85 eb 7f ff ff    	mov    BYTE PTR [ebp-0x8015],al
 804faa3:	0f b6 85 eb 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8015]
 804faaa:	88 85 ea 7f ff ff    	mov    BYTE PTR [ebp-0x8016],al
 804fab0:	c6 85 ed 7f ff ff 01 	mov    BYTE PTR [ebp-0x8013],0x1
 804fab7:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804fabd:	8d 50 04             	lea    edx,[eax+0x4]
 804fac0:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 804fac6:	83 c0 04             	add    eax,0x4
 804fac9:	8b 00                	mov    eax,DWORD PTR [eax]
 804facb:	89 02                	mov    DWORD PTR [edx],eax
 804facd:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804fad3:	8d 50 08             	lea    edx,[eax+0x8]
 804fad6:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 804fadc:	83 c0 02             	add    eax,0x2
 804fadf:	0f b7 00             	movzx  eax,WORD PTR [eax]
 804fae2:	66 89 02             	mov    WORD PTR [edx],ax
 804fae5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fae8:	05 6c 04 00 00       	add    eax,0x46c
 804faed:	89 c2                	mov    edx,eax
 804faef:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804faf2:	83 c0 0a             	add    eax,0xa
 804faf5:	89 c1                	mov    ecx,eax
 804faf7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fafa:	8b 98 a8 04 00 00    	mov    ebx,DWORD PTR [eax+0x4a8]
 804fb00:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804fb07:	00 
 804fb08:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fb0c:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fb13:	00 
 804fb14:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804fb18:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804fb1e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fb22:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fb25:	e8 3a 93 ff ff       	call   8048e64 <sendto@plt>
 804fb2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fb2d:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 804fb33:	8d 50 01             	lea    edx,[eax+0x1]
 804fb36:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fb39:	89 90 b0 04 00 00    	mov    DWORD PTR [eax+0x4b0],edx
 804fb3f:	81 c4 54 80 00 00    	add    esp,0x8054
 804fb45:	5b                   	pop    ebx
 804fb46:	5d                   	pop    ebp
 804fb47:	c3                   	ret

0804fb48 <relay_do_udp_forward>:
 804fb48:	55                   	push   ebp
 804fb49:	89 e5                	mov    ebp,esp
 804fb4b:	53                   	push   ebx
 804fb4c:	83 ec 14             	sub    esp,0x14
 804fb4f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb52:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804fb58:	85 c0                	test   eax,eax
 804fb5a:	74 7e                	je     804fbda <relay_do_udp_forward+0x92>
 804fb5c:	ba 8f f3 04 08       	mov    edx,0x804f38f
 804fb61:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb64:	8b 88 a8 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a8]
 804fb6a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fb6d:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fb70:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fb74:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb77:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fb7b:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fb82:	00 
 804fb83:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fb87:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fb8a:	e8 f0 f3 ff ff       	call   804ef7f <poller_add>
 804fb8f:	89 c2                	mov    edx,eax
 804fb91:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb94:	89 90 9c 04 00 00    	mov    DWORD PTR [eax+0x49c],edx
 804fb9a:	ba a3 f6 04 08       	mov    edx,0x804f6a3
 804fb9f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fba2:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804fba8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fbab:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fbae:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fbb2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fbb5:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fbb9:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fbc0:	00 
 804fbc1:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fbc5:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fbc8:	e8 b2 f3 ff ff       	call   804ef7f <poller_add>
 804fbcd:	89 c2                	mov    edx,eax
 804fbcf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fbd2:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804fbd8:	eb 7c                	jmp    804fc56 <relay_do_udp_forward+0x10e>
 804fbda:	ba 4a f8 04 08       	mov    edx,0x804f84a
 804fbdf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fbe2:	8b 88 a8 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a8]
 804fbe8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fbeb:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fbee:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fbf2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fbf5:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fbf9:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fc00:	00 
 804fc01:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fc05:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fc08:	e8 72 f3 ff ff       	call   804ef7f <poller_add>
 804fc0d:	89 c2                	mov    edx,eax
 804fc0f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc12:	89 90 9c 04 00 00    	mov    DWORD PTR [eax+0x49c],edx
 804fc18:	ba 0c fa 04 08       	mov    edx,0x804fa0c
 804fc1d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc20:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804fc26:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fc29:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fc2c:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fc30:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc33:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fc37:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fc3e:	00 
 804fc3f:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fc43:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fc46:	e8 34 f3 ff ff       	call   804ef7f <poller_add>
 804fc4b:	89 c2                	mov    edx,eax
 804fc4d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc50:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804fc56:	b8 00 00 00 00       	mov    eax,0x0
 804fc5b:	83 c4 14             	add    esp,0x14
 804fc5e:	5b                   	pop    ebx
 804fc5f:	5d                   	pop    ebp
 804fc60:	c3                   	ret

0804fc61 <relay_do_udp_forward2>:
 804fc61:	55                   	push   ebp
 804fc62:	89 e5                	mov    ebp,esp
 804fc64:	53                   	push   ebx
 804fc65:	83 ec 14             	sub    esp,0x14
 804fc68:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc6b:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804fc71:	85 c0                	test   eax,eax
 804fc73:	74 40                	je     804fcb5 <relay_do_udp_forward2+0x54>
 804fc75:	ba a3 f6 04 08       	mov    edx,0x804f6a3
 804fc7a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc7d:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804fc83:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fc86:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fc89:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fc8d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc90:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fc94:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fc9b:	00 
 804fc9c:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fca0:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fca3:	e8 d7 f2 ff ff       	call   804ef7f <poller_add>
 804fca8:	89 c2                	mov    edx,eax
 804fcaa:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fcad:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804fcb3:	eb 3e                	jmp    804fcf3 <relay_do_udp_forward2+0x92>
 804fcb5:	ba 0c fa 04 08       	mov    edx,0x804fa0c
 804fcba:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fcbd:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804fcc3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fcc6:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fcc9:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fccd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fcd0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fcd4:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fcdb:	00 
 804fcdc:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fce0:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fce3:	e8 97 f2 ff ff       	call   804ef7f <poller_add>
 804fce8:	89 c2                	mov    edx,eax
 804fcea:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fced:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804fcf3:	b8 00 00 00 00       	mov    eax,0x0
 804fcf8:	83 c4 14             	add    esp,0x14
 804fcfb:	5b                   	pop    ebx
 804fcfc:	5d                   	pop    ebp
 804fcfd:	c3                   	ret

0804fcfe <udp_conn_close>:
 804fcfe:	55                   	push   ebp
 804fcff:	89 e5                	mov    ebp,esp
 804fd01:	83 ec 08             	sub    esp,0x8
 804fd04:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd07:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804fd0a:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd0d:	e8 71 f4 ff ff       	call   804f183 <poll_event_del>
 804fd12:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd15:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fd18:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd1b:	e8 44 93 ff ff       	call   8049064 <close@plt>
 804fd20:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd23:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 804fd26:	85 c0                	test   eax,eax
 804fd28:	74 0e                	je     804fd38 <udp_conn_close+0x3a>
 804fd2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd2d:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 804fd30:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd33:	e8 ec 91 ff ff       	call   8048f24 <free@plt>
 804fd38:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd3b:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804fd3e:	85 c0                	test   eax,eax
 804fd40:	74 0e                	je     804fd50 <udp_conn_close+0x52>
 804fd42:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd45:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804fd48:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd4b:	e8 d4 91 ff ff       	call   8048f24 <free@plt>
 804fd50:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd53:	83 c0 30             	add    eax,0x30
 804fd56:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd59:	e8 4c e8 ff ff       	call   804e5aa <__list_del>
 804fd5e:	c9                   	leave
 804fd5f:	c3                   	ret

0804fd60 <relay_udp_forward_over_tcp_left>:
 804fd60:	55                   	push   ebp
 804fd61:	89 e5                	mov    ebp,esp
 804fd63:	53                   	push   ebx
 804fd64:	83 ec 54             	sub    esp,0x54
 804fd67:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fd6a:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fd6d:	83 e0 04             	and    eax,0x4
 804fd70:	85 c0                	test   eax,eax
 804fd72:	74 10                	je     804fd84 <relay_udp_forward_over_tcp_left+0x24>
 804fd74:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd77:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd7a:	e8 7f ff ff ff       	call   804fcfe <udp_conn_close>
 804fd7f:	e9 0e 04 00 00       	jmp    8050192 <relay_udp_forward_over_tcp_left+0x432>
 804fd84:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fd87:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fd8a:	83 e0 01             	and    eax,0x1
 804fd8d:	84 c0                	test   al,al
 804fd8f:	0f 84 c6 02 00 00    	je     805005b <relay_udp_forward_over_tcp_left+0x2fb>
 804fd95:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd98:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804fd9b:	85 c0                	test   eax,eax
 804fd9d:	0f 85 d0 00 00 00    	jne    804fe73 <relay_udp_forward_over_tcp_left+0x113>
 804fda3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fda6:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
 804fda9:	c7 44 24 0c 00 01 00 	mov    DWORD PTR [esp+0xc],0x100
 804fdb0:	00 
 804fdb1:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 804fdb8:	00 
 804fdb9:	8d 45 ea             	lea    eax,[ebp-0x16]
 804fdbc:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fdc0:	89 14 24             	mov    DWORD PTR [esp],edx
 804fdc3:	e8 5c 90 ff ff       	call   8048e24 <recv@plt>
 804fdc8:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804fdcb:	83 7d ec 02          	cmp    DWORD PTR [ebp-0x14],0x2
 804fdcf:	74 10                	je     804fde1 <relay_udp_forward_over_tcp_left+0x81>
 804fdd1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fdd4:	89 04 24             	mov    DWORD PTR [esp],eax
 804fdd7:	e8 22 ff ff ff       	call   804fcfe <udp_conn_close>
 804fddc:	e9 b1 03 00 00       	jmp    8050192 <relay_udp_forward_over_tcp_left+0x432>
 804fde1:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fde5:	0f b7 c0             	movzx  eax,ax
 804fde8:	89 04 24             	mov    DWORD PTR [esp],eax
 804fdeb:	e8 e4 91 ff ff       	call   8048fd4 <ntohs@plt>
 804fdf0:	66 89 45 ea          	mov    WORD PTR [ebp-0x16],ax
 804fdf4:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fdf8:	66 83 f8 02          	cmp    ax,0x2
 804fdfc:	77 47                	ja     804fe45 <relay_udp_forward_over_tcp_left+0xe5>
 804fdfe:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fe02:	0f b7 c0             	movzx  eax,ax
 804fe05:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fe09:	c7 44 24 10 17 03 00 	mov    DWORD PTR [esp+0x10],0x317
 804fe10:	00 
 804fe11:	c7 44 24 0c 80 40 05 	mov    DWORD PTR [esp+0xc],0x8054080
 804fe18:	08 
 804fe19:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804fe20:	08 
 804fe21:	c7 44 24 04 a0 40 05 	mov    DWORD PTR [esp+0x4],0x80540a0
 804fe28:	08 
 804fe29:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804fe30:	e8 2f 32 00 00       	call   8053064 <_logger>
 804fe35:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe38:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe3b:	e8 be fe ff ff       	call   804fcfe <udp_conn_close>
 804fe40:	e9 4d 03 00 00       	jmp    8050192 <relay_udp_forward_over_tcp_left+0x432>
 804fe45:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fe49:	0f b7 c0             	movzx  eax,ax
 804fe4c:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe4f:	e8 50 92 ff ff       	call   80490a4 <malloc@plt>
 804fe54:	89 c2                	mov    edx,eax
 804fe56:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe59:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 804fe5c:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fe60:	0f b7 d0             	movzx  edx,ax
 804fe63:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe66:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 804fe69:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe6c:	c7 40 28 02 00 00 00 	mov    DWORD PTR [eax+0x28],0x2
 804fe73:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe76:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 804fe79:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe7c:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804fe7f:	89 d1                	mov    ecx,edx
 804fe81:	29 c1                	sub    ecx,eax
 804fe83:	89 c8                	mov    eax,ecx
 804fe85:	89 c1                	mov    ecx,eax
 804fe87:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe8a:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804fe8d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe90:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804fe93:	01 c2                	add    edx,eax
 804fe95:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe98:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fe9b:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fea2:	00 
 804fea3:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804fea7:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804feab:	89 04 24             	mov    DWORD PTR [esp],eax
 804feae:	e8 71 8f ff ff       	call   8048e24 <recv@plt>
 804feb3:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804feb6:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804feba:	79 30                	jns    804feec <relay_udp_forward_over_tcp_left+0x18c>
 804febc:	e8 83 8e ff ff       	call   8048d44 <__errno_location@plt>
 804fec1:	8b 00                	mov    eax,DWORD PTR [eax]
 804fec3:	83 f8 0b             	cmp    eax,0xb
 804fec6:	0f 84 8f 01 00 00    	je     805005b <relay_udp_forward_over_tcp_left+0x2fb>
 804fecc:	e8 73 8e ff ff       	call   8048d44 <__errno_location@plt>
 804fed1:	8b 00                	mov    eax,DWORD PTR [eax]
 804fed3:	83 f8 04             	cmp    eax,0x4
 804fed6:	0f 84 7f 01 00 00    	je     805005b <relay_udp_forward_over_tcp_left+0x2fb>
 804fedc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fedf:	89 04 24             	mov    DWORD PTR [esp],eax
 804fee2:	e8 17 fe ff ff       	call   804fcfe <udp_conn_close>
 804fee7:	e9 6f 01 00 00       	jmp    805005b <relay_udp_forward_over_tcp_left+0x2fb>
 804feec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804feef:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804fef2:	89 c2                	mov    edx,eax
 804fef4:	03 55 ec             	add    edx,DWORD PTR [ebp-0x14]
 804fef7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fefa:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 804fefd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff00:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 804ff03:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff06:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804ff09:	39 c2                	cmp    edx,eax
 804ff0b:	0f 85 4a 01 00 00    	jne    805005b <relay_udp_forward_over_tcp_left+0x2fb>
 804ff11:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff14:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804ff17:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ff1a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff1d:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ff20:	83 c0 03             	add    eax,0x3
 804ff23:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ff26:	3c 01                	cmp    al,0x1
 804ff28:	74 44                	je     804ff6e <relay_udp_forward_over_tcp_left+0x20e>
 804ff2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff2d:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ff30:	83 c0 03             	add    eax,0x3
 804ff33:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ff36:	0f b6 c0             	movzx  eax,al
 804ff39:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804ff3d:	c7 44 24 10 2f 03 00 	mov    DWORD PTR [esp+0x10],0x32f
 804ff44:	00 
 804ff45:	c7 44 24 0c 80 40 05 	mov    DWORD PTR [esp+0xc],0x8054080
 804ff4c:	08 
 804ff4d:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 804ff54:	08 
 804ff55:	c7 44 24 04 c8 40 05 	mov    DWORD PTR [esp+0x4],0x80540c8
 804ff5c:	08 
 804ff5d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ff64:	e8 fb 30 00 00       	call   8053064 <_logger>
 804ff69:	e9 24 02 00 00       	jmp    8050192 <relay_udp_forward_over_tcp_left+0x432>
 804ff6e:	66 c7 45 d8 02 00    	mov    WORD PTR [ebp-0x28],0x2
 804ff74:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff77:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ff7a:	8d 48 04             	lea    ecx,[eax+0x4]
 804ff7d:	8d 45 d8             	lea    eax,[ebp-0x28]
 804ff80:	8d 50 04             	lea    edx,[eax+0x4]
 804ff83:	8b 01                	mov    eax,DWORD PTR [ecx]
 804ff85:	89 02                	mov    DWORD PTR [edx],eax
 804ff87:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff8a:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ff8d:	8d 48 08             	lea    ecx,[eax+0x8]
 804ff90:	8d 45 d8             	lea    eax,[ebp-0x28]
 804ff93:	8d 50 02             	lea    edx,[eax+0x2]
 804ff96:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804ff99:	66 89 02             	mov    WORD PTR [edx],ax
 804ff9c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ff9f:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804ffa5:	85 c0                	test   eax,eax
 804ffa7:	74 40                	je     804ffe9 <relay_udp_forward_over_tcp_left+0x289>
 804ffa9:	c7 45 f4 0a 00 00 00 	mov    DWORD PTR [ebp-0xc],0xa
 804ffb0:	eb 2c                	jmp    804ffde <relay_udp_forward_over_tcp_left+0x27e>
 804ffb2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffb5:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804ffb8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ffbb:	8d 0c 02             	lea    ecx,[edx+eax*1]
 804ffbe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffc1:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804ffc4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ffc7:	8d 04 02             	lea    eax,[edx+eax*1]
 804ffca:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804ffcd:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ffd0:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804ffd6:	30 d0                	xor    al,dl
 804ffd8:	88 01                	mov    BYTE PTR [ecx],al
 804ffda:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804ffde:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffe1:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804ffe4:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 804ffe7:	7f c9                	jg     804ffb2 <relay_udp_forward_over_tcp_left+0x252>
 804ffe9:	8d 5d d8             	lea    ebx,[ebp-0x28]
 804ffec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffef:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804fff2:	83 e8 0a             	sub    eax,0xa
 804fff5:	89 c2                	mov    edx,eax
 804fff7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fffa:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804fffd:	8d 48 0a             	lea    ecx,[eax+0xa]
 8050000:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050003:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8050009:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 8050010:	00 
 8050011:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 8050015:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 805001c:	00 
 805001d:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8050021:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050025:	89 04 24             	mov    DWORD PTR [esp],eax
 8050028:	e8 37 8e ff ff       	call   8048e64 <sendto@plt>
 805002d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050030:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 8050037:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805003a:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 805003d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050040:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8050043:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050046:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050049:	89 04 24             	mov    DWORD PTR [esp],eax
 805004c:	e8 d3 8e ff ff       	call   8048f24 <free@plt>
 8050051:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050054:	c7 40 2c 00 00 00 00 	mov    DWORD PTR [eax+0x2c],0x0
 805005b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805005e:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050061:	83 e0 02             	and    eax,0x2
 8050064:	85 c0                	test   eax,eax
 8050066:	0f 84 26 01 00 00    	je     8050192 <relay_udp_forward_over_tcp_left+0x432>
 805006c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805006f:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 8050072:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050075:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 8050078:	39 c2                	cmp    edx,eax
 805007a:	0f 8d b4 00 00 00    	jge    8050134 <relay_udp_forward_over_tcp_left+0x3d4>
 8050080:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050083:	8b 50 18             	mov    edx,DWORD PTR [eax+0x18]
 8050086:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050089:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805008c:	89 d1                	mov    ecx,edx
 805008e:	29 c1                	sub    ecx,eax
 8050090:	89 c8                	mov    eax,ecx
 8050092:	89 c1                	mov    ecx,eax
 8050094:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050097:	8b 50 20             	mov    edx,DWORD PTR [eax+0x20]
 805009a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805009d:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80500a0:	01 c2                	add    edx,eax
 80500a2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500a5:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 80500a8:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 80500af:	00 
 80500b0:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 80500b4:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80500b8:	89 04 24             	mov    DWORD PTR [esp],eax
 80500bb:	e8 54 90 ff ff       	call   8049114 <send@plt>
 80500c0:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80500c3:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 80500c7:	79 5a                	jns    8050123 <relay_udp_forward_over_tcp_left+0x3c3>
 80500c9:	e8 76 8c ff ff       	call   8048d44 <__errno_location@plt>
 80500ce:	8b 00                	mov    eax,DWORD PTR [eax]
 80500d0:	83 f8 0b             	cmp    eax,0xb
 80500d3:	74 0c                	je     80500e1 <relay_udp_forward_over_tcp_left+0x381>
 80500d5:	e8 6a 8c ff ff       	call   8048d44 <__errno_location@plt>
 80500da:	8b 00                	mov    eax,DWORD PTR [eax]
 80500dc:	83 f8 04             	cmp    eax,0x4
 80500df:	75 09                	jne    80500ea <relay_udp_forward_over_tcp_left+0x38a>
 80500e1:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 80500e8:	eb 39                	jmp    8050123 <relay_udp_forward_over_tcp_left+0x3c3>
 80500ea:	c7 44 24 10 56 03 00 	mov    DWORD PTR [esp+0x10],0x356
 80500f1:	00 
 80500f2:	c7 44 24 0c 80 40 05 	mov    DWORD PTR [esp+0xc],0x8054080
 80500f9:	08 
 80500fa:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050101:	08 
 8050102:	c7 44 24 04 51 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e51
 8050109:	08 
 805010a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050111:	e8 4e 2f 00 00       	call   8053064 <_logger>
 8050116:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050119:	89 04 24             	mov    DWORD PTR [esp],eax
 805011c:	e8 dd fb ff ff       	call   804fcfe <udp_conn_close>
 8050121:	eb 6f                	jmp    8050192 <relay_udp_forward_over_tcp_left+0x432>
 8050123:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050126:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8050129:	89 c2                	mov    edx,eax
 805012b:	03 55 f8             	add    edx,DWORD PTR [ebp-0x8]
 805012e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050131:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 8050134:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050137:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 805013a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805013d:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 8050140:	39 c2                	cmp    edx,eax
 8050142:	75 4e                	jne    8050192 <relay_udp_forward_over_tcp_left+0x432>
 8050144:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050147:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 805014a:	85 c0                	test   eax,eax
 805014c:	74 18                	je     8050166 <relay_udp_forward_over_tcp_left+0x406>
 805014e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050151:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8050154:	89 04 24             	mov    DWORD PTR [esp],eax
 8050157:	e8 c8 8d ff ff       	call   8048f24 <free@plt>
 805015c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805015f:	c7 40 20 00 00 00 00 	mov    DWORD PTR [eax+0x20],0x0
 8050166:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050169:	c7 40 18 00 00 00 00 	mov    DWORD PTR [eax+0x18],0x0
 8050170:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050173:	8b 50 18             	mov    edx,DWORD PTR [eax+0x18]
 8050176:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050179:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 805017c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805017f:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8050182:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8050189:	00 
 805018a:	89 04 24             	mov    DWORD PTR [esp],eax
 805018d:	e8 20 ee ff ff       	call   804efb2 <poll_event_modify>
 8050192:	83 c4 54             	add    esp,0x54
 8050195:	5b                   	pop    ebx
 8050196:	5d                   	pop    ebp
 8050197:	c3                   	ret

08050198 <relay_udp_forward_over_tcp_right>:
 8050198:	55                   	push   ebp
 8050199:	89 e5                	mov    ebp,esp
 805019b:	57                   	push   edi
 805019c:	56                   	push   esi
 805019d:	81 ec 70 80 00 00    	sub    esp,0x8070
 80501a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80501a6:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80501a9:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 80501ac:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80501af:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 80501b2:	83 e0 04             	and    eax,0x4
 80501b5:	85 c0                	test   eax,eax
 80501b7:	74 10                	je     80501c9 <relay_udp_forward_over_tcp_right+0x31>
 80501b9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80501bc:	89 04 24             	mov    DWORD PTR [esp],eax
 80501bf:	e8 68 b6 ff ff       	call   804b82c <relay_conn_close>
 80501c4:	e9 02 03 00 00       	jmp    80504cb <relay_udp_forward_over_tcp_right+0x333>
 80501c9:	c7 85 ac 7f ff ff 10 	mov    DWORD PTR [ebp-0x8054],0x10
 80501d0:	00 00 00 
 80501d3:	8d 95 b0 7f ff ff    	lea    edx,[ebp-0x8050]
 80501d9:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 80501df:	8d 48 0a             	lea    ecx,[eax+0xa]
 80501e2:	8d 85 ac 7f ff ff    	lea    eax,[ebp-0x8054]
 80501e8:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80501ec:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80501f0:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 80501f7:	00 
 80501f8:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 80501ff:	00 
 8050200:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050204:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8050207:	89 04 24             	mov    DWORD PTR [esp],eax
 805020a:	e8 85 8f ff ff       	call   8049194 <recvfrom@plt>
 805020f:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8050212:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 8050216:	7f 31                	jg     8050249 <relay_udp_forward_over_tcp_right+0xb1>
 8050218:	c7 44 24 10 87 03 00 	mov    DWORD PTR [esp+0x10],0x387
 805021f:	00 
 8050220:	c7 44 24 0c 00 41 05 	mov    DWORD PTR [esp+0xc],0x8054100
 8050227:	08 
 8050228:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 805022f:	08 
 8050230:	c7 44 24 04 24 41 05 	mov    DWORD PTR [esp+0x4],0x8054124
 8050237:	08 
 8050238:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805023f:	e8 20 2e 00 00       	call   8053064 <_logger>
 8050244:	e9 82 02 00 00       	jmp    80504cb <relay_udp_forward_over_tcp_right+0x333>
 8050249:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 805024c:	83 c0 0a             	add    eax,0xa
 805024f:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 8050253:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 805025a:	c7 45 e0 00 00 01 00 	mov    DWORD PTR [ebp-0x20],0x10000
 8050261:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 8050268:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 805026c:	66 c1 e8 08          	shr    ax,0x8
 8050270:	88 85 c2 7f ff ff    	mov    BYTE PTR [ebp-0x803e],al
 8050276:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 805027a:	89 c2                	mov    edx,eax
 805027c:	b8 ff ff ff ff       	mov    eax,0xffffffff
 8050281:	20 d0                	and    al,dl
 8050283:	88 85 c3 7f ff ff    	mov    BYTE PTR [ebp-0x803d],al
 8050289:	c6 85 c4 7f ff ff 00 	mov    BYTE PTR [ebp-0x803c],0x0
 8050290:	c6 85 c5 7f ff ff 01 	mov    BYTE PTR [ebp-0x803b],0x1
 8050297:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 805029d:	8d 50 04             	lea    edx,[eax+0x4]
 80502a0:	8d 85 b0 7f ff ff    	lea    eax,[ebp-0x8050]
 80502a6:	83 c0 04             	add    eax,0x4
 80502a9:	8b 00                	mov    eax,DWORD PTR [eax]
 80502ab:	89 02                	mov    DWORD PTR [edx],eax
 80502ad:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 80502b3:	8d 50 08             	lea    edx,[eax+0x8]
 80502b6:	8d 85 b0 7f ff ff    	lea    eax,[ebp-0x8050]
 80502bc:	83 c0 02             	add    eax,0x2
 80502bf:	0f b7 00             	movzx  eax,WORD PTR [eax]
 80502c2:	66 89 02             	mov    WORD PTR [edx],ax
 80502c5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80502c8:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 80502ce:	85 c0                	test   eax,eax
 80502d0:	74 36                	je     8050308 <relay_udp_forward_over_tcp_right+0x170>
 80502d2:	c7 45 e8 0a 00 00 00 	mov    DWORD PTR [ebp-0x18],0xa
 80502d9:	eb 24                	jmp    80502ff <relay_udp_forward_over_tcp_right+0x167>
 80502db:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 80502de:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80502e1:	0f b6 94 05 c2 7f ff 	movzx  edx,BYTE PTR [ebp+eax*1-0x803e]
 80502e8:	ff 
 80502e9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80502ec:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 80502f2:	30 d0                	xor    al,dl
 80502f4:	88 84 0d c2 7f ff ff 	mov    BYTE PTR [ebp+ecx*1-0x803e],al
 80502fb:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 80502ff:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 8050303:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8050306:	7f d3                	jg     80502db <relay_udp_forward_over_tcp_right+0x143>
 8050308:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805030b:	83 c0 0c             	add    eax,0xc
 805030e:	89 04 24             	mov    DWORD PTR [esp],eax
 8050311:	e8 9e 8d ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8050316:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050319:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 805031f:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8050322:	eb 58                	jmp    805037c <relay_udp_forward_over_tcp_right+0x1e4>
 8050324:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8050327:	83 e8 30             	sub    eax,0x30
 805032a:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805032d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050330:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 8050333:	85 c0                	test   eax,eax
 8050335:	75 39                	jne    8050370 <relay_udp_forward_over_tcp_right+0x1d8>
 8050337:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805033a:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 805033d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050340:	e8 90 01 00 00       	call   80504d5 <udp_conn_check_sendq>
 8050345:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050348:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 805034c:	75 08                	jne    8050356 <relay_udp_forward_over_tcp_right+0x1be>
 805034e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050351:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8050354:	eb 33                	jmp    8050389 <relay_udp_forward_over_tcp_right+0x1f1>
 8050356:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 805035a:	7e 14                	jle    8050370 <relay_udp_forward_over_tcp_right+0x1d8>
 805035c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805035f:	3b 45 e0             	cmp    eax,DWORD PTR [ebp-0x20]
 8050362:	7d 0c                	jge    8050370 <relay_udp_forward_over_tcp_right+0x1d8>
 8050364:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050367:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 805036a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805036d:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8050370:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 8050374:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8050377:	8b 00                	mov    eax,DWORD PTR [eax]
 8050379:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 805037c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805037f:	05 b8 04 00 00       	add    eax,0x4b8
 8050384:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 8050387:	75 9b                	jne    8050324 <relay_udp_forward_over_tcp_right+0x18c>
 8050389:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 805038d:	0f 84 f7 00 00 00    	je     805048a <relay_udp_forward_over_tcp_right+0x2f2>
 8050393:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8050396:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8050399:	0f b7 55 d6          	movzx  edx,WORD PTR [ebp-0x2a]
 805039d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80503a0:	8b 48 0c             	mov    ecx,DWORD PTR [eax+0xc]
 80503a3:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 80503aa:	00 
 80503ab:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80503af:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 80503b5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80503b9:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80503bc:	e8 53 8d ff ff       	call   8049114 <send@plt>
 80503c1:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 80503c4:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 80503c8:	79 2c                	jns    80503f6 <relay_udp_forward_over_tcp_right+0x25e>
 80503ca:	e8 75 89 ff ff       	call   8048d44 <__errno_location@plt>
 80503cf:	8b 00                	mov    eax,DWORD PTR [eax]
 80503d1:	83 f8 0b             	cmp    eax,0xb
 80503d4:	74 0c                	je     80503e2 <relay_udp_forward_over_tcp_right+0x24a>
 80503d6:	e8 69 89 ff ff       	call   8048d44 <__errno_location@plt>
 80503db:	8b 00                	mov    eax,DWORD PTR [eax]
 80503dd:	83 f8 04             	cmp    eax,0x4
 80503e0:	75 09                	jne    80503eb <relay_udp_forward_over_tcp_right+0x253>
 80503e2:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 80503e9:	eb 0b                	jmp    80503f6 <relay_udp_forward_over_tcp_right+0x25e>
 80503eb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80503ee:	89 04 24             	mov    DWORD PTR [esp],eax
 80503f1:	e8 08 f9 ff ff       	call   804fcfe <udp_conn_close>
 80503f6:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 80503fa:	3b 45 d0             	cmp    eax,DWORD PTR [ebp-0x30]
 80503fd:	7e 61                	jle    8050460 <relay_udp_forward_over_tcp_right+0x2c8>
 80503ff:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8050402:	66 29 45 d6          	sub    WORD PTR [ebp-0x2a],ax
 8050406:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 805040a:	89 04 24             	mov    DWORD PTR [esp],eax
 805040d:	e8 92 8c ff ff       	call   80490a4 <malloc@plt>
 8050412:	89 c2                	mov    edx,eax
 8050414:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050417:	89 50 20             	mov    DWORD PTR [eax+0x20],edx
 805041a:	0f b7 4d d6          	movzx  ecx,WORD PTR [ebp-0x2a]
 805041e:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8050421:	8d 95 c2 7f ff ff    	lea    edx,[ebp-0x803e]
 8050427:	01 c2                	add    edx,eax
 8050429:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805042c:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 805042f:	89 c7                	mov    edi,eax
 8050431:	89 d6                	mov    esi,edx
 8050433:	fc                   	cld
 8050434:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 8050436:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050439:	c7 40 1c 00 00 00 00 	mov    DWORD PTR [eax+0x1c],0x0
 8050440:	0f b7 55 d6          	movzx  edx,WORD PTR [ebp-0x2a]
 8050444:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050447:	89 50 18             	mov    DWORD PTR [eax+0x18],edx
 805044a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805044d:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8050450:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 8050457:	00 
 8050458:	89 04 24             	mov    DWORD PTR [esp],eax
 805045b:	e8 52 eb ff ff       	call   804efb2 <poll_event_modify>
 8050460:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050463:	83 c0 30             	add    eax,0x30
 8050466:	89 04 24             	mov    DWORD PTR [esp],eax
 8050469:	e8 3c e1 ff ff       	call   804e5aa <__list_del>
 805046e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050471:	05 b8 04 00 00       	add    eax,0x4b8
 8050476:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8050479:	83 c2 30             	add    edx,0x30
 805047c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050480:	89 14 24             	mov    DWORD PTR [esp],edx
 8050483:	e8 4f dc ff ff       	call   804e0d7 <__list_add_tail>
 8050488:	eb 33                	jmp    80504bd <relay_udp_forward_over_tcp_right+0x325>
 805048a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805048d:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050491:	c7 44 24 10 ce 03 00 	mov    DWORD PTR [esp+0x10],0x3ce
 8050498:	00 
 8050499:	c7 44 24 0c 00 41 05 	mov    DWORD PTR [esp+0xc],0x8054100
 80504a0:	08 
 80504a1:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 80504a8:	08 
 80504a9:	c7 44 24 04 47 41 05 	mov    DWORD PTR [esp+0x4],0x8054147
 80504b0:	08 
 80504b1:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80504b8:	e8 a7 2b 00 00       	call   8053064 <_logger>
 80504bd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80504c0:	83 c0 0c             	add    eax,0xc
 80504c3:	89 04 24             	mov    DWORD PTR [esp],eax
 80504c6:	e8 e9 8a ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80504cb:	81 c4 70 80 00 00    	add    esp,0x8070
 80504d1:	5e                   	pop    esi
 80504d2:	5f                   	pop    edi
 80504d3:	5d                   	pop    ebp
 80504d4:	c3                   	ret

080504d5 <udp_conn_check_sendq>:
 80504d5:	55                   	push   ebp
 80504d6:	89 e5                	mov    ebp,esp
 80504d8:	83 ec 28             	sub    esp,0x28
 80504db:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 80504e2:	8d 45 fc             	lea    eax,[ebp-0x4]
 80504e5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80504e9:	c7 44 24 04 11 54 00 	mov    DWORD PTR [esp+0x4],0x5411
 80504f0:	00 
 80504f1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80504f4:	89 04 24             	mov    DWORD PTR [esp],eax
 80504f7:	e8 58 8a ff ff       	call   8048f54 <ioctl@plt>
 80504fc:	85 c0                	test   eax,eax
 80504fe:	79 35                	jns    8050535 <udp_conn_check_sendq+0x60>
 8050500:	c7 44 24 10 6f 03 00 	mov    DWORD PTR [esp+0x10],0x36f
 8050507:	00 
 8050508:	c7 44 24 0c 65 41 05 	mov    DWORD PTR [esp+0xc],0x8054165
 805050f:	08 
 8050510:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050517:	08 
 8050518:	c7 44 24 04 7c 41 05 	mov    DWORD PTR [esp+0x4],0x805417c
 805051f:	08 
 8050520:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050527:	e8 38 2b 00 00       	call   8053064 <_logger>
 805052c:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8050533:	eb 06                	jmp    805053b <udp_conn_check_sendq+0x66>
 8050535:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8050538:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805053b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805053e:	c9                   	leave
 805053f:	c3                   	ret

08050540 <relay_do_udp_forward_over_tcp>:
 8050540:	55                   	push   ebp
 8050541:	89 e5                	mov    ebp,esp
 8050543:	53                   	push   ebx
 8050544:	83 ec 14             	sub    esp,0x14
 8050547:	c7 44 24 10 d9 03 00 	mov    DWORD PTR [esp+0x10],0x3d9
 805054e:	00 
 805054f:	c7 44 24 0c 9d 41 05 	mov    DWORD PTR [esp+0xc],0x805419d
 8050556:	08 
 8050557:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 805055e:	08 
 805055f:	c7 44 24 04 bb 41 05 	mov    DWORD PTR [esp+0x4],0x80541bb
 8050566:	08 
 8050567:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805056e:	e8 f1 2a 00 00       	call   8053064 <_logger>
 8050573:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8050576:	81 c2 b8 04 00 00    	add    edx,0x4b8
 805057c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805057f:	89 90 b8 04 00 00    	mov    DWORD PTR [eax+0x4b8],edx
 8050585:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8050588:	81 c2 b8 04 00 00    	add    edx,0x4b8
 805058e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050591:	89 90 bc 04 00 00    	mov    DWORD PTR [eax+0x4bc],edx
 8050597:	ba 98 01 05 08       	mov    edx,0x8050198
 805059c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805059f:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 80505a5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80505a8:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 80505ab:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80505af:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80505b2:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80505b6:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80505bd:	00 
 80505be:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 80505c2:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80505c5:	e8 b5 e9 ff ff       	call   804ef7f <poller_add>
 80505ca:	89 c2                	mov    edx,eax
 80505cc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80505cf:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 80505d5:	b8 00 00 00 00       	mov    eax,0x0
 80505da:	83 c4 14             	add    esp,0x14
 80505dd:	5b                   	pop    ebx
 80505de:	5d                   	pop    ebp
 80505df:	c3                   	ret

080505e0 <relay_srv_delconn>:
 80505e0:	55                   	push   ebp
 80505e1:	89 e5                	mov    ebp,esp
 80505e3:	83 ec 38             	sub    esp,0x38
 80505e6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80505e9:	83 c0 7c             	add    eax,0x7c
 80505ec:	89 04 24             	mov    DWORD PTR [esp],eax
 80505ef:	e8 c0 8a ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80505f4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80505f7:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 80505fa:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80505fd:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050600:	89 54 24 1c          	mov    DWORD PTR [esp+0x1c],edx
 8050604:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8050608:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805060b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805060f:	c7 44 24 10 eb 03 00 	mov    DWORD PTR [esp+0x10],0x3eb
 8050616:	00 
 8050617:	c7 44 24 0c d9 41 05 	mov    DWORD PTR [esp+0xc],0x80541d9
 805061e:	08 
 805061f:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050626:	08 
 8050627:	c7 44 24 04 ec 41 05 	mov    DWORD PTR [esp+0x4],0x80541ec
 805062e:	08 
 805062f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050636:	e8 29 2a 00 00       	call   8053064 <_logger>
 805063b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805063e:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050641:	85 c0                	test   eax,eax
 8050643:	0f 8e 13 03 00 00    	jle    805095c <relay_srv_delconn+0x37c>
 8050649:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8050650:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050653:	83 c0 0c             	add    eax,0xc
 8050656:	89 04 24             	mov    DWORD PTR [esp],eax
 8050659:	e8 56 8a ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 805065e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050661:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8050664:	89 04 24             	mov    DWORD PTR [esp],eax
 8050667:	e8 17 eb ff ff       	call   804f183 <poll_event_del>
 805066c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805066f:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050672:	89 04 24             	mov    DWORD PTR [esp],eax
 8050675:	e8 ea 89 ff ff       	call   8049064 <close@plt>
 805067a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805067d:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 8050684:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050687:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 805068a:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805068d:	83 7d ec 05          	cmp    DWORD PTR [ebp-0x14],0x5
 8050691:	0f 87 4c 02 00 00    	ja     80508e3 <relay_srv_delconn+0x303>
 8050697:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 805069a:	8b 04 95 30 42 05 08 	mov    eax,DWORD PTR [edx*4+0x8054230]
 80506a1:	ff e0                	jmp    eax
 80506a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506a6:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 80506ac:	85 c0                	test   eax,eax
 80506ae:	0f 84 2f 02 00 00    	je     80508e3 <relay_srv_delconn+0x303>
 80506b4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506b7:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 80506bd:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80506c0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80506c3:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80506c6:	89 04 24             	mov    DWORD PTR [esp],eax
 80506c9:	e8 96 89 ff ff       	call   8049064 <close@plt>
 80506ce:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80506d1:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 80506d8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506db:	c7 80 9c 04 00 00 00 	mov    DWORD PTR [eax+0x49c],0x0
 80506e2:	00 00 00 
 80506e5:	e9 f9 01 00 00       	jmp    80508e3 <relay_srv_delconn+0x303>
 80506ea:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506ed:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 80506f3:	85 c0                	test   eax,eax
 80506f5:	0f 84 e8 01 00 00    	je     80508e3 <relay_srv_delconn+0x303>
 80506fb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506fe:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050704:	85 c0                	test   eax,eax
 8050706:	74 11                	je     8050719 <relay_srv_delconn+0x139>
 8050708:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805070b:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050711:	89 04 24             	mov    DWORD PTR [esp],eax
 8050714:	e8 6a ea ff ff       	call   804f183 <poll_event_del>
 8050719:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805071c:	8b 90 9c 04 00 00    	mov    edx,DWORD PTR [eax+0x49c]
 8050722:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050725:	8b 00                	mov    eax,DWORD PTR [eax]
 8050727:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 805072b:	89 04 24             	mov    DWORD PTR [esp],eax
 805072e:	e8 a2 d8 ff ff       	call   804dfd5 <relay_srv_listener_put>
 8050733:	e9 ab 01 00 00       	jmp    80508e3 <relay_srv_delconn+0x303>
 8050738:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805073b:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8050741:	85 c0                	test   eax,eax
 8050743:	7e 2f                	jle    8050774 <relay_srv_delconn+0x194>
 8050745:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050748:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 805074e:	85 c0                	test   eax,eax
 8050750:	74 11                	je     8050763 <relay_srv_delconn+0x183>
 8050752:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050755:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 805075b:	89 04 24             	mov    DWORD PTR [esp],eax
 805075e:	e8 20 ea ff ff       	call   804f183 <poll_event_del>
 8050763:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050766:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 805076c:	89 04 24             	mov    DWORD PTR [esp],eax
 805076f:	e8 f0 88 ff ff       	call   8049064 <close@plt>
 8050774:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050777:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 805077d:	85 c0                	test   eax,eax
 805077f:	0f 8e 5e 01 00 00    	jle    80508e3 <relay_srv_delconn+0x303>
 8050785:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050788:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 805078e:	85 c0                	test   eax,eax
 8050790:	74 11                	je     80507a3 <relay_srv_delconn+0x1c3>
 8050792:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050795:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 805079b:	89 04 24             	mov    DWORD PTR [esp],eax
 805079e:	e8 e0 e9 ff ff       	call   804f183 <poll_event_del>
 80507a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507a6:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 80507ac:	89 04 24             	mov    DWORD PTR [esp],eax
 80507af:	e8 b0 88 ff ff       	call   8049064 <close@plt>
 80507b4:	e9 2a 01 00 00       	jmp    80508e3 <relay_srv_delconn+0x303>
 80507b9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507bc:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 80507c2:	85 c0                	test   eax,eax
 80507c4:	0f 8e 19 01 00 00    	jle    80508e3 <relay_srv_delconn+0x303>
 80507ca:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507cd:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 80507d3:	85 c0                	test   eax,eax
 80507d5:	74 11                	je     80507e8 <relay_srv_delconn+0x208>
 80507d7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507da:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 80507e0:	89 04 24             	mov    DWORD PTR [esp],eax
 80507e3:	e8 9b e9 ff ff       	call   804f183 <poll_event_del>
 80507e8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507eb:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 80507f1:	89 04 24             	mov    DWORD PTR [esp],eax
 80507f4:	e8 6b 88 ff ff       	call   8049064 <close@plt>
 80507f9:	e9 e5 00 00 00       	jmp    80508e3 <relay_srv_delconn+0x303>
 80507fe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050801:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8050807:	85 c0                	test   eax,eax
 8050809:	7e 2f                	jle    805083a <relay_srv_delconn+0x25a>
 805080b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805080e:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050814:	85 c0                	test   eax,eax
 8050816:	74 11                	je     8050829 <relay_srv_delconn+0x249>
 8050818:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805081b:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050821:	89 04 24             	mov    DWORD PTR [esp],eax
 8050824:	e8 5a e9 ff ff       	call   804f183 <poll_event_del>
 8050829:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805082c:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8050832:	89 04 24             	mov    DWORD PTR [esp],eax
 8050835:	e8 2a 88 ff ff       	call   8049064 <close@plt>
 805083a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805083d:	05 b8 04 00 00       	add    eax,0x4b8
 8050842:	89 04 24             	mov    DWORD PTR [esp],eax
 8050845:	e8 7a d8 ff ff       	call   804e0c4 <__list_empty>
 805084a:	85 c0                	test   eax,eax
 805084c:	0f 85 91 00 00 00    	jne    80508e3 <relay_srv_delconn+0x303>
 8050852:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050855:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 805085b:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805085e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050861:	8b 00                	mov    eax,DWORD PTR [eax]
 8050863:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050866:	eb 6e                	jmp    80508d6 <relay_srv_delconn+0x2f6>
 8050868:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805086b:	83 e8 30             	sub    eax,0x30
 805086e:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8050871:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8050874:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8050877:	89 04 24             	mov    DWORD PTR [esp],eax
 805087a:	e8 04 e9 ff ff       	call   804f183 <poll_event_del>
 805087f:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8050882:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050885:	89 04 24             	mov    DWORD PTR [esp],eax
 8050888:	e8 d7 87 ff ff       	call   8049064 <close@plt>
 805088d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8050890:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050893:	85 c0                	test   eax,eax
 8050895:	74 0e                	je     80508a5 <relay_srv_delconn+0x2c5>
 8050897:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805089a:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 805089d:	89 04 24             	mov    DWORD PTR [esp],eax
 80508a0:	e8 7f 86 ff ff       	call   8048f24 <free@plt>
 80508a5:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80508a8:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80508ab:	85 c0                	test   eax,eax
 80508ad:	74 0e                	je     80508bd <relay_srv_delconn+0x2dd>
 80508af:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80508b2:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80508b5:	89 04 24             	mov    DWORD PTR [esp],eax
 80508b8:	e8 67 86 ff ff       	call   8048f24 <free@plt>
 80508bd:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80508c0:	89 04 24             	mov    DWORD PTR [esp],eax
 80508c3:	e8 5c 86 ff ff       	call   8048f24 <free@plt>
 80508c8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80508cb:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80508ce:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80508d1:	8b 00                	mov    eax,DWORD PTR [eax]
 80508d3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80508d6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80508d9:	05 b8 04 00 00       	add    eax,0x4b8
 80508de:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 80508e1:	75 85                	jne    8050868 <relay_srv_delconn+0x288>
 80508e3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80508e6:	83 c0 0c             	add    eax,0xc
 80508e9:	89 04 24             	mov    DWORD PTR [esp],eax
 80508ec:	e8 c3 86 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80508f1:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80508f5:	74 3c                	je     8050933 <relay_srv_delconn+0x353>
 80508f7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80508fa:	83 c0 0c             	add    eax,0xc
 80508fd:	89 04 24             	mov    DWORD PTR [esp],eax
 8050900:	e8 af 87 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8050905:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050908:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 805090b:	89 04 24             	mov    DWORD PTR [esp],eax
 805090e:	e8 70 e8 ff ff       	call   804f183 <poll_event_del>
 8050913:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050916:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805091a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805091d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050920:	e8 01 dc ff ff       	call   804e526 <relay_srv_conn_put>
 8050925:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050928:	83 c0 0c             	add    eax,0xc
 805092b:	89 04 24             	mov    DWORD PTR [esp],eax
 805092e:	e8 81 86 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8050933:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050936:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 805093c:	8d 50 ff             	lea    edx,[eax-0x1]
 805093f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050942:	89 90 94 00 00 00    	mov    DWORD PTR [eax+0x94],edx
 8050948:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805094b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805094f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050952:	89 04 24             	mov    DWORD PTR [esp],eax
 8050955:	e8 cc db ff ff       	call   804e526 <relay_srv_conn_put>
 805095a:	eb 1b                	jmp    8050977 <relay_srv_delconn+0x397>
 805095c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805095f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050963:	c7 44 24 04 10 42 05 	mov    DWORD PTR [esp+0x4],0x8054210
 805096a:	08 
 805096b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8050972:	e8 ed 26 00 00       	call   8053064 <_logger>
 8050977:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805097a:	83 c0 7c             	add    eax,0x7c
 805097d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050980:	e8 2f 86 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8050985:	b8 00 00 00 00       	mov    eax,0x0
 805098a:	c9                   	leave
 805098b:	c3                   	ret

0805098c <relay_srv_accept_conn>:
 805098c:	55                   	push   ebp
 805098d:	89 e5                	mov    ebp,esp
 805098f:	53                   	push   ebx
 8050990:	83 ec 44             	sub    esp,0x44
 8050993:	c7 45 dc 10 00 00 00 	mov    DWORD PTR [ebp-0x24],0x10
 805099a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805099d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80509a0:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80509a3:	8d 55 e0             	lea    edx,[ebp-0x20]
 80509a6:	8d 45 dc             	lea    eax,[ebp-0x24]
 80509a9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80509ad:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80509b1:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80509b4:	89 04 24             	mov    DWORD PTR [esp],eax
 80509b7:	e8 88 85 ff ff       	call   8048f44 <accept@plt>
 80509bc:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80509bf:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 80509c3:	79 22                	jns    80509e7 <relay_srv_accept_conn+0x5b>
 80509c5:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 80509cb:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80509ce:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80509d2:	c7 44 24 04 60 42 05 	mov    DWORD PTR [esp+0x4],0x8054260
 80509d9:	08 
 80509da:	89 14 24             	mov    DWORD PTR [esp],edx
 80509dd:	e8 a2 86 ff ff       	call   8049084 <fprintf@plt>
 80509e2:	e9 46 01 00 00       	jmp    8050b2d <relay_srv_accept_conn+0x1a1>
 80509e7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80509ea:	89 04 24             	mov    DWORD PTR [esp],eax
 80509ed:	e8 f6 b1 ff ff       	call   804bbe8 <set_tcp_options>
 80509f2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80509f5:	89 04 24             	mov    DWORD PTR [esp],eax
 80509f8:	e8 e7 26 00 00       	call   80530e4 <setnonblock>
 80509fd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a00:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a03:	e8 d6 db ff ff       	call   804e5de <relay_srv_conn_get>
 8050a08:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050a0b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050a0e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050a12:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050a15:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050a19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a1c:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a1f:	e8 bc d4 ff ff       	call   804dee0 <relay_srv_init_conn>
 8050a24:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a27:	83 c0 7c             	add    eax,0x7c
 8050a2a:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a2d:	e8 82 86 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8050a32:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050a35:	83 c0 0c             	add    eax,0xc
 8050a38:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a3b:	e8 74 86 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8050a40:	ba 8b b8 04 08       	mov    edx,0x804b88b
 8050a45:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050a48:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 8050a4b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a4e:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 8050a51:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050a55:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050a58:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050a5c:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8050a63:	00 
 8050a64:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050a68:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8050a6b:	e8 0f e5 ff ff       	call   804ef7f <poller_add>
 8050a70:	89 c2                	mov    edx,eax
 8050a72:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050a75:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 8050a78:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050a7b:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a7e:	e8 16 c3 ff ff       	call   804cd99 <relay_init>
 8050a83:	0f b7 45 e2          	movzx  eax,WORD PTR [ebp-0x1e]
 8050a87:	0f b7 c0             	movzx  eax,ax
 8050a8a:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a8d:	e8 42 85 ff ff       	call   8048fd4 <ntohs@plt>
 8050a92:	0f b7 d8             	movzx  ebx,ax
 8050a95:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050a98:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a9b:	e8 24 83 ff ff       	call   8048dc4 <inet_ntoa@plt>
 8050aa0:	89 5c 24 20          	mov    DWORD PTR [esp+0x20],ebx
 8050aa4:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 8050aa8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050aab:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8050aaf:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050ab2:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050ab6:	c7 44 24 10 62 04 00 	mov    DWORD PTR [esp+0x10],0x462
 8050abd:	00 
 8050abe:	c7 44 24 0c 48 42 05 	mov    DWORD PTR [esp+0xc],0x8054248
 8050ac5:	08 
 8050ac6:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050acd:	08 
 8050ace:	c7 44 24 04 88 42 05 	mov    DWORD PTR [esp+0x4],0x8054288
 8050ad5:	08 
 8050ad6:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050add:	e8 82 25 00 00       	call   8053064 <_logger>
 8050ae2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ae5:	05 98 00 00 00       	add    eax,0x98
 8050aea:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8050aed:	83 c2 04             	add    edx,0x4
 8050af0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050af4:	89 14 24             	mov    DWORD PTR [esp],edx
 8050af7:	e8 37 00 00 00       	call   8050b33 <__list_add>
 8050afc:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050aff:	83 c0 0c             	add    eax,0xc
 8050b02:	89 04 24             	mov    DWORD PTR [esp],eax
 8050b05:	e8 aa 84 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8050b0a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b0d:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 8050b13:	8d 50 01             	lea    edx,[eax+0x1]
 8050b16:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b19:	89 90 94 00 00 00    	mov    DWORD PTR [eax+0x94],edx
 8050b1f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b22:	83 c0 7c             	add    eax,0x7c
 8050b25:	89 04 24             	mov    DWORD PTR [esp],eax
 8050b28:	e8 87 84 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8050b2d:	83 c4 44             	add    esp,0x44
 8050b30:	5b                   	pop    ebx
 8050b31:	5d                   	pop    ebp
 8050b32:	c3                   	ret

08050b33 <__list_add>:
 8050b33:	55                   	push   ebp
 8050b34:	89 e5                	mov    ebp,esp
 8050b36:	83 ec 0c             	sub    esp,0xc
 8050b39:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050b3c:	8b 00                	mov    eax,DWORD PTR [eax]
 8050b3e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050b42:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050b45:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050b49:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b4c:	89 04 24             	mov    DWORD PTR [esp],eax
 8050b4f:	e8 a7 d5 ff ff       	call   804e0fb <__list_insert>
 8050b54:	c9                   	leave
 8050b55:	c3                   	ret

08050b56 <relay_srv_channel_forward>:
 8050b56:	55                   	push   ebp
 8050b57:	89 e5                	mov    ebp,esp
 8050b59:	53                   	push   ebx
 8050b5a:	81 ec 64 80 00 00    	sub    esp,0x8064
 8050b60:	c7 85 c8 7f ff ff 10 	mov    DWORD PTR [ebp-0x8038],0x10
 8050b67:	00 00 00 
 8050b6a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050b6d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050b70:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8050b73:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050b76:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050b79:	83 e0 04             	and    eax,0x4
 8050b7c:	85 c0                	test   eax,eax
 8050b7e:	0f 85 4f 02 00 00    	jne    8050dd3 <relay_srv_channel_forward+0x27d>
 8050b84:	8d 95 cc 7f ff ff    	lea    edx,[ebp-0x8034]
 8050b8a:	8d 85 c8 7f ff ff    	lea    eax,[ebp-0x8038]
 8050b90:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050b94:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050b98:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050b9f:	00 
 8050ba0:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 8050ba7:	00 
 8050ba8:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 8050bae:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050bb2:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050bb5:	89 04 24             	mov    DWORD PTR [esp],eax
 8050bb8:	e8 d7 85 ff ff       	call   8049194 <recvfrom@plt>
 8050bbd:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8050bc0:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8050bc4:	7f 41                	jg     8050c07 <relay_srv_channel_forward+0xb1>
 8050bc6:	c7 44 24 18 7b 04 00 	mov    DWORD PTR [esp+0x18],0x47b
 8050bcd:	00 
 8050bce:	c7 44 24 14 ee 3c 05 	mov    DWORD PTR [esp+0x14],0x8053cee
 8050bd5:	08 
 8050bd6:	c7 44 24 10 7b 04 00 	mov    DWORD PTR [esp+0x10],0x47b
 8050bdd:	00 
 8050bde:	c7 44 24 0c be 42 05 	mov    DWORD PTR [esp+0xc],0x80542be
 8050be5:	08 
 8050be6:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050bed:	08 
 8050bee:	c7 44 24 04 d8 42 05 	mov    DWORD PTR [esp+0x4],0x80542d8
 8050bf5:	08 
 8050bf6:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050bfd:	e8 62 24 00 00       	call   8053064 <_logger>
 8050c02:	e9 cc 01 00 00       	jmp    8050dd3 <relay_srv_channel_forward+0x27d>
 8050c07:	83 7d ec 09          	cmp    DWORD PTR [ebp-0x14],0x9
 8050c0b:	7f 41                	jg     8050c4e <relay_srv_channel_forward+0xf8>
 8050c0d:	c7 44 24 18 80 04 00 	mov    DWORD PTR [esp+0x18],0x480
 8050c14:	00 
 8050c15:	c7 44 24 14 ee 3c 05 	mov    DWORD PTR [esp+0x14],0x8053cee
 8050c1c:	08 
 8050c1d:	c7 44 24 10 80 04 00 	mov    DWORD PTR [esp+0x10],0x480
 8050c24:	00 
 8050c25:	c7 44 24 0c be 42 05 	mov    DWORD PTR [esp+0xc],0x80542be
 8050c2c:	08 
 8050c2d:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050c34:	08 
 8050c35:	c7 44 24 04 d8 42 05 	mov    DWORD PTR [esp+0x4],0x80542d8
 8050c3c:	08 
 8050c3d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050c44:	e8 1b 24 00 00       	call   8053064 <_logger>
 8050c49:	e9 85 01 00 00       	jmp    8050dd3 <relay_srv_channel_forward+0x27d>
 8050c4e:	8d 95 c2 7f ff ff    	lea    edx,[ebp-0x803e]
 8050c54:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 8050c5a:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050c5d:	66 89 02             	mov    WORD PTR [edx],ax
 8050c60:	8d 95 c4 7f ff ff    	lea    edx,[ebp-0x803c]
 8050c66:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 8050c6c:	8b 00                	mov    eax,DWORD PTR [eax]
 8050c6e:	89 02                	mov    DWORD PTR [edx],eax
 8050c70:	0f b7 85 c2 7f ff ff 	movzx  eax,WORD PTR [ebp-0x803e]
 8050c77:	0f b7 d0             	movzx  edx,ax
 8050c7a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c7d:	8b 84 90 14 01 00 00 	mov    eax,DWORD PTR [eax+edx*4+0x114]
 8050c84:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050c87:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8050c8b:	74 1e                	je     8050cab <relay_srv_channel_forward+0x155>
 8050c8d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050c90:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 8050c96:	8b 85 c4 7f ff ff    	mov    eax,DWORD PTR [ebp-0x803c]
 8050c9c:	39 c2                	cmp    edx,eax
 8050c9e:	75 0b                	jne    8050cab <relay_srv_channel_forward+0x155>
 8050ca0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050ca3:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050ca6:	83 f8 04             	cmp    eax,0x4
 8050ca9:	74 41                	je     8050cec <relay_srv_channel_forward+0x196>
 8050cab:	c7 44 24 18 96 04 00 	mov    DWORD PTR [esp+0x18],0x496
 8050cb2:	00 
 8050cb3:	c7 44 24 14 ee 3c 05 	mov    DWORD PTR [esp+0x14],0x8053cee
 8050cba:	08 
 8050cbb:	c7 44 24 10 96 04 00 	mov    DWORD PTR [esp+0x10],0x496
 8050cc2:	00 
 8050cc3:	c7 44 24 0c be 42 05 	mov    DWORD PTR [esp+0xc],0x80542be
 8050cca:	08 
 8050ccb:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050cd2:	08 
 8050cd3:	c7 44 24 04 fc 42 05 	mov    DWORD PTR [esp+0x4],0x80542fc
 8050cda:	08 
 8050cdb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050ce2:	e8 7d 23 00 00       	call   8053064 <_logger>
 8050ce7:	e9 e7 00 00 00       	jmp    8050dd3 <relay_srv_channel_forward+0x27d>
 8050cec:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 8050cef:	81 c1 6c 04 00 00    	add    ecx,0x46c
 8050cf5:	8d 95 cc 7f ff ff    	lea    edx,[ebp-0x8034]
 8050cfb:	8b 02                	mov    eax,DWORD PTR [edx]
 8050cfd:	89 01                	mov    DWORD PTR [ecx],eax
 8050cff:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 8050d02:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 8050d05:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 8050d08:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 8050d0b:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 8050d0e:	89 41 0c             	mov    DWORD PTR [ecx+0xc],eax
 8050d11:	83 6d ec 0a          	sub    DWORD PTR [ebp-0x14],0xa
 8050d15:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050d18:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050d1e:	85 c0                	test   eax,eax
 8050d20:	74 3b                	je     8050d5d <relay_srv_channel_forward+0x207>
 8050d22:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 8050d28:	83 c0 0a             	add    eax,0xa
 8050d2b:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050d2e:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8050d35:	eb 1e                	jmp    8050d55 <relay_srv_channel_forward+0x1ff>
 8050d37:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050d3a:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 8050d3d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050d40:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050d46:	30 c2                	xor    dl,al
 8050d48:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050d4b:	88 10                	mov    BYTE PTR [eax],dl
 8050d4d:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 8050d51:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8050d55:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050d58:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 8050d5b:	7c da                	jl     8050d37 <relay_srv_channel_forward+0x1e1>
 8050d5d:	66 c7 85 cc 7f ff ff 	mov    WORD PTR [ebp-0x8034],0x2
 8050d64:	02 00 
 8050d66:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 8050d6c:	8d 48 04             	lea    ecx,[eax+0x4]
 8050d6f:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 8050d75:	8d 50 04             	lea    edx,[eax+0x4]
 8050d78:	8b 01                	mov    eax,DWORD PTR [ecx]
 8050d7a:	89 02                	mov    DWORD PTR [edx],eax
 8050d7c:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 8050d82:	8d 48 08             	lea    ecx,[eax+0x8]
 8050d85:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 8050d8b:	8d 50 02             	lea    edx,[eax+0x2]
 8050d8e:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 8050d91:	66 89 02             	mov    WORD PTR [edx],ax
 8050d94:	8d 95 cc 7f ff ff    	lea    edx,[ebp-0x8034]
 8050d9a:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 8050d9d:	8d 85 de 7f ff ff    	lea    eax,[ebp-0x8022]
 8050da3:	8d 58 0a             	lea    ebx,[eax+0xa]
 8050da6:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050da9:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8050daf:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 8050db6:	00 
 8050db7:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050dbb:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050dc2:	00 
 8050dc3:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8050dc7:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 8050dcb:	89 04 24             	mov    DWORD PTR [esp],eax
 8050dce:	e8 91 80 ff ff       	call   8048e64 <sendto@plt>
 8050dd3:	81 c4 64 80 00 00    	add    esp,0x8064
 8050dd9:	5b                   	pop    ebx
 8050dda:	5d                   	pop    ebp
 8050ddb:	c3                   	ret

08050ddc <udp_conn_set_sock_options>:
 8050ddc:	55                   	push   ebp
 8050ddd:	89 e5                	mov    ebp,esp
 8050ddf:	83 ec 28             	sub    esp,0x28
 8050de2:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 8050de9:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 8050df0:	00 
 8050df1:	8d 45 fc             	lea    eax,[ebp-0x4]
 8050df4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050df8:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8050dff:	00 
 8050e00:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 8050e07:	00 
 8050e08:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e0b:	89 04 24             	mov    DWORD PTR [esp],eax
 8050e0e:	e8 21 83 ff ff       	call   8049134 <setsockopt@plt>
 8050e13:	85 c0                	test   eax,eax
 8050e15:	79 2c                	jns    8050e43 <udp_conn_set_sock_options+0x67>
 8050e17:	c7 44 24 10 b7 04 00 	mov    DWORD PTR [esp+0x10],0x4b7
 8050e1e:	00 
 8050e1f:	c7 44 24 0c 23 43 05 	mov    DWORD PTR [esp+0xc],0x8054323
 8050e26:	08 
 8050e27:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050e2e:	08 
 8050e2f:	c7 44 24 04 40 43 05 	mov    DWORD PTR [esp+0x4],0x8054340
 8050e36:	08 
 8050e37:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050e3e:	e8 21 22 00 00       	call   8053064 <_logger>
 8050e43:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 8050e4a:	00 
 8050e4b:	8d 45 fc             	lea    eax,[ebp-0x4]
 8050e4e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050e52:	c7 44 24 08 0c 00 00 	mov    DWORD PTR [esp+0x8],0xc
 8050e59:	00 
 8050e5a:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 8050e61:	00 
 8050e62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e65:	89 04 24             	mov    DWORD PTR [esp],eax
 8050e68:	e8 c7 82 ff ff       	call   8049134 <setsockopt@plt>
 8050e6d:	85 c0                	test   eax,eax
 8050e6f:	79 2c                	jns    8050e9d <udp_conn_set_sock_options+0xc1>
 8050e71:	c7 44 24 10 bb 04 00 	mov    DWORD PTR [esp+0x10],0x4bb
 8050e78:	00 
 8050e79:	c7 44 24 0c 23 43 05 	mov    DWORD PTR [esp+0xc],0x8054323
 8050e80:	08 
 8050e81:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050e88:	08 
 8050e89:	c7 44 24 04 70 43 05 	mov    DWORD PTR [esp+0x4],0x8054370
 8050e90:	08 
 8050e91:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050e98:	e8 c7 21 00 00       	call   8053064 <_logger>
 8050e9d:	c9                   	leave
 8050e9e:	c3                   	ret

08050e9f <relay_udp_conn_establish>:
 8050e9f:	55                   	push   ebp
 8050ea0:	89 e5                	mov    ebp,esp
 8050ea2:	53                   	push   ebx
 8050ea3:	83 ec 34             	sub    esp,0x34
 8050ea6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050ea9:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050eac:	83 e0 04             	and    eax,0x4
 8050eaf:	85 c0                	test   eax,eax
 8050eb1:	0f 85 47 02 00 00    	jne    80510fe <relay_udp_conn_establish+0x25f>
 8050eb7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050eba:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 8050ebd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ec0:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050ec3:	89 d1                	mov    ecx,edx
 8050ec5:	29 c1                	sub    ecx,eax
 8050ec7:	89 c8                	mov    eax,ecx
 8050ec9:	89 c1                	mov    ecx,eax
 8050ecb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ece:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8050ed1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ed4:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050ed7:	01 c2                	add    edx,eax
 8050ed9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050edc:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050edf:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050ee6:	00 
 8050ee7:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8050eeb:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8050eef:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ef2:	e8 2d 7f ff ff       	call   8048e24 <recv@plt>
 8050ef7:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8050efa:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8050efe:	7f 25                	jg     8050f25 <relay_udp_conn_establish+0x86>
 8050f00:	e8 3f 7e ff ff       	call   8048d44 <__errno_location@plt>
 8050f05:	8b 00                	mov    eax,DWORD PTR [eax]
 8050f07:	83 f8 0b             	cmp    eax,0xb
 8050f0a:	0f 84 15 02 00 00    	je     8051125 <relay_udp_conn_establish+0x286>
 8050f10:	e8 2f 7e ff ff       	call   8048d44 <__errno_location@plt>
 8050f15:	8b 00                	mov    eax,DWORD PTR [eax]
 8050f17:	83 f8 04             	cmp    eax,0x4
 8050f1a:	0f 85 de 01 00 00    	jne    80510fe <relay_udp_conn_establish+0x25f>
 8050f20:	e9 00 02 00 00       	jmp    8051125 <relay_udp_conn_establish+0x286>
 8050f25:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f28:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050f2b:	89 c2                	mov    edx,eax
 8050f2d:	03 55 f4             	add    edx,DWORD PTR [ebp-0xc]
 8050f30:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f33:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8050f36:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f39:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8050f3c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f3f:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8050f42:	39 c2                	cmp    edx,eax
 8050f44:	0f 85 db 01 00 00    	jne    8051125 <relay_udp_conn_establish+0x286>
 8050f4a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f4d:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050f50:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8050f53:	3c db                	cmp    al,0xdb
 8050f55:	75 10                	jne    8050f67 <relay_udp_conn_establish+0xc8>
 8050f57:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f5a:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050f5d:	83 c0 01             	add    eax,0x1
 8050f60:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8050f63:	84 c0                	test   al,al
 8050f65:	74 31                	je     8050f98 <relay_udp_conn_establish+0xf9>
 8050f67:	c7 44 24 10 e1 04 00 	mov    DWORD PTR [esp+0x10],0x4e1
 8050f6e:	00 
 8050f6f:	c7 44 24 0c a1 43 05 	mov    DWORD PTR [esp+0xc],0x80543a1
 8050f76:	08 
 8050f77:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8050f7e:	08 
 8050f7f:	c7 44 24 04 bc 43 05 	mov    DWORD PTR [esp+0x4],0x80543bc
 8050f86:	08 
 8050f87:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050f8e:	e8 d1 20 00 00       	call   8053064 <_logger>
 8050f93:	e9 66 01 00 00       	jmp    80510fe <relay_udp_conn_establish+0x25f>
 8050f98:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f9b:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050f9e:	83 c0 02             	add    eax,0x2
 8050fa1:	8d 55 f0             	lea    edx,[ebp-0x10]
 8050fa4:	8b 00                	mov    eax,DWORD PTR [eax]
 8050fa6:	89 02                	mov    DWORD PTR [edx],eax
 8050fa8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050fab:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050fae:	83 c0 02             	add    eax,0x2
 8050fb1:	8d 55 ee             	lea    edx,[ebp-0x12]
 8050fb4:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050fb7:	66 89 02             	mov    WORD PTR [edx],ax
 8050fba:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050fbd:	8b 10                	mov    edx,DWORD PTR [eax]
 8050fbf:	0f b7 45 ee          	movzx  eax,WORD PTR [ebp-0x12]
 8050fc3:	0f b7 c0             	movzx  eax,ax
 8050fc6:	8b 84 82 14 01 00 00 	mov    eax,DWORD PTR [edx+eax*4+0x114]
 8050fcd:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050fd0:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8050fd4:	74 1b                	je     8050ff1 <relay_udp_conn_establish+0x152>
 8050fd6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050fd9:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 8050fdf:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050fe2:	39 c2                	cmp    edx,eax
 8050fe4:	75 0b                	jne    8050ff1 <relay_udp_conn_establish+0x152>
 8050fe6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050fe9:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050fec:	83 f8 05             	cmp    eax,0x5
 8050fef:	74 31                	je     8051022 <relay_udp_conn_establish+0x183>
 8050ff1:	c7 44 24 10 e8 04 00 	mov    DWORD PTR [esp+0x10],0x4e8
 8050ff8:	00 
 8050ff9:	c7 44 24 0c a1 43 05 	mov    DWORD PTR [esp+0xc],0x80543a1
 8051000:	08 
 8051001:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8051008:	08 
 8051009:	c7 44 24 04 f8 43 05 	mov    DWORD PTR [esp+0x4],0x80543f8
 8051010:	08 
 8051011:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051018:	e8 47 20 00 00       	call   8053064 <_logger>
 805101d:	e9 dc 00 00 00       	jmp    80510fe <relay_udp_conn_establish+0x25f>
 8051022:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051025:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051028:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 805102b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805102e:	c7 40 2c 00 00 00 00 	mov    DWORD PTR [eax+0x2c],0x0
 8051035:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051038:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
 805103f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051042:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8051045:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051048:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 805104b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805104e:	83 c0 0c             	add    eax,0xc
 8051051:	89 04 24             	mov    DWORD PTR [esp],eax
 8051054:	e8 5b 80 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051059:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805105c:	05 b8 04 00 00       	add    eax,0x4b8
 8051061:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051064:	83 c2 30             	add    edx,0x30
 8051067:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805106b:	89 14 24             	mov    DWORD PTR [esp],edx
 805106e:	e8 c0 fa ff ff       	call   8050b33 <__list_add>
 8051073:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051076:	83 c0 0c             	add    eax,0xc
 8051079:	89 04 24             	mov    DWORD PTR [esp],eax
 805107c:	e8 33 7f ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051081:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051084:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051087:	89 04 24             	mov    DWORD PTR [esp],eax
 805108a:	e8 f4 e0 ff ff       	call   804f183 <poll_event_del>
 805108f:	ba 60 fd 04 08       	mov    edx,0x804fd60
 8051094:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051097:	8b 48 0c             	mov    ecx,DWORD PTR [eax+0xc]
 805109a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805109d:	8b 00                	mov    eax,DWORD PTR [eax]
 805109f:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 80510a2:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80510a6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80510a9:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80510ad:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80510b4:	00 
 80510b5:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 80510b9:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80510bc:	e8 be de ff ff       	call   804ef7f <poller_add>
 80510c1:	89 c2                	mov    edx,eax
 80510c3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80510c6:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 80510c9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80510cc:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80510d0:	c7 44 24 10 f9 04 00 	mov    DWORD PTR [esp+0x10],0x4f9
 80510d7:	00 
 80510d8:	c7 44 24 0c a1 43 05 	mov    DWORD PTR [esp+0xc],0x80543a1
 80510df:	08 
 80510e0:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 80510e7:	08 
 80510e8:	c7 44 24 04 38 44 05 	mov    DWORD PTR [esp+0x4],0x8054438
 80510ef:	08 
 80510f0:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80510f7:	e8 68 1f 00 00       	call   8053064 <_logger>
 80510fc:	eb 27                	jmp    8051125 <relay_udp_conn_establish+0x286>
 80510fe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051101:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051104:	89 04 24             	mov    DWORD PTR [esp],eax
 8051107:	e8 77 e0 ff ff       	call   804f183 <poll_event_del>
 805110c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805110f:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8051112:	89 04 24             	mov    DWORD PTR [esp],eax
 8051115:	e8 4a 7f ff ff       	call   8049064 <close@plt>
 805111a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805111d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051120:	e8 ff 7d ff ff       	call   8048f24 <free@plt>
 8051125:	83 c4 34             	add    esp,0x34
 8051128:	5b                   	pop    ebx
 8051129:	5d                   	pop    ebp
 805112a:	c3                   	ret

0805112b <relay_udp_conn_accept>:
 805112b:	55                   	push   ebp
 805112c:	89 e5                	mov    ebp,esp
 805112e:	57                   	push   edi
 805112f:	53                   	push   ebx
 8051130:	83 ec 40             	sub    esp,0x40
 8051133:	c7 45 d8 10 00 00 00 	mov    DWORD PTR [ebp-0x28],0x10
 805113a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805113d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051140:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8051143:	8d 55 dc             	lea    edx,[ebp-0x24]
 8051146:	8d 45 d8             	lea    eax,[ebp-0x28]
 8051149:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805114d:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8051151:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051154:	89 04 24             	mov    DWORD PTR [esp],eax
 8051157:	e8 e8 7d ff ff       	call   8048f44 <accept@plt>
 805115c:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 805115f:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8051163:	79 22                	jns    8051187 <relay_udp_conn_accept+0x5c>
 8051165:	8b 15 e4 5a 05 08    	mov    edx,DWORD PTR ds:0x8055ae4
 805116b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805116e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051172:	c7 44 24 04 90 44 05 	mov    DWORD PTR [esp+0x4],0x8054490
 8051179:	08 
 805117a:	89 14 24             	mov    DWORD PTR [esp],edx
 805117d:	e8 02 7f ff ff       	call   8049084 <fprintf@plt>
 8051182:	e9 ef 00 00 00       	jmp    8051276 <relay_udp_conn_accept+0x14b>
 8051187:	0f b7 45 de          	movzx  eax,WORD PTR [ebp-0x22]
 805118b:	0f b7 c0             	movzx  eax,ax
 805118e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051191:	e8 3e 7e ff ff       	call   8048fd4 <ntohs@plt>
 8051196:	0f b7 d8             	movzx  ebx,ax
 8051199:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805119c:	89 04 24             	mov    DWORD PTR [esp],eax
 805119f:	e8 20 7c ff ff       	call   8048dc4 <inet_ntoa@plt>
 80511a4:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 80511a8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80511ac:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80511af:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80511b3:	c7 44 24 10 10 05 00 	mov    DWORD PTR [esp+0x10],0x510
 80511ba:	00 
 80511bb:	c7 44 24 0c 7a 44 05 	mov    DWORD PTR [esp+0xc],0x805447a
 80511c2:	08 
 80511c3:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 80511ca:	08 
 80511cb:	c7 44 24 04 c4 44 05 	mov    DWORD PTR [esp+0x4],0x80544c4
 80511d2:	08 
 80511d3:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80511da:	e8 85 1e 00 00       	call   8053064 <_logger>
 80511df:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80511e2:	89 04 24             	mov    DWORD PTR [esp],eax
 80511e5:	e8 fe a9 ff ff       	call   804bbe8 <set_tcp_options>
 80511ea:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80511ed:	89 04 24             	mov    DWORD PTR [esp],eax
 80511f0:	e8 e7 fb ff ff       	call   8050ddc <udp_conn_set_sock_options>
 80511f5:	c7 04 24 38 00 00 00 	mov    DWORD PTR [esp],0x38
 80511fc:	e8 a3 7e ff ff       	call   80490a4 <malloc@plt>
 8051201:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051204:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051207:	89 c7                	mov    edi,eax
 8051209:	fc                   	cld
 805120a:	ba 00 00 00 00       	mov    edx,0x0
 805120f:	b8 0e 00 00 00       	mov    eax,0xe
 8051214:	89 c1                	mov    ecx,eax
 8051216:	89 d0                	mov    eax,edx
 8051218:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 805121a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805121d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051220:	89 02                	mov    DWORD PTR [edx],eax
 8051222:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051225:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051228:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 805122b:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805122e:	83 c2 10             	add    edx,0x10
 8051231:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051234:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 8051237:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805123a:	c7 40 24 06 00 00 00 	mov    DWORD PTR [eax+0x24],0x6
 8051241:	ba 9f 0e 05 08       	mov    edx,0x8050e9f
 8051246:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051249:	8b 48 78             	mov    ecx,DWORD PTR [eax+0x78]
 805124c:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051250:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051253:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051257:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 805125e:	00 
 805125f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051262:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051266:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8051269:	e8 11 dd ff ff       	call   804ef7f <poller_add>
 805126e:	89 c2                	mov    edx,eax
 8051270:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051273:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 8051276:	83 c4 40             	add    esp,0x40
 8051279:	5b                   	pop    ebx
 805127a:	5f                   	pop    edi
 805127b:	5d                   	pop    ebp
 805127c:	c3                   	ret

0805127d <relay_srv_create>:
 805127d:	55                   	push   ebp
 805127e:	89 e5                	mov    ebp,esp
 8051280:	53                   	push   ebx
 8051281:	83 ec 64             	sub    esp,0x64
 8051284:	c7 45 c0 01 00 00 00 	mov    DWORD PTR [ebp-0x40],0x1
 805128b:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8051292:	e9 56 01 00 00       	jmp    80513ed <relay_srv_create+0x170>
 8051297:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805129a:	c1 e0 04             	shl    eax,0x4
 805129d:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 80512a0:	0f b7 00             	movzx  eax,WORD PTR [eax]
 80512a3:	66 85 c0             	test   ax,ax
 80512a6:	75 10                	jne    80512b8 <relay_srv_create+0x3b>
 80512a8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80512ab:	c7 44 85 c4 ff ff ff 	mov    DWORD PTR [ebp+eax*4-0x3c],0xffffffff
 80512b2:	ff 
 80512b3:	e9 3f 01 00 00       	jmp    80513f7 <relay_srv_create+0x17a>
 80512b8:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 80512bf:	00 
 80512c0:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80512c7:	00 
 80512c8:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 80512cf:	e8 90 7c ff ff       	call   8048f64 <socket@plt>
 80512d4:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80512d7:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 80512db:	79 0c                	jns    80512e9 <relay_srv_create+0x6c>
 80512dd:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80512e4:	e9 9a 06 00 00       	jmp    8051983 <relay_srv_create+0x706>
 80512e9:	8d 45 c0             	lea    eax,[ebp-0x40]
 80512ec:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 80512f3:	00 
 80512f4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80512f8:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 80512ff:	00 
 8051300:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8051307:	00 
 8051308:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805130b:	89 04 24             	mov    DWORD PTR [esp],eax
 805130e:	e8 21 7e ff ff       	call   8049134 <setsockopt@plt>
 8051313:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051316:	89 04 24             	mov    DWORD PTR [esp],eax
 8051319:	e8 c6 1d 00 00       	call   80530e4 <setnonblock>
 805131e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051321:	c1 e0 04             	shl    eax,0x4
 8051324:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8051327:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 805132e:	00 
 805132f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051333:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051336:	89 04 24             	mov    DWORD PTR [esp],eax
 8051339:	e8 f6 7c ff ff       	call   8049034 <bind@plt>
 805133e:	85 c0                	test   eax,eax
 8051340:	79 6f                	jns    80513b1 <relay_srv_create+0x134>
 8051342:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051345:	c1 e0 04             	shl    eax,0x4
 8051348:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 805134b:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 805134f:	0f b7 d8             	movzx  ebx,ax
 8051352:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051355:	c1 e0 04             	shl    eax,0x4
 8051358:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 805135b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805135e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051361:	e8 5e 7a ff ff       	call   8048dc4 <inet_ntoa@plt>
 8051366:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 805136a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805136e:	c7 44 24 10 4a 05 00 	mov    DWORD PTR [esp+0x10],0x54a
 8051375:	00 
 8051376:	c7 44 24 0c fe 44 05 	mov    DWORD PTR [esp+0xc],0x80544fe
 805137d:	08 
 805137e:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8051385:	08 
 8051386:	c7 44 24 04 10 45 05 	mov    DWORD PTR [esp+0x4],0x8054510
 805138d:	08 
 805138e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051395:	e8 ca 1c 00 00       	call   8053064 <_logger>
 805139a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805139d:	89 04 24             	mov    DWORD PTR [esp],eax
 80513a0:	e8 bf 7c ff ff       	call   8049064 <close@plt>
 80513a5:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80513ac:	e9 d2 05 00 00       	jmp    8051983 <relay_srv_create+0x706>
 80513b1:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 80513b8:	00 
 80513b9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80513bc:	89 04 24             	mov    DWORD PTR [esp],eax
 80513bf:	e8 b0 7a ff ff       	call   8048e74 <listen@plt>
 80513c4:	85 c0                	test   eax,eax
 80513c6:	79 17                	jns    80513df <relay_srv_create+0x162>
 80513c8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80513cb:	89 04 24             	mov    DWORD PTR [esp],eax
 80513ce:	e8 91 7c ff ff       	call   8049064 <close@plt>
 80513d3:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80513da:	e9 a4 05 00 00       	jmp    8051983 <relay_srv_create+0x706>
 80513df:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 80513e2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80513e5:	89 44 95 c4          	mov    DWORD PTR [ebp+edx*4-0x3c],eax
 80513e9:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80513ed:	83 7d f0 03          	cmp    DWORD PTR [ebp-0x10],0x3
 80513f1:	0f 8e a0 fe ff ff    	jle    8051297 <relay_srv_create+0x1a>
 80513f7:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80513fb:	75 0c                	jne    8051409 <relay_srv_create+0x18c>
 80513fd:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8051404:	e9 7a 05 00 00       	jmp    8051983 <relay_srv_create+0x706>
 8051409:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 8051410:	00 
 8051411:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 8051418:	00 
 8051419:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 8051420:	e8 3f 7b ff ff       	call   8048f64 <socket@plt>
 8051425:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8051428:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 805142c:	79 0c                	jns    805143a <relay_srv_create+0x1bd>
 805142e:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8051435:	e9 49 05 00 00       	jmp    8051983 <relay_srv_create+0x706>
 805143a:	66 c7 45 d4 02 00    	mov    WORD PTR [ebp-0x2c],0x2
 8051440:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8051447:	e8 08 7d ff ff       	call   8049154 <htonl@plt>
 805144c:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 805144f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051452:	0f b7 c0             	movzx  eax,ax
 8051455:	89 04 24             	mov    DWORD PTR [esp],eax
 8051458:	e8 87 7a ff ff       	call   8048ee4 <htons@plt>
 805145d:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 8051461:	8d 45 d4             	lea    eax,[ebp-0x2c]
 8051464:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 805146b:	00 
 805146c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051470:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8051473:	89 04 24             	mov    DWORD PTR [esp],eax
 8051476:	e8 b9 7b ff ff       	call   8049034 <bind@plt>
 805147b:	85 c0                	test   eax,eax
 805147d:	79 4a                	jns    80514c9 <relay_srv_create+0x24c>
 805147f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051482:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8051486:	c7 44 24 10 61 05 00 	mov    DWORD PTR [esp+0x10],0x561
 805148d:	00 
 805148e:	c7 44 24 0c fe 44 05 	mov    DWORD PTR [esp+0xc],0x80544fe
 8051495:	08 
 8051496:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 805149d:	08 
 805149e:	c7 44 24 04 3c 45 05 	mov    DWORD PTR [esp+0x4],0x805453c
 80514a5:	08 
 80514a6:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80514ad:	e8 b2 1b 00 00       	call   8053064 <_logger>
 80514b2:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80514b5:	89 04 24             	mov    DWORD PTR [esp],eax
 80514b8:	e8 a7 7b ff ff       	call   8049064 <close@plt>
 80514bd:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80514c4:	e9 ba 04 00 00       	jmp    8051983 <relay_srv_create+0x706>
 80514c9:	66 c7 45 d4 02 00    	mov    WORD PTR [ebp-0x2c],0x2
 80514cf:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80514d6:	e8 79 7c ff ff       	call   8049154 <htonl@plt>
 80514db:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 80514de:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80514e1:	0f b7 c0             	movzx  eax,ax
 80514e4:	89 04 24             	mov    DWORD PTR [esp],eax
 80514e7:	e8 f8 79 ff ff       	call   8048ee4 <htons@plt>
 80514ec:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 80514f0:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 80514f7:	00 
 80514f8:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80514ff:	00 
 8051500:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 8051507:	e8 58 7a ff ff       	call   8048f64 <socket@plt>
 805150c:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805150f:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8051513:	79 0c                	jns    8051521 <relay_srv_create+0x2a4>
 8051515:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 805151c:	e9 62 04 00 00       	jmp    8051983 <relay_srv_create+0x706>
 8051521:	8d 45 c0             	lea    eax,[ebp-0x40]
 8051524:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 805152b:	00 
 805152c:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051530:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 8051537:	00 
 8051538:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 805153f:	00 
 8051540:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051543:	89 04 24             	mov    DWORD PTR [esp],eax
 8051546:	e8 e9 7b ff ff       	call   8049134 <setsockopt@plt>
 805154b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805154e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051551:	e8 8e 1b 00 00       	call   80530e4 <setnonblock>
 8051556:	8d 45 d4             	lea    eax,[ebp-0x2c]
 8051559:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 8051560:	00 
 8051561:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051565:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051568:	89 04 24             	mov    DWORD PTR [esp],eax
 805156b:	e8 c4 7a ff ff       	call   8049034 <bind@plt>
 8051570:	85 c0                	test   eax,eax
 8051572:	79 4a                	jns    80515be <relay_srv_create+0x341>
 8051574:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051577:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805157b:	c7 44 24 10 73 05 00 	mov    DWORD PTR [esp+0x10],0x573
 8051582:	00 
 8051583:	c7 44 24 0c fe 44 05 	mov    DWORD PTR [esp+0xc],0x80544fe
 805158a:	08 
 805158b:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8051592:	08 
 8051593:	c7 44 24 04 3c 45 05 	mov    DWORD PTR [esp+0x4],0x805453c
 805159a:	08 
 805159b:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80515a2:	e8 bd 1a 00 00       	call   8053064 <_logger>
 80515a7:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80515aa:	89 04 24             	mov    DWORD PTR [esp],eax
 80515ad:	e8 b2 7a ff ff       	call   8049064 <close@plt>
 80515b2:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80515b9:	e9 c5 03 00 00       	jmp    8051983 <relay_srv_create+0x706>
 80515be:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 80515c5:	00 
 80515c6:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80515c9:	89 04 24             	mov    DWORD PTR [esp],eax
 80515cc:	e8 a3 78 ff ff       	call   8048e74 <listen@plt>
 80515d1:	85 c0                	test   eax,eax
 80515d3:	79 17                	jns    80515ec <relay_srv_create+0x36f>
 80515d5:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80515d8:	89 04 24             	mov    DWORD PTR [esp],eax
 80515db:	e8 84 7a ff ff       	call   8049064 <close@plt>
 80515e0:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80515e7:	e9 97 03 00 00       	jmp    8051983 <relay_srv_create+0x706>
 80515ec:	c7 04 24 14 01 04 00 	mov    DWORD PTR [esp],0x40114
 80515f3:	e8 ac 7a ff ff       	call   80490a4 <malloc@plt>
 80515f8:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 80515fb:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80515fe:	89 c2                	mov    edx,eax
 8051600:	b8 14 01 04 00       	mov    eax,0x40114
 8051605:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051609:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051610:	00 
 8051611:	89 14 24             	mov    DWORD PTR [esp],edx
 8051614:	e8 9b 78 ff ff       	call   8048eb4 <memset@plt>
 8051619:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805161c:	05 c0 00 00 00       	add    eax,0xc0
 8051621:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051628:	00 
 8051629:	89 04 24             	mov    DWORD PTR [esp],eax
 805162c:	e8 23 7a ff ff       	call   8049054 <pthread_mutex_init@plt>
 8051631:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051634:	05 a0 00 00 00       	add    eax,0xa0
 8051639:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051640:	00 
 8051641:	89 04 24             	mov    DWORD PTR [esp],eax
 8051644:	e8 0b 7a ff ff       	call   8049054 <pthread_mutex_init@plt>
 8051649:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805164c:	83 c0 7c             	add    eax,0x7c
 805164f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051656:	00 
 8051657:	89 04 24             	mov    DWORD PTR [esp],eax
 805165a:	e8 f5 79 ff ff       	call   8049054 <pthread_mutex_init@plt>
 805165f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051662:	05 fc 00 00 00       	add    eax,0xfc
 8051667:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805166e:	00 
 805166f:	89 04 24             	mov    DWORD PTR [esp],eax
 8051672:	e8 dd 79 ff ff       	call   8049054 <pthread_mutex_init@plt>
 8051677:	83 7d 18 00          	cmp    DWORD PTR [ebp+0x18],0x0
 805167b:	7f 09                	jg     8051686 <relay_srv_create+0x409>
 805167d:	c7 45 18 01 00 00 00 	mov    DWORD PTR [ebp+0x18],0x1
 8051684:	eb 0d                	jmp    8051693 <relay_srv_create+0x416>
 8051686:	83 7d 18 20          	cmp    DWORD PTR [ebp+0x18],0x20
 805168a:	7e 07                	jle    8051693 <relay_srv_create+0x416>
 805168c:	c7 45 18 20 00 00 00 	mov    DWORD PTR [ebp+0x18],0x20
 8051693:	c7 04 24 62 45 05 08 	mov    DWORD PTR [esp],0x8054562
 805169a:	e8 95 77 ff ff       	call   8048e34 <getenv@plt>
 805169f:	85 c0                	test   eax,eax
 80516a1:	74 0c                	je     80516af <relay_srv_create+0x432>
 80516a3:	c7 04 24 62 45 05 08 	mov    DWORD PTR [esp],0x8054562
 80516aa:	e8 85 77 ff ff       	call   8048e34 <getenv@plt>
 80516af:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80516b2:	8b 40 78             	mov    eax,DWORD PTR [eax+0x78]
 80516b5:	85 c0                	test   eax,eax
 80516b7:	74 2c                	je     80516e5 <relay_srv_create+0x468>
 80516b9:	c7 44 24 10 8c 05 00 	mov    DWORD PTR [esp+0x10],0x58c
 80516c0:	00 
 80516c1:	c7 44 24 0c fe 44 05 	mov    DWORD PTR [esp+0xc],0x80544fe
 80516c8:	08 
 80516c9:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 80516d0:	08 
 80516d1:	c7 44 24 04 78 45 05 	mov    DWORD PTR [esp+0x4],0x8054578
 80516d8:	08 
 80516d9:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80516e0:	e8 7f 19 00 00       	call   8053064 <_logger>
 80516e5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80516e8:	8b 40 78             	mov    eax,DWORD PTR [eax+0x78]
 80516eb:	85 c0                	test   eax,eax
 80516ed:	75 46                	jne    8051735 <relay_srv_create+0x4b8>
 80516ef:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80516f2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80516f6:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80516f9:	89 04 24             	mov    DWORD PTR [esp],eax
 80516fc:	e8 db 16 00 00       	call   8052ddc <poll_poller_create>
 8051701:	89 c2                	mov    edx,eax
 8051703:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051706:	89 50 78             	mov    DWORD PTR [eax+0x78],edx
 8051709:	c7 44 24 10 91 05 00 	mov    DWORD PTR [esp+0x10],0x591
 8051710:	00 
 8051711:	c7 44 24 0c fe 44 05 	mov    DWORD PTR [esp+0xc],0x80544fe
 8051718:	08 
 8051719:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8051720:	08 
 8051721:	c7 44 24 04 9c 45 05 	mov    DWORD PTR [esp+0x4],0x805459c
 8051728:	08 
 8051729:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051730:	e8 2f 19 00 00       	call   8053064 <_logger>
 8051735:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 805173c:	e9 9d 00 00 00       	jmp    80517de <relay_srv_create+0x561>
 8051741:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051744:	8b 44 85 c4          	mov    eax,DWORD PTR [ebp+eax*4-0x3c]
 8051748:	85 c0                	test   eax,eax
 805174a:	79 12                	jns    805175e <relay_srv_create+0x4e1>
 805174c:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 805174f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051752:	c7 04 90 ff ff ff ff 	mov    DWORD PTR [eax+edx*4],0xffffffff
 8051759:	e9 8a 00 00 00       	jmp    80517e8 <relay_srv_create+0x56b>
 805175e:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 8051761:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051764:	8b 54 85 c4          	mov    edx,DWORD PTR [ebp+eax*4-0x3c]
 8051768:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805176b:	89 14 88             	mov    DWORD PTR [eax+ecx*4],edx
 805176e:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8051771:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051774:	8b 04 90             	mov    eax,DWORD PTR [eax+edx*4]
 8051777:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805177b:	c7 44 24 10 a0 05 00 	mov    DWORD PTR [esp+0x10],0x5a0
 8051782:	00 
 8051783:	c7 44 24 0c fe 44 05 	mov    DWORD PTR [esp+0xc],0x80544fe
 805178a:	08 
 805178b:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 8051792:	08 
 8051793:	c7 44 24 04 c0 45 05 	mov    DWORD PTR [esp+0x4],0x80545c0
 805179a:	08 
 805179b:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80517a2:	e8 bd 18 00 00       	call   8053064 <_logger>
 80517a7:	b9 8c 09 05 08       	mov    ecx,0x805098c
 80517ac:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 80517af:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517b2:	8b 14 90             	mov    edx,DWORD PTR [eax+edx*4]
 80517b5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517b8:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 80517bb:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 80517bf:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517c2:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80517c6:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80517cd:	00 
 80517ce:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80517d2:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80517d5:	e8 a5 d7 ff ff       	call   804ef7f <poller_add>
 80517da:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80517de:	83 7d f0 03          	cmp    DWORD PTR [ebp-0x10],0x3
 80517e2:	0f 8e 59 ff ff ff    	jle    8051741 <relay_srv_create+0x4c4>
 80517e8:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80517eb:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80517ee:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 80517f1:	ba 56 0b 05 08       	mov    edx,0x8050b56
 80517f6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517f9:	8b 48 10             	mov    ecx,DWORD PTR [eax+0x10]
 80517fc:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517ff:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 8051802:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051806:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051809:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805180d:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051814:	00 
 8051815:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8051819:	89 1c 24             	mov    DWORD PTR [esp],ebx
 805181c:	e8 5e d7 ff ff       	call   804ef7f <poller_add>
 8051821:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8051824:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051827:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 805182a:	ba 2b 11 05 08       	mov    edx,0x805112b
 805182f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051832:	8b 48 14             	mov    ecx,DWORD PTR [eax+0x14]
 8051835:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051838:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805183b:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 805183f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051842:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051846:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 805184d:	00 
 805184e:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8051852:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8051855:	e8 25 d7 ff ff       	call   804ef7f <poller_add>
 805185a:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805185d:	81 c2 98 00 00 00    	add    edx,0x98
 8051863:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051866:	89 90 98 00 00 00    	mov    DWORD PTR [eax+0x98],edx
 805186c:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805186f:	81 c2 98 00 00 00    	add    edx,0x98
 8051875:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051878:	89 90 9c 00 00 00    	mov    DWORD PTR [eax+0x9c],edx
 805187e:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8051881:	81 c2 b8 00 00 00    	add    edx,0xb8
 8051887:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805188a:	89 90 b8 00 00 00    	mov    DWORD PTR [eax+0xb8],edx
 8051890:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8051893:	81 c2 b8 00 00 00    	add    edx,0xb8
 8051899:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805189c:	89 90 bc 00 00 00    	mov    DWORD PTR [eax+0xbc],edx
 80518a2:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80518a5:	81 c2 d8 00 00 00    	add    edx,0xd8
 80518ab:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80518ae:	89 90 d8 00 00 00    	mov    DWORD PTR [eax+0xd8],edx
 80518b4:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80518b7:	81 c2 d8 00 00 00    	add    edx,0xd8
 80518bd:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80518c0:	89 90 dc 00 00 00    	mov    DWORD PTR [eax+0xdc],edx
 80518c6:	81 7d 14 87 13 00 00 	cmp    DWORD PTR [ebp+0x14],0x1387
 80518cd:	7f 07                	jg     80518d6 <relay_srv_create+0x659>
 80518cf:	c7 45 14 88 13 00 00 	mov    DWORD PTR [ebp+0x14],0x1388
 80518d6:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80518dd:	e9 83 00 00 00       	jmp    8051965 <relay_srv_create+0x6e8>
 80518e2:	c7 04 24 c0 04 00 00 	mov    DWORD PTR [esp],0x4c0
 80518e9:	e8 b6 77 ff ff       	call   80490a4 <malloc@plt>
 80518ee:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80518f1:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80518f4:	89 c2                	mov    edx,eax
 80518f6:	b8 c0 04 00 00       	mov    eax,0x4c0
 80518fb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80518ff:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051906:	00 
 8051907:	89 14 24             	mov    DWORD PTR [esp],edx
 805190a:	e8 a5 75 ff ff       	call   8048eb4 <memset@plt>
 805190f:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8051912:	83 c2 04             	add    edx,0x4
 8051915:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051918:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 805191b:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 805191e:	83 c2 04             	add    edx,0x4
 8051921:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051924:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 8051927:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805192a:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 8051931:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051934:	05 b8 00 00 00       	add    eax,0xb8
 8051939:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 805193c:	83 c2 04             	add    edx,0x4
 805193f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051943:	89 14 24             	mov    DWORD PTR [esp],edx
 8051946:	e8 8c c7 ff ff       	call   804e0d7 <__list_add_tail>
 805194b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805194e:	83 c0 0c             	add    eax,0xc
 8051951:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051958:	00 
 8051959:	89 04 24             	mov    DWORD PTR [esp],eax
 805195c:	e8 f3 76 ff ff       	call   8049054 <pthread_mutex_init@plt>
 8051961:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 8051965:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8051968:	01 c0                	add    eax,eax
 805196a:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 805196d:	0f 8f 6f ff ff ff    	jg     80518e2 <relay_srv_create+0x665>
 8051973:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051976:	c7 40 20 58 02 00 00 	mov    DWORD PTR [eax+0x20],0x258
 805197d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051980:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 8051983:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 8051986:	83 c4 64             	add    esp,0x64
 8051989:	5b                   	pop    ebx
 805198a:	5d                   	pop    ebp
 805198b:	c3                   	ret

0805198c <relay_srv_house_keeping>:
 805198c:	55                   	push   ebp
 805198d:	89 e5                	mov    ebp,esp
 805198f:	83 ec 28             	sub    esp,0x28
 8051992:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8051999:	e8 f6 76 ff ff       	call   8049094 <time@plt>
 805199e:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80519a1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80519a4:	05 c0 00 00 00       	add    eax,0xc0
 80519a9:	89 04 24             	mov    DWORD PTR [esp],eax
 80519ac:	e8 03 77 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80519b1:	eb 71                	jmp    8051a24 <relay_srv_house_keeping+0x98>
 80519b3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80519b6:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [eax+0xd8]
 80519bc:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80519bf:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80519c2:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80519c5:	3b 45 f8             	cmp    eax,DWORD PTR [ebp-0x8]
 80519c8:	7f 72                	jg     8051a3c <relay_srv_house_keeping+0xb0>
 80519ca:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80519cd:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80519d0:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80519d4:	c7 44 24 10 01 06 00 	mov    DWORD PTR [esp+0x10],0x601
 80519db:	00 
 80519dc:	c7 44 24 0c ed 45 05 	mov    DWORD PTR [esp+0xc],0x80545ed
 80519e3:	08 
 80519e4:	c7 44 24 08 ee 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cee
 80519eb:	08 
 80519ec:	c7 44 24 04 08 46 05 	mov    DWORD PTR [esp+0x4],0x8054608
 80519f3:	08 
 80519f4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80519fb:	e8 64 16 00 00       	call   8053064 <_logger>
 8051a00:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051a03:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a06:	e8 9f cb ff ff       	call   804e5aa <__list_del>
 8051a0b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051a0e:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051a11:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a14:	e8 4b 76 ff ff       	call   8049064 <close@plt>
 8051a19:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051a1c:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a1f:	e8 00 75 ff ff       	call   8048f24 <free@plt>
 8051a24:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a27:	05 d8 00 00 00       	add    eax,0xd8
 8051a2c:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a2f:	e8 90 c6 ff ff       	call   804e0c4 <__list_empty>
 8051a34:	85 c0                	test   eax,eax
 8051a36:	0f 84 77 ff ff ff    	je     80519b3 <relay_srv_house_keeping+0x27>
 8051a3c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a3f:	05 c0 00 00 00       	add    eax,0xc0
 8051a44:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a47:	e8 68 75 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051a4c:	c9                   	leave
 8051a4d:	c3                   	ret

08051a4e <relay_srv_getpasswd>:
 8051a4e:	55                   	push   ebp
 8051a4f:	89 e5                	mov    ebp,esp
 8051a51:	83 ec 28             	sub    esp,0x28
 8051a54:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051a5b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a5e:	05 e0 00 00 00       	add    eax,0xe0
 8051a63:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a66:	e8 49 76 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051a6b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a6e:	8b 80 f8 00 00 00    	mov    eax,DWORD PTR [eax+0xf8]
 8051a74:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051a77:	eb 37                	jmp    8051ab0 <relay_srv_getpasswd+0x62>
 8051a79:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051a7c:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8051a7f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051a82:	8b 48 24             	mov    ecx,DWORD PTR [eax+0x24]
 8051a85:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8051a88:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051a8c:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051a8f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051a93:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051a96:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051a9a:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8051a9d:	ff d2                	call   edx
 8051a9f:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051aa2:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8051aa6:	75 0e                	jne    8051ab6 <relay_srv_getpasswd+0x68>
 8051aa8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051aab:	8b 00                	mov    eax,DWORD PTR [eax]
 8051aad:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051ab0:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8051ab4:	75 c3                	jne    8051a79 <relay_srv_getpasswd+0x2b>
 8051ab6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ab9:	05 e0 00 00 00       	add    eax,0xe0
 8051abe:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ac1:	e8 ee 74 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051ac6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051ac9:	c9                   	leave
 8051aca:	c3                   	ret
 8051acb:	90                   	nop

08051acc <poll_thread_add>:
 8051acc:	55                   	push   ebp
 8051acd:	89 e5                	mov    ebp,esp
 8051acf:	83 ec 18             	sub    esp,0x18
 8051ad2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ad5:	83 c0 34             	add    eax,0x34
 8051ad8:	89 04 24             	mov    DWORD PTR [esp],eax
 8051adb:	e8 d4 75 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051ae0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051ae3:	83 c0 20             	add    eax,0x20
 8051ae6:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ae9:	e8 c6 75 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051aee:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8051af1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051af4:	89 42 38             	mov    DWORD PTR [edx+0x38],eax
 8051af7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051afa:	c7 40 40 ff ff ff ff 	mov    DWORD PTR [eax+0x40],0xffffffff
 8051b01:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b04:	83 c0 50             	add    eax,0x50
 8051b07:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051b0b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051b0e:	83 c0 18             	add    eax,0x18
 8051b11:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b14:	e8 8a 00 00 00       	call   8051ba3 <__list_add>
 8051b19:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051b1c:	83 c0 20             	add    eax,0x20
 8051b1f:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b22:	e8 8d 74 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051b27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b2a:	83 40 4c 01          	add    DWORD PTR [eax+0x4c],0x1
 8051b2e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b31:	83 c0 34             	add    eax,0x34
 8051b34:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b37:	e8 78 74 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051b3c:	e8 83 76 ff ff       	call   80491c4 <pthread_self@plt>
 8051b41:	89 c2                	mov    edx,eax
 8051b43:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b46:	3b 50 0c             	cmp    edx,DWORD PTR [eax+0xc]
 8051b49:	74 51                	je     8051b9c <poll_thread_add+0xd0>
 8051b4b:	c6 45 ff 01          	mov    BYTE PTR [ebp-0x1],0x1
 8051b4f:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051b56:	00 
 8051b57:	8d 45 ff             	lea    eax,[ebp-0x1]
 8051b5a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051b5e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b61:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051b64:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b67:	e8 e8 72 ff ff       	call   8048e54 <write@plt>
 8051b6c:	85 c0                	test   eax,eax
 8051b6e:	79 2c                	jns    8051b9c <poll_thread_add+0xd0>
 8051b70:	c7 44 24 10 69 00 00 	mov    DWORD PTR [esp+0x10],0x69
 8051b77:	00 
 8051b78:	c7 44 24 0c 30 46 05 	mov    DWORD PTR [esp+0xc],0x8054630
 8051b7f:	08 
 8051b80:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 8051b87:	08 
 8051b88:	c7 44 24 04 50 46 05 	mov    DWORD PTR [esp+0x4],0x8054650
 8051b8f:	08 
 8051b90:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051b97:	e8 c8 14 00 00       	call   8053064 <_logger>
 8051b9c:	b8 00 00 00 00       	mov    eax,0x0
 8051ba1:	c9                   	leave
 8051ba2:	c3                   	ret

08051ba3 <__list_add>:
 8051ba3:	55                   	push   ebp
 8051ba4:	89 e5                	mov    ebp,esp
 8051ba6:	83 ec 18             	sub    esp,0x18
 8051ba9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051bac:	8b 00                	mov    eax,DWORD PTR [eax]
 8051bae:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051bb2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051bb5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051bb9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051bbc:	89 04 24             	mov    DWORD PTR [esp],eax
 8051bbf:	e8 02 00 00 00       	call   8051bc6 <__list_insert>
 8051bc4:	c9                   	leave
 8051bc5:	c3                   	ret

08051bc6 <__list_insert>:
 8051bc6:	55                   	push   ebp
 8051bc7:	89 e5                	mov    ebp,esp
 8051bc9:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8051bcc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051bcf:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051bd2:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051bd5:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051bd8:	89 02                	mov    DWORD PTR [edx],eax
 8051bda:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051bdd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051be0:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051be3:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8051be6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051be9:	89 02                	mov    DWORD PTR [edx],eax
 8051beb:	5d                   	pop    ebp
 8051bec:	c3                   	ret

08051bed <poll_poller_get_thread>:
 8051bed:	55                   	push   ebp
 8051bee:	89 e5                	mov    ebp,esp
 8051bf0:	83 ec 14             	sub    esp,0x14
 8051bf3:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8051bfa:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051bfd:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8051c00:	83 7d ec 01          	cmp    DWORD PTR [ebp-0x14],0x1
 8051c04:	74 08                	je     8051c0e <poll_poller_get_thread+0x21>
 8051c06:	83 7d ec 03          	cmp    DWORD PTR [ebp-0x14],0x3
 8051c0a:	74 0d                	je     8051c19 <poll_poller_get_thread+0x2c>
 8051c0c:	eb 16                	jmp    8051c24 <poll_poller_get_thread+0x37>
 8051c0e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c11:	83 c0 04             	add    eax,0x4
 8051c14:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051c17:	eb 14                	jmp    8051c2d <poll_poller_get_thread+0x40>
 8051c19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c1c:	83 c0 14             	add    eax,0x14
 8051c1f:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051c22:	eb 09                	jmp    8051c2d <poll_poller_get_thread+0x40>
 8051c24:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c27:	83 c0 0c             	add    eax,0xc
 8051c2a:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051c2d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051c30:	8b 00                	mov    eax,DWORD PTR [eax]
 8051c32:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051c35:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051c38:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8051c3b:	74 45                	je     8051c82 <poll_poller_get_thread+0x95>
 8051c3d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051c40:	83 e8 10             	sub    eax,0x10
 8051c43:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8051c46:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051c4a:	75 08                	jne    8051c54 <poll_poller_get_thread+0x67>
 8051c4c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051c4f:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051c52:	eb 24                	jmp    8051c78 <poll_poller_get_thread+0x8b>
 8051c54:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8051c57:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051c5a:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8051c5d:	8b 4a 1c             	mov    ecx,DWORD PTR [edx+0x1c]
 8051c60:	01 c1                	add    ecx,eax
 8051c62:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051c65:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051c68:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8051c6b:	03 42 1c             	add    eax,DWORD PTR [edx+0x1c]
 8051c6e:	39 c1                	cmp    ecx,eax
 8051c70:	7d 06                	jge    8051c78 <poll_poller_get_thread+0x8b>
 8051c72:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051c75:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051c78:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051c7b:	8b 00                	mov    eax,DWORD PTR [eax]
 8051c7d:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051c80:	eb b3                	jmp    8051c35 <poll_poller_get_thread+0x48>
 8051c82:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051c85:	c9                   	leave
 8051c86:	c3                   	ret

08051c87 <poll_poller_get_event>:
 8051c87:	55                   	push   ebp
 8051c88:	89 e5                	mov    ebp,esp
 8051c8a:	83 ec 08             	sub    esp,0x8
 8051c8d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c90:	83 c0 1c             	add    eax,0x1c
 8051c93:	89 04 24             	mov    DWORD PTR [esp],eax
 8051c96:	e8 19 74 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051c9b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c9e:	83 c0 34             	add    eax,0x34
 8051ca1:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ca4:	e8 82 00 00 00       	call   8051d2b <__list_empty>
 8051ca9:	85 c0                	test   eax,eax
 8051cab:	74 09                	je     8051cb6 <poll_poller_get_event+0x2f>
 8051cad:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051cb4:	eb 1a                	jmp    8051cd0 <poll_poller_get_event+0x49>
 8051cb6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cb9:	8b 40 34             	mov    eax,DWORD PTR [eax+0x34]
 8051cbc:	83 e8 18             	sub    eax,0x18
 8051cbf:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051cc2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cc5:	8b 40 34             	mov    eax,DWORD PTR [eax+0x34]
 8051cc8:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ccb:	e8 13 00 00 00       	call   8051ce3 <__list_del>
 8051cd0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cd3:	83 c0 1c             	add    eax,0x1c
 8051cd6:	89 04 24             	mov    DWORD PTR [esp],eax
 8051cd9:	e8 d6 72 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051cde:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051ce1:	c9                   	leave
 8051ce2:	c3                   	ret

08051ce3 <__list_del>:
 8051ce3:	55                   	push   ebp
 8051ce4:	89 e5                	mov    ebp,esp
 8051ce6:	83 ec 08             	sub    esp,0x8
 8051ce9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cec:	8b 00                	mov    eax,DWORD PTR [eax]
 8051cee:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051cf2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cf5:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051cf8:	89 04 24             	mov    DWORD PTR [esp],eax
 8051cfb:	e8 15 00 00 00       	call   8051d15 <__list_jion>
 8051d00:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051d03:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d06:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 8051d0d:	c7 02 00 00 00 00    	mov    DWORD PTR [edx],0x0
 8051d13:	c9                   	leave
 8051d14:	c3                   	ret

08051d15 <__list_jion>:
 8051d15:	55                   	push   ebp
 8051d16:	89 e5                	mov    ebp,esp
 8051d18:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8051d1b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d1e:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051d21:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051d24:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d27:	89 02                	mov    DWORD PTR [edx],eax
 8051d29:	5d                   	pop    ebp
 8051d2a:	c3                   	ret

08051d2b <__list_empty>:
 8051d2b:	55                   	push   ebp
 8051d2c:	89 e5                	mov    ebp,esp
 8051d2e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d31:	8b 00                	mov    eax,DWORD PTR [eax]
 8051d33:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8051d36:	0f 94 c0             	sete   al
 8051d39:	0f b6 c0             	movzx  eax,al
 8051d3c:	5d                   	pop    ebp
 8051d3d:	c3                   	ret

08051d3e <poll_poller_put_event>:
 8051d3e:	55                   	push   ebp
 8051d3f:	89 e5                	mov    ebp,esp
 8051d41:	83 ec 08             	sub    esp,0x8
 8051d44:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d47:	83 c0 1c             	add    eax,0x1c
 8051d4a:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d4d:	e8 62 73 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051d52:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d55:	83 c0 20             	add    eax,0x20
 8051d58:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d5b:	e8 54 73 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051d60:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d63:	c7 40 38 00 00 00 00 	mov    DWORD PTR [eax+0x38],0x0
 8051d6a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d6d:	c7 40 48 01 00 00 00 	mov    DWORD PTR [eax+0x48],0x1
 8051d74:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d77:	c7 40 50 00 00 00 00 	mov    DWORD PTR [eax+0x50],0x0
 8051d7e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d81:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 8051d88:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d8b:	c7 40 3c 00 00 00 00 	mov    DWORD PTR [eax+0x3c],0x0
 8051d92:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d95:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 8051d9c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d9f:	c7 40 14 00 00 00 00 	mov    DWORD PTR [eax+0x14],0x0
 8051da6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051da9:	c7 40 10 00 00 00 00 	mov    DWORD PTR [eax+0x10],0x0
 8051db0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051db3:	83 c0 34             	add    eax,0x34
 8051db6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051dba:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051dbd:	83 c0 18             	add    eax,0x18
 8051dc0:	89 04 24             	mov    DWORD PTR [esp],eax
 8051dc3:	e8 db fd ff ff       	call   8051ba3 <__list_add>
 8051dc8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051dcb:	83 c0 20             	add    eax,0x20
 8051dce:	89 04 24             	mov    DWORD PTR [esp],eax
 8051dd1:	e8 de 71 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051dd6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051dd9:	83 c0 1c             	add    eax,0x1c
 8051ddc:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ddf:	e8 d0 71 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051de4:	c9                   	leave
 8051de5:	c3                   	ret

08051de6 <poller_move_event>:
 8051de6:	55                   	push   ebp
 8051de7:	89 e5                	mov    ebp,esp
 8051de9:	83 ec 18             	sub    esp,0x18
 8051dec:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051def:	8b 40 50             	mov    eax,DWORD PTR [eax+0x50]
 8051df2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051df6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051df9:	89 04 24             	mov    DWORD PTR [esp],eax
 8051dfc:	e8 ec fd ff ff       	call   8051bed <poll_poller_get_thread>
 8051e01:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051e04:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051e07:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051e0b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051e0e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051e11:	e8 b6 fc ff ff       	call   8051acc <poll_thread_add>
 8051e16:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051e19:	c7 40 50 00 00 00 00 	mov    DWORD PTR [eax+0x50],0x0
 8051e20:	c9                   	leave
 8051e21:	c3                   	ret

08051e22 <poll_poller_add>:
 8051e22:	55                   	push   ebp
 8051e23:	89 e5                	mov    ebp,esp
 8051e25:	53                   	push   ebx
 8051e26:	83 ec 14             	sub    esp,0x14
 8051e29:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 8051e30:	00 
 8051e31:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e34:	89 04 24             	mov    DWORD PTR [esp],eax
 8051e37:	e8 b1 fd ff ff       	call   8051bed <poll_poller_get_thread>
 8051e3c:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051e3f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e42:	8b 00                	mov    eax,DWORD PTR [eax]
 8051e44:	89 04 24             	mov    DWORD PTR [esp],eax
 8051e47:	e8 3b fe ff ff       	call   8051c87 <poll_poller_get_event>
 8051e4c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051e4f:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051e53:	75 0c                	jne    8051e61 <poll_poller_add+0x3f>
 8051e55:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8051e5c:	e9 87 00 00 00       	jmp    8051ee8 <poll_poller_add+0xc6>
 8051e61:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e64:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051e67:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051e6a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e6d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051e70:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8051e73:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8051e76:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051e79:	89 04 24             	mov    DWORD PTR [esp],eax
 8051e7c:	e8 70 00 00 00       	call   8051ef1 <convert_events>
 8051e81:	89 43 3c             	mov    DWORD PTR [ebx+0x3c],eax
 8051e84:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e87:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8051e8a:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 8051e8d:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e90:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 8051e93:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 8051e96:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e99:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e9c:	89 42 38             	mov    DWORD PTR [edx+0x38],eax
 8051e9f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051ea2:	c7 40 48 00 00 00 00 	mov    DWORD PTR [eax+0x48],0x0
 8051ea9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051eac:	c7 40 4c 00 00 00 00 	mov    DWORD PTR [eax+0x4c],0x0
 8051eb3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051eb6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051eba:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051ebd:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ec0:	e8 07 fc ff ff       	call   8051acc <poll_thread_add>
 8051ec5:	85 c0                	test   eax,eax
 8051ec7:	79 19                	jns    8051ee2 <poll_poller_add+0xc0>
 8051ec9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051ecc:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051ed0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ed3:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ed6:	e8 63 fe ff ff       	call   8051d3e <poll_poller_put_event>
 8051edb:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8051ee2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051ee5:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8051ee8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051eeb:	83 c4 14             	add    esp,0x14
 8051eee:	5b                   	pop    ebx
 8051eef:	5d                   	pop    ebp
 8051ef0:	c3                   	ret

08051ef1 <convert_events>:
 8051ef1:	55                   	push   ebp
 8051ef2:	89 e5                	mov    ebp,esp
 8051ef4:	83 ec 04             	sub    esp,0x4
 8051ef7:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051efe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f01:	83 e0 01             	and    eax,0x1
 8051f04:	85 c0                	test   eax,eax
 8051f06:	74 06                	je     8051f0e <convert_events+0x1d>
 8051f08:	8d 45 fc             	lea    eax,[ebp-0x4]
 8051f0b:	83 08 01             	or     DWORD PTR [eax],0x1
 8051f0e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f11:	83 e0 02             	and    eax,0x2
 8051f14:	85 c0                	test   eax,eax
 8051f16:	74 06                	je     8051f1e <convert_events+0x2d>
 8051f18:	8d 45 fc             	lea    eax,[ebp-0x4]
 8051f1b:	83 08 04             	or     DWORD PTR [eax],0x4
 8051f1e:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051f21:	c9                   	leave
 8051f22:	c3                   	ret

08051f23 <poll_poller_event_modify>:
 8051f23:	55                   	push   ebp
 8051f24:	89 e5                	mov    ebp,esp
 8051f26:	53                   	push   ebx
 8051f27:	83 ec 24             	sub    esp,0x24
 8051f2a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f2d:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051f30:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8051f37:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f3a:	83 c0 20             	add    eax,0x20
 8051f3d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f40:	e8 6f 71 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051f45:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f48:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 8051f4c:	74 0c                	je     8051f5a <poll_poller_event_modify+0x37>
 8051f4e:	c7 45 f0 ff ff ff ff 	mov    DWORD PTR [ebp-0x10],0xffffffff
 8051f55:	e9 db 00 00 00       	jmp    8052035 <poll_poller_event_modify+0x112>
 8051f5a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f5d:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051f60:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8051f63:	75 05                	jne    8051f6a <poll_poller_event_modify+0x47>
 8051f65:	e9 cb 00 00 00       	jmp    8052035 <poll_poller_event_modify+0x112>
 8051f6a:	e8 55 72 ff ff       	call   80491c4 <pthread_self@plt>
 8051f6f:	89 c2                	mov    edx,eax
 8051f71:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f74:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8051f77:	3b 50 0c             	cmp    edx,DWORD PTR [eax+0xc]
 8051f7a:	0f 94 c0             	sete   al
 8051f7d:	0f b6 c0             	movzx  eax,al
 8051f80:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051f83:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051f87:	74 4a                	je     8051fd3 <poll_poller_event_modify+0xb0>
 8051f89:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8051f8c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051f8f:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8051f92:	8b 5d f8             	mov    ebx,DWORD PTR [ebp-0x8]
 8051f95:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051f98:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f9b:	e8 51 ff ff ff       	call   8051ef1 <convert_events>
 8051fa0:	89 43 3c             	mov    DWORD PTR [ebx+0x3c],eax
 8051fa3:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051fa6:	83 78 40 00          	cmp    DWORD PTR [eax+0x40],0x0
 8051faa:	0f 8e 85 00 00 00    	jle    8052035 <poll_poller_event_modify+0x112>
 8051fb0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051fb3:	8b 50 38             	mov    edx,DWORD PTR [eax+0x38]
 8051fb6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051fb9:	8b 40 40             	mov    eax,DWORD PTR [eax+0x40]
 8051fbc:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 8051fc3:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 8051fc6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051fc9:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8051fcc:	66 89 44 11 04       	mov    WORD PTR [ecx+edx*1+0x4],ax
 8051fd1:	eb 62                	jmp    8052035 <poll_poller_event_modify+0x112>
 8051fd3:	c6 45 ef 02          	mov    BYTE PTR [ebp-0x11],0x2
 8051fd7:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8051fda:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051fdd:	0d 00 00 01 00       	or     eax,0x10000
 8051fe2:	89 42 4c             	mov    DWORD PTR [edx+0x4c],eax
 8051fe5:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051fec:	00 
 8051fed:	8d 45 ef             	lea    eax,[ebp-0x11]
 8051ff0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051ff4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051ff7:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8051ffa:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051ffd:	89 04 24             	mov    DWORD PTR [esp],eax
 8052000:	e8 4f 6e ff ff       	call   8048e54 <write@plt>
 8052005:	85 c0                	test   eax,eax
 8052007:	79 2c                	jns    8052035 <poll_poller_event_modify+0x112>
 8052009:	c7 44 24 10 06 01 00 	mov    DWORD PTR [esp+0x10],0x106
 8052010:	00 
 8052011:	c7 44 24 0c 76 46 05 	mov    DWORD PTR [esp+0xc],0x8054676
 8052018:	08 
 8052019:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 8052020:	08 
 8052021:	c7 44 24 04 50 46 05 	mov    DWORD PTR [esp+0x4],0x8054650
 8052028:	08 
 8052029:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052030:	e8 2f 10 00 00       	call   8053064 <_logger>
 8052035:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052038:	83 c0 20             	add    eax,0x20
 805203b:	89 04 24             	mov    DWORD PTR [esp],eax
 805203e:	e8 71 6f ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8052043:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052046:	83 c4 24             	add    esp,0x24
 8052049:	5b                   	pop    ebx
 805204a:	5d                   	pop    ebp
 805204b:	c3                   	ret

0805204c <poll_poller_event_del>:
 805204c:	55                   	push   ebp
 805204d:	89 e5                	mov    ebp,esp
 805204f:	83 ec 28             	sub    esp,0x28
 8052052:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052055:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052058:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805205b:	83 c0 20             	add    eax,0x20
 805205e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052061:	e8 4e 70 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8052066:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052069:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 805206d:	74 05                	je     8052074 <poll_poller_event_del+0x28>
 805206f:	e9 88 00 00 00       	jmp    80520fc <poll_poller_event_del+0xb0>
 8052074:	e8 4b 71 ff ff       	call   80491c4 <pthread_self@plt>
 8052079:	89 c2                	mov    edx,eax
 805207b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805207e:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8052081:	3b 50 0c             	cmp    edx,DWORD PTR [eax+0xc]
 8052084:	0f 94 c0             	sete   al
 8052087:	0f b6 c0             	movzx  eax,al
 805208a:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805208d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052090:	c7 40 48 01 00 00 00 	mov    DWORD PTR [eax+0x48],0x1
 8052097:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 805209b:	74 0b                	je     80520a8 <poll_poller_event_del+0x5c>
 805209d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80520a0:	83 78 44 00          	cmp    DWORD PTR [eax+0x44],0x0
 80520a4:	74 02                	je     80520a8 <poll_poller_event_del+0x5c>
 80520a6:	eb 54                	jmp    80520fc <poll_poller_event_del+0xb0>
 80520a8:	c6 45 f7 03          	mov    BYTE PTR [ebp-0x9],0x3
 80520ac:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80520b3:	00 
 80520b4:	8d 45 f7             	lea    eax,[ebp-0x9]
 80520b7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80520bb:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80520be:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 80520c1:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 80520c4:	89 04 24             	mov    DWORD PTR [esp],eax
 80520c7:	e8 88 6d ff ff       	call   8048e54 <write@plt>
 80520cc:	85 c0                	test   eax,eax
 80520ce:	79 2c                	jns    80520fc <poll_poller_event_del+0xb0>
 80520d0:	c7 44 24 10 2e 01 00 	mov    DWORD PTR [esp+0x10],0x12e
 80520d7:	00 
 80520d8:	c7 44 24 0c 8f 46 05 	mov    DWORD PTR [esp+0xc],0x805468f
 80520df:	08 
 80520e0:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 80520e7:	08 
 80520e8:	c7 44 24 04 50 46 05 	mov    DWORD PTR [esp+0x4],0x8054650
 80520ef:	08 
 80520f0:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80520f7:	e8 68 0f 00 00       	call   8053064 <_logger>
 80520fc:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80520ff:	83 c0 20             	add    eax,0x20
 8052102:	89 04 24             	mov    DWORD PTR [esp],eax
 8052105:	e8 aa 6e ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 805210a:	c9                   	leave
 805210b:	c3                   	ret

0805210c <poll_thread_main>:
 805210c:	55                   	push   ebp
 805210d:	89 e5                	mov    ebp,esp
 805210f:	56                   	push   esi
 8052110:	53                   	push   ebx
 8052111:	83 c4 80             	add    esp,0xffffff80
 8052114:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052117:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805211a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805211d:	83 c0 1c             	add    eax,0x1c
 8052120:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8052123:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 805212a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805212d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052130:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 8052133:	83 7d b8 01          	cmp    DWORD PTR [ebp-0x48],0x1
 8052137:	74 08                	je     8052141 <poll_thread_main+0x35>
 8052139:	83 7d b8 03          	cmp    DWORD PTR [ebp-0x48],0x3
 805213d:	74 0b                	je     805214a <poll_thread_main+0x3e>
 805213f:	eb 12                	jmp    8052153 <poll_thread_main+0x47>
 8052141:	c7 45 e8 05 00 00 00 	mov    DWORD PTR [ebp-0x18],0x5
 8052148:	eb 10                	jmp    805215a <poll_thread_main+0x4e>
 805214a:	c7 45 e8 10 27 00 00 	mov    DWORD PTR [ebp-0x18],0x2710
 8052151:	eb 07                	jmp    805215a <poll_thread_main+0x4e>
 8052153:	c7 45 e8 1e 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1e
 805215a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8052161:	e8 2e 6f ff ff       	call   8049094 <time@plt>
 8052166:	03 45 e8             	add    eax,DWORD PTR [ebp-0x18]
 8052169:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805216c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805216f:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052172:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052176:	c7 44 24 10 51 01 00 	mov    DWORD PTR [esp+0x10],0x151
 805217d:	00 
 805217e:	c7 44 24 0c b0 46 05 	mov    DWORD PTR [esp+0xc],0x80546b0
 8052185:	08 
 8052186:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 805218d:	08 
 805218e:	c7 44 24 04 c4 46 05 	mov    DWORD PTR [esp+0x4],0x80546c4
 8052195:	08 
 8052196:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805219d:	e8 c2 0e 00 00       	call   8053064 <_logger>
 80521a2:	c7 45 d0 01 00 00 00 	mov    DWORD PTR [ebp-0x30],0x1
 80521a9:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80521ac:	69 c0 f4 01 00 00    	imul   eax,eax,0x1f4
 80521b2:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80521b6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80521b9:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80521bc:	83 c0 01             	add    eax,0x1
 80521bf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80521c3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80521c6:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80521c9:	89 04 24             	mov    DWORD PTR [esp],eax
 80521cc:	e8 13 6f ff ff       	call   80490e4 <poll@plt>
 80521d1:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 80521d4:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 80521d8:	79 4c                	jns    8052226 <poll_thread_main+0x11a>
 80521da:	e8 65 6b ff ff       	call   8048d44 <__errno_location@plt>
 80521df:	83 38 04             	cmp    DWORD PTR [eax],0x4
 80521e2:	74 be                	je     80521a2 <poll_thread_main+0x96>
 80521e4:	e8 5b 6b ff ff       	call   8048d44 <__errno_location@plt>
 80521e9:	83 38 0b             	cmp    DWORD PTR [eax],0xb
 80521ec:	74 b4                	je     80521a2 <poll_thread_main+0x96>
 80521ee:	c7 44 24 10 5c 01 00 	mov    DWORD PTR [esp+0x10],0x15c
 80521f5:	00 
 80521f6:	c7 44 24 0c b0 46 05 	mov    DWORD PTR [esp+0xc],0x80546b0
 80521fd:	08 
 80521fe:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 8052205:	08 
 8052206:	c7 44 24 04 ed 46 05 	mov    DWORD PTR [esp+0x4],0x80546ed
 805220d:	08 
 805220e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052215:	e8 4a 0e 00 00       	call   8053064 <_logger>
 805221a:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 8052221:	e8 8e 6f ff ff       	call   80491b4 <exit@plt>
 8052226:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805222d:	00 
 805222e:	8d 45 d8             	lea    eax,[ebp-0x28]
 8052231:	89 04 24             	mov    DWORD PTR [esp],eax
 8052234:	e8 db 6c ff ff       	call   8048f14 <gettimeofday@plt>
 8052239:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805223c:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 805223f:	66 83 78 06 01       	cmp    WORD PTR [eax+0x6],0x1
 8052244:	75 2c                	jne    8052272 <poll_thread_main+0x166>
 8052246:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 805224d:	00 
 805224e:	8d 45 cf             	lea    eax,[ebp-0x31]
 8052251:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052255:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052258:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 805225b:	8b 00                	mov    eax,DWORD PTR [eax]
 805225d:	89 04 24             	mov    DWORD PTR [esp],eax
 8052260:	e8 9f 6c ff ff       	call   8048f04 <read@plt>
 8052265:	85 c0                	test   eax,eax
 8052267:	7e 02                	jle    805226b <poll_thread_main+0x15f>
 8052269:	eb db                	jmp    8052246 <poll_thread_main+0x13a>
 805226b:	c7 45 d4 ff ff ff ff 	mov    DWORD PTR [ebp-0x2c],0xffffffff
 8052272:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052275:	8b 40 5c             	mov    eax,DWORD PTR [eax+0x5c]
 8052278:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 805227b:	0f 84 8e 00 00 00    	je     805230f <poll_thread_main+0x203>
 8052281:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052284:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052287:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 805228a:	89 42 20             	mov    DWORD PTR [edx+0x20],eax
 805228d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052290:	c7 40 58 00 00 00 00 	mov    DWORD PTR [eax+0x58],0x0
 8052297:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805229a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805229d:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80522a0:	3b 42 24             	cmp    eax,DWORD PTR [edx+0x24]
 80522a3:	76 0c                	jbe    80522b1 <poll_thread_main+0x1a5>
 80522a5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80522a8:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80522ab:	8b 52 20             	mov    edx,DWORD PTR [edx+0x20]
 80522ae:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 80522b1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80522b4:	8b 55 d8             	mov    edx,DWORD PTR [ebp-0x28]
 80522b7:	89 50 5c             	mov    DWORD PTR [eax+0x5c],edx
 80522ba:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80522bd:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 80522c0:	7e 4d                	jle    805230f <poll_thread_main+0x203>
 80522c2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80522c5:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80522c8:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80522cc:	c7 44 24 10 70 01 00 	mov    DWORD PTR [esp+0x10],0x170
 80522d3:	00 
 80522d4:	c7 44 24 0c b0 46 05 	mov    DWORD PTR [esp+0xc],0x80546b0
 80522db:	08 
 80522dc:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 80522e3:	08 
 80522e4:	c7 44 24 04 0c 47 05 	mov    DWORD PTR [esp+0x4],0x805470c
 80522eb:	08 
 80522ec:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80522f3:	e8 6c 0d 00 00       	call   8053064 <_logger>
 80522f8:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80522fb:	03 45 d8             	add    eax,DWORD PTR [ebp-0x28]
 80522fe:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052301:	c7 45 e4 01 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x1
 8052308:	c7 45 d4 ff ff ff ff 	mov    DWORD PTR [ebp-0x2c],0xffffffff
 805230f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052312:	83 40 58 01          	add    DWORD PTR [eax+0x58],0x1
 8052316:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052319:	8b 00                	mov    eax,DWORD PTR [eax]
 805231b:	3b 45 d0             	cmp    eax,DWORD PTR [ebp-0x30]
 805231e:	0f 8c 61 05 00 00    	jl     8052885 <poll_thread_main+0x779>
 8052324:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 8052328:	0f 84 57 05 00 00    	je     8052885 <poll_thread_main+0x779>
 805232e:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052331:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 8052334:	89 d0                	mov    eax,edx
 8052336:	01 c0                	add    eax,eax
 8052338:	01 d0                	add    eax,edx
 805233a:	8d 14 10             	lea    edx,[eax+edx*1]
 805233d:	8b 41 30             	mov    eax,DWORD PTR [ecx+0x30]
 8052340:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
 8052343:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 8052346:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052349:	83 c0 20             	add    eax,0x20
 805234c:	89 04 24             	mov    DWORD PTR [esp],eax
 805234f:	e8 60 6d ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8052354:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052357:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 805235b:	7f 0e                	jg     805236b <poll_thread_main+0x25f>
 805235d:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052360:	83 78 50 00          	cmp    DWORD PTR [eax+0x50],0x0
 8052364:	7f 05                	jg     805236b <poll_thread_main+0x25f>
 8052366:	e9 f3 00 00 00       	jmp    805245e <poll_thread_main+0x352>
 805236b:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805236e:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052371:	8d 1c c5 00 00 00 00 	lea    ebx,[eax*8+0x0]
 8052378:	8b 72 2c             	mov    esi,DWORD PTR [edx+0x2c]
 805237b:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 805237e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052381:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052384:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 805238b:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 805238e:	8d 14 02             	lea    edx,[edx+eax*1]
 8052391:	8b 02                	mov    eax,DWORD PTR [edx]
 8052393:	8b 52 04             	mov    edx,DWORD PTR [edx+0x4]
 8052396:	89 04 33             	mov    DWORD PTR [ebx+esi*1],eax
 8052399:	89 54 33 04          	mov    DWORD PTR [ebx+esi*1+0x4],edx
 805239d:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80523a0:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 80523a3:	89 d0                	mov    eax,edx
 80523a5:	01 c0                	add    eax,eax
 80523a7:	01 d0                	add    eax,edx
 80523a9:	8d 34 10             	lea    esi,[eax+edx*1]
 80523ac:	8b 49 30             	mov    ecx,DWORD PTR [ecx+0x30]
 80523af:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 80523b2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80523b5:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 80523b8:	89 d0                	mov    eax,edx
 80523ba:	01 c0                	add    eax,eax
 80523bc:	01 d0                	add    eax,edx
 80523be:	8d 14 10             	lea    edx,[eax+edx*1]
 80523c1:	8b 43 30             	mov    eax,DWORD PTR [ebx+0x30]
 80523c4:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
 80523c7:	89 04 0e             	mov    DWORD PTR [esi+ecx*1],eax
 80523ca:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80523cd:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 80523d0:	89 d0                	mov    eax,edx
 80523d2:	01 c0                	add    eax,eax
 80523d4:	01 d0                	add    eax,edx
 80523d6:	8d 14 10             	lea    edx,[eax+edx*1]
 80523d9:	8b 41 30             	mov    eax,DWORD PTR [ecx+0x30]
 80523dc:	8b 14 02             	mov    edx,DWORD PTR [edx+eax*1]
 80523df:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80523e2:	89 42 40             	mov    DWORD PTR [edx+0x40],eax
 80523e5:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80523e8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80523eb:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 80523ee:	89 d0                	mov    eax,edx
 80523f0:	01 c0                	add    eax,eax
 80523f2:	01 d0                	add    eax,edx
 80523f4:	8d 14 10             	lea    edx,[eax+edx*1]
 80523f7:	8b 41 30             	mov    eax,DWORD PTR [ecx+0x30]
 80523fa:	c7 04 02 00 00 00 00 	mov    DWORD PTR [edx+eax*1],0x0
 8052401:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052404:	83 68 1c 01          	sub    DWORD PTR [eax+0x1c],0x1
 8052408:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805240b:	83 c0 20             	add    eax,0x20
 805240e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052411:	e8 9e 6b ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8052416:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052419:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 805241d:	74 19                	je     8052438 <poll_thread_main+0x32c>
 805241f:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052422:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052426:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052429:	8b 00                	mov    eax,DWORD PTR [eax]
 805242b:	89 04 24             	mov    DWORD PTR [esp],eax
 805242e:	e8 0b f9 ff ff       	call   8051d3e <poll_poller_put_event>
 8052433:	e9 de fe ff ff       	jmp    8052316 <poll_thread_main+0x20a>
 8052438:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805243b:	83 78 50 00          	cmp    DWORD PTR [eax+0x50],0x0
 805243f:	0f 84 d1 fe ff ff    	je     8052316 <poll_thread_main+0x20a>
 8052445:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052448:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805244c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805244f:	8b 00                	mov    eax,DWORD PTR [eax]
 8052451:	89 04 24             	mov    DWORD PTR [esp],eax
 8052454:	e8 8d f9 ff ff       	call   8051de6 <poller_move_event>
 8052459:	e9 b8 fe ff ff       	jmp    8052316 <poll_thread_main+0x20a>
 805245e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052461:	83 78 4c 00          	cmp    DWORD PTR [eax+0x4c],0x0
 8052465:	7e 4c                	jle    80524b3 <poll_thread_main+0x3a7>
 8052467:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 805246a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805246d:	0f b7 40 4c          	movzx  eax,WORD PTR [eax+0x4c]
 8052471:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8052474:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052477:	c7 40 4c 00 00 00 00 	mov    DWORD PTR [eax+0x4c],0x0
 805247e:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 8052481:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052484:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052487:	89 04 24             	mov    DWORD PTR [esp],eax
 805248a:	e8 62 fa ff ff       	call   8051ef1 <convert_events>
 805248f:	89 43 3c             	mov    DWORD PTR [ebx+0x3c],eax
 8052492:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052495:	8b 50 38             	mov    edx,DWORD PTR [eax+0x38]
 8052498:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805249b:	8b 40 40             	mov    eax,DWORD PTR [eax+0x40]
 805249e:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 80524a5:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 80524a8:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80524ab:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 80524ae:	66 89 44 11 04       	mov    WORD PTR [ecx+edx*1+0x4],ax
 80524b3:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80524b6:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80524b9:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 80524c0:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 80524c3:	66 83 7c 02 06 00    	cmp    WORD PTR [edx+eax*1+0x6],0x0
 80524c9:	0f 84 21 03 00 00    	je     80527f0 <poll_thread_main+0x6e4>
 80524cf:	8d 45 d4             	lea    eax,[ebp-0x2c]
 80524d2:	83 28 01             	sub    DWORD PTR [eax],0x1
 80524d5:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 80524d8:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80524db:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80524de:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 80524e5:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 80524e8:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 80524eb:	3b 04 11             	cmp    eax,DWORD PTR [ecx+edx*1]
 80524ee:	74 6a                	je     805255a <poll_thread_main+0x44e>
 80524f0:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80524f3:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80524f6:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 80524fd:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 8052500:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
 8052503:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 8052507:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805250a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805250d:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 8052511:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052514:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052517:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 805251b:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 805251e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052522:	c7 44 24 10 a1 01 00 	mov    DWORD PTR [esp+0x10],0x1a1
 8052529:	00 
 805252a:	c7 44 24 0c b0 46 05 	mov    DWORD PTR [esp+0xc],0x80546b0
 8052531:	08 
 8052532:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 8052539:	08 
 805253a:	c7 44 24 04 30 47 05 	mov    DWORD PTR [esp+0x4],0x8054730
 8052541:	08 
 8052542:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052549:	e8 16 0b 00 00       	call   8053064 <_logger>
 805254e:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 8052555:	e8 5a 6c ff ff       	call   80491b4 <exit@plt>
 805255a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805255d:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052560:	8d 34 c5 00 00 00 00 	lea    esi,[eax*8+0x0]
 8052567:	8b 5a 2c             	mov    ebx,DWORD PTR [edx+0x2c]
 805256a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805256d:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052570:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 8052577:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 805257a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805257d:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8052580:	83 c8 fa             	or     eax,0xfffffffa
 8052583:	66 23 44 11 06       	and    ax,WORD PTR [ecx+edx*1+0x6]
 8052588:	66 89 44 1e 06       	mov    WORD PTR [esi+ebx*1+0x6],ax
 805258d:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052590:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052593:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 805259a:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 805259d:	66 83 7c 02 06 00    	cmp    WORD PTR [edx+eax*1+0x6],0x0
 80525a3:	0f 84 73 01 00 00    	je     805271c <poll_thread_main+0x610>
 80525a9:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80525ac:	83 78 14 00          	cmp    DWORD PTR [eax+0x14],0x0
 80525b0:	0f 84 66 01 00 00    	je     805271c <poll_thread_main+0x610>
 80525b6:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80525b9:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 80525bc:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 80525bf:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80525c2:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 80525c5:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 80525c8:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80525cb:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80525ce:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 80525d5:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 80525d8:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 80525dd:	83 e0 01             	and    eax,0x1
 80525e0:	85 c0                	test   eax,eax
 80525e2:	74 0f                	je     80525f3 <poll_thread_main+0x4e7>
 80525e4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80525e7:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 80525ea:	8b 52 0c             	mov    edx,DWORD PTR [edx+0xc]
 80525ed:	83 ca 01             	or     edx,0x1
 80525f0:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 80525f3:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80525f6:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80525f9:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8052600:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 8052603:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 8052608:	83 e0 04             	and    eax,0x4
 805260b:	85 c0                	test   eax,eax
 805260d:	74 0f                	je     805261e <poll_thread_main+0x512>
 805260f:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052612:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 8052615:	8b 52 0c             	mov    edx,DWORD PTR [edx+0xc]
 8052618:	83 ca 02             	or     edx,0x2
 805261b:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 805261e:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052621:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052624:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 805262b:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 805262e:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 8052633:	83 e0 08             	and    eax,0x8
 8052636:	85 c0                	test   eax,eax
 8052638:	75 1e                	jne    8052658 <poll_thread_main+0x54c>
 805263a:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 805263d:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052640:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8052647:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 805264a:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 805264f:	83 e0 10             	and    eax,0x10
 8052652:	85 c0                	test   eax,eax
 8052654:	75 02                	jne    8052658 <poll_thread_main+0x54c>
 8052656:	eb 78                	jmp    80526d0 <poll_thread_main+0x5c4>
 8052658:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 805265b:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 805265e:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8052665:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 8052668:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 805266d:	83 e0 10             	and    eax,0x10
 8052670:	85 c0                	test   eax,eax
 8052672:	74 09                	je     805267d <poll_thread_main+0x571>
 8052674:	c7 45 b4 75 47 05 08 	mov    DWORD PTR [ebp-0x4c],0x8054775
 805267b:	eb 07                	jmp    8052684 <poll_thread_main+0x578>
 805267d:	c7 45 b4 7d 47 05 08 	mov    DWORD PTR [ebp-0x4c],0x805477d
 8052684:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 8052687:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 805268b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805268e:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052691:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052695:	c7 44 24 10 b2 01 00 	mov    DWORD PTR [esp+0x10],0x1b2
 805269c:	00 
 805269d:	c7 44 24 0c b0 46 05 	mov    DWORD PTR [esp+0xc],0x80546b0
 80526a4:	08 
 80526a5:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 80526ac:	08 
 80526ad:	c7 44 24 04 84 47 05 	mov    DWORD PTR [esp+0x4],0x8054784
 80526b4:	08 
 80526b5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80526bc:	e8 a3 09 00 00       	call   8053064 <_logger>
 80526c1:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 80526c4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526c7:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 80526ca:	83 c8 04             	or     eax,0x4
 80526cd:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 80526d0:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526d3:	c7 40 44 01 00 00 00 	mov    DWORD PTR [eax+0x44],0x1
 80526da:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526dd:	83 c0 20             	add    eax,0x20
 80526e0:	89 04 24             	mov    DWORD PTR [esp],eax
 80526e3:	e8 cc 68 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80526e8:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526eb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80526ef:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 80526f2:	89 04 24             	mov    DWORD PTR [esp],eax
 80526f5:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 80526f8:	ff d0                	call   eax
 80526fa:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526fd:	83 c0 20             	add    eax,0x20
 8052700:	89 04 24             	mov    DWORD PTR [esp],eax
 8052703:	e8 ac 69 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8052708:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805270b:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 8052712:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052715:	c7 40 44 00 00 00 00 	mov    DWORD PTR [eax+0x44],0x0
 805271c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805271f:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 8052723:	0f 85 31 01 00 00    	jne    805285a <poll_thread_main+0x74e>
 8052729:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805272c:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 805272f:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 8052732:	75 30                	jne    8052764 <poll_thread_main+0x658>
 8052734:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052737:	83 40 58 01          	add    DWORD PTR [eax+0x58],0x1
 805273b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805273e:	83 78 04 01          	cmp    DWORD PTR [eax+0x4],0x1
 8052742:	0f 84 12 01 00 00    	je     805285a <poll_thread_main+0x74e>
 8052748:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805274b:	83 78 58 09          	cmp    DWORD PTR [eax+0x58],0x9
 805274f:	0f 8e 05 01 00 00    	jle    805285a <poll_thread_main+0x74e>
 8052755:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052758:	c7 40 50 01 00 00 00 	mov    DWORD PTR [eax+0x50],0x1
 805275f:	e9 f6 00 00 00       	jmp    805285a <poll_thread_main+0x74e>
 8052764:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052767:	83 78 04 01          	cmp    DWORD PTR [eax+0x4],0x1
 805276b:	75 15                	jne    8052782 <poll_thread_main+0x676>
 805276d:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052770:	83 78 58 09          	cmp    DWORD PTR [eax+0x58],0x9
 8052774:	7f 65                	jg     80527db <poll_thread_main+0x6cf>
 8052776:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052779:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 8052780:	eb 59                	jmp    80527db <poll_thread_main+0x6cf>
 8052782:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052785:	83 78 58 00          	cmp    DWORD PTR [eax+0x58],0x0
 8052789:	75 50                	jne    80527db <poll_thread_main+0x6cf>
 805278b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805278e:	83 78 54 00          	cmp    DWORD PTR [eax+0x54],0x0
 8052792:	74 47                	je     80527db <poll_thread_main+0x6cf>
 8052794:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052797:	83 78 04 02          	cmp    DWORD PTR [eax+0x4],0x2
 805279b:	75 20                	jne    80527bd <poll_thread_main+0x6b1>
 805279d:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527a0:	8b 50 54             	mov    edx,DWORD PTR [eax+0x54]
 80527a3:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80527a6:	29 d0                	sub    eax,edx
 80527a8:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 80527ab:	83 7d c0 1d          	cmp    DWORD PTR [ebp-0x40],0x1d
 80527af:	7e 2a                	jle    80527db <poll_thread_main+0x6cf>
 80527b1:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527b4:	c7 40 50 03 00 00 00 	mov    DWORD PTR [eax+0x50],0x3
 80527bb:	eb 1e                	jmp    80527db <poll_thread_main+0x6cf>
 80527bd:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527c0:	8b 50 54             	mov    edx,DWORD PTR [eax+0x54]
 80527c3:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80527c6:	29 d0                	sub    eax,edx
 80527c8:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 80527cb:	83 7d c0 1d          	cmp    DWORD PTR [ebp-0x40],0x1d
 80527cf:	7f 0a                	jg     80527db <poll_thread_main+0x6cf>
 80527d1:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527d4:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 80527db:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527de:	8b 55 d8             	mov    edx,DWORD PTR [ebp-0x28]
 80527e1:	89 50 54             	mov    DWORD PTR [eax+0x54],edx
 80527e4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527e7:	c7 40 58 00 00 00 00 	mov    DWORD PTR [eax+0x58],0x0
 80527ee:	eb 6a                	jmp    805285a <poll_thread_main+0x74e>
 80527f0:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 80527f4:	74 64                	je     805285a <poll_thread_main+0x74e>
 80527f6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80527f9:	83 78 04 01          	cmp    DWORD PTR [eax+0x4],0x1
 80527fd:	75 22                	jne    8052821 <poll_thread_main+0x715>
 80527ff:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052802:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 8052805:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 8052808:	7c 0b                	jl     8052815 <poll_thread_main+0x709>
 805280a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805280d:	83 78 58 09          	cmp    DWORD PTR [eax+0x58],0x9
 8052811:	7e 02                	jle    8052815 <poll_thread_main+0x709>
 8052813:	eb 45                	jmp    805285a <poll_thread_main+0x74e>
 8052815:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052818:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 805281f:	eb 39                	jmp    805285a <poll_thread_main+0x74e>
 8052821:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052824:	83 78 58 00          	cmp    DWORD PTR [eax+0x58],0x0
 8052828:	75 30                	jne    805285a <poll_thread_main+0x74e>
 805282a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805282d:	83 78 54 00          	cmp    DWORD PTR [eax+0x54],0x0
 8052831:	74 27                	je     805285a <poll_thread_main+0x74e>
 8052833:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052836:	83 78 04 02          	cmp    DWORD PTR [eax+0x4],0x2
 805283a:	75 1e                	jne    805285a <poll_thread_main+0x74e>
 805283c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805283f:	8b 50 54             	mov    edx,DWORD PTR [eax+0x54]
 8052842:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8052845:	29 d0                	sub    eax,edx
 8052847:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 805284a:	83 7d c0 1d          	cmp    DWORD PTR [ebp-0x40],0x1d
 805284e:	7e 0a                	jle    805285a <poll_thread_main+0x74e>
 8052850:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052853:	c7 40 50 03 00 00 00 	mov    DWORD PTR [eax+0x50],0x3
 805285a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805285d:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 8052861:	75 0f                	jne    8052872 <poll_thread_main+0x766>
 8052863:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052866:	83 78 50 00          	cmp    DWORD PTR [eax+0x50],0x0
 805286a:	75 06                	jne    8052872 <poll_thread_main+0x766>
 805286c:	8d 45 d0             	lea    eax,[ebp-0x30]
 805286f:	83 00 01             	add    DWORD PTR [eax],0x1
 8052872:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052875:	83 c0 20             	add    eax,0x20
 8052878:	89 04 24             	mov    DWORD PTR [esp],eax
 805287b:	e8 34 67 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8052880:	e9 91 fa ff ff       	jmp    8052316 <poll_thread_main+0x20a>
 8052885:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052888:	83 c0 50             	add    eax,0x50
 805288b:	89 04 24             	mov    DWORD PTR [esp],eax
 805288e:	e8 98 f4 ff ff       	call   8051d2b <__list_empty>
 8052893:	85 c0                	test   eax,eax
 8052895:	0f 85 b0 01 00 00    	jne    8052a4b <poll_thread_main+0x93f>
 805289b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805289e:	83 c0 34             	add    eax,0x34
 80528a1:	89 04 24             	mov    DWORD PTR [esp],eax
 80528a4:	e8 0b 68 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80528a9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80528ac:	83 c0 50             	add    eax,0x50
 80528af:	8b 00                	mov    eax,DWORD PTR [eax]
 80528b1:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 80528b4:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 80528b7:	8b 00                	mov    eax,DWORD PTR [eax]
 80528b9:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 80528bc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80528bf:	83 c0 50             	add    eax,0x50
 80528c2:	3b 45 c0             	cmp    eax,DWORD PTR [ebp-0x40]
 80528c5:	0f 84 72 01 00 00    	je     8052a3d <poll_thread_main+0x931>
 80528cb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80528ce:	83 68 4c 01          	sub    DWORD PTR [eax+0x4c],0x1
 80528d2:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 80528d5:	83 e8 18             	sub    eax,0x18
 80528d8:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 80528db:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80528de:	83 c0 20             	add    eax,0x20
 80528e1:	89 04 24             	mov    DWORD PTR [esp],eax
 80528e4:	e8 cb 67 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80528e9:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80528ec:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 80528f0:	74 32                	je     8052924 <poll_thread_main+0x818>
 80528f2:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 80528f5:	89 04 24             	mov    DWORD PTR [esp],eax
 80528f8:	e8 e6 f3 ff ff       	call   8051ce3 <__list_del>
 80528fd:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052900:	83 c0 20             	add    eax,0x20
 8052903:	89 04 24             	mov    DWORD PTR [esp],eax
 8052906:	e8 a9 66 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 805290b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805290e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052912:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052915:	8b 00                	mov    eax,DWORD PTR [eax]
 8052917:	89 04 24             	mov    DWORD PTR [esp],eax
 805291a:	e8 1f f4 ff ff       	call   8051d3e <poll_poller_put_event>
 805291f:	e9 06 01 00 00       	jmp    8052a2a <poll_thread_main+0x91e>
 8052924:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052927:	83 40 1c 01          	add    DWORD PTR [eax+0x1c],0x1
 805292b:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805292e:	89 45 bc             	mov    DWORD PTR [ebp-0x44],eax
 8052931:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 8052934:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8052937:	89 42 40             	mov    DWORD PTR [edx+0x40],eax
 805293a:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 805293d:	8b 55 bc             	mov    edx,DWORD PTR [ebp-0x44]
 8052940:	89 d0                	mov    eax,edx
 8052942:	01 c0                	add    eax,eax
 8052944:	01 d0                	add    eax,edx
 8052946:	8d 0c 10             	lea    ecx,[eax+edx*1]
 8052949:	8b 53 30             	mov    edx,DWORD PTR [ebx+0x30]
 805294c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805294f:	89 04 11             	mov    DWORD PTR [ecx+edx*1],eax
 8052952:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052955:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8052958:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 805295f:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 8052962:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052965:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052968:	89 04 11             	mov    DWORD PTR [ecx+edx*1],eax
 805296b:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805296e:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8052971:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 8052978:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 805297b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805297e:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8052981:	66 89 44 11 04       	mov    WORD PTR [ecx+edx*1+0x4],ax
 8052986:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052989:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 805298c:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8052993:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 8052996:	66 c7 44 02 06 00 00 	mov    WORD PTR [edx+eax*1+0x6],0x0
 805299d:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 80529a0:	89 04 24             	mov    DWORD PTR [esp],eax
 80529a3:	e8 3b f3 ff ff       	call   8051ce3 <__list_del>
 80529a8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80529ab:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80529ae:	89 44 24 28          	mov    DWORD PTR [esp+0x28],eax
 80529b2:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80529b5:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 80529b8:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 80529bf:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 80529c2:	0f bf 44 02 04       	movsx  eax,WORD PTR [edx+eax*1+0x4]
 80529c7:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 80529cb:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80529ce:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80529d1:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 80529d5:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80529d8:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80529db:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 80529df:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 80529e2:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80529e6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80529e9:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80529ec:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80529f0:	c7 44 24 10 36 02 00 	mov    DWORD PTR [esp+0x10],0x236
 80529f7:	00 
 80529f8:	c7 44 24 0c b0 46 05 	mov    DWORD PTR [esp+0xc],0x80546b0
 80529ff:	08 
 8052a00:	c7 44 24 08 40 46 05 	mov    DWORD PTR [esp+0x8],0x8054640
 8052a07:	08 
 8052a08:	c7 44 24 04 a4 47 05 	mov    DWORD PTR [esp+0x4],0x80547a4
 8052a0f:	08 
 8052a10:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052a17:	e8 48 06 00 00       	call   8053064 <_logger>
 8052a1c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052a1f:	83 c0 20             	add    eax,0x20
 8052a22:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a25:	e8 8a 65 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8052a2a:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 8052a2d:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 8052a30:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 8052a33:	8b 00                	mov    eax,DWORD PTR [eax]
 8052a35:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 8052a38:	e9 7f fe ff ff       	jmp    80528bc <poll_thread_main+0x7b0>
 8052a3d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052a40:	83 c0 34             	add    eax,0x34
 8052a43:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a46:	e8 69 65 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8052a4b:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 8052a52:	e9 4b f7 ff ff       	jmp    80521a2 <poll_thread_main+0x96>

08052a57 <poll_thread_create>:
 8052a57:	55                   	push   ebp
 8052a58:	89 e5                	mov    ebp,esp
 8052a5a:	53                   	push   ebx
 8052a5b:	83 ec 24             	sub    esp,0x24
 8052a5e:	c7 04 24 60 00 00 00 	mov    DWORD PTR [esp],0x60
 8052a65:	e8 3a 66 ff ff       	call   80490a4 <malloc@plt>
 8052a6a:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052a6d:	c7 44 24 08 60 00 00 	mov    DWORD PTR [esp+0x8],0x60
 8052a74:	00 
 8052a75:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052a7c:	00 
 8052a7d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052a80:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a83:	e8 2c 64 ff ff       	call   8048eb4 <memset@plt>
 8052a88:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052a8b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052a8e:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052a91:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8052a94:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a97:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a9a:	e8 e5 66 ff ff       	call   8049184 <strdup@plt>
 8052a9f:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 8052aa2:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052aa5:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8052aa8:	89 02                	mov    DWORD PTR [edx],eax
 8052aaa:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052aad:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052ab0:	89 42 18             	mov    DWORD PTR [edx+0x18],eax
 8052ab3:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8052ab6:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052ab9:	c1 e0 03             	shl    eax,0x3
 8052abc:	89 04 24             	mov    DWORD PTR [esp],eax
 8052abf:	e8 e0 65 ff ff       	call   80490a4 <malloc@plt>
 8052ac4:	89 43 2c             	mov    DWORD PTR [ebx+0x2c],eax
 8052ac7:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052aca:	c1 e0 03             	shl    eax,0x3
 8052acd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052ad1:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052ad8:	00 
 8052ad9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052adc:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8052adf:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ae2:	e8 cd 63 ff ff       	call   8048eb4 <memset@plt>
 8052ae7:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8052aea:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8052aed:	89 d0                	mov    eax,edx
 8052aef:	01 c0                	add    eax,eax
 8052af1:	01 d0                	add    eax,edx
 8052af3:	01 d0                	add    eax,edx
 8052af5:	89 04 24             	mov    DWORD PTR [esp],eax
 8052af8:	e8 a7 65 ff ff       	call   80490a4 <malloc@plt>
 8052afd:	89 43 30             	mov    DWORD PTR [ebx+0x30],eax
 8052b00:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8052b03:	89 d0                	mov    eax,edx
 8052b05:	01 c0                	add    eax,eax
 8052b07:	01 d0                	add    eax,edx
 8052b09:	01 d0                	add    eax,edx
 8052b0b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052b0f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052b16:	00 
 8052b17:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b1a:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8052b1d:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b20:	e8 8f 63 ff ff       	call   8048eb4 <memset@plt>
 8052b25:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052b28:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b2b:	e8 34 66 ff ff       	call   8049164 <pipe@plt>
 8052b30:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b33:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8052b36:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052b39:	89 02                	mov    DWORD PTR [edx],eax
 8052b3b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052b3e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b41:	e8 9e 05 00 00       	call   80530e4 <setnonblock>
 8052b46:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b49:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8052b4c:	66 c7 40 04 01 00    	mov    WORD PTR [eax+0x4],0x1
 8052b52:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052b55:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052b58:	89 42 28             	mov    DWORD PTR [edx+0x28],eax
 8052b5b:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052b5e:	83 c2 50             	add    edx,0x50
 8052b61:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b64:	83 c0 50             	add    eax,0x50
 8052b67:	89 02                	mov    DWORD PTR [edx],eax
 8052b69:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052b6c:	83 c2 50             	add    edx,0x50
 8052b6f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b72:	83 c0 50             	add    eax,0x50
 8052b75:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052b78:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052b7f:	00 
 8052b80:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b83:	83 c0 34             	add    eax,0x34
 8052b86:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b89:	e8 c6 64 ff ff       	call   8049054 <pthread_mutex_init@plt>
 8052b8e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b91:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052b95:	c7 44 24 08 0c 21 05 	mov    DWORD PTR [esp+0x8],0x805210c
 8052b9c:	08 
 8052b9d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052ba4:	00 
 8052ba5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052ba8:	83 c0 0c             	add    eax,0xc
 8052bab:	89 04 24             	mov    DWORD PTR [esp],eax
 8052bae:	e8 41 65 ff ff       	call   80490f4 <pthread_create@plt>
 8052bb3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052bb6:	83 c4 24             	add    esp,0x24
 8052bb9:	5b                   	pop    ebx
 8052bba:	5d                   	pop    ebp
 8052bbb:	c3                   	ret

08052bbc <poll_poller_info>:
 8052bbc:	55                   	push   ebp
 8052bbd:	89 e5                	mov    ebp,esp
 8052bbf:	83 ec 38             	sub    esp,0x38
 8052bc2:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8052bc9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052bcc:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8052bcf:	c7 44 24 08 ed 47 05 	mov    DWORD PTR [esp+0x8],0x80547ed
 8052bd6:	08 
 8052bd7:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052bda:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052bde:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052be1:	89 04 24             	mov    DWORD PTR [esp],eax
 8052be4:	e8 8b 65 ff ff       	call   8049174 <snprintf@plt>
 8052be9:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8052bec:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8052bef:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052bf2:	01 10                	add    DWORD PTR [eax],edx
 8052bf4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052bf7:	83 c0 04             	add    eax,0x4
 8052bfa:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052bfd:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c00:	8b 00                	mov    eax,DWORD PTR [eax]
 8052c02:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052c05:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c08:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8052c0b:	0f 84 83 00 00 00    	je     8052c94 <poll_poller_info+0xd8>
 8052c11:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c14:	83 e8 10             	sub    eax,0x10
 8052c17:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052c1a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052c1d:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8052c20:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052c24:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052c27:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052c2a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052c2e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052c31:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052c34:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052c38:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052c3b:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052c3e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052c42:	c7 44 24 08 00 48 05 	mov    DWORD PTR [esp+0x8],0x8054800
 8052c49:	08 
 8052c4a:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8052c4d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052c50:	29 d0                	sub    eax,edx
 8052c52:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052c56:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052c59:	89 04 24             	mov    DWORD PTR [esp],eax
 8052c5c:	e8 13 65 ff ff       	call   8049174 <snprintf@plt>
 8052c61:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052c64:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052c67:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052c6a:	01 10                	add    DWORD PTR [eax],edx
 8052c6c:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052c6f:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8052c72:	75 0b                	jne    8052c7f <poll_poller_info+0xc3>
 8052c74:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052c77:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052c7a:	e9 58 01 00 00       	jmp    8052dd7 <poll_poller_info+0x21b>
 8052c7f:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052c82:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052c85:	01 10                	add    DWORD PTR [eax],edx
 8052c87:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c8a:	8b 00                	mov    eax,DWORD PTR [eax]
 8052c8c:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052c8f:	e9 71 ff ff ff       	jmp    8052c05 <poll_poller_info+0x49>
 8052c94:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052c97:	83 c0 0c             	add    eax,0xc
 8052c9a:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052c9d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052ca0:	8b 00                	mov    eax,DWORD PTR [eax]
 8052ca2:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052ca5:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052ca8:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8052cab:	0f 84 83 00 00 00    	je     8052d34 <poll_poller_info+0x178>
 8052cb1:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052cb4:	83 e8 10             	sub    eax,0x10
 8052cb7:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052cba:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052cbd:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8052cc0:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052cc4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052cc7:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052cca:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052cce:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052cd1:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052cd4:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052cd8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052cdb:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052cde:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052ce2:	c7 44 24 08 00 48 05 	mov    DWORD PTR [esp+0x8],0x8054800
 8052ce9:	08 
 8052cea:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8052ced:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052cf0:	29 d0                	sub    eax,edx
 8052cf2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052cf6:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052cf9:	89 04 24             	mov    DWORD PTR [esp],eax
 8052cfc:	e8 73 64 ff ff       	call   8049174 <snprintf@plt>
 8052d01:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052d04:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052d07:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052d0a:	01 10                	add    DWORD PTR [eax],edx
 8052d0c:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052d0f:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8052d12:	75 0b                	jne    8052d1f <poll_poller_info+0x163>
 8052d14:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052d17:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052d1a:	e9 b8 00 00 00       	jmp    8052dd7 <poll_poller_info+0x21b>
 8052d1f:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052d22:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052d25:	01 10                	add    DWORD PTR [eax],edx
 8052d27:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052d2a:	8b 00                	mov    eax,DWORD PTR [eax]
 8052d2c:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052d2f:	e9 71 ff ff ff       	jmp    8052ca5 <poll_poller_info+0xe9>
 8052d34:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052d37:	83 c0 14             	add    eax,0x14
 8052d3a:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052d3d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052d40:	8b 00                	mov    eax,DWORD PTR [eax]
 8052d42:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052d45:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052d48:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8052d4b:	0f 84 80 00 00 00    	je     8052dd1 <poll_poller_info+0x215>
 8052d51:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052d54:	83 e8 10             	sub    eax,0x10
 8052d57:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052d5a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052d5d:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8052d60:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052d64:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052d67:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052d6a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052d6e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052d71:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052d74:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052d78:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052d7b:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052d7e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052d82:	c7 44 24 08 00 48 05 	mov    DWORD PTR [esp+0x8],0x8054800
 8052d89:	08 
 8052d8a:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8052d8d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052d90:	29 d0                	sub    eax,edx
 8052d92:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052d96:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052d99:	89 04 24             	mov    DWORD PTR [esp],eax
 8052d9c:	e8 d3 63 ff ff       	call   8049174 <snprintf@plt>
 8052da1:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052da4:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052da7:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052daa:	01 10                	add    DWORD PTR [eax],edx
 8052dac:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052daf:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8052db2:	75 08                	jne    8052dbc <poll_poller_info+0x200>
 8052db4:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052db7:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052dba:	eb 1b                	jmp    8052dd7 <poll_poller_info+0x21b>
 8052dbc:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052dbf:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052dc2:	01 10                	add    DWORD PTR [eax],edx
 8052dc4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052dc7:	8b 00                	mov    eax,DWORD PTR [eax]
 8052dc9:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052dcc:	e9 74 ff ff ff       	jmp    8052d45 <poll_poller_info+0x189>
 8052dd1:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052dd4:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052dd7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052dda:	c9                   	leave
 8052ddb:	c3                   	ret

08052ddc <poll_poller_create>:
 8052ddc:	55                   	push   ebp
 8052ddd:	89 e5                	mov    ebp,esp
 8052ddf:	81 ec 88 00 00 00    	sub    esp,0x88
 8052de5:	c7 04 24 3c 00 00 00 	mov    DWORD PTR [esp],0x3c
 8052dec:	e8 b3 62 ff ff       	call   80490a4 <malloc@plt>
 8052df1:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052df4:	c7 44 24 08 3c 00 00 	mov    DWORD PTR [esp+0x8],0x3c
 8052dfb:	00 
 8052dfc:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052e03:	00 
 8052e04:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e07:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e0a:	e8 a5 60 ff ff       	call   8048eb4 <memset@plt>
 8052e0f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e12:	c7 00 d4 5a 05 08    	mov    DWORD PTR [eax],0x8055ad4
 8052e18:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052e1f:	00 
 8052e20:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e23:	83 c0 1c             	add    eax,0x1c
 8052e26:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e29:	e8 26 62 ff ff       	call   8049054 <pthread_mutex_init@plt>
 8052e2e:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052e31:	83 c2 34             	add    edx,0x34
 8052e34:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e37:	83 c0 34             	add    eax,0x34
 8052e3a:	89 02                	mov    DWORD PTR [edx],eax
 8052e3c:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052e3f:	83 c2 34             	add    edx,0x34
 8052e42:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e45:	83 c0 34             	add    eax,0x34
 8052e48:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052e4b:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052e52:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052e55:	01 c0                	add    eax,eax
 8052e57:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8052e5a:	7e 63                	jle    8052ebf <poll_poller_create+0xe3>
 8052e5c:	c7 04 24 5c 00 00 00 	mov    DWORD PTR [esp],0x5c
 8052e63:	e8 3c 62 ff ff       	call   80490a4 <malloc@plt>
 8052e68:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052e6b:	c7 44 24 08 5c 00 00 	mov    DWORD PTR [esp+0x8],0x5c
 8052e72:	00 
 8052e73:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052e7a:	00 
 8052e7b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052e7e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e81:	e8 2e 60 ff ff       	call   8048eb4 <memset@plt>
 8052e86:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052e89:	c7 00 a8 46 05 08    	mov    DWORD PTR [eax],0x80546a8
 8052e8f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052e96:	00 
 8052e97:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052e9a:	83 c0 20             	add    eax,0x20
 8052e9d:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ea0:	e8 af 61 ff ff       	call   8049054 <pthread_mutex_init@plt>
 8052ea5:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052ea8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052eac:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052eaf:	89 04 24             	mov    DWORD PTR [esp],eax
 8052eb2:	e8 87 ee ff ff       	call   8051d3e <poll_poller_put_event>
 8052eb7:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052eba:	83 00 01             	add    DWORD PTR [eax],0x1
 8052ebd:	eb 93                	jmp    8052e52 <poll_poller_create+0x76>
 8052ebf:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052ec2:	83 c2 04             	add    edx,0x4
 8052ec5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052ec8:	83 c0 04             	add    eax,0x4
 8052ecb:	89 02                	mov    DWORD PTR [edx],eax
 8052ecd:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052ed0:	83 c2 04             	add    edx,0x4
 8052ed3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052ed6:	83 c0 04             	add    eax,0x4
 8052ed9:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052edc:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052ee3:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052ee6:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8052ee9:	7d 5e                	jge    8052f49 <poll_poller_create+0x16d>
 8052eeb:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052eee:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052ef2:	c7 44 24 04 11 48 05 	mov    DWORD PTR [esp+0x4],0x8054811
 8052ef9:	08 
 8052efa:	8d 45 c8             	lea    eax,[ebp-0x38]
 8052efd:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f00:	e8 4f 5e ff ff       	call   8048d54 <sprintf@plt>
 8052f05:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f08:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052f0c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052f0f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052f13:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8052f1a:	00 
 8052f1b:	8d 45 c8             	lea    eax,[ebp-0x38]
 8052f1e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f21:	e8 31 fb ff ff       	call   8052a57 <poll_thread_create>
 8052f26:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052f29:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f2c:	83 c0 04             	add    eax,0x4
 8052f2f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052f33:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052f36:	83 c0 10             	add    eax,0x10
 8052f39:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f3c:	e8 62 ec ff ff       	call   8051ba3 <__list_add>
 8052f41:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052f44:	83 00 01             	add    DWORD PTR [eax],0x1
 8052f47:	eb 9a                	jmp    8052ee3 <poll_poller_create+0x107>
 8052f49:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052f4c:	83 c2 0c             	add    edx,0xc
 8052f4f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f52:	83 c0 0c             	add    eax,0xc
 8052f55:	89 02                	mov    DWORD PTR [edx],eax
 8052f57:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052f5a:	83 c2 0c             	add    edx,0xc
 8052f5d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f60:	83 c0 0c             	add    eax,0xc
 8052f63:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052f66:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052f6d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f70:	01 c0                	add    eax,eax
 8052f72:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8052f75:	7e 5e                	jle    8052fd5 <poll_poller_create+0x1f9>
 8052f77:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052f7a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052f7e:	c7 44 24 04 1d 48 05 	mov    DWORD PTR [esp+0x4],0x805481d
 8052f85:	08 
 8052f86:	8d 45 a8             	lea    eax,[ebp-0x58]
 8052f89:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f8c:	e8 c3 5d ff ff       	call   8048d54 <sprintf@plt>
 8052f91:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f94:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052f98:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052f9b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052f9f:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 8052fa6:	00 
 8052fa7:	8d 45 a8             	lea    eax,[ebp-0x58]
 8052faa:	89 04 24             	mov    DWORD PTR [esp],eax
 8052fad:	e8 a5 fa ff ff       	call   8052a57 <poll_thread_create>
 8052fb2:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052fb5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052fb8:	83 c0 0c             	add    eax,0xc
 8052fbb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052fbf:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052fc2:	83 c0 10             	add    eax,0x10
 8052fc5:	89 04 24             	mov    DWORD PTR [esp],eax
 8052fc8:	e8 d6 eb ff ff       	call   8051ba3 <__list_add>
 8052fcd:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052fd0:	83 00 01             	add    DWORD PTR [eax],0x1
 8052fd3:	eb 98                	jmp    8052f6d <poll_poller_create+0x191>
 8052fd5:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052fd8:	83 c2 14             	add    edx,0x14
 8052fdb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052fde:	83 c0 14             	add    eax,0x14
 8052fe1:	89 02                	mov    DWORD PTR [edx],eax
 8052fe3:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052fe6:	83 c2 14             	add    edx,0x14
 8052fe9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052fec:	83 c0 14             	add    eax,0x14
 8052fef:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052ff2:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052ff9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052ffc:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8052fff:	7d 5e                	jge    805305f <poll_poller_create+0x283>
 8053001:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053004:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053008:	c7 44 24 04 27 48 05 	mov    DWORD PTR [esp+0x4],0x8054827
 805300f:	08 
 8053010:	8d 45 88             	lea    eax,[ebp-0x78]
 8053013:	89 04 24             	mov    DWORD PTR [esp],eax
 8053016:	e8 39 5d ff ff       	call   8048d54 <sprintf@plt>
 805301b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805301e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053022:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053025:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053029:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 8053030:	00 
 8053031:	8d 45 88             	lea    eax,[ebp-0x78]
 8053034:	89 04 24             	mov    DWORD PTR [esp],eax
 8053037:	e8 1b fa ff ff       	call   8052a57 <poll_thread_create>
 805303c:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805303f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8053042:	83 c0 14             	add    eax,0x14
 8053045:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053049:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805304c:	83 c0 10             	add    eax,0x10
 805304f:	89 04 24             	mov    DWORD PTR [esp],eax
 8053052:	e8 4c eb ff ff       	call   8051ba3 <__list_add>
 8053057:	8d 45 f0             	lea    eax,[ebp-0x10]
 805305a:	83 00 01             	add    DWORD PTR [eax],0x1
 805305d:	eb 9a                	jmp    8052ff9 <poll_poller_create+0x21d>
 805305f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8053062:	c9                   	leave
 8053063:	c3                   	ret

08053064 <_logger>:
 8053064:	55                   	push   ebp
 8053065:	89 e5                	mov    ebp,esp
 8053067:	81 ec 28 04 00 00    	sub    esp,0x428
 805306d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053070:	3b 05 e0 5a 05 08    	cmp    eax,DWORD PTR ds:0x8055ae0
 8053076:	7f 67                	jg     80530df <_logger+0x7b>
 8053078:	e8 c7 5c ff ff       	call   8048d44 <__errno_location@plt>
 805307d:	8b 00                	mov    eax,DWORD PTR [eax]
 805307f:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8053082:	8d 45 10             	lea    eax,[ebp+0x10]
 8053085:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8053088:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805308b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805308f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053092:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053096:	c7 44 24 04 ff 03 00 	mov    DWORD PTR [esp+0x4],0x3ff
 805309d:	00 
 805309e:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
 80530a4:	89 04 24             	mov    DWORD PTR [esp],eax
 80530a7:	e8 68 5d ff ff       	call   8048e14 <vsnprintf@plt>
 80530ac:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80530af:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80530b3:	7e 1e                	jle    80530d3 <_logger+0x6f>
 80530b5:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80530b8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80530bc:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
 80530c2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80530c6:	a1 dc 5a 05 08       	mov    eax,ds:0x8055adc
 80530cb:	89 04 24             	mov    DWORD PTR [esp],eax
 80530ce:	e8 81 5d ff ff       	call   8048e54 <write@plt>
 80530d3:	e8 6c 5c ff ff       	call   8048d44 <__errno_location@plt>
 80530d8:	89 c2                	mov    edx,eax
 80530da:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80530dd:	89 02                	mov    DWORD PTR [edx],eax
 80530df:	c9                   	leave
 80530e0:	c3                   	ret
 80530e1:	90                   	nop
 80530e2:	90                   	nop
 80530e3:	90                   	nop

080530e4 <setnonblock>:
 80530e4:	55                   	push   ebp
 80530e5:	89 e5                	mov    ebp,esp
 80530e7:	83 ec 18             	sub    esp,0x18
 80530ea:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 80530f1:	00 
 80530f2:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 80530f9:	00 
 80530fa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80530fd:	89 04 24             	mov    DWORD PTR [esp],eax
 8053100:	e8 3f 60 ff ff       	call   8049144 <fcntl@plt>
 8053105:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8053108:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 805310c:	79 09                	jns    8053117 <setnonblock+0x33>
 805310e:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 8053115:	eb 31                	jmp    8053148 <setnonblock+0x64>
 8053117:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805311a:	80 cc 08             	or     ah,0x8
 805311d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053121:	c7 44 24 04 04 00 00 	mov    DWORD PTR [esp+0x4],0x4
 8053128:	00 
 8053129:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805312c:	89 04 24             	mov    DWORD PTR [esp],eax
 805312f:	e8 10 60 ff ff       	call   8049144 <fcntl@plt>
 8053134:	85 c0                	test   eax,eax
 8053136:	79 09                	jns    8053141 <setnonblock+0x5d>
 8053138:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 805313f:	eb 07                	jmp    8053148 <setnonblock+0x64>
 8053141:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 8053148:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805314b:	c9                   	leave
 805314c:	c3                   	ret
 805314d:	90                   	nop
 805314e:	90                   	nop
 805314f:	90                   	nop

08053150 <__libc_csu_fini>:
 8053150:	55                   	push   ebp
 8053151:	89 e5                	mov    ebp,esp
 8053153:	5d                   	pop    ebp
 8053154:	c3                   	ret
 8053155:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8053159:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

08053160 <__libc_csu_init>:
 8053160:	55                   	push   ebp
 8053161:	89 e5                	mov    ebp,esp
 8053163:	57                   	push   edi
 8053164:	56                   	push   esi
 8053165:	53                   	push   ebx
 8053166:	e8 5e 00 00 00       	call   80531c9 <__i686.get_pc_thunk.bx>
 805316b:	81 c3 29 28 00 00    	add    ebx,0x2829
 8053171:	83 ec 1c             	sub    esp,0x1c
 8053174:	e8 a3 5b ff ff       	call   8048d1c <_init>
 8053179:	8d 83 10 ff ff ff    	lea    eax,[ebx-0xf0]
 805317f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053182:	8d 83 10 ff ff ff    	lea    eax,[ebx-0xf0]
 8053188:	29 45 f0             	sub    DWORD PTR [ebp-0x10],eax
 805318b:	c1 7d f0 02          	sar    DWORD PTR [ebp-0x10],0x2
 805318f:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8053192:	85 d2                	test   edx,edx
 8053194:	74 2b                	je     80531c1 <__libc_csu_init+0x61>
 8053196:	31 ff                	xor    edi,edi
 8053198:	89 c6                	mov    esi,eax
 805319a:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
 80531a0:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80531a3:	83 c7 01             	add    edi,0x1
 80531a6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80531aa:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80531ad:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80531b1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80531b4:	89 04 24             	mov    DWORD PTR [esp],eax
 80531b7:	ff 16                	call   DWORD PTR [esi]
 80531b9:	83 c6 04             	add    esi,0x4
 80531bc:	39 7d f0             	cmp    DWORD PTR [ebp-0x10],edi
 80531bf:	75 df                	jne    80531a0 <__libc_csu_init+0x40>
 80531c1:	83 c4 1c             	add    esp,0x1c
 80531c4:	5b                   	pop    ebx
 80531c5:	5e                   	pop    esi
 80531c6:	5f                   	pop    edi
 80531c7:	5d                   	pop    ebp
 80531c8:	c3                   	ret

080531c9 <__i686.get_pc_thunk.bx>:
 80531c9:	8b 1c 24             	mov    ebx,DWORD PTR [esp]
 80531cc:	c3                   	ret
 80531cd:	90                   	nop
 80531ce:	90                   	nop
 80531cf:	90                   	nop

080531d0 <__do_global_ctors_aux>:
 80531d0:	55                   	push   ebp
 80531d1:	89 e5                	mov    ebp,esp
 80531d3:	53                   	push   ebx
 80531d4:	bb a4 58 05 08       	mov    ebx,0x80558a4
 80531d9:	83 ec 04             	sub    esp,0x4
 80531dc:	a1 a4 58 05 08       	mov    eax,ds:0x80558a4
 80531e1:	83 f8 ff             	cmp    eax,0xffffffff
 80531e4:	74 0c                	je     80531f2 <__do_global_ctors_aux+0x22>
 80531e6:	83 eb 04             	sub    ebx,0x4
 80531e9:	ff d0                	call   eax
 80531eb:	8b 03                	mov    eax,DWORD PTR [ebx]
 80531ed:	83 f8 ff             	cmp    eax,0xffffffff
 80531f0:	75 f4                	jne    80531e6 <__do_global_ctors_aux+0x16>
 80531f2:	83 c4 04             	add    esp,0x4
 80531f5:	5b                   	pop    ebx
 80531f6:	5d                   	pop    ebp
 80531f7:	c3                   	ret

Disassembly of section .fini:

080531f8 <_fini>:
 80531f8:	55                   	push   ebp
 80531f9:	89 e5                	mov    ebp,esp
 80531fb:	53                   	push   ebx
 80531fc:	83 ec 04             	sub    esp,0x4
 80531ff:	e8 00 00 00 00       	call   8053204 <_fini+0xc>
 8053204:	5b                   	pop    ebx
 8053205:	81 c3 90 27 00 00    	add    ebx,0x2790
 805320b:	e8 30 60 ff ff       	call   8049240 <__do_global_dtors_aux>
 8053210:	59                   	pop    ecx
 8053211:	5b                   	pop    ebx
 8053212:	c9                   	leave
 8053213:	c3                   	ret
