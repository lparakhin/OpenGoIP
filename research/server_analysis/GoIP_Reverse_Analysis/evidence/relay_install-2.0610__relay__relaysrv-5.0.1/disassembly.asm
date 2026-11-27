
goip_reverse/inputs/relay_install-2.0610__relay__relaysrv-5.0.1:     file format elf32-i386


Disassembly of section .init:

08048d1c <_init>:
 8048d1c:	55                   	push   ebp
 8048d1d:	89 e5                	mov    ebp,esp
 8048d1f:	83 ec 08             	sub    esp,0x8
 8048d22:	e8 ed 04 00 00       	call   8049214 <call_gmon_start>
 8048d27:	e8 74 05 00 00       	call   80492a0 <frame_dummy>
 8048d2c:	e8 6f a4 00 00       	call   80531a0 <__do_global_ctors_aux>
 8048d31:	c9                   	leave
 8048d32:	c3                   	ret

Disassembly of section .plt:

08048d34 <.plt>:
 8048d34:	ff 35 54 59 05 08    	push   DWORD PTR ds:0x8055954
 8048d3a:	ff 25 58 59 05 08    	jmp    DWORD PTR ds:0x8055958
 8048d40:	00 00                	add    BYTE PTR [eax],al
	...

08048d44 <__errno_location@plt>:
 8048d44:	ff 25 5c 59 05 08    	jmp    DWORD PTR ds:0x805595c
 8048d4a:	68 00 00 00 00       	push   0x0
 8048d4f:	e9 e0 ff ff ff       	jmp    8048d34 <.plt>

08048d54 <sprintf@plt>:
 8048d54:	ff 25 60 59 05 08    	jmp    DWORD PTR ds:0x8055960
 8048d5a:	68 08 00 00 00       	push   0x8
 8048d5f:	e9 d0 ff ff ff       	jmp    8048d34 <.plt>

08048d64 <open@plt>:
 8048d64:	ff 25 64 59 05 08    	jmp    DWORD PTR ds:0x8055964
 8048d6a:	68 10 00 00 00       	push   0x10
 8048d6f:	e9 c0 ff ff ff       	jmp    8048d34 <.plt>

08048d74 <connect@plt>:
 8048d74:	ff 25 68 59 05 08    	jmp    DWORD PTR ds:0x8055968
 8048d7a:	68 18 00 00 00       	push   0x18
 8048d7f:	e9 b0 ff ff ff       	jmp    8048d34 <.plt>

08048d84 <getpid@plt>:
 8048d84:	ff 25 6c 59 05 08    	jmp    DWORD PTR ds:0x805596c
 8048d8a:	68 20 00 00 00       	push   0x20
 8048d8f:	e9 a0 ff ff ff       	jmp    8048d34 <.plt>

08048d94 <getsockname@plt>:
 8048d94:	ff 25 70 59 05 08    	jmp    DWORD PTR ds:0x8055970
 8048d9a:	68 28 00 00 00       	push   0x28
 8048d9f:	e9 90 ff ff ff       	jmp    8048d34 <.plt>

08048da4 <daemon@plt>:
 8048da4:	ff 25 74 59 05 08    	jmp    DWORD PTR ds:0x8055974
 8048daa:	68 30 00 00 00       	push   0x30
 8048daf:	e9 80 ff ff ff       	jmp    8048d34 <.plt>

08048db4 <qsort@plt>:
 8048db4:	ff 25 78 59 05 08    	jmp    DWORD PTR ds:0x8055978
 8048dba:	68 38 00 00 00       	push   0x38
 8048dbf:	e9 70 ff ff ff       	jmp    8048d34 <.plt>

08048dc4 <inet_ntoa@plt>:
 8048dc4:	ff 25 7c 59 05 08    	jmp    DWORD PTR ds:0x805597c
 8048dca:	68 40 00 00 00       	push   0x40
 8048dcf:	e9 60 ff ff ff       	jmp    8048d34 <.plt>

08048dd4 <random@plt>:
 8048dd4:	ff 25 80 59 05 08    	jmp    DWORD PTR ds:0x8055980
 8048dda:	68 48 00 00 00       	push   0x48
 8048ddf:	e9 50 ff ff ff       	jmp    8048d34 <.plt>

08048de4 <signal@plt>:
 8048de4:	ff 25 84 59 05 08    	jmp    DWORD PTR ds:0x8055984
 8048dea:	68 50 00 00 00       	push   0x50
 8048def:	e9 40 ff ff ff       	jmp    8048d34 <.plt>

08048df4 <__gmon_start__@plt>:
 8048df4:	ff 25 88 59 05 08    	jmp    DWORD PTR ds:0x8055988
 8048dfa:	68 58 00 00 00       	push   0x58
 8048dff:	e9 30 ff ff ff       	jmp    8048d34 <.plt>

08048e04 <strchr@plt>:
 8048e04:	ff 25 8c 59 05 08    	jmp    DWORD PTR ds:0x805598c
 8048e0a:	68 60 00 00 00       	push   0x60
 8048e0f:	e9 20 ff ff ff       	jmp    8048d34 <.plt>

08048e14 <vsnprintf@plt>:
 8048e14:	ff 25 90 59 05 08    	jmp    DWORD PTR ds:0x8055990
 8048e1a:	68 68 00 00 00       	push   0x68
 8048e1f:	e9 10 ff ff ff       	jmp    8048d34 <.plt>

08048e24 <recv@plt>:
 8048e24:	ff 25 94 59 05 08    	jmp    DWORD PTR ds:0x8055994
 8048e2a:	68 70 00 00 00       	push   0x70
 8048e2f:	e9 00 ff ff ff       	jmp    8048d34 <.plt>

08048e34 <getenv@plt>:
 8048e34:	ff 25 98 59 05 08    	jmp    DWORD PTR ds:0x8055998
 8048e3a:	68 78 00 00 00       	push   0x78
 8048e3f:	e9 f0 fe ff ff       	jmp    8048d34 <.plt>

08048e44 <strncpy@plt>:
 8048e44:	ff 25 9c 59 05 08    	jmp    DWORD PTR ds:0x805599c
 8048e4a:	68 80 00 00 00       	push   0x80
 8048e4f:	e9 e0 fe ff ff       	jmp    8048d34 <.plt>

08048e54 <write@plt>:
 8048e54:	ff 25 a0 59 05 08    	jmp    DWORD PTR ds:0x80559a0
 8048e5a:	68 88 00 00 00       	push   0x88
 8048e5f:	e9 d0 fe ff ff       	jmp    8048d34 <.plt>

08048e64 <sendto@plt>:
 8048e64:	ff 25 a4 59 05 08    	jmp    DWORD PTR ds:0x80559a4
 8048e6a:	68 90 00 00 00       	push   0x90
 8048e6f:	e9 c0 fe ff ff       	jmp    8048d34 <.plt>

08048e74 <listen@plt>:
 8048e74:	ff 25 a8 59 05 08    	jmp    DWORD PTR ds:0x80559a8
 8048e7a:	68 98 00 00 00       	push   0x98
 8048e7f:	e9 b0 fe ff ff       	jmp    8048d34 <.plt>

08048e84 <dlclose@plt>:
 8048e84:	ff 25 ac 59 05 08    	jmp    DWORD PTR ds:0x80559ac
 8048e8a:	68 a0 00 00 00       	push   0xa0
 8048e8f:	e9 a0 fe ff ff       	jmp    8048d34 <.plt>

08048e94 <fgets@plt>:
 8048e94:	ff 25 b0 59 05 08    	jmp    DWORD PTR ds:0x80559b0
 8048e9a:	68 a8 00 00 00       	push   0xa8
 8048e9f:	e9 90 fe ff ff       	jmp    8048d34 <.plt>

08048ea4 <sched_setscheduler@plt>:
 8048ea4:	ff 25 b4 59 05 08    	jmp    DWORD PTR ds:0x80559b4
 8048eaa:	68 b0 00 00 00       	push   0xb0
 8048eaf:	e9 80 fe ff ff       	jmp    8048d34 <.plt>

08048eb4 <memset@plt>:
 8048eb4:	ff 25 b8 59 05 08    	jmp    DWORD PTR ds:0x80559b8
 8048eba:	68 b8 00 00 00       	push   0xb8
 8048ebf:	e9 70 fe ff ff       	jmp    8048d34 <.plt>

08048ec4 <__libc_start_main@plt>:
 8048ec4:	ff 25 bc 59 05 08    	jmp    DWORD PTR ds:0x80559bc
 8048eca:	68 c0 00 00 00       	push   0xc0
 8048ecf:	e9 60 fe ff ff       	jmp    8048d34 <.plt>

08048ed4 <ntohl@plt>:
 8048ed4:	ff 25 c0 59 05 08    	jmp    DWORD PTR ds:0x80559c0
 8048eda:	68 c8 00 00 00       	push   0xc8
 8048edf:	e9 50 fe ff ff       	jmp    8048d34 <.plt>

08048ee4 <htons@plt>:
 8048ee4:	ff 25 c4 59 05 08    	jmp    DWORD PTR ds:0x80559c4
 8048eea:	68 d0 00 00 00       	push   0xd0
 8048eef:	e9 40 fe ff ff       	jmp    8048d34 <.plt>

08048ef4 <__assert_fail@plt>:
 8048ef4:	ff 25 c8 59 05 08    	jmp    DWORD PTR ds:0x80559c8
 8048efa:	68 d8 00 00 00       	push   0xd8
 8048eff:	e9 30 fe ff ff       	jmp    8048d34 <.plt>

08048f04 <read@plt>:
 8048f04:	ff 25 cc 59 05 08    	jmp    DWORD PTR ds:0x80559cc
 8048f0a:	68 e0 00 00 00       	push   0xe0
 8048f0f:	e9 20 fe ff ff       	jmp    8048d34 <.plt>

08048f14 <gettimeofday@plt>:
 8048f14:	ff 25 d0 59 05 08    	jmp    DWORD PTR ds:0x80559d0
 8048f1a:	68 e8 00 00 00       	push   0xe8
 8048f1f:	e9 10 fe ff ff       	jmp    8048d34 <.plt>

08048f24 <free@plt>:
 8048f24:	ff 25 d4 59 05 08    	jmp    DWORD PTR ds:0x80559d4
 8048f2a:	68 f0 00 00 00       	push   0xf0
 8048f2f:	e9 00 fe ff ff       	jmp    8048d34 <.plt>

08048f34 <dlsym@plt>:
 8048f34:	ff 25 d8 59 05 08    	jmp    DWORD PTR ds:0x80559d8
 8048f3a:	68 f8 00 00 00       	push   0xf8
 8048f3f:	e9 f0 fd ff ff       	jmp    8048d34 <.plt>

08048f44 <accept@plt>:
 8048f44:	ff 25 dc 59 05 08    	jmp    DWORD PTR ds:0x80559dc
 8048f4a:	68 00 01 00 00       	push   0x100
 8048f4f:	e9 e0 fd ff ff       	jmp    8048d34 <.plt>

08048f54 <ioctl@plt>:
 8048f54:	ff 25 e0 59 05 08    	jmp    DWORD PTR ds:0x80559e0
 8048f5a:	68 08 01 00 00       	push   0x108
 8048f5f:	e9 d0 fd ff ff       	jmp    8048d34 <.plt>

08048f64 <socket@plt>:
 8048f64:	ff 25 e4 59 05 08    	jmp    DWORD PTR ds:0x80559e4
 8048f6a:	68 10 01 00 00       	push   0x110
 8048f6f:	e9 c0 fd ff ff       	jmp    8048d34 <.plt>

08048f74 <dup2@plt>:
 8048f74:	ff 25 e8 59 05 08    	jmp    DWORD PTR ds:0x80559e8
 8048f7a:	68 18 01 00 00       	push   0x118
 8048f7f:	e9 b0 fd ff ff       	jmp    8048d34 <.plt>

08048f84 <getrlimit@plt>:
 8048f84:	ff 25 ec 59 05 08    	jmp    DWORD PTR ds:0x80559ec
 8048f8a:	68 20 01 00 00       	push   0x120
 8048f8f:	e9 a0 fd ff ff       	jmp    8048d34 <.plt>

08048f94 <__ctype_b_loc@plt>:
 8048f94:	ff 25 f0 59 05 08    	jmp    DWORD PTR ds:0x80559f0
 8048f9a:	68 28 01 00 00       	push   0x128
 8048f9f:	e9 90 fd ff ff       	jmp    8048d34 <.plt>

08048fa4 <inet_aton@plt>:
 8048fa4:	ff 25 f4 59 05 08    	jmp    DWORD PTR ds:0x80559f4
 8048faa:	68 30 01 00 00       	push   0x130
 8048faf:	e9 80 fd ff ff       	jmp    8048d34 <.plt>

08048fb4 <pthread_mutex_unlock@plt>:
 8048fb4:	ff 25 f8 59 05 08    	jmp    DWORD PTR ds:0x80559f8
 8048fba:	68 38 01 00 00       	push   0x138
 8048fbf:	e9 70 fd ff ff       	jmp    8048d34 <.plt>

08048fc4 <fclose@plt>:
 8048fc4:	ff 25 fc 59 05 08    	jmp    DWORD PTR ds:0x80559fc
 8048fca:	68 40 01 00 00       	push   0x140
 8048fcf:	e9 60 fd ff ff       	jmp    8048d34 <.plt>

08048fd4 <ntohs@plt>:
 8048fd4:	ff 25 00 5a 05 08    	jmp    DWORD PTR ds:0x8055a00
 8048fda:	68 48 01 00 00       	push   0x148
 8048fdf:	e9 50 fd ff ff       	jmp    8048d34 <.plt>

08048fe4 <memcpy@plt>:
 8048fe4:	ff 25 04 5a 05 08    	jmp    DWORD PTR ds:0x8055a04
 8048fea:	68 50 01 00 00       	push   0x150
 8048fef:	e9 40 fd ff ff       	jmp    8048d34 <.plt>

08048ff4 <strtoul@plt>:
 8048ff4:	ff 25 08 5a 05 08    	jmp    DWORD PTR ds:0x8055a08
 8048ffa:	68 58 01 00 00       	push   0x158
 8048fff:	e9 30 fd ff ff       	jmp    8048d34 <.plt>

08049004 <fopen@plt>:
 8049004:	ff 25 0c 5a 05 08    	jmp    DWORD PTR ds:0x8055a0c
 804900a:	68 60 01 00 00       	push   0x160
 804900f:	e9 20 fd ff ff       	jmp    8048d34 <.plt>

08049014 <waitpid@plt>:
 8049014:	ff 25 10 5a 05 08    	jmp    DWORD PTR ds:0x8055a10
 804901a:	68 68 01 00 00       	push   0x168
 804901f:	e9 10 fd ff ff       	jmp    8048d34 <.plt>

08049024 <dlopen@plt>:
 8049024:	ff 25 14 5a 05 08    	jmp    DWORD PTR ds:0x8055a14
 804902a:	68 70 01 00 00       	push   0x170
 804902f:	e9 00 fd ff ff       	jmp    8048d34 <.plt>

08049034 <bind@plt>:
 8049034:	ff 25 18 5a 05 08    	jmp    DWORD PTR ds:0x8055a18
 804903a:	68 78 01 00 00       	push   0x178
 804903f:	e9 f0 fc ff ff       	jmp    8048d34 <.plt>

08049044 <atoi@plt>:
 8049044:	ff 25 1c 5a 05 08    	jmp    DWORD PTR ds:0x8055a1c
 804904a:	68 80 01 00 00       	push   0x180
 804904f:	e9 e0 fc ff ff       	jmp    8048d34 <.plt>

08049054 <pthread_mutex_init@plt>:
 8049054:	ff 25 20 5a 05 08    	jmp    DWORD PTR ds:0x8055a20
 804905a:	68 88 01 00 00       	push   0x188
 804905f:	e9 d0 fc ff ff       	jmp    8048d34 <.plt>

08049064 <close@plt>:
 8049064:	ff 25 24 5a 05 08    	jmp    DWORD PTR ds:0x8055a24
 804906a:	68 90 01 00 00       	push   0x190
 804906f:	e9 c0 fc ff ff       	jmp    8048d34 <.plt>

08049074 <fwrite@plt>:
 8049074:	ff 25 28 5a 05 08    	jmp    DWORD PTR ds:0x8055a28
 804907a:	68 98 01 00 00       	push   0x198
 804907f:	e9 b0 fc ff ff       	jmp    8048d34 <.plt>

08049084 <fprintf@plt>:
 8049084:	ff 25 2c 5a 05 08    	jmp    DWORD PTR ds:0x8055a2c
 804908a:	68 a0 01 00 00       	push   0x1a0
 804908f:	e9 a0 fc ff ff       	jmp    8048d34 <.plt>

08049094 <time@plt>:
 8049094:	ff 25 30 5a 05 08    	jmp    DWORD PTR ds:0x8055a30
 804909a:	68 a8 01 00 00       	push   0x1a8
 804909f:	e9 90 fc ff ff       	jmp    8048d34 <.plt>

080490a4 <malloc@plt>:
 80490a4:	ff 25 34 5a 05 08    	jmp    DWORD PTR ds:0x8055a34
 80490aa:	68 b0 01 00 00       	push   0x1b0
 80490af:	e9 80 fc ff ff       	jmp    8048d34 <.plt>

080490b4 <pthread_mutex_lock@plt>:
 80490b4:	ff 25 38 5a 05 08    	jmp    DWORD PTR ds:0x8055a38
 80490ba:	68 b8 01 00 00       	push   0x1b8
 80490bf:	e9 70 fc ff ff       	jmp    8048d34 <.plt>

080490c4 <setrlimit@plt>:
 80490c4:	ff 25 3c 5a 05 08    	jmp    DWORD PTR ds:0x8055a3c
 80490ca:	68 c0 01 00 00       	push   0x1c0
 80490cf:	e9 60 fc ff ff       	jmp    8048d34 <.plt>

080490d4 <dlerror@plt>:
 80490d4:	ff 25 40 5a 05 08    	jmp    DWORD PTR ds:0x8055a40
 80490da:	68 c8 01 00 00       	push   0x1c8
 80490df:	e9 50 fc ff ff       	jmp    8048d34 <.plt>

080490e4 <poll@plt>:
 80490e4:	ff 25 44 5a 05 08    	jmp    DWORD PTR ds:0x8055a44
 80490ea:	68 d0 01 00 00       	push   0x1d0
 80490ef:	e9 40 fc ff ff       	jmp    8048d34 <.plt>

080490f4 <pthread_create@plt>:
 80490f4:	ff 25 48 5a 05 08    	jmp    DWORD PTR ds:0x8055a48
 80490fa:	68 d8 01 00 00       	push   0x1d8
 80490ff:	e9 30 fc ff ff       	jmp    8048d34 <.plt>

08049104 <strncasecmp@plt>:
 8049104:	ff 25 4c 5a 05 08    	jmp    DWORD PTR ds:0x8055a4c
 804910a:	68 e0 01 00 00       	push   0x1e0
 804910f:	e9 20 fc ff ff       	jmp    8048d34 <.plt>

08049114 <send@plt>:
 8049114:	ff 25 50 5a 05 08    	jmp    DWORD PTR ds:0x8055a50
 804911a:	68 e8 01 00 00       	push   0x1e8
 804911f:	e9 10 fc ff ff       	jmp    8048d34 <.plt>

08049124 <fork@plt>:
 8049124:	ff 25 54 5a 05 08    	jmp    DWORD PTR ds:0x8055a54
 804912a:	68 f0 01 00 00       	push   0x1f0
 804912f:	e9 00 fc ff ff       	jmp    8048d34 <.plt>

08049134 <setsockopt@plt>:
 8049134:	ff 25 58 5a 05 08    	jmp    DWORD PTR ds:0x8055a58
 804913a:	68 f8 01 00 00       	push   0x1f8
 804913f:	e9 f0 fb ff ff       	jmp    8048d34 <.plt>

08049144 <fcntl@plt>:
 8049144:	ff 25 5c 5a 05 08    	jmp    DWORD PTR ds:0x8055a5c
 804914a:	68 00 02 00 00       	push   0x200
 804914f:	e9 e0 fb ff ff       	jmp    8048d34 <.plt>

08049154 <htonl@plt>:
 8049154:	ff 25 60 5a 05 08    	jmp    DWORD PTR ds:0x8055a60
 804915a:	68 08 02 00 00       	push   0x208
 804915f:	e9 d0 fb ff ff       	jmp    8048d34 <.plt>

08049164 <pipe@plt>:
 8049164:	ff 25 64 5a 05 08    	jmp    DWORD PTR ds:0x8055a64
 804916a:	68 10 02 00 00       	push   0x210
 804916f:	e9 c0 fb ff ff       	jmp    8048d34 <.plt>

08049174 <snprintf@plt>:
 8049174:	ff 25 68 5a 05 08    	jmp    DWORD PTR ds:0x8055a68
 804917a:	68 18 02 00 00       	push   0x218
 804917f:	e9 b0 fb ff ff       	jmp    8048d34 <.plt>

08049184 <strdup@plt>:
 8049184:	ff 25 6c 5a 05 08    	jmp    DWORD PTR ds:0x8055a6c
 804918a:	68 20 02 00 00       	push   0x220
 804918f:	e9 a0 fb ff ff       	jmp    8048d34 <.plt>

08049194 <recvfrom@plt>:
 8049194:	ff 25 70 5a 05 08    	jmp    DWORD PTR ds:0x8055a70
 804919a:	68 28 02 00 00       	push   0x228
 804919f:	e9 90 fb ff ff       	jmp    8048d34 <.plt>

080491a4 <strcmp@plt>:
 80491a4:	ff 25 74 5a 05 08    	jmp    DWORD PTR ds:0x8055a74
 80491aa:	68 30 02 00 00       	push   0x230
 80491af:	e9 80 fb ff ff       	jmp    8048d34 <.plt>

080491b4 <exit@plt>:
 80491b4:	ff 25 78 5a 05 08    	jmp    DWORD PTR ds:0x8055a78
 80491ba:	68 38 02 00 00       	push   0x238
 80491bf:	e9 70 fb ff ff       	jmp    8048d34 <.plt>

080491c4 <pthread_self@plt>:
 80491c4:	ff 25 7c 5a 05 08    	jmp    DWORD PTR ds:0x8055a7c
 80491ca:	68 40 02 00 00       	push   0x240
 80491cf:	e9 60 fb ff ff       	jmp    8048d34 <.plt>

080491d4 <ctime_r@plt>:
 80491d4:	ff 25 80 5a 05 08    	jmp    DWORD PTR ds:0x8055a80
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
 80491fb:	68 20 31 05 08       	push   0x8053120
 8049200:	68 30 31 05 08       	push   0x8053130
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
 8049221:	81 c3 30 c7 00 00    	add    ebx,0xc730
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
 8049247:	80 3d ac 5a 05 08 00 	cmp    BYTE PTR ds:0x8055aac,0x0
 804924e:	75 3f                	jne    804928f <__do_global_dtors_aux+0x4f>
 8049250:	b8 6c 58 05 08       	mov    eax,0x805586c
 8049255:	2d 68 58 05 08       	sub    eax,0x8055868
 804925a:	c1 f8 02             	sar    eax,0x2
 804925d:	8d 58 ff             	lea    ebx,[eax-0x1]
 8049260:	a1 a8 5a 05 08       	mov    eax,ds:0x8055aa8
 8049265:	39 c3                	cmp    ebx,eax
 8049267:	76 1f                	jbe    8049288 <__do_global_dtors_aux+0x48>
 8049269:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]
 8049270:	83 c0 01             	add    eax,0x1
 8049273:	a3 a8 5a 05 08       	mov    ds:0x8055aa8,eax
 8049278:	ff 14 85 68 58 05 08 	call   DWORD PTR [eax*4+0x8055868]
 804927f:	a1 a8 5a 05 08       	mov    eax,ds:0x8055aa8
 8049284:	39 c3                	cmp    ebx,eax
 8049286:	77 e8                	ja     8049270 <__do_global_dtors_aux+0x30>
 8049288:	c6 05 ac 5a 05 08 01 	mov    BYTE PTR ds:0x8055aac,0x1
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
 80492a6:	a1 70 58 05 08       	mov    eax,ds:0x8055870
 80492ab:	85 c0                	test   eax,eax
 80492ad:	74 12                	je     80492c1 <frame_dummy+0x21>
 80492af:	b8 00 00 00 00       	mov    eax,0x0
 80492b4:	85 c0                	test   eax,eax
 80492b6:	74 09                	je     80492c1 <frame_dummy+0x21>
 80492b8:	c7 04 24 70 58 05 08 	mov    DWORD PTR [esp],0x8055870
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
 80492f6:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 80492fb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80492ff:	c7 44 24 08 1a 00 00 	mov    DWORD PTR [esp+0x8],0x1a
 8049306:	00 
 8049307:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804930e:	00 
 804930f:	c7 04 24 0c 32 05 08 	mov    DWORD PTR [esp],0x805320c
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
 80493a5:	8b 04 c5 88 5a 05 08 	mov    eax,DWORD PTR [eax*8+0x8055a88]
 80493ac:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80493b0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80493b3:	89 04 24             	mov    DWORD PTR [esp],eax
 80493b6:	e8 e9 fd ff ff       	call   80491a4 <strcmp@plt>
 80493bb:	85 c0                	test   eax,eax
 80493bd:	75 0f                	jne    80493ce <create_auth_module+0x6f>
 80493bf:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80493c2:	8b 04 c5 8c 5a 05 08 	mov    eax,DWORD PTR [eax*8+0x8055a8c]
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
 8049403:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 8049409:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804940d:	c7 44 24 04 2d 32 05 	mov    DWORD PTR [esp+0x4],0x805322d
 8049414:	08 
 8049415:	89 14 24             	mov    DWORD PTR [esp],edx
 8049418:	e8 67 fc ff ff       	call   8049084 <fprintf@plt>
 804941d:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [ebp-0x28],0x0
 8049424:	e9 bd 00 00 00       	jmp    80494e6 <create_auth_module+0x187>
 8049429:	e8 a6 fc ff ff       	call   80490d4 <dlerror@plt>
 804942e:	c7 44 24 04 4a 32 05 	mov    DWORD PTR [esp+0x4],0x805324a
 8049435:	08 
 8049436:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8049439:	89 04 24             	mov    DWORD PTR [esp],eax
 804943c:	e8 f3 fa ff ff       	call   8048f34 <dlsym@plt>
 8049441:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8049444:	e8 8b fc ff ff       	call   80490d4 <dlerror@plt>
 8049449:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804944c:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8049450:	74 30                	je     8049482 <create_auth_module+0x123>
 8049452:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 8049457:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804945a:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 804945e:	c7 44 24 04 64 32 05 	mov    DWORD PTR [esp+0x4],0x8053264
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
 80494f5:	c7 44 24 04 8e 32 05 	mov    DWORD PTR [esp+0x4],0x805328e
 80494fc:	08 
 80494fd:	c7 04 24 90 32 05 08 	mov    DWORD PTR [esp],0x8053290
 8049504:	e8 fb fa ff ff       	call   8049004 <fopen@plt>
 8049509:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804950c:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8049510:	75 31                	jne    8049543 <set_system_fd_limit+0x54>
 8049512:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 8049517:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804951b:	c7 44 24 08 22 00 00 	mov    DWORD PTR [esp+0x8],0x22
 8049522:	00 
 8049523:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804952a:	00 
 804952b:	c7 04 24 a8 32 05 08 	mov    DWORD PTR [esp],0x80532a8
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
 804957e:	c7 44 24 04 cb 32 05 	mov    DWORD PTR [esp+0x4],0x80532cb
 8049585:	08 
 8049586:	c7 04 24 90 32 05 08 	mov    DWORD PTR [esp],0x8053290
 804958d:	e8 72 fa ff ff       	call   8049004 <fopen@plt>
 8049592:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8049595:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8049599:	75 31                	jne    80495cc <set_system_fd_limit+0xdd>
 804959b:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 80495a0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80495a4:	c7 44 24 08 2e 00 00 	mov    DWORD PTR [esp+0x8],0x2e
 80495ab:	00 
 80495ac:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80495b3:	00 
 80495b4:	c7 04 24 d0 32 05 08 	mov    DWORD PTR [esp],0x80532d0
 80495bb:	e8 b4 fa ff ff       	call   8049074 <fwrite@plt>
 80495c0:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 80495c7:	e9 bb 00 00 00       	jmp    8049687 <set_system_fd_limit+0x198>
 80495cc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80495cf:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80495d3:	c7 44 24 04 ff 32 05 	mov    DWORD PTR [esp+0x4],0x80532ff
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
 8049608:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 804960d:	c7 44 24 04 02 33 05 	mov    DWORD PTR [esp+0x4],0x8053302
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
 8049659:	8b 0d a0 5a 05 08    	mov    ecx,DWORD PTR ds:0x8055aa0
 804965f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049663:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8049667:	c7 44 24 04 20 33 05 	mov    DWORD PTR [esp+0x4],0x8053320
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
 80496a4:	c7 04 24 49 33 05 08 	mov    DWORD PTR [esp],0x8053349
 80496ab:	e8 54 fa ff ff       	call   8049104 <strncasecmp@plt>
 80496b0:	85 c0                	test   eax,eax
 80496b2:	75 78                	jne    804972c <process_user_command+0xa0>
 80496b4:	c7 44 24 04 50 33 05 	mov    DWORD PTR [esp+0x4],0x8053350
 80496bb:	08 
 80496bc:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80496c3:	e8 64 99 00 00       	call   805302c <_logger>
 80496c8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80496cb:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 80496d1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80496d5:	c7 44 24 04 d6 33 05 	mov    DWORD PTR [esp+0x4],0x80533d6
 80496dc:	08 
 80496dd:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80496e4:	e8 43 99 00 00       	call   805302c <_logger>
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
 8049713:	c7 44 24 04 e1 33 05 	mov    DWORD PTR [esp+0x4],0x80533e1
 804971a:	08 
 804971b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049722:	e8 05 99 00 00       	call   805302c <_logger>
 8049727:	e9 8d 03 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 804972c:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 8049733:	00 
 8049734:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049737:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804973b:	c7 04 24 fa 33 05 08 	mov    DWORD PTR [esp],0x80533fa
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
 80497d0:	c7 85 cc fb ff ff 00 	mov    DWORD PTR [ebp-0x434],0x8053400
 80497d7:	34 05 08 
 80497da:	8b 85 c0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x440]
 80497e0:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80497e4:	8b 85 c4 fb ff ff    	mov    eax,DWORD PTR [ebp-0x43c]
 80497ea:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80497ee:	8b 85 c8 fb ff ff    	mov    eax,DWORD PTR [ebp-0x438]
 80497f4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80497f8:	8b 85 cc fb ff ff    	mov    eax,DWORD PTR [ebp-0x434]
 80497fe:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049802:	c7 44 24 04 08 34 05 	mov    DWORD PTR [esp+0x4],0x8053408
 8049809:	08 
 804980a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049811:	e8 16 98 00 00       	call   805302c <_logger>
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
 804985b:	c7 44 24 04 38 34 05 	mov    DWORD PTR [esp+0x4],0x8053438
 8049862:	08 
 8049863:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804986a:	e8 bd 97 00 00       	call   805302c <_logger>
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
 80498a4:	c7 44 24 04 4b 34 05 	mov    DWORD PTR [esp+0x4],0x805344b
 80498ab:	08 
 80498ac:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80498b3:	e8 74 97 00 00       	call   805302c <_logger>
 80498b8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80498bb:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 80498c1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80498c5:	c7 44 24 04 5e 34 05 	mov    DWORD PTR [esp+0x4],0x805345e
 80498cc:	08 
 80498cd:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80498d4:	e8 53 97 00 00       	call   805302c <_logger>
 80498d9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80498dc:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 80498e2:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80498e6:	c7 44 24 04 71 34 05 	mov    DWORD PTR [esp+0x4],0x8053471
 80498ed:	08 
 80498ee:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80498f5:	e8 32 97 00 00       	call   805302c <_logger>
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
 8049927:	c7 04 24 85 34 05 08 	mov    DWORD PTR [esp],0x8053485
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
 8049960:	a3 9c 5a 05 08       	mov    ds:0x8055a9c,eax
 8049965:	e9 4f 01 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 804996a:	a1 9c 5a 05 08       	mov    eax,ds:0x8055a9c
 804996f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049973:	c7 44 24 04 89 34 05 	mov    DWORD PTR [esp+0x4],0x8053489
 804997a:	08 
 804997b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049982:	e8 a5 96 00 00       	call   805302c <_logger>
 8049987:	e9 2d 01 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 804998c:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 8049993:	00 
 8049994:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049997:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804999b:	c7 04 24 a0 34 05 08 	mov    DWORD PTR [esp],0x80534a0
 80499a2:	e8 5d f7 ff ff       	call   8049104 <strncasecmp@plt>
 80499a7:	85 c0                	test   eax,eax
 80499a9:	75 30                	jne    80499db <process_user_command+0x34f>
 80499ab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80499ae:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80499b2:	c7 04 24 bc 5a 05 08 	mov    DWORD PTR [esp],0x8055abc
 80499b9:	e8 16 f8 ff ff       	call   80491d4 <ctime_r@plt>
 80499be:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80499c2:	c7 44 24 04 a6 34 05 	mov    DWORD PTR [esp+0x4],0x80534a6
 80499c9:	08 
 80499ca:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80499d1:	e8 56 96 00 00       	call   805302c <_logger>
 80499d6:	e9 de 00 00 00       	jmp    8049ab9 <process_user_command+0x42d>
 80499db:	c7 44 24 08 03 00 00 	mov    DWORD PTR [esp+0x8],0x3
 80499e2:	00 
 80499e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80499e6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80499ea:	c7 04 24 b5 34 05 08 	mov    DWORD PTR [esp],0x80534b5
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
 8049a78:	c7 44 24 04 b9 34 05 	mov    DWORD PTR [esp+0x4],0x80534b9
 8049a7f:	08 
 8049a80:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049a87:	e8 a0 95 00 00       	call   805302c <_logger>
 8049a8c:	eb 2b                	jmp    8049ab9 <process_user_command+0x42d>
 8049a8e:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8049a95:	00 
 8049a96:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049a99:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049a9d:	c7 04 24 ca 34 05 08 	mov    DWORD PTR [esp],0x80534ca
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
 8049b19:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 8049b1e:	c7 44 24 04 cf 34 05 	mov    DWORD PTR [esp+0x4],0x80534cf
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
 8049b4b:	c7 44 24 04 e8 34 05 	mov    DWORD PTR [esp+0x4],0x80534e8
 8049b52:	08 
 8049b53:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049b5a:	e8 cd 94 00 00       	call   805302c <_logger>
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
 8049c59:	c7 44 24 04 fb 34 05 	mov    DWORD PTR [esp+0x4],0x80534fb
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
 8049c9d:	c7 44 24 04 fe 34 05 	mov    DWORD PTR [esp+0x4],0x80534fe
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
 8049d28:	c7 44 24 04 01 35 05 	mov    DWORD PTR [esp+0x4],0x8053501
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
 8049d74:	c7 44 24 04 04 35 05 	mov    DWORD PTR [esp+0x4],0x8053504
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
 8049dc0:	c7 44 24 04 07 35 05 	mov    DWORD PTR [esp+0x4],0x8053507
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
 8049e0c:	c7 44 24 04 0a 35 05 	mov    DWORD PTR [esp+0x4],0x805350a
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
 8049e58:	c7 44 24 04 0d 35 05 	mov    DWORD PTR [esp+0x4],0x805350d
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
 8049ea4:	c7 44 24 04 10 35 05 	mov    DWORD PTR [esp+0x4],0x8053510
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
 8049ed6:	a3 9c 5a 05 08       	mov    ds:0x8055a9c,eax
 8049edb:	e9 d4 04 00 00       	jmp    804a3b4 <main+0x83f>
 8049ee0:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049ee3:	01 c0                	add    eax,eax
 8049ee5:	01 c0                	add    eax,eax
 8049ee7:	8b 95 9c f9 ff ff    	mov    edx,DWORD PTR [ebp-0x664]
 8049eed:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8049ef0:	8b 00                	mov    eax,DWORD PTR [eax]
 8049ef2:	c7 44 24 04 13 35 05 	mov    DWORD PTR [esp+0x4],0x8053513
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
 8049f24:	c7 44 24 04 1c 35 05 	mov    DWORD PTR [esp+0x4],0x805351c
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
 8049f56:	c7 44 24 04 1f 35 05 	mov    DWORD PTR [esp+0x4],0x805351f
 8049f5d:	08 
 8049f5e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049f61:	e8 3e f2 ff ff       	call   80491a4 <strcmp@plt>
 8049f66:	85 c0                	test   eax,eax
 8049f68:	75 31                	jne    8049f9b <main+0x426>
 8049f6a:	c7 45 b4 01 00 00 00 	mov    DWORD PTR [ebp-0x4c],0x1
 8049f71:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 8049f76:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049f7a:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 8049f81:	00 
 8049f82:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8049f89:	00 
 8049f8a:	c7 04 24 22 35 05 08 	mov    DWORD PTR [esp],0x8053522
 8049f91:	e8 de f0 ff ff       	call   8049074 <fwrite@plt>
 8049f96:	e9 19 04 00 00       	jmp    804a3b4 <main+0x83f>
 8049f9b:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 8049f9e:	01 c0                	add    eax,eax
 8049fa0:	01 c0                	add    eax,eax
 8049fa2:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 8049fa8:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 8049fab:	8b 00                	mov    eax,DWORD PTR [eax]
 8049fad:	c7 44 24 04 2d 35 05 	mov    DWORD PTR [esp+0x4],0x805352d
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
 804a003:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a009:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a00d:	c7 44 24 04 30 35 05 	mov    DWORD PTR [esp+0x4],0x8053530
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
 804a057:	c7 44 24 04 48 35 05 	mov    DWORD PTR [esp+0x4],0x8053548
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
 804a089:	c7 44 24 04 4b 35 05 	mov    DWORD PTR [esp+0x4],0x805354b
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
 804a0bb:	c7 44 24 04 4e 35 05 	mov    DWORD PTR [esp+0x4],0x805354e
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
 804a151:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a157:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a15b:	c7 44 24 04 51 35 05 	mov    DWORD PTR [esp+0x4],0x8053551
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
 804a1cb:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a1d1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a1d5:	c7 44 24 04 51 35 05 	mov    DWORD PTR [esp+0x4],0x8053551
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
 804a26a:	c7 44 24 04 69 35 05 	mov    DWORD PTR [esp+0x4],0x8053569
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
 804a2b6:	c7 44 24 04 6c 35 05 	mov    DWORD PTR [esp+0x4],0x805356c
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
 804a2e8:	a3 b0 5a 05 08       	mov    ds:0x8055ab0,eax
 804a2ed:	e9 c2 00 00 00       	jmp    804a3b4 <main+0x83f>
 804a2f2:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a2f5:	01 c0                	add    eax,eax
 804a2f7:	01 c0                	add    eax,eax
 804a2f9:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a2ff:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a302:	8b 00                	mov    eax,DWORD PTR [eax]
 804a304:	c7 44 24 04 80 35 05 	mov    DWORD PTR [esp+0x4],0x8053580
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
 804a336:	a3 b4 5a 05 08       	mov    ds:0x8055ab4,eax
 804a33b:	eb 77                	jmp    804a3b4 <main+0x83f>
 804a33d:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a340:	01 c0                	add    eax,eax
 804a342:	01 c0                	add    eax,eax
 804a344:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a34a:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a34d:	8b 00                	mov    eax,DWORD PTR [eax]
 804a34f:	c7 44 24 04 95 35 05 	mov    DWORD PTR [esp+0x4],0x8053595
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
 804a381:	a3 b8 5a 05 08       	mov    ds:0x8055ab8,eax
 804a386:	eb 2c                	jmp    804a3b4 <main+0x83f>
 804a388:	8b 45 9c             	mov    eax,DWORD PTR [ebp-0x64]
 804a38b:	01 c0                	add    eax,eax
 804a38d:	01 c0                	add    eax,eax
 804a38f:	8b 8d 9c f9 ff ff    	mov    ecx,DWORD PTR [ebp-0x664]
 804a395:	03 41 04             	add    eax,DWORD PTR [ecx+0x4]
 804a398:	8b 00                	mov    eax,DWORD PTR [eax]
 804a39a:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a3a0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a3a4:	c7 44 24 04 ab 35 05 	mov    DWORD PTR [esp+0x4],0x80535ab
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
 804a3eb:	a1 a4 5a 05 08       	mov    eax,ds:0x8055aa4
 804a3f0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a3f4:	c7 44 24 08 85 00 00 	mov    DWORD PTR [esp+0x8],0x85
 804a3fb:	00 
 804a3fc:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a403:	00 
 804a404:	c7 04 24 50 33 05 08 	mov    DWORD PTR [esp],0x8053350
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
 804a45a:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a460:	8b 45 8c             	mov    eax,DWORD PTR [ebp-0x74]
 804a463:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a467:	c7 44 24 04 be 35 05 	mov    DWORD PTR [esp+0x4],0x80535be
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
 804a4d5:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a4db:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a4df:	c7 44 24 04 d4 35 05 	mov    DWORD PTR [esp+0x4],0x80535d4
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
 804a55c:	c7 04 24 f6 35 05 08 	mov    DWORD PTR [esp],0x80535f6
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
 804a5bc:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 804a5c1:	c7 44 24 04 00 36 05 	mov    DWORD PTR [esp+0x4],0x8053600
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
 804a608:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 804a60d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a611:	c7 44 24 08 28 00 00 	mov    DWORD PTR [esp+0x8],0x28
 804a618:	00 
 804a619:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a620:	00 
 804a621:	c7 04 24 14 36 05 08 	mov    DWORD PTR [esp],0x8053614
 804a628:	e8 47 ea ff ff       	call   8049074 <fwrite@plt>
 804a62d:	e9 7c ff ff ff       	jmp    804a5ae <main+0xa39>
 804a632:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 804a637:	c7 44 24 04 3d 36 05 	mov    DWORD PTR [esp+0x4],0x805363d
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
 804a689:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a68f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a693:	c7 44 24 04 2d 32 05 	mov    DWORD PTR [esp+0x4],0x805322d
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
 804a6c6:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a6cc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a6d0:	c7 44 24 04 52 36 05 	mov    DWORD PTR [esp+0x4],0x8053652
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
 804a705:	e8 3c 6b 00 00       	call   8051246 <relay_srv_create>
 804a70a:	89 45 84             	mov    DWORD PTR [ebp-0x7c],eax
 804a70d:	83 7d 84 00          	cmp    DWORD PTR [ebp-0x7c],0x0
 804a711:	75 34                	jne    804a747 <main+0xbd2>
 804a713:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 804a718:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a71c:	c7 44 24 08 1c 00 00 	mov    DWORD PTR [esp+0x8],0x1c
 804a723:	00 
 804a724:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a72b:	00 
 804a72c:	c7 04 24 69 36 05 08 	mov    DWORD PTR [esp],0x8053669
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
 804a7a4:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a7aa:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 804a7ae:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a7b2:	c7 44 24 04 86 36 05 	mov    DWORD PTR [esp+0x4],0x8053686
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
 804a894:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 804a89a:	8b 45 a4             	mov    eax,DWORD PTR [ebp-0x5c]
 804a89d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a8a1:	c7 44 24 04 a4 36 05 	mov    DWORD PTR [esp+0x4],0x80536a4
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
 804a8ca:	a1 a0 5a 05 08       	mov    eax,ds:0x8055aa0
 804a8cf:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a8d3:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 804a8da:	00 
 804a8db:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804a8e2:	00 
 804a8e3:	c7 04 24 c7 36 05 08 	mov    DWORD PTR [esp],0x80536c7
 804a8ea:	e8 85 e7 ff ff       	call   8049074 <fwrite@plt>
 804a8ef:	eb 19                	jmp    804a90a <main+0xd95>
 804a8f1:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a8f4:	89 85 3c ff ff ff    	mov    DWORD PTR [ebp-0xc4],eax
 804a8fa:	66 c7 85 40 ff ff ff 	mov    WORD PTR [ebp-0xc0],0x1
 804a901:	01 00 
 804a903:	c7 45 ac 02 00 00 00 	mov    DWORD PTR [ebp-0x54],0x2
 804a90a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804a911:	e8 7e e7 ff ff       	call   8049094 <time@plt>
 804a916:	a3 bc 5a 05 08       	mov    ds:0x8055abc,eax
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
 804a9fd:	c7 05 98 5a 05 08 02 	mov    DWORD PTR ds:0x8055a98,0x2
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
 804aa83:	a3 98 5a 05 08       	mov    ds:0x8055a98,eax
 804aa88:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804aa8f:	e8 00 e6 ff ff       	call   8049094 <time@plt>
 804aa94:	3b 45 a8             	cmp    eax,DWORD PTR [ebp-0x58]
 804aa97:	0f 8c 92 fe ff ff    	jl     804a92f <main+0xdba>
 804aa9d:	c7 44 24 10 52 02 00 	mov    DWORD PTR [esp+0x10],0x252
 804aaa4:	00 
 804aaa5:	c7 44 24 0c f6 34 05 	mov    DWORD PTR [esp+0xc],0x80534f6
 804aaac:	08 
 804aaad:	c7 44 24 08 d7 36 05 	mov    DWORD PTR [esp+0x8],0x80536d7
 804aab4:	08 
 804aab5:	c7 44 24 04 e0 36 05 	mov    DWORD PTR [esp+0x4],0x80536e0
 804aabc:	08 
 804aabd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804aac4:	e8 63 85 00 00       	call   805302c <_logger>
 804aac9:	8b 45 84             	mov    eax,DWORD PTR [ebp-0x7c]
 804aacc:	89 04 24             	mov    DWORD PTR [esp],eax
 804aacf:	e8 81 6e 00 00       	call   8051955 <relay_srv_house_keeping>
 804aad4:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804aadb:	e8 b4 e5 ff ff       	call   8049094 <time@plt>
 804aae0:	83 c0 14             	add    eax,0x14
 804aae3:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 804aae6:	c7 44 24 10 55 02 00 	mov    DWORD PTR [esp+0x10],0x255
 804aaed:	00 
 804aaee:	c7 44 24 0c f6 34 05 	mov    DWORD PTR [esp+0xc],0x80534f6
 804aaf5:	08 
 804aaf6:	c7 44 24 08 d7 36 05 	mov    DWORD PTR [esp+0x8],0x80536d7
 804aafd:	08 
 804aafe:	c7 44 24 04 04 37 05 	mov    DWORD PTR [esp+0x4],0x8053704
 804ab05:	08 
 804ab06:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ab0d:	e8 1a 85 00 00       	call   805302c <_logger>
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
 804b851:	c7 44 24 0c 28 37 05 	mov    DWORD PTR [esp+0xc],0x8053728
 804b858:	08 
 804b859:	c7 44 24 08 39 37 05 	mov    DWORD PTR [esp+0x8],0x8053739
 804b860:	08 
 804b861:	c7 44 24 04 48 37 05 	mov    DWORD PTR [esp+0x4],0x8053748
 804b868:	08 
 804b869:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804b870:	e8 b7 77 00 00       	call   805302c <_logger>
 804b875:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b878:	8b 10                	mov    edx,DWORD PTR [eax]
 804b87a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b87d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b881:	89 14 24             	mov    DWORD PTR [esp],edx
 804b884:	e8 db 4c 00 00       	call   8050564 <relay_srv_delconn>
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
 804b8a6:	c7 44 24 0c 6a 37 05 	mov    DWORD PTR [esp+0xc],0x805376a
 804b8ad:	08 
 804b8ae:	c7 44 24 08 39 37 05 	mov    DWORD PTR [esp+0x8],0x8053739
 804b8b5:	08 
 804b8b6:	c7 44 24 04 80 37 05 	mov    DWORD PTR [esp+0x4],0x8053780
 804b8bd:	08 
 804b8be:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804b8c5:	e8 62 77 00 00       	call   805302c <_logger>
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
 804b94a:	c7 44 24 0c 6a 37 05 	mov    DWORD PTR [esp+0xc],0x805376a
 804b951:	08 
 804b952:	c7 44 24 08 39 37 05 	mov    DWORD PTR [esp+0x8],0x8053739
 804b959:	08 
 804b95a:	c7 44 24 04 a0 37 05 	mov    DWORD PTR [esp+0x4],0x80537a0
 804b961:	08 
 804b962:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804b969:	e8 be 76 00 00       	call   805302c <_logger>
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
 804b9ac:	c7 44 24 0c 6a 37 05 	mov    DWORD PTR [esp+0xc],0x805376a
 804b9b3:	08 
 804b9b4:	c7 44 24 08 39 37 05 	mov    DWORD PTR [esp+0x8],0x8053739
 804b9bb:	08 
 804b9bc:	c7 44 24 04 c0 37 05 	mov    DWORD PTR [esp+0x4],0x80537c0
 804b9c3:	08 
 804b9c4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804b9cb:	e8 5c 76 00 00       	call   805302c <_logger>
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
 804bba3:	c7 44 24 0c 6a 37 05 	mov    DWORD PTR [esp+0xc],0x805376a
 804bbaa:	08 
 804bbab:	c7 44 24 08 39 37 05 	mov    DWORD PTR [esp+0x8],0x8053739
 804bbb2:	08 
 804bbb3:	c7 44 24 04 dc 37 05 	mov    DWORD PTR [esp+0x4],0x80537dc
 804bbba:	08 
 804bbbb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bbc2:	e8 65 74 00 00       	call   805302c <_logger>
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
 804bc2b:	c7 44 24 0c 14 38 05 	mov    DWORD PTR [esp+0xc],0x8053814
 804bc32:	08 
 804bc33:	c7 44 24 08 24 38 05 	mov    DWORD PTR [esp+0x8],0x8053824
 804bc3a:	08 
 804bc3b:	c7 44 24 04 34 38 05 	mov    DWORD PTR [esp+0x4],0x8053834
 804bc42:	08 
 804bc43:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bc4a:	e8 dd 73 00 00       	call   805302c <_logger>
 804bc4f:	83 3d b0 5a 05 08 00 	cmp    DWORD PTR ds:0x8055ab0,0x0
 804bc56:	7e 62                	jle    804bcba <set_tcp_options+0xd2>
 804bc58:	a1 b0 5a 05 08       	mov    eax,ds:0x8055ab0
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
 804bc96:	c7 44 24 0c 14 38 05 	mov    DWORD PTR [esp+0xc],0x8053814
 804bc9d:	08 
 804bc9e:	c7 44 24 08 24 38 05 	mov    DWORD PTR [esp+0x8],0x8053824
 804bca5:	08 
 804bca6:	c7 44 24 04 68 38 05 	mov    DWORD PTR [esp+0x4],0x8053868
 804bcad:	08 
 804bcae:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bcb5:	e8 72 73 00 00       	call   805302c <_logger>
 804bcba:	83 3d b4 5a 05 08 00 	cmp    DWORD PTR ds:0x8055ab4,0x0
 804bcc1:	7e 62                	jle    804bd25 <set_tcp_options+0x13d>
 804bcc3:	a1 b4 5a 05 08       	mov    eax,ds:0x8055ab4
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
 804bd01:	c7 44 24 0c 14 38 05 	mov    DWORD PTR [esp+0xc],0x8053814
 804bd08:	08 
 804bd09:	c7 44 24 08 24 38 05 	mov    DWORD PTR [esp+0x8],0x8053824
 804bd10:	08 
 804bd11:	c7 44 24 04 98 38 05 	mov    DWORD PTR [esp+0x4],0x8053898
 804bd18:	08 
 804bd19:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bd20:	e8 07 73 00 00       	call   805302c <_logger>
 804bd25:	83 3d b8 5a 05 08 00 	cmp    DWORD PTR ds:0x8055ab8,0x0
 804bd2c:	74 62                	je     804bd90 <set_tcp_options+0x1a8>
 804bd2e:	a1 b8 5a 05 08       	mov    eax,ds:0x8055ab8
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
 804bd6c:	c7 44 24 0c 14 38 05 	mov    DWORD PTR [esp+0xc],0x8053814
 804bd73:	08 
 804bd74:	c7 44 24 08 24 38 05 	mov    DWORD PTR [esp+0x8],0x8053824
 804bd7b:	08 
 804bd7c:	c7 44 24 04 cc 38 05 	mov    DWORD PTR [esp+0x4],0x80538cc
 804bd83:	08 
 804bd84:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bd8b:	e8 9c 72 00 00       	call   805302c <_logger>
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
 804be37:	c7 44 24 0c 00 39 05 	mov    DWORD PTR [esp+0xc],0x8053900
 804be3e:	08 
 804be3f:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804be46:	08 
 804be47:	c7 44 24 04 24 39 05 	mov    DWORD PTR [esp+0x4],0x8053924
 804be4e:	08 
 804be4f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804be56:	e8 d1 71 00 00       	call   805302c <_logger>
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
 804bec8:	c7 44 24 0c 00 39 05 	mov    DWORD PTR [esp+0xc],0x8053900
 804becf:	08 
 804bed0:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804bed7:	08 
 804bed8:	c7 44 24 04 48 39 05 	mov    DWORD PTR [esp+0x4],0x8053948
 804bedf:	08 
 804bee0:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804bee7:	e8 40 71 00 00       	call   805302c <_logger>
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
 804bf23:	8b 04 95 a0 39 05 08 	mov    eax,DWORD PTR [edx*4+0x80539a0]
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
 804bfae:	e8 19 3b 00 00       	call   804facc <relay_do_udp_forward>
 804bfb3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfb6:	89 04 24             	mov    DWORD PTR [esp],eax
 804bfb9:	e8 e9 fd ff ff       	call   804bda7 <relay_keepalive>
 804bfbe:	e9 93 00 00 00       	jmp    804c056 <relay_start+0x15d>
 804bfc3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfc6:	8b 10                	mov    edx,DWORD PTR [eax]
 804bfc8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfcb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bfcf:	89 14 24             	mov    DWORD PTR [esp],edx
 804bfd2:	e8 0e 3c 00 00       	call   804fbe5 <relay_do_udp_forward2>
 804bfd7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfda:	89 04 24             	mov    DWORD PTR [esp],eax
 804bfdd:	e8 c5 fd ff ff       	call   804bda7 <relay_keepalive>
 804bfe2:	eb 72                	jmp    804c056 <relay_start+0x15d>
 804bfe4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfe7:	8b 10                	mov    edx,DWORD PTR [eax]
 804bfe9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bfec:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bff0:	89 14 24             	mov    DWORD PTR [esp],edx
 804bff3:	e8 cc 44 00 00       	call   80504c4 <relay_do_udp_forward_over_tcp>
 804bff8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bffb:	89 04 24             	mov    DWORD PTR [esp],eax
 804bffe:	e8 a4 fd ff ff       	call   804bda7 <relay_keepalive>
 804c003:	eb 51                	jmp    804c056 <relay_start+0x15d>
 804c005:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804c008:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804c00b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c00f:	c7 44 24 10 4d 00 00 	mov    DWORD PTR [esp+0x10],0x4d
 804c016:	00 
 804c017:	c7 44 24 0c 73 39 05 	mov    DWORD PTR [esp+0xc],0x8053973
 804c01e:	08 
 804c01f:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c026:	08 
 804c027:	c7 44 24 04 80 39 05 	mov    DWORD PTR [esp+0x4],0x8053980
 804c02e:	08 
 804c02f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c036:	e8 f1 6f 00 00       	call   805302c <_logger>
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
 804c0ad:	c7 44 24 0c b8 39 05 	mov    DWORD PTR [esp+0xc],0x80539b8
 804c0b4:	08 
 804c0b5:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c0bc:	08 
 804c0bd:	c7 44 24 04 c4 39 05 	mov    DWORD PTR [esp+0x4],0x80539c4
 804c0c4:	08 
 804c0c5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c0cc:	e8 5b 6f 00 00       	call   805302c <_logger>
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
 804c222:	c7 44 24 0c e9 39 05 	mov    DWORD PTR [esp+0xc],0x80539e9
 804c229:	08 
 804c22a:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c231:	08 
 804c232:	c7 44 24 04 ff 39 05 	mov    DWORD PTR [esp+0x4],0x80539ff
 804c239:	08 
 804c23a:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c241:	e8 e6 6d 00 00       	call   805302c <_logger>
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
 804c2b5:	c7 44 24 0c e9 39 05 	mov    DWORD PTR [esp+0xc],0x80539e9
 804c2bc:	08 
 804c2bd:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c2c4:	08 
 804c2c5:	c7 44 24 04 ff 39 05 	mov    DWORD PTR [esp+0x4],0x80539ff
 804c2cc:	08 
 804c2cd:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c2d4:	e8 53 6d 00 00       	call   805302c <_logger>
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
 804c36f:	8b 80 18 3a 05 08    	mov    eax,DWORD PTR [eax+0x8053a18]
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
 804c3f5:	c7 44 24 0c e9 39 05 	mov    DWORD PTR [esp+0xc],0x80539e9
 804c3fc:	08 
 804c3fd:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c404:	08 
 804c405:	c7 44 24 04 ff 39 05 	mov    DWORD PTR [esp+0x4],0x80539ff
 804c40c:	08 
 804c40d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c414:	e8 13 6c 00 00       	call   805302c <_logger>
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
 804c440:	c7 44 24 0c e9 39 05 	mov    DWORD PTR [esp+0xc],0x80539e9
 804c447:	08 
 804c448:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c44f:	08 
 804c450:	c7 44 24 04 ff 39 05 	mov    DWORD PTR [esp+0x4],0x80539ff
 804c457:	08 
 804c458:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c45f:	e8 c8 6b 00 00       	call   805302c <_logger>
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
 804c51c:	e8 f6 54 00 00       	call   8051a17 <relay_srv_getpasswd>
 804c521:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804c524:	8d 45 d0             	lea    eax,[ebp-0x30]
 804c527:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804c52b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804c52e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804c532:	c7 44 24 10 c5 00 00 	mov    DWORD PTR [esp+0x10],0xc5
 804c539:	00 
 804c53a:	c7 44 24 0c 30 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a30
 804c541:	08 
 804c542:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c549:	08 
 804c54a:	c7 44 24 04 44 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a44
 804c551:	08 
 804c552:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c559:	e8 ce 6a 00 00       	call   805302c <_logger>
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
 804c5c5:	c7 44 24 0c 30 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a30
 804c5cc:	08 
 804c5cd:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c5d4:	08 
 804c5d5:	c7 44 24 04 66 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a66
 804c5dc:	08 
 804c5dd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c5e4:	e8 43 6a 00 00       	call   805302c <_logger>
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
 804c60d:	c7 44 24 0c 30 3a 05 	mov    DWORD PTR [esp+0xc],0x8053a30
 804c614:	08 
 804c615:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c61c:	08 
 804c61d:	c7 44 24 04 84 3a 05 	mov    DWORD PTR [esp+0x4],0x8053a84
 804c624:	08 
 804c625:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804c62c:	e8 fb 69 00 00       	call   805302c <_logger>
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
 804c782:	c7 44 24 0c a9 3a 05 	mov    DWORD PTR [esp+0xc],0x8053aa9
 804c789:	08 
 804c78a:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804c791:	08 
 804c792:	c7 44 24 04 ff 39 05 	mov    DWORD PTR [esp+0x4],0x80539ff
 804c799:	08 
 804c79a:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804c7a1:	e8 86 68 00 00       	call   805302c <_logger>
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
 804c94d:	e8 c5 50 00 00       	call   8051a17 <relay_srv_getpasswd>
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
 804ca4a:	c7 44 24 0c bf 3a 05 	mov    DWORD PTR [esp+0xc],0x8053abf
 804ca51:	08 
 804ca52:	c7 44 24 08 14 39 05 	mov    DWORD PTR [esp+0x8],0x8053914
 804ca59:	08 
 804ca5a:	c7 44 24 04 d0 3a 05 	mov    DWORD PTR [esp+0x4],0x8053ad0
 804ca61:	08 
 804ca62:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ca69:	e8 be 65 00 00       	call   805302c <_logger>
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
 804ce1b:	c7 44 24 0c f8 3a 05 	mov    DWORD PTR [esp+0xc],0x8053af8
 804ce22:	08 
 804ce23:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804ce2a:	08 
 804ce2b:	c7 44 24 04 1c 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b1c
 804ce32:	08 
 804ce33:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ce3a:	e8 ed 61 00 00       	call   805302c <_logger>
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
 804ce78:	c7 44 24 0c f8 3a 05 	mov    DWORD PTR [esp+0xc],0x8053af8
 804ce7f:	08 
 804ce80:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804ce87:	08 
 804ce88:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804ce8f:	08 
 804ce90:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804ce97:	e8 90 61 00 00       	call   805302c <_logger>
 804ce9c:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804cea3:	e9 b3 00 00 00       	jmp    804cf5b <relay_do_tcp_connect+0x17b>
 804cea8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ceab:	89 04 24             	mov    DWORD PTR [esp],eax
 804ceae:	e8 35 ed ff ff       	call   804bbe8 <set_tcp_options>
 804ceb3:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ceb6:	89 04 24             	mov    DWORD PTR [esp],eax
 804ceb9:	e8 ee 61 00 00       	call   80530ac <setnonblock>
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
 804cef0:	c7 44 24 0c f8 3a 05 	mov    DWORD PTR [esp+0xc],0x8053af8
 804cef7:	08 
 804cef8:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804ceff:	08 
 804cf00:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804cf07:	08 
 804cf08:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804cf0f:	e8 18 61 00 00       	call   805302c <_logger>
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
 804cfdb:	c7 44 24 0c 5c 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b5c
 804cfe2:	08 
 804cfe3:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804cfea:	08 
 804cfeb:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804cff2:	08 
 804cff3:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804cffa:	e8 2d 60 00 00       	call   805302c <_logger>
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
 804d07e:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d085:	08 
 804d086:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d08d:	08 
 804d08e:	c7 44 24 04 88 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b88
 804d095:	08 
 804d096:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d09d:	e8 8a 5f 00 00       	call   805302c <_logger>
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
 804d0db:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d0e2:	08 
 804d0e3:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d0ea:	08 
 804d0eb:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804d0f2:	08 
 804d0f3:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d0fa:	e8 2d 5f 00 00       	call   805302c <_logger>
 804d0ff:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d106:	e9 c9 04 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d10b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d10e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d111:	e8 96 5f 00 00       	call   80530ac <setnonblock>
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
 804d1cc:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d1d3:	08 
 804d1d4:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d1db:	08 
 804d1dc:	c7 44 24 04 b4 3b 05 	mov    DWORD PTR [esp+0x4],0x8053bb4
 804d1e3:	08 
 804d1e4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d1eb:	e8 3c 5e 00 00       	call   805302c <_logger>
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
 804d257:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d25e:	08 
 804d25f:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d266:	08 
 804d267:	c7 44 24 04 e0 3b 05 	mov    DWORD PTR [esp+0x4],0x8053be0
 804d26e:	08 
 804d26f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d276:	e8 b1 5d 00 00       	call   805302c <_logger>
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
 804d2e3:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d2ea:	08 
 804d2eb:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d2f2:	08 
 804d2f3:	c7 44 24 04 e0 3b 05 	mov    DWORD PTR [esp+0x4],0x8053be0
 804d2fa:	08 
 804d2fb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d302:	e8 25 5d 00 00       	call   805302c <_logger>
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
 804d343:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d34a:	08 
 804d34b:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d352:	08 
 804d353:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804d35a:	08 
 804d35b:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d362:	e8 c5 5c 00 00       	call   805302c <_logger>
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
 804d3b7:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d3be:	08 
 804d3bf:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d3c6:	08 
 804d3c7:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804d3ce:	08 
 804d3cf:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d3d6:	e8 51 5c 00 00       	call   805302c <_logger>
 804d3db:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804d3de:	89 04 24             	mov    DWORD PTR [esp],eax
 804d3e1:	e8 7e bc ff ff       	call   8049064 <close@plt>
 804d3e6:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d3ed:	e9 e2 01 00 00       	jmp    804d5d4 <relay_do_udp_associate+0x5b0>
 804d3f2:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d3f5:	89 04 24             	mov    DWORD PTR [esp],eax
 804d3f8:	e8 af 5c 00 00       	call   80530ac <setnonblock>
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
 804d473:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d47a:	08 
 804d47b:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d482:	08 
 804d483:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804d48a:	08 
 804d48b:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d492:	e8 95 5b 00 00       	call   805302c <_logger>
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
 804d516:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d51d:	08 
 804d51e:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d525:	08 
 804d526:	c7 44 24 04 e0 3b 05 	mov    DWORD PTR [esp+0x4],0x8053be0
 804d52d:	08 
 804d52e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d535:	e8 f2 5a 00 00       	call   805302c <_logger>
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
 804d57e:	c7 44 24 0c 6e 3b 05 	mov    DWORD PTR [esp+0xc],0x8053b6e
 804d585:	08 
 804d586:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d58d:	08 
 804d58e:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804d595:	08 
 804d596:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d59d:	e8 8a 5a 00 00       	call   805302c <_logger>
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
 804d661:	c7 44 24 0c 04 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c04
 804d668:	08 
 804d669:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d670:	08 
 804d671:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804d678:	08 
 804d679:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d680:	e8 a7 59 00 00       	call   805302c <_logger>
 804d685:	c7 45 d8 ff ff ff ff 	mov    DWORD PTR [ebp-0x28],0xffffffff
 804d68c:	e9 c4 03 00 00       	jmp    804da55 <relay_do_udp_bind2+0x478>
 804d691:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d694:	89 04 24             	mov    DWORD PTR [esp],eax
 804d697:	e8 10 5a 00 00       	call   80530ac <setnonblock>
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
 804d736:	c7 44 24 0c 04 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c04
 804d73d:	08 
 804d73e:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d745:	08 
 804d746:	c7 44 24 04 b4 3b 05 	mov    DWORD PTR [esp+0x4],0x8053bb4
 804d74d:	08 
 804d74e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d755:	e8 d2 58 00 00       	call   805302c <_logger>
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
 804d7c1:	c7 44 24 0c 04 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c04
 804d7c8:	08 
 804d7c9:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d7d0:	08 
 804d7d1:	c7 44 24 04 e0 3b 05 	mov    DWORD PTR [esp+0x4],0x8053be0
 804d7d8:	08 
 804d7d9:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d7e0:	e8 47 58 00 00       	call   805302c <_logger>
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
 804d82f:	c7 44 24 0c 04 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c04
 804d836:	08 
 804d837:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d83e:	08 
 804d83f:	c7 44 24 04 18 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c18
 804d846:	08 
 804d847:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d84e:	e8 d9 57 00 00       	call   805302c <_logger>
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
 804d8a4:	c7 44 24 0c 04 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c04
 804d8ab:	08 
 804d8ac:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d8b3:	08 
 804d8b4:	c7 44 24 04 e0 3b 05 	mov    DWORD PTR [esp+0x4],0x8053be0
 804d8bb:	08 
 804d8bc:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d8c3:	e8 64 57 00 00       	call   805302c <_logger>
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
 804d909:	c7 44 24 0c 04 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c04
 804d910:	08 
 804d911:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d918:	08 
 804d919:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804d920:	08 
 804d921:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804d928:	e8 ff 56 00 00       	call   805302c <_logger>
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
 804d9d2:	c7 44 24 0c 04 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c04
 804d9d9:	08 
 804d9da:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804d9e1:	08 
 804d9e2:	c7 44 24 04 48 3c 05 	mov    DWORD PTR [esp+0x4],0x8053c48
 804d9e9:	08 
 804d9ea:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804d9f1:	e8 36 56 00 00       	call   805302c <_logger>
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
 804da16:	c7 44 24 0c 04 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c04
 804da1d:	08 
 804da1e:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804da25:	08 
 804da26:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804da2d:	08 
 804da2e:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804da35:	e8 f2 55 00 00       	call   805302c <_logger>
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
 804da99:	c7 44 24 0c 70 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c70
 804daa0:	08 
 804daa1:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804daa8:	08 
 804daa9:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804dab0:	08 
 804dab1:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dab8:	e8 6f 55 00 00       	call   805302c <_logger>
 804dabd:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 804dac4:	e9 ef 02 00 00       	jmp    804ddb8 <relay_do_udp_over_tcp+0x35a>
 804dac9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804dacc:	89 04 24             	mov    DWORD PTR [esp],eax
 804dacf:	e8 d8 55 00 00       	call   80530ac <setnonblock>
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
 804db25:	c7 44 24 0c 70 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c70
 804db2c:	08 
 804db2d:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804db34:	08 
 804db35:	c7 44 24 04 e0 3b 05 	mov    DWORD PTR [esp+0x4],0x8053be0
 804db3c:	08 
 804db3d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804db44:	e8 e3 54 00 00       	call   805302c <_logger>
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
 804db85:	c7 44 24 0c 70 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c70
 804db8c:	08 
 804db8d:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804db94:	08 
 804db95:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804db9c:	08 
 804db9d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dba4:	e8 83 54 00 00       	call   805302c <_logger>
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
 804dbf9:	c7 44 24 0c 70 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c70
 804dc00:	08 
 804dc01:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804dc08:	08 
 804dc09:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804dc10:	08 
 804dc11:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dc18:	e8 0f 54 00 00       	call   805302c <_logger>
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
 804dc45:	e8 62 54 00 00       	call   80530ac <setnonblock>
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
 804dcb8:	c7 44 24 0c 70 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c70
 804dcbf:	08 
 804dcc0:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804dcc7:	08 
 804dcc8:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804dccf:	08 
 804dcd0:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dcd7:	e8 50 53 00 00       	call   805302c <_logger>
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
 804dd1d:	c7 44 24 0c 70 3c 05 	mov    DWORD PTR [esp+0xc],0x8053c70
 804dd24:	08 
 804dd25:	c7 44 24 08 0d 3b 05 	mov    DWORD PTR [esp+0x8],0x8053b0d
 804dd2c:	08 
 804dd2d:	c7 44 24 04 44 3b 05 	mov    DWORD PTR [esp+0x4],0x8053b44
 804dd34:	08 
 804dd35:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804dd3c:	e8 eb 52 00 00       	call   805302c <_logger>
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
 804dfeb:	c7 44 24 0c b7 3c 05 	mov    DWORD PTR [esp+0xc],0x8053cb7
 804dff2:	08 
 804dff3:	c7 44 24 08 52 00 00 	mov    DWORD PTR [esp+0x8],0x52
 804dffa:	00 
 804dffb:	c7 44 24 04 ce 3c 05 	mov    DWORD PTR [esp+0x4],0x8053cce
 804e002:	08 
 804e003:	c7 04 24 da 3c 05 08 	mov    DWORD PTR [esp],0x8053cda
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
 804e05e:	c7 44 24 0c a0 3c 05 	mov    DWORD PTR [esp+0xc],0x8053ca0
 804e065:	08 
 804e066:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e06d:	08 
 804e06e:	c7 44 24 04 f8 3c 05 	mov    DWORD PTR [esp+0x4],0x8053cf8
 804e075:	08 
 804e076:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e07d:	e8 aa 4f 00 00       	call   805302c <_logger>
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
 804e13b:	c7 44 24 0c 23 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d23
 804e142:	08 
 804e143:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e14a:	08 
 804e14b:	c7 44 24 04 3a 3d 05 	mov    DWORD PTR [esp+0x4],0x8053d3a
 804e152:	08 
 804e153:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e15a:	e8 cd 4e 00 00       	call   805302c <_logger>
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
 804e1c0:	c7 44 24 0c 23 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d23
 804e1c7:	08 
 804e1c8:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e1cf:	08 
 804e1d0:	c7 44 24 04 55 3d 05 	mov    DWORD PTR [esp+0x4],0x8053d55
 804e1d7:	08 
 804e1d8:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e1df:	e8 48 4e 00 00       	call   805302c <_logger>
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
 804e237:	c7 44 24 0c 23 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d23
 804e23e:	08 
 804e23f:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e246:	08 
 804e247:	c7 44 24 04 6c 3d 05 	mov    DWORD PTR [esp+0x4],0x8053d6c
 804e24e:	08 
 804e24f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e256:	e8 d1 4d 00 00       	call   805302c <_logger>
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
 804e387:	c7 44 24 0c 23 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d23
 804e38e:	08 
 804e38f:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e396:	08 
 804e397:	c7 44 24 04 8c 3d 05 	mov    DWORD PTR [esp+0x4],0x8053d8c
 804e39e:	08 
 804e39f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e3a6:	e8 81 4c 00 00       	call   805302c <_logger>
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
 804e4ad:	c7 44 24 0c 23 3d 05 	mov    DWORD PTR [esp+0xc],0x8053d23
 804e4b4:	08 
 804e4b5:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e4bc:	08 
 804e4bd:	c7 44 24 04 b0 3d 05 	mov    DWORD PTR [esp+0x4],0x8053db0
 804e4c4:	08 
 804e4c5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e4cc:	e8 5b 4b 00 00       	call   805302c <_logger>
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
 804e684:	c7 44 24 0c db 3d 05 	mov    DWORD PTR [esp+0xc],0x8053ddb
 804e68b:	08 
 804e68c:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e693:	08 
 804e694:	c7 44 24 04 f1 3d 05 	mov    DWORD PTR [esp+0x4],0x8053df1
 804e69b:	08 
 804e69c:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e6a3:	e8 84 49 00 00       	call   805302c <_logger>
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
 804e7a1:	c7 44 24 0c 09 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e09
 804e7a8:	08 
 804e7a9:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e7b0:	08 
 804e7b1:	c7 44 24 04 f1 3d 05 	mov    DWORD PTR [esp+0x4],0x8053df1
 804e7b8:	08 
 804e7b9:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e7c0:	e8 67 48 00 00       	call   805302c <_logger>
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
 804e820:	c7 44 24 0c 09 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e09
 804e827:	08 
 804e828:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e82f:	08 
 804e830:	c7 44 24 04 f1 3d 05 	mov    DWORD PTR [esp+0x4],0x8053df1
 804e837:	08 
 804e838:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804e83f:	e8 e8 47 00 00       	call   805302c <_logger>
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
 804e96c:	c7 44 24 0c 1f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e1f
 804e973:	08 
 804e974:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804e97b:	08 
 804e97c:	c7 44 24 04 31 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e31
 804e983:	08 
 804e984:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804e98b:	e8 9c 46 00 00       	call   805302c <_logger>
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
 804ea0e:	c7 44 24 0c 1f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e1f
 804ea15:	08 
 804ea16:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804ea1d:	08 
 804ea1e:	c7 44 24 04 4e 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e4e
 804ea25:	08 
 804ea26:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ea2d:	e8 fa 45 00 00       	call   805302c <_logger>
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
 804ebb5:	c7 44 24 0c 1f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e1f
 804ebbc:	08 
 804ebbd:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804ebc4:	08 
 804ebc5:	c7 44 24 04 68 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e68
 804ebcc:	08 
 804ebcd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ebd4:	e8 53 44 00 00       	call   805302c <_logger>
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
 804ec09:	c7 44 24 0c 1f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e1f
 804ec10:	08 
 804ec11:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804ec18:	08 
 804ec19:	c7 44 24 04 8b 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e8b
 804ec20:	08 
 804ec21:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ec28:	e8 ff 43 00 00       	call   805302c <_logger>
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
 804ec64:	c7 44 24 0c 1f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e1f
 804ec6b:	08 
 804ec6c:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804ec73:	08 
 804ec74:	c7 44 24 04 f1 3d 05 	mov    DWORD PTR [esp+0x4],0x8053df1
 804ec7b:	08 
 804ec7c:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804ec83:	e8 a4 43 00 00       	call   805302c <_logger>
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
 804ecd3:	c7 44 24 0c 1f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e1f
 804ecda:	08 
 804ecdb:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804ece2:	08 
 804ece3:	c7 44 24 04 a8 3e 05 	mov    DWORD PTR [esp+0x4],0x8053ea8
 804ecea:	08 
 804eceb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804ecf2:	e8 35 43 00 00       	call   805302c <_logger>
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
 804ed9b:	c7 44 24 0c 1f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e1f
 804eda2:	08 
 804eda3:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804edaa:	08 
 804edab:	c7 44 24 04 8b 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e8b
 804edb2:	08 
 804edb3:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804edba:	e8 6d 42 00 00       	call   805302c <_logger>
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
 804eddf:	c7 44 24 0c 1f 3e 05 	mov    DWORD PTR [esp+0xc],0x8053e1f
 804ede6:	08 
 804ede7:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804edee:	08 
 804edef:	c7 44 24 04 f1 3d 05 	mov    DWORD PTR [esp+0x4],0x8053df1
 804edf6:	08 
 804edf7:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 804edfe:	e8 29 42 00 00       	call   805302c <_logger>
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
 804f09f:	c7 44 24 0c be 3e 05 	mov    DWORD PTR [esp+0xc],0x8053ebe
 804f0a6:	08 
 804f0a7:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804f0ae:	08 
 804f0af:	c7 44 24 04 d4 3e 05 	mov    DWORD PTR [esp+0x4],0x8053ed4
 804f0b6:	08 
 804f0b7:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f0be:	e8 69 3f 00 00       	call   805302c <_logger>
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
 804f23a:	c7 44 24 0c fd 3e 05 	mov    DWORD PTR [esp+0xc],0x8053efd
 804f241:	08 
 804f242:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804f249:	08 
 804f24a:	c7 44 24 04 10 3f 05 	mov    DWORD PTR [esp+0x4],0x8053f10
 804f251:	08 
 804f252:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f259:	e8 ce 3d 00 00       	call   805302c <_logger>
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
 804f29a:	e8 0d 3e 00 00       	call   80530ac <setnonblock>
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
 804f31f:	c7 44 24 0c 35 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f35
 804f326:	08 
 804f327:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804f32e:	08 
 804f32f:	c7 44 24 04 49 3f 05 	mov    DWORD PTR [esp+0x4],0x8053f49
 804f336:	08 
 804f337:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f33e:	e8 e9 3c 00 00       	call   805302c <_logger>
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
 804f392:	53                   	push   ebx
 804f393:	81 ec 54 80 00 00    	sub    esp,0x8054
 804f399:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f39c:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f39f:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f3a2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f3a5:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f3a8:	83 e0 04             	and    eax,0x4
 804f3ab:	85 c0                	test   eax,eax
 804f3ad:	74 10                	je     804f3bf <relay_udp_forward_left_encrypt+0x30>
 804f3af:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f3b2:	89 04 24             	mov    DWORD PTR [esp],eax
 804f3b5:	e8 72 c4 ff ff       	call   804b82c <relay_conn_close>
 804f3ba:	e9 5f 02 00 00       	jmp    804f61e <relay_udp_forward_left_encrypt+0x28f>
 804f3bf:	c7 85 cc 7f ff ff 10 	mov    DWORD PTR [ebp-0x8034],0x10
 804f3c6:	00 00 00 
 804f3c9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f3cc:	05 6c 04 00 00       	add    eax,0x46c
 804f3d1:	89 c2                	mov    edx,eax
 804f3d3:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 804f3d9:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f3dd:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f3e1:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f3e8:	00 
 804f3e9:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 804f3f0:	00 
 804f3f1:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f3f7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f3fb:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f3fe:	89 04 24             	mov    DWORD PTR [esp],eax
 804f401:	e8 8e 9d ff ff       	call   8049194 <recvfrom@plt>
 804f406:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f409:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f40d:	7f 38                	jg     804f447 <relay_udp_forward_left_encrypt+0xb8>
 804f40f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f412:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f416:	c7 44 24 10 22 02 00 	mov    DWORD PTR [esp+0x10],0x222
 804f41d:	00 
 804f41e:	c7 44 24 0c 68 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f68
 804f425:	08 
 804f426:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804f42d:	08 
 804f42e:	c7 44 24 04 88 3f 05 	mov    DWORD PTR [esp+0x4],0x8053f88
 804f435:	08 
 804f436:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f43d:	e8 ea 3b 00 00       	call   805302c <_logger>
 804f442:	e9 d7 01 00 00       	jmp    804f61e <relay_udp_forward_left_encrypt+0x28f>
 804f447:	83 7d f0 09          	cmp    DWORD PTR [ebp-0x10],0x9
 804f44b:	7f 38                	jg     804f485 <relay_udp_forward_left_encrypt+0xf6>
 804f44d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f450:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f454:	c7 44 24 10 27 02 00 	mov    DWORD PTR [esp+0x10],0x227
 804f45b:	00 
 804f45c:	c7 44 24 0c 68 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f68
 804f463:	08 
 804f464:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804f46b:	08 
 804f46c:	c7 44 24 04 b8 3f 05 	mov    DWORD PTR [esp+0x4],0x8053fb8
 804f473:	08 
 804f474:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f47b:	e8 ac 3b 00 00       	call   805302c <_logger>
 804f480:	e9 99 01 00 00       	jmp    804f61e <relay_udp_forward_left_encrypt+0x28f>
 804f485:	0f b6 85 e2 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801e]
 804f48c:	3c db                	cmp    al,0xdb
 804f48e:	75 5a                	jne    804f4ea <relay_udp_forward_left_encrypt+0x15b>
 804f490:	83 7d f0 0a          	cmp    DWORD PTR [ebp-0x10],0xa
 804f494:	75 54                	jne    804f4ea <relay_udp_forward_left_encrypt+0x15b>
 804f496:	0f b6 85 e3 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801d]
 804f49d:	84 c0                	test   al,al
 804f49f:	0f 85 79 01 00 00    	jne    804f61e <relay_udp_forward_left_encrypt+0x28f>
 804f4a5:	c6 85 e3 7f ff ff 01 	mov    BYTE PTR [ebp-0x801d],0x1
 804f4ac:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f4af:	05 6c 04 00 00       	add    eax,0x46c
 804f4b4:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f4bb:	00 
 804f4bc:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f4c0:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f4c7:	00 
 804f4c8:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 804f4cf:	00 
 804f4d0:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f4d6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f4da:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f4dd:	89 04 24             	mov    DWORD PTR [esp],eax
 804f4e0:	e8 7f 99 ff ff       	call   8048e64 <sendto@plt>
 804f4e5:	e9 34 01 00 00       	jmp    804f61e <relay_udp_forward_left_encrypt+0x28f>
 804f4ea:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f4f0:	83 c0 0a             	add    eax,0xa
 804f4f3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f4f6:	0f b6 85 e5 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801b]
 804f4fd:	3c 01                	cmp    al,0x1
 804f4ff:	0f 85 19 01 00 00    	jne    804f61e <relay_udp_forward_left_encrypt+0x28f>
 804f505:	66 c7 85 d0 7f ff ff 	mov    WORD PTR [ebp-0x8030],0x2
 804f50c:	02 00 
 804f50e:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f514:	8d 48 04             	lea    ecx,[eax+0x4]
 804f517:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804f51d:	8d 50 04             	lea    edx,[eax+0x4]
 804f520:	8b 01                	mov    eax,DWORD PTR [ecx]
 804f522:	89 02                	mov    DWORD PTR [edx],eax
 804f524:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f527:	8b 00                	mov    eax,DWORD PTR [eax]
 804f529:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804f52c:	85 c0                	test   eax,eax
 804f52e:	74 1f                	je     804f54f <relay_udp_forward_left_encrypt+0x1c0>
 804f530:	8b 95 d4 7f ff ff    	mov    edx,DWORD PTR [ebp-0x802c]
 804f536:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f539:	8b 00                	mov    eax,DWORD PTR [eax]
 804f53b:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f53f:	89 04 24             	mov    DWORD PTR [esp],eax
 804f542:	e8 f6 e8 ff ff       	call   804de3d <relay_srv_check_dest_ip>
 804f547:	85 c0                	test   eax,eax
 804f549:	0f 84 cf 00 00 00    	je     804f61e <relay_udp_forward_left_encrypt+0x28f>
 804f54f:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f555:	8d 48 08             	lea    ecx,[eax+0x8]
 804f558:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804f55e:	8d 50 02             	lea    edx,[eax+0x2]
 804f561:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804f564:	66 89 02             	mov    WORD PTR [edx],ax
 804f567:	83 6d f0 0a          	sub    DWORD PTR [ebp-0x10],0xa
 804f56b:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804f572:	eb 1e                	jmp    804f592 <relay_udp_forward_left_encrypt+0x203>
 804f574:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f577:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804f57a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f57d:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804f583:	30 c2                	xor    dl,al
 804f585:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f588:	88 10                	mov    BYTE PTR [eax],dl
 804f58a:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 804f58e:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804f592:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f595:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804f598:	7c da                	jl     804f574 <relay_udp_forward_left_encrypt+0x1e5>
 804f59a:	8d 95 d0 7f ff ff    	lea    edx,[ebp-0x8030]
 804f5a0:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804f5a3:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f5a9:	8d 58 0a             	lea    ebx,[eax+0xa]
 804f5ac:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f5af:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804f5b5:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f5bc:	00 
 804f5bd:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f5c1:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f5c8:	00 
 804f5c9:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f5cd:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804f5d1:	89 04 24             	mov    DWORD PTR [esp],eax
 804f5d4:	e8 8b 98 ff ff       	call   8048e64 <sendto@plt>
 804f5d9:	85 c0                	test   eax,eax
 804f5db:	79 2c                	jns    804f609 <relay_udp_forward_left_encrypt+0x27a>
 804f5dd:	c7 44 24 10 46 02 00 	mov    DWORD PTR [esp+0x10],0x246
 804f5e4:	00 
 804f5e5:	c7 44 24 0c 68 3f 05 	mov    DWORD PTR [esp+0xc],0x8053f68
 804f5ec:	08 
 804f5ed:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804f5f4:	08 
 804f5f5:	c7 44 24 04 f0 3f 05 	mov    DWORD PTR [esp+0x4],0x8053ff0
 804f5fc:	08 
 804f5fd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f604:	e8 23 3a 00 00       	call   805302c <_logger>
 804f609:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f60c:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 804f612:	8d 50 01             	lea    edx,[eax+0x1]
 804f615:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f618:	89 90 ac 04 00 00    	mov    DWORD PTR [eax+0x4ac],edx
 804f61e:	81 c4 54 80 00 00    	add    esp,0x8054
 804f624:	5b                   	pop    ebx
 804f625:	5d                   	pop    ebp
 804f626:	c3                   	ret

0804f627 <relay_udp_forward_right_encrypt>:
 804f627:	55                   	push   ebp
 804f628:	89 e5                	mov    ebp,esp
 804f62a:	53                   	push   ebx
 804f62b:	81 ec 54 80 00 00    	sub    esp,0x8054
 804f631:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f634:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f637:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f63a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f63d:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f640:	83 e0 04             	and    eax,0x4
 804f643:	85 c0                	test   eax,eax
 804f645:	74 10                	je     804f657 <relay_udp_forward_right_encrypt+0x30>
 804f647:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f64a:	89 04 24             	mov    DWORD PTR [esp],eax
 804f64d:	e8 da c1 ff ff       	call   804b82c <relay_conn_close>
 804f652:	e9 6e 01 00 00       	jmp    804f7c5 <relay_udp_forward_right_encrypt+0x19e>
 804f657:	c7 85 cc 7f ff ff 10 	mov    DWORD PTR [ebp-0x8034],0x10
 804f65e:	00 00 00 
 804f661:	8d 95 d0 7f ff ff    	lea    edx,[ebp-0x8030]
 804f667:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f66d:	8d 48 0a             	lea    ecx,[eax+0xa]
 804f670:	8d 85 cc 7f ff ff    	lea    eax,[ebp-0x8034]
 804f676:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f67a:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f67e:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f685:	00 
 804f686:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 804f68d:	00 
 804f68e:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804f692:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f695:	89 04 24             	mov    DWORD PTR [esp],eax
 804f698:	e8 f7 9a ff ff       	call   8049194 <recvfrom@plt>
 804f69d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f6a0:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f6a4:	0f 8e 1b 01 00 00    	jle    804f7c5 <relay_udp_forward_right_encrypt+0x19e>
 804f6aa:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f6b0:	83 c0 0a             	add    eax,0xa
 804f6b3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f6b6:	c6 85 e4 7f ff ff 00 	mov    BYTE PTR [ebp-0x801c],0x0
 804f6bd:	0f b6 85 e4 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801c]
 804f6c4:	88 85 e3 7f ff ff    	mov    BYTE PTR [ebp-0x801d],al
 804f6ca:	0f b6 85 e3 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x801d]
 804f6d1:	88 85 e2 7f ff ff    	mov    BYTE PTR [ebp-0x801e],al
 804f6d7:	c6 85 e5 7f ff ff 01 	mov    BYTE PTR [ebp-0x801b],0x1
 804f6de:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f6e4:	8d 50 04             	lea    edx,[eax+0x4]
 804f6e7:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804f6ed:	83 c0 04             	add    eax,0x4
 804f6f0:	8b 00                	mov    eax,DWORD PTR [eax]
 804f6f2:	89 02                	mov    DWORD PTR [edx],eax
 804f6f4:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f6fa:	8d 50 08             	lea    edx,[eax+0x8]
 804f6fd:	8d 85 d0 7f ff ff    	lea    eax,[ebp-0x8030]
 804f703:	83 c0 02             	add    eax,0x2
 804f706:	0f b7 00             	movzx  eax,WORD PTR [eax]
 804f709:	66 89 02             	mov    WORD PTR [edx],ax
 804f70c:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804f713:	eb 1e                	jmp    804f733 <relay_udp_forward_right_encrypt+0x10c>
 804f715:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f718:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804f71b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f71e:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804f724:	30 c2                	xor    dl,al
 804f726:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f729:	88 10                	mov    BYTE PTR [eax],dl
 804f72b:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 804f72f:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804f733:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f736:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804f739:	7c da                	jl     804f715 <relay_udp_forward_right_encrypt+0xee>
 804f73b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f73e:	05 6c 04 00 00       	add    eax,0x46c
 804f743:	89 c2                	mov    edx,eax
 804f745:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f748:	83 c0 0a             	add    eax,0xa
 804f74b:	89 c1                	mov    ecx,eax
 804f74d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f750:	8b 98 a8 04 00 00    	mov    ebx,DWORD PTR [eax+0x4a8]
 804f756:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f75d:	00 
 804f75e:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f762:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f769:	00 
 804f76a:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f76e:	8d 85 e2 7f ff ff    	lea    eax,[ebp-0x801e]
 804f774:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f778:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804f77b:	e8 e4 96 ff ff       	call   8048e64 <sendto@plt>
 804f780:	85 c0                	test   eax,eax
 804f782:	79 2c                	jns    804f7b0 <relay_udp_forward_right_encrypt+0x189>
 804f784:	c7 44 24 10 6e 02 00 	mov    DWORD PTR [esp+0x10],0x26e
 804f78b:	00 
 804f78c:	c7 44 24 0c 20 40 05 	mov    DWORD PTR [esp+0xc],0x8054020
 804f793:	08 
 804f794:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804f79b:	08 
 804f79c:	c7 44 24 04 f0 3f 05 	mov    DWORD PTR [esp+0x4],0x8053ff0
 804f7a3:	08 
 804f7a4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804f7ab:	e8 7c 38 00 00       	call   805302c <_logger>
 804f7b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7b3:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 804f7b9:	8d 50 01             	lea    edx,[eax+0x1]
 804f7bc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7bf:	89 90 b0 04 00 00    	mov    DWORD PTR [eax+0x4b0],edx
 804f7c5:	81 c4 54 80 00 00    	add    esp,0x8054
 804f7cb:	5b                   	pop    ebx
 804f7cc:	5d                   	pop    ebp
 804f7cd:	c3                   	ret

0804f7ce <relay_udp_forward_left>:
 804f7ce:	55                   	push   ebp
 804f7cf:	89 e5                	mov    ebp,esp
 804f7d1:	53                   	push   ebx
 804f7d2:	81 ec 54 80 00 00    	sub    esp,0x8054
 804f7d8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f7db:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f7de:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804f7e1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f7e4:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f7e7:	83 e0 04             	and    eax,0x4
 804f7ea:	85 c0                	test   eax,eax
 804f7ec:	74 10                	je     804f7fe <relay_udp_forward_left+0x30>
 804f7ee:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f7f1:	89 04 24             	mov    DWORD PTR [esp],eax
 804f7f4:	e8 33 c0 ff ff       	call   804b82c <relay_conn_close>
 804f7f9:	e9 89 01 00 00       	jmp    804f987 <relay_udp_forward_left+0x1b9>
 804f7fe:	c7 85 d4 7f ff ff 10 	mov    DWORD PTR [ebp-0x802c],0x10
 804f805:	00 00 00 
 804f808:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f80b:	05 6c 04 00 00       	add    eax,0x46c
 804f810:	89 c2                	mov    edx,eax
 804f812:	8d 85 d4 7f ff ff    	lea    eax,[ebp-0x802c]
 804f818:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f81c:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f820:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f827:	00 
 804f828:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 804f82f:	00 
 804f830:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f836:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f83a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f83d:	89 04 24             	mov    DWORD PTR [esp],eax
 804f840:	e8 4f 99 ff ff       	call   8049194 <recvfrom@plt>
 804f845:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f848:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804f84c:	0f 8e 35 01 00 00    	jle    804f987 <relay_udp_forward_left+0x1b9>
 804f852:	83 7d f8 09          	cmp    DWORD PTR [ebp-0x8],0x9
 804f856:	0f 8e 2b 01 00 00    	jle    804f987 <relay_udp_forward_left+0x1b9>
 804f85c:	0f b6 85 ea 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8016]
 804f863:	3c db                	cmp    al,0xdb
 804f865:	75 5a                	jne    804f8c1 <relay_udp_forward_left+0xf3>
 804f867:	83 7d f8 0a          	cmp    DWORD PTR [ebp-0x8],0xa
 804f86b:	75 54                	jne    804f8c1 <relay_udp_forward_left+0xf3>
 804f86d:	0f b6 85 eb 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8015]
 804f874:	84 c0                	test   al,al
 804f876:	0f 85 0b 01 00 00    	jne    804f987 <relay_udp_forward_left+0x1b9>
 804f87c:	c6 85 eb 7f ff ff 01 	mov    BYTE PTR [ebp-0x8015],0x1
 804f883:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f886:	05 6c 04 00 00       	add    eax,0x46c
 804f88b:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f892:	00 
 804f893:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f897:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f89e:	00 
 804f89f:	c7 44 24 08 0a 00 00 	mov    DWORD PTR [esp+0x8],0xa
 804f8a6:	00 
 804f8a7:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f8ad:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f8b1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f8b4:	89 04 24             	mov    DWORD PTR [esp],eax
 804f8b7:	e8 a8 95 ff ff       	call   8048e64 <sendto@plt>
 804f8bc:	e9 c6 00 00 00       	jmp    804f987 <relay_udp_forward_left+0x1b9>
 804f8c1:	0f b6 85 ed 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8013]
 804f8c8:	3c 01                	cmp    al,0x1
 804f8ca:	0f 85 b7 00 00 00    	jne    804f987 <relay_udp_forward_left+0x1b9>
 804f8d0:	66 c7 85 d8 7f ff ff 	mov    WORD PTR [ebp-0x8028],0x2
 804f8d7:	02 00 
 804f8d9:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f8df:	8d 48 04             	lea    ecx,[eax+0x4]
 804f8e2:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 804f8e8:	8d 50 04             	lea    edx,[eax+0x4]
 804f8eb:	8b 01                	mov    eax,DWORD PTR [ecx]
 804f8ed:	89 02                	mov    DWORD PTR [edx],eax
 804f8ef:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f8f2:	8b 00                	mov    eax,DWORD PTR [eax]
 804f8f4:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804f8f7:	85 c0                	test   eax,eax
 804f8f9:	74 1b                	je     804f916 <relay_udp_forward_left+0x148>
 804f8fb:	8b 95 dc 7f ff ff    	mov    edx,DWORD PTR [ebp-0x8024]
 804f901:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f904:	8b 00                	mov    eax,DWORD PTR [eax]
 804f906:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f90a:	89 04 24             	mov    DWORD PTR [esp],eax
 804f90d:	e8 2b e5 ff ff       	call   804de3d <relay_srv_check_dest_ip>
 804f912:	85 c0                	test   eax,eax
 804f914:	74 71                	je     804f987 <relay_udp_forward_left+0x1b9>
 804f916:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f91c:	8d 48 08             	lea    ecx,[eax+0x8]
 804f91f:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 804f925:	8d 50 02             	lea    edx,[eax+0x2]
 804f928:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804f92b:	66 89 02             	mov    WORD PTR [edx],ax
 804f92e:	8d 95 d8 7f ff ff    	lea    edx,[ebp-0x8028]
 804f934:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f937:	83 e8 0a             	sub    eax,0xa
 804f93a:	89 c1                	mov    ecx,eax
 804f93c:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f942:	8d 58 0a             	lea    ebx,[eax+0xa]
 804f945:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f948:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804f94e:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804f955:	00 
 804f956:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f95a:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f961:	00 
 804f962:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804f966:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804f96a:	89 04 24             	mov    DWORD PTR [esp],eax
 804f96d:	e8 f2 94 ff ff       	call   8048e64 <sendto@plt>
 804f972:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f975:	8b 80 ac 04 00 00    	mov    eax,DWORD PTR [eax+0x4ac]
 804f97b:	8d 50 01             	lea    edx,[eax+0x1]
 804f97e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f981:	89 90 ac 04 00 00    	mov    DWORD PTR [eax+0x4ac],edx
 804f987:	81 c4 54 80 00 00    	add    esp,0x8054
 804f98d:	5b                   	pop    ebx
 804f98e:	5d                   	pop    ebp
 804f98f:	c3                   	ret

0804f990 <relay_udp_forward_right>:
 804f990:	55                   	push   ebp
 804f991:	89 e5                	mov    ebp,esp
 804f993:	53                   	push   ebx
 804f994:	81 ec 54 80 00 00    	sub    esp,0x8054
 804f99a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f99d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f9a0:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804f9a3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f9a6:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804f9a9:	83 e0 04             	and    eax,0x4
 804f9ac:	85 c0                	test   eax,eax
 804f9ae:	74 10                	je     804f9c0 <relay_udp_forward_right+0x30>
 804f9b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f9b3:	89 04 24             	mov    DWORD PTR [esp],eax
 804f9b6:	e8 71 be ff ff       	call   804b82c <relay_conn_close>
 804f9bb:	e9 03 01 00 00       	jmp    804fac3 <relay_udp_forward_right+0x133>
 804f9c0:	c7 85 d4 7f ff ff 10 	mov    DWORD PTR [ebp-0x802c],0x10
 804f9c7:	00 00 00 
 804f9ca:	8d 95 d8 7f ff ff    	lea    edx,[ebp-0x8028]
 804f9d0:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804f9d6:	8d 48 0a             	lea    ecx,[eax+0xa]
 804f9d9:	8d 85 d4 7f ff ff    	lea    eax,[ebp-0x802c]
 804f9df:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f9e3:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804f9e7:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804f9ee:	00 
 804f9ef:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 804f9f6:	00 
 804f9f7:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804f9fb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804f9fe:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa01:	e8 8e 97 ff ff       	call   8049194 <recvfrom@plt>
 804fa06:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804fa09:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804fa0d:	0f 8e b0 00 00 00    	jle    804fac3 <relay_udp_forward_right+0x133>
 804fa13:	c6 85 ec 7f ff ff 00 	mov    BYTE PTR [ebp-0x8014],0x0
 804fa1a:	0f b6 85 ec 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8014]
 804fa21:	88 85 eb 7f ff ff    	mov    BYTE PTR [ebp-0x8015],al
 804fa27:	0f b6 85 eb 7f ff ff 	movzx  eax,BYTE PTR [ebp-0x8015]
 804fa2e:	88 85 ea 7f ff ff    	mov    BYTE PTR [ebp-0x8016],al
 804fa34:	c6 85 ed 7f ff ff 01 	mov    BYTE PTR [ebp-0x8013],0x1
 804fa3b:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804fa41:	8d 50 04             	lea    edx,[eax+0x4]
 804fa44:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 804fa4a:	83 c0 04             	add    eax,0x4
 804fa4d:	8b 00                	mov    eax,DWORD PTR [eax]
 804fa4f:	89 02                	mov    DWORD PTR [edx],eax
 804fa51:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804fa57:	8d 50 08             	lea    edx,[eax+0x8]
 804fa5a:	8d 85 d8 7f ff ff    	lea    eax,[ebp-0x8028]
 804fa60:	83 c0 02             	add    eax,0x2
 804fa63:	0f b7 00             	movzx  eax,WORD PTR [eax]
 804fa66:	66 89 02             	mov    WORD PTR [edx],ax
 804fa69:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa6c:	05 6c 04 00 00       	add    eax,0x46c
 804fa71:	89 c2                	mov    edx,eax
 804fa73:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804fa76:	83 c0 0a             	add    eax,0xa
 804fa79:	89 c1                	mov    ecx,eax
 804fa7b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fa7e:	8b 98 a8 04 00 00    	mov    ebx,DWORD PTR [eax+0x4a8]
 804fa84:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804fa8b:	00 
 804fa8c:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fa90:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fa97:	00 
 804fa98:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804fa9c:	8d 85 ea 7f ff ff    	lea    eax,[ebp-0x8016]
 804faa2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804faa6:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804faa9:	e8 b6 93 ff ff       	call   8048e64 <sendto@plt>
 804faae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fab1:	8b 80 b0 04 00 00    	mov    eax,DWORD PTR [eax+0x4b0]
 804fab7:	8d 50 01             	lea    edx,[eax+0x1]
 804faba:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fabd:	89 90 b0 04 00 00    	mov    DWORD PTR [eax+0x4b0],edx
 804fac3:	81 c4 54 80 00 00    	add    esp,0x8054
 804fac9:	5b                   	pop    ebx
 804faca:	5d                   	pop    ebp
 804facb:	c3                   	ret

0804facc <relay_do_udp_forward>:
 804facc:	55                   	push   ebp
 804facd:	89 e5                	mov    ebp,esp
 804facf:	53                   	push   ebx
 804fad0:	83 ec 14             	sub    esp,0x14
 804fad3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fad6:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804fadc:	85 c0                	test   eax,eax
 804fade:	74 7e                	je     804fb5e <relay_do_udp_forward+0x92>
 804fae0:	ba 8f f3 04 08       	mov    edx,0x804f38f
 804fae5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fae8:	8b 88 a8 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a8]
 804faee:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804faf1:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804faf4:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804faf8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fafb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804faff:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fb06:	00 
 804fb07:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fb0b:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fb0e:	e8 6c f4 ff ff       	call   804ef7f <poller_add>
 804fb13:	89 c2                	mov    edx,eax
 804fb15:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb18:	89 90 9c 04 00 00    	mov    DWORD PTR [eax+0x49c],edx
 804fb1e:	ba 27 f6 04 08       	mov    edx,0x804f627
 804fb23:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb26:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804fb2c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fb2f:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fb32:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fb36:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb39:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fb3d:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fb44:	00 
 804fb45:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fb49:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fb4c:	e8 2e f4 ff ff       	call   804ef7f <poller_add>
 804fb51:	89 c2                	mov    edx,eax
 804fb53:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb56:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804fb5c:	eb 7c                	jmp    804fbda <relay_do_udp_forward+0x10e>
 804fb5e:	ba ce f7 04 08       	mov    edx,0x804f7ce
 804fb63:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb66:	8b 88 a8 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a8]
 804fb6c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fb6f:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fb72:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fb76:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb79:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fb7d:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fb84:	00 
 804fb85:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fb89:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fb8c:	e8 ee f3 ff ff       	call   804ef7f <poller_add>
 804fb91:	89 c2                	mov    edx,eax
 804fb93:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fb96:	89 90 9c 04 00 00    	mov    DWORD PTR [eax+0x49c],edx
 804fb9c:	ba 90 f9 04 08       	mov    edx,0x804f990
 804fba1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fba4:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804fbaa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fbad:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fbb0:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fbb4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fbb7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fbbb:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fbc2:	00 
 804fbc3:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fbc7:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fbca:	e8 b0 f3 ff ff       	call   804ef7f <poller_add>
 804fbcf:	89 c2                	mov    edx,eax
 804fbd1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fbd4:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804fbda:	b8 00 00 00 00       	mov    eax,0x0
 804fbdf:	83 c4 14             	add    esp,0x14
 804fbe2:	5b                   	pop    ebx
 804fbe3:	5d                   	pop    ebp
 804fbe4:	c3                   	ret

0804fbe5 <relay_do_udp_forward2>:
 804fbe5:	55                   	push   ebp
 804fbe6:	89 e5                	mov    ebp,esp
 804fbe8:	53                   	push   ebx
 804fbe9:	83 ec 14             	sub    esp,0x14
 804fbec:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fbef:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804fbf5:	85 c0                	test   eax,eax
 804fbf7:	74 40                	je     804fc39 <relay_do_udp_forward2+0x54>
 804fbf9:	ba 27 f6 04 08       	mov    edx,0x804f627
 804fbfe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc01:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804fc07:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fc0a:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fc0d:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fc11:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc14:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fc18:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fc1f:	00 
 804fc20:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fc24:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fc27:	e8 53 f3 ff ff       	call   804ef7f <poller_add>
 804fc2c:	89 c2                	mov    edx,eax
 804fc2e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc31:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804fc37:	eb 3e                	jmp    804fc77 <relay_do_udp_forward2+0x92>
 804fc39:	ba 90 f9 04 08       	mov    edx,0x804f990
 804fc3e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc41:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 804fc47:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fc4a:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 804fc4d:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804fc51:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc54:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fc58:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804fc5f:	00 
 804fc60:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fc64:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804fc67:	e8 13 f3 ff ff       	call   804ef7f <poller_add>
 804fc6c:	89 c2                	mov    edx,eax
 804fc6e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fc71:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 804fc77:	b8 00 00 00 00       	mov    eax,0x0
 804fc7c:	83 c4 14             	add    esp,0x14
 804fc7f:	5b                   	pop    ebx
 804fc80:	5d                   	pop    ebp
 804fc81:	c3                   	ret

0804fc82 <udp_conn_close>:
 804fc82:	55                   	push   ebp
 804fc83:	89 e5                	mov    ebp,esp
 804fc85:	83 ec 08             	sub    esp,0x8
 804fc88:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fc8b:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804fc8e:	89 04 24             	mov    DWORD PTR [esp],eax
 804fc91:	e8 ed f4 ff ff       	call   804f183 <poll_event_del>
 804fc96:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fc99:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fc9c:	89 04 24             	mov    DWORD PTR [esp],eax
 804fc9f:	e8 c0 93 ff ff       	call   8049064 <close@plt>
 804fca4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fca7:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 804fcaa:	85 c0                	test   eax,eax
 804fcac:	74 0e                	je     804fcbc <udp_conn_close+0x3a>
 804fcae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fcb1:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 804fcb4:	89 04 24             	mov    DWORD PTR [esp],eax
 804fcb7:	e8 68 92 ff ff       	call   8048f24 <free@plt>
 804fcbc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fcbf:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804fcc2:	85 c0                	test   eax,eax
 804fcc4:	74 0e                	je     804fcd4 <udp_conn_close+0x52>
 804fcc6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fcc9:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804fccc:	89 04 24             	mov    DWORD PTR [esp],eax
 804fccf:	e8 50 92 ff ff       	call   8048f24 <free@plt>
 804fcd4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fcd7:	83 c0 30             	add    eax,0x30
 804fcda:	89 04 24             	mov    DWORD PTR [esp],eax
 804fcdd:	e8 c8 e8 ff ff       	call   804e5aa <__list_del>
 804fce2:	c9                   	leave
 804fce3:	c3                   	ret

0804fce4 <relay_udp_forward_over_tcp_left>:
 804fce4:	55                   	push   ebp
 804fce5:	89 e5                	mov    ebp,esp
 804fce7:	53                   	push   ebx
 804fce8:	83 ec 54             	sub    esp,0x54
 804fceb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fcee:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fcf1:	83 e0 04             	and    eax,0x4
 804fcf4:	85 c0                	test   eax,eax
 804fcf6:	74 10                	je     804fd08 <relay_udp_forward_over_tcp_left+0x24>
 804fcf8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fcfb:	89 04 24             	mov    DWORD PTR [esp],eax
 804fcfe:	e8 7f ff ff ff       	call   804fc82 <udp_conn_close>
 804fd03:	e9 0e 04 00 00       	jmp    8050116 <relay_udp_forward_over_tcp_left+0x432>
 804fd08:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804fd0b:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fd0e:	83 e0 01             	and    eax,0x1
 804fd11:	84 c0                	test   al,al
 804fd13:	0f 84 c6 02 00 00    	je     804ffdf <relay_udp_forward_over_tcp_left+0x2fb>
 804fd19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd1c:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804fd1f:	85 c0                	test   eax,eax
 804fd21:	0f 85 d0 00 00 00    	jne    804fdf7 <relay_udp_forward_over_tcp_left+0x113>
 804fd27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd2a:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
 804fd2d:	c7 44 24 0c 00 01 00 	mov    DWORD PTR [esp+0xc],0x100
 804fd34:	00 
 804fd35:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 804fd3c:	00 
 804fd3d:	8d 45 ea             	lea    eax,[ebp-0x16]
 804fd40:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fd44:	89 14 24             	mov    DWORD PTR [esp],edx
 804fd47:	e8 d8 90 ff ff       	call   8048e24 <recv@plt>
 804fd4c:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804fd4f:	83 7d ec 02          	cmp    DWORD PTR [ebp-0x14],0x2
 804fd53:	74 10                	je     804fd65 <relay_udp_forward_over_tcp_left+0x81>
 804fd55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fd58:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd5b:	e8 22 ff ff ff       	call   804fc82 <udp_conn_close>
 804fd60:	e9 b1 03 00 00       	jmp    8050116 <relay_udp_forward_over_tcp_left+0x432>
 804fd65:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fd69:	0f b7 c0             	movzx  eax,ax
 804fd6c:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd6f:	e8 60 92 ff ff       	call   8048fd4 <ntohs@plt>
 804fd74:	66 89 45 ea          	mov    WORD PTR [ebp-0x16],ax
 804fd78:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fd7c:	66 83 f8 02          	cmp    ax,0x2
 804fd80:	77 47                	ja     804fdc9 <relay_udp_forward_over_tcp_left+0xe5>
 804fd82:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fd86:	0f b7 c0             	movzx  eax,ax
 804fd89:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fd8d:	c7 44 24 10 18 03 00 	mov    DWORD PTR [esp+0x10],0x318
 804fd94:	00 
 804fd95:	c7 44 24 0c 40 40 05 	mov    DWORD PTR [esp+0xc],0x8054040
 804fd9c:	08 
 804fd9d:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804fda4:	08 
 804fda5:	c7 44 24 04 60 40 05 	mov    DWORD PTR [esp+0x4],0x8054060
 804fdac:	08 
 804fdad:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804fdb4:	e8 73 32 00 00       	call   805302c <_logger>
 804fdb9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fdbc:	89 04 24             	mov    DWORD PTR [esp],eax
 804fdbf:	e8 be fe ff ff       	call   804fc82 <udp_conn_close>
 804fdc4:	e9 4d 03 00 00       	jmp    8050116 <relay_udp_forward_over_tcp_left+0x432>
 804fdc9:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fdcd:	0f b7 c0             	movzx  eax,ax
 804fdd0:	89 04 24             	mov    DWORD PTR [esp],eax
 804fdd3:	e8 cc 92 ff ff       	call   80490a4 <malloc@plt>
 804fdd8:	89 c2                	mov    edx,eax
 804fdda:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fddd:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 804fde0:	0f b7 45 ea          	movzx  eax,WORD PTR [ebp-0x16]
 804fde4:	0f b7 d0             	movzx  edx,ax
 804fde7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fdea:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 804fded:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fdf0:	c7 40 28 02 00 00 00 	mov    DWORD PTR [eax+0x28],0x2
 804fdf7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fdfa:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 804fdfd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe00:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804fe03:	89 d1                	mov    ecx,edx
 804fe05:	29 c1                	sub    ecx,eax
 804fe07:	89 c8                	mov    eax,ecx
 804fe09:	89 c1                	mov    ecx,eax
 804fe0b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe0e:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804fe11:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe14:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804fe17:	01 c2                	add    edx,eax
 804fe19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe1c:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fe1f:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804fe26:	00 
 804fe27:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804fe2b:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804fe2f:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe32:	e8 ed 8f ff ff       	call   8048e24 <recv@plt>
 804fe37:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804fe3a:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804fe3e:	79 30                	jns    804fe70 <relay_udp_forward_over_tcp_left+0x18c>
 804fe40:	e8 ff 8e ff ff       	call   8048d44 <__errno_location@plt>
 804fe45:	8b 00                	mov    eax,DWORD PTR [eax]
 804fe47:	83 f8 0b             	cmp    eax,0xb
 804fe4a:	0f 84 8f 01 00 00    	je     804ffdf <relay_udp_forward_over_tcp_left+0x2fb>
 804fe50:	e8 ef 8e ff ff       	call   8048d44 <__errno_location@plt>
 804fe55:	8b 00                	mov    eax,DWORD PTR [eax]
 804fe57:	83 f8 04             	cmp    eax,0x4
 804fe5a:	0f 84 7f 01 00 00    	je     804ffdf <relay_udp_forward_over_tcp_left+0x2fb>
 804fe60:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe63:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe66:	e8 17 fe ff ff       	call   804fc82 <udp_conn_close>
 804fe6b:	e9 6f 01 00 00       	jmp    804ffdf <relay_udp_forward_over_tcp_left+0x2fb>
 804fe70:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe73:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 804fe76:	89 c2                	mov    edx,eax
 804fe78:	03 55 ec             	add    edx,DWORD PTR [ebp-0x14]
 804fe7b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe7e:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 804fe81:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe84:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 804fe87:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe8a:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804fe8d:	39 c2                	cmp    edx,eax
 804fe8f:	0f 85 4a 01 00 00    	jne    804ffdf <relay_udp_forward_over_tcp_left+0x2fb>
 804fe95:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fe98:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804fe9b:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804fe9e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fea1:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804fea4:	83 c0 03             	add    eax,0x3
 804fea7:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804feaa:	3c 01                	cmp    al,0x1
 804feac:	74 44                	je     804fef2 <relay_udp_forward_over_tcp_left+0x20e>
 804feae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804feb1:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804feb4:	83 c0 03             	add    eax,0x3
 804feb7:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804feba:	0f b6 c0             	movzx  eax,al
 804febd:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804fec1:	c7 44 24 10 30 03 00 	mov    DWORD PTR [esp+0x10],0x330
 804fec8:	00 
 804fec9:	c7 44 24 0c 40 40 05 	mov    DWORD PTR [esp+0xc],0x8054040
 804fed0:	08 
 804fed1:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 804fed8:	08 
 804fed9:	c7 44 24 04 88 40 05 	mov    DWORD PTR [esp+0x4],0x8054088
 804fee0:	08 
 804fee1:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 804fee8:	e8 3f 31 00 00       	call   805302c <_logger>
 804feed:	e9 24 02 00 00       	jmp    8050116 <relay_udp_forward_over_tcp_left+0x432>
 804fef2:	66 c7 45 d8 02 00    	mov    WORD PTR [ebp-0x28],0x2
 804fef8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fefb:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804fefe:	8d 48 04             	lea    ecx,[eax+0x4]
 804ff01:	8d 45 d8             	lea    eax,[ebp-0x28]
 804ff04:	8d 50 04             	lea    edx,[eax+0x4]
 804ff07:	8b 01                	mov    eax,DWORD PTR [ecx]
 804ff09:	89 02                	mov    DWORD PTR [edx],eax
 804ff0b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff0e:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ff11:	8d 48 08             	lea    ecx,[eax+0x8]
 804ff14:	8d 45 d8             	lea    eax,[ebp-0x28]
 804ff17:	8d 50 02             	lea    edx,[eax+0x2]
 804ff1a:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 804ff1d:	66 89 02             	mov    WORD PTR [edx],ax
 804ff20:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ff23:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804ff29:	85 c0                	test   eax,eax
 804ff2b:	74 40                	je     804ff6d <relay_udp_forward_over_tcp_left+0x289>
 804ff2d:	c7 45 f4 0a 00 00 00 	mov    DWORD PTR [ebp-0xc],0xa
 804ff34:	eb 2c                	jmp    804ff62 <relay_udp_forward_over_tcp_left+0x27e>
 804ff36:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff39:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804ff3c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ff3f:	8d 0c 02             	lea    ecx,[edx+eax*1]
 804ff42:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff45:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 804ff48:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ff4b:	8d 04 02             	lea    eax,[edx+eax*1]
 804ff4e:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804ff51:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ff54:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 804ff5a:	30 d0                	xor    al,dl
 804ff5c:	88 01                	mov    BYTE PTR [ecx],al
 804ff5e:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 804ff62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff65:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804ff68:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 804ff6b:	7f c9                	jg     804ff36 <relay_udp_forward_over_tcp_left+0x252>
 804ff6d:	8d 5d d8             	lea    ebx,[ebp-0x28]
 804ff70:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff73:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 804ff76:	83 e8 0a             	sub    eax,0xa
 804ff79:	89 c2                	mov    edx,eax
 804ff7b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ff7e:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ff81:	8d 48 0a             	lea    ecx,[eax+0xa]
 804ff84:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ff87:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 804ff8d:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 804ff94:	00 
 804ff95:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 804ff99:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 804ffa0:	00 
 804ffa1:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 804ffa5:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804ffa9:	89 04 24             	mov    DWORD PTR [esp],eax
 804ffac:	e8 b3 8e ff ff       	call   8048e64 <sendto@plt>
 804ffb1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffb4:	c7 40 24 00 00 00 00 	mov    DWORD PTR [eax+0x24],0x0
 804ffbb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffbe:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 804ffc1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffc4:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 804ffc7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffca:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 804ffcd:	89 04 24             	mov    DWORD PTR [esp],eax
 804ffd0:	e8 4f 8f ff ff       	call   8048f24 <free@plt>
 804ffd5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ffd8:	c7 40 2c 00 00 00 00 	mov    DWORD PTR [eax+0x2c],0x0
 804ffdf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ffe2:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804ffe5:	83 e0 02             	and    eax,0x2
 804ffe8:	85 c0                	test   eax,eax
 804ffea:	0f 84 26 01 00 00    	je     8050116 <relay_udp_forward_over_tcp_left+0x432>
 804fff0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fff3:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 804fff6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804fff9:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804fffc:	39 c2                	cmp    edx,eax
 804fffe:	0f 8d b4 00 00 00    	jge    80500b8 <relay_udp_forward_over_tcp_left+0x3d4>
 8050004:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050007:	8b 50 18             	mov    edx,DWORD PTR [eax+0x18]
 805000a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805000d:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8050010:	89 d1                	mov    ecx,edx
 8050012:	29 c1                	sub    ecx,eax
 8050014:	89 c8                	mov    eax,ecx
 8050016:	89 c1                	mov    ecx,eax
 8050018:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805001b:	8b 50 20             	mov    edx,DWORD PTR [eax+0x20]
 805001e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050021:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8050024:	01 c2                	add    edx,eax
 8050026:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050029:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 805002c:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 8050033:	00 
 8050034:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8050038:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 805003c:	89 04 24             	mov    DWORD PTR [esp],eax
 805003f:	e8 d0 90 ff ff       	call   8049114 <send@plt>
 8050044:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050047:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 805004b:	79 5a                	jns    80500a7 <relay_udp_forward_over_tcp_left+0x3c3>
 805004d:	e8 f2 8c ff ff       	call   8048d44 <__errno_location@plt>
 8050052:	8b 00                	mov    eax,DWORD PTR [eax]
 8050054:	83 f8 0b             	cmp    eax,0xb
 8050057:	74 0c                	je     8050065 <relay_udp_forward_over_tcp_left+0x381>
 8050059:	e8 e6 8c ff ff       	call   8048d44 <__errno_location@plt>
 805005e:	8b 00                	mov    eax,DWORD PTR [eax]
 8050060:	83 f8 04             	cmp    eax,0x4
 8050063:	75 09                	jne    805006e <relay_udp_forward_over_tcp_left+0x38a>
 8050065:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 805006c:	eb 39                	jmp    80500a7 <relay_udp_forward_over_tcp_left+0x3c3>
 805006e:	c7 44 24 10 57 03 00 	mov    DWORD PTR [esp+0x10],0x357
 8050075:	00 
 8050076:	c7 44 24 0c 40 40 05 	mov    DWORD PTR [esp+0xc],0x8054040
 805007d:	08 
 805007e:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8050085:	08 
 8050086:	c7 44 24 04 31 3e 05 	mov    DWORD PTR [esp+0x4],0x8053e31
 805008d:	08 
 805008e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050095:	e8 92 2f 00 00       	call   805302c <_logger>
 805009a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805009d:	89 04 24             	mov    DWORD PTR [esp],eax
 80500a0:	e8 dd fb ff ff       	call   804fc82 <udp_conn_close>
 80500a5:	eb 6f                	jmp    8050116 <relay_udp_forward_over_tcp_left+0x432>
 80500a7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500aa:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80500ad:	89 c2                	mov    edx,eax
 80500af:	03 55 f8             	add    edx,DWORD PTR [ebp-0x8]
 80500b2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500b5:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 80500b8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500bb:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 80500be:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500c1:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 80500c4:	39 c2                	cmp    edx,eax
 80500c6:	75 4e                	jne    8050116 <relay_udp_forward_over_tcp_left+0x432>
 80500c8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500cb:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80500ce:	85 c0                	test   eax,eax
 80500d0:	74 18                	je     80500ea <relay_udp_forward_over_tcp_left+0x406>
 80500d2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500d5:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80500d8:	89 04 24             	mov    DWORD PTR [esp],eax
 80500db:	e8 44 8e ff ff       	call   8048f24 <free@plt>
 80500e0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500e3:	c7 40 20 00 00 00 00 	mov    DWORD PTR [eax+0x20],0x0
 80500ea:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500ed:	c7 40 18 00 00 00 00 	mov    DWORD PTR [eax+0x18],0x0
 80500f4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500f7:	8b 50 18             	mov    edx,DWORD PTR [eax+0x18]
 80500fa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500fd:	89 50 1c             	mov    DWORD PTR [eax+0x1c],edx
 8050100:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050103:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8050106:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 805010d:	00 
 805010e:	89 04 24             	mov    DWORD PTR [esp],eax
 8050111:	e8 9c ee ff ff       	call   804efb2 <poll_event_modify>
 8050116:	83 c4 54             	add    esp,0x54
 8050119:	5b                   	pop    ebx
 805011a:	5d                   	pop    ebp
 805011b:	c3                   	ret

0805011c <relay_udp_forward_over_tcp_right>:
 805011c:	55                   	push   ebp
 805011d:	89 e5                	mov    ebp,esp
 805011f:	57                   	push   edi
 8050120:	56                   	push   esi
 8050121:	81 ec 70 80 00 00    	sub    esp,0x8070
 8050127:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805012a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805012d:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 8050130:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050133:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050136:	83 e0 04             	and    eax,0x4
 8050139:	85 c0                	test   eax,eax
 805013b:	74 10                	je     805014d <relay_udp_forward_over_tcp_right+0x31>
 805013d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050140:	89 04 24             	mov    DWORD PTR [esp],eax
 8050143:	e8 e4 b6 ff ff       	call   804b82c <relay_conn_close>
 8050148:	e9 02 03 00 00       	jmp    805044f <relay_udp_forward_over_tcp_right+0x333>
 805014d:	c7 85 ac 7f ff ff 10 	mov    DWORD PTR [ebp-0x8054],0x10
 8050154:	00 00 00 
 8050157:	8d 95 b0 7f ff ff    	lea    edx,[ebp-0x8050]
 805015d:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 8050163:	8d 48 0a             	lea    ecx,[eax+0xa]
 8050166:	8d 85 ac 7f ff ff    	lea    eax,[ebp-0x8054]
 805016c:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050170:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050174:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 805017b:	00 
 805017c:	c7 44 24 08 00 80 00 	mov    DWORD PTR [esp+0x8],0x8000
 8050183:	00 
 8050184:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050188:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805018b:	89 04 24             	mov    DWORD PTR [esp],eax
 805018e:	e8 01 90 ff ff       	call   8049194 <recvfrom@plt>
 8050193:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8050196:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 805019a:	7f 31                	jg     80501cd <relay_udp_forward_over_tcp_right+0xb1>
 805019c:	c7 44 24 10 88 03 00 	mov    DWORD PTR [esp+0x10],0x388
 80501a3:	00 
 80501a4:	c7 44 24 0c c0 40 05 	mov    DWORD PTR [esp+0xc],0x80540c0
 80501ab:	08 
 80501ac:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 80501b3:	08 
 80501b4:	c7 44 24 04 e4 40 05 	mov    DWORD PTR [esp+0x4],0x80540e4
 80501bb:	08 
 80501bc:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80501c3:	e8 64 2e 00 00       	call   805302c <_logger>
 80501c8:	e9 82 02 00 00       	jmp    805044f <relay_udp_forward_over_tcp_right+0x333>
 80501cd:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80501d0:	83 c0 0a             	add    eax,0xa
 80501d3:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 80501d7:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 80501de:	c7 45 e0 00 00 01 00 	mov    DWORD PTR [ebp-0x20],0x10000
 80501e5:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 80501ec:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 80501f0:	66 c1 e8 08          	shr    ax,0x8
 80501f4:	88 85 c2 7f ff ff    	mov    BYTE PTR [ebp-0x803e],al
 80501fa:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 80501fe:	89 c2                	mov    edx,eax
 8050200:	b8 ff ff ff ff       	mov    eax,0xffffffff
 8050205:	20 d0                	and    al,dl
 8050207:	88 85 c3 7f ff ff    	mov    BYTE PTR [ebp-0x803d],al
 805020d:	c6 85 c4 7f ff ff 00 	mov    BYTE PTR [ebp-0x803c],0x0
 8050214:	c6 85 c5 7f ff ff 01 	mov    BYTE PTR [ebp-0x803b],0x1
 805021b:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 8050221:	8d 50 04             	lea    edx,[eax+0x4]
 8050224:	8d 85 b0 7f ff ff    	lea    eax,[ebp-0x8050]
 805022a:	83 c0 04             	add    eax,0x4
 805022d:	8b 00                	mov    eax,DWORD PTR [eax]
 805022f:	89 02                	mov    DWORD PTR [edx],eax
 8050231:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 8050237:	8d 50 08             	lea    edx,[eax+0x8]
 805023a:	8d 85 b0 7f ff ff    	lea    eax,[ebp-0x8050]
 8050240:	83 c0 02             	add    eax,0x2
 8050243:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050246:	66 89 02             	mov    WORD PTR [edx],ax
 8050249:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805024c:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050252:	85 c0                	test   eax,eax
 8050254:	74 36                	je     805028c <relay_udp_forward_over_tcp_right+0x170>
 8050256:	c7 45 e8 0a 00 00 00 	mov    DWORD PTR [ebp-0x18],0xa
 805025d:	eb 24                	jmp    8050283 <relay_udp_forward_over_tcp_right+0x167>
 805025f:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 8050262:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050265:	0f b6 94 05 c2 7f ff 	movzx  edx,BYTE PTR [ebp+eax*1-0x803e]
 805026c:	ff 
 805026d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050270:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050276:	30 d0                	xor    al,dl
 8050278:	88 84 0d c2 7f ff ff 	mov    BYTE PTR [ebp+ecx*1-0x803e],al
 805027f:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 8050283:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 8050287:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 805028a:	7f d3                	jg     805025f <relay_udp_forward_over_tcp_right+0x143>
 805028c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805028f:	83 c0 0c             	add    eax,0xc
 8050292:	89 04 24             	mov    DWORD PTR [esp],eax
 8050295:	e8 1a 8e ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 805029a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805029d:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 80502a3:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 80502a6:	eb 58                	jmp    8050300 <relay_udp_forward_over_tcp_right+0x1e4>
 80502a8:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80502ab:	83 e8 30             	sub    eax,0x30
 80502ae:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80502b1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80502b4:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 80502b7:	85 c0                	test   eax,eax
 80502b9:	75 39                	jne    80502f4 <relay_udp_forward_over_tcp_right+0x1d8>
 80502bb:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80502be:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 80502c1:	89 04 24             	mov    DWORD PTR [esp],eax
 80502c4:	e8 90 01 00 00       	call   8050459 <udp_conn_check_sendq>
 80502c9:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80502cc:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80502d0:	75 08                	jne    80502da <relay_udp_forward_over_tcp_right+0x1be>
 80502d2:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80502d5:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80502d8:	eb 33                	jmp    805030d <relay_udp_forward_over_tcp_right+0x1f1>
 80502da:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80502de:	7e 14                	jle    80502f4 <relay_udp_forward_over_tcp_right+0x1d8>
 80502e0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80502e3:	3b 45 e0             	cmp    eax,DWORD PTR [ebp-0x20]
 80502e6:	7d 0c                	jge    80502f4 <relay_udp_forward_over_tcp_right+0x1d8>
 80502e8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80502eb:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80502ee:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80502f1:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80502f4:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 80502f8:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80502fb:	8b 00                	mov    eax,DWORD PTR [eax]
 80502fd:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8050300:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050303:	05 b8 04 00 00       	add    eax,0x4b8
 8050308:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 805030b:	75 9b                	jne    80502a8 <relay_udp_forward_over_tcp_right+0x18c>
 805030d:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 8050311:	0f 84 f7 00 00 00    	je     805040e <relay_udp_forward_over_tcp_right+0x2f2>
 8050317:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805031a:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805031d:	0f b7 55 d6          	movzx  edx,WORD PTR [ebp-0x2a]
 8050321:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050324:	8b 48 0c             	mov    ecx,DWORD PTR [eax+0xc]
 8050327:	c7 44 24 0c 40 40 00 	mov    DWORD PTR [esp+0xc],0x4040
 805032e:	00 
 805032f:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8050333:	8d 85 c2 7f ff ff    	lea    eax,[ebp-0x803e]
 8050339:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805033d:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8050340:	e8 cf 8d ff ff       	call   8049114 <send@plt>
 8050345:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8050348:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 805034c:	79 2c                	jns    805037a <relay_udp_forward_over_tcp_right+0x25e>
 805034e:	e8 f1 89 ff ff       	call   8048d44 <__errno_location@plt>
 8050353:	8b 00                	mov    eax,DWORD PTR [eax]
 8050355:	83 f8 0b             	cmp    eax,0xb
 8050358:	74 0c                	je     8050366 <relay_udp_forward_over_tcp_right+0x24a>
 805035a:	e8 e5 89 ff ff       	call   8048d44 <__errno_location@plt>
 805035f:	8b 00                	mov    eax,DWORD PTR [eax]
 8050361:	83 f8 04             	cmp    eax,0x4
 8050364:	75 09                	jne    805036f <relay_udp_forward_over_tcp_right+0x253>
 8050366:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 805036d:	eb 0b                	jmp    805037a <relay_udp_forward_over_tcp_right+0x25e>
 805036f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050372:	89 04 24             	mov    DWORD PTR [esp],eax
 8050375:	e8 08 f9 ff ff       	call   804fc82 <udp_conn_close>
 805037a:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 805037e:	3b 45 d0             	cmp    eax,DWORD PTR [ebp-0x30]
 8050381:	7e 61                	jle    80503e4 <relay_udp_forward_over_tcp_right+0x2c8>
 8050383:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8050386:	66 29 45 d6          	sub    WORD PTR [ebp-0x2a],ax
 805038a:	0f b7 45 d6          	movzx  eax,WORD PTR [ebp-0x2a]
 805038e:	89 04 24             	mov    DWORD PTR [esp],eax
 8050391:	e8 0e 8d ff ff       	call   80490a4 <malloc@plt>
 8050396:	89 c2                	mov    edx,eax
 8050398:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805039b:	89 50 20             	mov    DWORD PTR [eax+0x20],edx
 805039e:	0f b7 4d d6          	movzx  ecx,WORD PTR [ebp-0x2a]
 80503a2:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80503a5:	8d 95 c2 7f ff ff    	lea    edx,[ebp-0x803e]
 80503ab:	01 c2                	add    edx,eax
 80503ad:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80503b0:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 80503b3:	89 c7                	mov    edi,eax
 80503b5:	89 d6                	mov    esi,edx
 80503b7:	fc                   	cld
 80503b8:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 80503ba:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80503bd:	c7 40 1c 00 00 00 00 	mov    DWORD PTR [eax+0x1c],0x0
 80503c4:	0f b7 55 d6          	movzx  edx,WORD PTR [ebp-0x2a]
 80503c8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80503cb:	89 50 18             	mov    DWORD PTR [eax+0x18],edx
 80503ce:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80503d1:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80503d4:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 80503db:	00 
 80503dc:	89 04 24             	mov    DWORD PTR [esp],eax
 80503df:	e8 ce eb ff ff       	call   804efb2 <poll_event_modify>
 80503e4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80503e7:	83 c0 30             	add    eax,0x30
 80503ea:	89 04 24             	mov    DWORD PTR [esp],eax
 80503ed:	e8 b8 e1 ff ff       	call   804e5aa <__list_del>
 80503f2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80503f5:	05 b8 04 00 00       	add    eax,0x4b8
 80503fa:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80503fd:	83 c2 30             	add    edx,0x30
 8050400:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050404:	89 14 24             	mov    DWORD PTR [esp],edx
 8050407:	e8 cb dc ff ff       	call   804e0d7 <__list_add_tail>
 805040c:	eb 33                	jmp    8050441 <relay_udp_forward_over_tcp_right+0x325>
 805040e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050411:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050415:	c7 44 24 10 cf 03 00 	mov    DWORD PTR [esp+0x10],0x3cf
 805041c:	00 
 805041d:	c7 44 24 0c c0 40 05 	mov    DWORD PTR [esp+0xc],0x80540c0
 8050424:	08 
 8050425:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 805042c:	08 
 805042d:	c7 44 24 04 07 41 05 	mov    DWORD PTR [esp+0x4],0x8054107
 8050434:	08 
 8050435:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805043c:	e8 eb 2b 00 00       	call   805302c <_logger>
 8050441:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050444:	83 c0 0c             	add    eax,0xc
 8050447:	89 04 24             	mov    DWORD PTR [esp],eax
 805044a:	e8 65 8b ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 805044f:	81 c4 70 80 00 00    	add    esp,0x8070
 8050455:	5e                   	pop    esi
 8050456:	5f                   	pop    edi
 8050457:	5d                   	pop    ebp
 8050458:	c3                   	ret

08050459 <udp_conn_check_sendq>:
 8050459:	55                   	push   ebp
 805045a:	89 e5                	mov    ebp,esp
 805045c:	83 ec 28             	sub    esp,0x28
 805045f:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8050466:	8d 45 fc             	lea    eax,[ebp-0x4]
 8050469:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805046d:	c7 44 24 04 11 54 00 	mov    DWORD PTR [esp+0x4],0x5411
 8050474:	00 
 8050475:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050478:	89 04 24             	mov    DWORD PTR [esp],eax
 805047b:	e8 d4 8a ff ff       	call   8048f54 <ioctl@plt>
 8050480:	85 c0                	test   eax,eax
 8050482:	79 35                	jns    80504b9 <udp_conn_check_sendq+0x60>
 8050484:	c7 44 24 10 70 03 00 	mov    DWORD PTR [esp+0x10],0x370
 805048b:	00 
 805048c:	c7 44 24 0c 25 41 05 	mov    DWORD PTR [esp+0xc],0x8054125
 8050493:	08 
 8050494:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 805049b:	08 
 805049c:	c7 44 24 04 3c 41 05 	mov    DWORD PTR [esp+0x4],0x805413c
 80504a3:	08 
 80504a4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80504ab:	e8 7c 2b 00 00       	call   805302c <_logger>
 80504b0:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 80504b7:	eb 06                	jmp    80504bf <udp_conn_check_sendq+0x66>
 80504b9:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80504bc:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80504bf:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80504c2:	c9                   	leave
 80504c3:	c3                   	ret

080504c4 <relay_do_udp_forward_over_tcp>:
 80504c4:	55                   	push   ebp
 80504c5:	89 e5                	mov    ebp,esp
 80504c7:	53                   	push   ebx
 80504c8:	83 ec 14             	sub    esp,0x14
 80504cb:	c7 44 24 10 da 03 00 	mov    DWORD PTR [esp+0x10],0x3da
 80504d2:	00 
 80504d3:	c7 44 24 0c 5d 41 05 	mov    DWORD PTR [esp+0xc],0x805415d
 80504da:	08 
 80504db:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 80504e2:	08 
 80504e3:	c7 44 24 04 7b 41 05 	mov    DWORD PTR [esp+0x4],0x805417b
 80504ea:	08 
 80504eb:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80504f2:	e8 35 2b 00 00       	call   805302c <_logger>
 80504f7:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 80504fa:	81 c2 b8 04 00 00    	add    edx,0x4b8
 8050500:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050503:	89 90 b8 04 00 00    	mov    DWORD PTR [eax+0x4b8],edx
 8050509:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 805050c:	81 c2 b8 04 00 00    	add    edx,0x4b8
 8050512:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050515:	89 90 bc 04 00 00    	mov    DWORD PTR [eax+0x4bc],edx
 805051b:	ba 1c 01 05 08       	mov    edx,0x805011c
 8050520:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050523:	8b 88 a4 04 00 00    	mov    ecx,DWORD PTR [eax+0x4a4]
 8050529:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805052c:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805052f:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050533:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050536:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805053a:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8050541:	00 
 8050542:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8050546:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8050549:	e8 31 ea ff ff       	call   804ef7f <poller_add>
 805054e:	89 c2                	mov    edx,eax
 8050550:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050553:	89 90 a0 04 00 00    	mov    DWORD PTR [eax+0x4a0],edx
 8050559:	b8 00 00 00 00       	mov    eax,0x0
 805055e:	83 c4 14             	add    esp,0x14
 8050561:	5b                   	pop    ebx
 8050562:	5d                   	pop    ebp
 8050563:	c3                   	ret

08050564 <relay_srv_delconn>:
 8050564:	55                   	push   ebp
 8050565:	89 e5                	mov    ebp,esp
 8050567:	83 ec 38             	sub    esp,0x38
 805056a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805056d:	83 c0 7c             	add    eax,0x7c
 8050570:	89 04 24             	mov    DWORD PTR [esp],eax
 8050573:	e8 3c 8b ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8050578:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805057b:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 805057e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050581:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050584:	89 54 24 1c          	mov    DWORD PTR [esp+0x1c],edx
 8050588:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 805058c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805058f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050593:	c7 44 24 10 ec 03 00 	mov    DWORD PTR [esp+0x10],0x3ec
 805059a:	00 
 805059b:	c7 44 24 0c 99 41 05 	mov    DWORD PTR [esp+0xc],0x8054199
 80505a2:	08 
 80505a3:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 80505aa:	08 
 80505ab:	c7 44 24 04 ac 41 05 	mov    DWORD PTR [esp+0x4],0x80541ac
 80505b2:	08 
 80505b3:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80505ba:	e8 6d 2a 00 00       	call   805302c <_logger>
 80505bf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80505c2:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80505c5:	85 c0                	test   eax,eax
 80505c7:	0f 8e 13 03 00 00    	jle    80508e0 <relay_srv_delconn+0x37c>
 80505cd:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80505d4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80505d7:	83 c0 0c             	add    eax,0xc
 80505da:	89 04 24             	mov    DWORD PTR [esp],eax
 80505dd:	e8 d2 8a ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80505e2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80505e5:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 80505e8:	89 04 24             	mov    DWORD PTR [esp],eax
 80505eb:	e8 93 eb ff ff       	call   804f183 <poll_event_del>
 80505f0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80505f3:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 80505f6:	89 04 24             	mov    DWORD PTR [esp],eax
 80505f9:	e8 66 8a ff ff       	call   8049064 <close@plt>
 80505fe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050601:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 8050608:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805060b:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 805060e:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8050611:	83 7d ec 05          	cmp    DWORD PTR [ebp-0x14],0x5
 8050615:	0f 87 4c 02 00 00    	ja     8050867 <relay_srv_delconn+0x303>
 805061b:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 805061e:	8b 04 95 f0 41 05 08 	mov    eax,DWORD PTR [edx*4+0x80541f0]
 8050625:	ff e0                	jmp    eax
 8050627:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805062a:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 8050630:	85 c0                	test   eax,eax
 8050632:	0f 84 2f 02 00 00    	je     8050867 <relay_srv_delconn+0x303>
 8050638:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805063b:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 8050641:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050644:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050647:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 805064a:	89 04 24             	mov    DWORD PTR [esp],eax
 805064d:	e8 12 8a ff ff       	call   8049064 <close@plt>
 8050652:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050655:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 805065c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805065f:	c7 80 9c 04 00 00 00 	mov    DWORD PTR [eax+0x49c],0x0
 8050666:	00 00 00 
 8050669:	e9 f9 01 00 00       	jmp    8050867 <relay_srv_delconn+0x303>
 805066e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050671:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 8050677:	85 c0                	test   eax,eax
 8050679:	0f 84 e8 01 00 00    	je     8050867 <relay_srv_delconn+0x303>
 805067f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050682:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050688:	85 c0                	test   eax,eax
 805068a:	74 11                	je     805069d <relay_srv_delconn+0x139>
 805068c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805068f:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050695:	89 04 24             	mov    DWORD PTR [esp],eax
 8050698:	e8 e6 ea ff ff       	call   804f183 <poll_event_del>
 805069d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506a0:	8b 90 9c 04 00 00    	mov    edx,DWORD PTR [eax+0x49c]
 80506a6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506a9:	8b 00                	mov    eax,DWORD PTR [eax]
 80506ab:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80506af:	89 04 24             	mov    DWORD PTR [esp],eax
 80506b2:	e8 1e d9 ff ff       	call   804dfd5 <relay_srv_listener_put>
 80506b7:	e9 ab 01 00 00       	jmp    8050867 <relay_srv_delconn+0x303>
 80506bc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506bf:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 80506c5:	85 c0                	test   eax,eax
 80506c7:	7e 2f                	jle    80506f8 <relay_srv_delconn+0x194>
 80506c9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506cc:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 80506d2:	85 c0                	test   eax,eax
 80506d4:	74 11                	je     80506e7 <relay_srv_delconn+0x183>
 80506d6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506d9:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 80506df:	89 04 24             	mov    DWORD PTR [esp],eax
 80506e2:	e8 9c ea ff ff       	call   804f183 <poll_event_del>
 80506e7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506ea:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 80506f0:	89 04 24             	mov    DWORD PTR [esp],eax
 80506f3:	e8 6c 89 ff ff       	call   8049064 <close@plt>
 80506f8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80506fb:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 8050701:	85 c0                	test   eax,eax
 8050703:	0f 8e 5e 01 00 00    	jle    8050867 <relay_srv_delconn+0x303>
 8050709:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805070c:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 8050712:	85 c0                	test   eax,eax
 8050714:	74 11                	je     8050727 <relay_srv_delconn+0x1c3>
 8050716:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050719:	8b 80 9c 04 00 00    	mov    eax,DWORD PTR [eax+0x49c]
 805071f:	89 04 24             	mov    DWORD PTR [esp],eax
 8050722:	e8 5c ea ff ff       	call   804f183 <poll_event_del>
 8050727:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805072a:	8b 80 a8 04 00 00    	mov    eax,DWORD PTR [eax+0x4a8]
 8050730:	89 04 24             	mov    DWORD PTR [esp],eax
 8050733:	e8 2c 89 ff ff       	call   8049064 <close@plt>
 8050738:	e9 2a 01 00 00       	jmp    8050867 <relay_srv_delconn+0x303>
 805073d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050740:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8050746:	85 c0                	test   eax,eax
 8050748:	0f 8e 19 01 00 00    	jle    8050867 <relay_srv_delconn+0x303>
 805074e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050751:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050757:	85 c0                	test   eax,eax
 8050759:	74 11                	je     805076c <relay_srv_delconn+0x208>
 805075b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805075e:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050764:	89 04 24             	mov    DWORD PTR [esp],eax
 8050767:	e8 17 ea ff ff       	call   804f183 <poll_event_del>
 805076c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805076f:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 8050775:	89 04 24             	mov    DWORD PTR [esp],eax
 8050778:	e8 e7 88 ff ff       	call   8049064 <close@plt>
 805077d:	e9 e5 00 00 00       	jmp    8050867 <relay_srv_delconn+0x303>
 8050782:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050785:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 805078b:	85 c0                	test   eax,eax
 805078d:	7e 2f                	jle    80507be <relay_srv_delconn+0x25a>
 805078f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050792:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 8050798:	85 c0                	test   eax,eax
 805079a:	74 11                	je     80507ad <relay_srv_delconn+0x249>
 805079c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805079f:	8b 80 a0 04 00 00    	mov    eax,DWORD PTR [eax+0x4a0]
 80507a5:	89 04 24             	mov    DWORD PTR [esp],eax
 80507a8:	e8 d6 e9 ff ff       	call   804f183 <poll_event_del>
 80507ad:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507b0:	8b 80 a4 04 00 00    	mov    eax,DWORD PTR [eax+0x4a4]
 80507b6:	89 04 24             	mov    DWORD PTR [esp],eax
 80507b9:	e8 a6 88 ff ff       	call   8049064 <close@plt>
 80507be:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507c1:	05 b8 04 00 00       	add    eax,0x4b8
 80507c6:	89 04 24             	mov    DWORD PTR [esp],eax
 80507c9:	e8 f6 d8 ff ff       	call   804e0c4 <__list_empty>
 80507ce:	85 c0                	test   eax,eax
 80507d0:	0f 85 91 00 00 00    	jne    8050867 <relay_srv_delconn+0x303>
 80507d6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80507d9:	8b 80 b8 04 00 00    	mov    eax,DWORD PTR [eax+0x4b8]
 80507df:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80507e2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80507e5:	8b 00                	mov    eax,DWORD PTR [eax]
 80507e7:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80507ea:	eb 6e                	jmp    805085a <relay_srv_delconn+0x2f6>
 80507ec:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80507ef:	83 e8 30             	sub    eax,0x30
 80507f2:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80507f5:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80507f8:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80507fb:	89 04 24             	mov    DWORD PTR [esp],eax
 80507fe:	e8 80 e9 ff ff       	call   804f183 <poll_event_del>
 8050803:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8050806:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050809:	89 04 24             	mov    DWORD PTR [esp],eax
 805080c:	e8 53 88 ff ff       	call   8049064 <close@plt>
 8050811:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8050814:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050817:	85 c0                	test   eax,eax
 8050819:	74 0e                	je     8050829 <relay_srv_delconn+0x2c5>
 805081b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805081e:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050821:	89 04 24             	mov    DWORD PTR [esp],eax
 8050824:	e8 fb 86 ff ff       	call   8048f24 <free@plt>
 8050829:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805082c:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 805082f:	85 c0                	test   eax,eax
 8050831:	74 0e                	je     8050841 <relay_srv_delconn+0x2dd>
 8050833:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8050836:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8050839:	89 04 24             	mov    DWORD PTR [esp],eax
 805083c:	e8 e3 86 ff ff       	call   8048f24 <free@plt>
 8050841:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8050844:	89 04 24             	mov    DWORD PTR [esp],eax
 8050847:	e8 d8 86 ff ff       	call   8048f24 <free@plt>
 805084c:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805084f:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8050852:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050855:	8b 00                	mov    eax,DWORD PTR [eax]
 8050857:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805085a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805085d:	05 b8 04 00 00       	add    eax,0x4b8
 8050862:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 8050865:	75 85                	jne    80507ec <relay_srv_delconn+0x288>
 8050867:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805086a:	83 c0 0c             	add    eax,0xc
 805086d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050870:	e8 3f 87 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8050875:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8050879:	74 3c                	je     80508b7 <relay_srv_delconn+0x353>
 805087b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805087e:	83 c0 0c             	add    eax,0xc
 8050881:	89 04 24             	mov    DWORD PTR [esp],eax
 8050884:	e8 2b 88 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8050889:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805088c:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 805088f:	89 04 24             	mov    DWORD PTR [esp],eax
 8050892:	e8 ec e8 ff ff       	call   804f183 <poll_event_del>
 8050897:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805089a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805089e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508a1:	89 04 24             	mov    DWORD PTR [esp],eax
 80508a4:	e8 7d dc ff ff       	call   804e526 <relay_srv_conn_put>
 80508a9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80508ac:	83 c0 0c             	add    eax,0xc
 80508af:	89 04 24             	mov    DWORD PTR [esp],eax
 80508b2:	e8 fd 86 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80508b7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508ba:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 80508c0:	8d 50 ff             	lea    edx,[eax-0x1]
 80508c3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508c6:	89 90 94 00 00 00    	mov    DWORD PTR [eax+0x94],edx
 80508cc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80508cf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80508d3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508d6:	89 04 24             	mov    DWORD PTR [esp],eax
 80508d9:	e8 48 dc ff ff       	call   804e526 <relay_srv_conn_put>
 80508de:	eb 1b                	jmp    80508fb <relay_srv_delconn+0x397>
 80508e0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80508e3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80508e7:	c7 44 24 04 d0 41 05 	mov    DWORD PTR [esp+0x4],0x80541d0
 80508ee:	08 
 80508ef:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80508f6:	e8 31 27 00 00       	call   805302c <_logger>
 80508fb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508fe:	83 c0 7c             	add    eax,0x7c
 8050901:	89 04 24             	mov    DWORD PTR [esp],eax
 8050904:	e8 ab 86 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8050909:	b8 00 00 00 00       	mov    eax,0x0
 805090e:	c9                   	leave
 805090f:	c3                   	ret

08050910 <relay_srv_accept_conn>:
 8050910:	55                   	push   ebp
 8050911:	89 e5                	mov    ebp,esp
 8050913:	53                   	push   ebx
 8050914:	83 ec 44             	sub    esp,0x44
 8050917:	c7 45 dc 10 00 00 00 	mov    DWORD PTR [ebp-0x24],0x10
 805091e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050921:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050924:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050927:	8d 55 e0             	lea    edx,[ebp-0x20]
 805092a:	8d 45 dc             	lea    eax,[ebp-0x24]
 805092d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050931:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8050935:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050938:	89 04 24             	mov    DWORD PTR [esp],eax
 805093b:	e8 04 86 ff ff       	call   8048f44 <accept@plt>
 8050940:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8050943:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8050947:	79 22                	jns    805096b <relay_srv_accept_conn+0x5b>
 8050949:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 805094f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050952:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050956:	c7 44 24 04 20 42 05 	mov    DWORD PTR [esp+0x4],0x8054220
 805095d:	08 
 805095e:	89 14 24             	mov    DWORD PTR [esp],edx
 8050961:	e8 1e 87 ff ff       	call   8049084 <fprintf@plt>
 8050966:	e9 46 01 00 00       	jmp    8050ab1 <relay_srv_accept_conn+0x1a1>
 805096b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805096e:	89 04 24             	mov    DWORD PTR [esp],eax
 8050971:	e8 72 b2 ff ff       	call   804bbe8 <set_tcp_options>
 8050976:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050979:	89 04 24             	mov    DWORD PTR [esp],eax
 805097c:	e8 2b 27 00 00       	call   80530ac <setnonblock>
 8050981:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050984:	89 04 24             	mov    DWORD PTR [esp],eax
 8050987:	e8 52 dc ff ff       	call   804e5de <relay_srv_conn_get>
 805098c:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805098f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050992:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050996:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050999:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805099d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80509a0:	89 04 24             	mov    DWORD PTR [esp],eax
 80509a3:	e8 38 d5 ff ff       	call   804dee0 <relay_srv_init_conn>
 80509a8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80509ab:	83 c0 7c             	add    eax,0x7c
 80509ae:	89 04 24             	mov    DWORD PTR [esp],eax
 80509b1:	e8 fe 86 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80509b6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80509b9:	83 c0 0c             	add    eax,0xc
 80509bc:	89 04 24             	mov    DWORD PTR [esp],eax
 80509bf:	e8 f0 86 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80509c4:	ba 8b b8 04 08       	mov    edx,0x804b88b
 80509c9:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80509cc:	8b 48 2c             	mov    ecx,DWORD PTR [eax+0x2c]
 80509cf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80509d2:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 80509d5:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80509d9:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80509dc:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80509e0:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80509e7:	00 
 80509e8:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 80509ec:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80509ef:	e8 8b e5 ff ff       	call   804ef7f <poller_add>
 80509f4:	89 c2                	mov    edx,eax
 80509f6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80509f9:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 80509fc:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80509ff:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a02:	e8 92 c3 ff ff       	call   804cd99 <relay_init>
 8050a07:	0f b7 45 e2          	movzx  eax,WORD PTR [ebp-0x1e]
 8050a0b:	0f b7 c0             	movzx  eax,ax
 8050a0e:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a11:	e8 be 85 ff ff       	call   8048fd4 <ntohs@plt>
 8050a16:	0f b7 d8             	movzx  ebx,ax
 8050a19:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050a1c:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a1f:	e8 a0 83 ff ff       	call   8048dc4 <inet_ntoa@plt>
 8050a24:	89 5c 24 20          	mov    DWORD PTR [esp+0x20],ebx
 8050a28:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 8050a2c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8050a2f:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8050a33:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050a36:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050a3a:	c7 44 24 10 63 04 00 	mov    DWORD PTR [esp+0x10],0x463
 8050a41:	00 
 8050a42:	c7 44 24 0c 08 42 05 	mov    DWORD PTR [esp+0xc],0x8054208
 8050a49:	08 
 8050a4a:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8050a51:	08 
 8050a52:	c7 44 24 04 48 42 05 	mov    DWORD PTR [esp+0x4],0x8054248
 8050a59:	08 
 8050a5a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050a61:	e8 c6 25 00 00       	call   805302c <_logger>
 8050a66:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a69:	05 98 00 00 00       	add    eax,0x98
 8050a6e:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8050a71:	83 c2 04             	add    edx,0x4
 8050a74:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050a78:	89 14 24             	mov    DWORD PTR [esp],edx
 8050a7b:	e8 37 00 00 00       	call   8050ab7 <__list_add>
 8050a80:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050a83:	83 c0 0c             	add    eax,0xc
 8050a86:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a89:	e8 26 85 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8050a8e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a91:	8b 80 94 00 00 00    	mov    eax,DWORD PTR [eax+0x94]
 8050a97:	8d 50 01             	lea    edx,[eax+0x1]
 8050a9a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050a9d:	89 90 94 00 00 00    	mov    DWORD PTR [eax+0x94],edx
 8050aa3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050aa6:	83 c0 7c             	add    eax,0x7c
 8050aa9:	89 04 24             	mov    DWORD PTR [esp],eax
 8050aac:	e8 03 85 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8050ab1:	83 c4 44             	add    esp,0x44
 8050ab4:	5b                   	pop    ebx
 8050ab5:	5d                   	pop    ebp
 8050ab6:	c3                   	ret

08050ab7 <__list_add>:
 8050ab7:	55                   	push   ebp
 8050ab8:	89 e5                	mov    ebp,esp
 8050aba:	83 ec 0c             	sub    esp,0xc
 8050abd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050ac0:	8b 00                	mov    eax,DWORD PTR [eax]
 8050ac2:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050ac6:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050ac9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050acd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ad0:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ad3:	e8 23 d6 ff ff       	call   804e0fb <__list_insert>
 8050ad8:	c9                   	leave
 8050ad9:	c3                   	ret

08050ada <relay_srv_channel_forward>:
 8050ada:	55                   	push   ebp
 8050adb:	89 e5                	mov    ebp,esp
 8050add:	53                   	push   ebx
 8050ade:	81 ec 74 80 00 00    	sub    esp,0x8074
 8050ae4:	c7 85 c0 7f ff ff 10 	mov    DWORD PTR [ebp-0x8040],0x10
 8050aeb:	00 00 00 
 8050aee:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050af1:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050af4:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8050af7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050afa:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050afd:	83 e0 04             	and    eax,0x4
 8050b00:	85 c0                	test   eax,eax
 8050b02:	0f 85 94 02 00 00    	jne    8050d9c <relay_srv_channel_forward+0x2c2>
 8050b08:	8d 95 c4 7f ff ff    	lea    edx,[ebp-0x803c]
 8050b0e:	8d 85 c0 7f ff ff    	lea    eax,[ebp-0x8040]
 8050b14:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050b18:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050b1c:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050b23:	00 
 8050b24:	c7 44 24 08 0a 80 00 	mov    DWORD PTR [esp+0x8],0x800a
 8050b2b:	00 
 8050b2c:	8d 85 d6 7f ff ff    	lea    eax,[ebp-0x802a]
 8050b32:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050b36:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050b39:	89 04 24             	mov    DWORD PTR [esp],eax
 8050b3c:	e8 53 86 ff ff       	call   8049194 <recvfrom@plt>
 8050b41:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8050b44:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 8050b48:	7f 41                	jg     8050b8b <relay_srv_channel_forward+0xb1>
 8050b4a:	c7 44 24 18 7c 04 00 	mov    DWORD PTR [esp+0x18],0x47c
 8050b51:	00 
 8050b52:	c7 44 24 14 ce 3c 05 	mov    DWORD PTR [esp+0x14],0x8053cce
 8050b59:	08 
 8050b5a:	c7 44 24 10 7c 04 00 	mov    DWORD PTR [esp+0x10],0x47c
 8050b61:	00 
 8050b62:	c7 44 24 0c 7e 42 05 	mov    DWORD PTR [esp+0xc],0x805427e
 8050b69:	08 
 8050b6a:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8050b71:	08 
 8050b72:	c7 44 24 04 98 42 05 	mov    DWORD PTR [esp+0x4],0x8054298
 8050b79:	08 
 8050b7a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050b81:	e8 a6 24 00 00       	call   805302c <_logger>
 8050b86:	e9 11 02 00 00       	jmp    8050d9c <relay_srv_channel_forward+0x2c2>
 8050b8b:	83 7d e4 0d          	cmp    DWORD PTR [ebp-0x1c],0xd
 8050b8f:	0f 8e fd 01 00 00    	jle    8050d92 <relay_srv_channel_forward+0x2b8>
 8050b95:	8d 85 d6 7f ff ff    	lea    eax,[ebp-0x802a]
 8050b9b:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8050b9e:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8050ba5:	e9 de 01 00 00       	jmp    8050d88 <relay_srv_channel_forward+0x2ae>
 8050baa:	c7 85 b4 7f ff ff 00 	mov    DWORD PTR [ebp-0x804c],0x0
 8050bb1:	00 00 00 
 8050bb4:	8d 95 ba 7f ff ff    	lea    edx,[ebp-0x8046]
 8050bba:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050bbd:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050bc0:	66 89 02             	mov    WORD PTR [edx],ax
 8050bc3:	8d 95 bc 7f ff ff    	lea    edx,[ebp-0x8044]
 8050bc9:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050bcc:	8b 00                	mov    eax,DWORD PTR [eax]
 8050bce:	89 02                	mov    DWORD PTR [edx],eax
 8050bd0:	0f b7 85 ba 7f ff ff 	movzx  eax,WORD PTR [ebp-0x8046]
 8050bd7:	0f b7 d0             	movzx  edx,ax
 8050bda:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050bdd:	8b 84 90 14 01 00 00 	mov    eax,DWORD PTR [eax+edx*4+0x114]
 8050be4:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050be7:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8050beb:	0f 84 a1 01 00 00    	je     8050d92 <relay_srv_channel_forward+0x2b8>
 8050bf1:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050bf4:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 8050bfa:	8b 85 bc 7f ff ff    	mov    eax,DWORD PTR [ebp-0x8044]
 8050c00:	39 c2                	cmp    edx,eax
 8050c02:	0f 85 8a 01 00 00    	jne    8050d92 <relay_srv_channel_forward+0x2b8>
 8050c08:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050c0b:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050c0e:	83 f8 04             	cmp    eax,0x4
 8050c11:	0f 85 7b 01 00 00    	jne    8050d92 <relay_srv_channel_forward+0x2b8>
 8050c17:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8050c1b:	75 2c                	jne    8050c49 <relay_srv_channel_forward+0x16f>
 8050c1d:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 8050c20:	81 c1 6c 04 00 00    	add    ecx,0x46c
 8050c26:	8d 95 c4 7f ff ff    	lea    edx,[ebp-0x803c]
 8050c2c:	8b 02                	mov    eax,DWORD PTR [edx]
 8050c2e:	89 01                	mov    DWORD PTR [ecx],eax
 8050c30:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 8050c33:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 8050c36:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 8050c39:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 8050c3c:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 8050c3f:	89 41 0c             	mov    DWORD PTR [ecx+0xc],eax
 8050c42:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 8050c49:	66 c7 85 c4 7f ff ff 	mov    WORD PTR [ebp-0x803c],0x2
 8050c50:	02 00 
 8050c52:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 8050c55:	83 c1 04             	add    ecx,0x4
 8050c58:	8d 85 c4 7f ff ff    	lea    eax,[ebp-0x803c]
 8050c5e:	8d 50 04             	lea    edx,[eax+0x4]
 8050c61:	8b 01                	mov    eax,DWORD PTR [ecx]
 8050c63:	89 02                	mov    DWORD PTR [edx],eax
 8050c65:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 8050c68:	83 c1 08             	add    ecx,0x8
 8050c6b:	8d 85 c4 7f ff ff    	lea    eax,[ebp-0x803c]
 8050c71:	8d 50 02             	lea    edx,[eax+0x2]
 8050c74:	0f b7 01             	movzx  eax,WORD PTR [ecx]
 8050c77:	66 89 02             	mov    WORD PTR [edx],ax
 8050c7a:	83 6d e4 0a          	sub    DWORD PTR [ebp-0x1c],0xa
 8050c7e:	83 45 e8 0a          	add    DWORD PTR [ebp-0x18],0xa
 8050c82:	8d 95 b4 7f ff ff    	lea    edx,[ebp-0x804c]
 8050c88:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050c8b:	8b 00                	mov    eax,DWORD PTR [eax]
 8050c8d:	89 02                	mov    DWORD PTR [edx],eax
 8050c8f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050c92:	83 e8 04             	sub    eax,0x4
 8050c95:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8050c98:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8050c9b:	8b 85 b4 7f ff ff    	mov    eax,DWORD PTR [ebp-0x804c]
 8050ca1:	39 c2                	cmp    edx,eax
 8050ca3:	73 41                	jae    8050ce6 <relay_srv_channel_forward+0x20c>
 8050ca5:	c7 44 24 18 b1 04 00 	mov    DWORD PTR [esp+0x18],0x4b1
 8050cac:	00 
 8050cad:	c7 44 24 14 ce 3c 05 	mov    DWORD PTR [esp+0x14],0x8053cce
 8050cb4:	08 
 8050cb5:	c7 44 24 10 b1 04 00 	mov    DWORD PTR [esp+0x10],0x4b1
 8050cbc:	00 
 8050cbd:	c7 44 24 0c 7e 42 05 	mov    DWORD PTR [esp+0xc],0x805427e
 8050cc4:	08 
 8050cc5:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8050ccc:	08 
 8050ccd:	c7 44 24 04 bc 42 05 	mov    DWORD PTR [esp+0x4],0x80542bc
 8050cd4:	08 
 8050cd5:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050cdc:	e8 4b 23 00 00       	call   805302c <_logger>
 8050ce1:	e9 ac 00 00 00       	jmp    8050d92 <relay_srv_channel_forward+0x2b8>
 8050ce6:	83 45 e8 04          	add    DWORD PTR [ebp-0x18],0x4
 8050cea:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050ced:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050cf3:	85 c0                	test   eax,eax
 8050cf5:	74 3a                	je     8050d31 <relay_srv_channel_forward+0x257>
 8050cf7:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050cfa:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050cfd:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8050d04:	eb 1e                	jmp    8050d24 <relay_srv_channel_forward+0x24a>
 8050d06:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050d09:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 8050d0c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050d0f:	8b 80 68 04 00 00    	mov    eax,DWORD PTR [eax+0x468]
 8050d15:	30 c2                	xor    dl,al
 8050d17:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050d1a:	88 10                	mov    BYTE PTR [eax],dl
 8050d1c:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 8050d20:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8050d24:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8050d27:	8b 85 b4 7f ff ff    	mov    eax,DWORD PTR [ebp-0x804c]
 8050d2d:	39 c2                	cmp    edx,eax
 8050d2f:	72 d5                	jb     8050d06 <relay_srv_channel_forward+0x22c>
 8050d31:	8d 95 c4 7f ff ff    	lea    edx,[ebp-0x803c]
 8050d37:	8b 8d b4 7f ff ff    	mov    ecx,DWORD PTR [ebp-0x804c]
 8050d3d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050d40:	8b 98 a4 04 00 00    	mov    ebx,DWORD PTR [eax+0x4a4]
 8050d46:	c7 44 24 14 10 00 00 	mov    DWORD PTR [esp+0x14],0x10
 8050d4d:	00 
 8050d4e:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8050d52:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050d59:	00 
 8050d5a:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8050d5e:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050d61:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050d65:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8050d68:	e8 f7 80 ff ff       	call   8048e64 <sendto@plt>
 8050d6d:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8050d70:	8b 85 b4 7f ff ff    	mov    eax,DWORD PTR [ebp-0x804c]
 8050d76:	89 d1                	mov    ecx,edx
 8050d78:	29 c1                	sub    ecx,eax
 8050d7a:	89 c8                	mov    eax,ecx
 8050d7c:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8050d7f:	8b 85 b4 7f ff ff    	mov    eax,DWORD PTR [ebp-0x804c]
 8050d85:	01 45 e8             	add    DWORD PTR [ebp-0x18],eax
 8050d88:	83 7d e4 0e          	cmp    DWORD PTR [ebp-0x1c],0xe
 8050d8c:	0f 8f 18 fe ff ff    	jg     8050baa <relay_srv_channel_forward+0xd0>
 8050d92:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 8050d96:	0f 8f 6c fd ff ff    	jg     8050b08 <relay_srv_channel_forward+0x2e>
 8050d9c:	81 c4 74 80 00 00    	add    esp,0x8074
 8050da2:	5b                   	pop    ebx
 8050da3:	5d                   	pop    ebp
 8050da4:	c3                   	ret

08050da5 <udp_conn_set_sock_options>:
 8050da5:	55                   	push   ebp
 8050da6:	89 e5                	mov    ebp,esp
 8050da8:	83 ec 28             	sub    esp,0x28
 8050dab:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 8050db2:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 8050db9:	00 
 8050dba:	8d 45 fc             	lea    eax,[ebp-0x4]
 8050dbd:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050dc1:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8050dc8:	00 
 8050dc9:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 8050dd0:	00 
 8050dd1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050dd4:	89 04 24             	mov    DWORD PTR [esp],eax
 8050dd7:	e8 58 83 ff ff       	call   8049134 <setsockopt@plt>
 8050ddc:	85 c0                	test   eax,eax
 8050dde:	79 2c                	jns    8050e0c <udp_conn_set_sock_options+0x67>
 8050de0:	c7 44 24 10 d1 04 00 	mov    DWORD PTR [esp+0x10],0x4d1
 8050de7:	00 
 8050de8:	c7 44 24 0c df 42 05 	mov    DWORD PTR [esp+0xc],0x80542df
 8050def:	08 
 8050df0:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8050df7:	08 
 8050df8:	c7 44 24 04 fc 42 05 	mov    DWORD PTR [esp+0x4],0x80542fc
 8050dff:	08 
 8050e00:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050e07:	e8 20 22 00 00       	call   805302c <_logger>
 8050e0c:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 8050e13:	00 
 8050e14:	8d 45 fc             	lea    eax,[ebp-0x4]
 8050e17:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050e1b:	c7 44 24 08 0c 00 00 	mov    DWORD PTR [esp+0x8],0xc
 8050e22:	00 
 8050e23:	c7 44 24 04 06 00 00 	mov    DWORD PTR [esp+0x4],0x6
 8050e2a:	00 
 8050e2b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e2e:	89 04 24             	mov    DWORD PTR [esp],eax
 8050e31:	e8 fe 82 ff ff       	call   8049134 <setsockopt@plt>
 8050e36:	85 c0                	test   eax,eax
 8050e38:	79 2c                	jns    8050e66 <udp_conn_set_sock_options+0xc1>
 8050e3a:	c7 44 24 10 d5 04 00 	mov    DWORD PTR [esp+0x10],0x4d5
 8050e41:	00 
 8050e42:	c7 44 24 0c df 42 05 	mov    DWORD PTR [esp+0xc],0x80542df
 8050e49:	08 
 8050e4a:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8050e51:	08 
 8050e52:	c7 44 24 04 2c 43 05 	mov    DWORD PTR [esp+0x4],0x805432c
 8050e59:	08 
 8050e5a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050e61:	e8 c6 21 00 00       	call   805302c <_logger>
 8050e66:	c9                   	leave
 8050e67:	c3                   	ret

08050e68 <relay_udp_conn_establish>:
 8050e68:	55                   	push   ebp
 8050e69:	89 e5                	mov    ebp,esp
 8050e6b:	53                   	push   ebx
 8050e6c:	83 ec 34             	sub    esp,0x34
 8050e6f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050e72:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050e75:	83 e0 04             	and    eax,0x4
 8050e78:	85 c0                	test   eax,eax
 8050e7a:	0f 85 47 02 00 00    	jne    80510c7 <relay_udp_conn_establish+0x25f>
 8050e80:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e83:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 8050e86:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e89:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050e8c:	89 d1                	mov    ecx,edx
 8050e8e:	29 c1                	sub    ecx,eax
 8050e90:	89 c8                	mov    eax,ecx
 8050e92:	89 c1                	mov    ecx,eax
 8050e94:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e97:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8050e9a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e9d:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050ea0:	01 c2                	add    edx,eax
 8050ea2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ea5:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050ea8:	c7 44 24 0c 40 00 00 	mov    DWORD PTR [esp+0xc],0x40
 8050eaf:	00 
 8050eb0:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8050eb4:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8050eb8:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ebb:	e8 64 7f ff ff       	call   8048e24 <recv@plt>
 8050ec0:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8050ec3:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8050ec7:	7f 25                	jg     8050eee <relay_udp_conn_establish+0x86>
 8050ec9:	e8 76 7e ff ff       	call   8048d44 <__errno_location@plt>
 8050ece:	8b 00                	mov    eax,DWORD PTR [eax]
 8050ed0:	83 f8 0b             	cmp    eax,0xb
 8050ed3:	0f 84 15 02 00 00    	je     80510ee <relay_udp_conn_establish+0x286>
 8050ed9:	e8 66 7e ff ff       	call   8048d44 <__errno_location@plt>
 8050ede:	8b 00                	mov    eax,DWORD PTR [eax]
 8050ee0:	83 f8 04             	cmp    eax,0x4
 8050ee3:	0f 85 de 01 00 00    	jne    80510c7 <relay_udp_conn_establish+0x25f>
 8050ee9:	e9 00 02 00 00       	jmp    80510ee <relay_udp_conn_establish+0x286>
 8050eee:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ef1:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050ef4:	89 c2                	mov    edx,eax
 8050ef6:	03 55 f4             	add    edx,DWORD PTR [ebp-0xc]
 8050ef9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050efc:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8050eff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f02:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8050f05:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f08:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8050f0b:	39 c2                	cmp    edx,eax
 8050f0d:	0f 85 db 01 00 00    	jne    80510ee <relay_udp_conn_establish+0x286>
 8050f13:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f16:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050f19:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8050f1c:	3c db                	cmp    al,0xdb
 8050f1e:	75 10                	jne    8050f30 <relay_udp_conn_establish+0xc8>
 8050f20:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f23:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050f26:	83 c0 01             	add    eax,0x1
 8050f29:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8050f2c:	84 c0                	test   al,al
 8050f2e:	74 31                	je     8050f61 <relay_udp_conn_establish+0xf9>
 8050f30:	c7 44 24 10 fb 04 00 	mov    DWORD PTR [esp+0x10],0x4fb
 8050f37:	00 
 8050f38:	c7 44 24 0c 5d 43 05 	mov    DWORD PTR [esp+0xc],0x805435d
 8050f3f:	08 
 8050f40:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8050f47:	08 
 8050f48:	c7 44 24 04 78 43 05 	mov    DWORD PTR [esp+0x4],0x8054378
 8050f4f:	08 
 8050f50:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050f57:	e8 d0 20 00 00       	call   805302c <_logger>
 8050f5c:	e9 66 01 00 00       	jmp    80510c7 <relay_udp_conn_establish+0x25f>
 8050f61:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f64:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050f67:	83 c0 02             	add    eax,0x2
 8050f6a:	8d 55 f0             	lea    edx,[ebp-0x10]
 8050f6d:	8b 00                	mov    eax,DWORD PTR [eax]
 8050f6f:	89 02                	mov    DWORD PTR [edx],eax
 8050f71:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f74:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8050f77:	83 c0 02             	add    eax,0x2
 8050f7a:	8d 55 ee             	lea    edx,[ebp-0x12]
 8050f7d:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050f80:	66 89 02             	mov    WORD PTR [edx],ax
 8050f83:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050f86:	8b 10                	mov    edx,DWORD PTR [eax]
 8050f88:	0f b7 45 ee          	movzx  eax,WORD PTR [ebp-0x12]
 8050f8c:	0f b7 c0             	movzx  eax,ax
 8050f8f:	8b 84 82 14 01 00 00 	mov    eax,DWORD PTR [edx+eax*4+0x114]
 8050f96:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8050f99:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8050f9d:	74 1b                	je     8050fba <relay_udp_conn_establish+0x152>
 8050f9f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050fa2:	8b 90 84 04 00 00    	mov    edx,DWORD PTR [eax+0x484]
 8050fa8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050fab:	39 c2                	cmp    edx,eax
 8050fad:	75 0b                	jne    8050fba <relay_udp_conn_establish+0x152>
 8050faf:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050fb2:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8050fb5:	83 f8 05             	cmp    eax,0x5
 8050fb8:	74 31                	je     8050feb <relay_udp_conn_establish+0x183>
 8050fba:	c7 44 24 10 02 05 00 	mov    DWORD PTR [esp+0x10],0x502
 8050fc1:	00 
 8050fc2:	c7 44 24 0c 5d 43 05 	mov    DWORD PTR [esp+0xc],0x805435d
 8050fc9:	08 
 8050fca:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8050fd1:	08 
 8050fd2:	c7 44 24 04 b4 43 05 	mov    DWORD PTR [esp+0x4],0x80543b4
 8050fd9:	08 
 8050fda:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050fe1:	e8 46 20 00 00       	call   805302c <_logger>
 8050fe6:	e9 dc 00 00 00       	jmp    80510c7 <relay_udp_conn_establish+0x25f>
 8050feb:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8050fee:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8050ff1:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8050ff4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ff7:	c7 40 2c 00 00 00 00 	mov    DWORD PTR [eax+0x2c],0x0
 8050ffe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051001:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
 8051008:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805100b:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 805100e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051011:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 8051014:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051017:	83 c0 0c             	add    eax,0xc
 805101a:	89 04 24             	mov    DWORD PTR [esp],eax
 805101d:	e8 92 80 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051022:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051025:	05 b8 04 00 00       	add    eax,0x4b8
 805102a:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 805102d:	83 c2 30             	add    edx,0x30
 8051030:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051034:	89 14 24             	mov    DWORD PTR [esp],edx
 8051037:	e8 7b fa ff ff       	call   8050ab7 <__list_add>
 805103c:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805103f:	83 c0 0c             	add    eax,0xc
 8051042:	89 04 24             	mov    DWORD PTR [esp],eax
 8051045:	e8 6a 7f ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 805104a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805104d:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051050:	89 04 24             	mov    DWORD PTR [esp],eax
 8051053:	e8 2b e1 ff ff       	call   804f183 <poll_event_del>
 8051058:	ba e4 fc 04 08       	mov    edx,0x804fce4
 805105d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051060:	8b 48 0c             	mov    ecx,DWORD PTR [eax+0xc]
 8051063:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051066:	8b 00                	mov    eax,DWORD PTR [eax]
 8051068:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 805106b:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 805106f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051072:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051076:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 805107d:	00 
 805107e:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8051082:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8051085:	e8 f5 de ff ff       	call   804ef7f <poller_add>
 805108a:	89 c2                	mov    edx,eax
 805108c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805108f:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 8051092:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051095:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8051099:	c7 44 24 10 13 05 00 	mov    DWORD PTR [esp+0x10],0x513
 80510a0:	00 
 80510a1:	c7 44 24 0c 5d 43 05 	mov    DWORD PTR [esp+0xc],0x805435d
 80510a8:	08 
 80510a9:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 80510b0:	08 
 80510b1:	c7 44 24 04 f4 43 05 	mov    DWORD PTR [esp+0x4],0x80543f4
 80510b8:	08 
 80510b9:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80510c0:	e8 67 1f 00 00       	call   805302c <_logger>
 80510c5:	eb 27                	jmp    80510ee <relay_udp_conn_establish+0x286>
 80510c7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80510ca:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80510cd:	89 04 24             	mov    DWORD PTR [esp],eax
 80510d0:	e8 ae e0 ff ff       	call   804f183 <poll_event_del>
 80510d5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80510d8:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 80510db:	89 04 24             	mov    DWORD PTR [esp],eax
 80510de:	e8 81 7f ff ff       	call   8049064 <close@plt>
 80510e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80510e6:	89 04 24             	mov    DWORD PTR [esp],eax
 80510e9:	e8 36 7e ff ff       	call   8048f24 <free@plt>
 80510ee:	83 c4 34             	add    esp,0x34
 80510f1:	5b                   	pop    ebx
 80510f2:	5d                   	pop    ebp
 80510f3:	c3                   	ret

080510f4 <relay_udp_conn_accept>:
 80510f4:	55                   	push   ebp
 80510f5:	89 e5                	mov    ebp,esp
 80510f7:	57                   	push   edi
 80510f8:	53                   	push   ebx
 80510f9:	83 ec 40             	sub    esp,0x40
 80510fc:	c7 45 d8 10 00 00 00 	mov    DWORD PTR [ebp-0x28],0x10
 8051103:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051106:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051109:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805110c:	8d 55 dc             	lea    edx,[ebp-0x24]
 805110f:	8d 45 d8             	lea    eax,[ebp-0x28]
 8051112:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051116:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 805111a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805111d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051120:	e8 1f 7e ff ff       	call   8048f44 <accept@plt>
 8051125:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8051128:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 805112c:	79 22                	jns    8051150 <relay_udp_conn_accept+0x5c>
 805112e:	8b 15 a0 5a 05 08    	mov    edx,DWORD PTR ds:0x8055aa0
 8051134:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051137:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805113b:	c7 44 24 04 4c 44 05 	mov    DWORD PTR [esp+0x4],0x805444c
 8051142:	08 
 8051143:	89 14 24             	mov    DWORD PTR [esp],edx
 8051146:	e8 39 7f ff ff       	call   8049084 <fprintf@plt>
 805114b:	e9 ef 00 00 00       	jmp    805123f <relay_udp_conn_accept+0x14b>
 8051150:	0f b7 45 de          	movzx  eax,WORD PTR [ebp-0x22]
 8051154:	0f b7 c0             	movzx  eax,ax
 8051157:	89 04 24             	mov    DWORD PTR [esp],eax
 805115a:	e8 75 7e ff ff       	call   8048fd4 <ntohs@plt>
 805115f:	0f b7 d8             	movzx  ebx,ax
 8051162:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8051165:	89 04 24             	mov    DWORD PTR [esp],eax
 8051168:	e8 57 7c ff ff       	call   8048dc4 <inet_ntoa@plt>
 805116d:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 8051171:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8051175:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051178:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805117c:	c7 44 24 10 2a 05 00 	mov    DWORD PTR [esp+0x10],0x52a
 8051183:	00 
 8051184:	c7 44 24 0c 36 44 05 	mov    DWORD PTR [esp+0xc],0x8054436
 805118b:	08 
 805118c:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8051193:	08 
 8051194:	c7 44 24 04 80 44 05 	mov    DWORD PTR [esp+0x4],0x8054480
 805119b:	08 
 805119c:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80511a3:	e8 84 1e 00 00       	call   805302c <_logger>
 80511a8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80511ab:	89 04 24             	mov    DWORD PTR [esp],eax
 80511ae:	e8 35 aa ff ff       	call   804bbe8 <set_tcp_options>
 80511b3:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80511b6:	89 04 24             	mov    DWORD PTR [esp],eax
 80511b9:	e8 e7 fb ff ff       	call   8050da5 <udp_conn_set_sock_options>
 80511be:	c7 04 24 38 00 00 00 	mov    DWORD PTR [esp],0x38
 80511c5:	e8 da 7e ff ff       	call   80490a4 <malloc@plt>
 80511ca:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80511cd:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80511d0:	89 c7                	mov    edi,eax
 80511d2:	fc                   	cld
 80511d3:	ba 00 00 00 00       	mov    edx,0x0
 80511d8:	b8 0e 00 00 00       	mov    eax,0xe
 80511dd:	89 c1                	mov    ecx,eax
 80511df:	89 d0                	mov    eax,edx
 80511e1:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80511e3:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80511e6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80511e9:	89 02                	mov    DWORD PTR [edx],eax
 80511eb:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80511ee:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80511f1:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 80511f4:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80511f7:	83 c2 10             	add    edx,0x10
 80511fa:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80511fd:	89 50 2c             	mov    DWORD PTR [eax+0x2c],edx
 8051200:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051203:	c7 40 24 06 00 00 00 	mov    DWORD PTR [eax+0x24],0x6
 805120a:	ba 68 0e 05 08       	mov    edx,0x8050e68
 805120f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051212:	8b 48 78             	mov    ecx,DWORD PTR [eax+0x78]
 8051215:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051219:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805121c:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051220:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051227:	00 
 8051228:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805122b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805122f:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8051232:	e8 48 dd ff ff       	call   804ef7f <poller_add>
 8051237:	89 c2                	mov    edx,eax
 8051239:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805123c:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 805123f:	83 c4 40             	add    esp,0x40
 8051242:	5b                   	pop    ebx
 8051243:	5f                   	pop    edi
 8051244:	5d                   	pop    ebp
 8051245:	c3                   	ret

08051246 <relay_srv_create>:
 8051246:	55                   	push   ebp
 8051247:	89 e5                	mov    ebp,esp
 8051249:	53                   	push   ebx
 805124a:	83 ec 64             	sub    esp,0x64
 805124d:	c7 45 c0 01 00 00 00 	mov    DWORD PTR [ebp-0x40],0x1
 8051254:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 805125b:	e9 56 01 00 00       	jmp    80513b6 <relay_srv_create+0x170>
 8051260:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051263:	c1 e0 04             	shl    eax,0x4
 8051266:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8051269:	0f b7 00             	movzx  eax,WORD PTR [eax]
 805126c:	66 85 c0             	test   ax,ax
 805126f:	75 10                	jne    8051281 <relay_srv_create+0x3b>
 8051271:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051274:	c7 44 85 c4 ff ff ff 	mov    DWORD PTR [ebp+eax*4-0x3c],0xffffffff
 805127b:	ff 
 805127c:	e9 3f 01 00 00       	jmp    80513c0 <relay_srv_create+0x17a>
 8051281:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 8051288:	00 
 8051289:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8051290:	00 
 8051291:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 8051298:	e8 c7 7c ff ff       	call   8048f64 <socket@plt>
 805129d:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80512a0:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 80512a4:	79 0c                	jns    80512b2 <relay_srv_create+0x6c>
 80512a6:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80512ad:	e9 9a 06 00 00       	jmp    805194c <relay_srv_create+0x706>
 80512b2:	8d 45 c0             	lea    eax,[ebp-0x40]
 80512b5:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 80512bc:	00 
 80512bd:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80512c1:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 80512c8:	00 
 80512c9:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80512d0:	00 
 80512d1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80512d4:	89 04 24             	mov    DWORD PTR [esp],eax
 80512d7:	e8 58 7e ff ff       	call   8049134 <setsockopt@plt>
 80512dc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80512df:	89 04 24             	mov    DWORD PTR [esp],eax
 80512e2:	e8 c5 1d 00 00       	call   80530ac <setnonblock>
 80512e7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80512ea:	c1 e0 04             	shl    eax,0x4
 80512ed:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 80512f0:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 80512f7:	00 
 80512f8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80512fc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80512ff:	89 04 24             	mov    DWORD PTR [esp],eax
 8051302:	e8 2d 7d ff ff       	call   8049034 <bind@plt>
 8051307:	85 c0                	test   eax,eax
 8051309:	79 6f                	jns    805137a <relay_srv_create+0x134>
 805130b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805130e:	c1 e0 04             	shl    eax,0x4
 8051311:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8051314:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 8051318:	0f b7 d8             	movzx  ebx,ax
 805131b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805131e:	c1 e0 04             	shl    eax,0x4
 8051321:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8051324:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051327:	89 04 24             	mov    DWORD PTR [esp],eax
 805132a:	e8 95 7a ff ff       	call   8048dc4 <inet_ntoa@plt>
 805132f:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 8051333:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8051337:	c7 44 24 10 64 05 00 	mov    DWORD PTR [esp+0x10],0x564
 805133e:	00 
 805133f:	c7 44 24 0c ba 44 05 	mov    DWORD PTR [esp+0xc],0x80544ba
 8051346:	08 
 8051347:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 805134e:	08 
 805134f:	c7 44 24 04 cc 44 05 	mov    DWORD PTR [esp+0x4],0x80544cc
 8051356:	08 
 8051357:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805135e:	e8 c9 1c 00 00       	call   805302c <_logger>
 8051363:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051366:	89 04 24             	mov    DWORD PTR [esp],eax
 8051369:	e8 f6 7c ff ff       	call   8049064 <close@plt>
 805136e:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8051375:	e9 d2 05 00 00       	jmp    805194c <relay_srv_create+0x706>
 805137a:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 8051381:	00 
 8051382:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051385:	89 04 24             	mov    DWORD PTR [esp],eax
 8051388:	e8 e7 7a ff ff       	call   8048e74 <listen@plt>
 805138d:	85 c0                	test   eax,eax
 805138f:	79 17                	jns    80513a8 <relay_srv_create+0x162>
 8051391:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051394:	89 04 24             	mov    DWORD PTR [esp],eax
 8051397:	e8 c8 7c ff ff       	call   8049064 <close@plt>
 805139c:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80513a3:	e9 a4 05 00 00       	jmp    805194c <relay_srv_create+0x706>
 80513a8:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 80513ab:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80513ae:	89 44 95 c4          	mov    DWORD PTR [ebp+edx*4-0x3c],eax
 80513b2:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80513b6:	83 7d f0 03          	cmp    DWORD PTR [ebp-0x10],0x3
 80513ba:	0f 8e a0 fe ff ff    	jle    8051260 <relay_srv_create+0x1a>
 80513c0:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80513c4:	75 0c                	jne    80513d2 <relay_srv_create+0x18c>
 80513c6:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80513cd:	e9 7a 05 00 00       	jmp    805194c <relay_srv_create+0x706>
 80513d2:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 80513d9:	00 
 80513da:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 80513e1:	00 
 80513e2:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 80513e9:	e8 76 7b ff ff       	call   8048f64 <socket@plt>
 80513ee:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 80513f1:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 80513f5:	79 0c                	jns    8051403 <relay_srv_create+0x1bd>
 80513f7:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80513fe:	e9 49 05 00 00       	jmp    805194c <relay_srv_create+0x706>
 8051403:	66 c7 45 d4 02 00    	mov    WORD PTR [ebp-0x2c],0x2
 8051409:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8051410:	e8 3f 7d ff ff       	call   8049154 <htonl@plt>
 8051415:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8051418:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805141b:	0f b7 c0             	movzx  eax,ax
 805141e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051421:	e8 be 7a ff ff       	call   8048ee4 <htons@plt>
 8051426:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 805142a:	8d 45 d4             	lea    eax,[ebp-0x2c]
 805142d:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 8051434:	00 
 8051435:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051439:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805143c:	89 04 24             	mov    DWORD PTR [esp],eax
 805143f:	e8 f0 7b ff ff       	call   8049034 <bind@plt>
 8051444:	85 c0                	test   eax,eax
 8051446:	79 4a                	jns    8051492 <relay_srv_create+0x24c>
 8051448:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805144b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805144f:	c7 44 24 10 7b 05 00 	mov    DWORD PTR [esp+0x10],0x57b
 8051456:	00 
 8051457:	c7 44 24 0c ba 44 05 	mov    DWORD PTR [esp+0xc],0x80544ba
 805145e:	08 
 805145f:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8051466:	08 
 8051467:	c7 44 24 04 f8 44 05 	mov    DWORD PTR [esp+0x4],0x80544f8
 805146e:	08 
 805146f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051476:	e8 b1 1b 00 00       	call   805302c <_logger>
 805147b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805147e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051481:	e8 de 7b ff ff       	call   8049064 <close@plt>
 8051486:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 805148d:	e9 ba 04 00 00       	jmp    805194c <relay_srv_create+0x706>
 8051492:	66 c7 45 d4 02 00    	mov    WORD PTR [ebp-0x2c],0x2
 8051498:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 805149f:	e8 b0 7c ff ff       	call   8049154 <htonl@plt>
 80514a4:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 80514a7:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80514aa:	0f b7 c0             	movzx  eax,ax
 80514ad:	89 04 24             	mov    DWORD PTR [esp],eax
 80514b0:	e8 2f 7a ff ff       	call   8048ee4 <htons@plt>
 80514b5:	66 89 45 d6          	mov    WORD PTR [ebp-0x2a],ax
 80514b9:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 80514c0:	00 
 80514c1:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80514c8:	00 
 80514c9:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 80514d0:	e8 8f 7a ff ff       	call   8048f64 <socket@plt>
 80514d5:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80514d8:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 80514dc:	79 0c                	jns    80514ea <relay_srv_create+0x2a4>
 80514de:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80514e5:	e9 62 04 00 00       	jmp    805194c <relay_srv_create+0x706>
 80514ea:	8d 45 c0             	lea    eax,[ebp-0x40]
 80514ed:	c7 44 24 10 04 00 00 	mov    DWORD PTR [esp+0x10],0x4
 80514f4:	00 
 80514f5:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80514f9:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 8051500:	00 
 8051501:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8051508:	00 
 8051509:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805150c:	89 04 24             	mov    DWORD PTR [esp],eax
 805150f:	e8 20 7c ff ff       	call   8049134 <setsockopt@plt>
 8051514:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051517:	89 04 24             	mov    DWORD PTR [esp],eax
 805151a:	e8 8d 1b 00 00       	call   80530ac <setnonblock>
 805151f:	8d 45 d4             	lea    eax,[ebp-0x2c]
 8051522:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 8051529:	00 
 805152a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805152e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051531:	89 04 24             	mov    DWORD PTR [esp],eax
 8051534:	e8 fb 7a ff ff       	call   8049034 <bind@plt>
 8051539:	85 c0                	test   eax,eax
 805153b:	79 4a                	jns    8051587 <relay_srv_create+0x341>
 805153d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051540:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8051544:	c7 44 24 10 8d 05 00 	mov    DWORD PTR [esp+0x10],0x58d
 805154b:	00 
 805154c:	c7 44 24 0c ba 44 05 	mov    DWORD PTR [esp+0xc],0x80544ba
 8051553:	08 
 8051554:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 805155b:	08 
 805155c:	c7 44 24 04 f8 44 05 	mov    DWORD PTR [esp+0x4],0x80544f8
 8051563:	08 
 8051564:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805156b:	e8 bc 1a 00 00       	call   805302c <_logger>
 8051570:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051573:	89 04 24             	mov    DWORD PTR [esp],eax
 8051576:	e8 e9 7a ff ff       	call   8049064 <close@plt>
 805157b:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 8051582:	e9 c5 03 00 00       	jmp    805194c <relay_srv_create+0x706>
 8051587:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 805158e:	00 
 805158f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051592:	89 04 24             	mov    DWORD PTR [esp],eax
 8051595:	e8 da 78 ff ff       	call   8048e74 <listen@plt>
 805159a:	85 c0                	test   eax,eax
 805159c:	79 17                	jns    80515b5 <relay_srv_create+0x36f>
 805159e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80515a1:	89 04 24             	mov    DWORD PTR [esp],eax
 80515a4:	e8 bb 7a ff ff       	call   8049064 <close@plt>
 80515a9:	c7 45 b8 00 00 00 00 	mov    DWORD PTR [ebp-0x48],0x0
 80515b0:	e9 97 03 00 00       	jmp    805194c <relay_srv_create+0x706>
 80515b5:	c7 04 24 14 01 04 00 	mov    DWORD PTR [esp],0x40114
 80515bc:	e8 e3 7a ff ff       	call   80490a4 <malloc@plt>
 80515c1:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 80515c4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80515c7:	89 c2                	mov    edx,eax
 80515c9:	b8 14 01 04 00       	mov    eax,0x40114
 80515ce:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80515d2:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80515d9:	00 
 80515da:	89 14 24             	mov    DWORD PTR [esp],edx
 80515dd:	e8 d2 78 ff ff       	call   8048eb4 <memset@plt>
 80515e2:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80515e5:	05 c0 00 00 00       	add    eax,0xc0
 80515ea:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80515f1:	00 
 80515f2:	89 04 24             	mov    DWORD PTR [esp],eax
 80515f5:	e8 5a 7a ff ff       	call   8049054 <pthread_mutex_init@plt>
 80515fa:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80515fd:	05 a0 00 00 00       	add    eax,0xa0
 8051602:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051609:	00 
 805160a:	89 04 24             	mov    DWORD PTR [esp],eax
 805160d:	e8 42 7a ff ff       	call   8049054 <pthread_mutex_init@plt>
 8051612:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051615:	83 c0 7c             	add    eax,0x7c
 8051618:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805161f:	00 
 8051620:	89 04 24             	mov    DWORD PTR [esp],eax
 8051623:	e8 2c 7a ff ff       	call   8049054 <pthread_mutex_init@plt>
 8051628:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805162b:	05 fc 00 00 00       	add    eax,0xfc
 8051630:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051637:	00 
 8051638:	89 04 24             	mov    DWORD PTR [esp],eax
 805163b:	e8 14 7a ff ff       	call   8049054 <pthread_mutex_init@plt>
 8051640:	83 7d 18 00          	cmp    DWORD PTR [ebp+0x18],0x0
 8051644:	7f 09                	jg     805164f <relay_srv_create+0x409>
 8051646:	c7 45 18 01 00 00 00 	mov    DWORD PTR [ebp+0x18],0x1
 805164d:	eb 0d                	jmp    805165c <relay_srv_create+0x416>
 805164f:	83 7d 18 20          	cmp    DWORD PTR [ebp+0x18],0x20
 8051653:	7e 07                	jle    805165c <relay_srv_create+0x416>
 8051655:	c7 45 18 20 00 00 00 	mov    DWORD PTR [ebp+0x18],0x20
 805165c:	c7 04 24 1e 45 05 08 	mov    DWORD PTR [esp],0x805451e
 8051663:	e8 cc 77 ff ff       	call   8048e34 <getenv@plt>
 8051668:	85 c0                	test   eax,eax
 805166a:	74 0c                	je     8051678 <relay_srv_create+0x432>
 805166c:	c7 04 24 1e 45 05 08 	mov    DWORD PTR [esp],0x805451e
 8051673:	e8 bc 77 ff ff       	call   8048e34 <getenv@plt>
 8051678:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805167b:	8b 40 78             	mov    eax,DWORD PTR [eax+0x78]
 805167e:	85 c0                	test   eax,eax
 8051680:	74 2c                	je     80516ae <relay_srv_create+0x468>
 8051682:	c7 44 24 10 a6 05 00 	mov    DWORD PTR [esp+0x10],0x5a6
 8051689:	00 
 805168a:	c7 44 24 0c ba 44 05 	mov    DWORD PTR [esp+0xc],0x80544ba
 8051691:	08 
 8051692:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 8051699:	08 
 805169a:	c7 44 24 04 34 45 05 	mov    DWORD PTR [esp+0x4],0x8054534
 80516a1:	08 
 80516a2:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80516a9:	e8 7e 19 00 00       	call   805302c <_logger>
 80516ae:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80516b1:	8b 40 78             	mov    eax,DWORD PTR [eax+0x78]
 80516b4:	85 c0                	test   eax,eax
 80516b6:	75 46                	jne    80516fe <relay_srv_create+0x4b8>
 80516b8:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80516bb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80516bf:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80516c2:	89 04 24             	mov    DWORD PTR [esp],eax
 80516c5:	e8 da 16 00 00       	call   8052da4 <poll_poller_create>
 80516ca:	89 c2                	mov    edx,eax
 80516cc:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80516cf:	89 50 78             	mov    DWORD PTR [eax+0x78],edx
 80516d2:	c7 44 24 10 ab 05 00 	mov    DWORD PTR [esp+0x10],0x5ab
 80516d9:	00 
 80516da:	c7 44 24 0c ba 44 05 	mov    DWORD PTR [esp+0xc],0x80544ba
 80516e1:	08 
 80516e2:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 80516e9:	08 
 80516ea:	c7 44 24 04 58 45 05 	mov    DWORD PTR [esp+0x4],0x8054558
 80516f1:	08 
 80516f2:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80516f9:	e8 2e 19 00 00       	call   805302c <_logger>
 80516fe:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8051705:	e9 9d 00 00 00       	jmp    80517a7 <relay_srv_create+0x561>
 805170a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805170d:	8b 44 85 c4          	mov    eax,DWORD PTR [ebp+eax*4-0x3c]
 8051711:	85 c0                	test   eax,eax
 8051713:	79 12                	jns    8051727 <relay_srv_create+0x4e1>
 8051715:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8051718:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805171b:	c7 04 90 ff ff ff ff 	mov    DWORD PTR [eax+edx*4],0xffffffff
 8051722:	e9 8a 00 00 00       	jmp    80517b1 <relay_srv_create+0x56b>
 8051727:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 805172a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805172d:	8b 54 85 c4          	mov    edx,DWORD PTR [ebp+eax*4-0x3c]
 8051731:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051734:	89 14 88             	mov    DWORD PTR [eax+ecx*4],edx
 8051737:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 805173a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805173d:	8b 04 90             	mov    eax,DWORD PTR [eax+edx*4]
 8051740:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8051744:	c7 44 24 10 ba 05 00 	mov    DWORD PTR [esp+0x10],0x5ba
 805174b:	00 
 805174c:	c7 44 24 0c ba 44 05 	mov    DWORD PTR [esp+0xc],0x80544ba
 8051753:	08 
 8051754:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 805175b:	08 
 805175c:	c7 44 24 04 7c 45 05 	mov    DWORD PTR [esp+0x4],0x805457c
 8051763:	08 
 8051764:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805176b:	e8 bc 18 00 00       	call   805302c <_logger>
 8051770:	b9 10 09 05 08       	mov    ecx,0x8050910
 8051775:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8051778:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805177b:	8b 14 90             	mov    edx,DWORD PTR [eax+edx*4]
 805177e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051781:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 8051784:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 8051788:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805178b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805178f:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051796:	00 
 8051797:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 805179b:	89 1c 24             	mov    DWORD PTR [esp],ebx
 805179e:	e8 dc d7 ff ff       	call   804ef7f <poller_add>
 80517a3:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80517a7:	83 7d f0 03          	cmp    DWORD PTR [ebp-0x10],0x3
 80517ab:	0f 8e 59 ff ff ff    	jle    805170a <relay_srv_create+0x4c4>
 80517b1:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80517b4:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80517b7:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 80517ba:	ba da 0a 05 08       	mov    edx,0x8050ada
 80517bf:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517c2:	8b 48 10             	mov    ecx,DWORD PTR [eax+0x10]
 80517c5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517c8:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 80517cb:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80517cf:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517d2:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80517d6:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 80517dd:	00 
 80517de:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 80517e2:	89 1c 24             	mov    DWORD PTR [esp],ebx
 80517e5:	e8 95 d7 ff ff       	call   804ef7f <poller_add>
 80517ea:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80517ed:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80517f0:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 80517f3:	ba f4 10 05 08       	mov    edx,0x80510f4
 80517f8:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80517fb:	8b 48 14             	mov    ecx,DWORD PTR [eax+0x14]
 80517fe:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051801:	8b 58 78             	mov    ebx,DWORD PTR [eax+0x78]
 8051804:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8051808:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805180b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805180f:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051816:	00 
 8051817:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 805181b:	89 1c 24             	mov    DWORD PTR [esp],ebx
 805181e:	e8 5c d7 ff ff       	call   804ef7f <poller_add>
 8051823:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8051826:	81 c2 98 00 00 00    	add    edx,0x98
 805182c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805182f:	89 90 98 00 00 00    	mov    DWORD PTR [eax+0x98],edx
 8051835:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8051838:	81 c2 98 00 00 00    	add    edx,0x98
 805183e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051841:	89 90 9c 00 00 00    	mov    DWORD PTR [eax+0x9c],edx
 8051847:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805184a:	81 c2 b8 00 00 00    	add    edx,0xb8
 8051850:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051853:	89 90 b8 00 00 00    	mov    DWORD PTR [eax+0xb8],edx
 8051859:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805185c:	81 c2 b8 00 00 00    	add    edx,0xb8
 8051862:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051865:	89 90 bc 00 00 00    	mov    DWORD PTR [eax+0xbc],edx
 805186b:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805186e:	81 c2 d8 00 00 00    	add    edx,0xd8
 8051874:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051877:	89 90 d8 00 00 00    	mov    DWORD PTR [eax+0xd8],edx
 805187d:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8051880:	81 c2 d8 00 00 00    	add    edx,0xd8
 8051886:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051889:	89 90 dc 00 00 00    	mov    DWORD PTR [eax+0xdc],edx
 805188f:	81 7d 14 87 13 00 00 	cmp    DWORD PTR [ebp+0x14],0x1387
 8051896:	7f 07                	jg     805189f <relay_srv_create+0x659>
 8051898:	c7 45 14 88 13 00 00 	mov    DWORD PTR [ebp+0x14],0x1388
 805189f:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80518a6:	e9 83 00 00 00       	jmp    805192e <relay_srv_create+0x6e8>
 80518ab:	c7 04 24 c0 04 00 00 	mov    DWORD PTR [esp],0x4c0
 80518b2:	e8 ed 77 ff ff       	call   80490a4 <malloc@plt>
 80518b7:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80518ba:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80518bd:	89 c2                	mov    edx,eax
 80518bf:	b8 c0 04 00 00       	mov    eax,0x4c0
 80518c4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80518c8:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80518cf:	00 
 80518d0:	89 14 24             	mov    DWORD PTR [esp],edx
 80518d3:	e8 dc 75 ff ff       	call   8048eb4 <memset@plt>
 80518d8:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 80518db:	83 c2 04             	add    edx,0x4
 80518de:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80518e1:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 80518e4:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 80518e7:	83 c2 04             	add    edx,0x4
 80518ea:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80518ed:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 80518f0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80518f3:	c7 40 2c ff ff ff ff 	mov    DWORD PTR [eax+0x2c],0xffffffff
 80518fa:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80518fd:	05 b8 00 00 00       	add    eax,0xb8
 8051902:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8051905:	83 c2 04             	add    edx,0x4
 8051908:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805190c:	89 14 24             	mov    DWORD PTR [esp],edx
 805190f:	e8 c3 c7 ff ff       	call   804e0d7 <__list_add_tail>
 8051914:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051917:	83 c0 0c             	add    eax,0xc
 805191a:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051921:	00 
 8051922:	89 04 24             	mov    DWORD PTR [esp],eax
 8051925:	e8 2a 77 ff ff       	call   8049054 <pthread_mutex_init@plt>
 805192a:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 805192e:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8051931:	01 c0                	add    eax,eax
 8051933:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8051936:	0f 8f 6f ff ff ff    	jg     80518ab <relay_srv_create+0x665>
 805193c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805193f:	c7 40 20 58 02 00 00 	mov    DWORD PTR [eax+0x20],0x258
 8051946:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051949:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 805194c:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 805194f:	83 c4 64             	add    esp,0x64
 8051952:	5b                   	pop    ebx
 8051953:	5d                   	pop    ebp
 8051954:	c3                   	ret

08051955 <relay_srv_house_keeping>:
 8051955:	55                   	push   ebp
 8051956:	89 e5                	mov    ebp,esp
 8051958:	83 ec 28             	sub    esp,0x28
 805195b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8051962:	e8 2d 77 ff ff       	call   8049094 <time@plt>
 8051967:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805196a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805196d:	05 c0 00 00 00       	add    eax,0xc0
 8051972:	89 04 24             	mov    DWORD PTR [esp],eax
 8051975:	e8 3a 77 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 805197a:	eb 71                	jmp    80519ed <relay_srv_house_keeping+0x98>
 805197c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805197f:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [eax+0xd8]
 8051985:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051988:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805198b:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805198e:	3b 45 f8             	cmp    eax,DWORD PTR [ebp-0x8]
 8051991:	7f 72                	jg     8051a05 <relay_srv_house_keeping+0xb0>
 8051993:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051996:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051999:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805199d:	c7 44 24 10 1b 06 00 	mov    DWORD PTR [esp+0x10],0x61b
 80519a4:	00 
 80519a5:	c7 44 24 0c a9 45 05 	mov    DWORD PTR [esp+0xc],0x80545a9
 80519ac:	08 
 80519ad:	c7 44 24 08 ce 3c 05 	mov    DWORD PTR [esp+0x8],0x8053cce
 80519b4:	08 
 80519b5:	c7 44 24 04 c4 45 05 	mov    DWORD PTR [esp+0x4],0x80545c4
 80519bc:	08 
 80519bd:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80519c4:	e8 63 16 00 00       	call   805302c <_logger>
 80519c9:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80519cc:	89 04 24             	mov    DWORD PTR [esp],eax
 80519cf:	e8 d6 cb ff ff       	call   804e5aa <__list_del>
 80519d4:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80519d7:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80519da:	89 04 24             	mov    DWORD PTR [esp],eax
 80519dd:	e8 82 76 ff ff       	call   8049064 <close@plt>
 80519e2:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80519e5:	89 04 24             	mov    DWORD PTR [esp],eax
 80519e8:	e8 37 75 ff ff       	call   8048f24 <free@plt>
 80519ed:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80519f0:	05 d8 00 00 00       	add    eax,0xd8
 80519f5:	89 04 24             	mov    DWORD PTR [esp],eax
 80519f8:	e8 c7 c6 ff ff       	call   804e0c4 <__list_empty>
 80519fd:	85 c0                	test   eax,eax
 80519ff:	0f 84 77 ff ff ff    	je     805197c <relay_srv_house_keeping+0x27>
 8051a05:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a08:	05 c0 00 00 00       	add    eax,0xc0
 8051a0d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a10:	e8 9f 75 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051a15:	c9                   	leave
 8051a16:	c3                   	ret

08051a17 <relay_srv_getpasswd>:
 8051a17:	55                   	push   ebp
 8051a18:	89 e5                	mov    ebp,esp
 8051a1a:	83 ec 28             	sub    esp,0x28
 8051a1d:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051a24:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a27:	05 e0 00 00 00       	add    eax,0xe0
 8051a2c:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a2f:	e8 80 76 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051a34:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a37:	8b 80 f8 00 00 00    	mov    eax,DWORD PTR [eax+0xf8]
 8051a3d:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051a40:	eb 37                	jmp    8051a79 <relay_srv_getpasswd+0x62>
 8051a42:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051a45:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8051a48:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051a4b:	8b 48 24             	mov    ecx,DWORD PTR [eax+0x24]
 8051a4e:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8051a51:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051a55:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051a58:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051a5c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051a5f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051a63:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8051a66:	ff d2                	call   edx
 8051a68:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051a6b:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8051a6f:	75 0e                	jne    8051a7f <relay_srv_getpasswd+0x68>
 8051a71:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051a74:	8b 00                	mov    eax,DWORD PTR [eax]
 8051a76:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051a79:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8051a7d:	75 c3                	jne    8051a42 <relay_srv_getpasswd+0x2b>
 8051a7f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a82:	05 e0 00 00 00       	add    eax,0xe0
 8051a87:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a8a:	e8 25 75 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051a8f:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051a92:	c9                   	leave
 8051a93:	c3                   	ret

08051a94 <poll_thread_add>:
 8051a94:	55                   	push   ebp
 8051a95:	89 e5                	mov    ebp,esp
 8051a97:	83 ec 18             	sub    esp,0x18
 8051a9a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051a9d:	83 c0 34             	add    eax,0x34
 8051aa0:	89 04 24             	mov    DWORD PTR [esp],eax
 8051aa3:	e8 0c 76 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051aa8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051aab:	83 c0 20             	add    eax,0x20
 8051aae:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ab1:	e8 fe 75 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051ab6:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8051ab9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051abc:	89 42 38             	mov    DWORD PTR [edx+0x38],eax
 8051abf:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051ac2:	c7 40 40 ff ff ff ff 	mov    DWORD PTR [eax+0x40],0xffffffff
 8051ac9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051acc:	83 c0 50             	add    eax,0x50
 8051acf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051ad3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051ad6:	83 c0 18             	add    eax,0x18
 8051ad9:	89 04 24             	mov    DWORD PTR [esp],eax
 8051adc:	e8 8a 00 00 00       	call   8051b6b <__list_add>
 8051ae1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051ae4:	83 c0 20             	add    eax,0x20
 8051ae7:	89 04 24             	mov    DWORD PTR [esp],eax
 8051aea:	e8 c5 74 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051aef:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051af2:	83 40 4c 01          	add    DWORD PTR [eax+0x4c],0x1
 8051af6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051af9:	83 c0 34             	add    eax,0x34
 8051afc:	89 04 24             	mov    DWORD PTR [esp],eax
 8051aff:	e8 b0 74 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051b04:	e8 bb 76 ff ff       	call   80491c4 <pthread_self@plt>
 8051b09:	89 c2                	mov    edx,eax
 8051b0b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b0e:	3b 50 0c             	cmp    edx,DWORD PTR [eax+0xc]
 8051b11:	74 51                	je     8051b64 <poll_thread_add+0xd0>
 8051b13:	c6 45 ff 01          	mov    BYTE PTR [ebp-0x1],0x1
 8051b17:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051b1e:	00 
 8051b1f:	8d 45 ff             	lea    eax,[ebp-0x1]
 8051b22:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051b26:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b29:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051b2c:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b2f:	e8 20 73 ff ff       	call   8048e54 <write@plt>
 8051b34:	85 c0                	test   eax,eax
 8051b36:	79 2c                	jns    8051b64 <poll_thread_add+0xd0>
 8051b38:	c7 44 24 10 69 00 00 	mov    DWORD PTR [esp+0x10],0x69
 8051b3f:	00 
 8051b40:	c7 44 24 0c ec 45 05 	mov    DWORD PTR [esp+0xc],0x80545ec
 8051b47:	08 
 8051b48:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 8051b4f:	08 
 8051b50:	c7 44 24 04 0c 46 05 	mov    DWORD PTR [esp+0x4],0x805460c
 8051b57:	08 
 8051b58:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051b5f:	e8 c8 14 00 00       	call   805302c <_logger>
 8051b64:	b8 00 00 00 00       	mov    eax,0x0
 8051b69:	c9                   	leave
 8051b6a:	c3                   	ret

08051b6b <__list_add>:
 8051b6b:	55                   	push   ebp
 8051b6c:	89 e5                	mov    ebp,esp
 8051b6e:	83 ec 18             	sub    esp,0x18
 8051b71:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051b74:	8b 00                	mov    eax,DWORD PTR [eax]
 8051b76:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051b7a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051b7d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051b81:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b84:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b87:	e8 02 00 00 00       	call   8051b8e <__list_insert>
 8051b8c:	c9                   	leave
 8051b8d:	c3                   	ret

08051b8e <__list_insert>:
 8051b8e:	55                   	push   ebp
 8051b8f:	89 e5                	mov    ebp,esp
 8051b91:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8051b94:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051b97:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051b9a:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051b9d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051ba0:	89 02                	mov    DWORD PTR [edx],eax
 8051ba2:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051ba5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051ba8:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051bab:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8051bae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051bb1:	89 02                	mov    DWORD PTR [edx],eax
 8051bb3:	5d                   	pop    ebp
 8051bb4:	c3                   	ret

08051bb5 <poll_poller_get_thread>:
 8051bb5:	55                   	push   ebp
 8051bb6:	89 e5                	mov    ebp,esp
 8051bb8:	83 ec 14             	sub    esp,0x14
 8051bbb:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8051bc2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051bc5:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8051bc8:	83 7d ec 01          	cmp    DWORD PTR [ebp-0x14],0x1
 8051bcc:	74 08                	je     8051bd6 <poll_poller_get_thread+0x21>
 8051bce:	83 7d ec 03          	cmp    DWORD PTR [ebp-0x14],0x3
 8051bd2:	74 0d                	je     8051be1 <poll_poller_get_thread+0x2c>
 8051bd4:	eb 16                	jmp    8051bec <poll_poller_get_thread+0x37>
 8051bd6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051bd9:	83 c0 04             	add    eax,0x4
 8051bdc:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051bdf:	eb 14                	jmp    8051bf5 <poll_poller_get_thread+0x40>
 8051be1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051be4:	83 c0 14             	add    eax,0x14
 8051be7:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051bea:	eb 09                	jmp    8051bf5 <poll_poller_get_thread+0x40>
 8051bec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051bef:	83 c0 0c             	add    eax,0xc
 8051bf2:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051bf5:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051bf8:	8b 00                	mov    eax,DWORD PTR [eax]
 8051bfa:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051bfd:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051c00:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8051c03:	74 45                	je     8051c4a <poll_poller_get_thread+0x95>
 8051c05:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051c08:	83 e8 10             	sub    eax,0x10
 8051c0b:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8051c0e:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051c12:	75 08                	jne    8051c1c <poll_poller_get_thread+0x67>
 8051c14:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051c17:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051c1a:	eb 24                	jmp    8051c40 <poll_poller_get_thread+0x8b>
 8051c1c:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8051c1f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051c22:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8051c25:	8b 4a 1c             	mov    ecx,DWORD PTR [edx+0x1c]
 8051c28:	01 c1                	add    ecx,eax
 8051c2a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051c2d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051c30:	8b 40 4c             	mov    eax,DWORD PTR [eax+0x4c]
 8051c33:	03 42 1c             	add    eax,DWORD PTR [edx+0x1c]
 8051c36:	39 c1                	cmp    ecx,eax
 8051c38:	7d 06                	jge    8051c40 <poll_poller_get_thread+0x8b>
 8051c3a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051c3d:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051c40:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051c43:	8b 00                	mov    eax,DWORD PTR [eax]
 8051c45:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051c48:	eb b3                	jmp    8051bfd <poll_poller_get_thread+0x48>
 8051c4a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051c4d:	c9                   	leave
 8051c4e:	c3                   	ret

08051c4f <poll_poller_get_event>:
 8051c4f:	55                   	push   ebp
 8051c50:	89 e5                	mov    ebp,esp
 8051c52:	83 ec 08             	sub    esp,0x8
 8051c55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c58:	83 c0 1c             	add    eax,0x1c
 8051c5b:	89 04 24             	mov    DWORD PTR [esp],eax
 8051c5e:	e8 51 74 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051c63:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c66:	83 c0 34             	add    eax,0x34
 8051c69:	89 04 24             	mov    DWORD PTR [esp],eax
 8051c6c:	e8 82 00 00 00       	call   8051cf3 <__list_empty>
 8051c71:	85 c0                	test   eax,eax
 8051c73:	74 09                	je     8051c7e <poll_poller_get_event+0x2f>
 8051c75:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051c7c:	eb 1a                	jmp    8051c98 <poll_poller_get_event+0x49>
 8051c7e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c81:	8b 40 34             	mov    eax,DWORD PTR [eax+0x34]
 8051c84:	83 e8 18             	sub    eax,0x18
 8051c87:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051c8a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c8d:	8b 40 34             	mov    eax,DWORD PTR [eax+0x34]
 8051c90:	89 04 24             	mov    DWORD PTR [esp],eax
 8051c93:	e8 13 00 00 00       	call   8051cab <__list_del>
 8051c98:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c9b:	83 c0 1c             	add    eax,0x1c
 8051c9e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ca1:	e8 0e 73 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051ca6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051ca9:	c9                   	leave
 8051caa:	c3                   	ret

08051cab <__list_del>:
 8051cab:	55                   	push   ebp
 8051cac:	89 e5                	mov    ebp,esp
 8051cae:	83 ec 08             	sub    esp,0x8
 8051cb1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cb4:	8b 00                	mov    eax,DWORD PTR [eax]
 8051cb6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051cba:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cbd:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051cc0:	89 04 24             	mov    DWORD PTR [esp],eax
 8051cc3:	e8 15 00 00 00       	call   8051cdd <__list_jion>
 8051cc8:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051ccb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cce:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 8051cd5:	c7 02 00 00 00 00    	mov    DWORD PTR [edx],0x0
 8051cdb:	c9                   	leave
 8051cdc:	c3                   	ret

08051cdd <__list_jion>:
 8051cdd:	55                   	push   ebp
 8051cde:	89 e5                	mov    ebp,esp
 8051ce0:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8051ce3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ce6:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051ce9:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051cec:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051cef:	89 02                	mov    DWORD PTR [edx],eax
 8051cf1:	5d                   	pop    ebp
 8051cf2:	c3                   	ret

08051cf3 <__list_empty>:
 8051cf3:	55                   	push   ebp
 8051cf4:	89 e5                	mov    ebp,esp
 8051cf6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cf9:	8b 00                	mov    eax,DWORD PTR [eax]
 8051cfb:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8051cfe:	0f 94 c0             	sete   al
 8051d01:	0f b6 c0             	movzx  eax,al
 8051d04:	5d                   	pop    ebp
 8051d05:	c3                   	ret

08051d06 <poll_poller_put_event>:
 8051d06:	55                   	push   ebp
 8051d07:	89 e5                	mov    ebp,esp
 8051d09:	83 ec 08             	sub    esp,0x8
 8051d0c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d0f:	83 c0 1c             	add    eax,0x1c
 8051d12:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d15:	e8 9a 73 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051d1a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d1d:	83 c0 20             	add    eax,0x20
 8051d20:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d23:	e8 8c 73 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051d28:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d2b:	c7 40 38 00 00 00 00 	mov    DWORD PTR [eax+0x38],0x0
 8051d32:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d35:	c7 40 48 01 00 00 00 	mov    DWORD PTR [eax+0x48],0x1
 8051d3c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d3f:	c7 40 50 00 00 00 00 	mov    DWORD PTR [eax+0x50],0x0
 8051d46:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d49:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 8051d50:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d53:	c7 40 3c 00 00 00 00 	mov    DWORD PTR [eax+0x3c],0x0
 8051d5a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d5d:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 8051d64:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d67:	c7 40 14 00 00 00 00 	mov    DWORD PTR [eax+0x14],0x0
 8051d6e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d71:	c7 40 10 00 00 00 00 	mov    DWORD PTR [eax+0x10],0x0
 8051d78:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d7b:	83 c0 34             	add    eax,0x34
 8051d7e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051d82:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d85:	83 c0 18             	add    eax,0x18
 8051d88:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d8b:	e8 db fd ff ff       	call   8051b6b <__list_add>
 8051d90:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051d93:	83 c0 20             	add    eax,0x20
 8051d96:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d99:	e8 16 72 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051d9e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051da1:	83 c0 1c             	add    eax,0x1c
 8051da4:	89 04 24             	mov    DWORD PTR [esp],eax
 8051da7:	e8 08 72 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8051dac:	c9                   	leave
 8051dad:	c3                   	ret

08051dae <poller_move_event>:
 8051dae:	55                   	push   ebp
 8051daf:	89 e5                	mov    ebp,esp
 8051db1:	83 ec 18             	sub    esp,0x18
 8051db4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051db7:	8b 40 50             	mov    eax,DWORD PTR [eax+0x50]
 8051dba:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051dbe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051dc1:	89 04 24             	mov    DWORD PTR [esp],eax
 8051dc4:	e8 ec fd ff ff       	call   8051bb5 <poll_poller_get_thread>
 8051dc9:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051dcc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051dcf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051dd3:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051dd6:	89 04 24             	mov    DWORD PTR [esp],eax
 8051dd9:	e8 b6 fc ff ff       	call   8051a94 <poll_thread_add>
 8051dde:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051de1:	c7 40 50 00 00 00 00 	mov    DWORD PTR [eax+0x50],0x0
 8051de8:	c9                   	leave
 8051de9:	c3                   	ret

08051dea <poll_poller_add>:
 8051dea:	55                   	push   ebp
 8051deb:	89 e5                	mov    ebp,esp
 8051ded:	53                   	push   ebx
 8051dee:	83 ec 14             	sub    esp,0x14
 8051df1:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 8051df8:	00 
 8051df9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051dfc:	89 04 24             	mov    DWORD PTR [esp],eax
 8051dff:	e8 b1 fd ff ff       	call   8051bb5 <poll_poller_get_thread>
 8051e04:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051e07:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e0a:	8b 00                	mov    eax,DWORD PTR [eax]
 8051e0c:	89 04 24             	mov    DWORD PTR [esp],eax
 8051e0f:	e8 3b fe ff ff       	call   8051c4f <poll_poller_get_event>
 8051e14:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051e17:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051e1b:	75 0c                	jne    8051e29 <poll_poller_add+0x3f>
 8051e1d:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8051e24:	e9 87 00 00 00       	jmp    8051eb0 <poll_poller_add+0xc6>
 8051e29:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e2c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051e2f:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8051e32:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e35:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051e38:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8051e3b:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8051e3e:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051e41:	89 04 24             	mov    DWORD PTR [esp],eax
 8051e44:	e8 70 00 00 00       	call   8051eb9 <convert_events>
 8051e49:	89 43 3c             	mov    DWORD PTR [ebx+0x3c],eax
 8051e4c:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e4f:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8051e52:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 8051e55:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e58:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 8051e5b:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 8051e5e:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8051e61:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e64:	89 42 38             	mov    DWORD PTR [edx+0x38],eax
 8051e67:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051e6a:	c7 40 48 00 00 00 00 	mov    DWORD PTR [eax+0x48],0x0
 8051e71:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051e74:	c7 40 4c 00 00 00 00 	mov    DWORD PTR [eax+0x4c],0x0
 8051e7b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051e7e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051e82:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e85:	89 04 24             	mov    DWORD PTR [esp],eax
 8051e88:	e8 07 fc ff ff       	call   8051a94 <poll_thread_add>
 8051e8d:	85 c0                	test   eax,eax
 8051e8f:	79 19                	jns    8051eaa <poll_poller_add+0xc0>
 8051e91:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051e94:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051e98:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e9b:	89 04 24             	mov    DWORD PTR [esp],eax
 8051e9e:	e8 63 fe ff ff       	call   8051d06 <poll_poller_put_event>
 8051ea3:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8051eaa:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051ead:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8051eb0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051eb3:	83 c4 14             	add    esp,0x14
 8051eb6:	5b                   	pop    ebx
 8051eb7:	5d                   	pop    ebp
 8051eb8:	c3                   	ret

08051eb9 <convert_events>:
 8051eb9:	55                   	push   ebp
 8051eba:	89 e5                	mov    ebp,esp
 8051ebc:	83 ec 04             	sub    esp,0x4
 8051ebf:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051ec6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ec9:	83 e0 01             	and    eax,0x1
 8051ecc:	85 c0                	test   eax,eax
 8051ece:	74 06                	je     8051ed6 <convert_events+0x1d>
 8051ed0:	8d 45 fc             	lea    eax,[ebp-0x4]
 8051ed3:	83 08 01             	or     DWORD PTR [eax],0x1
 8051ed6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ed9:	83 e0 02             	and    eax,0x2
 8051edc:	85 c0                	test   eax,eax
 8051ede:	74 06                	je     8051ee6 <convert_events+0x2d>
 8051ee0:	8d 45 fc             	lea    eax,[ebp-0x4]
 8051ee3:	83 08 04             	or     DWORD PTR [eax],0x4
 8051ee6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051ee9:	c9                   	leave
 8051eea:	c3                   	ret

08051eeb <poll_poller_event_modify>:
 8051eeb:	55                   	push   ebp
 8051eec:	89 e5                	mov    ebp,esp
 8051eee:	53                   	push   ebx
 8051eef:	83 ec 24             	sub    esp,0x24
 8051ef2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ef5:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051ef8:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8051eff:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f02:	83 c0 20             	add    eax,0x20
 8051f05:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f08:	e8 a7 71 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8051f0d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f10:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 8051f14:	74 0c                	je     8051f22 <poll_poller_event_modify+0x37>
 8051f16:	c7 45 f0 ff ff ff ff 	mov    DWORD PTR [ebp-0x10],0xffffffff
 8051f1d:	e9 db 00 00 00       	jmp    8051ffd <poll_poller_event_modify+0x112>
 8051f22:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f25:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8051f28:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8051f2b:	75 05                	jne    8051f32 <poll_poller_event_modify+0x47>
 8051f2d:	e9 cb 00 00 00       	jmp    8051ffd <poll_poller_event_modify+0x112>
 8051f32:	e8 8d 72 ff ff       	call   80491c4 <pthread_self@plt>
 8051f37:	89 c2                	mov    edx,eax
 8051f39:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f3c:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8051f3f:	3b 50 0c             	cmp    edx,DWORD PTR [eax+0xc]
 8051f42:	0f 94 c0             	sete   al
 8051f45:	0f b6 c0             	movzx  eax,al
 8051f48:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051f4b:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051f4f:	74 4a                	je     8051f9b <poll_poller_event_modify+0xb0>
 8051f51:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8051f54:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051f57:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8051f5a:	8b 5d f8             	mov    ebx,DWORD PTR [ebp-0x8]
 8051f5d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051f60:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f63:	e8 51 ff ff ff       	call   8051eb9 <convert_events>
 8051f68:	89 43 3c             	mov    DWORD PTR [ebx+0x3c],eax
 8051f6b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f6e:	83 78 40 00          	cmp    DWORD PTR [eax+0x40],0x0
 8051f72:	0f 8e 85 00 00 00    	jle    8051ffd <poll_poller_event_modify+0x112>
 8051f78:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f7b:	8b 50 38             	mov    edx,DWORD PTR [eax+0x38]
 8051f7e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f81:	8b 40 40             	mov    eax,DWORD PTR [eax+0x40]
 8051f84:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 8051f8b:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 8051f8e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051f91:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8051f94:	66 89 44 11 04       	mov    WORD PTR [ecx+edx*1+0x4],ax
 8051f99:	eb 62                	jmp    8051ffd <poll_poller_event_modify+0x112>
 8051f9b:	c6 45 ef 02          	mov    BYTE PTR [ebp-0x11],0x2
 8051f9f:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8051fa2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051fa5:	0d 00 00 01 00       	or     eax,0x10000
 8051faa:	89 42 4c             	mov    DWORD PTR [edx+0x4c],eax
 8051fad:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8051fb4:	00 
 8051fb5:	8d 45 ef             	lea    eax,[ebp-0x11]
 8051fb8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051fbc:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051fbf:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8051fc2:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8051fc5:	89 04 24             	mov    DWORD PTR [esp],eax
 8051fc8:	e8 87 6e ff ff       	call   8048e54 <write@plt>
 8051fcd:	85 c0                	test   eax,eax
 8051fcf:	79 2c                	jns    8051ffd <poll_poller_event_modify+0x112>
 8051fd1:	c7 44 24 10 06 01 00 	mov    DWORD PTR [esp+0x10],0x106
 8051fd8:	00 
 8051fd9:	c7 44 24 0c 32 46 05 	mov    DWORD PTR [esp+0xc],0x8054632
 8051fe0:	08 
 8051fe1:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 8051fe8:	08 
 8051fe9:	c7 44 24 04 0c 46 05 	mov    DWORD PTR [esp+0x4],0x805460c
 8051ff0:	08 
 8051ff1:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8051ff8:	e8 2f 10 00 00       	call   805302c <_logger>
 8051ffd:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052000:	83 c0 20             	add    eax,0x20
 8052003:	89 04 24             	mov    DWORD PTR [esp],eax
 8052006:	e8 a9 6f ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 805200b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805200e:	83 c4 24             	add    esp,0x24
 8052011:	5b                   	pop    ebx
 8052012:	5d                   	pop    ebp
 8052013:	c3                   	ret

08052014 <poll_poller_event_del>:
 8052014:	55                   	push   ebp
 8052015:	89 e5                	mov    ebp,esp
 8052017:	83 ec 28             	sub    esp,0x28
 805201a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805201d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052020:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052023:	83 c0 20             	add    eax,0x20
 8052026:	89 04 24             	mov    DWORD PTR [esp],eax
 8052029:	e8 86 70 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 805202e:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052031:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 8052035:	74 05                	je     805203c <poll_poller_event_del+0x28>
 8052037:	e9 88 00 00 00       	jmp    80520c4 <poll_poller_event_del+0xb0>
 805203c:	e8 83 71 ff ff       	call   80491c4 <pthread_self@plt>
 8052041:	89 c2                	mov    edx,eax
 8052043:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052046:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8052049:	3b 50 0c             	cmp    edx,DWORD PTR [eax+0xc]
 805204c:	0f 94 c0             	sete   al
 805204f:	0f b6 c0             	movzx  eax,al
 8052052:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052055:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052058:	c7 40 48 01 00 00 00 	mov    DWORD PTR [eax+0x48],0x1
 805205f:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8052063:	74 0b                	je     8052070 <poll_poller_event_del+0x5c>
 8052065:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052068:	83 78 44 00          	cmp    DWORD PTR [eax+0x44],0x0
 805206c:	74 02                	je     8052070 <poll_poller_event_del+0x5c>
 805206e:	eb 54                	jmp    80520c4 <poll_poller_event_del+0xb0>
 8052070:	c6 45 f7 03          	mov    BYTE PTR [ebp-0x9],0x3
 8052074:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 805207b:	00 
 805207c:	8d 45 f7             	lea    eax,[ebp-0x9]
 805207f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052083:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052086:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8052089:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 805208c:	89 04 24             	mov    DWORD PTR [esp],eax
 805208f:	e8 c0 6d ff ff       	call   8048e54 <write@plt>
 8052094:	85 c0                	test   eax,eax
 8052096:	79 2c                	jns    80520c4 <poll_poller_event_del+0xb0>
 8052098:	c7 44 24 10 2e 01 00 	mov    DWORD PTR [esp+0x10],0x12e
 805209f:	00 
 80520a0:	c7 44 24 0c 4b 46 05 	mov    DWORD PTR [esp+0xc],0x805464b
 80520a7:	08 
 80520a8:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 80520af:	08 
 80520b0:	c7 44 24 04 0c 46 05 	mov    DWORD PTR [esp+0x4],0x805460c
 80520b7:	08 
 80520b8:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80520bf:	e8 68 0f 00 00       	call   805302c <_logger>
 80520c4:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80520c7:	83 c0 20             	add    eax,0x20
 80520ca:	89 04 24             	mov    DWORD PTR [esp],eax
 80520cd:	e8 e2 6e ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80520d2:	c9                   	leave
 80520d3:	c3                   	ret

080520d4 <poll_thread_main>:
 80520d4:	55                   	push   ebp
 80520d5:	89 e5                	mov    ebp,esp
 80520d7:	56                   	push   esi
 80520d8:	53                   	push   ebx
 80520d9:	83 c4 80             	add    esp,0xffffff80
 80520dc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80520df:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80520e2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80520e5:	83 c0 1c             	add    eax,0x1c
 80520e8:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80520eb:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 80520f2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80520f5:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80520f8:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 80520fb:	83 7d b8 01          	cmp    DWORD PTR [ebp-0x48],0x1
 80520ff:	74 08                	je     8052109 <poll_thread_main+0x35>
 8052101:	83 7d b8 03          	cmp    DWORD PTR [ebp-0x48],0x3
 8052105:	74 0b                	je     8052112 <poll_thread_main+0x3e>
 8052107:	eb 12                	jmp    805211b <poll_thread_main+0x47>
 8052109:	c7 45 e8 05 00 00 00 	mov    DWORD PTR [ebp-0x18],0x5
 8052110:	eb 10                	jmp    8052122 <poll_thread_main+0x4e>
 8052112:	c7 45 e8 10 27 00 00 	mov    DWORD PTR [ebp-0x18],0x2710
 8052119:	eb 07                	jmp    8052122 <poll_thread_main+0x4e>
 805211b:	c7 45 e8 1e 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1e
 8052122:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8052129:	e8 66 6f ff ff       	call   8049094 <time@plt>
 805212e:	03 45 e8             	add    eax,DWORD PTR [ebp-0x18]
 8052131:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052134:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052137:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 805213a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805213e:	c7 44 24 10 51 01 00 	mov    DWORD PTR [esp+0x10],0x151
 8052145:	00 
 8052146:	c7 44 24 0c 6c 46 05 	mov    DWORD PTR [esp+0xc],0x805466c
 805214d:	08 
 805214e:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 8052155:	08 
 8052156:	c7 44 24 04 80 46 05 	mov    DWORD PTR [esp+0x4],0x8054680
 805215d:	08 
 805215e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052165:	e8 c2 0e 00 00       	call   805302c <_logger>
 805216a:	c7 45 d0 01 00 00 00 	mov    DWORD PTR [ebp-0x30],0x1
 8052171:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052174:	69 c0 f4 01 00 00    	imul   eax,eax,0x1f4
 805217a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805217e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052181:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052184:	83 c0 01             	add    eax,0x1
 8052187:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805218b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805218e:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8052191:	89 04 24             	mov    DWORD PTR [esp],eax
 8052194:	e8 4b 6f ff ff       	call   80490e4 <poll@plt>
 8052199:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 805219c:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 80521a0:	79 4c                	jns    80521ee <poll_thread_main+0x11a>
 80521a2:	e8 9d 6b ff ff       	call   8048d44 <__errno_location@plt>
 80521a7:	83 38 04             	cmp    DWORD PTR [eax],0x4
 80521aa:	74 be                	je     805216a <poll_thread_main+0x96>
 80521ac:	e8 93 6b ff ff       	call   8048d44 <__errno_location@plt>
 80521b1:	83 38 0b             	cmp    DWORD PTR [eax],0xb
 80521b4:	74 b4                	je     805216a <poll_thread_main+0x96>
 80521b6:	c7 44 24 10 5c 01 00 	mov    DWORD PTR [esp+0x10],0x15c
 80521bd:	00 
 80521be:	c7 44 24 0c 6c 46 05 	mov    DWORD PTR [esp+0xc],0x805466c
 80521c5:	08 
 80521c6:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 80521cd:	08 
 80521ce:	c7 44 24 04 a9 46 05 	mov    DWORD PTR [esp+0x4],0x80546a9
 80521d5:	08 
 80521d6:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80521dd:	e8 4a 0e 00 00       	call   805302c <_logger>
 80521e2:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 80521e9:	e8 c6 6f ff ff       	call   80491b4 <exit@plt>
 80521ee:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80521f5:	00 
 80521f6:	8d 45 d8             	lea    eax,[ebp-0x28]
 80521f9:	89 04 24             	mov    DWORD PTR [esp],eax
 80521fc:	e8 13 6d ff ff       	call   8048f14 <gettimeofday@plt>
 8052201:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052204:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8052207:	66 83 78 06 01       	cmp    WORD PTR [eax+0x6],0x1
 805220c:	75 2c                	jne    805223a <poll_thread_main+0x166>
 805220e:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8052215:	00 
 8052216:	8d 45 cf             	lea    eax,[ebp-0x31]
 8052219:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805221d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052220:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8052223:	8b 00                	mov    eax,DWORD PTR [eax]
 8052225:	89 04 24             	mov    DWORD PTR [esp],eax
 8052228:	e8 d7 6c ff ff       	call   8048f04 <read@plt>
 805222d:	85 c0                	test   eax,eax
 805222f:	7e 02                	jle    8052233 <poll_thread_main+0x15f>
 8052231:	eb db                	jmp    805220e <poll_thread_main+0x13a>
 8052233:	c7 45 d4 ff ff ff ff 	mov    DWORD PTR [ebp-0x2c],0xffffffff
 805223a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805223d:	8b 40 5c             	mov    eax,DWORD PTR [eax+0x5c]
 8052240:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 8052243:	0f 84 8e 00 00 00    	je     80522d7 <poll_thread_main+0x203>
 8052249:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805224c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805224f:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 8052252:	89 42 20             	mov    DWORD PTR [edx+0x20],eax
 8052255:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052258:	c7 40 58 00 00 00 00 	mov    DWORD PTR [eax+0x58],0x0
 805225f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052262:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052265:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052268:	3b 42 24             	cmp    eax,DWORD PTR [edx+0x24]
 805226b:	76 0c                	jbe    8052279 <poll_thread_main+0x1a5>
 805226d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052270:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052273:	8b 52 20             	mov    edx,DWORD PTR [edx+0x20]
 8052276:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 8052279:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805227c:	8b 55 d8             	mov    edx,DWORD PTR [ebp-0x28]
 805227f:	89 50 5c             	mov    DWORD PTR [eax+0x5c],edx
 8052282:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8052285:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 8052288:	7e 4d                	jle    80522d7 <poll_thread_main+0x203>
 805228a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805228d:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052290:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052294:	c7 44 24 10 70 01 00 	mov    DWORD PTR [esp+0x10],0x170
 805229b:	00 
 805229c:	c7 44 24 0c 6c 46 05 	mov    DWORD PTR [esp+0xc],0x805466c
 80522a3:	08 
 80522a4:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 80522ab:	08 
 80522ac:	c7 44 24 04 c8 46 05 	mov    DWORD PTR [esp+0x4],0x80546c8
 80522b3:	08 
 80522b4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80522bb:	e8 6c 0d 00 00       	call   805302c <_logger>
 80522c0:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80522c3:	03 45 d8             	add    eax,DWORD PTR [ebp-0x28]
 80522c6:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80522c9:	c7 45 e4 01 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x1
 80522d0:	c7 45 d4 ff ff ff ff 	mov    DWORD PTR [ebp-0x2c],0xffffffff
 80522d7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80522da:	83 40 58 01          	add    DWORD PTR [eax+0x58],0x1
 80522de:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80522e1:	8b 00                	mov    eax,DWORD PTR [eax]
 80522e3:	3b 45 d0             	cmp    eax,DWORD PTR [ebp-0x30]
 80522e6:	0f 8c 61 05 00 00    	jl     805284d <poll_thread_main+0x779>
 80522ec:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 80522f0:	0f 84 57 05 00 00    	je     805284d <poll_thread_main+0x779>
 80522f6:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80522f9:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 80522fc:	89 d0                	mov    eax,edx
 80522fe:	01 c0                	add    eax,eax
 8052300:	01 d0                	add    eax,edx
 8052302:	8d 14 10             	lea    edx,[eax+edx*1]
 8052305:	8b 41 30             	mov    eax,DWORD PTR [ecx+0x30]
 8052308:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
 805230b:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 805230e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052311:	83 c0 20             	add    eax,0x20
 8052314:	89 04 24             	mov    DWORD PTR [esp],eax
 8052317:	e8 98 6d ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 805231c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805231f:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 8052323:	7f 0e                	jg     8052333 <poll_thread_main+0x25f>
 8052325:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052328:	83 78 50 00          	cmp    DWORD PTR [eax+0x50],0x0
 805232c:	7f 05                	jg     8052333 <poll_thread_main+0x25f>
 805232e:	e9 f3 00 00 00       	jmp    8052426 <poll_thread_main+0x352>
 8052333:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052336:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052339:	8d 1c c5 00 00 00 00 	lea    ebx,[eax*8+0x0]
 8052340:	8b 72 2c             	mov    esi,DWORD PTR [edx+0x2c]
 8052343:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052346:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052349:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 805234c:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8052353:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 8052356:	8d 14 02             	lea    edx,[edx+eax*1]
 8052359:	8b 02                	mov    eax,DWORD PTR [edx]
 805235b:	8b 52 04             	mov    edx,DWORD PTR [edx+0x4]
 805235e:	89 04 33             	mov    DWORD PTR [ebx+esi*1],eax
 8052361:	89 54 33 04          	mov    DWORD PTR [ebx+esi*1+0x4],edx
 8052365:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052368:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 805236b:	89 d0                	mov    eax,edx
 805236d:	01 c0                	add    eax,eax
 805236f:	01 d0                	add    eax,edx
 8052371:	8d 34 10             	lea    esi,[eax+edx*1]
 8052374:	8b 49 30             	mov    ecx,DWORD PTR [ecx+0x30]
 8052377:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 805237a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805237d:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 8052380:	89 d0                	mov    eax,edx
 8052382:	01 c0                	add    eax,eax
 8052384:	01 d0                	add    eax,edx
 8052386:	8d 14 10             	lea    edx,[eax+edx*1]
 8052389:	8b 43 30             	mov    eax,DWORD PTR [ebx+0x30]
 805238c:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
 805238f:	89 04 0e             	mov    DWORD PTR [esi+ecx*1],eax
 8052392:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052395:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 8052398:	89 d0                	mov    eax,edx
 805239a:	01 c0                	add    eax,eax
 805239c:	01 d0                	add    eax,edx
 805239e:	8d 14 10             	lea    edx,[eax+edx*1]
 80523a1:	8b 41 30             	mov    eax,DWORD PTR [ecx+0x30]
 80523a4:	8b 14 02             	mov    edx,DWORD PTR [edx+eax*1]
 80523a7:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80523aa:	89 42 40             	mov    DWORD PTR [edx+0x40],eax
 80523ad:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80523b0:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80523b3:	8b 50 1c             	mov    edx,DWORD PTR [eax+0x1c]
 80523b6:	89 d0                	mov    eax,edx
 80523b8:	01 c0                	add    eax,eax
 80523ba:	01 d0                	add    eax,edx
 80523bc:	8d 14 10             	lea    edx,[eax+edx*1]
 80523bf:	8b 41 30             	mov    eax,DWORD PTR [ecx+0x30]
 80523c2:	c7 04 02 00 00 00 00 	mov    DWORD PTR [edx+eax*1],0x0
 80523c9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80523cc:	83 68 1c 01          	sub    DWORD PTR [eax+0x1c],0x1
 80523d0:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80523d3:	83 c0 20             	add    eax,0x20
 80523d6:	89 04 24             	mov    DWORD PTR [esp],eax
 80523d9:	e8 d6 6b ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80523de:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80523e1:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 80523e5:	74 19                	je     8052400 <poll_thread_main+0x32c>
 80523e7:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80523ea:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80523ee:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80523f1:	8b 00                	mov    eax,DWORD PTR [eax]
 80523f3:	89 04 24             	mov    DWORD PTR [esp],eax
 80523f6:	e8 0b f9 ff ff       	call   8051d06 <poll_poller_put_event>
 80523fb:	e9 de fe ff ff       	jmp    80522de <poll_thread_main+0x20a>
 8052400:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052403:	83 78 50 00          	cmp    DWORD PTR [eax+0x50],0x0
 8052407:	0f 84 d1 fe ff ff    	je     80522de <poll_thread_main+0x20a>
 805240d:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052410:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052414:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052417:	8b 00                	mov    eax,DWORD PTR [eax]
 8052419:	89 04 24             	mov    DWORD PTR [esp],eax
 805241c:	e8 8d f9 ff ff       	call   8051dae <poller_move_event>
 8052421:	e9 b8 fe ff ff       	jmp    80522de <poll_thread_main+0x20a>
 8052426:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052429:	83 78 4c 00          	cmp    DWORD PTR [eax+0x4c],0x0
 805242d:	7e 4c                	jle    805247b <poll_thread_main+0x3a7>
 805242f:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 8052432:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052435:	0f b7 40 4c          	movzx  eax,WORD PTR [eax+0x4c]
 8052439:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 805243c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805243f:	c7 40 4c 00 00 00 00 	mov    DWORD PTR [eax+0x4c],0x0
 8052446:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 8052449:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805244c:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 805244f:	89 04 24             	mov    DWORD PTR [esp],eax
 8052452:	e8 62 fa ff ff       	call   8051eb9 <convert_events>
 8052457:	89 43 3c             	mov    DWORD PTR [ebx+0x3c],eax
 805245a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805245d:	8b 50 38             	mov    edx,DWORD PTR [eax+0x38]
 8052460:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052463:	8b 40 40             	mov    eax,DWORD PTR [eax+0x40]
 8052466:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 805246d:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 8052470:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052473:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8052476:	66 89 44 11 04       	mov    WORD PTR [ecx+edx*1+0x4],ax
 805247b:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 805247e:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052481:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8052488:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 805248b:	66 83 7c 02 06 00    	cmp    WORD PTR [edx+eax*1+0x6],0x0
 8052491:	0f 84 21 03 00 00    	je     80527b8 <poll_thread_main+0x6e4>
 8052497:	8d 45 d4             	lea    eax,[ebp-0x2c]
 805249a:	83 28 01             	sub    DWORD PTR [eax],0x1
 805249d:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 80524a0:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80524a3:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80524a6:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 80524ad:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 80524b0:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 80524b3:	3b 04 11             	cmp    eax,DWORD PTR [ecx+edx*1]
 80524b6:	74 6a                	je     8052522 <poll_thread_main+0x44e>
 80524b8:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80524bb:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80524be:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 80524c5:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 80524c8:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
 80524cb:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 80524cf:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80524d2:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80524d5:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 80524d9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80524dc:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80524df:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80524e3:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80524e6:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80524ea:	c7 44 24 10 a1 01 00 	mov    DWORD PTR [esp+0x10],0x1a1
 80524f1:	00 
 80524f2:	c7 44 24 0c 6c 46 05 	mov    DWORD PTR [esp+0xc],0x805466c
 80524f9:	08 
 80524fa:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 8052501:	08 
 8052502:	c7 44 24 04 ec 46 05 	mov    DWORD PTR [esp+0x4],0x80546ec
 8052509:	08 
 805250a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052511:	e8 16 0b 00 00       	call   805302c <_logger>
 8052516:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 805251d:	e8 92 6c ff ff       	call   80491b4 <exit@plt>
 8052522:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052525:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052528:	8d 34 c5 00 00 00 00 	lea    esi,[eax*8+0x0]
 805252f:	8b 5a 2c             	mov    ebx,DWORD PTR [edx+0x2c]
 8052532:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052535:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052538:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 805253f:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 8052542:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052545:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8052548:	83 c8 fa             	or     eax,0xfffffffa
 805254b:	66 23 44 11 06       	and    ax,WORD PTR [ecx+edx*1+0x6]
 8052550:	66 89 44 1e 06       	mov    WORD PTR [esi+ebx*1+0x6],ax
 8052555:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052558:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 805255b:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8052562:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 8052565:	66 83 7c 02 06 00    	cmp    WORD PTR [edx+eax*1+0x6],0x0
 805256b:	0f 84 73 01 00 00    	je     80526e4 <poll_thread_main+0x610>
 8052571:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052574:	83 78 14 00          	cmp    DWORD PTR [eax+0x14],0x0
 8052578:	0f 84 66 01 00 00    	je     80526e4 <poll_thread_main+0x610>
 805257e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052581:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 8052584:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 8052587:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805258a:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 805258d:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 8052590:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052593:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052596:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 805259d:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 80525a0:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 80525a5:	83 e0 01             	and    eax,0x1
 80525a8:	85 c0                	test   eax,eax
 80525aa:	74 0f                	je     80525bb <poll_thread_main+0x4e7>
 80525ac:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80525af:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 80525b2:	8b 52 0c             	mov    edx,DWORD PTR [edx+0xc]
 80525b5:	83 ca 01             	or     edx,0x1
 80525b8:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 80525bb:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80525be:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80525c1:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 80525c8:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 80525cb:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 80525d0:	83 e0 04             	and    eax,0x4
 80525d3:	85 c0                	test   eax,eax
 80525d5:	74 0f                	je     80525e6 <poll_thread_main+0x512>
 80525d7:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80525da:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 80525dd:	8b 52 0c             	mov    edx,DWORD PTR [edx+0xc]
 80525e0:	83 ca 02             	or     edx,0x2
 80525e3:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 80525e6:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 80525e9:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80525ec:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 80525f3:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 80525f6:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 80525fb:	83 e0 08             	and    eax,0x8
 80525fe:	85 c0                	test   eax,eax
 8052600:	75 1e                	jne    8052620 <poll_thread_main+0x54c>
 8052602:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052605:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052608:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 805260f:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 8052612:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 8052617:	83 e0 10             	and    eax,0x10
 805261a:	85 c0                	test   eax,eax
 805261c:	75 02                	jne    8052620 <poll_thread_main+0x54c>
 805261e:	eb 78                	jmp    8052698 <poll_thread_main+0x5c4>
 8052620:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052623:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8052626:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 805262d:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 8052630:	0f bf 44 02 06       	movsx  eax,WORD PTR [edx+eax*1+0x6]
 8052635:	83 e0 10             	and    eax,0x10
 8052638:	85 c0                	test   eax,eax
 805263a:	74 09                	je     8052645 <poll_thread_main+0x571>
 805263c:	c7 45 b4 31 47 05 08 	mov    DWORD PTR [ebp-0x4c],0x8054731
 8052643:	eb 07                	jmp    805264c <poll_thread_main+0x578>
 8052645:	c7 45 b4 39 47 05 08 	mov    DWORD PTR [ebp-0x4c],0x8054739
 805264c:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 805264f:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052653:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052656:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052659:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805265d:	c7 44 24 10 b2 01 00 	mov    DWORD PTR [esp+0x10],0x1b2
 8052664:	00 
 8052665:	c7 44 24 0c 6c 46 05 	mov    DWORD PTR [esp+0xc],0x805466c
 805266c:	08 
 805266d:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 8052674:	08 
 8052675:	c7 44 24 04 40 47 05 	mov    DWORD PTR [esp+0x4],0x8054740
 805267c:	08 
 805267d:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8052684:	e8 a3 09 00 00       	call   805302c <_logger>
 8052689:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 805268c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805268f:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8052692:	83 c8 04             	or     eax,0x4
 8052695:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 8052698:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805269b:	c7 40 44 01 00 00 00 	mov    DWORD PTR [eax+0x44],0x1
 80526a2:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526a5:	83 c0 20             	add    eax,0x20
 80526a8:	89 04 24             	mov    DWORD PTR [esp],eax
 80526ab:	e8 04 69 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80526b0:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526b3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80526b7:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 80526ba:	89 04 24             	mov    DWORD PTR [esp],eax
 80526bd:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 80526c0:	ff d0                	call   eax
 80526c2:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526c5:	83 c0 20             	add    eax,0x20
 80526c8:	89 04 24             	mov    DWORD PTR [esp],eax
 80526cb:	e8 e4 69 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80526d0:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526d3:	c7 40 0c 00 00 00 00 	mov    DWORD PTR [eax+0xc],0x0
 80526da:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526dd:	c7 40 44 00 00 00 00 	mov    DWORD PTR [eax+0x44],0x0
 80526e4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526e7:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 80526eb:	0f 85 31 01 00 00    	jne    8052822 <poll_thread_main+0x74e>
 80526f1:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526f4:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 80526f7:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 80526fa:	75 30                	jne    805272c <poll_thread_main+0x658>
 80526fc:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80526ff:	83 40 58 01          	add    DWORD PTR [eax+0x58],0x1
 8052703:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052706:	83 78 04 01          	cmp    DWORD PTR [eax+0x4],0x1
 805270a:	0f 84 12 01 00 00    	je     8052822 <poll_thread_main+0x74e>
 8052710:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052713:	83 78 58 09          	cmp    DWORD PTR [eax+0x58],0x9
 8052717:	0f 8e 05 01 00 00    	jle    8052822 <poll_thread_main+0x74e>
 805271d:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052720:	c7 40 50 01 00 00 00 	mov    DWORD PTR [eax+0x50],0x1
 8052727:	e9 f6 00 00 00       	jmp    8052822 <poll_thread_main+0x74e>
 805272c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805272f:	83 78 04 01          	cmp    DWORD PTR [eax+0x4],0x1
 8052733:	75 15                	jne    805274a <poll_thread_main+0x676>
 8052735:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052738:	83 78 58 09          	cmp    DWORD PTR [eax+0x58],0x9
 805273c:	7f 65                	jg     80527a3 <poll_thread_main+0x6cf>
 805273e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052741:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 8052748:	eb 59                	jmp    80527a3 <poll_thread_main+0x6cf>
 805274a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805274d:	83 78 58 00          	cmp    DWORD PTR [eax+0x58],0x0
 8052751:	75 50                	jne    80527a3 <poll_thread_main+0x6cf>
 8052753:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052756:	83 78 54 00          	cmp    DWORD PTR [eax+0x54],0x0
 805275a:	74 47                	je     80527a3 <poll_thread_main+0x6cf>
 805275c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805275f:	83 78 04 02          	cmp    DWORD PTR [eax+0x4],0x2
 8052763:	75 20                	jne    8052785 <poll_thread_main+0x6b1>
 8052765:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052768:	8b 50 54             	mov    edx,DWORD PTR [eax+0x54]
 805276b:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 805276e:	29 d0                	sub    eax,edx
 8052770:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 8052773:	83 7d c0 1d          	cmp    DWORD PTR [ebp-0x40],0x1d
 8052777:	7e 2a                	jle    80527a3 <poll_thread_main+0x6cf>
 8052779:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805277c:	c7 40 50 03 00 00 00 	mov    DWORD PTR [eax+0x50],0x3
 8052783:	eb 1e                	jmp    80527a3 <poll_thread_main+0x6cf>
 8052785:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052788:	8b 50 54             	mov    edx,DWORD PTR [eax+0x54]
 805278b:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 805278e:	29 d0                	sub    eax,edx
 8052790:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 8052793:	83 7d c0 1d          	cmp    DWORD PTR [ebp-0x40],0x1d
 8052797:	7f 0a                	jg     80527a3 <poll_thread_main+0x6cf>
 8052799:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805279c:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 80527a3:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527a6:	8b 55 d8             	mov    edx,DWORD PTR [ebp-0x28]
 80527a9:	89 50 54             	mov    DWORD PTR [eax+0x54],edx
 80527ac:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527af:	c7 40 58 00 00 00 00 	mov    DWORD PTR [eax+0x58],0x0
 80527b6:	eb 6a                	jmp    8052822 <poll_thread_main+0x74e>
 80527b8:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 80527bc:	74 64                	je     8052822 <poll_thread_main+0x74e>
 80527be:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80527c1:	83 78 04 01          	cmp    DWORD PTR [eax+0x4],0x1
 80527c5:	75 22                	jne    80527e9 <poll_thread_main+0x715>
 80527c7:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527ca:	8b 40 54             	mov    eax,DWORD PTR [eax+0x54]
 80527cd:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 80527d0:	7c 0b                	jl     80527dd <poll_thread_main+0x709>
 80527d2:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527d5:	83 78 58 09          	cmp    DWORD PTR [eax+0x58],0x9
 80527d9:	7e 02                	jle    80527dd <poll_thread_main+0x709>
 80527db:	eb 45                	jmp    8052822 <poll_thread_main+0x74e>
 80527dd:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527e0:	c7 40 50 02 00 00 00 	mov    DWORD PTR [eax+0x50],0x2
 80527e7:	eb 39                	jmp    8052822 <poll_thread_main+0x74e>
 80527e9:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527ec:	83 78 58 00          	cmp    DWORD PTR [eax+0x58],0x0
 80527f0:	75 30                	jne    8052822 <poll_thread_main+0x74e>
 80527f2:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80527f5:	83 78 54 00          	cmp    DWORD PTR [eax+0x54],0x0
 80527f9:	74 27                	je     8052822 <poll_thread_main+0x74e>
 80527fb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80527fe:	83 78 04 02          	cmp    DWORD PTR [eax+0x4],0x2
 8052802:	75 1e                	jne    8052822 <poll_thread_main+0x74e>
 8052804:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052807:	8b 50 54             	mov    edx,DWORD PTR [eax+0x54]
 805280a:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 805280d:	29 d0                	sub    eax,edx
 805280f:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 8052812:	83 7d c0 1d          	cmp    DWORD PTR [ebp-0x40],0x1d
 8052816:	7e 0a                	jle    8052822 <poll_thread_main+0x74e>
 8052818:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805281b:	c7 40 50 03 00 00 00 	mov    DWORD PTR [eax+0x50],0x3
 8052822:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052825:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 8052829:	75 0f                	jne    805283a <poll_thread_main+0x766>
 805282b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805282e:	83 78 50 00          	cmp    DWORD PTR [eax+0x50],0x0
 8052832:	75 06                	jne    805283a <poll_thread_main+0x766>
 8052834:	8d 45 d0             	lea    eax,[ebp-0x30]
 8052837:	83 00 01             	add    DWORD PTR [eax],0x1
 805283a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805283d:	83 c0 20             	add    eax,0x20
 8052840:	89 04 24             	mov    DWORD PTR [esp],eax
 8052843:	e8 6c 67 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8052848:	e9 91 fa ff ff       	jmp    80522de <poll_thread_main+0x20a>
 805284d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052850:	83 c0 50             	add    eax,0x50
 8052853:	89 04 24             	mov    DWORD PTR [esp],eax
 8052856:	e8 98 f4 ff ff       	call   8051cf3 <__list_empty>
 805285b:	85 c0                	test   eax,eax
 805285d:	0f 85 b0 01 00 00    	jne    8052a13 <poll_thread_main+0x93f>
 8052863:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052866:	83 c0 34             	add    eax,0x34
 8052869:	89 04 24             	mov    DWORD PTR [esp],eax
 805286c:	e8 43 68 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 8052871:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052874:	83 c0 50             	add    eax,0x50
 8052877:	8b 00                	mov    eax,DWORD PTR [eax]
 8052879:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 805287c:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 805287f:	8b 00                	mov    eax,DWORD PTR [eax]
 8052881:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 8052884:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052887:	83 c0 50             	add    eax,0x50
 805288a:	3b 45 c0             	cmp    eax,DWORD PTR [ebp-0x40]
 805288d:	0f 84 72 01 00 00    	je     8052a05 <poll_thread_main+0x931>
 8052893:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052896:	83 68 4c 01          	sub    DWORD PTR [eax+0x4c],0x1
 805289a:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 805289d:	83 e8 18             	sub    eax,0x18
 80528a0:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 80528a3:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80528a6:	83 c0 20             	add    eax,0x20
 80528a9:	89 04 24             	mov    DWORD PTR [esp],eax
 80528ac:	e8 03 68 ff ff       	call   80490b4 <pthread_mutex_lock@plt>
 80528b1:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80528b4:	83 78 48 00          	cmp    DWORD PTR [eax+0x48],0x0
 80528b8:	74 32                	je     80528ec <poll_thread_main+0x818>
 80528ba:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 80528bd:	89 04 24             	mov    DWORD PTR [esp],eax
 80528c0:	e8 e6 f3 ff ff       	call   8051cab <__list_del>
 80528c5:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80528c8:	83 c0 20             	add    eax,0x20
 80528cb:	89 04 24             	mov    DWORD PTR [esp],eax
 80528ce:	e8 e1 66 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80528d3:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80528d6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80528da:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80528dd:	8b 00                	mov    eax,DWORD PTR [eax]
 80528df:	89 04 24             	mov    DWORD PTR [esp],eax
 80528e2:	e8 1f f4 ff ff       	call   8051d06 <poll_poller_put_event>
 80528e7:	e9 06 01 00 00       	jmp    80529f2 <poll_thread_main+0x91e>
 80528ec:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80528ef:	83 40 1c 01          	add    DWORD PTR [eax+0x1c],0x1
 80528f3:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 80528f6:	89 45 bc             	mov    DWORD PTR [ebp-0x44],eax
 80528f9:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 80528fc:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 80528ff:	89 42 40             	mov    DWORD PTR [edx+0x40],eax
 8052902:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8052905:	8b 55 bc             	mov    edx,DWORD PTR [ebp-0x44]
 8052908:	89 d0                	mov    eax,edx
 805290a:	01 c0                	add    eax,eax
 805290c:	01 d0                	add    eax,edx
 805290e:	8d 0c 10             	lea    ecx,[eax+edx*1]
 8052911:	8b 53 30             	mov    edx,DWORD PTR [ebx+0x30]
 8052914:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052917:	89 04 11             	mov    DWORD PTR [ecx+edx*1],eax
 805291a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 805291d:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8052920:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 8052927:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 805292a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 805292d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052930:	89 04 11             	mov    DWORD PTR [ecx+edx*1],eax
 8052933:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052936:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8052939:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
 8052940:	8b 52 2c             	mov    edx,DWORD PTR [edx+0x2c]
 8052943:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052946:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 8052949:	66 89 44 11 04       	mov    WORD PTR [ecx+edx*1+0x4],ax
 805294e:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8052951:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8052954:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 805295b:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 805295e:	66 c7 44 02 06 00 00 	mov    WORD PTR [edx+eax*1+0x6],0x0
 8052965:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 8052968:	89 04 24             	mov    DWORD PTR [esp],eax
 805296b:	e8 3b f3 ff ff       	call   8051cab <__list_del>
 8052970:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052973:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052976:	89 44 24 28          	mov    DWORD PTR [esp+0x28],eax
 805297a:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 805297d:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8052980:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
 8052987:	8b 41 2c             	mov    eax,DWORD PTR [ecx+0x2c]
 805298a:	0f bf 44 02 04       	movsx  eax,WORD PTR [edx+eax*1+0x4]
 805298f:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 8052993:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8052996:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052999:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 805299d:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80529a0:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80529a3:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 80529a7:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 80529aa:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80529ae:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80529b1:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80529b4:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80529b8:	c7 44 24 10 36 02 00 	mov    DWORD PTR [esp+0x10],0x236
 80529bf:	00 
 80529c0:	c7 44 24 0c 6c 46 05 	mov    DWORD PTR [esp+0xc],0x805466c
 80529c7:	08 
 80529c8:	c7 44 24 08 fc 45 05 	mov    DWORD PTR [esp+0x8],0x80545fc
 80529cf:	08 
 80529d0:	c7 44 24 04 60 47 05 	mov    DWORD PTR [esp+0x4],0x8054760
 80529d7:	08 
 80529d8:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80529df:	e8 48 06 00 00       	call   805302c <_logger>
 80529e4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80529e7:	83 c0 20             	add    eax,0x20
 80529ea:	89 04 24             	mov    DWORD PTR [esp],eax
 80529ed:	e8 c2 65 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 80529f2:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 80529f5:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 80529f8:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 80529fb:	8b 00                	mov    eax,DWORD PTR [eax]
 80529fd:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 8052a00:	e9 7f fe ff ff       	jmp    8052884 <poll_thread_main+0x7b0>
 8052a05:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052a08:	83 c0 34             	add    eax,0x34
 8052a0b:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a0e:	e8 a1 65 ff ff       	call   8048fb4 <pthread_mutex_unlock@plt>
 8052a13:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 8052a1a:	e9 4b f7 ff ff       	jmp    805216a <poll_thread_main+0x96>

08052a1f <poll_thread_create>:
 8052a1f:	55                   	push   ebp
 8052a20:	89 e5                	mov    ebp,esp
 8052a22:	53                   	push   ebx
 8052a23:	83 ec 24             	sub    esp,0x24
 8052a26:	c7 04 24 60 00 00 00 	mov    DWORD PTR [esp],0x60
 8052a2d:	e8 72 66 ff ff       	call   80490a4 <malloc@plt>
 8052a32:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052a35:	c7 44 24 08 60 00 00 	mov    DWORD PTR [esp+0x8],0x60
 8052a3c:	00 
 8052a3d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052a44:	00 
 8052a45:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052a48:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a4b:	e8 64 64 ff ff       	call   8048eb4 <memset@plt>
 8052a50:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052a53:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052a56:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052a59:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8052a5c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a5f:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a62:	e8 1d 67 ff ff       	call   8049184 <strdup@plt>
 8052a67:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 8052a6a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052a6d:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8052a70:	89 02                	mov    DWORD PTR [edx],eax
 8052a72:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052a75:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052a78:	89 42 18             	mov    DWORD PTR [edx+0x18],eax
 8052a7b:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8052a7e:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052a81:	c1 e0 03             	shl    eax,0x3
 8052a84:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a87:	e8 18 66 ff ff       	call   80490a4 <malloc@plt>
 8052a8c:	89 43 2c             	mov    DWORD PTR [ebx+0x2c],eax
 8052a8f:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052a92:	c1 e0 03             	shl    eax,0x3
 8052a95:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052a99:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052aa0:	00 
 8052aa1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052aa4:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8052aa7:	89 04 24             	mov    DWORD PTR [esp],eax
 8052aaa:	e8 05 64 ff ff       	call   8048eb4 <memset@plt>
 8052aaf:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
 8052ab2:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8052ab5:	89 d0                	mov    eax,edx
 8052ab7:	01 c0                	add    eax,eax
 8052ab9:	01 d0                	add    eax,edx
 8052abb:	01 d0                	add    eax,edx
 8052abd:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ac0:	e8 df 65 ff ff       	call   80490a4 <malloc@plt>
 8052ac5:	89 43 30             	mov    DWORD PTR [ebx+0x30],eax
 8052ac8:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8052acb:	89 d0                	mov    eax,edx
 8052acd:	01 c0                	add    eax,eax
 8052acf:	01 d0                	add    eax,edx
 8052ad1:	01 d0                	add    eax,edx
 8052ad3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052ad7:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052ade:	00 
 8052adf:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052ae2:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8052ae5:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ae8:	e8 c7 63 ff ff       	call   8048eb4 <memset@plt>
 8052aed:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052af0:	89 04 24             	mov    DWORD PTR [esp],eax
 8052af3:	e8 6c 66 ff ff       	call   8049164 <pipe@plt>
 8052af8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052afb:	8b 50 2c             	mov    edx,DWORD PTR [eax+0x2c]
 8052afe:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052b01:	89 02                	mov    DWORD PTR [edx],eax
 8052b03:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052b06:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b09:	e8 9e 05 00 00       	call   80530ac <setnonblock>
 8052b0e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b11:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
 8052b14:	66 c7 40 04 01 00    	mov    WORD PTR [eax+0x4],0x1
 8052b1a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052b1d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052b20:	89 42 28             	mov    DWORD PTR [edx+0x28],eax
 8052b23:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052b26:	83 c2 50             	add    edx,0x50
 8052b29:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b2c:	83 c0 50             	add    eax,0x50
 8052b2f:	89 02                	mov    DWORD PTR [edx],eax
 8052b31:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052b34:	83 c2 50             	add    edx,0x50
 8052b37:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b3a:	83 c0 50             	add    eax,0x50
 8052b3d:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052b40:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052b47:	00 
 8052b48:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b4b:	83 c0 34             	add    eax,0x34
 8052b4e:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b51:	e8 fe 64 ff ff       	call   8049054 <pthread_mutex_init@plt>
 8052b56:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b59:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052b5d:	c7 44 24 08 d4 20 05 	mov    DWORD PTR [esp+0x8],0x80520d4
 8052b64:	08 
 8052b65:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052b6c:	00 
 8052b6d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b70:	83 c0 0c             	add    eax,0xc
 8052b73:	89 04 24             	mov    DWORD PTR [esp],eax
 8052b76:	e8 79 65 ff ff       	call   80490f4 <pthread_create@plt>
 8052b7b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052b7e:	83 c4 24             	add    esp,0x24
 8052b81:	5b                   	pop    ebx
 8052b82:	5d                   	pop    ebp
 8052b83:	c3                   	ret

08052b84 <poll_poller_info>:
 8052b84:	55                   	push   ebp
 8052b85:	89 e5                	mov    ebp,esp
 8052b87:	83 ec 38             	sub    esp,0x38
 8052b8a:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8052b91:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052b94:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8052b97:	c7 44 24 08 a9 47 05 	mov    DWORD PTR [esp+0x8],0x80547a9
 8052b9e:	08 
 8052b9f:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052ba2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052ba6:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052ba9:	89 04 24             	mov    DWORD PTR [esp],eax
 8052bac:	e8 c3 65 ff ff       	call   8049174 <snprintf@plt>
 8052bb1:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8052bb4:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8052bb7:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052bba:	01 10                	add    DWORD PTR [eax],edx
 8052bbc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052bbf:	83 c0 04             	add    eax,0x4
 8052bc2:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052bc5:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052bc8:	8b 00                	mov    eax,DWORD PTR [eax]
 8052bca:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052bcd:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052bd0:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8052bd3:	0f 84 83 00 00 00    	je     8052c5c <poll_poller_info+0xd8>
 8052bd9:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052bdc:	83 e8 10             	sub    eax,0x10
 8052bdf:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052be2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052be5:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8052be8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052bec:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052bef:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052bf2:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052bf6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052bf9:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052bfc:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052c00:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052c03:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052c06:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052c0a:	c7 44 24 08 bc 47 05 	mov    DWORD PTR [esp+0x8],0x80547bc
 8052c11:	08 
 8052c12:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8052c15:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052c18:	29 d0                	sub    eax,edx
 8052c1a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052c1e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052c21:	89 04 24             	mov    DWORD PTR [esp],eax
 8052c24:	e8 4b 65 ff ff       	call   8049174 <snprintf@plt>
 8052c29:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052c2c:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052c2f:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052c32:	01 10                	add    DWORD PTR [eax],edx
 8052c34:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052c37:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8052c3a:	75 0b                	jne    8052c47 <poll_poller_info+0xc3>
 8052c3c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052c3f:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052c42:	e9 58 01 00 00       	jmp    8052d9f <poll_poller_info+0x21b>
 8052c47:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052c4a:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052c4d:	01 10                	add    DWORD PTR [eax],edx
 8052c4f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c52:	8b 00                	mov    eax,DWORD PTR [eax]
 8052c54:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052c57:	e9 71 ff ff ff       	jmp    8052bcd <poll_poller_info+0x49>
 8052c5c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052c5f:	83 c0 0c             	add    eax,0xc
 8052c62:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052c65:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c68:	8b 00                	mov    eax,DWORD PTR [eax]
 8052c6a:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052c6d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c70:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8052c73:	0f 84 83 00 00 00    	je     8052cfc <poll_poller_info+0x178>
 8052c79:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052c7c:	83 e8 10             	sub    eax,0x10
 8052c7f:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052c82:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052c85:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8052c88:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052c8c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052c8f:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052c92:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052c96:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052c99:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052c9c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052ca0:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052ca3:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052ca6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052caa:	c7 44 24 08 bc 47 05 	mov    DWORD PTR [esp+0x8],0x80547bc
 8052cb1:	08 
 8052cb2:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8052cb5:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052cb8:	29 d0                	sub    eax,edx
 8052cba:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052cbe:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052cc1:	89 04 24             	mov    DWORD PTR [esp],eax
 8052cc4:	e8 ab 64 ff ff       	call   8049174 <snprintf@plt>
 8052cc9:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052ccc:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052ccf:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052cd2:	01 10                	add    DWORD PTR [eax],edx
 8052cd4:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052cd7:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8052cda:	75 0b                	jne    8052ce7 <poll_poller_info+0x163>
 8052cdc:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052cdf:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052ce2:	e9 b8 00 00 00       	jmp    8052d9f <poll_poller_info+0x21b>
 8052ce7:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052cea:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052ced:	01 10                	add    DWORD PTR [eax],edx
 8052cef:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052cf2:	8b 00                	mov    eax,DWORD PTR [eax]
 8052cf4:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052cf7:	e9 71 ff ff ff       	jmp    8052c6d <poll_poller_info+0xe9>
 8052cfc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052cff:	83 c0 14             	add    eax,0x14
 8052d02:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052d05:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052d08:	8b 00                	mov    eax,DWORD PTR [eax]
 8052d0a:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052d0d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052d10:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8052d13:	0f 84 80 00 00 00    	je     8052d99 <poll_poller_info+0x215>
 8052d19:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052d1c:	83 e8 10             	sub    eax,0x10
 8052d1f:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052d22:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052d25:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
 8052d28:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8052d2c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052d2f:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052d32:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052d36:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052d39:	8b 40 1c             	mov    eax,DWORD PTR [eax+0x1c]
 8052d3c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052d40:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052d43:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8052d46:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052d4a:	c7 44 24 08 bc 47 05 	mov    DWORD PTR [esp+0x8],0x80547bc
 8052d51:	08 
 8052d52:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8052d55:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052d58:	29 d0                	sub    eax,edx
 8052d5a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052d5e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052d61:	89 04 24             	mov    DWORD PTR [esp],eax
 8052d64:	e8 0b 64 ff ff       	call   8049174 <snprintf@plt>
 8052d69:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052d6c:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052d6f:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052d72:	01 10                	add    DWORD PTR [eax],edx
 8052d74:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052d77:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8052d7a:	75 08                	jne    8052d84 <poll_poller_info+0x200>
 8052d7c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052d7f:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052d82:	eb 1b                	jmp    8052d9f <poll_poller_info+0x21b>
 8052d84:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8052d87:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052d8a:	01 10                	add    DWORD PTR [eax],edx
 8052d8c:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052d8f:	8b 00                	mov    eax,DWORD PTR [eax]
 8052d91:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052d94:	e9 74 ff ff ff       	jmp    8052d0d <poll_poller_info+0x189>
 8052d99:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052d9c:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052d9f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8052da2:	c9                   	leave
 8052da3:	c3                   	ret

08052da4 <poll_poller_create>:
 8052da4:	55                   	push   ebp
 8052da5:	89 e5                	mov    ebp,esp
 8052da7:	81 ec 88 00 00 00    	sub    esp,0x88
 8052dad:	c7 04 24 3c 00 00 00 	mov    DWORD PTR [esp],0x3c
 8052db4:	e8 eb 62 ff ff       	call   80490a4 <malloc@plt>
 8052db9:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052dbc:	c7 44 24 08 3c 00 00 	mov    DWORD PTR [esp+0x8],0x3c
 8052dc3:	00 
 8052dc4:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052dcb:	00 
 8052dcc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052dcf:	89 04 24             	mov    DWORD PTR [esp],eax
 8052dd2:	e8 dd 60 ff ff       	call   8048eb4 <memset@plt>
 8052dd7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052dda:	c7 00 90 5a 05 08    	mov    DWORD PTR [eax],0x8055a90
 8052de0:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052de7:	00 
 8052de8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052deb:	83 c0 1c             	add    eax,0x1c
 8052dee:	89 04 24             	mov    DWORD PTR [esp],eax
 8052df1:	e8 5e 62 ff ff       	call   8049054 <pthread_mutex_init@plt>
 8052df6:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052df9:	83 c2 34             	add    edx,0x34
 8052dfc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052dff:	83 c0 34             	add    eax,0x34
 8052e02:	89 02                	mov    DWORD PTR [edx],eax
 8052e04:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052e07:	83 c2 34             	add    edx,0x34
 8052e0a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e0d:	83 c0 34             	add    eax,0x34
 8052e10:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052e13:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052e1a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052e1d:	01 c0                	add    eax,eax
 8052e1f:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8052e22:	7e 63                	jle    8052e87 <poll_poller_create+0xe3>
 8052e24:	c7 04 24 5c 00 00 00 	mov    DWORD PTR [esp],0x5c
 8052e2b:	e8 74 62 ff ff       	call   80490a4 <malloc@plt>
 8052e30:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052e33:	c7 44 24 08 5c 00 00 	mov    DWORD PTR [esp+0x8],0x5c
 8052e3a:	00 
 8052e3b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052e42:	00 
 8052e43:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052e46:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e49:	e8 66 60 ff ff       	call   8048eb4 <memset@plt>
 8052e4e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052e51:	c7 00 64 46 05 08    	mov    DWORD PTR [eax],0x8054664
 8052e57:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052e5e:	00 
 8052e5f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052e62:	83 c0 20             	add    eax,0x20
 8052e65:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e68:	e8 e7 61 ff ff       	call   8049054 <pthread_mutex_init@plt>
 8052e6d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052e70:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052e74:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e77:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e7a:	e8 87 ee ff ff       	call   8051d06 <poll_poller_put_event>
 8052e7f:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052e82:	83 00 01             	add    DWORD PTR [eax],0x1
 8052e85:	eb 93                	jmp    8052e1a <poll_poller_create+0x76>
 8052e87:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052e8a:	83 c2 04             	add    edx,0x4
 8052e8d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e90:	83 c0 04             	add    eax,0x4
 8052e93:	89 02                	mov    DWORD PTR [edx],eax
 8052e95:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052e98:	83 c2 04             	add    edx,0x4
 8052e9b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052e9e:	83 c0 04             	add    eax,0x4
 8052ea1:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052ea4:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052eab:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052eae:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8052eb1:	7d 5e                	jge    8052f11 <poll_poller_create+0x16d>
 8052eb3:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052eb6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052eba:	c7 44 24 04 cd 47 05 	mov    DWORD PTR [esp+0x4],0x80547cd
 8052ec1:	08 
 8052ec2:	8d 45 c8             	lea    eax,[ebp-0x38]
 8052ec5:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ec8:	e8 87 5e ff ff       	call   8048d54 <sprintf@plt>
 8052ecd:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052ed0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052ed4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052ed7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052edb:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8052ee2:	00 
 8052ee3:	8d 45 c8             	lea    eax,[ebp-0x38]
 8052ee6:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ee9:	e8 31 fb ff ff       	call   8052a1f <poll_thread_create>
 8052eee:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052ef1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052ef4:	83 c0 04             	add    eax,0x4
 8052ef7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052efb:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052efe:	83 c0 10             	add    eax,0x10
 8052f01:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f04:	e8 62 ec ff ff       	call   8051b6b <__list_add>
 8052f09:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052f0c:	83 00 01             	add    DWORD PTR [eax],0x1
 8052f0f:	eb 9a                	jmp    8052eab <poll_poller_create+0x107>
 8052f11:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052f14:	83 c2 0c             	add    edx,0xc
 8052f17:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f1a:	83 c0 0c             	add    eax,0xc
 8052f1d:	89 02                	mov    DWORD PTR [edx],eax
 8052f1f:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052f22:	83 c2 0c             	add    edx,0xc
 8052f25:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f28:	83 c0 0c             	add    eax,0xc
 8052f2b:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052f2e:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052f35:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052f38:	01 c0                	add    eax,eax
 8052f3a:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8052f3d:	7e 5e                	jle    8052f9d <poll_poller_create+0x1f9>
 8052f3f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052f42:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052f46:	c7 44 24 04 d9 47 05 	mov    DWORD PTR [esp+0x4],0x80547d9
 8052f4d:	08 
 8052f4e:	8d 45 a8             	lea    eax,[ebp-0x58]
 8052f51:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f54:	e8 fb 5d ff ff       	call   8048d54 <sprintf@plt>
 8052f59:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f5c:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052f60:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052f63:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052f67:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 8052f6e:	00 
 8052f6f:	8d 45 a8             	lea    eax,[ebp-0x58]
 8052f72:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f75:	e8 a5 fa ff ff       	call   8052a1f <poll_thread_create>
 8052f7a:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8052f7d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052f80:	83 c0 0c             	add    eax,0xc
 8052f83:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052f87:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8052f8a:	83 c0 10             	add    eax,0x10
 8052f8d:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f90:	e8 d6 eb ff ff       	call   8051b6b <__list_add>
 8052f95:	8d 45 f0             	lea    eax,[ebp-0x10]
 8052f98:	83 00 01             	add    DWORD PTR [eax],0x1
 8052f9b:	eb 98                	jmp    8052f35 <poll_poller_create+0x191>
 8052f9d:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052fa0:	83 c2 14             	add    edx,0x14
 8052fa3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052fa6:	83 c0 14             	add    eax,0x14
 8052fa9:	89 02                	mov    DWORD PTR [edx],eax
 8052fab:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8052fae:	83 c2 14             	add    edx,0x14
 8052fb1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052fb4:	83 c0 14             	add    eax,0x14
 8052fb7:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8052fba:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052fc1:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052fc4:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8052fc7:	7d 5e                	jge    8053027 <poll_poller_create+0x283>
 8052fc9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052fcc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052fd0:	c7 44 24 04 e3 47 05 	mov    DWORD PTR [esp+0x4],0x80547e3
 8052fd7:	08 
 8052fd8:	8d 45 88             	lea    eax,[ebp-0x78]
 8052fdb:	89 04 24             	mov    DWORD PTR [esp],eax
 8052fde:	e8 71 5d ff ff       	call   8048d54 <sprintf@plt>
 8052fe3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052fe6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052fea:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052fed:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052ff1:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 8052ff8:	00 
 8052ff9:	8d 45 88             	lea    eax,[ebp-0x78]
 8052ffc:	89 04 24             	mov    DWORD PTR [esp],eax
 8052fff:	e8 1b fa ff ff       	call   8052a1f <poll_thread_create>
 8053004:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8053007:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805300a:	83 c0 14             	add    eax,0x14
 805300d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053011:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053014:	83 c0 10             	add    eax,0x10
 8053017:	89 04 24             	mov    DWORD PTR [esp],eax
 805301a:	e8 4c eb ff ff       	call   8051b6b <__list_add>
 805301f:	8d 45 f0             	lea    eax,[ebp-0x10]
 8053022:	83 00 01             	add    DWORD PTR [eax],0x1
 8053025:	eb 9a                	jmp    8052fc1 <poll_poller_create+0x21d>
 8053027:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805302a:	c9                   	leave
 805302b:	c3                   	ret

0805302c <_logger>:
 805302c:	55                   	push   ebp
 805302d:	89 e5                	mov    ebp,esp
 805302f:	81 ec 28 04 00 00    	sub    esp,0x428
 8053035:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053038:	3b 05 9c 5a 05 08    	cmp    eax,DWORD PTR ds:0x8055a9c
 805303e:	7f 67                	jg     80530a7 <_logger+0x7b>
 8053040:	e8 ff 5c ff ff       	call   8048d44 <__errno_location@plt>
 8053045:	8b 00                	mov    eax,DWORD PTR [eax]
 8053047:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 805304a:	8d 45 10             	lea    eax,[ebp+0x10]
 805304d:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8053050:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8053053:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053057:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805305a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805305e:	c7 44 24 04 ff 03 00 	mov    DWORD PTR [esp+0x4],0x3ff
 8053065:	00 
 8053066:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
 805306c:	89 04 24             	mov    DWORD PTR [esp],eax
 805306f:	e8 a0 5d ff ff       	call   8048e14 <vsnprintf@plt>
 8053074:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053077:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 805307b:	7e 1e                	jle    805309b <_logger+0x6f>
 805307d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8053080:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053084:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
 805308a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805308e:	a1 98 5a 05 08       	mov    eax,ds:0x8055a98
 8053093:	89 04 24             	mov    DWORD PTR [esp],eax
 8053096:	e8 b9 5d ff ff       	call   8048e54 <write@plt>
 805309b:	e8 a4 5c ff ff       	call   8048d44 <__errno_location@plt>
 80530a0:	89 c2                	mov    edx,eax
 80530a2:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80530a5:	89 02                	mov    DWORD PTR [edx],eax
 80530a7:	c9                   	leave
 80530a8:	c3                   	ret
 80530a9:	90                   	nop
 80530aa:	90                   	nop
 80530ab:	90                   	nop

080530ac <setnonblock>:
 80530ac:	55                   	push   ebp
 80530ad:	89 e5                	mov    ebp,esp
 80530af:	83 ec 18             	sub    esp,0x18
 80530b2:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 80530b9:	00 
 80530ba:	c7 44 24 04 03 00 00 	mov    DWORD PTR [esp+0x4],0x3
 80530c1:	00 
 80530c2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80530c5:	89 04 24             	mov    DWORD PTR [esp],eax
 80530c8:	e8 77 60 ff ff       	call   8049144 <fcntl@plt>
 80530cd:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80530d0:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 80530d4:	79 09                	jns    80530df <setnonblock+0x33>
 80530d6:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 80530dd:	eb 31                	jmp    8053110 <setnonblock+0x64>
 80530df:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80530e2:	80 cc 08             	or     ah,0x8
 80530e5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80530e9:	c7 44 24 04 04 00 00 	mov    DWORD PTR [esp+0x4],0x4
 80530f0:	00 
 80530f1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80530f4:	89 04 24             	mov    DWORD PTR [esp],eax
 80530f7:	e8 48 60 ff ff       	call   8049144 <fcntl@plt>
 80530fc:	85 c0                	test   eax,eax
 80530fe:	79 09                	jns    8053109 <setnonblock+0x5d>
 8053100:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 8053107:	eb 07                	jmp    8053110 <setnonblock+0x64>
 8053109:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 8053110:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8053113:	c9                   	leave
 8053114:	c3                   	ret
 8053115:	90                   	nop
 8053116:	90                   	nop
 8053117:	90                   	nop
 8053118:	90                   	nop
 8053119:	90                   	nop
 805311a:	90                   	nop
 805311b:	90                   	nop
 805311c:	90                   	nop
 805311d:	90                   	nop
 805311e:	90                   	nop
 805311f:	90                   	nop

08053120 <__libc_csu_fini>:
 8053120:	55                   	push   ebp
 8053121:	89 e5                	mov    ebp,esp
 8053123:	5d                   	pop    ebp
 8053124:	c3                   	ret
 8053125:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8053129:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

08053130 <__libc_csu_init>:
 8053130:	55                   	push   ebp
 8053131:	89 e5                	mov    ebp,esp
 8053133:	57                   	push   edi
 8053134:	56                   	push   esi
 8053135:	53                   	push   ebx
 8053136:	e8 5e 00 00 00       	call   8053199 <__i686.get_pc_thunk.bx>
 805313b:	81 c3 15 28 00 00    	add    ebx,0x2815
 8053141:	83 ec 1c             	sub    esp,0x1c
 8053144:	e8 d3 5b ff ff       	call   8048d1c <_init>
 8053149:	8d 83 10 ff ff ff    	lea    eax,[ebx-0xf0]
 805314f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053152:	8d 83 10 ff ff ff    	lea    eax,[ebx-0xf0]
 8053158:	29 45 f0             	sub    DWORD PTR [ebp-0x10],eax
 805315b:	c1 7d f0 02          	sar    DWORD PTR [ebp-0x10],0x2
 805315f:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8053162:	85 d2                	test   edx,edx
 8053164:	74 2b                	je     8053191 <__libc_csu_init+0x61>
 8053166:	31 ff                	xor    edi,edi
 8053168:	89 c6                	mov    esi,eax
 805316a:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
 8053170:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053173:	83 c7 01             	add    edi,0x1
 8053176:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805317a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805317d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053181:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053184:	89 04 24             	mov    DWORD PTR [esp],eax
 8053187:	ff 16                	call   DWORD PTR [esi]
 8053189:	83 c6 04             	add    esi,0x4
 805318c:	39 7d f0             	cmp    DWORD PTR [ebp-0x10],edi
 805318f:	75 df                	jne    8053170 <__libc_csu_init+0x40>
 8053191:	83 c4 1c             	add    esp,0x1c
 8053194:	5b                   	pop    ebx
 8053195:	5e                   	pop    esi
 8053196:	5f                   	pop    edi
 8053197:	5d                   	pop    ebp
 8053198:	c3                   	ret

08053199 <__i686.get_pc_thunk.bx>:
 8053199:	8b 1c 24             	mov    ebx,DWORD PTR [esp]
 805319c:	c3                   	ret
 805319d:	90                   	nop
 805319e:	90                   	nop
 805319f:	90                   	nop

080531a0 <__do_global_ctors_aux>:
 80531a0:	55                   	push   ebp
 80531a1:	89 e5                	mov    ebp,esp
 80531a3:	53                   	push   ebx
 80531a4:	bb 60 58 05 08       	mov    ebx,0x8055860
 80531a9:	83 ec 04             	sub    esp,0x4
 80531ac:	a1 60 58 05 08       	mov    eax,ds:0x8055860
 80531b1:	83 f8 ff             	cmp    eax,0xffffffff
 80531b4:	74 0c                	je     80531c2 <__do_global_ctors_aux+0x22>
 80531b6:	83 eb 04             	sub    ebx,0x4
 80531b9:	ff d0                	call   eax
 80531bb:	8b 03                	mov    eax,DWORD PTR [ebx]
 80531bd:	83 f8 ff             	cmp    eax,0xffffffff
 80531c0:	75 f4                	jne    80531b6 <__do_global_ctors_aux+0x16>
 80531c2:	83 c4 04             	add    esp,0x4
 80531c5:	5b                   	pop    ebx
 80531c6:	5d                   	pop    ebp
 80531c7:	c3                   	ret

Disassembly of section .fini:

080531c8 <_fini>:
 80531c8:	55                   	push   ebp
 80531c9:	89 e5                	mov    ebp,esp
 80531cb:	53                   	push   ebx
 80531cc:	83 ec 04             	sub    esp,0x4
 80531cf:	e8 00 00 00 00       	call   80531d4 <_fini+0xc>
 80531d4:	5b                   	pop    ebx
 80531d5:	81 c3 7c 27 00 00    	add    ebx,0x277c
 80531db:	e8 60 60 ff ff       	call   8049240 <__do_global_dtors_aux>
 80531e0:	59                   	pop    ecx
 80531e1:	5b                   	pop    ebx
 80531e2:	c9                   	leave
 80531e3:	c3                   	ret
