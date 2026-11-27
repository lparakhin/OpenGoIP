
goip_reverse/inputs/goip_install-v1.30.1__goip_install__goip__.#goipcron.1.1.1.1:     file format elf32-i386


Disassembly of section .init:

08048d3c <_init>:
 8048d3c:	55                   	push   ebp
 8048d3d:	89 e5                	mov    ebp,esp
 8048d3f:	83 ec 08             	sub    esp,0x8
 8048d42:	e8 ed 04 00 00       	call   8049234 <call_gmon_start>
 8048d47:	e8 74 05 00 00       	call   80492c0 <frame_dummy>
 8048d4c:	e8 df e8 00 00       	call   8057630 <__do_global_ctors_aux>
 8048d51:	c9                   	leave
 8048d52:	c3                   	ret

Disassembly of section .plt:

08048d54 <.plt>:
 8048d54:	ff 35 f4 b0 05 08    	push   DWORD PTR ds:0x805b0f4
 8048d5a:	ff 25 f8 b0 05 08    	jmp    DWORD PTR ds:0x805b0f8
 8048d60:	00 00                	add    BYTE PTR [eax],al
	...

08048d64 <sigemptyset@plt>:
 8048d64:	ff 25 fc b0 05 08    	jmp    DWORD PTR ds:0x805b0fc
 8048d6a:	68 00 00 00 00       	push   0x0
 8048d6f:	e9 e0 ff ff ff       	jmp    8048d54 <.plt>

08048d74 <sprintf@plt>:
 8048d74:	ff 25 00 b1 05 08    	jmp    DWORD PTR ds:0x805b100
 8048d7a:	68 08 00 00 00       	push   0x8
 8048d7f:	e9 d0 ff ff ff       	jmp    8048d54 <.plt>

08048d84 <mysql_options@plt>:
 8048d84:	ff 25 04 b1 05 08    	jmp    DWORD PTR ds:0x805b104
 8048d8a:	68 10 00 00 00       	push   0x10
 8048d8f:	e9 c0 ff ff ff       	jmp    8048d54 <.plt>

08048d94 <srand@plt>:
 8048d94:	ff 25 08 b1 05 08    	jmp    DWORD PTR ds:0x805b108
 8048d9a:	68 18 00 00 00       	push   0x18
 8048d9f:	e9 b0 ff ff ff       	jmp    8048d54 <.plt>

08048da4 <open@plt>:
 8048da4:	ff 25 0c b1 05 08    	jmp    DWORD PTR ds:0x805b10c
 8048daa:	68 20 00 00 00       	push   0x20
 8048daf:	e9 a0 ff ff ff       	jmp    8048d54 <.plt>

08048db4 <sysconf@plt>:
 8048db4:	ff 25 10 b1 05 08    	jmp    DWORD PTR ds:0x805b110
 8048dba:	68 28 00 00 00       	push   0x28
 8048dbf:	e9 90 ff ff ff       	jmp    8048d54 <.plt>

08048dc4 <inet_ntoa@plt>:
 8048dc4:	ff 25 14 b1 05 08    	jmp    DWORD PTR ds:0x805b114
 8048dca:	68 30 00 00 00       	push   0x30
 8048dcf:	e9 80 ff ff ff       	jmp    8048d54 <.plt>

08048dd4 <mysql_query@plt>:
 8048dd4:	ff 25 18 b1 05 08    	jmp    DWORD PTR ds:0x805b118
 8048dda:	68 38 00 00 00       	push   0x38
 8048ddf:	e9 70 ff ff ff       	jmp    8048d54 <.plt>

08048de4 <__gmon_start__@plt>:
 8048de4:	ff 25 1c b1 05 08    	jmp    DWORD PTR ds:0x805b11c
 8048dea:	68 40 00 00 00       	push   0x40
 8048def:	e9 60 ff ff ff       	jmp    8048d54 <.plt>

08048df4 <localtime@plt>:
 8048df4:	ff 25 20 b1 05 08    	jmp    DWORD PTR ds:0x805b120
 8048dfa:	68 48 00 00 00       	push   0x48
 8048dff:	e9 50 ff ff ff       	jmp    8048d54 <.plt>

08048e04 <strchr@plt>:
 8048e04:	ff 25 24 b1 05 08    	jmp    DWORD PTR ds:0x805b124
 8048e0a:	68 50 00 00 00       	push   0x50
 8048e0f:	e9 40 ff ff ff       	jmp    8048d54 <.plt>

08048e14 <vsnprintf@plt>:
 8048e14:	ff 25 28 b1 05 08    	jmp    DWORD PTR ds:0x805b128
 8048e1a:	68 58 00 00 00       	push   0x58
 8048e1f:	e9 30 ff ff ff       	jmp    8048d54 <.plt>

08048e24 <calloc@plt>:
 8048e24:	ff 25 2c b1 05 08    	jmp    DWORD PTR ds:0x805b12c
 8048e2a:	68 60 00 00 00       	push   0x60
 8048e2f:	e9 20 ff ff ff       	jmp    8048d54 <.plt>

08048e34 <inet_addr@plt>:
 8048e34:	ff 25 30 b1 05 08    	jmp    DWORD PTR ds:0x805b130
 8048e3a:	68 68 00 00 00       	push   0x68
 8048e3f:	e9 10 ff ff ff       	jmp    8048d54 <.plt>

08048e44 <system@plt>:
 8048e44:	ff 25 34 b1 05 08    	jmp    DWORD PTR ds:0x805b134
 8048e4a:	68 70 00 00 00       	push   0x70
 8048e4f:	e9 00 ff ff ff       	jmp    8048d54 <.plt>

08048e54 <strncpy@plt>:
 8048e54:	ff 25 38 b1 05 08    	jmp    DWORD PTR ds:0x805b138
 8048e5a:	68 78 00 00 00       	push   0x78
 8048e5f:	e9 f0 fe ff ff       	jmp    8048d54 <.plt>

08048e64 <sendto@plt>:
 8048e64:	ff 25 3c b1 05 08    	jmp    DWORD PTR ds:0x805b13c
 8048e6a:	68 80 00 00 00       	push   0x80
 8048e6f:	e9 e0 fe ff ff       	jmp    8048d54 <.plt>

08048e74 <mysql_store_result@plt>:
 8048e74:	ff 25 40 b1 05 08    	jmp    DWORD PTR ds:0x805b140
 8048e7a:	68 88 00 00 00       	push   0x88
 8048e7f:	e9 d0 fe ff ff       	jmp    8048d54 <.plt>

08048e84 <fgets@plt>:
 8048e84:	ff 25 44 b1 05 08    	jmp    DWORD PTR ds:0x805b144
 8048e8a:	68 90 00 00 00       	push   0x90
 8048e8f:	e9 c0 fe ff ff       	jmp    8048d54 <.plt>

08048e94 <memset@plt>:
 8048e94:	ff 25 48 b1 05 08    	jmp    DWORD PTR ds:0x805b148
 8048e9a:	68 98 00 00 00       	push   0x98
 8048e9f:	e9 b0 fe ff ff       	jmp    8048d54 <.plt>

08048ea4 <mysql_num_rows@plt>:
 8048ea4:	ff 25 4c b1 05 08    	jmp    DWORD PTR ds:0x805b14c
 8048eaa:	68 a0 00 00 00       	push   0xa0
 8048eaf:	e9 a0 fe ff ff       	jmp    8048d54 <.plt>

08048eb4 <setsid@plt>:
 8048eb4:	ff 25 50 b1 05 08    	jmp    DWORD PTR ds:0x805b150
 8048eba:	68 a8 00 00 00       	push   0xa8
 8048ebf:	e9 90 fe ff ff       	jmp    8048d54 <.plt>

08048ec4 <__libc_start_main@plt>:
 8048ec4:	ff 25 54 b1 05 08    	jmp    DWORD PTR ds:0x805b154
 8048eca:	68 b0 00 00 00       	push   0xb0
 8048ecf:	e9 80 fe ff ff       	jmp    8048d54 <.plt>

08048ed4 <_exit@plt>:
 8048ed4:	ff 25 58 b1 05 08    	jmp    DWORD PTR ds:0x805b158
 8048eda:	68 b8 00 00 00       	push   0xb8
 8048edf:	e9 70 fe ff ff       	jmp    8048d54 <.plt>

08048ee4 <htons@plt>:
 8048ee4:	ff 25 5c b1 05 08    	jmp    DWORD PTR ds:0x805b15c
 8048eea:	68 c0 00 00 00       	push   0xc0
 8048eef:	e9 60 fe ff ff       	jmp    8048d54 <.plt>

08048ef4 <perror@plt>:
 8048ef4:	ff 25 60 b1 05 08    	jmp    DWORD PTR ds:0x805b160
 8048efa:	68 c8 00 00 00       	push   0xc8
 8048eff:	e9 50 fe ff ff       	jmp    8048d54 <.plt>

08048f04 <gettimeofday@plt>:
 8048f04:	ff 25 64 b1 05 08    	jmp    DWORD PTR ds:0x805b164
 8048f0a:	68 d0 00 00 00       	push   0xd0
 8048f0f:	e9 40 fe ff ff       	jmp    8048d54 <.plt>

08048f14 <free@plt>:
 8048f14:	ff 25 68 b1 05 08    	jmp    DWORD PTR ds:0x805b168
 8048f1a:	68 d8 00 00 00       	push   0xd8
 8048f1f:	e9 30 fe ff ff       	jmp    8048d54 <.plt>

08048f24 <sigaction@plt>:
 8048f24:	ff 25 6c b1 05 08    	jmp    DWORD PTR ds:0x805b16c
 8048f2a:	68 e0 00 00 00       	push   0xe0
 8048f2f:	e9 20 fe ff ff       	jmp    8048d54 <.plt>

08048f34 <socket@plt>:
 8048f34:	ff 25 70 b1 05 08    	jmp    DWORD PTR ds:0x805b170
 8048f3a:	68 e8 00 00 00       	push   0xe8
 8048f3f:	e9 10 fe ff ff       	jmp    8048d54 <.plt>

08048f44 <fclose@plt>:
 8048f44:	ff 25 74 b1 05 08    	jmp    DWORD PTR ds:0x805b174
 8048f4a:	68 f0 00 00 00       	push   0xf0
 8048f4f:	e9 00 fe ff ff       	jmp    8048d54 <.plt>

08048f54 <dup@plt>:
 8048f54:	ff 25 78 b1 05 08    	jmp    DWORD PTR ds:0x805b178
 8048f5a:	68 f8 00 00 00       	push   0xf8
 8048f5f:	e9 f0 fd ff ff       	jmp    8048d54 <.plt>

08048f64 <mktime@plt>:
 8048f64:	ff 25 7c b1 05 08    	jmp    DWORD PTR ds:0x805b17c
 8048f6a:	68 00 01 00 00       	push   0x100
 8048f6f:	e9 e0 fd ff ff       	jmp    8048d54 <.plt>

08048f74 <ntohs@plt>:
 8048f74:	ff 25 80 b1 05 08    	jmp    DWORD PTR ds:0x805b180
 8048f7a:	68 08 01 00 00       	push   0x108
 8048f7f:	e9 d0 fd ff ff       	jmp    8048d54 <.plt>

08048f84 <memcpy@plt>:
 8048f84:	ff 25 84 b1 05 08    	jmp    DWORD PTR ds:0x805b184
 8048f8a:	68 10 01 00 00       	push   0x110
 8048f8f:	e9 c0 fd ff ff       	jmp    8048d54 <.plt>

08048f94 <mysql_free_result@plt>:
 8048f94:	ff 25 88 b1 05 08    	jmp    DWORD PTR ds:0x805b188
 8048f9a:	68 18 01 00 00       	push   0x118
 8048f9f:	e9 b0 fd ff ff       	jmp    8048d54 <.plt>

08048fa4 <fopen@plt>:
 8048fa4:	ff 25 8c b1 05 08    	jmp    DWORD PTR ds:0x805b18c
 8048faa:	68 20 01 00 00       	push   0x120
 8048faf:	e9 a0 fd ff ff       	jmp    8048d54 <.plt>

08048fb4 <waitpid@plt>:
 8048fb4:	ff 25 90 b1 05 08    	jmp    DWORD PTR ds:0x805b190
 8048fba:	68 28 01 00 00       	push   0x128
 8048fbf:	e9 90 fd ff ff       	jmp    8048d54 <.plt>

08048fc4 <feof@plt>:
 8048fc4:	ff 25 94 b1 05 08    	jmp    DWORD PTR ds:0x805b194
 8048fca:	68 30 01 00 00       	push   0x130
 8048fcf:	e9 80 fd ff ff       	jmp    8048d54 <.plt>

08048fd4 <strcpy@plt>:
 8048fd4:	ff 25 98 b1 05 08    	jmp    DWORD PTR ds:0x805b198
 8048fda:	68 38 01 00 00       	push   0x138
 8048fdf:	e9 70 fd ff ff       	jmp    8048d54 <.plt>

08048fe4 <printf@plt>:
 8048fe4:	ff 25 9c b1 05 08    	jmp    DWORD PTR ds:0x805b19c
 8048fea:	68 40 01 00 00       	push   0x140
 8048fef:	e9 60 fd ff ff       	jmp    8048d54 <.plt>

08048ff4 <chdir@plt>:
 8048ff4:	ff 25 a0 b1 05 08    	jmp    DWORD PTR ds:0x805b1a0
 8048ffa:	68 48 01 00 00       	push   0x148
 8048fff:	e9 50 fd ff ff       	jmp    8048d54 <.plt>

08049004 <ctime@plt>:
 8049004:	ff 25 a4 b1 05 08    	jmp    DWORD PTR ds:0x805b1a4
 804900a:	68 50 01 00 00       	push   0x150
 804900f:	e9 40 fd ff ff       	jmp    8048d54 <.plt>

08049014 <bind@plt>:
 8049014:	ff 25 a8 b1 05 08    	jmp    DWORD PTR ds:0x805b1a8
 804901a:	68 58 01 00 00       	push   0x158
 804901f:	e9 30 fd ff ff       	jmp    8048d54 <.plt>

08049024 <atoi@plt>:
 8049024:	ff 25 ac b1 05 08    	jmp    DWORD PTR ds:0x805b1ac
 804902a:	68 60 01 00 00       	push   0x160
 804902f:	e9 20 fd ff ff       	jmp    8048d54 <.plt>

08049034 <atof@plt>:
 8049034:	ff 25 b0 b1 05 08    	jmp    DWORD PTR ds:0x805b1b0
 804903a:	68 68 01 00 00       	push   0x168
 804903f:	e9 10 fd ff ff       	jmp    8048d54 <.plt>

08049044 <select@plt>:
 8049044:	ff 25 b4 b1 05 08    	jmp    DWORD PTR ds:0x805b1b4
 804904a:	68 70 01 00 00       	push   0x170
 804904f:	e9 00 fd ff ff       	jmp    8048d54 <.plt>

08049054 <close@plt>:
 8049054:	ff 25 b8 b1 05 08    	jmp    DWORD PTR ds:0x805b1b8
 804905a:	68 78 01 00 00       	push   0x178
 804905f:	e9 f0 fc ff ff       	jmp    8048d54 <.plt>

08049064 <fwrite@plt>:
 8049064:	ff 25 bc b1 05 08    	jmp    DWORD PTR ds:0x805b1bc
 804906a:	68 80 01 00 00       	push   0x180
 804906f:	e9 e0 fc ff ff       	jmp    8048d54 <.plt>

08049074 <fprintf@plt>:
 8049074:	ff 25 c0 b1 05 08    	jmp    DWORD PTR ds:0x805b1c0
 804907a:	68 88 01 00 00       	push   0x188
 804907f:	e9 d0 fc ff ff       	jmp    8048d54 <.plt>

08049084 <strstr@plt>:
 8049084:	ff 25 c4 b1 05 08    	jmp    DWORD PTR ds:0x805b1c4
 804908a:	68 90 01 00 00       	push   0x190
 804908f:	e9 c0 fc ff ff       	jmp    8048d54 <.plt>

08049094 <time@plt>:
 8049094:	ff 25 c8 b1 05 08    	jmp    DWORD PTR ds:0x805b1c8
 804909a:	68 98 01 00 00       	push   0x198
 804909f:	e9 b0 fc ff ff       	jmp    8048d54 <.plt>

080490a4 <malloc@plt>:
 80490a4:	ff 25 cc b1 05 08    	jmp    DWORD PTR ds:0x805b1cc
 80490aa:	68 a0 01 00 00       	push   0x1a0
 80490af:	e9 a0 fc ff ff       	jmp    8048d54 <.plt>

080490b4 <mysql_init@plt>:
 80490b4:	ff 25 d0 b1 05 08    	jmp    DWORD PTR ds:0x805b1d0
 80490ba:	68 a8 01 00 00       	push   0x1a8
 80490bf:	e9 90 fc ff ff       	jmp    8048d54 <.plt>

080490c4 <sleep@plt>:
 80490c4:	ff 25 d4 b1 05 08    	jmp    DWORD PTR ds:0x805b1d4
 80490ca:	68 b0 01 00 00       	push   0x1b0
 80490cf:	e9 80 fc ff ff       	jmp    8048d54 <.plt>

080490d4 <mysql_real_query@plt>:
 80490d4:	ff 25 d8 b1 05 08    	jmp    DWORD PTR ds:0x805b1d8
 80490da:	68 b8 01 00 00       	push   0x1b8
 80490df:	e9 70 fc ff ff       	jmp    8048d54 <.plt>

080490e4 <pause@plt>:
 80490e4:	ff 25 dc b1 05 08    	jmp    DWORD PTR ds:0x805b1dc
 80490ea:	68 c0 01 00 00       	push   0x1c0
 80490ef:	e9 60 fc ff ff       	jmp    8048d54 <.plt>

080490f4 <puts@plt>:
 80490f4:	ff 25 e0 b1 05 08    	jmp    DWORD PTR ds:0x805b1e0
 80490fa:	68 c8 01 00 00       	push   0x1c8
 80490ff:	e9 50 fc ff ff       	jmp    8048d54 <.plt>

08049104 <fork@plt>:
 8049104:	ff 25 e4 b1 05 08    	jmp    DWORD PTR ds:0x805b1e4
 804910a:	68 d0 01 00 00       	push   0x1d0
 804910f:	e9 40 fc ff ff       	jmp    8048d54 <.plt>

08049114 <rand@plt>:
 8049114:	ff 25 e8 b1 05 08    	jmp    DWORD PTR ds:0x805b1e8
 804911a:	68 d8 01 00 00       	push   0x1d8
 804911f:	e9 30 fc ff ff       	jmp    8048d54 <.plt>

08049124 <sscanf@plt>:
 8049124:	ff 25 ec b1 05 08    	jmp    DWORD PTR ds:0x805b1ec
 804912a:	68 e0 01 00 00       	push   0x1e0
 804912f:	e9 20 fc ff ff       	jmp    8048d54 <.plt>

08049134 <mysql_real_connect@plt>:
 8049134:	ff 25 f0 b1 05 08    	jmp    DWORD PTR ds:0x805b1f0
 804913a:	68 e8 01 00 00       	push   0x1e8
 804913f:	e9 10 fc ff ff       	jmp    8048d54 <.plt>

08049144 <htonl@plt>:
 8049144:	ff 25 f4 b1 05 08    	jmp    DWORD PTR ds:0x805b1f4
 804914a:	68 f0 01 00 00       	push   0x1f0
 804914f:	e9 00 fc ff ff       	jmp    8048d54 <.plt>

08049154 <strncmp@plt>:
 8049154:	ff 25 f8 b1 05 08    	jmp    DWORD PTR ds:0x805b1f8
 804915a:	68 f8 01 00 00       	push   0x1f8
 804915f:	e9 f0 fb ff ff       	jmp    8048d54 <.plt>

08049164 <mysql_errno@plt>:
 8049164:	ff 25 fc b1 05 08    	jmp    DWORD PTR ds:0x805b1fc
 804916a:	68 00 02 00 00       	push   0x200
 804916f:	e9 e0 fb ff ff       	jmp    8048d54 <.plt>

08049174 <snprintf@plt>:
 8049174:	ff 25 00 b2 05 08    	jmp    DWORD PTR ds:0x805b200
 804917a:	68 08 02 00 00       	push   0x208
 804917f:	e9 d0 fb ff ff       	jmp    8048d54 <.plt>

08049184 <strdup@plt>:
 8049184:	ff 25 04 b2 05 08    	jmp    DWORD PTR ds:0x805b204
 804918a:	68 10 02 00 00       	push   0x210
 804918f:	e9 c0 fb ff ff       	jmp    8048d54 <.plt>

08049194 <recvfrom@plt>:
 8049194:	ff 25 08 b2 05 08    	jmp    DWORD PTR ds:0x805b208
 804919a:	68 18 02 00 00       	push   0x218
 804919f:	e9 b0 fb ff ff       	jmp    8048d54 <.plt>

080491a4 <strcmp@plt>:
 80491a4:	ff 25 0c b2 05 08    	jmp    DWORD PTR ds:0x805b20c
 80491aa:	68 20 02 00 00       	push   0x220
 80491af:	e9 a0 fb ff ff       	jmp    8048d54 <.plt>

080491b4 <mysql_error@plt>:
 80491b4:	ff 25 10 b2 05 08    	jmp    DWORD PTR ds:0x805b210
 80491ba:	68 28 02 00 00       	push   0x228
 80491bf:	e9 90 fb ff ff       	jmp    8048d54 <.plt>

080491c4 <exit@plt>:
 80491c4:	ff 25 14 b2 05 08    	jmp    DWORD PTR ds:0x805b214
 80491ca:	68 30 02 00 00       	push   0x230
 80491cf:	e9 80 fb ff ff       	jmp    8048d54 <.plt>

080491d4 <mysql_fetch_row@plt>:
 80491d4:	ff 25 18 b2 05 08    	jmp    DWORD PTR ds:0x805b218
 80491da:	68 38 02 00 00       	push   0x238
 80491df:	e9 70 fb ff ff       	jmp    8048d54 <.plt>

080491e4 <mysql_close@plt>:
 80491e4:	ff 25 1c b2 05 08    	jmp    DWORD PTR ds:0x805b21c
 80491ea:	68 40 02 00 00       	push   0x240
 80491ef:	e9 60 fb ff ff       	jmp    8048d54 <.plt>

080491f4 <mysql_real_escape_string@plt>:
 80491f4:	ff 25 20 b2 05 08    	jmp    DWORD PTR ds:0x805b220
 80491fa:	68 48 02 00 00       	push   0x248
 80491ff:	e9 50 fb ff ff       	jmp    8048d54 <.plt>

Disassembly of section .text:

08049210 <_start>:
 8049210:	31 ed                	xor    ebp,ebp
 8049212:	5e                   	pop    esi
 8049213:	89 e1                	mov    ecx,esp
 8049215:	83 e4 f0             	and    esp,0xfffffff0
 8049218:	50                   	push   eax
 8049219:	54                   	push   esp
 804921a:	52                   	push   edx
 804921b:	68 b0 75 05 08       	push   0x80575b0
 8049220:	68 c0 75 05 08       	push   0x80575c0
 8049225:	51                   	push   ecx
 8049226:	56                   	push   esi
 8049227:	68 04 74 05 08       	push   0x8057404
 804922c:	e8 93 fc ff ff       	call   8048ec4 <__libc_start_main@plt>
 8049231:	f4                   	hlt
 8049232:	90                   	nop
 8049233:	90                   	nop

08049234 <call_gmon_start>:
 8049234:	55                   	push   ebp
 8049235:	89 e5                	mov    ebp,esp
 8049237:	53                   	push   ebx
 8049238:	83 ec 04             	sub    esp,0x4
 804923b:	e8 00 00 00 00       	call   8049240 <call_gmon_start+0xc>
 8049240:	5b                   	pop    ebx
 8049241:	81 c3 b0 1e 01 00    	add    ebx,0x11eb0
 8049247:	8b 93 fc ff ff ff    	mov    edx,DWORD PTR [ebx-0x4]
 804924d:	85 d2                	test   edx,edx
 804924f:	74 05                	je     8049256 <call_gmon_start+0x22>
 8049251:	e8 8e fb ff ff       	call   8048de4 <__gmon_start__@plt>
 8049256:	58                   	pop    eax
 8049257:	5b                   	pop    ebx
 8049258:	c9                   	leave
 8049259:	c3                   	ret
 804925a:	90                   	nop
 804925b:	90                   	nop
 804925c:	90                   	nop
 804925d:	90                   	nop
 804925e:	90                   	nop
 804925f:	90                   	nop

08049260 <__do_global_dtors_aux>:
 8049260:	55                   	push   ebp
 8049261:	89 e5                	mov    ebp,esp
 8049263:	53                   	push   ebx
 8049264:	83 ec 04             	sub    esp,0x4
 8049267:	80 3d 28 b3 05 08 00 	cmp    BYTE PTR ds:0x805b328,0x0
 804926e:	75 3f                	jne    80492af <__do_global_dtors_aux+0x4f>
 8049270:	b8 0c b0 05 08       	mov    eax,0x805b00c
 8049275:	2d 08 b0 05 08       	sub    eax,0x805b008
 804927a:	c1 f8 02             	sar    eax,0x2
 804927d:	8d 58 ff             	lea    ebx,[eax-0x1]
 8049280:	a1 24 b3 05 08       	mov    eax,ds:0x805b324
 8049285:	39 c3                	cmp    ebx,eax
 8049287:	76 1f                	jbe    80492a8 <__do_global_dtors_aux+0x48>
 8049289:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]
 8049290:	83 c0 01             	add    eax,0x1
 8049293:	a3 24 b3 05 08       	mov    ds:0x805b324,eax
 8049298:	ff 14 85 08 b0 05 08 	call   DWORD PTR [eax*4+0x805b008]
 804929f:	a1 24 b3 05 08       	mov    eax,ds:0x805b324
 80492a4:	39 c3                	cmp    ebx,eax
 80492a6:	77 e8                	ja     8049290 <__do_global_dtors_aux+0x30>
 80492a8:	c6 05 28 b3 05 08 01 	mov    BYTE PTR ds:0x805b328,0x1
 80492af:	83 c4 04             	add    esp,0x4
 80492b2:	5b                   	pop    ebx
 80492b3:	5d                   	pop    ebp
 80492b4:	c3                   	ret
 80492b5:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 80492b9:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

080492c0 <frame_dummy>:
 80492c0:	55                   	push   ebp
 80492c1:	89 e5                	mov    ebp,esp
 80492c3:	83 ec 08             	sub    esp,0x8
 80492c6:	a1 10 b0 05 08       	mov    eax,ds:0x805b010
 80492cb:	85 c0                	test   eax,eax
 80492cd:	74 12                	je     80492e1 <frame_dummy+0x21>
 80492cf:	b8 00 00 00 00       	mov    eax,0x0
 80492d4:	85 c0                	test   eax,eax
 80492d6:	74 09                	je     80492e1 <frame_dummy+0x21>
 80492d8:	c7 04 24 10 b0 05 08 	mov    DWORD PTR [esp],0x805b010
 80492df:	ff d0                	call   eax
 80492e1:	c9                   	leave
 80492e2:	c3                   	ret
 80492e3:	90                   	nop

080492e4 <ussd_save>:
 80492e4:	55                   	push   ebp
 80492e5:	89 e5                	mov    ebp,esp
 80492e7:	81 ec 48 04 00 00    	sub    esp,0x448
 80492ed:	8d 85 f8 fd ff ff    	lea    eax,[ebp-0x208]
 80492f3:	ba 00 02 00 00       	mov    edx,0x200
 80492f8:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80492fc:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8049303:	00 
 8049304:	89 04 24             	mov    DWORD PTR [esp],eax
 8049307:	e8 88 fb ff ff       	call   8048e94 <memset@plt>
 804930c:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 8049313:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8049316:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049319:	eb 3b                	jmp    8049356 <ussd_save+0x72>
 804931b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804931e:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049321:	3c 27                	cmp    al,0x27
 8049323:	74 0a                	je     804932f <ussd_save+0x4b>
 8049325:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049328:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804932b:	3c 5c                	cmp    al,0x5c
 804932d:	75 0f                	jne    804933e <ussd_save+0x5a>
 804932f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049332:	c6 84 05 f8 fd ff ff 	mov    BYTE PTR [ebp+eax*1-0x208],0x5c
 8049339:	5c 
 804933a:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 804933e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8049341:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8049344:	0f b6 12             	movzx  edx,BYTE PTR [edx]
 8049347:	88 94 05 f8 fd ff ff 	mov    BYTE PTR [ebp+eax*1-0x208],dl
 804934e:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 8049352:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 8049356:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049359:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804935c:	84 c0                	test   al,al
 804935e:	75 bb                	jne    804931b <ussd_save+0x37>
 8049360:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8049364:	74 0c                	je     8049372 <ussd_save+0x8e>
 8049366:	c7 85 ec fb ff ff 80 	mov    DWORD PTR [ebp-0x414],0x8057680
 804936d:	76 05 08 
 8049370:	eb 0a                	jmp    804937c <ussd_save+0x98>
 8049372:	c7 85 ec fb ff ff 8c 	mov    DWORD PTR [ebp-0x414],0x805768c
 8049379:	76 05 08 
 804937c:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 804937f:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 8049383:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 8049386:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 804938a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804938d:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 8049391:	8d 85 f8 fd ff ff    	lea    eax,[ebp-0x208]
 8049397:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804939b:	8b 85 ec fb ff ff    	mov    eax,DWORD PTR [ebp-0x414]
 80493a1:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80493a5:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80493a8:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80493ac:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80493af:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80493b3:	c7 44 24 08 98 76 05 	mov    DWORD PTR [esp+0x8],0x8057698
 80493ba:	08 
 80493bb:	c7 44 24 04 00 02 00 	mov    DWORD PTR [esp+0x4],0x200
 80493c2:	00 
 80493c3:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 80493c9:	89 04 24             	mov    DWORD PTR [esp],eax
 80493cc:	e8 a3 fd ff ff       	call   8049174 <snprintf@plt>
 80493d1:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 80493d7:	89 04 24             	mov    DWORD PTR [esp],eax
 80493da:	e8 1c cb 00 00       	call   8055efb <db_query>
 80493df:	c9                   	leave
 80493e0:	c3                   	ret

080493e1 <auto_ussd_free>:
 80493e1:	55                   	push   ebp
 80493e2:	89 e5                	mov    ebp,esp
 80493e4:	83 ec 18             	sub    esp,0x18
 80493e7:	a1 2c b3 05 08       	mov    eax,ds:0x805b32c
 80493ec:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80493ef:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 80493f3:	74 6f                	je     8049464 <auto_ussd_free+0x83>
 80493f5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80493f8:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 80493fb:	75 4f                	jne    804944c <auto_ussd_free+0x6b>
 80493fd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049400:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 8049406:	a3 2c b3 05 08       	mov    ds:0x805b32c,eax
 804940b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804940e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049411:	e8 fe fa ff ff       	call   8048f14 <free@plt>
 8049416:	eb 4c                	jmp    8049464 <auto_ussd_free+0x83>
 8049418:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804941b:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 8049421:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8049424:	75 1a                	jne    8049440 <auto_ussd_free+0x5f>
 8049426:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049429:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 804942f:	8b 90 54 04 00 00    	mov    edx,DWORD PTR [eax+0x454]
 8049435:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049438:	89 90 54 04 00 00    	mov    DWORD PTR [eax+0x454],edx
 804943e:	eb 19                	jmp    8049459 <auto_ussd_free+0x78>
 8049440:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049443:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 8049449:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804944c:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804944f:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 8049455:	85 c0                	test   eax,eax
 8049457:	75 bf                	jne    8049418 <auto_ussd_free+0x37>
 8049459:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804945c:	89 04 24             	mov    DWORD PTR [esp],eax
 804945f:	e8 b0 fa ff ff       	call   8048f14 <free@plt>
 8049464:	c9                   	leave
 8049465:	c3                   	ret

08049466 <ussd_send>:
 8049466:	55                   	push   ebp
 8049467:	89 e5                	mov    ebp,esp
 8049469:	56                   	push   esi
 804946a:	53                   	push   ebx
 804946b:	81 ec 20 02 00 00    	sub    esp,0x220
 8049471:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049474:	05 49 01 00 00       	add    eax,0x149
 8049479:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804947c:	81 c2 90 02 00 00    	add    edx,0x290
 8049482:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8049486:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804948a:	c7 44 24 0c 18 77 05 	mov    DWORD PTR [esp+0xc],0x8057718
 8049491:	08 
 8049492:	c7 44 24 08 5c 00 00 	mov    DWORD PTR [esp+0x8],0x5c
 8049499:	00 
 804949a:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 80494a1:	08 
 80494a2:	c7 04 24 0b 77 05 08 	mov    DWORD PTR [esp],0x805770b
 80494a9:	e8 a6 5d 00 00       	call   804f254 <dlog>
 80494ae:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80494b1:	8b 80 48 03 00 00    	mov    eax,DWORD PTR [eax+0x348]
 80494b7:	85 c0                	test   eax,eax
 80494b9:	0f 9e c1             	setle  cl
 80494bc:	8d 50 ff             	lea    edx,[eax-0x1]
 80494bf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80494c2:	89 90 48 03 00 00    	mov    DWORD PTR [eax+0x348],edx
 80494c8:	84 c9                	test   cl,cl
 80494ca:	0f 84 ae 00 00 00    	je     804957e <ussd_send+0x118>
 80494d0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80494d3:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 80494d9:	83 f8 02             	cmp    eax,0x2
 80494dc:	75 39                	jne    8049517 <ussd_send+0xb1>
 80494de:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80494e1:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 80494e7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80494eb:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 80494f2:	00 
 80494f3:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 80494fa:	08 
 80494fb:	8d 85 f8 fd ff ff    	lea    eax,[ebp-0x208]
 8049501:	89 04 24             	mov    DWORD PTR [esp],eax
 8049504:	e8 6b f8 ff ff       	call   8048d74 <sprintf@plt>
 8049509:	8d 85 f8 fd ff ff    	lea    eax,[ebp-0x208]
 804950f:	89 04 24             	mov    DWORD PTR [esp],eax
 8049512:	e8 e4 c9 00 00       	call   8055efb <db_query>
 8049517:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804951a:	81 c2 ec 02 00 00    	add    edx,0x2ec
 8049520:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8049523:	81 c1 90 02 00 00    	add    ecx,0x290
 8049529:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804952c:	83 c3 09             	add    ebx,0x9
 804952f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049532:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 8049538:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 804953f:	00 
 8049540:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 8049544:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 8049548:	c7 44 24 0c 73 77 05 	mov    DWORD PTR [esp+0xc],0x8057773
 804954f:	08 
 8049550:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 8049554:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049558:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804955f:	e8 80 fd ff ff       	call   80492e4 <ussd_save>
 8049564:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049567:	89 04 24             	mov    DWORD PTR [esp],eax
 804956a:	e8 72 fe ff ff       	call   80493e1 <auto_ussd_free>
 804956f:	c7 85 f4 fd ff ff fe 	mov    DWORD PTR [ebp-0x20c],0xfffffffe
 8049576:	ff ff ff 
 8049579:	e9 17 01 00 00       	jmp    8049695 <ussd_send+0x22f>
 804957e:	a1 84 b2 05 08       	mov    eax,ds:0x805b284
 8049583:	89 c2                	mov    edx,eax
 8049585:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049588:	05 2c 03 00 00       	add    eax,0x32c
 804958d:	89 c1                	mov    ecx,eax
 804958f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049592:	8b 80 8c 02 00 00    	mov    eax,DWORD PTR [eax+0x28c]
 8049598:	89 c3                	mov    ebx,eax
 804959a:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804959d:	81 c6 49 01 00 00    	add    esi,0x149
 80495a3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80495a6:	8b 80 3c 03 00 00    	mov    eax,DWORD PTR [eax+0x33c]
 80495ac:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 80495b0:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 80495b4:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80495bb:	00 
 80495bc:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 80495c0:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 80495c4:	89 04 24             	mov    DWORD PTR [esp],eax
 80495c7:	e8 98 f8 ff ff       	call   8048e64 <sendto@plt>
 80495cc:	85 c0                	test   eax,eax
 80495ce:	0f 89 b7 00 00 00    	jns    804968b <ussd_send+0x225>
 80495d4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80495d7:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 80495dd:	83 f8 02             	cmp    eax,0x2
 80495e0:	75 39                	jne    804961b <ussd_send+0x1b5>
 80495e2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80495e5:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 80495eb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80495ef:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 80495f6:	00 
 80495f7:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 80495fe:	08 
 80495ff:	8d 85 f8 fd ff ff    	lea    eax,[ebp-0x208]
 8049605:	89 04 24             	mov    DWORD PTR [esp],eax
 8049608:	e8 67 f7 ff ff       	call   8048d74 <sprintf@plt>
 804960d:	8d 85 f8 fd ff ff    	lea    eax,[ebp-0x208]
 8049613:	89 04 24             	mov    DWORD PTR [esp],eax
 8049616:	e8 e0 c8 00 00       	call   8055efb <db_query>
 804961b:	c7 04 24 8a 77 05 08 	mov    DWORD PTR [esp],0x805778a
 8049622:	e8 cd fa ff ff       	call   80490f4 <puts@plt>
 8049627:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804962a:	81 c2 ec 02 00 00    	add    edx,0x2ec
 8049630:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8049633:	81 c1 90 02 00 00    	add    ecx,0x290
 8049639:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804963c:	83 c3 09             	add    ebx,0x9
 804963f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049642:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 8049648:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 804964f:	00 
 8049650:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 8049654:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 8049658:	c7 44 24 0c 8a 77 05 	mov    DWORD PTR [esp+0xc],0x805778a
 804965f:	08 
 8049660:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 8049664:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049668:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804966f:	e8 70 fc ff ff       	call   80492e4 <ussd_save>
 8049674:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049677:	89 04 24             	mov    DWORD PTR [esp],eax
 804967a:	e8 62 fd ff ff       	call   80493e1 <auto_ussd_free>
 804967f:	c7 85 f4 fd ff ff ff 	mov    DWORD PTR [ebp-0x20c],0xffffffff
 8049686:	ff ff ff 
 8049689:	eb 0a                	jmp    8049695 <ussd_send+0x22f>
 804968b:	c7 85 f4 fd ff ff 00 	mov    DWORD PTR [ebp-0x20c],0x0
 8049692:	00 00 00 
 8049695:	8b 85 f4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x20c]
 804969b:	81 c4 20 02 00 00    	add    esp,0x220
 80496a1:	5b                   	pop    ebx
 80496a2:	5e                   	pop    esi
 80496a3:	5d                   	pop    ebp
 80496a4:	c3                   	ret

080496a5 <do_recharge>:
 80496a5:	55                   	push   ebp
 80496a6:	89 e5                	mov    ebp,esp
 80496a8:	57                   	push   edi
 80496a9:	56                   	push   esi
 80496aa:	53                   	push   ebx
 80496ab:	81 ec 1c 03 00 00    	sub    esp,0x31c
 80496b1:	83 7d 18 00          	cmp    DWORD PTR [ebp+0x18],0x0
 80496b5:	75 33                	jne    80496ea <do_recharge+0x45>
 80496b7:	c7 44 24 0c a3 77 05 	mov    DWORD PTR [esp+0xc],0x80577a3
 80496be:	08 
 80496bf:	c7 44 24 08 75 00 00 	mov    DWORD PTR [esp+0x8],0x75
 80496c6:	00 
 80496c7:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 80496ce:	08 
 80496cf:	c7 04 24 97 77 05 08 	mov    DWORD PTR [esp],0x8057797
 80496d6:	e8 79 5b 00 00       	call   804f254 <dlog>
 80496db:	c7 85 24 fd ff ff ff 	mov    DWORD PTR [ebp-0x2dc],0xffffffff
 80496e2:	ff ff ff 
 80496e5:	e9 5d 06 00 00       	jmp    8049d47 <do_recharge+0x6a2>
 80496ea:	83 7d 08 01          	cmp    DWORD PTR [ebp+0x8],0x1
 80496ee:	75 39                	jne    8049729 <do_recharge+0x84>
 80496f0:	83 7d 14 00          	cmp    DWORD PTR [ebp+0x14],0x0
 80496f4:	75 33                	jne    8049729 <do_recharge+0x84>
 80496f6:	c7 44 24 0c aa 77 05 	mov    DWORD PTR [esp+0xc],0x80577aa
 80496fd:	08 
 80496fe:	c7 44 24 08 79 00 00 	mov    DWORD PTR [esp+0x8],0x79
 8049705:	00 
 8049706:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804970d:	08 
 804970e:	c7 04 24 97 77 05 08 	mov    DWORD PTR [esp],0x8057797
 8049715:	e8 3a 5b 00 00       	call   804f254 <dlog>
 804971a:	c7 85 24 fd ff ff ff 	mov    DWORD PTR [ebp-0x2dc],0xffffffff
 8049721:	ff ff ff 
 8049724:	e9 1e 06 00 00       	jmp    8049d47 <do_recharge+0x6a2>
 8049729:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 804972d:	74 0a                	je     8049739 <do_recharge+0x94>
 804972f:	83 7d 08 02          	cmp    DWORD PTR [ebp+0x8],0x2
 8049733:	0f 85 02 03 00 00    	jne    8049a3b <do_recharge+0x396>
 8049739:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 804973d:	75 7c                	jne    80497bb <do_recharge+0x116>
 804973f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049742:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049746:	c7 04 24 bc 77 05 08 	mov    DWORD PTR [esp],0x80577bc
 804974d:	e8 5c c9 00 00       	call   80560ae <db_query_store_result>
 8049752:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8049755:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049758:	89 04 24             	mov    DWORD PTR [esp],eax
 804975b:	e8 25 c7 00 00       	call   8055e85 <db_num_rows>
 8049760:	85 c0                	test   eax,eax
 8049762:	7f 45                	jg     80497a9 <do_recharge+0x104>
 8049764:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049767:	89 04 24             	mov    DWORD PTR [esp],eax
 804976a:	e8 66 c7 00 00       	call   8055ed5 <db_free_result>
 804976f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049772:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8049776:	c7 44 24 0c f4 77 05 	mov    DWORD PTR [esp+0xc],0x80577f4
 804977d:	08 
 804977e:	c7 44 24 08 83 00 00 	mov    DWORD PTR [esp+0x8],0x83
 8049785:	00 
 8049786:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804978d:	08 
 804978e:	c7 04 24 97 77 05 08 	mov    DWORD PTR [esp],0x8057797
 8049795:	e8 ba 5a 00 00       	call   804f254 <dlog>
 804979a:	c7 85 24 fd ff ff ff 	mov    DWORD PTR [ebp-0x2dc],0xffffffff
 80497a1:	ff ff ff 
 80497a4:	e9 9e 05 00 00       	jmp    8049d47 <do_recharge+0x6a2>
 80497a9:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80497ac:	89 04 24             	mov    DWORD PTR [esp],eax
 80497af:	e8 21 c7 00 00       	call   8055ed5 <db_free_result>
 80497b4:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 80497bb:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80497be:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80497c2:	c7 44 24 04 10 78 05 	mov    DWORD PTR [esp+0x4],0x8057810
 80497c9:	08 
 80497ca:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 80497d0:	89 04 24             	mov    DWORD PTR [esp],eax
 80497d3:	e8 9c f5 ff ff       	call   8048d74 <sprintf@plt>
 80497d8:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 80497de:	89 04 24             	mov    DWORD PTR [esp],eax
 80497e1:	e8 c8 c8 00 00       	call   80560ae <db_query_store_result>
 80497e6:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80497e9:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80497ec:	89 04 24             	mov    DWORD PTR [esp],eax
 80497ef:	e8 91 c6 00 00       	call   8055e85 <db_num_rows>
 80497f4:	85 c0                	test   eax,eax
 80497f6:	7f 45                	jg     804983d <do_recharge+0x198>
 80497f8:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80497fb:	89 04 24             	mov    DWORD PTR [esp],eax
 80497fe:	e8 d2 c6 00 00       	call   8055ed5 <db_free_result>
 8049803:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049806:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804980a:	c7 44 24 0c fc 78 05 	mov    DWORD PTR [esp+0xc],0x80578fc
 8049811:	08 
 8049812:	c7 44 24 08 8d 00 00 	mov    DWORD PTR [esp+0x8],0x8d
 8049819:	00 
 804981a:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 8049821:	08 
 8049822:	c7 04 24 97 77 05 08 	mov    DWORD PTR [esp],0x8057797
 8049829:	e8 26 5a 00 00       	call   804f254 <dlog>
 804982e:	c7 85 24 fd ff ff ff 	mov    DWORD PTR [ebp-0x2dc],0xffffffff
 8049835:	ff ff ff 
 8049838:	e9 0a 05 00 00       	jmp    8049d47 <do_recharge+0x6a2>
 804983d:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049840:	89 04 24             	mov    DWORD PTR [esp],eax
 8049843:	e8 65 c6 00 00       	call   8055ead <db_fetch_row>
 8049848:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804984b:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804984f:	0f 84 d6 01 00 00    	je     8049a2b <do_recharge+0x386>
 8049855:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8049858:	83 c0 18             	add    eax,0x18
 804985b:	8b 00                	mov    eax,DWORD PTR [eax]
 804985d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049861:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049864:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049868:	c7 44 24 04 30 79 05 	mov    DWORD PTR [esp+0x4],0x8057930
 804986f:	08 
 8049870:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 8049876:	89 04 24             	mov    DWORD PTR [esp],eax
 8049879:	e8 f6 f4 ff ff       	call   8048d74 <sprintf@plt>
 804987e:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 8049884:	89 04 24             	mov    DWORD PTR [esp],eax
 8049887:	e8 6f c6 00 00       	call   8055efb <db_query>
 804988c:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804988f:	8b 10                	mov    edx,DWORD PTR [eax]
 8049891:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 8049894:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8049898:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804989c:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804989f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80498a3:	c7 44 24 08 78 79 05 	mov    DWORD PTR [esp+0x8],0x8057978
 80498aa:	08 
 80498ab:	c7 44 24 04 a0 00 00 	mov    DWORD PTR [esp+0x4],0xa0
 80498b2:	00 
 80498b3:	8d 85 3c fd ff ff    	lea    eax,[ebp-0x2c4]
 80498b9:	89 04 24             	mov    DWORD PTR [esp],eax
 80498bc:	e8 b3 f8 ff ff       	call   8049174 <snprintf@plt>
 80498c1:	83 7d 08 02          	cmp    DWORD PTR [ebp+0x8],0x2
 80498c5:	75 63                	jne    804992a <do_recharge+0x285>
 80498c7:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80498ca:	83 c0 20             	add    eax,0x20
 80498cd:	8b 00                	mov    eax,DWORD PTR [eax]
 80498cf:	89 04 24             	mov    DWORD PTR [esp],eax
 80498d2:	e8 4d f7 ff ff       	call   8049024 <atoi@plt>
 80498d7:	89 c3                	mov    ebx,eax
 80498d9:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80498dc:	8b 30                	mov    esi,DWORD PTR [eax]
 80498de:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80498e1:	83 c0 18             	add    eax,0x18
 80498e4:	8b 00                	mov    eax,DWORD PTR [eax]
 80498e6:	89 04 24             	mov    DWORD PTR [esp],eax
 80498e9:	e8 36 f7 ff ff       	call   8049024 <atoi@plt>
 80498ee:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
 80498f5:	00 
 80498f6:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 80498fa:	89 74 24 14          	mov    DWORD PTR [esp+0x14],esi
 80498fe:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8049902:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049905:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049909:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804990c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049910:	8b 45 28             	mov    eax,DWORD PTR [ebp+0x28]
 8049913:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049917:	8d 85 3c fd ff ff    	lea    eax,[ebp-0x2c4]
 804991d:	89 04 24             	mov    DWORD PTR [esp],eax
 8049920:	e8 09 05 00 00       	call   8049e2e <add_recharge_sms>
 8049925:	e9 01 01 00 00       	jmp    8049a2b <do_recharge+0x386>
 804992a:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804992d:	83 c0 1c             	add    eax,0x1c
 8049930:	8b 00                	mov    eax,DWORD PTR [eax]
 8049932:	89 04 24             	mov    DWORD PTR [esp],eax
 8049935:	e8 ea f6 ff ff       	call   8049024 <atoi@plt>
 804993a:	89 c3                	mov    ebx,eax
 804993c:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804993f:	83 c0 18             	add    eax,0x18
 8049942:	8b 00                	mov    eax,DWORD PTR [eax]
 8049944:	89 04 24             	mov    DWORD PTR [esp],eax
 8049947:	e8 d8 f6 ff ff       	call   8049024 <atoi@plt>
 804994c:	89 c6                	mov    esi,eax
 804994e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8049951:	8b 38                	mov    edi,DWORD PTR [eax]
 8049953:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8049956:	83 c0 10             	add    eax,0x10
 8049959:	8b 00                	mov    eax,DWORD PTR [eax]
 804995b:	89 04 24             	mov    DWORD PTR [esp],eax
 804995e:	e8 c1 f6 ff ff       	call   8049024 <atoi@plt>
 8049963:	89 85 28 fd ff ff    	mov    DWORD PTR [ebp-0x2d8],eax
 8049969:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804996c:	83 c0 0c             	add    eax,0xc
 804996f:	8b 00                	mov    eax,DWORD PTR [eax]
 8049971:	89 85 2c fd ff ff    	mov    DWORD PTR [ebp-0x2d4],eax
 8049977:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804997a:	83 c0 04             	add    eax,0x4
 804997d:	8b 00                	mov    eax,DWORD PTR [eax]
 804997f:	89 04 24             	mov    DWORD PTR [esp],eax
 8049982:	e8 9d f6 ff ff       	call   8049024 <atoi@plt>
 8049987:	89 c2                	mov    edx,eax
 8049989:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804998c:	83 c0 14             	add    eax,0x14
 804998f:	8b 08                	mov    ecx,DWORD PTR [eax]
 8049991:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8049994:	83 c0 08             	add    eax,0x8
 8049997:	8b 00                	mov    eax,DWORD PTR [eax]
 8049999:	89 85 30 fd ff ff    	mov    DWORD PTR [ebp-0x2d0],eax
 804999f:	c7 44 24 48 00 00 00 	mov    DWORD PTR [esp+0x48],0x0
 80499a6:	00 
 80499a7:	8b 45 2c             	mov    eax,DWORD PTR [ebp+0x2c]
 80499aa:	89 44 24 44          	mov    DWORD PTR [esp+0x44],eax
 80499ae:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 80499b5:	00 
 80499b6:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 80499bd:	00 
 80499be:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 80499c5:	00 
 80499c6:	c7 44 24 34 00 00 00 	mov    DWORD PTR [esp+0x34],0x0
 80499cd:	00 
 80499ce:	89 5c 24 30          	mov    DWORD PTR [esp+0x30],ebx
 80499d2:	8b 45 24             	mov    eax,DWORD PTR [ebp+0x24]
 80499d5:	89 44 24 2c          	mov    DWORD PTR [esp+0x2c],eax
 80499d9:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 80499dc:	89 44 24 28          	mov    DWORD PTR [esp+0x28],eax
 80499e0:	89 74 24 24          	mov    DWORD PTR [esp+0x24],esi
 80499e4:	89 7c 24 20          	mov    DWORD PTR [esp+0x20],edi
 80499e8:	c7 44 24 1c 02 00 00 	mov    DWORD PTR [esp+0x1c],0x2
 80499ef:	00 
 80499f0:	8b 85 28 fd ff ff    	mov    eax,DWORD PTR [ebp-0x2d8]
 80499f6:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80499fa:	8b 85 2c fd ff ff    	mov    eax,DWORD PTR [ebp-0x2d4]
 8049a00:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8049a04:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8049a08:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049a0b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049a0f:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8049a13:	8b 85 30 fd ff ff    	mov    eax,DWORD PTR [ebp-0x2d0]
 8049a19:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049a1d:	8d 85 3c fd ff ff    	lea    eax,[ebp-0x2c4]
 8049a23:	89 04 24             	mov    DWORD PTR [esp],eax
 8049a26:	e8 9b 3a 00 00       	call   804d4c6 <auto_ussd_calloc>
 8049a2b:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049a2e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049a31:	e8 9f c4 00 00       	call   8055ed5 <db_free_result>
 8049a36:	e9 02 03 00 00       	jmp    8049d3d <do_recharge+0x698>
 8049a3b:	83 7d 08 01          	cmp    DWORD PTR [ebp+0x8],0x1
 8049a3f:	0f 85 f8 02 00 00    	jne    8049d3d <do_recharge+0x698>
 8049a45:	83 7d 14 00          	cmp    DWORD PTR [ebp+0x14],0x0
 8049a49:	75 33                	jne    8049a7e <do_recharge+0x3d9>
 8049a4b:	c7 44 24 0c aa 77 05 	mov    DWORD PTR [esp+0xc],0x80577aa
 8049a52:	08 
 8049a53:	c7 44 24 08 a1 00 00 	mov    DWORD PTR [esp+0x8],0xa1
 8049a5a:	00 
 8049a5b:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 8049a62:	08 
 8049a63:	c7 04 24 97 77 05 08 	mov    DWORD PTR [esp],0x8057797
 8049a6a:	e8 e5 57 00 00       	call   804f254 <dlog>
 8049a6f:	c7 85 24 fd ff ff ff 	mov    DWORD PTR [ebp-0x2dc],0xffffffff
 8049a76:	ff ff ff 
 8049a79:	e9 c9 02 00 00       	jmp    8049d47 <do_recharge+0x6a2>
 8049a7e:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8049a81:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049a85:	c7 44 24 04 80 79 05 	mov    DWORD PTR [esp+0x4],0x8057980
 8049a8c:	08 
 8049a8d:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 8049a93:	89 04 24             	mov    DWORD PTR [esp],eax
 8049a96:	e8 d9 f2 ff ff       	call   8048d74 <sprintf@plt>
 8049a9b:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 8049aa1:	89 04 24             	mov    DWORD PTR [esp],eax
 8049aa4:	e8 05 c6 00 00       	call   80560ae <db_query_store_result>
 8049aa9:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8049aac:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049aaf:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ab2:	e8 ce c3 00 00       	call   8055e85 <db_num_rows>
 8049ab7:	85 c0                	test   eax,eax
 8049ab9:	7f 45                	jg     8049b00 <do_recharge+0x45b>
 8049abb:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049abe:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ac1:	e8 0f c4 00 00       	call   8055ed5 <db_free_result>
 8049ac6:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8049ac9:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8049acd:	c7 44 24 0c d4 79 05 	mov    DWORD PTR [esp+0xc],0x80579d4
 8049ad4:	08 
 8049ad5:	c7 44 24 08 a8 00 00 	mov    DWORD PTR [esp+0x8],0xa8
 8049adc:	00 
 8049add:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 8049ae4:	08 
 8049ae5:	c7 04 24 97 77 05 08 	mov    DWORD PTR [esp],0x8057797
 8049aec:	e8 63 57 00 00       	call   804f254 <dlog>
 8049af1:	c7 85 24 fd ff ff ff 	mov    DWORD PTR [ebp-0x2dc],0xffffffff
 8049af8:	ff ff ff 
 8049afb:	e9 47 02 00 00       	jmp    8049d47 <do_recharge+0x6a2>
 8049b00:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049b03:	89 04 24             	mov    DWORD PTR [esp],eax
 8049b06:	e8 a2 c3 00 00       	call   8055ead <db_fetch_row>
 8049b0b:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8049b0e:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 8049b12:	0f 84 1a 02 00 00    	je     8049d32 <do_recharge+0x68d>
 8049b18:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049b1b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049b1f:	c7 44 24 04 00 7a 05 	mov    DWORD PTR [esp+0x4],0x8057a00
 8049b26:	08 
 8049b27:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 8049b2d:	89 04 24             	mov    DWORD PTR [esp],eax
 8049b30:	e8 3f f2 ff ff       	call   8048d74 <sprintf@plt>
 8049b35:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 8049b3b:	89 04 24             	mov    DWORD PTR [esp],eax
 8049b3e:	e8 6b c5 00 00       	call   80560ae <db_query_store_result>
 8049b43:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8049b46:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049b49:	89 04 24             	mov    DWORD PTR [esp],eax
 8049b4c:	e8 34 c3 00 00       	call   8055e85 <db_num_rows>
 8049b51:	85 c0                	test   eax,eax
 8049b53:	7f 50                	jg     8049ba5 <do_recharge+0x500>
 8049b55:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049b58:	89 04 24             	mov    DWORD PTR [esp],eax
 8049b5b:	e8 75 c3 00 00       	call   8055ed5 <db_free_result>
 8049b60:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8049b63:	89 04 24             	mov    DWORD PTR [esp],eax
 8049b66:	e8 6a c3 00 00       	call   8055ed5 <db_free_result>
 8049b6b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049b6e:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8049b72:	c7 44 24 0c 34 7a 05 	mov    DWORD PTR [esp+0xc],0x8057a34
 8049b79:	08 
 8049b7a:	c7 44 24 08 b3 00 00 	mov    DWORD PTR [esp+0x8],0xb3
 8049b81:	00 
 8049b82:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 8049b89:	08 
 8049b8a:	c7 04 24 97 77 05 08 	mov    DWORD PTR [esp],0x8057797
 8049b91:	e8 be 56 00 00       	call   804f254 <dlog>
 8049b96:	c7 85 24 fd ff ff ff 	mov    DWORD PTR [ebp-0x2dc],0xffffffff
 8049b9d:	ff ff ff 
 8049ba0:	e9 a2 01 00 00       	jmp    8049d47 <do_recharge+0x6a2>
 8049ba5:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8049ba8:	89 04 24             	mov    DWORD PTR [esp],eax
 8049bab:	e8 fd c2 00 00       	call   8055ead <db_fetch_row>
 8049bb0:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8049bb3:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 8049bb7:	0f 84 6a 01 00 00    	je     8049d27 <do_recharge+0x682>
 8049bbd:	a1 2c b3 05 08       	mov    eax,ds:0x805b32c
 8049bc2:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8049bc5:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8049bcc:	eb 31                	jmp    8049bff <do_recharge+0x55a>
 8049bce:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8049bd1:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 8049bd7:	83 f8 03             	cmp    eax,0x3
 8049bda:	75 17                	jne    8049bf3 <do_recharge+0x54e>
 8049bdc:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8049bdf:	8b 80 d4 02 00 00    	mov    eax,DWORD PTR [eax+0x2d4]
 8049be5:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8049be8:	75 09                	jne    8049bf3 <do_recharge+0x54e>
 8049bea:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 8049bf1:	eb 12                	jmp    8049c05 <do_recharge+0x560>
 8049bf3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8049bf6:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 8049bfc:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8049bff:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8049c03:	75 c9                	jne    8049bce <do_recharge+0x529>
 8049c05:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8049c09:	0f 85 18 01 00 00    	jne    8049d27 <do_recharge+0x682>
 8049c0f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8049c12:	8b 10                	mov    edx,DWORD PTR [eax]
 8049c14:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 8049c17:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8049c1b:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8049c1f:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 8049c22:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049c26:	c7 44 24 08 78 79 05 	mov    DWORD PTR [esp+0x8],0x8057978
 8049c2d:	08 
 8049c2e:	c7 44 24 04 a0 00 00 	mov    DWORD PTR [esp+0x4],0xa0
 8049c35:	00 
 8049c36:	8d 85 3c fd ff ff    	lea    eax,[ebp-0x2c4]
 8049c3c:	89 04 24             	mov    DWORD PTR [esp],eax
 8049c3f:	e8 30 f5 ff ff       	call   8049174 <snprintf@plt>
 8049c44:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8049c47:	83 c0 04             	add    eax,0x4
 8049c4a:	8b 00                	mov    eax,DWORD PTR [eax]
 8049c4c:	89 04 24             	mov    DWORD PTR [esp],eax
 8049c4f:	e8 d0 f3 ff ff       	call   8049024 <atoi@plt>
 8049c54:	89 c3                	mov    ebx,eax
 8049c56:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8049c59:	83 c0 0c             	add    eax,0xc
 8049c5c:	8b 00                	mov    eax,DWORD PTR [eax]
 8049c5e:	89 04 24             	mov    DWORD PTR [esp],eax
 8049c61:	e8 be f3 ff ff       	call   8049024 <atoi@plt>
 8049c66:	89 c2                	mov    edx,eax
 8049c68:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8049c6b:	83 c0 08             	add    eax,0x8
 8049c6e:	8b 08                	mov    ecx,DWORD PTR [eax]
 8049c70:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8049c73:	83 c0 10             	add    eax,0x10
 8049c76:	8b 30                	mov    esi,DWORD PTR [eax]
 8049c78:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8049c7b:	83 c0 04             	add    eax,0x4
 8049c7e:	8b 38                	mov    edi,DWORD PTR [eax]
 8049c80:	c7 44 24 48 00 00 00 	mov    DWORD PTR [esp+0x48],0x0
 8049c87:	00 
 8049c88:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 8049c8f:	00 
 8049c90:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 8049c97:	00 
 8049c98:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 8049c9f:	00 
 8049ca0:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 8049ca7:	00 
 8049ca8:	c7 44 24 34 00 00 00 	mov    DWORD PTR [esp+0x34],0x0
 8049caf:	00 
 8049cb0:	89 5c 24 30          	mov    DWORD PTR [esp+0x30],ebx
 8049cb4:	8b 45 24             	mov    eax,DWORD PTR [ebp+0x24]
 8049cb7:	89 44 24 2c          	mov    DWORD PTR [esp+0x2c],eax
 8049cbb:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8049cbe:	89 44 24 28          	mov    DWORD PTR [esp+0x28],eax
 8049cc2:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 8049cc9:	00 
 8049cca:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 8049cd1:	08 
 8049cd2:	c7 44 24 1c 03 00 00 	mov    DWORD PTR [esp+0x1c],0x3
 8049cd9:	00 
 8049cda:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 8049cde:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8049ce2:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049ce5:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8049ce9:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8049cec:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049cf0:	89 74 24 08          	mov    DWORD PTR [esp+0x8],esi
 8049cf4:	89 7c 24 04          	mov    DWORD PTR [esp+0x4],edi
 8049cf8:	8d 85 3c fd ff ff    	lea    eax,[ebp-0x2c4]
 8049cfe:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d01:	e8 c0 37 00 00       	call   804d4c6 <auto_ussd_calloc>
 8049d06:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8049d09:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8049d0d:	74 18                	je     8049d27 <do_recharge+0x682>
 8049d0f:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8049d12:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049d15:	89 82 d4 02 00 00    	mov    DWORD PTR [edx+0x2d4],eax
 8049d1b:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 8049d1e:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049d21:	89 82 dc 02 00 00    	mov    DWORD PTR [edx+0x2dc],eax
 8049d27:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8049d2a:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d2d:	e8 a3 c1 00 00       	call   8055ed5 <db_free_result>
 8049d32:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8049d35:	89 04 24             	mov    DWORD PTR [esp],eax
 8049d38:	e8 98 c1 00 00       	call   8055ed5 <db_free_result>
 8049d3d:	c7 85 24 fd ff ff 00 	mov    DWORD PTR [ebp-0x2dc],0x0
 8049d44:	00 00 00 
 8049d47:	8b 85 24 fd ff ff    	mov    eax,DWORD PTR [ebp-0x2dc]
 8049d4d:	81 c4 1c 03 00 00    	add    esp,0x31c
 8049d53:	5b                   	pop    ebx
 8049d54:	5e                   	pop    esi
 8049d55:	5f                   	pop    edi
 8049d56:	5d                   	pop    ebp
 8049d57:	c3                   	ret

08049d58 <add_sms0>:
 8049d58:	55                   	push   ebp
 8049d59:	89 e5                	mov    ebp,esp
 8049d5b:	81 ec 28 02 00 00    	sub    esp,0x228
 8049d61:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8049d65:	0f 84 8a 00 00 00    	je     8049df5 <add_sms0+0x9d>
 8049d6b:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 8049d6f:	0f 84 80 00 00 00    	je     8049df5 <add_sms0+0x9d>
 8049d75:	83 7d 10 00          	cmp    DWORD PTR [ebp+0x10],0x0
 8049d79:	74 7a                	je     8049df5 <add_sms0+0x9d>
 8049d7b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049d7e:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049d81:	84 c0                	test   al,al
 8049d83:	74 70                	je     8049df5 <add_sms0+0x9d>
 8049d85:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049d88:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049d8b:	84 c0                	test   al,al
 8049d8d:	75 02                	jne    8049d91 <add_sms0+0x39>
 8049d8f:	eb 64                	jmp    8049df5 <add_sms0+0x9d>
 8049d91:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049d98:	e8 f7 f2 ff ff       	call   8049094 <time@plt>
 8049d9d:	89 c2                	mov    edx,eax
 8049d9f:	03 55 18             	add    edx,DWORD PTR [ebp+0x18]
 8049da2:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 8049da5:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 8049da9:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8049dac:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 8049db0:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049db3:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8049db7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049dba:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8049dbe:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8049dc2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049dc5:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049dc9:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8049dd0:	00 
 8049dd1:	c7 44 24 04 54 7a 05 	mov    DWORD PTR [esp+0x4],0x8057a54
 8049dd8:	08 
 8049dd9:	8d 85 00 fe ff ff    	lea    eax,[ebp-0x200]
 8049ddf:	89 04 24             	mov    DWORD PTR [esp],eax
 8049de2:	e8 8d ef ff ff       	call   8048d74 <sprintf@plt>
 8049de7:	8d 85 00 fe ff ff    	lea    eax,[ebp-0x200]
 8049ded:	89 04 24             	mov    DWORD PTR [esp],eax
 8049df0:	e8 06 c1 00 00       	call   8055efb <db_query>
 8049df5:	c9                   	leave
 8049df6:	c3                   	ret

08049df7 <add_sms>:
 8049df7:	55                   	push   ebp
 8049df8:	89 e5                	mov    ebp,esp
 8049dfa:	83 ec 18             	sub    esp,0x18
 8049dfd:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
 8049e04:	00 
 8049e05:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 8049e08:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8049e0c:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8049e0f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049e13:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049e16:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049e1a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049e1d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8049e21:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049e24:	89 04 24             	mov    DWORD PTR [esp],eax
 8049e27:	e8 2c ff ff ff       	call   8049d58 <add_sms0>
 8049e2c:	c9                   	leave
 8049e2d:	c3                   	ret

08049e2e <add_recharge_sms>:
 8049e2e:	55                   	push   ebp
 8049e2f:	89 e5                	mov    ebp,esp
 8049e31:	81 ec 38 02 00 00    	sub    esp,0x238
 8049e37:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8049e3b:	0f 84 d7 00 00 00    	je     8049f18 <add_recharge_sms+0xea>
 8049e41:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 8049e45:	0f 84 cd 00 00 00    	je     8049f18 <add_recharge_sms+0xea>
 8049e4b:	83 7d 10 00          	cmp    DWORD PTR [ebp+0x10],0x0
 8049e4f:	0f 84 c3 00 00 00    	je     8049f18 <add_recharge_sms+0xea>
 8049e55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049e58:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049e5b:	84 c0                	test   al,al
 8049e5d:	0f 84 b5 00 00 00    	je     8049f18 <add_recharge_sms+0xea>
 8049e63:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049e66:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8049e69:	84 c0                	test   al,al
 8049e6b:	75 05                	jne    8049e72 <add_recharge_sms+0x44>
 8049e6d:	e9 a6 00 00 00       	jmp    8049f18 <add_recharge_sms+0xea>
 8049e72:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049e79:	e8 16 f2 ff ff       	call   8049094 <time@plt>
 8049e7e:	89 c2                	mov    edx,eax
 8049e80:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 8049e83:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 8049e87:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 8049e8a:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 8049e8e:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8049e91:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 8049e95:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049e98:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8049e9c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8049e9f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8049ea3:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8049ea7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049eaa:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8049eae:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8049eb5:	00 
 8049eb6:	c7 44 24 04 c0 7a 05 	mov    DWORD PTR [esp+0x4],0x8057ac0
 8049ebd:	08 
 8049ebe:	8d 85 fc fd ff ff    	lea    eax,[ebp-0x204]
 8049ec4:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ec7:	e8 a8 ee ff ff       	call   8048d74 <sprintf@plt>
 8049ecc:	8d 85 fc fd ff ff    	lea    eax,[ebp-0x204]
 8049ed2:	89 04 24             	mov    DWORD PTR [esp],eax
 8049ed5:	e8 21 c0 00 00       	call   8055efb <db_query>
 8049eda:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8049ee1:	00 
 8049ee2:	c7 04 24 78 00 00 00 	mov    DWORD PTR [esp],0x78
 8049ee9:	e8 36 ef ff ff       	call   8048e24 <calloc@plt>
 8049eee:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049ef1:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8049ef4:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 8049ef7:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8049efa:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8049efd:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049f00:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8049f03:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8049f06:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8049f09:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 8049f0c:	8b 15 34 b3 05 08    	mov    edx,DWORD PTR ds:0x805b334
 8049f12:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049f15:	89 50 74             	mov    DWORD PTR [eax+0x74],edx
 8049f18:	c9                   	leave
 8049f19:	c3                   	ret

08049f1a <recharge_sms_start>:
 8049f1a:	55                   	push   ebp
 8049f1b:	89 e5                	mov    ebp,esp
 8049f1d:	83 ec 18             	sub    esp,0x18
 8049f20:	a1 34 b3 05 08       	mov    eax,ds:0x805b334
 8049f25:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049f28:	eb 27                	jmp    8049f51 <recharge_sms_start+0x37>
 8049f2a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049f2d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8049f30:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8049f33:	75 13                	jne    8049f48 <recharge_sms_start+0x2e>
 8049f35:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049f3c:	e8 53 f1 ff ff       	call   8049094 <time@plt>
 8049f41:	89 c2                	mov    edx,eax
 8049f43:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049f46:	89 10                	mov    DWORD PTR [eax],edx
 8049f48:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049f4b:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 8049f4e:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049f51:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8049f55:	75 d3                	jne    8049f2a <recharge_sms_start+0x10>
 8049f57:	c9                   	leave
 8049f58:	c3                   	ret

08049f59 <get_bal>:
 8049f59:	55                   	push   ebp
 8049f5a:	89 e5                	mov    ebp,esp
 8049f5c:	83 ec 28             	sub    esp,0x28
 8049f5f:	b8 00 00 00 00       	mov    eax,0x0
 8049f64:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8049f67:	8d 45 fc             	lea    eax,[ebp-0x4]
 8049f6a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8049f6e:	c7 44 24 04 34 7b 05 	mov    DWORD PTR [esp+0x4],0x8057b34
 8049f75:	08 
 8049f76:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049f79:	89 04 24             	mov    DWORD PTR [esp],eax
 8049f7c:	e8 a3 f1 ff ff       	call   8049124 <sscanf@plt>
 8049f81:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8049f84:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8049f87:	d9 45 ec             	fld    DWORD PTR [ebp-0x14]
 8049f8a:	c9                   	leave
 8049f8b:	c3                   	ret

08049f8c <check_bal_and_recharge>:
 8049f8c:	55                   	push   ebp
 8049f8d:	89 e5                	mov    ebp,esp
 8049f8f:	57                   	push   edi
 8049f90:	56                   	push   esi
 8049f91:	53                   	push   ebx
 8049f92:	81 ec ec 03 00 00    	sub    esp,0x3ec
 8049f98:	b8 00 00 00 00       	mov    eax,0x0
 8049f9d:	89 85 d8 fd ff ff    	mov    DWORD PTR [ebp-0x228],eax
 8049fa3:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 8049fa8:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8049fab:	eb 17                	jmp    8049fc4 <check_bal_and_recharge+0x38>
 8049fad:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8049fb0:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8049fb3:	3b 45 14             	cmp    eax,DWORD PTR [ebp+0x14]
 8049fb6:	74 12                	je     8049fca <check_bal_and_recharge+0x3e>
 8049fb8:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8049fbb:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 8049fc1:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8049fc4:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 8049fc8:	75 e3                	jne    8049fad <check_bal_and_recharge+0x21>
 8049fca:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8049fcd:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8049fd1:	c7 44 24 0c 4e 7b 05 	mov    DWORD PTR [esp+0xc],0x8057b4e
 8049fd8:	08 
 8049fd9:	c7 44 24 08 17 01 00 	mov    DWORD PTR [esp+0x8],0x117
 8049fe0:	00 
 8049fe1:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 8049fe8:	08 
 8049fe9:	c7 04 24 37 7b 05 08 	mov    DWORD PTR [esp],0x8057b37
 8049ff0:	e8 5f 52 00 00       	call   804f254 <dlog>
 8049ff5:	83 7d 20 00          	cmp    DWORD PTR [ebp+0x20],0x0
 8049ff9:	74 16                	je     804a011 <check_bal_and_recharge+0x85>
 8049ffb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8049ffe:	8b 80 78 05 00 00    	mov    eax,DWORD PTR [eax+0x578]
 804a004:	50                   	push   eax
 804a005:	db 04 24             	fild   DWORD PTR [esp]
 804a008:	8d 64 24 04          	lea    esp,[esp+0x4]
 804a00c:	d9 5d e0             	fstp   DWORD PTR [ebp-0x20]
 804a00f:	eb 0c                	jmp    804a01d <check_bal_and_recharge+0x91>
 804a011:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a014:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [eax+0x14c]
 804a01a:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804a01d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a020:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a023:	3c 2f                	cmp    al,0x2f
 804a025:	7e 4f                	jle    804a076 <check_bal_and_recharge+0xea>
 804a027:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a02a:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a02d:	3c 39                	cmp    al,0x39
 804a02f:	7f 45                	jg     804a076 <check_bal_and_recharge+0xea>
 804a031:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a034:	89 85 7c fc ff ff    	mov    DWORD PTR [ebp-0x384],eax
 804a03a:	c7 85 78 fc ff ff 56 	mov    DWORD PTR [ebp-0x388],0x8057b56
 804a041:	7b 05 08 
 804a044:	c7 85 74 fc ff ff 02 	mov    DWORD PTR [ebp-0x38c],0x2
 804a04b:	00 00 00 
 804a04e:	fc                   	cld
 804a04f:	8b b5 7c fc ff ff    	mov    esi,DWORD PTR [ebp-0x384]
 804a055:	8b bd 78 fc ff ff    	mov    edi,DWORD PTR [ebp-0x388]
 804a05b:	8b 8d 74 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x38c]
 804a061:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804a063:	0f 97 c2             	seta   dl
 804a066:	0f 92 c0             	setb   al
 804a069:	89 d1                	mov    ecx,edx
 804a06b:	28 c1                	sub    cl,al
 804a06d:	89 c8                	mov    eax,ecx
 804a06f:	0f be c0             	movsx  eax,al
 804a072:	85 c0                	test   eax,eax
 804a074:	74 5c                	je     804a0d2 <check_bal_and_recharge+0x146>
 804a076:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a079:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a07d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a080:	89 04 24             	mov    DWORD PTR [esp],eax
 804a083:	e8 fc ef ff ff       	call   8049084 <strstr@plt>
 804a088:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804a08b:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804a08f:	75 41                	jne    804a0d2 <check_bal_and_recharge+0x146>
 804a091:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a094:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a097:	3c 25                	cmp    al,0x25
 804a099:	0f 85 69 06 00 00    	jne    804a708 <check_bal_and_recharge+0x77c>
 804a09f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a0a2:	83 c0 01             	add    eax,0x1
 804a0a5:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a0a8:	84 c0                	test   al,al
 804a0aa:	0f 84 58 06 00 00    	je     804a708 <check_bal_and_recharge+0x77c>
 804a0b0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a0b3:	83 c0 01             	add    eax,0x1
 804a0b6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a0ba:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a0bd:	89 04 24             	mov    DWORD PTR [esp],eax
 804a0c0:	e8 bf ef ff ff       	call   8049084 <strstr@plt>
 804a0c5:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804a0c8:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804a0cc:	0f 84 36 06 00 00    	je     804a708 <check_bal_and_recharge+0x77c>
 804a0d2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a0d5:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804a0d9:	c7 44 24 0c 58 7b 05 	mov    DWORD PTR [esp+0xc],0x8057b58
 804a0e0:	08 
 804a0e1:	c7 44 24 08 1b 01 00 	mov    DWORD PTR [esp+0x8],0x11b
 804a0e8:	00 
 804a0e9:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804a0f0:	08 
 804a0f1:	c7 04 24 37 7b 05 08 	mov    DWORD PTR [esp],0x8057b37
 804a0f8:	e8 57 51 00 00       	call   804f254 <dlog>
 804a0fd:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a100:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a103:	3c 2f                	cmp    al,0x2f
 804a105:	7e 71                	jle    804a178 <check_bal_and_recharge+0x1ec>
 804a107:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a10a:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a10d:	3c 39                	cmp    al,0x39
 804a10f:	7f 67                	jg     804a178 <check_bal_and_recharge+0x1ec>
 804a111:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a114:	89 85 70 fc ff ff    	mov    DWORD PTR [ebp-0x390],eax
 804a11a:	c7 85 6c fc ff ff 56 	mov    DWORD PTR [ebp-0x394],0x8057b56
 804a121:	7b 05 08 
 804a124:	c7 85 68 fc ff ff 02 	mov    DWORD PTR [ebp-0x398],0x2
 804a12b:	00 00 00 
 804a12e:	fc                   	cld
 804a12f:	8b b5 70 fc ff ff    	mov    esi,DWORD PTR [ebp-0x390]
 804a135:	8b bd 6c fc ff ff    	mov    edi,DWORD PTR [ebp-0x394]
 804a13b:	8b 8d 68 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x398]
 804a141:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804a143:	0f 97 c2             	seta   dl
 804a146:	0f 92 c0             	setb   al
 804a149:	89 d1                	mov    ecx,edx
 804a14b:	28 c1                	sub    cl,al
 804a14d:	89 c8                	mov    eax,ecx
 804a14f:	0f be c0             	movsx  eax,al
 804a152:	85 c0                	test   eax,eax
 804a154:	75 22                	jne    804a178 <check_bal_and_recharge+0x1ec>
 804a156:	8d 85 d8 fd ff ff    	lea    eax,[ebp-0x228]
 804a15c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a160:	c7 44 24 04 34 7b 05 	mov    DWORD PTR [esp+0x4],0x8057b34
 804a167:	08 
 804a168:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a16b:	89 04 24             	mov    DWORD PTR [esp],eax
 804a16e:	e8 b1 ef ff ff       	call   8049124 <sscanf@plt>
 804a173:	e9 d1 00 00 00       	jmp    804a249 <check_bal_and_recharge+0x2bd>
 804a178:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a17b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a17f:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a182:	89 04 24             	mov    DWORD PTR [esp],eax
 804a185:	e8 fa ee ff ff       	call   8049084 <strstr@plt>
 804a18a:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804a18d:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804a191:	74 49                	je     804a1dc <check_bal_and_recharge+0x250>
 804a193:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a196:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804a19b:	89 85 64 fc ff ff    	mov    DWORD PTR [ebp-0x39c],eax
 804a1a1:	b8 00 00 00 00       	mov    eax,0x0
 804a1a6:	fc                   	cld
 804a1a7:	8b bd 64 fc ff ff    	mov    edi,DWORD PTR [ebp-0x39c]
 804a1ad:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804a1af:	89 c8                	mov    eax,ecx
 804a1b1:	f7 d0                	not    eax
 804a1b3:	83 e8 01             	sub    eax,0x1
 804a1b6:	01 45 dc             	add    DWORD PTR [ebp-0x24],eax
 804a1b9:	eb 04                	jmp    804a1bf <check_bal_and_recharge+0x233>
 804a1bb:	83 45 dc 01          	add    DWORD PTR [ebp-0x24],0x1
 804a1bf:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a1c2:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a1c5:	3c 20                	cmp    al,0x20
 804a1c7:	74 f2                	je     804a1bb <check_bal_and_recharge+0x22f>
 804a1c9:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a1cc:	89 04 24             	mov    DWORD PTR [esp],eax
 804a1cf:	e8 85 fd ff ff       	call   8049f59 <get_bal>
 804a1d4:	d9 9d d8 fd ff ff    	fstp   DWORD PTR [ebp-0x228]
 804a1da:	eb 6d                	jmp    804a249 <check_bal_and_recharge+0x2bd>
 804a1dc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a1df:	83 c0 01             	add    eax,0x1
 804a1e2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a1e6:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a1e9:	89 04 24             	mov    DWORD PTR [esp],eax
 804a1ec:	e8 93 ee ff ff       	call   8049084 <strstr@plt>
 804a1f1:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804a1f4:	83 6d dc 01          	sub    DWORD PTR [ebp-0x24],0x1
 804a1f8:	eb 04                	jmp    804a1fe <check_bal_and_recharge+0x272>
 804a1fa:	83 6d dc 01          	sub    DWORD PTR [ebp-0x24],0x1
 804a1fe:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a201:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a204:	3c 20                	cmp    al,0x20
 804a206:	74 f2                	je     804a1fa <check_bal_and_recharge+0x26e>
 804a208:	eb 04                	jmp    804a20e <check_bal_and_recharge+0x282>
 804a20a:	83 6d dc 01          	sub    DWORD PTR [ebp-0x24],0x1
 804a20e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a211:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a214:	3c 2f                	cmp    al,0x2f
 804a216:	7e 0a                	jle    804a222 <check_bal_and_recharge+0x296>
 804a218:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a21b:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a21e:	3c 39                	cmp    al,0x39
 804a220:	7e e8                	jle    804a20a <check_bal_and_recharge+0x27e>
 804a222:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a225:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a228:	3c 2e                	cmp    al,0x2e
 804a22a:	74 de                	je     804a20a <check_bal_and_recharge+0x27e>
 804a22c:	83 45 dc 01          	add    DWORD PTR [ebp-0x24],0x1
 804a230:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a233:	3b 45 10             	cmp    eax,DWORD PTR [ebp+0x10]
 804a236:	76 11                	jbe    804a249 <check_bal_and_recharge+0x2bd>
 804a238:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804a23b:	89 04 24             	mov    DWORD PTR [esp],eax
 804a23e:	e8 16 fd ff ff       	call   8049f59 <get_bal>
 804a243:	d9 9d d8 fd ff ff    	fstp   DWORD PTR [ebp-0x228]
 804a249:	d9 85 d8 fd ff ff    	fld    DWORD PTR [ebp-0x228]
 804a24f:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804a252:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804a256:	dd 5c 24 08          	fstp   QWORD PTR [esp+0x8]
 804a25a:	c7 44 24 04 64 7b 05 	mov    DWORD PTR [esp+0x4],0x8057b64
 804a261:	08 
 804a262:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 804a268:	89 04 24             	mov    DWORD PTR [esp],eax
 804a26b:	e8 04 eb ff ff       	call   8048d74 <sprintf@plt>
 804a270:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 804a276:	89 04 24             	mov    DWORD PTR [esp],eax
 804a279:	e8 7d bc 00 00       	call   8055efb <db_query>
 804a27e:	d9 45 e0             	fld    DWORD PTR [ebp-0x20]
 804a281:	d9 85 d8 fd ff ff    	fld    DWORD PTR [ebp-0x228]
 804a287:	d9 c9                	fxch   st(1)
 804a289:	dd 5c 24 18          	fstp   QWORD PTR [esp+0x18]
 804a28d:	dd 5c 24 10          	fstp   QWORD PTR [esp+0x10]
 804a291:	c7 44 24 0c 9c 7b 05 	mov    DWORD PTR [esp+0xc],0x8057b9c
 804a298:	08 
 804a299:	c7 44 24 08 2c 01 00 	mov    DWORD PTR [esp+0x8],0x12c
 804a2a0:	00 
 804a2a1:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804a2a8:	08 
 804a2a9:	c7 04 24 37 7b 05 08 	mov    DWORD PTR [esp],0x8057b37
 804a2b0:	e8 9f 4f 00 00       	call   804f254 <dlog>
 804a2b5:	d9 85 d8 fd ff ff    	fld    DWORD PTR [ebp-0x228]
 804a2bb:	d9 45 e0             	fld    DWORD PTR [ebp-0x20]
 804a2be:	da e9                	fucompp
 804a2c0:	df e0                	fnstsw ax
 804a2c2:	9e                   	sahf
 804a2c3:	73 05                	jae    804a2ca <check_bal_and_recharge+0x33e>
 804a2c5:	e9 fd 02 00 00       	jmp    804a5c7 <check_bal_and_recharge+0x63b>
 804a2ca:	8d 95 58 fd ff ff    	lea    edx,[ebp-0x2a8]
 804a2d0:	b8 80 00 00 00       	mov    eax,0x80
 804a2d5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a2d9:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a2e0:	00 
 804a2e1:	89 14 24             	mov    DWORD PTR [esp],edx
 804a2e4:	e8 ab eb ff ff       	call   8048e94 <memset@plt>
 804a2e9:	8d 85 58 fd ff ff    	lea    eax,[ebp-0x2a8]
 804a2ef:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804a2f2:	d9 45 e0             	fld    DWORD PTR [ebp-0x20]
 804a2f5:	dd 9d 80 fc ff ff    	fstp   QWORD PTR [ebp-0x380]
 804a2fb:	d9 85 d8 fd ff ff    	fld    DWORD PTR [ebp-0x228]
 804a301:	dd 9d 88 fc ff ff    	fstp   QWORD PTR [ebp-0x378]
 804a307:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804a30b:	74 10                	je     804a31d <check_bal_and_recharge+0x391>
 804a30d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a310:	05 e0 00 00 00       	add    eax,0xe0
 804a315:	89 85 90 fc ff ff    	mov    DWORD PTR [ebp-0x370],eax
 804a31b:	eb 0a                	jmp    804a327 <check_bal_and_recharge+0x39b>
 804a31d:	c7 85 90 fc ff ff 53 	mov    DWORD PTR [ebp-0x370],0x8057a53
 804a324:	7a 05 08 
 804a327:	dd 85 80 fc ff ff    	fld    QWORD PTR [ebp-0x380]
 804a32d:	dd 5c 24 18          	fstp   QWORD PTR [esp+0x18]
 804a331:	dd 85 88 fc ff ff    	fld    QWORD PTR [ebp-0x378]
 804a337:	dd 5c 24 10          	fstp   QWORD PTR [esp+0x10]
 804a33b:	8b 85 90 fc ff ff    	mov    eax,DWORD PTR [ebp-0x370]
 804a341:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a345:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804a348:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a34c:	c7 44 24 04 c0 7b 05 	mov    DWORD PTR [esp+0x4],0x8057bc0
 804a353:	08 
 804a354:	8d 85 b8 fc ff ff    	lea    eax,[ebp-0x348]
 804a35a:	89 04 24             	mov    DWORD PTR [esp],eax
 804a35d:	e8 12 ea ff ff       	call   8048d74 <sprintf@plt>
 804a362:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a365:	05 9c 02 00 00       	add    eax,0x29c
 804a36a:	c7 44 24 08 80 00 00 	mov    DWORD PTR [esp+0x8],0x80
 804a371:	00 
 804a372:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a376:	8d 85 58 fd ff ff    	lea    eax,[ebp-0x2a8]
 804a37c:	89 04 24             	mov    DWORD PTR [esp],eax
 804a37f:	e8 d0 ea ff ff       	call   8048e54 <strncpy@plt>
 804a384:	eb 6c                	jmp    804a3f2 <check_bal_and_recharge+0x466>
 804a386:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804a389:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804a38c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804a38f:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 804a392:	74 55                	je     804a3e9 <check_bal_and_recharge+0x45d>
 804a394:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a397:	8b 80 fc 05 00 00    	mov    eax,DWORD PTR [eax+0x5fc]
 804a39d:	85 c0                	test   eax,eax
 804a39f:	74 11                	je     804a3b2 <check_bal_and_recharge+0x426>
 804a3a1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a3a4:	8b 80 fc 05 00 00    	mov    eax,DWORD PTR [eax+0x5fc]
 804a3aa:	89 85 94 fc ff ff    	mov    DWORD PTR [ebp-0x36c],eax
 804a3b0:	eb 09                	jmp    804a3bb <check_bal_and_recharge+0x42f>
 804a3b2:	8b 4d 14             	mov    ecx,DWORD PTR [ebp+0x14]
 804a3b5:	89 8d 94 fc ff ff    	mov    DWORD PTR [ebp-0x36c],ecx
 804a3bb:	c7 44 24 10 00 00 00 	mov    DWORD PTR [esp+0x10],0x0
 804a3c2:	00 
 804a3c3:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 804a3c6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a3ca:	8b b5 94 fc ff ff    	mov    esi,DWORD PTR [ebp-0x36c]
 804a3d0:	89 74 24 08          	mov    DWORD PTR [esp+0x8],esi
 804a3d4:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804a3d7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a3db:	8d 85 b8 fc ff ff    	lea    eax,[ebp-0x348]
 804a3e1:	89 04 24             	mov    DWORD PTR [esp],eax
 804a3e4:	e8 0e fa ff ff       	call   8049df7 <add_sms>
 804a3e9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804a3ec:	83 c0 01             	add    eax,0x1
 804a3ef:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804a3f2:	c7 44 24 04 2c 00 00 	mov    DWORD PTR [esp+0x4],0x2c
 804a3f9:	00 
 804a3fa:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804a3fd:	89 04 24             	mov    DWORD PTR [esp],eax
 804a400:	e8 ff e9 ff ff       	call   8048e04 <strchr@plt>
 804a405:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804a408:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804a40c:	0f 85 74 ff ff ff    	jne    804a386 <check_bal_and_recharge+0x3fa>
 804a412:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804a415:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a418:	84 c0                	test   al,al
 804a41a:	74 55                	je     804a471 <check_bal_and_recharge+0x4e5>
 804a41c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a41f:	8b 80 fc 05 00 00    	mov    eax,DWORD PTR [eax+0x5fc]
 804a425:	85 c0                	test   eax,eax
 804a427:	74 11                	je     804a43a <check_bal_and_recharge+0x4ae>
 804a429:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a42c:	8b 80 fc 05 00 00    	mov    eax,DWORD PTR [eax+0x5fc]
 804a432:	89 85 98 fc ff ff    	mov    DWORD PTR [ebp-0x368],eax
 804a438:	eb 09                	jmp    804a443 <check_bal_and_recharge+0x4b7>
 804a43a:	8b 7d 14             	mov    edi,DWORD PTR [ebp+0x14]
 804a43d:	89 bd 98 fc ff ff    	mov    DWORD PTR [ebp-0x368],edi
 804a443:	c7 44 24 10 00 00 00 	mov    DWORD PTR [esp+0x10],0x0
 804a44a:	00 
 804a44b:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 804a44e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a452:	8b 85 98 fc ff ff    	mov    eax,DWORD PTR [ebp-0x368]
 804a458:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a45c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804a45f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a463:	8d 85 b8 fc ff ff    	lea    eax,[ebp-0x348]
 804a469:	89 04 24             	mov    DWORD PTR [esp],eax
 804a46c:	e8 86 f9 ff ff       	call   8049df7 <add_sms>
 804a471:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804a474:	81 c2 7c 05 00 00    	add    edx,0x57c
 804a47a:	8d 85 b8 fc ff ff    	lea    eax,[ebp-0x348]
 804a480:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a484:	c7 44 24 04 0a 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c0a
 804a48b:	08 
 804a48c:	89 14 24             	mov    DWORD PTR [esp],edx
 804a48f:	e8 a0 cb 00 00       	call   8057034 <send_mail>
 804a494:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a497:	8b 80 24 04 00 00    	mov    eax,DWORD PTR [eax+0x424]
 804a49d:	85 c0                	test   eax,eax
 804a49f:	74 32                	je     804a4d3 <check_bal_and_recharge+0x547>
 804a4a1:	c7 44 24 0c 0a 00 00 	mov    DWORD PTR [esp+0xc],0xa
 804a4a8:	00 
 804a4a9:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804a4b0:	00 
 804a4b1:	c7 44 24 04 16 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c16
 804a4b8:	08 
 804a4b9:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804a4bc:	89 04 24             	mov    DWORD PTR [esp],eax
 804a4bf:	e8 27 4b 00 00       	call   804efeb <background_cmd_calloc>
 804a4c4:	c7 85 9c fc ff ff 00 	mov    DWORD PTR [ebp-0x364],0x0
 804a4cb:	00 00 00 
 804a4ce:	e9 3f 02 00 00       	jmp    804a712 <check_bal_and_recharge+0x786>
 804a4d3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a4d6:	c7 80 e4 06 00 00 02 	mov    DWORD PTR [eax+0x6e4],0x2
 804a4dd:	00 00 00 
 804a4e0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a4e3:	8b 88 e8 06 00 00    	mov    ecx,DWORD PTR [eax+0x6e8]
 804a4e9:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804a4ec:	81 c3 00 06 00 00    	add    ebx,0x600
 804a4f2:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804a4f5:	81 c6 64 03 00 00    	add    esi,0x364
 804a4fb:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804a4fe:	81 c7 24 03 00 00    	add    edi,0x324
 804a504:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a507:	05 f1 01 00 00       	add    eax,0x1f1
 804a50c:	89 85 a0 fc ff ff    	mov    DWORD PTR [ebp-0x360],eax
 804a512:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a515:	05 50 01 00 00       	add    eax,0x150
 804a51a:	89 85 a4 fc ff ff    	mov    DWORD PTR [ebp-0x35c],eax
 804a520:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a523:	8b 90 20 03 00 00    	mov    edx,DWORD PTR [eax+0x320]
 804a529:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a52c:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [eax+0x31c]
 804a532:	89 85 a8 fc ff ff    	mov    DWORD PTR [ebp-0x358],eax
 804a538:	c7 44 24 28 00 00 00 	mov    DWORD PTR [esp+0x28],0x0
 804a53f:	00 
 804a540:	89 4c 24 24          	mov    DWORD PTR [esp+0x24],ecx
 804a544:	89 5c 24 20          	mov    DWORD PTR [esp+0x20],ebx
 804a548:	89 74 24 1c          	mov    DWORD PTR [esp+0x1c],esi
 804a54c:	89 7c 24 18          	mov    DWORD PTR [esp+0x18],edi
 804a550:	8b 8d a0 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x360]
 804a556:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 804a55a:	8b b5 a4 fc ff ff    	mov    esi,DWORD PTR [ebp-0x35c]
 804a560:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804a564:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 804a568:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 804a56b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a56f:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804a572:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a576:	8b bd a8 fc ff ff    	mov    edi,DWORD PTR [ebp-0x358]
 804a57c:	89 3c 24             	mov    DWORD PTR [esp],edi
 804a57f:	e8 21 f1 ff ff       	call   80496a5 <do_recharge>
 804a584:	85 c0                	test   eax,eax
 804a586:	75 30                	jne    804a5b8 <check_bal_and_recharge+0x62c>
 804a588:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a58b:	8b 80 30 04 00 00    	mov    eax,DWORD PTR [eax+0x430]
 804a591:	85 c0                	test   eax,eax
 804a593:	74 23                	je     804a5b8 <check_bal_and_recharge+0x62c>
 804a595:	c7 44 24 0c 0a 00 00 	mov    DWORD PTR [esp+0xc],0xa
 804a59c:	00 
 804a59d:	c7 44 24 08 22 7c 05 	mov    DWORD PTR [esp+0x8],0x8057c22
 804a5a4:	08 
 804a5a5:	c7 44 24 04 24 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c24
 804a5ac:	08 
 804a5ad:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804a5b0:	89 04 24             	mov    DWORD PTR [esp],eax
 804a5b3:	e8 33 4a 00 00       	call   804efeb <background_cmd_calloc>
 804a5b8:	c7 85 9c fc ff ff 00 	mov    DWORD PTR [ebp-0x364],0x0
 804a5bf:	00 00 00 
 804a5c2:	e9 4b 01 00 00       	jmp    804a712 <check_bal_and_recharge+0x786>
 804a5c7:	83 7d 20 00          	cmp    DWORD PTR [ebp+0x20],0x0
 804a5cb:	0f 84 fb 00 00 00    	je     804a6cc <check_bal_and_recharge+0x740>
 804a5d1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a5d4:	0f b6 80 34 04 00 00 	movzx  eax,BYTE PTR [eax+0x434]
 804a5db:	84 c0                	test   al,al
 804a5dd:	0f 84 e9 00 00 00    	je     804a6cc <check_bal_and_recharge+0x740>
 804a5e3:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804a5e7:	0f 84 df 00 00 00    	je     804a6cc <check_bal_and_recharge+0x740>
 804a5ed:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a5f0:	0f b6 40 5c          	movzx  eax,BYTE PTR [eax+0x5c]
 804a5f4:	84 c0                	test   al,al
 804a5f6:	0f 84 d0 00 00 00    	je     804a6cc <check_bal_and_recharge+0x740>
 804a5fc:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a5ff:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 804a605:	85 c0                	test   eax,eax
 804a607:	0f 84 bf 00 00 00    	je     804a6cc <check_bal_and_recharge+0x740>
 804a60d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a610:	8b 90 98 02 00 00    	mov    edx,DWORD PTR [eax+0x298]
 804a616:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a619:	8b 88 9c 00 00 00    	mov    ecx,DWORD PTR [eax+0x9c]
 804a61f:	8b 5d e4             	mov    ebx,DWORD PTR [ebp-0x1c]
 804a622:	83 c3 5c             	add    ebx,0x5c
 804a625:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a628:	8b b0 94 02 00 00    	mov    esi,DWORD PTR [eax+0x294]
 804a62e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a631:	8b 78 10             	mov    edi,DWORD PTR [eax+0x10]
 804a634:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a637:	05 34 04 00 00       	add    eax,0x434
 804a63c:	89 85 ac fc ff ff    	mov    DWORD PTR [ebp-0x354],eax
 804a642:	c7 44 24 48 00 00 00 	mov    DWORD PTR [esp+0x48],0x0
 804a649:	00 
 804a64a:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804a651:	00 
 804a652:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804a659:	00 
 804a65a:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804a661:	00 
 804a662:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804a669:	00 
 804a66a:	c7 44 24 34 00 00 00 	mov    DWORD PTR [esp+0x34],0x0
 804a671:	00 
 804a672:	89 54 24 30          	mov    DWORD PTR [esp+0x30],edx
 804a676:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804a67d:	08 
 804a67e:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804a685:	08 
 804a686:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804a68d:	00 
 804a68e:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804a695:	08 
 804a696:	c7 44 24 1c 04 00 00 	mov    DWORD PTR [esp+0x1c],0x4
 804a69d:	00 
 804a69e:	89 4c 24 18          	mov    DWORD PTR [esp+0x18],ecx
 804a6a2:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804a6a6:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804a6aa:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804a6ad:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a6b1:	89 7c 24 08          	mov    DWORD PTR [esp+0x8],edi
 804a6b5:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804a6b8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a6bc:	8b 8d ac fc ff ff    	mov    ecx,DWORD PTR [ebp-0x354]
 804a6c2:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804a6c5:	e8 fc 2d 00 00       	call   804d4c6 <auto_ussd_calloc>
 804a6ca:	eb 30                	jmp    804a6fc <check_bal_and_recharge+0x770>
 804a6cc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a6cf:	8b 80 30 04 00 00    	mov    eax,DWORD PTR [eax+0x430]
 804a6d5:	85 c0                	test   eax,eax
 804a6d7:	74 23                	je     804a6fc <check_bal_and_recharge+0x770>
 804a6d9:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804a6e0:	00 
 804a6e1:	c7 44 24 08 30 7c 05 	mov    DWORD PTR [esp+0x8],0x8057c30
 804a6e8:	08 
 804a6e9:	c7 44 24 04 24 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c24
 804a6f0:	08 
 804a6f1:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804a6f4:	89 04 24             	mov    DWORD PTR [esp],eax
 804a6f7:	e8 ef 48 00 00       	call   804efeb <background_cmd_calloc>
 804a6fc:	c7 85 9c fc ff ff 00 	mov    DWORD PTR [ebp-0x364],0x0
 804a703:	00 00 00 
 804a706:	eb 0a                	jmp    804a712 <check_bal_and_recharge+0x786>
 804a708:	c7 85 9c fc ff ff ff 	mov    DWORD PTR [ebp-0x364],0xffffffff
 804a70f:	ff ff ff 
 804a712:	8b 85 9c fc ff ff    	mov    eax,DWORD PTR [ebp-0x364]
 804a718:	81 c4 ec 03 00 00    	add    esp,0x3ec
 804a71e:	5b                   	pop    ebx
 804a71f:	5e                   	pop    esi
 804a720:	5f                   	pop    edi
 804a721:	5d                   	pop    ebp
 804a722:	c3                   	ret

0804a723 <check_return_msg>:
 804a723:	55                   	push   ebp
 804a724:	89 e5                	mov    ebp,esp
 804a726:	57                   	push   edi
 804a727:	56                   	push   esi
 804a728:	53                   	push   ebx
 804a729:	81 ec cc 03 00 00    	sub    esp,0x3cc
 804a72f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a732:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804a735:	a1 30 b3 05 08       	mov    eax,ds:0x805b330
 804a73a:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804a73d:	e9 cf 05 00 00       	jmp    804ad11 <check_return_msg+0x5ee>
 804a742:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a745:	8b 88 98 02 00 00    	mov    ecx,DWORD PTR [eax+0x298]
 804a74b:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a74e:	8b 10                	mov    edx,DWORD PTR [eax]
 804a750:	8b 5d d8             	mov    ebx,DWORD PTR [ebp-0x28]
 804a753:	83 c3 04             	add    ebx,0x4
 804a756:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 804a759:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 804a75d:	89 4c 24 20          	mov    DWORD PTR [esp+0x20],ecx
 804a761:	89 54 24 1c          	mov    DWORD PTR [esp+0x1c],edx
 804a765:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804a768:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804a76c:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804a770:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a773:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804a777:	c7 44 24 0c 44 7c 05 	mov    DWORD PTR [esp+0xc],0x8057c44
 804a77e:	08 
 804a77f:	c7 44 24 08 55 01 00 	mov    DWORD PTR [esp+0x8],0x155
 804a786:	00 
 804a787:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804a78e:	08 
 804a78f:	c7 04 24 32 7c 05 08 	mov    DWORD PTR [esp],0x8057c32
 804a796:	e8 b9 4a 00 00       	call   804f254 <dlog>
 804a79b:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a79e:	8b 00                	mov    eax,DWORD PTR [eax]
 804a7a0:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 804a7a3:	0f 85 5c 05 00 00    	jne    804ad05 <check_return_msg+0x5e2>
 804a7a9:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a7ac:	8b 80 94 02 00 00    	mov    eax,DWORD PTR [eax+0x294]
 804a7b2:	3b 45 14             	cmp    eax,DWORD PTR [ebp+0x14]
 804a7b5:	0f 85 4a 05 00 00    	jne    804ad05 <check_return_msg+0x5e2>
 804a7bb:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a7be:	8b 80 98 02 00 00    	mov    eax,DWORD PTR [eax+0x298]
 804a7c4:	85 c0                	test   eax,eax
 804a7c6:	74 12                	je     804a7da <check_return_msg+0xb7>
 804a7c8:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a7cb:	8b 80 98 02 00 00    	mov    eax,DWORD PTR [eax+0x298]
 804a7d1:	3b 45 1c             	cmp    eax,DWORD PTR [ebp+0x1c]
 804a7d4:	0f 85 2b 05 00 00    	jne    804ad05 <check_return_msg+0x5e2>
 804a7da:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a7dd:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804a7e0:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a7e3:	05 a5 00 00 00       	add    eax,0xa5
 804a7e8:	89 85 70 fc ff ff    	mov    DWORD PTR [ebp-0x390],eax
 804a7ee:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804a7f1:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a7f4:	3c 2f                	cmp    al,0x2f
 804a7f6:	7e 5e                	jle    804a856 <check_return_msg+0x133>
 804a7f8:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804a7fb:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804a7fe:	3c 39                	cmp    al,0x39
 804a800:	7f 54                	jg     804a856 <check_return_msg+0x133>
 804a802:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a805:	83 c0 04             	add    eax,0x4
 804a808:	89 85 6c fc ff ff    	mov    DWORD PTR [ebp-0x394],eax
 804a80e:	c7 85 68 fc ff ff 56 	mov    DWORD PTR [ebp-0x398],0x8057b56
 804a815:	7b 05 08 
 804a818:	c7 85 64 fc ff ff 02 	mov    DWORD PTR [ebp-0x39c],0x2
 804a81f:	00 00 00 
 804a822:	fc                   	cld
 804a823:	8b b5 6c fc ff ff    	mov    esi,DWORD PTR [ebp-0x394]
 804a829:	8b bd 68 fc ff ff    	mov    edi,DWORD PTR [ebp-0x398]
 804a82f:	8b 8d 64 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x39c]
 804a835:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804a837:	0f 97 c2             	seta   dl
 804a83a:	0f 92 c0             	setb   al
 804a83d:	89 d1                	mov    ecx,edx
 804a83f:	28 c1                	sub    cl,al
 804a841:	89 c8                	mov    eax,ecx
 804a843:	0f be c0             	movsx  eax,al
 804a846:	85 c0                	test   eax,eax
 804a848:	75 0c                	jne    804a856 <check_return_msg+0x133>
 804a84a:	c7 85 74 fc ff ff 01 	mov    DWORD PTR [ebp-0x38c],0x1
 804a851:	00 00 00 
 804a854:	eb 0a                	jmp    804a860 <check_return_msg+0x13d>
 804a856:	c7 85 74 fc ff ff 00 	mov    DWORD PTR [ebp-0x38c],0x0
 804a85d:	00 00 00 
 804a860:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a863:	83 c0 04             	add    eax,0x4
 804a866:	8b b5 70 fc ff ff    	mov    esi,DWORD PTR [ebp-0x390]
 804a86c:	89 74 24 1c          	mov    DWORD PTR [esp+0x1c],esi
 804a870:	8b bd 74 fc ff ff    	mov    edi,DWORD PTR [ebp-0x38c]
 804a876:	89 7c 24 18          	mov    DWORD PTR [esp+0x18],edi
 804a87a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804a87e:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804a881:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804a885:	c7 44 24 0c 78 7c 05 	mov    DWORD PTR [esp+0xc],0x8057c78
 804a88c:	08 
 804a88d:	c7 44 24 08 59 01 00 	mov    DWORD PTR [esp+0x8],0x159
 804a894:	00 
 804a895:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804a89c:	08 
 804a89d:	c7 04 24 32 7c 05 08 	mov    DWORD PTR [esp],0x8057c32
 804a8a4:	e8 ab 49 00 00       	call   804f254 <dlog>
 804a8a9:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a8ac:	0f b6 80 a5 00 00 00 	movzx  eax,BYTE PTR [eax+0xa5]
 804a8b3:	84 c0                	test   al,al
 804a8b5:	0f 84 8c 03 00 00    	je     804ac47 <check_return_msg+0x524>
 804a8bb:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a8be:	05 a5 00 00 00       	add    eax,0xa5
 804a8c3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a8c7:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804a8ca:	89 04 24             	mov    DWORD PTR [esp],eax
 804a8cd:	e8 b2 e7 ff ff       	call   8049084 <strstr@plt>
 804a8d2:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 804a8d5:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 804a8d9:	0f 84 68 03 00 00    	je     804ac47 <check_return_msg+0x524>
 804a8df:	8d 95 50 fd ff ff    	lea    edx,[ebp-0x2b0]
 804a8e5:	b8 80 00 00 00       	mov    eax,0x80
 804a8ea:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a8ee:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804a8f5:	00 
 804a8f6:	89 14 24             	mov    DWORD PTR [esp],edx
 804a8f9:	e8 96 e5 ff ff       	call   8048e94 <memset@plt>
 804a8fe:	8d 85 50 fd ff ff    	lea    eax,[ebp-0x2b0]
 804a904:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804a907:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 804a90c:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804a90f:	eb 17                	jmp    804a928 <check_return_msg+0x205>
 804a911:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a914:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804a917:	3b 45 10             	cmp    eax,DWORD PTR [ebp+0x10]
 804a91a:	74 12                	je     804a92e <check_return_msg+0x20b>
 804a91c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a91f:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 804a925:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804a928:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804a92c:	75 e3                	jne    804a911 <check_return_msg+0x1ee>
 804a92e:	c7 44 24 0c 84 7c 05 	mov    DWORD PTR [esp+0xc],0x8057c84
 804a935:	08 
 804a936:	c7 44 24 08 63 01 00 	mov    DWORD PTR [esp+0x8],0x163
 804a93d:	00 
 804a93e:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804a945:	08 
 804a946:	c7 04 24 32 7c 05 08 	mov    DWORD PTR [esp],0x8057c32
 804a94d:	e8 02 49 00 00       	call   804f254 <dlog>
 804a952:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804a955:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a959:	c7 44 24 04 94 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c94
 804a960:	08 
 804a961:	8d 85 d0 fd ff ff    	lea    eax,[ebp-0x230]
 804a967:	89 04 24             	mov    DWORD PTR [esp],eax
 804a96a:	e8 05 e4 ff ff       	call   8048d74 <sprintf@plt>
 804a96f:	8d 85 d0 fd ff ff    	lea    eax,[ebp-0x230]
 804a975:	89 04 24             	mov    DWORD PTR [esp],eax
 804a978:	e8 7e b5 00 00       	call   8055efb <db_query>
 804a97d:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a980:	d9 80 4c 01 00 00    	fld    DWORD PTR [eax+0x14c]
 804a986:	dd 9d 78 fc ff ff    	fstp   QWORD PTR [ebp-0x388]
 804a98c:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804a990:	74 10                	je     804a9a2 <check_return_msg+0x27f>
 804a992:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804a995:	05 e0 00 00 00       	add    eax,0xe0
 804a99a:	89 85 84 fc ff ff    	mov    DWORD PTR [ebp-0x37c],eax
 804a9a0:	eb 0a                	jmp    804a9ac <check_return_msg+0x289>
 804a9a2:	c7 85 84 fc ff ff 53 	mov    DWORD PTR [ebp-0x37c],0x8057a53
 804a9a9:	7a 05 08 
 804a9ac:	dd 85 78 fc ff ff    	fld    QWORD PTR [ebp-0x388]
 804a9b2:	dd 5c 24 14          	fstp   QWORD PTR [esp+0x14]
 804a9b6:	c7 44 24 10 00 00 00 	mov    DWORD PTR [esp+0x10],0x0
 804a9bd:	00 
 804a9be:	8b 85 84 fc ff ff    	mov    eax,DWORD PTR [ebp-0x37c]
 804a9c4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804a9c8:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804a9cb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804a9cf:	c7 44 24 04 c8 7c 05 	mov    DWORD PTR [esp+0x4],0x8057cc8
 804a9d6:	08 
 804a9d7:	8d 85 af fc ff ff    	lea    eax,[ebp-0x351]
 804a9dd:	89 04 24             	mov    DWORD PTR [esp],eax
 804a9e0:	e8 8f e3 ff ff       	call   8048d74 <sprintf@plt>
 804a9e5:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804a9e8:	05 9c 02 00 00       	add    eax,0x29c
 804a9ed:	c7 44 24 08 80 00 00 	mov    DWORD PTR [esp+0x8],0x80
 804a9f4:	00 
 804a9f5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804a9f9:	8d 85 50 fd ff ff    	lea    eax,[ebp-0x2b0]
 804a9ff:	89 04 24             	mov    DWORD PTR [esp],eax
 804aa02:	e8 4d e4 ff ff       	call   8048e54 <strncpy@plt>
 804aa07:	eb 6c                	jmp    804aa75 <check_return_msg+0x352>
 804aa09:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804aa0c:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804aa0f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804aa12:	3b 45 e0             	cmp    eax,DWORD PTR [ebp-0x20]
 804aa15:	74 55                	je     804aa6c <check_return_msg+0x349>
 804aa17:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804aa1a:	8b 80 fc 05 00 00    	mov    eax,DWORD PTR [eax+0x5fc]
 804aa20:	85 c0                	test   eax,eax
 804aa22:	74 11                	je     804aa35 <check_return_msg+0x312>
 804aa24:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804aa27:	8b 80 fc 05 00 00    	mov    eax,DWORD PTR [eax+0x5fc]
 804aa2d:	89 85 88 fc ff ff    	mov    DWORD PTR [ebp-0x378],eax
 804aa33:	eb 09                	jmp    804aa3e <check_return_msg+0x31b>
 804aa35:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 804aa38:	89 95 88 fc ff ff    	mov    DWORD PTR [ebp-0x378],edx
 804aa3e:	c7 44 24 10 00 00 00 	mov    DWORD PTR [esp+0x10],0x0
 804aa45:	00 
 804aa46:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804aa49:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804aa4d:	8b 8d 88 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x378]
 804aa53:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804aa57:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804aa5a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804aa5e:	8d 85 af fc ff ff    	lea    eax,[ebp-0x351]
 804aa64:	89 04 24             	mov    DWORD PTR [esp],eax
 804aa67:	e8 8b f3 ff ff       	call   8049df7 <add_sms>
 804aa6c:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804aa6f:	83 c0 01             	add    eax,0x1
 804aa72:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804aa75:	c7 44 24 04 2c 00 00 	mov    DWORD PTR [esp+0x4],0x2c
 804aa7c:	00 
 804aa7d:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804aa80:	89 04 24             	mov    DWORD PTR [esp],eax
 804aa83:	e8 7c e3 ff ff       	call   8048e04 <strchr@plt>
 804aa88:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804aa8b:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 804aa8f:	0f 85 74 ff ff ff    	jne    804aa09 <check_return_msg+0x2e6>
 804aa95:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804aa98:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804aa9b:	84 c0                	test   al,al
 804aa9d:	74 55                	je     804aaf4 <check_return_msg+0x3d1>
 804aa9f:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804aaa2:	8b 80 fc 05 00 00    	mov    eax,DWORD PTR [eax+0x5fc]
 804aaa8:	85 c0                	test   eax,eax
 804aaaa:	74 11                	je     804aabd <check_return_msg+0x39a>
 804aaac:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804aaaf:	8b 80 fc 05 00 00    	mov    eax,DWORD PTR [eax+0x5fc]
 804aab5:	89 85 8c fc ff ff    	mov    DWORD PTR [ebp-0x374],eax
 804aabb:	eb 09                	jmp    804aac6 <check_return_msg+0x3a3>
 804aabd:	8b 75 10             	mov    esi,DWORD PTR [ebp+0x10]
 804aac0:	89 b5 8c fc ff ff    	mov    DWORD PTR [ebp-0x374],esi
 804aac6:	c7 44 24 10 00 00 00 	mov    DWORD PTR [esp+0x10],0x0
 804aacd:	00 
 804aace:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804aad1:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804aad5:	8b bd 8c fc ff ff    	mov    edi,DWORD PTR [ebp-0x374]
 804aadb:	89 7c 24 08          	mov    DWORD PTR [esp+0x8],edi
 804aadf:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804aae2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804aae6:	8d 85 af fc ff ff    	lea    eax,[ebp-0x351]
 804aaec:	89 04 24             	mov    DWORD PTR [esp],eax
 804aaef:	e8 03 f3 ff ff       	call   8049df7 <add_sms>
 804aaf4:	8b 55 d8             	mov    edx,DWORD PTR [ebp-0x28]
 804aaf7:	81 c2 7c 05 00 00    	add    edx,0x57c
 804aafd:	8d 85 af fc ff ff    	lea    eax,[ebp-0x351]
 804ab03:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ab07:	c7 44 24 04 0a 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c0a
 804ab0e:	08 
 804ab0f:	89 14 24             	mov    DWORD PTR [esp],edx
 804ab12:	e8 1d c5 00 00       	call   8057034 <send_mail>
 804ab17:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804ab1a:	8b 80 24 04 00 00    	mov    eax,DWORD PTR [eax+0x424]
 804ab20:	85 c0                	test   eax,eax
 804ab22:	74 32                	je     804ab56 <check_return_msg+0x433>
 804ab24:	c7 44 24 0c 0a 00 00 	mov    DWORD PTR [esp+0xc],0xa
 804ab2b:	00 
 804ab2c:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804ab33:	00 
 804ab34:	c7 44 24 04 16 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c16
 804ab3b:	08 
 804ab3c:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ab3f:	89 04 24             	mov    DWORD PTR [esp],eax
 804ab42:	e8 a4 44 00 00       	call   804efeb <background_cmd_calloc>
 804ab47:	c7 85 90 fc ff ff 00 	mov    DWORD PTR [ebp-0x370],0x0
 804ab4e:	00 00 00 
 804ab51:	e9 f3 01 00 00       	jmp    804ad49 <check_return_msg+0x626>
 804ab56:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804ab59:	c7 80 e4 06 00 00 02 	mov    DWORD PTR [eax+0x6e4],0x2
 804ab60:	00 00 00 
 804ab63:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804ab66:	8b 88 e8 06 00 00    	mov    ecx,DWORD PTR [eax+0x6e8]
 804ab6c:	8b 5d d8             	mov    ebx,DWORD PTR [ebp-0x28]
 804ab6f:	81 c3 00 06 00 00    	add    ebx,0x600
 804ab75:	8b 75 d8             	mov    esi,DWORD PTR [ebp-0x28]
 804ab78:	81 c6 64 03 00 00    	add    esi,0x364
 804ab7e:	8b 7d d8             	mov    edi,DWORD PTR [ebp-0x28]
 804ab81:	81 c7 24 03 00 00    	add    edi,0x324
 804ab87:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804ab8a:	05 f1 01 00 00       	add    eax,0x1f1
 804ab8f:	89 85 94 fc ff ff    	mov    DWORD PTR [ebp-0x36c],eax
 804ab95:	8b 55 d8             	mov    edx,DWORD PTR [ebp-0x28]
 804ab98:	81 c2 50 01 00 00    	add    edx,0x150
 804ab9e:	89 95 98 fc ff ff    	mov    DWORD PTR [ebp-0x368],edx
 804aba4:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804aba7:	8b 90 20 03 00 00    	mov    edx,DWORD PTR [eax+0x320]
 804abad:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804abb0:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [eax+0x31c]
 804abb6:	89 85 9c fc ff ff    	mov    DWORD PTR [ebp-0x364],eax
 804abbc:	c7 44 24 28 00 00 00 	mov    DWORD PTR [esp+0x28],0x0
 804abc3:	00 
 804abc4:	89 4c 24 24          	mov    DWORD PTR [esp+0x24],ecx
 804abc8:	89 5c 24 20          	mov    DWORD PTR [esp+0x20],ebx
 804abcc:	89 74 24 1c          	mov    DWORD PTR [esp+0x1c],esi
 804abd0:	89 7c 24 18          	mov    DWORD PTR [esp+0x18],edi
 804abd4:	8b 8d 94 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x36c]
 804abda:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 804abde:	8b b5 98 fc ff ff    	mov    esi,DWORD PTR [ebp-0x368]
 804abe4:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804abe8:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 804abec:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804abef:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804abf3:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804abf6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804abfa:	8b bd 9c fc ff ff    	mov    edi,DWORD PTR [ebp-0x364]
 804ac00:	89 3c 24             	mov    DWORD PTR [esp],edi
 804ac03:	e8 9d ea ff ff       	call   80496a5 <do_recharge>
 804ac08:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804ac0b:	8b 80 30 04 00 00    	mov    eax,DWORD PTR [eax+0x430]
 804ac11:	85 c0                	test   eax,eax
 804ac13:	74 23                	je     804ac38 <check_return_msg+0x515>
 804ac15:	c7 44 24 0c 0a 00 00 	mov    DWORD PTR [esp+0xc],0xa
 804ac1c:	00 
 804ac1d:	c7 44 24 08 22 7c 05 	mov    DWORD PTR [esp+0x8],0x8057c22
 804ac24:	08 
 804ac25:	c7 44 24 04 24 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c24
 804ac2c:	08 
 804ac2d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ac30:	89 04 24             	mov    DWORD PTR [esp],eax
 804ac33:	e8 b3 43 00 00       	call   804efeb <background_cmd_calloc>
 804ac38:	c7 85 90 fc ff ff 00 	mov    DWORD PTR [ebp-0x370],0x0
 804ac3f:	00 00 00 
 804ac42:	e9 02 01 00 00       	jmp    804ad49 <check_return_msg+0x626>
 804ac47:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804ac4a:	83 c0 04             	add    eax,0x4
 804ac4d:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804ac50:	8d 85 af fc ff ff    	lea    eax,[ebp-0x351]
 804ac56:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804ac59:	e9 99 00 00 00       	jmp    804acf7 <check_return_msg+0x5d4>
 804ac5e:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804ac61:	0f b6 10             	movzx  edx,BYTE PTR [eax]
 804ac64:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ac67:	88 10                	mov    BYTE PTR [eax],dl
 804ac69:	83 45 ec 01          	add    DWORD PTR [ebp-0x14],0x1
 804ac6d:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 804ac71:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804ac74:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ac77:	3c 7c                	cmp    al,0x7c
 804ac79:	74 0a                	je     804ac85 <check_return_msg+0x562>
 804ac7b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804ac7e:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ac81:	84 c0                	test   al,al
 804ac83:	75 d9                	jne    804ac5e <check_return_msg+0x53b>
 804ac85:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ac88:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804ac8b:	8d 85 af fc ff ff    	lea    eax,[ebp-0x351]
 804ac91:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 804ac94:	75 06                	jne    804ac9c <check_return_msg+0x579>
 804ac96:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 804ac9a:	eb 5b                	jmp    804acf7 <check_return_msg+0x5d4>
 804ac9c:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 804ac9f:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804aca3:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804aca6:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804acaa:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804acad:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804acb1:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804acb4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804acb8:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804acbb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804acbf:	8d 85 af fc ff ff    	lea    eax,[ebp-0x351]
 804acc5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804acc9:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804accc:	89 04 24             	mov    DWORD PTR [esp],eax
 804accf:	e8 b8 f2 ff ff       	call   8049f8c <check_bal_and_recharge>
 804acd4:	85 c0                	test   eax,eax
 804acd6:	75 0c                	jne    804ace4 <check_return_msg+0x5c1>
 804acd8:	c7 85 90 fc ff ff 00 	mov    DWORD PTR [ebp-0x370],0x0
 804acdf:	00 00 00 
 804ace2:	eb 65                	jmp    804ad49 <check_return_msg+0x626>
 804ace4:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804ace8:	74 1b                	je     804ad05 <check_return_msg+0x5e2>
 804acea:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 804acee:	8d 85 af fc ff ff    	lea    eax,[ebp-0x351]
 804acf4:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804acf7:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804acfa:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804acfd:	84 c0                	test   al,al
 804acff:	0f 85 6c ff ff ff    	jne    804ac71 <check_return_msg+0x54e>
 804ad05:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804ad08:	8b 80 2c 04 00 00    	mov    eax,DWORD PTR [eax+0x42c]
 804ad0e:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804ad11:	83 7d d8 00          	cmp    DWORD PTR [ebp-0x28],0x0
 804ad15:	0f 85 27 fa ff ff    	jne    804a742 <check_return_msg+0x1f>
 804ad1b:	c7 44 24 0c 12 7d 05 	mov    DWORD PTR [esp+0xc],0x8057d12
 804ad22:	08 
 804ad23:	c7 44 24 08 9b 01 00 	mov    DWORD PTR [esp+0x8],0x19b
 804ad2a:	00 
 804ad2b:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804ad32:	08 
 804ad33:	c7 04 24 32 7c 05 08 	mov    DWORD PTR [esp],0x8057c32
 804ad3a:	e8 15 45 00 00       	call   804f254 <dlog>
 804ad3f:	c7 85 90 fc ff ff ff 	mov    DWORD PTR [ebp-0x370],0xffffffff
 804ad46:	ff ff ff 
 804ad49:	8b 85 90 fc ff ff    	mov    eax,DWORD PTR [ebp-0x370]
 804ad4f:	81 c4 cc 03 00 00    	add    esp,0x3cc
 804ad55:	5b                   	pop    ebx
 804ad56:	5e                   	pop    esi
 804ad57:	5f                   	pop    edi
 804ad58:	5d                   	pop    ebp
 804ad59:	c3                   	ret

0804ad5a <del_recharge_sms>:
 804ad5a:	55                   	push   ebp
 804ad5b:	89 e5                	mov    ebp,esp
 804ad5d:	83 ec 18             	sub    esp,0x18
 804ad60:	a1 34 b3 05 08       	mov    eax,ds:0x805b334
 804ad65:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804ad68:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804ad6c:	74 69                	je     804add7 <del_recharge_sms+0x7d>
 804ad6e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ad71:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804ad74:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804ad77:	75 54                	jne    804adcd <del_recharge_sms+0x73>
 804ad79:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ad7c:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 804ad7f:	a3 34 b3 05 08       	mov    ds:0x805b334,eax
 804ad84:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ad87:	89 04 24             	mov    DWORD PTR [esp],eax
 804ad8a:	e8 85 e1 ff ff       	call   8048f14 <free@plt>
 804ad8f:	eb 46                	jmp    804add7 <del_recharge_sms+0x7d>
 804ad91:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ad94:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 804ad97:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804ad9a:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804ad9d:	75 25                	jne    804adc4 <del_recharge_sms+0x6a>
 804ad9f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ada2:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 804ada5:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ada8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804adab:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 804adae:	8b 50 74             	mov    edx,DWORD PTR [eax+0x74]
 804adb1:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804adb4:	89 50 74             	mov    DWORD PTR [eax+0x74],edx
 804adb7:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804adba:	89 04 24             	mov    DWORD PTR [esp],eax
 804adbd:	e8 52 e1 ff ff       	call   8048f14 <free@plt>
 804adc2:	eb 13                	jmp    804add7 <del_recharge_sms+0x7d>
 804adc4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804adc7:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 804adca:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804adcd:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804add0:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 804add3:	85 c0                	test   eax,eax
 804add5:	75 ba                	jne    804ad91 <del_recharge_sms+0x37>
 804add7:	c9                   	leave
 804add8:	c3                   	ret

0804add9 <sms_recharge_return_check>:
 804add9:	55                   	push   ebp
 804adda:	89 e5                	mov    ebp,esp
 804addc:	53                   	push   ebx
 804addd:	81 ec 24 04 00 00    	sub    esp,0x424
 804ade3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ade6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804adea:	c7 44 24 04 20 7d 05 	mov    DWORD PTR [esp+0x4],0x8057d20
 804adf1:	08 
 804adf2:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 804adf8:	89 04 24             	mov    DWORD PTR [esp],eax
 804adfb:	e8 74 df ff ff       	call   8048d74 <sprintf@plt>
 804ae00:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 804ae06:	89 04 24             	mov    DWORD PTR [esp],eax
 804ae09:	e8 a0 b2 00 00       	call   80560ae <db_query_store_result>
 804ae0e:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ae11:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ae14:	89 04 24             	mov    DWORD PTR [esp],eax
 804ae17:	e8 91 b0 00 00       	call   8055ead <db_fetch_row>
 804ae1c:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804ae1f:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804ae23:	0f 84 c5 00 00 00    	je     804aeee <sms_recharge_return_check+0x115>
 804ae29:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ae2c:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae2e:	89 04 24             	mov    DWORD PTR [esp],eax
 804ae31:	e8 ee e1 ff ff       	call   8049024 <atoi@plt>
 804ae36:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804ae39:	a1 34 b3 05 08       	mov    eax,ds:0x805b334
 804ae3e:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804ae41:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 804ae45:	74 63                	je     804aeaa <sms_recharge_return_check+0xd1>
 804ae47:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ae4a:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804ae4e:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804ae55:	00 
 804ae56:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 804ae5d:	08 
 804ae5e:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 804ae64:	89 04 24             	mov    DWORD PTR [esp],eax
 804ae67:	e8 08 df ff ff       	call   8048d74 <sprintf@plt>
 804ae6c:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 804ae72:	89 04 24             	mov    DWORD PTR [esp],eax
 804ae75:	e8 81 b0 00 00       	call   8055efb <db_query>
 804ae7a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ae7d:	83 c0 04             	add    eax,0x4
 804ae80:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae82:	89 04 24             	mov    DWORD PTR [esp],eax
 804ae85:	e8 9a e1 ff ff       	call   8049024 <atoi@plt>
 804ae8a:	89 c3                	mov    ebx,eax
 804ae8c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ae8f:	83 c0 08             	add    eax,0x8
 804ae92:	8b 00                	mov    eax,DWORD PTR [eax]
 804ae94:	89 04 24             	mov    DWORD PTR [esp],eax
 804ae97:	e8 88 e1 ff ff       	call   8049024 <atoi@plt>
 804ae9c:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804aea0:	89 04 24             	mov    DWORD PTR [esp],eax
 804aea3:	e8 89 2b 00 00       	call   804da31 <add_bal_cmd>
 804aea8:	eb 3e                	jmp    804aee8 <sms_recharge_return_check+0x10f>
 804aeaa:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804aead:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804aeb1:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804aeb8:	00 
 804aeb9:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 804aec0:	08 
 804aec1:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 804aec7:	89 04 24             	mov    DWORD PTR [esp],eax
 804aeca:	e8 a5 de ff ff       	call   8048d74 <sprintf@plt>
 804aecf:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 804aed5:	89 04 24             	mov    DWORD PTR [esp],eax
 804aed8:	e8 1e b0 00 00       	call   8055efb <db_query>
 804aedd:	eb 09                	jmp    804aee8 <sms_recharge_return_check+0x10f>
 804aedf:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804aee2:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 804aee5:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804aee8:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804aeec:	75 f1                	jne    804aedf <sms_recharge_return_check+0x106>
 804aeee:	81 c4 24 04 00 00    	add    esp,0x424
 804aef4:	5b                   	pop    ebx
 804aef5:	5d                   	pop    ebp
 804aef6:	c3                   	ret

0804aef7 <update_next_fixed_time>:
 804aef7:	55                   	push   ebp
 804aef8:	89 e5                	mov    ebp,esp
 804aefa:	57                   	push   edi
 804aefb:	53                   	push   ebx
 804aefc:	83 ec 50             	sub    esp,0x50
 804aeff:	c7 44 24 0c 53 7a 05 	mov    DWORD PTR [esp+0xc],0x8057a53
 804af06:	08 
 804af07:	c7 44 24 08 d0 01 00 	mov    DWORD PTR [esp+0x8],0x1d0
 804af0e:	00 
 804af0f:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804af16:	08 
 804af17:	c7 04 24 66 7d 05 08 	mov    DWORD PTR [esp],0x8057d66
 804af1e:	e8 31 43 00 00       	call   804f254 <dlog>
 804af23:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804af26:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804af2b:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 804af2e:	b8 00 00 00 00       	mov    eax,0x0
 804af33:	fc                   	cld
 804af34:	8b 7d d4             	mov    edi,DWORD PTR [ebp-0x2c]
 804af37:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804af39:	89 c8                	mov    eax,ecx
 804af3b:	f7 d0                	not    eax
 804af3d:	83 e8 01             	sub    eax,0x1
 804af40:	83 f8 08             	cmp    eax,0x8
 804af43:	0f 85 05 01 00 00    	jne    804b04e <update_next_fixed_time+0x157>
 804af49:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804af50:	e8 3f e1 ff ff       	call   8049094 <time@plt>
 804af55:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804af58:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 804af5f:	8d 45 ec             	lea    eax,[ebp-0x14]
 804af62:	89 04 24             	mov    DWORD PTR [esp],eax
 804af65:	e8 8a de ff ff       	call   8048df4 <localtime@plt>
 804af6a:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804af6d:	8d 45 dc             	lea    eax,[ebp-0x24]
 804af70:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804af74:	8d 45 e0             	lea    eax,[ebp-0x20]
 804af77:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804af7b:	8d 45 e4             	lea    eax,[ebp-0x1c]
 804af7e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804af82:	8d 45 e8             	lea    eax,[ebp-0x18]
 804af85:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804af89:	c7 44 24 04 7d 7d 05 	mov    DWORD PTR [esp+0x4],0x8057d7d
 804af90:	08 
 804af91:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804af94:	89 04 24             	mov    DWORD PTR [esp],eax
 804af97:	e8 88 e1 ff ff       	call   8049124 <sscanf@plt>
 804af9c:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804af9f:	8b 55 e0             	mov    edx,DWORD PTR [ebp-0x20]
 804afa2:	8b 4d e4             	mov    ecx,DWORD PTR [ebp-0x1c]
 804afa5:	8b 5d e8             	mov    ebx,DWORD PTR [ebp-0x18]
 804afa8:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 804afac:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804afb0:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 804afb4:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 804afb8:	c7 44 24 0c 8a 7d 05 	mov    DWORD PTR [esp+0xc],0x8057d8a
 804afbf:	08 
 804afc0:	c7 44 24 08 d6 01 00 	mov    DWORD PTR [esp+0x8],0x1d6
 804afc7:	00 
 804afc8:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804afcf:	08 
 804afd0:	c7 04 24 66 7d 05 08 	mov    DWORD PTR [esp],0x8057d66
 804afd7:	e8 78 42 00 00       	call   804f254 <dlog>
 804afdc:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 804afdf:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804afe2:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 804afe5:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804afe8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804afeb:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 804afee:	8b 55 e0             	mov    edx,DWORD PTR [ebp-0x20]
 804aff1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804aff4:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 804aff7:	8b 55 dc             	mov    edx,DWORD PTR [ebp-0x24]
 804affa:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804affd:	89 10                	mov    DWORD PTR [eax],edx
 804afff:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b002:	89 04 24             	mov    DWORD PTR [esp],eax
 804b005:	e8 5a df ff ff       	call   8048f64 <mktime@plt>
 804b00a:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b00d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804b010:	39 45 f0             	cmp    DWORD PTR [ebp-0x10],eax
 804b013:	7f 1d                	jg     804b032 <update_next_fixed_time+0x13b>
 804b015:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b018:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804b01b:	8d 50 01             	lea    edx,[eax+0x1]
 804b01e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b021:	89 50 10             	mov    DWORD PTR [eax+0x10],edx
 804b024:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804b027:	89 04 24             	mov    DWORD PTR [esp],eax
 804b02a:	e8 35 df ff ff       	call   8048f64 <mktime@plt>
 804b02f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804b032:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b035:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804b039:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804b03c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b040:	c7 04 24 98 7d 05 08 	mov    DWORD PTR [esp],0x8057d98
 804b047:	e8 af ae 00 00       	call   8055efb <db_query>
 804b04c:	eb 28                	jmp    804b076 <update_next_fixed_time+0x17f>
 804b04e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b051:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804b055:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b058:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804b05c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b05f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804b063:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804b066:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b06a:	c7 04 24 d0 7d 05 08 	mov    DWORD PTR [esp],0x8057dd0
 804b071:	e8 85 ae 00 00       	call   8055efb <db_query>
 804b076:	83 c4 50             	add    esp,0x50
 804b079:	5b                   	pop    ebx
 804b07a:	5f                   	pop    edi
 804b07b:	5d                   	pop    ebp
 804b07c:	c3                   	ret

0804b07d <ussd_return_check>:
 804b07d:	55                   	push   ebp
 804b07e:	89 e5                	mov    ebp,esp
 804b080:	57                   	push   edi
 804b081:	56                   	push   esi
 804b082:	53                   	push   ebx
 804b083:	81 ec 5c 04 00 00    	sub    esp,0x45c
 804b089:	c7 45 bc 01 00 00 00 	mov    DWORD PTR [ebp-0x44],0x1
 804b090:	8d 95 78 fe ff ff    	lea    edx,[ebp-0x188]
 804b096:	b8 40 01 00 00       	mov    eax,0x140
 804b09b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804b09f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804b0a6:	00 
 804b0a7:	89 14 24             	mov    DWORD PTR [esp],edx
 804b0aa:	e8 e5 dd ff ff       	call   8048e94 <memset@plt>
 804b0af:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b0b5:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 804b0b8:	a1 2c b3 05 08       	mov    eax,ds:0x805b32c
 804b0bd:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804b0c0:	c7 45 cc 00 00 00 00 	mov    DWORD PTR [ebp-0x34],0x0
 804b0c7:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b0cd:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804b0d1:	8d 45 b8             	lea    eax,[ebp-0x48]
 804b0d4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804b0d8:	c7 44 24 04 b5 7e 05 	mov    DWORD PTR [esp+0x4],0x8057eb5
 804b0df:	08 
 804b0e0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b0e3:	89 04 24             	mov    DWORD PTR [esp],eax
 804b0e6:	e8 39 e0 ff ff       	call   8049124 <sscanf@plt>
 804b0eb:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804b0ee:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804b0f3:	89 85 08 fc ff ff    	mov    DWORD PTR [ebp-0x3f8],eax
 804b0f9:	b8 00 00 00 00       	mov    eax,0x0
 804b0fe:	fc                   	cld
 804b0ff:	8b bd 08 fc ff ff    	mov    edi,DWORD PTR [ebp-0x3f8]
 804b105:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804b107:	89 c8                	mov    eax,ecx
 804b109:	f7 d0                	not    eax
 804b10b:	83 e8 01             	sub    eax,0x1
 804b10e:	03 45 c4             	add    eax,DWORD PTR [ebp-0x3c]
 804b111:	83 e8 01             	sub    eax,0x1
 804b114:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 804b117:	eb 0a                	jmp    804b123 <ussd_return_check+0xa6>
 804b119:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804b11c:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804b11f:	83 6d c4 01          	sub    DWORD PTR [ebp-0x3c],0x1
 804b123:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804b126:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804b129:	3c 40                	cmp    al,0x40
 804b12b:	74 ec                	je     804b119 <ussd_return_check+0x9c>
 804b12d:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b133:	89 85 04 fc ff ff    	mov    DWORD PTR [ebp-0x3fc],eax
 804b139:	c7 85 00 fc ff ff c5 	mov    DWORD PTR [ebp-0x400],0x8057ec5
 804b140:	7e 05 08 
 804b143:	c7 85 fc fb ff ff 11 	mov    DWORD PTR [ebp-0x404],0x11
 804b14a:	00 00 00 
 804b14d:	fc                   	cld
 804b14e:	8b b5 04 fc ff ff    	mov    esi,DWORD PTR [ebp-0x3fc]
 804b154:	8b bd 00 fc ff ff    	mov    edi,DWORD PTR [ebp-0x400]
 804b15a:	8b 8d fc fb ff ff    	mov    ecx,DWORD PTR [ebp-0x404]
 804b160:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804b162:	0f 97 c2             	seta   dl
 804b165:	0f 92 c0             	setb   al
 804b168:	89 d1                	mov    ecx,edx
 804b16a:	28 c1                	sub    cl,al
 804b16c:	89 c8                	mov    eax,ecx
 804b16e:	0f be c0             	movsx  eax,al
 804b171:	85 c0                	test   eax,eax
 804b173:	74 48                	je     804b1bd <ussd_return_check+0x140>
 804b175:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b17b:	89 85 f8 fb ff ff    	mov    DWORD PTR [ebp-0x408],eax
 804b181:	c7 85 f4 fb ff ff d7 	mov    DWORD PTR [ebp-0x40c],0x8057ed7
 804b188:	7e 05 08 
 804b18b:	c7 85 f0 fb ff ff 09 	mov    DWORD PTR [ebp-0x410],0x9
 804b192:	00 00 00 
 804b195:	fc                   	cld
 804b196:	8b b5 f8 fb ff ff    	mov    esi,DWORD PTR [ebp-0x408]
 804b19c:	8b bd f4 fb ff ff    	mov    edi,DWORD PTR [ebp-0x40c]
 804b1a2:	8b 8d f0 fb ff ff    	mov    ecx,DWORD PTR [ebp-0x410]
 804b1a8:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804b1aa:	0f 97 c2             	seta   dl
 804b1ad:	0f 92 c0             	setb   al
 804b1b0:	89 d1                	mov    ecx,edx
 804b1b2:	28 c1                	sub    cl,al
 804b1b4:	89 c8                	mov    eax,ecx
 804b1b6:	0f be c0             	movsx  eax,al
 804b1b9:	85 c0                	test   eax,eax
 804b1bb:	75 07                	jne    804b1c4 <ussd_return_check+0x147>
 804b1bd:	c7 45 bc 00 00 00 00 	mov    DWORD PTR [ebp-0x44],0x0
 804b1c4:	c7 44 24 0c e1 7e 05 	mov    DWORD PTR [esp+0xc],0x8057ee1
 804b1cb:	08 
 804b1cc:	c7 44 24 08 f1 01 00 	mov    DWORD PTR [esp+0x8],0x1f1
 804b1d3:	00 
 804b1d4:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804b1db:	08 
 804b1dc:	c7 04 24 a3 7e 05 08 	mov    DWORD PTR [esp],0x8057ea3
 804b1e3:	e8 6c 40 00 00       	call   804f254 <dlog>
 804b1e8:	e9 0b 16 00 00       	jmp    804c7f8 <ussd_return_check+0x177b>
 804b1ed:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b1f0:	8b 90 40 03 00 00    	mov    edx,DWORD PTR [eax+0x340]
 804b1f6:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 804b1f9:	39 c2                	cmp    edx,eax
 804b1fb:	0f 85 e5 15 00 00    	jne    804c7e6 <ussd_return_check+0x1769>
 804b201:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b204:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [eax+0x2d0]
 804b20a:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 804b20d:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 804b212:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804b215:	eb 17                	jmp    804b22e <ussd_return_check+0x1b1>
 804b217:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804b21a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804b21d:	3b 45 c0             	cmp    eax,DWORD PTR [ebp-0x40]
 804b220:	74 12                	je     804b234 <ussd_return_check+0x1b7>
 804b222:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804b225:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 804b22b:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804b22e:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 804b232:	75 e3                	jne    804b217 <ussd_return_check+0x19a>
 804b234:	a1 30 b3 05 08       	mov    eax,ds:0x805b330
 804b239:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 804b23c:	c7 44 24 0c ea 7e 05 	mov    DWORD PTR [esp+0xc],0x8057eea
 804b243:	08 
 804b244:	c7 44 24 08 fb 01 00 	mov    DWORD PTR [esp+0x8],0x1fb
 804b24b:	00 
 804b24c:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804b253:	08 
 804b254:	c7 04 24 a3 7e 05 08 	mov    DWORD PTR [esp],0x8057ea3
 804b25b:	e8 f4 3f 00 00       	call   804f254 <dlog>
 804b260:	eb 38                	jmp    804b29a <ussd_return_check+0x21d>
 804b262:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b265:	8b 90 94 02 00 00    	mov    edx,DWORD PTR [eax+0x294]
 804b26b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b26e:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804b274:	39 c2                	cmp    edx,eax
 804b276:	75 16                	jne    804b28e <ussd_return_check+0x211>
 804b278:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b27b:	8b 90 98 02 00 00    	mov    edx,DWORD PTR [eax+0x298]
 804b281:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b284:	8b 80 e0 02 00 00    	mov    eax,DWORD PTR [eax+0x2e0]
 804b28a:	39 c2                	cmp    edx,eax
 804b28c:	74 12                	je     804b2a0 <ussd_return_check+0x223>
 804b28e:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b291:	8b 80 2c 04 00 00    	mov    eax,DWORD PTR [eax+0x42c]
 804b297:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 804b29a:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 804b29e:	75 c2                	jne    804b262 <ussd_return_check+0x1e5>
 804b2a0:	c7 44 24 0c f6 7e 05 	mov    DWORD PTR [esp+0xc],0x8057ef6
 804b2a7:	08 
 804b2a8:	c7 44 24 08 00 02 00 	mov    DWORD PTR [esp+0x8],0x200
 804b2af:	00 
 804b2b0:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804b2b7:	08 
 804b2b8:	c7 04 24 a3 7e 05 08 	mov    DWORD PTR [esp],0x8057ea3
 804b2bf:	e8 90 3f 00 00       	call   804f254 <dlog>
 804b2c4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b2c7:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b2cd:	83 f8 02             	cmp    eax,0x2
 804b2d0:	74 12                	je     804b2e4 <ussd_return_check+0x267>
 804b2d2:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b2d5:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b2db:	83 f8 03             	cmp    eax,0x3
 804b2de:	0f 85 9f 02 00 00    	jne    804b583 <ussd_return_check+0x506>
 804b2e4:	83 7d bc 00          	cmp    DWORD PTR [ebp-0x44],0x0
 804b2e8:	0f 84 90 00 00 00    	je     804b37e <ussd_return_check+0x301>
 804b2ee:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b2f1:	0f b6 80 e4 03 00 00 	movzx  eax,BYTE PTR [eax+0x3e4]
 804b2f8:	84 c0                	test   al,al
 804b2fa:	74 1e                	je     804b31a <ussd_return_check+0x29d>
 804b2fc:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b2ff:	05 a4 03 00 00       	add    eax,0x3a4
 804b304:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b308:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b30e:	89 04 24             	mov    DWORD PTR [esp],eax
 804b311:	e8 6e dd ff ff       	call   8049084 <strstr@plt>
 804b316:	85 c0                	test   eax,eax
 804b318:	74 64                	je     804b37e <ussd_return_check+0x301>
 804b31a:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b31d:	0f b6 80 e4 03 00 00 	movzx  eax,BYTE PTR [eax+0x3e4]
 804b324:	84 c0                	test   al,al
 804b326:	0f 85 57 02 00 00    	jne    804b583 <ussd_return_check+0x506>
 804b32c:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b32f:	05 24 03 00 00       	add    eax,0x324
 804b334:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b338:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b33e:	89 04 24             	mov    DWORD PTR [esp],eax
 804b341:	e8 3e dd ff ff       	call   8049084 <strstr@plt>
 804b346:	85 c0                	test   eax,eax
 804b348:	0f 85 35 02 00 00    	jne    804b583 <ussd_return_check+0x506>
 804b34e:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b351:	0f b6 80 64 03 00 00 	movzx  eax,BYTE PTR [eax+0x364]
 804b358:	84 c0                	test   al,al
 804b35a:	74 22                	je     804b37e <ussd_return_check+0x301>
 804b35c:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b35f:	05 64 03 00 00       	add    eax,0x364
 804b364:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b368:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b36e:	89 04 24             	mov    DWORD PTR [esp],eax
 804b371:	e8 0e dd ff ff       	call   8049084 <strstr@plt>
 804b376:	85 c0                	test   eax,eax
 804b378:	0f 85 05 02 00 00    	jne    804b583 <ussd_return_check+0x506>
 804b37e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b381:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b387:	83 f8 02             	cmp    eax,0x2
 804b38a:	75 39                	jne    804b3c5 <ussd_return_check+0x348>
 804b38c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b38f:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 804b395:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804b399:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804b3a0:	00 
 804b3a1:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 804b3a8:	08 
 804b3a9:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804b3af:	89 04 24             	mov    DWORD PTR [esp],eax
 804b3b2:	e8 bd d9 ff ff       	call   8048d74 <sprintf@plt>
 804b3b7:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804b3bd:	89 04 24             	mov    DWORD PTR [esp],eax
 804b3c0:	e8 36 ab 00 00       	call   8055efb <db_query>
 804b3c5:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804b3c8:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804b3ce:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804b3d1:	81 c1 90 02 00 00    	add    ecx,0x290
 804b3d7:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804b3da:	83 c3 09             	add    ebx,0x9
 804b3dd:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b3e0:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804b3e6:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 804b3ed:	00 
 804b3ee:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804b3f2:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804b3f6:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b3fc:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804b400:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804b404:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804b408:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804b40b:	89 04 24             	mov    DWORD PTR [esp],eax
 804b40e:	e8 d1 de ff ff       	call   80492e4 <ussd_save>
 804b413:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b416:	05 a4 03 00 00       	add    eax,0x3a4
 804b41b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b41f:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b425:	89 04 24             	mov    DWORD PTR [esp],eax
 804b428:	e8 57 dc ff ff       	call   8049084 <strstr@plt>
 804b42d:	89 c2                	mov    edx,eax
 804b42f:	8b 4d d4             	mov    ecx,DWORD PTR [ebp-0x2c]
 804b432:	81 c1 a4 03 00 00    	add    ecx,0x3a4
 804b438:	8b 5d d4             	mov    ebx,DWORD PTR [ebp-0x2c]
 804b43b:	81 c3 e4 03 00 00    	add    ebx,0x3e4
 804b441:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b444:	8b 80 e4 06 00 00    	mov    eax,DWORD PTR [eax+0x6e4]
 804b44a:	89 54 24 20          	mov    DWORD PTR [esp+0x20],edx
 804b44e:	89 4c 24 1c          	mov    DWORD PTR [esp+0x1c],ecx
 804b452:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804b456:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804b45a:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b45d:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804b461:	c7 44 24 0c 01 7f 05 	mov    DWORD PTR [esp+0xc],0x8057f01
 804b468:	08 
 804b469:	c7 44 24 08 0a 02 00 	mov    DWORD PTR [esp+0x8],0x20a
 804b470:	00 
 804b471:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804b478:	08 
 804b479:	c7 04 24 a3 7e 05 08 	mov    DWORD PTR [esp],0x8057ea3
 804b480:	e8 cf 3d 00 00       	call   804f254 <dlog>
 804b485:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 804b489:	0f 84 21 0d 00 00    	je     804c1b0 <ussd_return_check+0x1133>
 804b48f:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b492:	8b 80 e4 06 00 00    	mov    eax,DWORD PTR [eax+0x6e4]
 804b498:	8d 50 ff             	lea    edx,[eax-0x1]
 804b49b:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b49e:	89 90 e4 06 00 00    	mov    DWORD PTR [eax+0x6e4],edx
 804b4a4:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b4a7:	8b 80 e4 06 00 00    	mov    eax,DWORD PTR [eax+0x6e4]
 804b4ad:	85 c0                	test   eax,eax
 804b4af:	0f 8e fb 0c 00 00    	jle    804c1b0 <ussd_return_check+0x1133>
 804b4b5:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b4b8:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b4be:	83 f8 02             	cmp    eax,0x2
 804b4c1:	0f 85 e9 0c 00 00    	jne    804c1b0 <ussd_return_check+0x1133>
 804b4c7:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b4ca:	8b 90 e8 06 00 00    	mov    edx,DWORD PTR [eax+0x6e8]
 804b4d0:	8b 4d d4             	mov    ecx,DWORD PTR [ebp-0x2c]
 804b4d3:	81 c1 00 06 00 00    	add    ecx,0x600
 804b4d9:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804b4dc:	81 c3 90 03 00 00    	add    ebx,0x390
 804b4e2:	8b 75 d4             	mov    esi,DWORD PTR [ebp-0x2c]
 804b4e5:	81 c6 24 03 00 00    	add    esi,0x324
 804b4eb:	8b 7d d4             	mov    edi,DWORD PTR [ebp-0x2c]
 804b4ee:	81 c7 f1 01 00 00    	add    edi,0x1f1
 804b4f4:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b4f7:	05 50 01 00 00       	add    eax,0x150
 804b4fc:	89 85 0c fc ff ff    	mov    DWORD PTR [ebp-0x3f4],eax
 804b502:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b505:	8b 80 20 03 00 00    	mov    eax,DWORD PTR [eax+0x320]
 804b50b:	89 85 10 fc ff ff    	mov    DWORD PTR [ebp-0x3f0],eax
 804b511:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b514:	8b 80 94 02 00 00    	mov    eax,DWORD PTR [eax+0x294]
 804b51a:	89 85 14 fc ff ff    	mov    DWORD PTR [ebp-0x3ec],eax
 804b520:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b523:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [eax+0x31c]
 804b529:	89 85 18 fc ff ff    	mov    DWORD PTR [ebp-0x3e8],eax
 804b52f:	c7 44 24 28 00 00 00 	mov    DWORD PTR [esp+0x28],0x0
 804b536:	00 
 804b537:	89 54 24 24          	mov    DWORD PTR [esp+0x24],edx
 804b53b:	89 4c 24 20          	mov    DWORD PTR [esp+0x20],ecx
 804b53f:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
 804b543:	89 74 24 18          	mov    DWORD PTR [esp+0x18],esi
 804b547:	89 7c 24 14          	mov    DWORD PTR [esp+0x14],edi
 804b54b:	8b 95 0c fc ff ff    	mov    edx,DWORD PTR [ebp-0x3f4]
 804b551:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804b555:	8b 8d 10 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x3f0]
 804b55b:	89 4c 24 0c          	mov    DWORD PTR [esp+0xc],ecx
 804b55f:	8b b5 14 fc ff ff    	mov    esi,DWORD PTR [ebp-0x3ec]
 804b565:	89 74 24 08          	mov    DWORD PTR [esp+0x8],esi
 804b569:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804b56c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b570:	8b bd 18 fc ff ff    	mov    edi,DWORD PTR [ebp-0x3e8]
 804b576:	89 3c 24             	mov    DWORD PTR [esp],edi
 804b579:	e8 27 e1 ff ff       	call   80496a5 <do_recharge>
 804b57e:	e9 2d 0c 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804b583:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b586:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b58c:	83 f8 02             	cmp    eax,0x2
 804b58f:	74 12                	je     804b5a3 <ussd_return_check+0x526>
 804b591:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b594:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b59a:	83 f8 03             	cmp    eax,0x3
 804b59d:	0f 85 fc 01 00 00    	jne    804b79f <ussd_return_check+0x722>
 804b5a3:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b5a6:	0f b6 80 e4 03 00 00 	movzx  eax,BYTE PTR [eax+0x3e4]
 804b5ad:	84 c0                	test   al,al
 804b5af:	0f 84 ea 01 00 00    	je     804b79f <ussd_return_check+0x722>
 804b5b5:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b5b8:	05 a4 03 00 00       	add    eax,0x3a4
 804b5bd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b5c1:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b5c7:	89 04 24             	mov    DWORD PTR [esp],eax
 804b5ca:	e8 b5 da ff ff       	call   8049084 <strstr@plt>
 804b5cf:	85 c0                	test   eax,eax
 804b5d1:	0f 84 c8 01 00 00    	je     804b79f <ussd_return_check+0x722>
 804b5d7:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 804b5db:	0f 84 47 01 00 00    	je     804b728 <ussd_return_check+0x6ab>
 804b5e1:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804b5e4:	0f b6 40 5c          	movzx  eax,BYTE PTR [eax+0x5c]
 804b5e8:	84 c0                	test   al,al
 804b5ea:	0f 84 38 01 00 00    	je     804b728 <ussd_return_check+0x6ab>
 804b5f0:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804b5f3:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 804b5f9:	85 c0                	test   eax,eax
 804b5fb:	0f 84 27 01 00 00    	je     804b728 <ussd_return_check+0x6ab>
 804b601:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b604:	8b 80 a4 06 00 00    	mov    eax,DWORD PTR [eax+0x6a4]
 804b60a:	89 85 1c fc ff ff    	mov    DWORD PTR [ebp-0x3e4],eax
 804b610:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b613:	8b 80 e0 02 00 00    	mov    eax,DWORD PTR [eax+0x2e0]
 804b619:	89 85 20 fc ff ff    	mov    DWORD PTR [ebp-0x3e0],eax
 804b61f:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b622:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 804b628:	89 85 24 fc ff ff    	mov    DWORD PTR [ebp-0x3dc],eax
 804b62e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b631:	05 ec 02 00 00       	add    eax,0x2ec
 804b636:	89 85 28 fc ff ff    	mov    DWORD PTR [ebp-0x3d8],eax
 804b63c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b63f:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b645:	83 f8 02             	cmp    eax,0x2
 804b648:	75 0c                	jne    804b656 <ussd_return_check+0x5d9>
 804b64a:	c7 85 2c fc ff ff 09 	mov    DWORD PTR [ebp-0x3d4],0x9
 804b651:	00 00 00 
 804b654:	eb 0a                	jmp    804b660 <ussd_return_check+0x5e3>
 804b656:	c7 85 2c fc ff ff 0a 	mov    DWORD PTR [ebp-0x3d4],0xa
 804b65d:	00 00 00 
 804b660:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804b663:	8b 90 9c 00 00 00    	mov    edx,DWORD PTR [eax+0x9c]
 804b669:	8b 4d d0             	mov    ecx,DWORD PTR [ebp-0x30]
 804b66c:	83 c1 5c             	add    ecx,0x5c
 804b66f:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b672:	8b 98 d8 02 00 00    	mov    ebx,DWORD PTR [eax+0x2d8]
 804b678:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804b67b:	8b 70 10             	mov    esi,DWORD PTR [eax+0x10]
 804b67e:	8b 7d c8             	mov    edi,DWORD PTR [ebp-0x38]
 804b681:	81 c7 90 02 00 00    	add    edi,0x290
 804b687:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b68a:	05 e4 03 00 00       	add    eax,0x3e4
 804b68f:	89 85 30 fc ff ff    	mov    DWORD PTR [ebp-0x3d0],eax
 804b695:	c7 44 24 48 00 00 00 	mov    DWORD PTR [esp+0x48],0x0
 804b69c:	00 
 804b69d:	8b 85 1c fc ff ff    	mov    eax,DWORD PTR [ebp-0x3e4]
 804b6a3:	89 44 24 44          	mov    DWORD PTR [esp+0x44],eax
 804b6a7:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804b6ae:	00 
 804b6af:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804b6b6:	00 
 804b6b7:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804b6be:	00 
 804b6bf:	c7 44 24 34 00 00 00 	mov    DWORD PTR [esp+0x34],0x0
 804b6c6:	00 
 804b6c7:	8b 85 20 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3e0]
 804b6cd:	89 44 24 30          	mov    DWORD PTR [esp+0x30],eax
 804b6d1:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804b6d8:	08 
 804b6d9:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804b6e0:	08 
 804b6e1:	8b 85 24 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3dc]
 804b6e7:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 804b6eb:	8b 85 28 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3d8]
 804b6f1:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 804b6f5:	8b 85 2c fc ff ff    	mov    eax,DWORD PTR [ebp-0x3d4]
 804b6fb:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 804b6ff:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804b703:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 804b707:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 804b70b:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804b70e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804b712:	89 74 24 08          	mov    DWORD PTR [esp+0x8],esi
 804b716:	89 7c 24 04          	mov    DWORD PTR [esp+0x4],edi
 804b71a:	8b 95 30 fc ff ff    	mov    edx,DWORD PTR [ebp-0x3d0]
 804b720:	89 14 24             	mov    DWORD PTR [esp],edx
 804b723:	e8 9e 1d 00 00       	call   804d4c6 <auto_ussd_calloc>
 804b728:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804b72b:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804b731:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804b734:	81 c1 90 02 00 00    	add    ecx,0x290
 804b73a:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804b73d:	83 c3 09             	add    ebx,0x9
 804b740:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b743:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804b749:	c7 44 24 18 01 00 00 	mov    DWORD PTR [esp+0x18],0x1
 804b750:	00 
 804b751:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804b755:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804b759:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b75f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804b763:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804b767:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804b76b:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804b76e:	89 04 24             	mov    DWORD PTR [esp],eax
 804b771:	e8 6e db ff ff       	call   80492e4 <ussd_save>
 804b776:	c7 44 24 0c 10 7f 05 	mov    DWORD PTR [esp+0xc],0x8057f10
 804b77d:	08 
 804b77e:	c7 44 24 08 13 02 00 	mov    DWORD PTR [esp+0x8],0x213
 804b785:	00 
 804b786:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804b78d:	08 
 804b78e:	c7 04 24 a3 7e 05 08 	mov    DWORD PTR [esp],0x8057ea3
 804b795:	e8 ba 3a 00 00       	call   804f254 <dlog>
 804b79a:	e9 11 0a 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804b79f:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b7a2:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b7a8:	83 f8 02             	cmp    eax,0x2
 804b7ab:	74 12                	je     804b7bf <ussd_return_check+0x742>
 804b7ad:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b7b0:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b7b6:	83 f8 03             	cmp    eax,0x3
 804b7b9:	0f 85 05 02 00 00    	jne    804b9c4 <ussd_return_check+0x947>
 804b7bf:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b7c2:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b7c8:	83 f8 02             	cmp    eax,0x2
 804b7cb:	75 39                	jne    804b806 <ussd_return_check+0x789>
 804b7cd:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b7d0:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 804b7d6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804b7da:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804b7e1:	00 
 804b7e2:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 804b7e9:	08 
 804b7ea:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804b7f0:	89 04 24             	mov    DWORD PTR [esp],eax
 804b7f3:	e8 7c d5 ff ff       	call   8048d74 <sprintf@plt>
 804b7f8:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804b7fe:	89 04 24             	mov    DWORD PTR [esp],eax
 804b801:	e8 f5 a6 00 00       	call   8055efb <db_query>
 804b806:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804b809:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804b80f:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804b812:	81 c1 90 02 00 00    	add    ecx,0x290
 804b818:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804b81b:	83 c3 09             	add    ebx,0x9
 804b81e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b821:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804b827:	c7 44 24 18 01 00 00 	mov    DWORD PTR [esp+0x18],0x1
 804b82e:	00 
 804b82f:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804b833:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804b837:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804b83d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804b841:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804b845:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804b849:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804b84c:	89 04 24             	mov    DWORD PTR [esp],eax
 804b84f:	e8 90 da ff ff       	call   80492e4 <ussd_save>
 804b854:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b857:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b85d:	83 f8 02             	cmp    eax,0x2
 804b860:	75 1a                	jne    804b87c <ussd_return_check+0x7ff>
 804b862:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b865:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [eax+0x2d0]
 804b86b:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804b86e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b871:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804b877:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804b87a:	eb 18                	jmp    804b894 <ussd_return_check+0x817>
 804b87c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b87f:	8b 80 d4 02 00 00    	mov    eax,DWORD PTR [eax+0x2d4]
 804b885:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804b888:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b88b:	8b 80 dc 02 00 00    	mov    eax,DWORD PTR [eax+0x2dc]
 804b891:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804b894:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b897:	8b 00                	mov    eax,DWORD PTR [eax]
 804b899:	83 f8 01             	cmp    eax,0x1
 804b89c:	74 09                	je     804b8a7 <ussd_return_check+0x82a>
 804b89e:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b8a1:	8b 00                	mov    eax,DWORD PTR [eax]
 804b8a3:	85 c0                	test   eax,eax
 804b8a5:	75 12                	jne    804b8b9 <ussd_return_check+0x83c>
 804b8a7:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804b8aa:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804b8ae:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804b8b1:	89 04 24             	mov    DWORD PTR [esp],eax
 804b8b4:	e8 78 21 00 00       	call   804da31 <add_bal_cmd>
 804b8b9:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b8bc:	8b 90 a4 06 00 00    	mov    edx,DWORD PTR [eax+0x6a4]
 804b8c2:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b8c5:	8b 00                	mov    eax,DWORD PTR [eax]
 804b8c7:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804b8cb:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804b8cf:	c7 44 24 0c 30 7f 05 	mov    DWORD PTR [esp+0xc],0x8057f30
 804b8d6:	08 
 804b8d7:	c7 44 24 08 1c 02 00 	mov    DWORD PTR [esp+0x8],0x21c
 804b8de:	00 
 804b8df:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804b8e6:	08 
 804b8e7:	c7 04 24 a3 7e 05 08 	mov    DWORD PTR [esp],0x8057ea3
 804b8ee:	e8 61 39 00 00       	call   804f254 <dlog>
 804b8f3:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b8f6:	8b 80 40 07 00 00    	mov    eax,DWORD PTR [eax+0x740]
 804b8fc:	85 c0                	test   eax,eax
 804b8fe:	0f 84 87 00 00 00    	je     804b98b <ussd_return_check+0x90e>
 804b904:	8d bd 78 fc ff ff    	lea    edi,[ebp-0x388]
 804b90a:	fc                   	cld
 804b90b:	ba 00 00 00 00       	mov    edx,0x0
 804b910:	b8 08 00 00 00       	mov    eax,0x8
 804b915:	89 c1                	mov    ecx,eax
 804b917:	89 d0                	mov    eax,edx
 804b919:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804b91b:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804b91e:	8b 80 40 07 00 00    	mov    eax,DWORD PTR [eax+0x740]
 804b924:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804b928:	c7 44 24 04 42 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f42
 804b92f:	08 
 804b930:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804b936:	89 04 24             	mov    DWORD PTR [esp],eax
 804b939:	e8 36 d4 ff ff       	call   8048d74 <sprintf@plt>
 804b93e:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804b945:	00 
 804b946:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804b94c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804b950:	c7 44 24 04 45 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f45
 804b957:	08 
 804b958:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804b95b:	89 04 24             	mov    DWORD PTR [esp],eax
 804b95e:	e8 88 36 00 00       	call   804efeb <background_cmd_calloc>
 804b963:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804b96a:	00 
 804b96b:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804b972:	00 
 804b973:	c7 44 24 04 52 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f52
 804b97a:	08 
 804b97b:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804b97e:	89 04 24             	mov    DWORD PTR [esp],eax
 804b981:	e8 65 36 00 00       	call   804efeb <background_cmd_calloc>
 804b986:	e9 25 08 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804b98b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b98e:	8b 80 a4 06 00 00    	mov    eax,DWORD PTR [eax+0x6a4]
 804b994:	85 c0                	test   eax,eax
 804b996:	0f 84 14 08 00 00    	je     804c1b0 <ussd_return_check+0x1133>
 804b99c:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804b9a3:	00 
 804b9a4:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804b9ab:	00 
 804b9ac:	c7 44 24 04 52 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f52
 804b9b3:	08 
 804b9b4:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804b9b7:	89 04 24             	mov    DWORD PTR [esp],eax
 804b9ba:	e8 2c 36 00 00       	call   804efeb <background_cmd_calloc>
 804b9bf:	e9 ec 07 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804b9c4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b9c7:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b9cd:	83 f8 09             	cmp    eax,0x9
 804b9d0:	74 12                	je     804b9e4 <ussd_return_check+0x967>
 804b9d2:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b9d5:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b9db:	83 f8 0a             	cmp    eax,0xa
 804b9de:	0f 85 07 03 00 00    	jne    804bceb <ussd_return_check+0xc6e>
 804b9e4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b9e7:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804b9ed:	83 f8 02             	cmp    eax,0x2
 804b9f0:	75 1a                	jne    804ba0c <ussd_return_check+0x98f>
 804b9f2:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804b9f5:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [eax+0x2d0]
 804b9fb:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804b9fe:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804ba01:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804ba07:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804ba0a:	eb 18                	jmp    804ba24 <ussd_return_check+0x9a7>
 804ba0c:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804ba0f:	8b 80 d4 02 00 00    	mov    eax,DWORD PTR [eax+0x2d4]
 804ba15:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804ba18:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804ba1b:	8b 80 dc 02 00 00    	mov    eax,DWORD PTR [eax+0x2dc]
 804ba21:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804ba24:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804ba27:	05 24 03 00 00       	add    eax,0x324
 804ba2c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ba30:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804ba36:	89 04 24             	mov    DWORD PTR [esp],eax
 804ba39:	e8 46 d6 ff ff       	call   8049084 <strstr@plt>
 804ba3e:	85 c0                	test   eax,eax
 804ba40:	75 34                	jne    804ba76 <ussd_return_check+0x9f9>
 804ba42:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804ba45:	0f b6 80 64 03 00 00 	movzx  eax,BYTE PTR [eax+0x364]
 804ba4c:	84 c0                	test   al,al
 804ba4e:	0f 84 e7 01 00 00    	je     804bc3b <ussd_return_check+0xbbe>
 804ba54:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804ba57:	05 64 03 00 00       	add    eax,0x364
 804ba5c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ba60:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804ba66:	89 04 24             	mov    DWORD PTR [esp],eax
 804ba69:	e8 16 d6 ff ff       	call   8049084 <strstr@plt>
 804ba6e:	85 c0                	test   eax,eax
 804ba70:	0f 84 c5 01 00 00    	je     804bc3b <ussd_return_check+0xbbe>
 804ba76:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804ba79:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804ba7f:	83 f8 09             	cmp    eax,0x9
 804ba82:	75 39                	jne    804babd <ussd_return_check+0xa40>
 804ba84:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804ba87:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 804ba8d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804ba91:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804ba98:	00 
 804ba99:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 804baa0:	08 
 804baa1:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804baa7:	89 04 24             	mov    DWORD PTR [esp],eax
 804baaa:	e8 c5 d2 ff ff       	call   8048d74 <sprintf@plt>
 804baaf:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804bab5:	89 04 24             	mov    DWORD PTR [esp],eax
 804bab8:	e8 3e a4 00 00       	call   8055efb <db_query>
 804babd:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804bac0:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804bac6:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804bac9:	81 c1 90 02 00 00    	add    ecx,0x290
 804bacf:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804bad2:	83 c3 09             	add    ebx,0x9
 804bad5:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bad8:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804bade:	c7 44 24 18 01 00 00 	mov    DWORD PTR [esp+0x18],0x1
 804bae5:	00 
 804bae6:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804baea:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804baee:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804baf4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804baf8:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804bafc:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804bb00:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804bb03:	89 04 24             	mov    DWORD PTR [esp],eax
 804bb06:	e8 d9 d7 ff ff       	call   80492e4 <ussd_save>
 804bb0b:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bb0e:	8b 00                	mov    eax,DWORD PTR [eax]
 804bb10:	83 f8 01             	cmp    eax,0x1
 804bb13:	74 09                	je     804bb1e <ussd_return_check+0xaa1>
 804bb15:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bb18:	8b 00                	mov    eax,DWORD PTR [eax]
 804bb1a:	85 c0                	test   eax,eax
 804bb1c:	75 12                	jne    804bb30 <ussd_return_check+0xab3>
 804bb1e:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804bb21:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bb25:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804bb28:	89 04 24             	mov    DWORD PTR [esp],eax
 804bb2b:	e8 01 1f 00 00       	call   804da31 <add_bal_cmd>
 804bb30:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bb33:	8b 90 a4 06 00 00    	mov    edx,DWORD PTR [eax+0x6a4]
 804bb39:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bb3c:	8b 00                	mov    eax,DWORD PTR [eax]
 804bb3e:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804bb42:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804bb46:	c7 44 24 0c 30 7f 05 	mov    DWORD PTR [esp+0xc],0x8057f30
 804bb4d:	08 
 804bb4e:	c7 44 24 08 4f 02 00 	mov    DWORD PTR [esp+0x8],0x24f
 804bb55:	00 
 804bb56:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804bb5d:	08 
 804bb5e:	c7 04 24 a3 7e 05 08 	mov    DWORD PTR [esp],0x8057ea3
 804bb65:	e8 ea 36 00 00       	call   804f254 <dlog>
 804bb6a:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bb6d:	8b 80 40 07 00 00    	mov    eax,DWORD PTR [eax+0x740]
 804bb73:	85 c0                	test   eax,eax
 804bb75:	0f 84 87 00 00 00    	je     804bc02 <ussd_return_check+0xb85>
 804bb7b:	8d bd 78 fc ff ff    	lea    edi,[ebp-0x388]
 804bb81:	fc                   	cld
 804bb82:	ba 00 00 00 00       	mov    edx,0x0
 804bb87:	b8 08 00 00 00       	mov    eax,0x8
 804bb8c:	89 c1                	mov    ecx,eax
 804bb8e:	89 d0                	mov    eax,edx
 804bb90:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804bb92:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bb95:	8b 80 40 07 00 00    	mov    eax,DWORD PTR [eax+0x740]
 804bb9b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804bb9f:	c7 44 24 04 42 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f42
 804bba6:	08 
 804bba7:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804bbad:	89 04 24             	mov    DWORD PTR [esp],eax
 804bbb0:	e8 bf d1 ff ff       	call   8048d74 <sprintf@plt>
 804bbb5:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804bbbc:	00 
 804bbbd:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804bbc3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804bbc7:	c7 44 24 04 45 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f45
 804bbce:	08 
 804bbcf:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804bbd2:	89 04 24             	mov    DWORD PTR [esp],eax
 804bbd5:	e8 11 34 00 00       	call   804efeb <background_cmd_calloc>
 804bbda:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804bbe1:	00 
 804bbe2:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804bbe9:	00 
 804bbea:	c7 44 24 04 52 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f52
 804bbf1:	08 
 804bbf2:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804bbf5:	89 04 24             	mov    DWORD PTR [esp],eax
 804bbf8:	e8 ee 33 00 00       	call   804efeb <background_cmd_calloc>
 804bbfd:	e9 ae 05 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804bc02:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bc05:	8b 80 a4 06 00 00    	mov    eax,DWORD PTR [eax+0x6a4]
 804bc0b:	85 c0                	test   eax,eax
 804bc0d:	0f 84 9d 05 00 00    	je     804c1b0 <ussd_return_check+0x1133>
 804bc13:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804bc1a:	00 
 804bc1b:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804bc22:	00 
 804bc23:	c7 44 24 04 52 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f52
 804bc2a:	08 
 804bc2b:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804bc2e:	89 04 24             	mov    DWORD PTR [esp],eax
 804bc31:	e8 b5 33 00 00       	call   804efeb <background_cmd_calloc>
 804bc36:	e9 75 05 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804bc3b:	c7 44 24 0c 64 7f 05 	mov    DWORD PTR [esp+0xc],0x8057f64
 804bc42:	08 
 804bc43:	c7 44 24 08 5a 02 00 	mov    DWORD PTR [esp+0x8],0x25a
 804bc4a:	00 
 804bc4b:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804bc52:	08 
 804bc53:	c7 04 24 a3 7e 05 08 	mov    DWORD PTR [esp],0x8057ea3
 804bc5a:	e8 f5 35 00 00       	call   804f254 <dlog>
 804bc5f:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bc62:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 804bc68:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bc6c:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804bc73:	00 
 804bc74:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 804bc7b:	08 
 804bc7c:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804bc82:	89 04 24             	mov    DWORD PTR [esp],eax
 804bc85:	e8 ea d0 ff ff       	call   8048d74 <sprintf@plt>
 804bc8a:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804bc90:	89 04 24             	mov    DWORD PTR [esp],eax
 804bc93:	e8 63 a2 00 00       	call   8055efb <db_query>
 804bc98:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804bc9b:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804bca1:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804bca4:	81 c1 90 02 00 00    	add    ecx,0x290
 804bcaa:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804bcad:	83 c3 09             	add    ebx,0x9
 804bcb0:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bcb3:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804bcb9:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 804bcc0:	00 
 804bcc1:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804bcc5:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804bcc9:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804bccf:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bcd3:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804bcd7:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804bcdb:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804bcde:	89 04 24             	mov    DWORD PTR [esp],eax
 804bce1:	e8 fe d5 ff ff       	call   80492e4 <ussd_save>
 804bce6:	e9 c5 04 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804bceb:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bcee:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804bcf4:	83 f8 04             	cmp    eax,0x4
 804bcf7:	0f 85 3e 02 00 00    	jne    804bf3b <ussd_return_check+0xebe>
 804bcfd:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 804bd01:	0f 84 34 02 00 00    	je     804bf3b <ussd_return_check+0xebe>
 804bd07:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bd0a:	0f b6 80 74 04 00 00 	movzx  eax,BYTE PTR [eax+0x474]
 804bd11:	84 c0                	test   al,al
 804bd13:	74 22                	je     804bd37 <ussd_return_check+0xcba>
 804bd15:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bd18:	05 74 04 00 00       	add    eax,0x474
 804bd1d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bd21:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804bd27:	89 04 24             	mov    DWORD PTR [esp],eax
 804bd2a:	e8 55 d3 ff ff       	call   8049084 <strstr@plt>
 804bd2f:	85 c0                	test   eax,eax
 804bd31:	0f 84 fd 00 00 00    	je     804be34 <ussd_return_check+0xdb7>
 804bd37:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 804bd3b:	0f 84 a7 01 00 00    	je     804bee8 <ussd_return_check+0xe6b>
 804bd41:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804bd44:	0f b6 40 5c          	movzx  eax,BYTE PTR [eax+0x5c]
 804bd48:	84 c0                	test   al,al
 804bd4a:	0f 84 98 01 00 00    	je     804bee8 <ussd_return_check+0xe6b>
 804bd50:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804bd53:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 804bd59:	85 c0                	test   eax,eax
 804bd5b:	0f 84 87 01 00 00    	je     804bee8 <ussd_return_check+0xe6b>
 804bd61:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bd64:	8b 90 e0 02 00 00    	mov    edx,DWORD PTR [eax+0x2e0]
 804bd6a:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804bd6d:	8b 88 9c 00 00 00    	mov    ecx,DWORD PTR [eax+0x9c]
 804bd73:	8b 5d d0             	mov    ebx,DWORD PTR [ebp-0x30]
 804bd76:	83 c3 5c             	add    ebx,0x5c
 804bd79:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bd7c:	8b b0 d8 02 00 00    	mov    esi,DWORD PTR [eax+0x2d8]
 804bd82:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804bd85:	8b 78 10             	mov    edi,DWORD PTR [eax+0x10]
 804bd88:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bd8b:	05 90 02 00 00       	add    eax,0x290
 804bd90:	89 85 34 fc ff ff    	mov    DWORD PTR [ebp-0x3cc],eax
 804bd96:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bd99:	05 b4 04 00 00       	add    eax,0x4b4
 804bd9e:	89 85 38 fc ff ff    	mov    DWORD PTR [ebp-0x3c8],eax
 804bda4:	c7 44 24 48 00 00 00 	mov    DWORD PTR [esp+0x48],0x0
 804bdab:	00 
 804bdac:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804bdb3:	00 
 804bdb4:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804bdbb:	00 
 804bdbc:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804bdc3:	00 
 804bdc4:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804bdcb:	00 
 804bdcc:	c7 44 24 34 00 00 00 	mov    DWORD PTR [esp+0x34],0x0
 804bdd3:	00 
 804bdd4:	89 54 24 30          	mov    DWORD PTR [esp+0x30],edx
 804bdd8:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804bddf:	08 
 804bde0:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804bde7:	08 
 804bde8:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804bdef:	00 
 804bdf0:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804bdf7:	08 
 804bdf8:	c7 44 24 1c 05 00 00 	mov    DWORD PTR [esp+0x1c],0x5
 804bdff:	00 
 804be00:	89 4c 24 18          	mov    DWORD PTR [esp+0x18],ecx
 804be04:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804be08:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804be0c:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804be0f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804be13:	89 7c 24 08          	mov    DWORD PTR [esp+0x8],edi
 804be17:	8b 95 34 fc ff ff    	mov    edx,DWORD PTR [ebp-0x3cc]
 804be1d:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804be21:	8b 8d 38 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x3c8]
 804be27:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804be2a:	e8 97 16 00 00       	call   804d4c6 <auto_ussd_calloc>
 804be2f:	e9 b4 00 00 00       	jmp    804bee8 <ussd_return_check+0xe6b>
 804be34:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804be37:	05 90 02 00 00       	add    eax,0x290
 804be3c:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804be40:	c7 44 24 08 7a 7f 05 	mov    DWORD PTR [esp+0x8],0x8057f7a
 804be47:	08 
 804be48:	c7 44 24 04 a0 00 00 	mov    DWORD PTR [esp+0x4],0xa0
 804be4f:	00 
 804be50:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804be56:	89 04 24             	mov    DWORD PTR [esp],eax
 804be59:	e8 16 d3 ff ff       	call   8049174 <snprintf@plt>
 804be5e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804be61:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804be67:	8b 55 d4             	mov    edx,DWORD PTR [ebp-0x2c]
 804be6a:	81 c2 bc 05 00 00    	add    edx,0x5bc
 804be70:	c7 44 24 10 00 00 00 	mov    DWORD PTR [esp+0x10],0x0
 804be77:	00 
 804be78:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804be7c:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804be7f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804be83:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804be87:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804be8d:	89 04 24             	mov    DWORD PTR [esp],eax
 804be90:	e8 62 df ff ff       	call   8049df7 <add_sms>
 804be95:	8b 55 d4             	mov    edx,DWORD PTR [ebp-0x2c]
 804be98:	81 c2 34 05 00 00    	add    edx,0x534
 804be9e:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804bea4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804bea8:	c7 44 24 04 98 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f98
 804beaf:	08 
 804beb0:	89 14 24             	mov    DWORD PTR [esp],edx
 804beb3:	e8 7c b1 00 00       	call   8057034 <send_mail>
 804beb8:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bebb:	8b 80 74 05 00 00    	mov    eax,DWORD PTR [eax+0x574]
 804bec1:	85 c0                	test   eax,eax
 804bec3:	74 23                	je     804bee8 <ussd_return_check+0xe6b>
 804bec5:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804becc:	00 
 804becd:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804bed4:	00 
 804bed5:	c7 44 24 04 16 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c16
 804bedc:	08 
 804bedd:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804bee0:	89 04 24             	mov    DWORD PTR [esp],eax
 804bee3:	e8 03 31 00 00       	call   804efeb <background_cmd_calloc>
 804bee8:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804beeb:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804bef1:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804bef4:	81 c1 90 02 00 00    	add    ecx,0x290
 804befa:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804befd:	83 c3 09             	add    ebx,0x9
 804bf00:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bf03:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804bf09:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 804bf10:	00 
 804bf11:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804bf15:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804bf19:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804bf1f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bf23:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804bf27:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804bf2b:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804bf2e:	89 04 24             	mov    DWORD PTR [esp],eax
 804bf31:	e8 ae d3 ff ff       	call   80492e4 <ussd_save>
 804bf36:	e9 75 02 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804bf3b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bf3e:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804bf44:	83 f8 05             	cmp    eax,0x5
 804bf47:	0f 85 76 01 00 00    	jne    804c0c3 <ussd_return_check+0x1046>
 804bf4d:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 804bf51:	0f 84 6c 01 00 00    	je     804c0c3 <ussd_return_check+0x1046>
 804bf57:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bf5a:	0f b6 80 f4 04 00 00 	movzx  eax,BYTE PTR [eax+0x4f4]
 804bf61:	84 c0                	test   al,al
 804bf63:	74 1e                	je     804bf83 <ussd_return_check+0xf06>
 804bf65:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bf68:	05 f4 04 00 00       	add    eax,0x4f4
 804bf6d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804bf71:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804bf77:	89 04 24             	mov    DWORD PTR [esp],eax
 804bf7a:	e8 05 d1 ff ff       	call   8049084 <strstr@plt>
 804bf7f:	85 c0                	test   eax,eax
 804bf81:	74 39                	je     804bfbc <ussd_return_check+0xf3f>
 804bf83:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804bf86:	8b 80 30 04 00 00    	mov    eax,DWORD PTR [eax+0x430]
 804bf8c:	85 c0                	test   eax,eax
 804bf8e:	0f 84 dc 00 00 00    	je     804c070 <ussd_return_check+0xff3>
 804bf94:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804bf9b:	00 
 804bf9c:	c7 44 24 08 30 7c 05 	mov    DWORD PTR [esp+0x8],0x8057c30
 804bfa3:	08 
 804bfa4:	c7 44 24 04 24 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c24
 804bfab:	08 
 804bfac:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804bfaf:	89 04 24             	mov    DWORD PTR [esp],eax
 804bfb2:	e8 34 30 00 00       	call   804efeb <background_cmd_calloc>
 804bfb7:	e9 b4 00 00 00       	jmp    804c070 <ussd_return_check+0xff3>
 804bfbc:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bfbf:	05 90 02 00 00       	add    eax,0x290
 804bfc4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804bfc8:	c7 44 24 08 7a 7f 05 	mov    DWORD PTR [esp+0x8],0x8057f7a
 804bfcf:	08 
 804bfd0:	c7 44 24 04 a0 00 00 	mov    DWORD PTR [esp+0x4],0xa0
 804bfd7:	00 
 804bfd8:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804bfde:	89 04 24             	mov    DWORD PTR [esp],eax
 804bfe1:	e8 8e d1 ff ff       	call   8049174 <snprintf@plt>
 804bfe6:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804bfe9:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804bfef:	8b 55 d4             	mov    edx,DWORD PTR [ebp-0x2c]
 804bff2:	81 c2 bc 05 00 00    	add    edx,0x5bc
 804bff8:	c7 44 24 10 00 00 00 	mov    DWORD PTR [esp+0x10],0x0
 804bfff:	00 
 804c000:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c004:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c007:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804c00b:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804c00f:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804c015:	89 04 24             	mov    DWORD PTR [esp],eax
 804c018:	e8 da dd ff ff       	call   8049df7 <add_sms>
 804c01d:	8b 55 d4             	mov    edx,DWORD PTR [ebp-0x2c]
 804c020:	81 c2 34 05 00 00    	add    edx,0x534
 804c026:	8d 85 78 fc ff ff    	lea    eax,[ebp-0x388]
 804c02c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804c030:	c7 44 24 04 98 7f 05 	mov    DWORD PTR [esp+0x4],0x8057f98
 804c037:	08 
 804c038:	89 14 24             	mov    DWORD PTR [esp],edx
 804c03b:	e8 f4 af 00 00       	call   8057034 <send_mail>
 804c040:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804c043:	8b 80 74 05 00 00    	mov    eax,DWORD PTR [eax+0x574]
 804c049:	85 c0                	test   eax,eax
 804c04b:	74 23                	je     804c070 <ussd_return_check+0xff3>
 804c04d:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804c054:	00 
 804c055:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804c05c:	00 
 804c05d:	c7 44 24 04 16 7c 05 	mov    DWORD PTR [esp+0x4],0x8057c16
 804c064:	08 
 804c065:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c068:	89 04 24             	mov    DWORD PTR [esp],eax
 804c06b:	e8 7b 2f 00 00       	call   804efeb <background_cmd_calloc>
 804c070:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804c073:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804c079:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804c07c:	81 c1 90 02 00 00    	add    ecx,0x290
 804c082:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804c085:	83 c3 09             	add    ebx,0x9
 804c088:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c08b:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804c091:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 804c098:	00 
 804c099:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804c09d:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804c0a1:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804c0a7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c0ab:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804c0af:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804c0b3:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804c0b6:	89 04 24             	mov    DWORD PTR [esp],eax
 804c0b9:	e8 26 d2 ff ff       	call   80492e4 <ussd_save>
 804c0be:	e9 ed 00 00 00       	jmp    804c1b0 <ussd_return_check+0x1133>
 804c0c3:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c0c6:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804c0cc:	83 f8 08             	cmp    eax,0x8
 804c0cf:	0f 85 8d 00 00 00    	jne    804c162 <ussd_return_check+0x10e5>
 804c0d5:	83 7d bc 00          	cmp    DWORD PTR [ebp-0x44],0x0
 804c0d9:	74 24                	je     804c0ff <ussd_return_check+0x1082>
 804c0db:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c0de:	8b 90 d8 02 00 00    	mov    edx,DWORD PTR [eax+0x2d8]
 804c0e4:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804c0ea:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804c0ee:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804c0f2:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c0f5:	89 04 24             	mov    DWORD PTR [esp],eax
 804c0f8:	e8 4b 29 00 00       	call   804ea48 <get_num>
 804c0fd:	eb 13                	jmp    804c112 <ussd_return_check+0x1095>
 804c0ff:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c102:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c106:	c7 04 24 b0 7f 05 08 	mov    DWORD PTR [esp],0x8057fb0
 804c10d:	e8 e9 9d 00 00       	call   8055efb <db_query>
 804c112:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804c115:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804c11b:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804c11e:	81 c1 90 02 00 00    	add    ecx,0x290
 804c124:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804c127:	83 c3 09             	add    ebx,0x9
 804c12a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c12d:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804c133:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 804c13a:	00 
 804c13b:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804c13f:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804c143:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804c149:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c14d:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804c151:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804c155:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804c158:	89 04 24             	mov    DWORD PTR [esp],eax
 804c15b:	e8 84 d1 ff ff       	call   80492e4 <ussd_save>
 804c160:	eb 4e                	jmp    804c1b0 <ussd_return_check+0x1133>
 804c162:	8b 55 c8             	mov    edx,DWORD PTR [ebp-0x38]
 804c165:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804c16b:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804c16e:	81 c1 90 02 00 00    	add    ecx,0x290
 804c174:	8b 5d c8             	mov    ebx,DWORD PTR [ebp-0x38]
 804c177:	83 c3 09             	add    ebx,0x9
 804c17a:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c17d:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [eax+0x2e8]
 804c183:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 804c18a:	00 
 804c18b:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804c18f:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804c193:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804c199:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c19d:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804c1a1:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804c1a5:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804c1a8:	89 04 24             	mov    DWORD PTR [esp],eax
 804c1ab:	e8 34 d1 ff ff       	call   80492e4 <ussd_save>
 804c1b0:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c1b3:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804c1b9:	83 f8 01             	cmp    eax,0x1
 804c1bc:	74 3c                	je     804c1fa <ussd_return_check+0x117d>
 804c1be:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c1c1:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804c1c7:	83 f8 06             	cmp    eax,0x6
 804c1ca:	74 2e                	je     804c1fa <ussd_return_check+0x117d>
 804c1cc:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c1cf:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804c1d5:	83 f8 07             	cmp    eax,0x7
 804c1d8:	74 20                	je     804c1fa <ussd_return_check+0x117d>
 804c1da:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c1dd:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804c1e3:	83 f8 0c             	cmp    eax,0xc
 804c1e6:	74 12                	je     804c1fa <ussd_return_check+0x117d>
 804c1e8:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c1eb:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804c1f1:	83 f8 0d             	cmp    eax,0xd
 804c1f4:	0f 85 df 05 00 00    	jne    804c7d9 <ussd_return_check+0x175c>
 804c1fa:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804c201:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c204:	8b 00                	mov    eax,DWORD PTR [eax]
 804c206:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c20a:	c7 04 24 d8 7f 05 08 	mov    DWORD PTR [esp],0x8057fd8
 804c211:	e8 98 9e 00 00       	call   80560ae <db_query_store_result>
 804c216:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804c219:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804c21c:	89 04 24             	mov    DWORD PTR [esp],eax
 804c21f:	e8 89 9c 00 00       	call   8055ead <db_fetch_row>
 804c224:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804c227:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c22a:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804c230:	89 85 3c fc ff ff    	mov    DWORD PTR [ebp-0x3c4],eax
 804c236:	83 bd 3c fc ff ff 0d 	cmp    DWORD PTR [ebp-0x3c4],0xd
 804c23d:	0f 87 39 04 00 00    	ja     804c67c <ussd_return_check+0x15ff>
 804c243:	8b b5 3c fc ff ff    	mov    esi,DWORD PTR [ebp-0x3c4]
 804c249:	8b 04 b5 84 80 05 08 	mov    eax,DWORD PTR [esi*4+0x8058084]
 804c250:	ff e0                	jmp    eax
 804c252:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c255:	8b 00                	mov    eax,DWORD PTR [eax]
 804c257:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c25a:	3c 31                	cmp    al,0x31
 804c25c:	7f 0c                	jg     804c26a <ussd_return_check+0x11ed>
 804c25e:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 804c265:	e9 12 04 00 00       	jmp    804c67c <ussd_return_check+0x15ff>
 804c26a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c26d:	83 c0 04             	add    eax,0x4
 804c270:	8b 00                	mov    eax,DWORD PTR [eax]
 804c272:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c275:	84 c0                	test   al,al
 804c277:	0f 84 ff 03 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c27d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c280:	83 c0 08             	add    eax,0x8
 804c283:	8b 00                	mov    eax,DWORD PTR [eax]
 804c285:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c288:	84 c0                	test   al,al
 804c28a:	0f 84 ec 03 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c290:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c293:	83 c0 04             	add    eax,0x4
 804c296:	8b 00                	mov    eax,DWORD PTR [eax]
 804c298:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c29c:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804c2a2:	89 04 24             	mov    DWORD PTR [esp],eax
 804c2a5:	e8 da cd ff ff       	call   8049084 <strstr@plt>
 804c2aa:	85 c0                	test   eax,eax
 804c2ac:	0f 84 ca 03 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c2b2:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c2b5:	83 c0 1c             	add    eax,0x1c
 804c2b8:	8b 00                	mov    eax,DWORD PTR [eax]
 804c2ba:	89 04 24             	mov    DWORD PTR [esp],eax
 804c2bd:	e8 62 cd ff ff       	call   8049024 <atoi@plt>
 804c2c2:	89 c2                	mov    edx,eax
 804c2c4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c2c7:	8b 88 50 04 00 00    	mov    ecx,DWORD PTR [eax+0x450]
 804c2cd:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c2d0:	8b 98 e0 02 00 00    	mov    ebx,DWORD PTR [eax+0x2e0]
 804c2d6:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c2d9:	8b b0 9c 00 00 00    	mov    esi,DWORD PTR [eax+0x9c]
 804c2df:	8b 7d d0             	mov    edi,DWORD PTR [ebp-0x30]
 804c2e2:	83 c7 5c             	add    edi,0x5c
 804c2e5:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c2e8:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804c2ee:	89 85 40 fc ff ff    	mov    DWORD PTR [ebp-0x3c0],eax
 804c2f4:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c2f7:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804c2fa:	89 85 44 fc ff ff    	mov    DWORD PTR [ebp-0x3bc],eax
 804c300:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c303:	05 90 02 00 00       	add    eax,0x290
 804c308:	89 85 48 fc ff ff    	mov    DWORD PTR [ebp-0x3b8],eax
 804c30e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c311:	83 c0 08             	add    eax,0x8
 804c314:	8b 00                	mov    eax,DWORD PTR [eax]
 804c316:	89 85 4c fc ff ff    	mov    DWORD PTR [ebp-0x3b4],eax
 804c31c:	89 54 24 48          	mov    DWORD PTR [esp+0x48],edx
 804c320:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804c327:	00 
 804c328:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804c32f:	00 
 804c330:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804c337:	00 
 804c338:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804c33f:	00 
 804c340:	89 4c 24 34          	mov    DWORD PTR [esp+0x34],ecx
 804c344:	89 5c 24 30          	mov    DWORD PTR [esp+0x30],ebx
 804c348:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804c34f:	08 
 804c350:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804c357:	08 
 804c358:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804c35f:	00 
 804c360:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804c367:	08 
 804c368:	c7 44 24 1c 07 00 00 	mov    DWORD PTR [esp+0x1c],0x7
 804c36f:	00 
 804c370:	89 74 24 18          	mov    DWORD PTR [esp+0x18],esi
 804c374:	89 7c 24 14          	mov    DWORD PTR [esp+0x14],edi
 804c378:	8b 95 40 fc ff ff    	mov    edx,DWORD PTR [ebp-0x3c0]
 804c37e:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804c382:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c385:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c389:	8b 8d 44 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x3bc]
 804c38f:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804c393:	8b b5 48 fc ff ff    	mov    esi,DWORD PTR [ebp-0x3b8]
 804c399:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804c39d:	8b bd 4c fc ff ff    	mov    edi,DWORD PTR [ebp-0x3b4]
 804c3a3:	89 3c 24             	mov    DWORD PTR [esp],edi
 804c3a6:	e8 1b 11 00 00       	call   804d4c6 <auto_ussd_calloc>
 804c3ab:	e9 cc 02 00 00       	jmp    804c67c <ussd_return_check+0x15ff>
 804c3b0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c3b3:	8b 00                	mov    eax,DWORD PTR [eax]
 804c3b5:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c3b8:	3c 32                	cmp    al,0x32
 804c3ba:	7f 0c                	jg     804c3c8 <ussd_return_check+0x134b>
 804c3bc:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 804c3c3:	e9 b4 02 00 00       	jmp    804c67c <ussd_return_check+0x15ff>
 804c3c8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c3cb:	83 c0 0c             	add    eax,0xc
 804c3ce:	8b 00                	mov    eax,DWORD PTR [eax]
 804c3d0:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c3d3:	84 c0                	test   al,al
 804c3d5:	0f 84 a1 02 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c3db:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c3de:	83 c0 10             	add    eax,0x10
 804c3e1:	8b 00                	mov    eax,DWORD PTR [eax]
 804c3e3:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c3e6:	84 c0                	test   al,al
 804c3e8:	0f 84 8e 02 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c3ee:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c3f1:	83 c0 0c             	add    eax,0xc
 804c3f4:	8b 00                	mov    eax,DWORD PTR [eax]
 804c3f6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c3fa:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804c400:	89 04 24             	mov    DWORD PTR [esp],eax
 804c403:	e8 7c cc ff ff       	call   8049084 <strstr@plt>
 804c408:	85 c0                	test   eax,eax
 804c40a:	0f 84 6c 02 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c410:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c413:	83 c0 1c             	add    eax,0x1c
 804c416:	8b 00                	mov    eax,DWORD PTR [eax]
 804c418:	89 04 24             	mov    DWORD PTR [esp],eax
 804c41b:	e8 04 cc ff ff       	call   8049024 <atoi@plt>
 804c420:	89 c2                	mov    edx,eax
 804c422:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c425:	8b 88 50 04 00 00    	mov    ecx,DWORD PTR [eax+0x450]
 804c42b:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c42e:	8b 98 e0 02 00 00    	mov    ebx,DWORD PTR [eax+0x2e0]
 804c434:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c437:	8b b0 9c 00 00 00    	mov    esi,DWORD PTR [eax+0x9c]
 804c43d:	8b 7d d0             	mov    edi,DWORD PTR [ebp-0x30]
 804c440:	83 c7 5c             	add    edi,0x5c
 804c443:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c446:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804c44c:	89 85 50 fc ff ff    	mov    DWORD PTR [ebp-0x3b0],eax
 804c452:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c455:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804c458:	89 85 54 fc ff ff    	mov    DWORD PTR [ebp-0x3ac],eax
 804c45e:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c461:	05 90 02 00 00       	add    eax,0x290
 804c466:	89 85 58 fc ff ff    	mov    DWORD PTR [ebp-0x3a8],eax
 804c46c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c46f:	83 c0 10             	add    eax,0x10
 804c472:	8b 00                	mov    eax,DWORD PTR [eax]
 804c474:	89 85 5c fc ff ff    	mov    DWORD PTR [ebp-0x3a4],eax
 804c47a:	89 54 24 48          	mov    DWORD PTR [esp+0x48],edx
 804c47e:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804c485:	00 
 804c486:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804c48d:	00 
 804c48e:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804c495:	00 
 804c496:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804c49d:	00 
 804c49e:	89 4c 24 34          	mov    DWORD PTR [esp+0x34],ecx
 804c4a2:	89 5c 24 30          	mov    DWORD PTR [esp+0x30],ebx
 804c4a6:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804c4ad:	08 
 804c4ae:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804c4b5:	08 
 804c4b6:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804c4bd:	00 
 804c4be:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804c4c5:	08 
 804c4c6:	c7 44 24 1c 0c 00 00 	mov    DWORD PTR [esp+0x1c],0xc
 804c4cd:	00 
 804c4ce:	89 74 24 18          	mov    DWORD PTR [esp+0x18],esi
 804c4d2:	89 7c 24 14          	mov    DWORD PTR [esp+0x14],edi
 804c4d6:	8b 95 50 fc ff ff    	mov    edx,DWORD PTR [ebp-0x3b0]
 804c4dc:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804c4e0:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c4e3:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c4e7:	8b 8d 54 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x3ac]
 804c4ed:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804c4f1:	8b b5 58 fc ff ff    	mov    esi,DWORD PTR [ebp-0x3a8]
 804c4f7:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804c4fb:	8b bd 5c fc ff ff    	mov    edi,DWORD PTR [ebp-0x3a4]
 804c501:	89 3c 24             	mov    DWORD PTR [esp],edi
 804c504:	e8 bd 0f 00 00       	call   804d4c6 <auto_ussd_calloc>
 804c509:	e9 6e 01 00 00       	jmp    804c67c <ussd_return_check+0x15ff>
 804c50e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c511:	8b 00                	mov    eax,DWORD PTR [eax]
 804c513:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c516:	3c 33                	cmp    al,0x33
 804c518:	7f 0c                	jg     804c526 <ussd_return_check+0x14a9>
 804c51a:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 804c521:	e9 56 01 00 00       	jmp    804c67c <ussd_return_check+0x15ff>
 804c526:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c529:	83 c0 14             	add    eax,0x14
 804c52c:	8b 00                	mov    eax,DWORD PTR [eax]
 804c52e:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c531:	84 c0                	test   al,al
 804c533:	0f 84 43 01 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c539:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c53c:	83 c0 18             	add    eax,0x18
 804c53f:	8b 00                	mov    eax,DWORD PTR [eax]
 804c541:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c544:	84 c0                	test   al,al
 804c546:	0f 84 30 01 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c54c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c54f:	83 c0 14             	add    eax,0x14
 804c552:	8b 00                	mov    eax,DWORD PTR [eax]
 804c554:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804c558:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804c55e:	89 04 24             	mov    DWORD PTR [esp],eax
 804c561:	e8 1e cb ff ff       	call   8049084 <strstr@plt>
 804c566:	85 c0                	test   eax,eax
 804c568:	0f 84 0e 01 00 00    	je     804c67c <ussd_return_check+0x15ff>
 804c56e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c571:	83 c0 1c             	add    eax,0x1c
 804c574:	8b 00                	mov    eax,DWORD PTR [eax]
 804c576:	89 04 24             	mov    DWORD PTR [esp],eax
 804c579:	e8 a6 ca ff ff       	call   8049024 <atoi@plt>
 804c57e:	89 c2                	mov    edx,eax
 804c580:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c583:	8b 88 50 04 00 00    	mov    ecx,DWORD PTR [eax+0x450]
 804c589:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c58c:	8b 98 e0 02 00 00    	mov    ebx,DWORD PTR [eax+0x2e0]
 804c592:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c595:	8b b0 9c 00 00 00    	mov    esi,DWORD PTR [eax+0x9c]
 804c59b:	8b 7d d0             	mov    edi,DWORD PTR [ebp-0x30]
 804c59e:	83 c7 5c             	add    edi,0x5c
 804c5a1:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c5a4:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804c5aa:	89 85 60 fc ff ff    	mov    DWORD PTR [ebp-0x3a0],eax
 804c5b0:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c5b3:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 804c5b6:	89 85 64 fc ff ff    	mov    DWORD PTR [ebp-0x39c],eax
 804c5bc:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c5bf:	05 90 02 00 00       	add    eax,0x290
 804c5c4:	89 85 68 fc ff ff    	mov    DWORD PTR [ebp-0x398],eax
 804c5ca:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c5cd:	83 c0 18             	add    eax,0x18
 804c5d0:	8b 00                	mov    eax,DWORD PTR [eax]
 804c5d2:	89 85 6c fc ff ff    	mov    DWORD PTR [ebp-0x394],eax
 804c5d8:	89 54 24 48          	mov    DWORD PTR [esp+0x48],edx
 804c5dc:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804c5e3:	00 
 804c5e4:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804c5eb:	00 
 804c5ec:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804c5f3:	00 
 804c5f4:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804c5fb:	00 
 804c5fc:	89 4c 24 34          	mov    DWORD PTR [esp+0x34],ecx
 804c600:	89 5c 24 30          	mov    DWORD PTR [esp+0x30],ebx
 804c604:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804c60b:	08 
 804c60c:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804c613:	08 
 804c614:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804c61b:	00 
 804c61c:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804c623:	08 
 804c624:	c7 44 24 1c 0d 00 00 	mov    DWORD PTR [esp+0x1c],0xd
 804c62b:	00 
 804c62c:	89 74 24 18          	mov    DWORD PTR [esp+0x18],esi
 804c630:	89 7c 24 14          	mov    DWORD PTR [esp+0x14],edi
 804c634:	8b 95 60 fc ff ff    	mov    edx,DWORD PTR [ebp-0x3a0]
 804c63a:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804c63e:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c641:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c645:	8b 8d 64 fc ff ff    	mov    ecx,DWORD PTR [ebp-0x39c]
 804c64b:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804c64f:	8b b5 68 fc ff ff    	mov    esi,DWORD PTR [ebp-0x398]
 804c655:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804c659:	8b bd 6c fc ff ff    	mov    edi,DWORD PTR [ebp-0x394]
 804c65f:	89 3c 24             	mov    DWORD PTR [esp],edi
 804c662:	e8 5f 0e 00 00       	call   804d4c6 <auto_ussd_calloc>
 804c667:	eb 13                	jmp    804c67c <ussd_return_check+0x15ff>
 804c669:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c66c:	8b 00                	mov    eax,DWORD PTR [eax]
 804c66e:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c671:	3c 34                	cmp    al,0x34
 804c673:	7f 07                	jg     804c67c <ussd_return_check+0x15ff>
 804c675:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 804c67c:	83 7d e8 01          	cmp    DWORD PTR [ebp-0x18],0x1
 804c680:	0f 85 53 01 00 00    	jne    804c7d9 <ussd_return_check+0x175c>
 804c686:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c689:	8b 80 50 04 00 00    	mov    eax,DWORD PTR [eax+0x450]
 804c68f:	85 c0                	test   eax,eax
 804c691:	0f 84 e8 00 00 00    	je     804c77f <ussd_return_check+0x1702>
 804c697:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 804c69b:	0f 84 de 00 00 00    	je     804c77f <ussd_return_check+0x1702>
 804c6a1:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c6a4:	0f b6 40 5c          	movzx  eax,BYTE PTR [eax+0x5c]
 804c6a8:	84 c0                	test   al,al
 804c6aa:	0f 84 cf 00 00 00    	je     804c77f <ussd_return_check+0x1702>
 804c6b0:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c6b3:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 804c6b9:	85 c0                	test   eax,eax
 804c6bb:	0f 84 be 00 00 00    	je     804c77f <ussd_return_check+0x1702>
 804c6c1:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c6c4:	8b 90 e0 02 00 00    	mov    edx,DWORD PTR [eax+0x2e0]
 804c6ca:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c6cd:	8b 88 9c 00 00 00    	mov    ecx,DWORD PTR [eax+0x9c]
 804c6d3:	8b 5d d0             	mov    ebx,DWORD PTR [ebp-0x30]
 804c6d6:	83 c3 5c             	add    ebx,0x5c
 804c6d9:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c6dc:	8b b0 d8 02 00 00    	mov    esi,DWORD PTR [eax+0x2d8]
 804c6e2:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804c6e5:	8b 78 10             	mov    edi,DWORD PTR [eax+0x10]
 804c6e8:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c6eb:	05 90 02 00 00       	add    eax,0x290
 804c6f0:	89 85 70 fc ff ff    	mov    DWORD PTR [ebp-0x390],eax
 804c6f6:	c7 44 24 48 00 00 00 	mov    DWORD PTR [esp+0x48],0x0
 804c6fd:	00 
 804c6fe:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804c705:	00 
 804c706:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804c70d:	00 
 804c70e:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804c715:	00 
 804c716:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804c71d:	00 
 804c71e:	c7 44 24 34 00 00 00 	mov    DWORD PTR [esp+0x34],0x0
 804c725:	00 
 804c726:	89 54 24 30          	mov    DWORD PTR [esp+0x30],edx
 804c72a:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804c731:	08 
 804c732:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804c739:	08 
 804c73a:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804c741:	00 
 804c742:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804c749:	08 
 804c74a:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
 804c751:	00 
 804c752:	89 4c 24 18          	mov    DWORD PTR [esp+0x18],ecx
 804c756:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804c75a:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804c75e:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c761:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c765:	89 7c 24 08          	mov    DWORD PTR [esp+0x8],edi
 804c769:	8b 95 70 fc ff ff    	mov    edx,DWORD PTR [ebp-0x390]
 804c76f:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804c773:	c7 04 24 7a 80 05 08 	mov    DWORD PTR [esp],0x805807a
 804c77a:	e8 47 0d 00 00       	call   804d4c6 <auto_ussd_calloc>
 804c77f:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c782:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804c788:	83 f8 06             	cmp    eax,0x6
 804c78b:	0f 94 c0             	sete   al
 804c78e:	0f b6 d8             	movzx  ebx,al
 804c791:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c794:	8b 90 e0 02 00 00    	mov    edx,DWORD PTR [eax+0x2e0]
 804c79a:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804c79d:	81 c1 90 02 00 00    	add    ecx,0x290
 804c7a3:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c7a6:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [eax+0x2d8]
 804c7ac:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804c7b0:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804c7b4:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804c7b8:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c7bc:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804c7bf:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804c7c3:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804c7ca:	00 
 804c7cb:	8d 85 78 fe ff ff    	lea    eax,[ebp-0x188]
 804c7d1:	89 04 24             	mov    DWORD PTR [esp],eax
 804c7d4:	e8 4a df ff ff       	call   804a723 <check_return_msg>
 804c7d9:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c7dc:	89 04 24             	mov    DWORD PTR [esp],eax
 804c7df:	e8 fd cb ff ff       	call   80493e1 <auto_ussd_free>
 804c7e4:	eb 1c                	jmp    804c802 <ussd_return_check+0x1785>
 804c7e6:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c7e9:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 804c7ec:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804c7ef:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 804c7f5:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804c7f8:	83 7d c8 00          	cmp    DWORD PTR [ebp-0x38],0x0
 804c7fc:	0f 85 eb e9 ff ff    	jne    804b1ed <ussd_return_check+0x170>
 804c802:	81 c4 5c 04 00 00    	add    esp,0x45c
 804c808:	5b                   	pop    ebx
 804c809:	5e                   	pop    esi
 804c80a:	5f                   	pop    edi
 804c80b:	5d                   	pop    ebp
 804c80c:	c3                   	ret

0804c80d <auto_recharge_init>:
 804c80d:	55                   	push   ebp
 804c80e:	89 e5                	mov    ebp,esp
 804c810:	57                   	push   edi
 804c811:	56                   	push   esi
 804c812:	53                   	push   ebx
 804c813:	83 ec 4c             	sub    esp,0x4c
 804c816:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 804c81d:	a1 30 b3 05 08       	mov    eax,ds:0x805b330
 804c822:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804c825:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804c82c:	c7 04 24 d0 80 05 08 	mov    DWORD PTR [esp],0x80580d0
 804c833:	e8 76 98 00 00       	call   80560ae <db_query_store_result>
 804c838:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804c83b:	eb 1d                	jmp    804c85a <auto_recharge_init+0x4d>
 804c83d:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804c840:	8b 80 2c 04 00 00    	mov    eax,DWORD PTR [eax+0x42c]
 804c846:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804c849:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804c84c:	89 04 24             	mov    DWORD PTR [esp],eax
 804c84f:	e8 c0 c6 ff ff       	call   8048f14 <free@plt>
 804c854:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804c857:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804c85a:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 804c85e:	75 dd                	jne    804c83d <auto_recharge_init+0x30>
 804c860:	c7 05 30 b3 05 08 00 	mov    DWORD PTR ds:0x805b330,0x0
 804c867:	00 00 00 
 804c86a:	e9 2a 09 00 00       	jmp    804d199 <auto_recharge_init+0x98c>
 804c86f:	c7 44 24 0c eb 82 05 	mov    DWORD PTR [esp+0xc],0x80582eb
 804c876:	08 
 804c877:	c7 44 24 08 da 02 00 	mov    DWORD PTR [esp+0x8],0x2da
 804c87e:	00 
 804c87f:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804c886:	08 
 804c887:	c7 04 24 bc 80 05 08 	mov    DWORD PTR [esp],0x80580bc
 804c88e:	e8 c1 29 00 00       	call   804f254 <dlog>
 804c893:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c896:	83 c0 08             	add    eax,0x8
 804c899:	8b 00                	mov    eax,DWORD PTR [eax]
 804c89b:	85 c0                	test   eax,eax
 804c89d:	74 2e                	je     804c8cd <auto_recharge_init+0xc0>
 804c89f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c8a2:	83 c0 0c             	add    eax,0xc
 804c8a5:	8b 00                	mov    eax,DWORD PTR [eax]
 804c8a7:	85 c0                	test   eax,eax
 804c8a9:	74 22                	je     804c8cd <auto_recharge_init+0xc0>
 804c8ab:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c8ae:	83 c0 08             	add    eax,0x8
 804c8b1:	8b 00                	mov    eax,DWORD PTR [eax]
 804c8b3:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c8b6:	84 c0                	test   al,al
 804c8b8:	74 13                	je     804c8cd <auto_recharge_init+0xc0>
 804c8ba:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c8bd:	83 c0 0c             	add    eax,0xc
 804c8c0:	8b 00                	mov    eax,DWORD PTR [eax]
 804c8c2:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c8c5:	84 c0                	test   al,al
 804c8c7:	0f 85 94 00 00 00    	jne    804c961 <auto_recharge_init+0x154>
 804c8cd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c8d0:	83 c0 28             	add    eax,0x28
 804c8d3:	8b 00                	mov    eax,DWORD PTR [eax]
 804c8d5:	85 c0                	test   eax,eax
 804c8d7:	74 0f                	je     804c8e8 <auto_recharge_init+0xdb>
 804c8d9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c8dc:	83 c0 28             	add    eax,0x28
 804c8df:	8b 00                	mov    eax,DWORD PTR [eax]
 804c8e1:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c8e4:	84 c0                	test   al,al
 804c8e6:	75 79                	jne    804c961 <auto_recharge_init+0x154>
 804c8e8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c8eb:	83 c0 04             	add    eax,0x4
 804c8ee:	8b 00                	mov    eax,DWORD PTR [eax]
 804c8f0:	85 c0                	test   eax,eax
 804c8f2:	74 2a                	je     804c91e <auto_recharge_init+0x111>
 804c8f4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c8f7:	83 c0 04             	add    eax,0x4
 804c8fa:	8b 00                	mov    eax,DWORD PTR [eax]
 804c8fc:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c8ff:	84 c0                	test   al,al
 804c901:	74 1b                	je     804c91e <auto_recharge_init+0x111>
 804c903:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c906:	83 c0 0c             	add    eax,0xc
 804c909:	8b 00                	mov    eax,DWORD PTR [eax]
 804c90b:	85 c0                	test   eax,eax
 804c90d:	74 0f                	je     804c91e <auto_recharge_init+0x111>
 804c90f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c912:	83 c0 0c             	add    eax,0xc
 804c915:	8b 00                	mov    eax,DWORD PTR [eax]
 804c917:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c91a:	84 c0                	test   al,al
 804c91c:	75 43                	jne    804c961 <auto_recharge_init+0x154>
 804c91e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c921:	83 c0 2c             	add    eax,0x2c
 804c924:	8b 00                	mov    eax,DWORD PTR [eax]
 804c926:	85 c0                	test   eax,eax
 804c928:	74 0f                	je     804c939 <auto_recharge_init+0x12c>
 804c92a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c92d:	83 c0 2c             	add    eax,0x2c
 804c930:	8b 00                	mov    eax,DWORD PTR [eax]
 804c932:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804c935:	84 c0                	test   al,al
 804c937:	75 28                	jne    804c961 <auto_recharge_init+0x154>
 804c939:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c93c:	83 c0 7c             	add    eax,0x7c
 804c93f:	8b 00                	mov    eax,DWORD PTR [eax]
 804c941:	85 c0                	test   eax,eax
 804c943:	0f 84 50 08 00 00    	je     804d199 <auto_recharge_init+0x98c>
 804c949:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c94c:	83 c0 7c             	add    eax,0x7c
 804c94f:	8b 00                	mov    eax,DWORD PTR [eax]
 804c951:	89 04 24             	mov    DWORD PTR [esp],eax
 804c954:	e8 cb c6 ff ff       	call   8049024 <atoi@plt>
 804c959:	85 c0                	test   eax,eax
 804c95b:	0f 84 38 08 00 00    	je     804d199 <auto_recharge_init+0x98c>
 804c961:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804c968:	00 
 804c969:	c7 04 24 44 07 00 00 	mov    DWORD PTR [esp],0x744
 804c970:	e8 af c4 ff ff       	call   8048e24 <calloc@plt>
 804c975:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804c978:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c97b:	05 8c 00 00 00       	add    eax,0x8c
 804c980:	8b 00                	mov    eax,DWORD PTR [eax]
 804c982:	89 04 24             	mov    DWORD PTR [esp],eax
 804c985:	e8 9a c6 ff ff       	call   8049024 <atoi@plt>
 804c98a:	89 c2                	mov    edx,eax
 804c98c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804c98f:	89 90 2c 07 00 00    	mov    DWORD PTR [eax+0x72c],edx
 804c995:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c998:	83 c0 7c             	add    eax,0x7c
 804c99b:	8b 00                	mov    eax,DWORD PTR [eax]
 804c99d:	89 04 24             	mov    DWORD PTR [esp],eax
 804c9a0:	e8 7f c6 ff ff       	call   8049024 <atoi@plt>
 804c9a5:	85 c0                	test   eax,eax
 804c9a7:	7e 66                	jle    804ca0f <auto_recharge_init+0x202>
 804c9a9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c9ac:	83 c0 7c             	add    eax,0x7c
 804c9af:	8b 00                	mov    eax,DWORD PTR [eax]
 804c9b1:	89 04 24             	mov    DWORD PTR [esp],eax
 804c9b4:	e8 6b c6 ff ff       	call   8049024 <atoi@plt>
 804c9b9:	89 c2                	mov    edx,eax
 804c9bb:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804c9be:	89 10                	mov    DWORD PTR [eax],edx
 804c9c0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c9c3:	83 e8 80             	sub    eax,0xffffff80
 804c9c6:	8b 00                	mov    eax,DWORD PTR [eax]
 804c9c8:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804c9cb:	81 c2 30 07 00 00    	add    edx,0x730
 804c9d1:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804c9d5:	c7 44 24 08 f3 82 05 	mov    DWORD PTR [esp+0x8],0x80582f3
 804c9dc:	08 
 804c9dd:	c7 44 24 04 0a 00 00 	mov    DWORD PTR [esp+0x4],0xa
 804c9e4:	00 
 804c9e5:	89 14 24             	mov    DWORD PTR [esp],edx
 804c9e8:	e8 87 c7 ff ff       	call   8049174 <snprintf@plt>
 804c9ed:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804c9f0:	05 84 00 00 00       	add    eax,0x84
 804c9f5:	8b 00                	mov    eax,DWORD PTR [eax]
 804c9f7:	89 04 24             	mov    DWORD PTR [esp],eax
 804c9fa:	e8 25 c6 ff ff       	call   8049024 <atoi@plt>
 804c9ff:	89 c2                	mov    edx,eax
 804ca01:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ca04:	89 90 3c 07 00 00    	mov    DWORD PTR [eax+0x73c],edx
 804ca0a:	e9 62 02 00 00       	jmp    804cc71 <auto_recharge_init+0x464>
 804ca0f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca12:	83 c0 08             	add    eax,0x8
 804ca15:	8b 00                	mov    eax,DWORD PTR [eax]
 804ca17:	85 c0                	test   eax,eax
 804ca19:	74 2a                	je     804ca45 <auto_recharge_init+0x238>
 804ca1b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca1e:	83 c0 0c             	add    eax,0xc
 804ca21:	8b 00                	mov    eax,DWORD PTR [eax]
 804ca23:	85 c0                	test   eax,eax
 804ca25:	74 1e                	je     804ca45 <auto_recharge_init+0x238>
 804ca27:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca2a:	83 c0 08             	add    eax,0x8
 804ca2d:	8b 00                	mov    eax,DWORD PTR [eax]
 804ca2f:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ca32:	84 c0                	test   al,al
 804ca34:	74 0f                	je     804ca45 <auto_recharge_init+0x238>
 804ca36:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca39:	83 c0 0c             	add    eax,0xc
 804ca3c:	8b 00                	mov    eax,DWORD PTR [eax]
 804ca3e:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ca41:	84 c0                	test   al,al
 804ca43:	75 23                	jne    804ca68 <auto_recharge_init+0x25b>
 804ca45:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca48:	83 c0 28             	add    eax,0x28
 804ca4b:	8b 00                	mov    eax,DWORD PTR [eax]
 804ca4d:	85 c0                	test   eax,eax
 804ca4f:	0f 84 c8 00 00 00    	je     804cb1d <auto_recharge_init+0x310>
 804ca55:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca58:	83 c0 28             	add    eax,0x28
 804ca5b:	8b 00                	mov    eax,DWORD PTR [eax]
 804ca5d:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804ca60:	84 c0                	test   al,al
 804ca62:	0f 84 b5 00 00 00    	je     804cb1d <auto_recharge_init+0x310>
 804ca68:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ca6b:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804ca71:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca74:	83 c0 08             	add    eax,0x8
 804ca77:	8b 00                	mov    eax,DWORD PTR [eax]
 804ca79:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804ca7c:	83 c2 04             	add    edx,0x4
 804ca7f:	c7 44 24 08 a0 00 00 	mov    DWORD PTR [esp+0x8],0xa0
 804ca86:	00 
 804ca87:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ca8b:	89 14 24             	mov    DWORD PTR [esp],edx
 804ca8e:	e8 c1 c3 ff ff       	call   8048e54 <strncpy@plt>
 804ca93:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca96:	83 c0 24             	add    eax,0x24
 804ca99:	8b 10                	mov    edx,DWORD PTR [eax]
 804ca9b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ca9e:	83 c0 20             	add    eax,0x20
 804caa1:	8b 08                	mov    ecx,DWORD PTR [eax]
 804caa3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804caa6:	83 c0 28             	add    eax,0x28
 804caa9:	8b 18                	mov    ebx,DWORD PTR [eax]
 804caab:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804caae:	83 c0 0c             	add    eax,0xc
 804cab1:	8b 30                	mov    esi,DWORD PTR [eax]
 804cab3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cab6:	83 c0 08             	add    eax,0x8
 804cab9:	8b 00                	mov    eax,DWORD PTR [eax]
 804cabb:	89 54 24 20          	mov    DWORD PTR [esp+0x20],edx
 804cabf:	89 4c 24 1c          	mov    DWORD PTR [esp+0x1c],ecx
 804cac3:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804cac7:	89 74 24 14          	mov    DWORD PTR [esp+0x14],esi
 804cacb:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804cacf:	c7 44 24 0c f8 82 05 	mov    DWORD PTR [esp+0xc],0x80582f8
 804cad6:	08 
 804cad7:	c7 44 24 08 e6 02 00 	mov    DWORD PTR [esp+0x8],0x2e6
 804cade:	00 
 804cadf:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804cae6:	08 
 804cae7:	c7 04 24 bc 80 05 08 	mov    DWORD PTR [esp],0x80580bc
 804caee:	e8 61 27 00 00       	call   804f254 <dlog>
 804caf3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804caf6:	83 c0 28             	add    eax,0x28
 804caf9:	8b 00                	mov    eax,DWORD PTR [eax]
 804cafb:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cafe:	81 c2 a5 00 00 00    	add    edx,0xa5
 804cb04:	c7 44 24 08 a0 00 00 	mov    DWORD PTR [esp+0x8],0xa0
 804cb0b:	00 
 804cb0c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cb10:	89 14 24             	mov    DWORD PTR [esp],edx
 804cb13:	e8 3c c3 ff ff       	call   8048e54 <strncpy@plt>
 804cb18:	e9 54 01 00 00       	jmp    804cc71 <auto_recharge_init+0x464>
 804cb1d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cb20:	83 c0 04             	add    eax,0x4
 804cb23:	8b 00                	mov    eax,DWORD PTR [eax]
 804cb25:	85 c0                	test   eax,eax
 804cb27:	74 2a                	je     804cb53 <auto_recharge_init+0x346>
 804cb29:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cb2c:	83 c0 04             	add    eax,0x4
 804cb2f:	8b 00                	mov    eax,DWORD PTR [eax]
 804cb31:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cb34:	84 c0                	test   al,al
 804cb36:	74 1b                	je     804cb53 <auto_recharge_init+0x346>
 804cb38:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cb3b:	83 c0 0c             	add    eax,0xc
 804cb3e:	8b 00                	mov    eax,DWORD PTR [eax]
 804cb40:	85 c0                	test   eax,eax
 804cb42:	74 0f                	je     804cb53 <auto_recharge_init+0x346>
 804cb44:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cb47:	83 c0 0c             	add    eax,0xc
 804cb4a:	8b 00                	mov    eax,DWORD PTR [eax]
 804cb4c:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cb4f:	84 c0                	test   al,al
 804cb51:	75 23                	jne    804cb76 <auto_recharge_init+0x369>
 804cb53:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cb56:	83 c0 2c             	add    eax,0x2c
 804cb59:	8b 00                	mov    eax,DWORD PTR [eax]
 804cb5b:	85 c0                	test   eax,eax
 804cb5d:	0f 84 ad 00 00 00    	je     804cc10 <auto_recharge_init+0x403>
 804cb63:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cb66:	83 c0 2c             	add    eax,0x2c
 804cb69:	8b 00                	mov    eax,DWORD PTR [eax]
 804cb6b:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cb6e:	84 c0                	test   al,al
 804cb70:	0f 84 9a 00 00 00    	je     804cc10 <auto_recharge_init+0x403>
 804cb76:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cb79:	c7 00 01 00 00 00    	mov    DWORD PTR [eax],0x1
 804cb7f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cb82:	83 c0 04             	add    eax,0x4
 804cb85:	8b 00                	mov    eax,DWORD PTR [eax]
 804cb87:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cb8a:	83 c2 04             	add    edx,0x4
 804cb8d:	c7 44 24 08 a0 00 00 	mov    DWORD PTR [esp+0x8],0xa0
 804cb94:	00 
 804cb95:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cb99:	89 14 24             	mov    DWORD PTR [esp],edx
 804cb9c:	e8 b3 c2 ff ff       	call   8048e54 <strncpy@plt>
 804cba1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cba4:	83 c0 2c             	add    eax,0x2c
 804cba7:	8b 10                	mov    edx,DWORD PTR [eax]
 804cba9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cbac:	83 c0 0c             	add    eax,0xc
 804cbaf:	8b 08                	mov    ecx,DWORD PTR [eax]
 804cbb1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cbb4:	83 c0 04             	add    eax,0x4
 804cbb7:	8b 00                	mov    eax,DWORD PTR [eax]
 804cbb9:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804cbbd:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 804cbc1:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804cbc5:	c7 44 24 0c 50 83 05 	mov    DWORD PTR [esp+0xc],0x8058350
 804cbcc:	08 
 804cbcd:	c7 44 24 08 ec 02 00 	mov    DWORD PTR [esp+0x8],0x2ec
 804cbd4:	00 
 804cbd5:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804cbdc:	08 
 804cbdd:	c7 04 24 bc 80 05 08 	mov    DWORD PTR [esp],0x80580bc
 804cbe4:	e8 6b 26 00 00       	call   804f254 <dlog>
 804cbe9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cbec:	83 c0 2c             	add    eax,0x2c
 804cbef:	8b 00                	mov    eax,DWORD PTR [eax]
 804cbf1:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cbf4:	81 c2 a5 00 00 00    	add    edx,0xa5
 804cbfa:	c7 44 24 08 a0 00 00 	mov    DWORD PTR [esp+0x8],0xa0
 804cc01:	00 
 804cc02:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cc06:	89 14 24             	mov    DWORD PTR [esp],edx
 804cc09:	e8 46 c2 ff ff       	call   8048e54 <strncpy@plt>
 804cc0e:	eb 61                	jmp    804cc71 <auto_recharge_init+0x464>
 804cc10:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cc13:	83 c0 7c             	add    eax,0x7c
 804cc16:	8b 00                	mov    eax,DWORD PTR [eax]
 804cc18:	89 04 24             	mov    DWORD PTR [esp],eax
 804cc1b:	e8 04 c4 ff ff       	call   8049024 <atoi@plt>
 804cc20:	89 c2                	mov    edx,eax
 804cc22:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cc25:	89 10                	mov    DWORD PTR [eax],edx
 804cc27:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cc2a:	83 e8 80             	sub    eax,0xffffff80
 804cc2d:	8b 00                	mov    eax,DWORD PTR [eax]
 804cc2f:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cc32:	81 c2 30 07 00 00    	add    edx,0x730
 804cc38:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804cc3c:	c7 44 24 08 f3 82 05 	mov    DWORD PTR [esp+0x8],0x80582f3
 804cc43:	08 
 804cc44:	c7 44 24 04 0a 00 00 	mov    DWORD PTR [esp+0x4],0xa
 804cc4b:	00 
 804cc4c:	89 14 24             	mov    DWORD PTR [esp],edx
 804cc4f:	e8 20 c5 ff ff       	call   8049174 <snprintf@plt>
 804cc54:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cc57:	05 84 00 00 00       	add    eax,0x84
 804cc5c:	8b 00                	mov    eax,DWORD PTR [eax]
 804cc5e:	89 04 24             	mov    DWORD PTR [esp],eax
 804cc61:	e8 be c3 ff ff       	call   8049024 <atoi@plt>
 804cc66:	89 c2                	mov    edx,eax
 804cc68:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cc6b:	89 90 3c 07 00 00    	mov    DWORD PTR [eax+0x73c],edx
 804cc71:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cc74:	8b 00                	mov    eax,DWORD PTR [eax]
 804cc76:	89 04 24             	mov    DWORD PTR [esp],eax
 804cc79:	e8 a6 c3 ff ff       	call   8049024 <atoi@plt>
 804cc7e:	89 c2                	mov    edx,eax
 804cc80:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cc83:	89 90 94 02 00 00    	mov    DWORD PTR [eax+0x294],edx
 804cc89:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cc8c:	83 c0 34             	add    eax,0x34
 804cc8f:	8b 00                	mov    eax,DWORD PTR [eax]
 804cc91:	89 04 24             	mov    DWORD PTR [esp],eax
 804cc94:	e8 8b c3 ff ff       	call   8049024 <atoi@plt>
 804cc99:	89 c2                	mov    edx,eax
 804cc9b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cc9e:	89 90 98 02 00 00    	mov    DWORD PTR [eax+0x298],edx
 804cca4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cca7:	83 c0 04             	add    eax,0x4
 804ccaa:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804ccaf:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 804ccb2:	b8 00 00 00 00       	mov    eax,0x0
 804ccb7:	fc                   	cld
 804ccb8:	8b 7d cc             	mov    edi,DWORD PTR [ebp-0x34]
 804ccbb:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ccbd:	89 c8                	mov    eax,ecx
 804ccbf:	f7 d0                	not    eax
 804ccc1:	83 e8 01             	sub    eax,0x1
 804ccc4:	89 c2                	mov    edx,eax
 804ccc6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ccc9:	89 90 48 01 00 00    	mov    DWORD PTR [eax+0x148],edx
 804cccf:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ccd2:	83 c0 0c             	add    eax,0xc
 804ccd5:	8b 00                	mov    eax,DWORD PTR [eax]
 804ccd7:	89 04 24             	mov    DWORD PTR [esp],eax
 804ccda:	e8 55 c3 ff ff       	call   8049034 <atof@plt>
 804ccdf:	d9 5d d0             	fstp   DWORD PTR [ebp-0x30]
 804cce2:	d9 45 d0             	fld    DWORD PTR [ebp-0x30]
 804cce5:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cce8:	d9 98 4c 01 00 00    	fstp   DWORD PTR [eax+0x14c]
 804ccee:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ccf1:	83 c0 18             	add    eax,0x18
 804ccf4:	8b 00                	mov    eax,DWORD PTR [eax]
 804ccf6:	89 04 24             	mov    DWORD PTR [esp],eax
 804ccf9:	e8 26 c3 ff ff       	call   8049024 <atoi@plt>
 804ccfe:	89 c2                	mov    edx,eax
 804cd00:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cd03:	89 90 1c 03 00 00    	mov    DWORD PTR [eax+0x31c],edx
 804cd09:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cd0c:	83 c0 1c             	add    eax,0x1c
 804cd0f:	8b 00                	mov    eax,DWORD PTR [eax]
 804cd11:	89 04 24             	mov    DWORD PTR [esp],eax
 804cd14:	e8 0b c3 ff ff       	call   8049024 <atoi@plt>
 804cd19:	89 c2                	mov    edx,eax
 804cd1b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cd1e:	89 90 20 03 00 00    	mov    DWORD PTR [eax+0x320],edx
 804cd24:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cd27:	83 c0 20             	add    eax,0x20
 804cd2a:	8b 00                	mov    eax,DWORD PTR [eax]
 804cd2c:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cd2f:	81 c2 24 03 00 00    	add    edx,0x324
 804cd35:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804cd3c:	00 
 804cd3d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cd41:	89 14 24             	mov    DWORD PTR [esp],edx
 804cd44:	e8 0b c1 ff ff       	call   8048e54 <strncpy@plt>
 804cd49:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cd4c:	83 c0 24             	add    eax,0x24
 804cd4f:	8b 00                	mov    eax,DWORD PTR [eax]
 804cd51:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cd54:	81 c2 64 03 00 00    	add    edx,0x364
 804cd5a:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804cd61:	00 
 804cd62:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cd66:	89 14 24             	mov    DWORD PTR [esp],edx
 804cd69:	e8 e6 c0 ff ff       	call   8048e54 <strncpy@plt>
 804cd6e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cd71:	83 c0 30             	add    eax,0x30
 804cd74:	8b 00                	mov    eax,DWORD PTR [eax]
 804cd76:	89 04 24             	mov    DWORD PTR [esp],eax
 804cd79:	e8 a6 c2 ff ff       	call   8049024 <atoi@plt>
 804cd7e:	89 c2                	mov    edx,eax
 804cd80:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cd83:	89 90 24 04 00 00    	mov    DWORD PTR [eax+0x424],edx
 804cd89:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cd8c:	83 c0 38             	add    eax,0x38
 804cd8f:	8b 00                	mov    eax,DWORD PTR [eax]
 804cd91:	89 04 24             	mov    DWORD PTR [esp],eax
 804cd94:	e8 8b c2 ff ff       	call   8049024 <atoi@plt>
 804cd99:	89 c2                	mov    edx,eax
 804cd9b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cd9e:	89 90 30 04 00 00    	mov    DWORD PTR [eax+0x430],edx
 804cda4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cda7:	83 c0 3c             	add    eax,0x3c
 804cdaa:	8b 00                	mov    eax,DWORD PTR [eax]
 804cdac:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cdaf:	81 c2 34 04 00 00    	add    edx,0x434
 804cdb5:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804cdbc:	00 
 804cdbd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cdc1:	89 14 24             	mov    DWORD PTR [esp],edx
 804cdc4:	e8 8b c0 ff ff       	call   8048e54 <strncpy@plt>
 804cdc9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cdcc:	83 c0 40             	add    eax,0x40
 804cdcf:	8b 00                	mov    eax,DWORD PTR [eax]
 804cdd1:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cdd4:	81 c2 74 04 00 00    	add    edx,0x474
 804cdda:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804cde1:	00 
 804cde2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cde6:	89 14 24             	mov    DWORD PTR [esp],edx
 804cde9:	e8 66 c0 ff ff       	call   8048e54 <strncpy@plt>
 804cdee:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cdf1:	83 c0 44             	add    eax,0x44
 804cdf4:	8b 00                	mov    eax,DWORD PTR [eax]
 804cdf6:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cdf9:	81 c2 b4 04 00 00    	add    edx,0x4b4
 804cdff:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804ce06:	00 
 804ce07:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ce0b:	89 14 24             	mov    DWORD PTR [esp],edx
 804ce0e:	e8 41 c0 ff ff       	call   8048e54 <strncpy@plt>
 804ce13:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ce16:	83 c0 48             	add    eax,0x48
 804ce19:	8b 00                	mov    eax,DWORD PTR [eax]
 804ce1b:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804ce1e:	81 c2 f4 04 00 00    	add    edx,0x4f4
 804ce24:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804ce2b:	00 
 804ce2c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ce30:	89 14 24             	mov    DWORD PTR [esp],edx
 804ce33:	e8 1c c0 ff ff       	call   8048e54 <strncpy@plt>
 804ce38:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ce3b:	83 c0 4c             	add    eax,0x4c
 804ce3e:	8b 00                	mov    eax,DWORD PTR [eax]
 804ce40:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804ce43:	81 c2 34 05 00 00    	add    edx,0x534
 804ce49:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804ce50:	00 
 804ce51:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ce55:	89 14 24             	mov    DWORD PTR [esp],edx
 804ce58:	e8 f7 bf ff ff       	call   8048e54 <strncpy@plt>
 804ce5d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ce60:	83 c0 50             	add    eax,0x50
 804ce63:	8b 00                	mov    eax,DWORD PTR [eax]
 804ce65:	89 04 24             	mov    DWORD PTR [esp],eax
 804ce68:	e8 b7 c1 ff ff       	call   8049024 <atoi@plt>
 804ce6d:	89 c2                	mov    edx,eax
 804ce6f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ce72:	89 90 74 05 00 00    	mov    DWORD PTR [eax+0x574],edx
 804ce78:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ce7b:	83 c0 54             	add    eax,0x54
 804ce7e:	8b 00                	mov    eax,DWORD PTR [eax]
 804ce80:	89 04 24             	mov    DWORD PTR [esp],eax
 804ce83:	e8 9c c1 ff ff       	call   8049024 <atoi@plt>
 804ce88:	89 c2                	mov    edx,eax
 804ce8a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ce8d:	89 90 78 05 00 00    	mov    DWORD PTR [eax+0x578],edx
 804ce93:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ce96:	83 c0 58             	add    eax,0x58
 804ce99:	8b 00                	mov    eax,DWORD PTR [eax]
 804ce9b:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804ce9e:	81 c2 7c 05 00 00    	add    edx,0x57c
 804cea4:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804ceab:	00 
 804ceac:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ceb0:	89 14 24             	mov    DWORD PTR [esp],edx
 804ceb3:	e8 9c bf ff ff       	call   8048e54 <strncpy@plt>
 804ceb8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cebb:	83 c0 5c             	add    eax,0x5c
 804cebe:	8b 00                	mov    eax,DWORD PTR [eax]
 804cec0:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cec3:	81 c2 bc 05 00 00    	add    edx,0x5bc
 804cec9:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804ced0:	00 
 804ced1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ced5:	89 14 24             	mov    DWORD PTR [esp],edx
 804ced8:	e8 77 bf ff ff       	call   8048e54 <strncpy@plt>
 804cedd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cee0:	83 c0 60             	add    eax,0x60
 804cee3:	8b 00                	mov    eax,DWORD PTR [eax]
 804cee5:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cee8:	81 c2 00 06 00 00    	add    edx,0x600
 804ceee:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804cef5:	00 
 804cef6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cefa:	89 14 24             	mov    DWORD PTR [esp],edx
 804cefd:	e8 52 bf ff ff       	call   8048e54 <strncpy@plt>
 804cf02:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cf05:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [eax+0x31c]
 804cf0b:	83 f8 02             	cmp    eax,0x2
 804cf0e:	75 0d                	jne    804cf1d <auto_recharge_init+0x710>
 804cf10:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cf13:	83 c0 64             	add    eax,0x64
 804cf16:	8b 00                	mov    eax,DWORD PTR [eax]
 804cf18:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804cf1b:	eb 0b                	jmp    804cf28 <auto_recharge_init+0x71b>
 804cf1d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cf20:	83 c0 10             	add    eax,0x10
 804cf23:	8b 00                	mov    eax,DWORD PTR [eax]
 804cf25:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804cf28:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cf2b:	83 c0 68             	add    eax,0x68
 804cf2e:	8b 00                	mov    eax,DWORD PTR [eax]
 804cf30:	89 04 24             	mov    DWORD PTR [esp],eax
 804cf33:	e8 ec c0 ff ff       	call   8049024 <atoi@plt>
 804cf38:	89 c2                	mov    edx,eax
 804cf3a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804cf3d:	89 90 fc 05 00 00    	mov    DWORD PTR [eax+0x5fc],edx
 804cf43:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cf46:	83 c0 6c             	add    eax,0x6c
 804cf49:	8b 00                	mov    eax,DWORD PTR [eax]
 804cf4b:	89 04 24             	mov    DWORD PTR [esp],eax
 804cf4e:	e8 d1 c0 ff ff       	call   8049024 <atoi@plt>
 804cf53:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804cf56:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804cf5a:	0f 84 99 00 00 00    	je     804cff9 <auto_recharge_init+0x7ec>
 804cf60:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cf63:	83 c0 70             	add    eax,0x70
 804cf66:	8b 00                	mov    eax,DWORD PTR [eax]
 804cf68:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804cf6b:	84 c0                	test   al,al
 804cf6d:	0f 84 86 00 00 00    	je     804cff9 <auto_recharge_init+0x7ec>
 804cf73:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cf76:	83 c0 74             	add    eax,0x74
 804cf79:	8b 10                	mov    edx,DWORD PTR [eax]
 804cf7b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cf7e:	83 c0 70             	add    eax,0x70
 804cf81:	8b 00                	mov    eax,DWORD PTR [eax]
 804cf83:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804cf87:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804cf8b:	c7 44 24 0c 95 83 05 	mov    DWORD PTR [esp+0xc],0x8058395
 804cf92:	08 
 804cf93:	c7 44 24 08 12 03 00 	mov    DWORD PTR [esp+0x8],0x312
 804cf9a:	00 
 804cf9b:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804cfa2:	08 
 804cfa3:	c7 04 24 bc 80 05 08 	mov    DWORD PTR [esp],0x80580bc
 804cfaa:	e8 a5 22 00 00       	call   804f254 <dlog>
 804cfaf:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cfb2:	83 c0 70             	add    eax,0x70
 804cfb5:	8b 00                	mov    eax,DWORD PTR [eax]
 804cfb7:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cfba:	81 c2 e4 03 00 00    	add    edx,0x3e4
 804cfc0:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
 804cfc7:	00 
 804cfc8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cfcc:	89 14 24             	mov    DWORD PTR [esp],edx
 804cfcf:	e8 80 be ff ff       	call   8048e54 <strncpy@plt>
 804cfd4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cfd7:	83 c0 74             	add    eax,0x74
 804cfda:	8b 00                	mov    eax,DWORD PTR [eax]
 804cfdc:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804cfdf:	81 c2 a4 03 00 00    	add    edx,0x3a4
 804cfe5:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
 804cfec:	00 
 804cfed:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804cff1:	89 14 24             	mov    DWORD PTR [esp],edx
 804cff4:	e8 5b be ff ff       	call   8048e54 <strncpy@plt>
 804cff9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804cffc:	83 c0 78             	add    eax,0x78
 804cfff:	8b 00                	mov    eax,DWORD PTR [eax]
 804d001:	89 04 24             	mov    DWORD PTR [esp],eax
 804d004:	e8 1b c0 ff ff       	call   8049024 <atoi@plt>
 804d009:	89 c2                	mov    edx,eax
 804d00b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d00e:	89 90 e8 06 00 00    	mov    DWORD PTR [eax+0x6e8],edx
 804d014:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d017:	05 88 00 00 00       	add    eax,0x88
 804d01c:	8b 00                	mov    eax,DWORD PTR [eax]
 804d01e:	89 04 24             	mov    DWORD PTR [esp],eax
 804d021:	e8 fe bf ff ff       	call   8049024 <atoi@plt>
 804d026:	89 c2                	mov    edx,eax
 804d028:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d02b:	89 90 40 07 00 00    	mov    DWORD PTR [eax+0x740],edx
 804d031:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804d034:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d037:	84 c0                	test   al,al
 804d039:	0f 84 aa 00 00 00    	je     804d0e9 <auto_recharge_init+0x8dc>
 804d03f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804d042:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804d045:	eb 04                	jmp    804d04b <auto_recharge_init+0x83e>
 804d047:	83 45 d8 01          	add    DWORD PTR [ebp-0x28],0x1
 804d04b:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804d04e:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d051:	3c 3f                	cmp    al,0x3f
 804d053:	74 14                	je     804d069 <auto_recharge_init+0x85c>
 804d055:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804d058:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d05b:	3c 21                	cmp    al,0x21
 804d05d:	74 0a                	je     804d069 <auto_recharge_init+0x85c>
 804d05f:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804d062:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d065:	84 c0                	test   al,al
 804d067:	75 de                	jne    804d047 <auto_recharge_init+0x83a>
 804d069:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804d06c:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d06f:	3c 3f                	cmp    al,0x3f
 804d071:	74 0a                	je     804d07d <auto_recharge_init+0x870>
 804d073:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804d076:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d079:	3c 21                	cmp    al,0x21
 804d07b:	75 4c                	jne    804d0c9 <auto_recharge_init+0x8bc>
 804d07d:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804d080:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804d083:	83 45 d8 01          	add    DWORD PTR [ebp-0x28],0x1
 804d087:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d08a:	81 c2 50 01 00 00    	add    edx,0x150
 804d090:	c7 44 24 08 a0 00 00 	mov    DWORD PTR [esp+0x8],0xa0
 804d097:	00 
 804d098:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804d09b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d09f:	89 14 24             	mov    DWORD PTR [esp],edx
 804d0a2:	e8 ad bd ff ff       	call   8048e54 <strncpy@plt>
 804d0a7:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d0aa:	81 c2 f1 01 00 00    	add    edx,0x1f1
 804d0b0:	c7 44 24 08 a0 00 00 	mov    DWORD PTR [esp+0x8],0xa0
 804d0b7:	00 
 804d0b8:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804d0bb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d0bf:	89 14 24             	mov    DWORD PTR [esp],edx
 804d0c2:	e8 8d bd ff ff       	call   8048e54 <strncpy@plt>
 804d0c7:	eb 20                	jmp    804d0e9 <auto_recharge_init+0x8dc>
 804d0c9:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d0cc:	81 c2 50 01 00 00    	add    edx,0x150
 804d0d2:	c7 44 24 08 a0 00 00 	mov    DWORD PTR [esp+0x8],0xa0
 804d0d9:	00 
 804d0da:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804d0dd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d0e1:	89 14 24             	mov    DWORD PTR [esp],edx
 804d0e4:	e8 6b bd ff ff       	call   8048e54 <strncpy@plt>
 804d0e9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d0ec:	83 c0 14             	add    eax,0x14
 804d0ef:	8b 00                	mov    eax,DWORD PTR [eax]
 804d0f1:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d0f4:	84 c0                	test   al,al
 804d0f6:	74 25                	je     804d11d <auto_recharge_init+0x910>
 804d0f8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d0fb:	83 c0 14             	add    eax,0x14
 804d0fe:	8b 00                	mov    eax,DWORD PTR [eax]
 804d100:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d103:	81 c2 9c 02 00 00    	add    edx,0x29c
 804d109:	c7 44 24 08 7f 00 00 	mov    DWORD PTR [esp+0x8],0x7f
 804d110:	00 
 804d111:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d115:	89 14 24             	mov    DWORD PTR [esp],edx
 804d118:	e8 37 bd ff ff       	call   8048e54 <strncpy@plt>
 804d11d:	8b 15 30 b3 05 08    	mov    edx,DWORD PTR ds:0x805b330
 804d123:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d126:	89 90 2c 04 00 00    	mov    DWORD PTR [eax+0x42c],edx
 804d12c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d12f:	a3 30 b3 05 08       	mov    ds:0x805b330,eax
 804d134:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d137:	8b 80 e8 06 00 00    	mov    eax,DWORD PTR [eax+0x6e8]
 804d13d:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d140:	81 c2 34 05 00 00    	add    edx,0x534
 804d146:	8b 4d e4             	mov    ecx,DWORD PTR [ebp-0x1c]
 804d149:	81 c1 7c 05 00 00    	add    ecx,0x57c
 804d14f:	8b 5d e4             	mov    ebx,DWORD PTR [ebp-0x1c]
 804d152:	81 c3 bc 05 00 00    	add    ebx,0x5bc
 804d158:	8b 75 e4             	mov    esi,DWORD PTR [ebp-0x1c]
 804d15b:	81 c6 9c 02 00 00    	add    esi,0x29c
 804d161:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 804d165:	89 54 24 1c          	mov    DWORD PTR [esp+0x1c],edx
 804d169:	89 4c 24 18          	mov    DWORD PTR [esp+0x18],ecx
 804d16d:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804d171:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804d175:	c7 44 24 0c 9b 83 05 	mov    DWORD PTR [esp+0xc],0x805839b
 804d17c:	08 
 804d17d:	c7 44 24 08 2c 03 00 	mov    DWORD PTR [esp+0x8],0x32c
 804d184:	00 
 804d185:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804d18c:	08 
 804d18d:	c7 04 24 bc 80 05 08 	mov    DWORD PTR [esp],0x80580bc
 804d194:	e8 bb 20 00 00       	call   804f254 <dlog>
 804d199:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d19c:	89 04 24             	mov    DWORD PTR [esp],eax
 804d19f:	e8 09 8d 00 00       	call   8055ead <db_fetch_row>
 804d1a4:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804d1a7:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804d1ab:	0f 85 be f6 ff ff    	jne    804c86f <auto_recharge_init+0x62>
 804d1b1:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d1b4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d1b7:	e8 19 8d 00 00       	call   8055ed5 <db_free_result>
 804d1bc:	83 c4 4c             	add    esp,0x4c
 804d1bf:	5b                   	pop    ebx
 804d1c0:	5e                   	pop    esi
 804d1c1:	5f                   	pop    edi
 804d1c2:	5d                   	pop    ebp
 804d1c3:	c3                   	ret

0804d1c4 <auto_ussd_init>:
 804d1c4:	55                   	push   ebp
 804d1c5:	89 e5                	mov    ebp,esp
 804d1c7:	56                   	push   esi
 804d1c8:	53                   	push   ebx
 804d1c9:	81 ec b0 00 00 00    	sub    esp,0xb0
 804d1cf:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804d1d6:	e8 b9 be ff ff       	call   8049094 <time@plt>
 804d1db:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804d1de:	c7 04 24 ac 83 05 08 	mov    DWORD PTR [esp],0x80583ac
 804d1e5:	e8 c4 8e 00 00       	call   80560ae <db_query_store_result>
 804d1ea:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804d1ed:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804d1f1:	75 11                	jne    804d204 <auto_ussd_init+0x40>
 804d1f3:	c7 04 24 d8 83 05 08 	mov    DWORD PTR [esp],0x80583d8
 804d1fa:	e8 e5 bd ff ff       	call   8048fe4 <printf@plt>
 804d1ff:	e9 c5 00 00 00       	jmp    804d2c9 <auto_ussd_init+0x105>
 804d204:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d207:	89 04 24             	mov    DWORD PTR [esp],eax
 804d20a:	e8 85 bb ff ff       	call   8048d94 <srand@plt>
 804d20f:	eb 7c                	jmp    804d28d <auto_ussd_init+0xc9>
 804d211:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d214:	8b 18                	mov    ebx,DWORD PTR [eax]
 804d216:	e8 f9 be ff ff       	call   8049114 <rand@plt>
 804d21b:	89 c1                	mov    ecx,eax
 804d21d:	c7 85 60 ff ff ff b5 	mov    DWORD PTR [ebp-0xa0],0x1b4e81b5
 804d224:	81 4e 1b 
 804d227:	8b 85 60 ff ff ff    	mov    eax,DWORD PTR [ebp-0xa0]
 804d22d:	f7 e9                	imul   ecx
 804d22f:	c1 fa 05             	sar    edx,0x5
 804d232:	89 c8                	mov    eax,ecx
 804d234:	c1 f8 1f             	sar    eax,0x1f
 804d237:	89 d6                	mov    esi,edx
 804d239:	29 c6                	sub    esi,eax
 804d23b:	89 b5 64 ff ff ff    	mov    DWORD PTR [ebp-0x9c],esi
 804d241:	69 85 64 ff ff ff 2c 	imul   eax,DWORD PTR [ebp-0x9c],0x12c
 804d248:	01 00 00 
 804d24b:	89 ca                	mov    edx,ecx
 804d24d:	29 c2                	sub    edx,eax
 804d24f:	89 95 64 ff ff ff    	mov    DWORD PTR [ebp-0x9c],edx
 804d255:	8b 85 64 ff ff ff    	mov    eax,DWORD PTR [ebp-0x9c]
 804d25b:	03 45 ec             	add    eax,DWORD PTR [ebp-0x14]
 804d25e:	83 c0 1e             	add    eax,0x1e
 804d261:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 804d265:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d269:	c7 44 24 04 f0 83 05 	mov    DWORD PTR [esp+0x4],0x80583f0
 804d270:	08 
 804d271:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 804d277:	89 04 24             	mov    DWORD PTR [esp],eax
 804d27a:	e8 f5 ba ff ff       	call   8048d74 <sprintf@plt>
 804d27f:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 804d285:	89 04 24             	mov    DWORD PTR [esp],eax
 804d288:	e8 6e 8c 00 00       	call   8055efb <db_query>
 804d28d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d290:	89 04 24             	mov    DWORD PTR [esp],eax
 804d293:	e8 15 8c 00 00       	call   8055ead <db_fetch_row>
 804d298:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804d29b:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804d29f:	0f 85 6c ff ff ff    	jne    804d211 <auto_ussd_init+0x4d>
 804d2a5:	c7 04 24 54 84 05 08 	mov    DWORD PTR [esp],0x8058454
 804d2ac:	e8 4a 8c 00 00       	call   8055efb <db_query>
 804d2b1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d2b4:	89 04 24             	mov    DWORD PTR [esp],eax
 804d2b7:	e8 19 8c 00 00       	call   8055ed5 <db_free_result>
 804d2bc:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d2bf:	a3 58 b3 05 08       	mov    ds:0x805b358,eax
 804d2c4:	e8 44 f5 ff ff       	call   804c80d <auto_recharge_init>
 804d2c9:	81 c4 b0 00 00 00    	add    esp,0xb0
 804d2cf:	5b                   	pop    ebx
 804d2d0:	5e                   	pop    esi
 804d2d1:	5d                   	pop    ebp
 804d2d2:	c3                   	ret

0804d2d3 <auto_ussd_update>:
 804d2d3:	55                   	push   ebp
 804d2d4:	89 e5                	mov    ebp,esp
 804d2d6:	81 ec b8 00 00 00    	sub    esp,0xb8
 804d2dc:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804d2e3:	e8 ac bd ff ff       	call   8049094 <time@plt>
 804d2e8:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804d2eb:	c7 04 24 ac 83 05 08 	mov    DWORD PTR [esp],0x80583ac
 804d2f2:	e8 b7 8d 00 00       	call   80560ae <db_query_store_result>
 804d2f7:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804d2fa:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804d2fe:	0f 85 81 00 00 00    	jne    804d385 <auto_ussd_update+0xb2>
 804d304:	c7 04 24 81 84 05 08 	mov    DWORD PTR [esp],0x8058481
 804d30b:	e8 d4 bc ff ff       	call   8048fe4 <printf@plt>
 804d310:	e9 98 00 00 00       	jmp    804d3ad <auto_ussd_update+0xda>
 804d315:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d318:	83 c0 08             	add    eax,0x8
 804d31b:	8b 00                	mov    eax,DWORD PTR [eax]
 804d31d:	89 04 24             	mov    DWORD PTR [esp],eax
 804d320:	e8 ff bc ff ff       	call   8049024 <atoi@plt>
 804d325:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804d328:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d32b:	83 c0 04             	add    eax,0x4
 804d32e:	8b 00                	mov    eax,DWORD PTR [eax]
 804d330:	89 04 24             	mov    DWORD PTR [esp],eax
 804d333:	e8 ec bc ff ff       	call   8049024 <atoi@plt>
 804d338:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
 804d33f:	89 d0                	mov    eax,edx
 804d341:	c1 e0 04             	shl    eax,0x4
 804d344:	29 d0                	sub    eax,edx
 804d346:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804d349:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d34c:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 804d34f:	73 34                	jae    804d385 <auto_ussd_update+0xb2>
 804d351:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d354:	8b 00                	mov    eax,DWORD PTR [eax]
 804d356:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804d35a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d35d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804d361:	c7 44 24 04 9c 84 05 	mov    DWORD PTR [esp+0x4],0x805849c
 804d368:	08 
 804d369:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 804d36f:	89 04 24             	mov    DWORD PTR [esp],eax
 804d372:	e8 fd b9 ff ff       	call   8048d74 <sprintf@plt>
 804d377:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 804d37d:	89 04 24             	mov    DWORD PTR [esp],eax
 804d380:	e8 76 8b 00 00       	call   8055efb <db_query>
 804d385:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d388:	89 04 24             	mov    DWORD PTR [esp],eax
 804d38b:	e8 1d 8b 00 00       	call   8055ead <db_fetch_row>
 804d390:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804d393:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804d397:	0f 85 78 ff ff ff    	jne    804d315 <auto_ussd_update+0x42>
 804d39d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d3a0:	89 04 24             	mov    DWORD PTR [esp],eax
 804d3a3:	e8 2d 8b 00 00       	call   8055ed5 <db_free_result>
 804d3a8:	e8 60 f4 ff ff       	call   804c80d <auto_recharge_init>
 804d3ad:	c9                   	leave
 804d3ae:	c3                   	ret

0804d3af <ussd_delay_send>:
 804d3af:	55                   	push   ebp
 804d3b0:	89 e5                	mov    ebp,esp
 804d3b2:	83 ec 28             	sub    esp,0x28
 804d3b5:	a1 2c b3 05 08       	mov    eax,ds:0x805b32c
 804d3ba:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804d3bd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d3c0:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [eax+0x2d0]
 804d3c6:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804d3c9:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [ebp-0x4],0xffffffff
 804d3d0:	eb 1e                	jmp    804d3f0 <ussd_delay_send+0x41>
 804d3d2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d3d5:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [eax+0x2d0]
 804d3db:	3b 45 f8             	cmp    eax,DWORD PTR [ebp-0x8]
 804d3de:	75 04                	jne    804d3e4 <ussd_delay_send+0x35>
 804d3e0:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 804d3e4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d3e7:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 804d3ed:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804d3f0:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804d3f4:	75 dc                	jne    804d3d2 <ussd_delay_send+0x23>
 804d3f6:	83 7d 0c ff          	cmp    DWORD PTR [ebp+0xc],0xffffffff
 804d3fa:	75 58                	jne    804d454 <ussd_delay_send+0xa5>
 804d3fc:	c7 44 24 0c dc 84 05 	mov    DWORD PTR [esp+0xc],0x80584dc
 804d403:	08 
 804d404:	c7 44 24 08 6a 03 00 	mov    DWORD PTR [esp+0x8],0x36a
 804d40b:	00 
 804d40c:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804d413:	08 
 804d414:	c7 04 24 cc 84 05 08 	mov    DWORD PTR [esp],0x80584cc
 804d41b:	e8 34 1e 00 00       	call   804f254 <dlog>
 804d420:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d423:	c7 80 4c 03 00 00 00 	mov    DWORD PTR [eax+0x34c],0x0
 804d42a:	00 00 00 
 804d42d:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804d434:	e8 5b bc ff ff       	call   8049094 <time@plt>
 804d439:	89 c2                	mov    edx,eax
 804d43b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d43e:	89 90 44 03 00 00    	mov    DWORD PTR [eax+0x344],edx
 804d444:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d447:	89 04 24             	mov    DWORD PTR [esp],eax
 804d44a:	e8 17 c0 ff ff       	call   8049466 <ussd_send>
 804d44f:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804d452:	eb 6d                	jmp    804d4c1 <ussd_delay_send+0x112>
 804d454:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804d457:	89 d0                	mov    eax,edx
 804d459:	c1 e0 02             	shl    eax,0x2
 804d45c:	01 d0                	add    eax,edx
 804d45e:	01 c0                	add    eax,eax
 804d460:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 804d463:	7e 10                	jle    804d475 <ussd_delay_send+0xc6>
 804d465:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d468:	89 c2                	mov    edx,eax
 804d46a:	c1 e2 02             	shl    edx,0x2
 804d46d:	01 c2                	add    edx,eax
 804d46f:	8d 04 12             	lea    eax,[edx+edx*1]
 804d472:	89 45 0c             	mov    DWORD PTR [ebp+0xc],eax
 804d475:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d478:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804d47c:	c7 44 24 0c e5 84 05 	mov    DWORD PTR [esp+0xc],0x80584e5
 804d483:	08 
 804d484:	c7 44 24 08 72 03 00 	mov    DWORD PTR [esp+0x8],0x372
 804d48b:	00 
 804d48c:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804d493:	08 
 804d494:	c7 04 24 cc 84 05 08 	mov    DWORD PTR [esp],0x80584cc
 804d49b:	e8 b4 1d 00 00       	call   804f254 <dlog>
 804d4a0:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804d4a7:	e8 e8 bb ff ff       	call   8049094 <time@plt>
 804d4ac:	89 c2                	mov    edx,eax
 804d4ae:	03 55 0c             	add    edx,DWORD PTR [ebp+0xc]
 804d4b1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d4b4:	89 90 4c 03 00 00    	mov    DWORD PTR [eax+0x34c],edx
 804d4ba:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804d4c1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804d4c4:	c9                   	leave
 804d4c5:	c3                   	ret

0804d4c6 <auto_ussd_calloc>:
 804d4c6:	55                   	push   ebp
 804d4c7:	89 e5                	mov    ebp,esp
 804d4c9:	57                   	push   edi
 804d4ca:	56                   	push   esi
 804d4cb:	53                   	push   ebx
 804d4cc:	83 ec 4c             	sub    esp,0x4c
 804d4cf:	a1 2c b3 05 08       	mov    eax,ds:0x805b32c
 804d4d4:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804d4d7:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 804d4db:	74 0a                	je     804d4e7 <auto_ussd_calloc+0x21>
 804d4dd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d4e0:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804d4e3:	84 c0                	test   al,al
 804d4e5:	75 0c                	jne    804d4f3 <auto_ussd_calloc+0x2d>
 804d4e7:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 804d4ee:	e9 a0 03 00 00       	jmp    804d893 <auto_ussd_calloc+0x3cd>
 804d4f3:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804d4f6:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804d4fa:	c7 44 24 0c 06 85 05 	mov    DWORD PTR [esp+0xc],0x8058506
 804d501:	08 
 804d502:	c7 44 24 08 7c 03 00 	mov    DWORD PTR [esp+0x8],0x37c
 804d509:	00 
 804d50a:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804d511:	08 
 804d512:	c7 04 24 f5 84 05 08 	mov    DWORD PTR [esp],0x80584f5
 804d519:	e8 36 1d 00 00       	call   804f254 <dlog>
 804d51e:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804d525:	00 
 804d526:	c7 04 24 ac 06 00 00 	mov    DWORD PTR [esp],0x6ac
 804d52d:	e8 f2 b8 ff ff       	call   8048e24 <calloc@plt>
 804d532:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804d535:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d538:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804d53b:	89 82 d0 02 00 00    	mov    DWORD PTR [edx+0x2d0],eax
 804d541:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d544:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804d547:	89 82 d8 02 00 00    	mov    DWORD PTR [edx+0x2d8],eax
 804d54d:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d550:	8b 45 38             	mov    eax,DWORD PTR [ebp+0x38]
 804d553:	89 82 e0 02 00 00    	mov    DWORD PTR [edx+0x2e0],eax
 804d559:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d55c:	8b 45 2c             	mov    eax,DWORD PTR [ebp+0x2c]
 804d55f:	89 82 e4 02 00 00    	mov    DWORD PTR [edx+0x2e4],eax
 804d565:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d568:	8b 45 24             	mov    eax,DWORD PTR [ebp+0x24]
 804d56b:	89 82 e8 02 00 00    	mov    DWORD PTR [edx+0x2e8],eax
 804d571:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d574:	8b 45 50             	mov    eax,DWORD PTR [ebp+0x50]
 804d577:	89 02                	mov    DWORD PTR [edx],eax
 804d579:	83 7d 24 06          	cmp    DWORD PTR [ebp+0x24],0x6
 804d57d:	75 0d                	jne    804d58c <auto_ussd_calloc+0xc6>
 804d57f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d582:	c7 80 a8 06 00 00 01 	mov    DWORD PTR [eax+0x6a8],0x1
 804d589:	00 00 00 
 804d58c:	e8 83 bb ff ff       	call   8049114 <rand@plt>
 804d591:	89 c2                	mov    edx,eax
 804d593:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d596:	89 90 40 03 00 00    	mov    DWORD PTR [eax+0x340],edx
 804d59c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d59f:	8b 90 40 03 00 00    	mov    edx,DWORD PTR [eax+0x340]
 804d5a5:	8b 45 4c             	mov    eax,DWORD PTR [ebp+0x4c]
 804d5a8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804d5ac:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804d5b0:	8b 45 50             	mov    eax,DWORD PTR [ebp+0x50]
 804d5b3:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804d5b7:	c7 44 24 0c 14 85 05 	mov    DWORD PTR [esp+0xc],0x8058514
 804d5be:	08 
 804d5bf:	c7 44 24 08 86 03 00 	mov    DWORD PTR [esp+0x8],0x386
 804d5c6:	00 
 804d5c7:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804d5ce:	08 
 804d5cf:	c7 04 24 f5 84 05 08 	mov    DWORD PTR [esp],0x80584f5
 804d5d6:	e8 79 1c 00 00       	call   804f254 <dlog>
 804d5db:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d5de:	8b 45 3c             	mov    eax,DWORD PTR [ebp+0x3c]
 804d5e1:	89 82 50 04 00 00    	mov    DWORD PTR [edx+0x450],eax
 804d5e7:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d5ea:	8b 45 4c             	mov    eax,DWORD PTR [ebp+0x4c]
 804d5ed:	89 82 a4 06 00 00    	mov    DWORD PTR [edx+0x6a4],eax
 804d5f3:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d5f6:	81 c2 90 02 00 00    	add    edx,0x290
 804d5fc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d5ff:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804d603:	c7 44 24 08 f3 82 05 	mov    DWORD PTR [esp+0x8],0x80582f3
 804d60a:	08 
 804d60b:	c7 44 24 04 40 00 00 	mov    DWORD PTR [esp+0x4],0x40
 804d612:	00 
 804d613:	89 14 24             	mov    DWORD PTR [esp],edx
 804d616:	e8 59 bb ff ff       	call   8049174 <snprintf@plt>
 804d61b:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d61e:	83 c2 09             	add    edx,0x9
 804d621:	c7 44 24 08 3f 01 00 	mov    DWORD PTR [esp+0x8],0x13f
 804d628:	00 
 804d629:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d62c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d630:	89 14 24             	mov    DWORD PTR [esp],edx
 804d633:	e8 1c b8 ff ff       	call   8048e54 <strncpy@plt>
 804d638:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d63b:	81 c2 ec 02 00 00    	add    edx,0x2ec
 804d641:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804d648:	00 
 804d649:	8b 45 28             	mov    eax,DWORD PTR [ebp+0x28]
 804d64c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d650:	89 14 24             	mov    DWORD PTR [esp],edx
 804d653:	e8 fc b7 ff ff       	call   8048e54 <strncpy@plt>
 804d658:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d65b:	81 c2 50 03 00 00    	add    edx,0x350
 804d661:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804d668:	00 
 804d669:	8b 45 30             	mov    eax,DWORD PTR [ebp+0x30]
 804d66c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d670:	89 14 24             	mov    DWORD PTR [esp],edx
 804d673:	e8 dc b7 ff ff       	call   8048e54 <strncpy@plt>
 804d678:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d67b:	81 c2 90 03 00 00    	add    edx,0x390
 804d681:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804d688:	00 
 804d689:	8b 45 34             	mov    eax,DWORD PTR [ebp+0x34]
 804d68c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d690:	89 14 24             	mov    DWORD PTR [esp],edx
 804d693:	e8 bc b7 ff ff       	call   8048e54 <strncpy@plt>
 804d698:	83 7d 40 00          	cmp    DWORD PTR [ebp+0x40],0x0
 804d69c:	74 20                	je     804d6be <auto_ussd_calloc+0x1f8>
 804d69e:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d6a1:	81 c2 64 06 00 00    	add    edx,0x664
 804d6a7:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804d6ae:	00 
 804d6af:	8b 45 40             	mov    eax,DWORD PTR [ebp+0x40]
 804d6b2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d6b6:	89 14 24             	mov    DWORD PTR [esp],edx
 804d6b9:	e8 96 b7 ff ff       	call   8048e54 <strncpy@plt>
 804d6be:	83 7d 44 00          	cmp    DWORD PTR [ebp+0x44],0x0
 804d6c2:	74 20                	je     804d6e4 <auto_ussd_calloc+0x21e>
 804d6c4:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d6c7:	81 c2 24 06 00 00    	add    edx,0x624
 804d6cd:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 804d6d4:	00 
 804d6d5:	8b 45 44             	mov    eax,DWORD PTR [ebp+0x44]
 804d6d8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d6dc:	89 14 24             	mov    DWORD PTR [esp],edx
 804d6df:	e8 70 b7 ff ff       	call   8048e54 <strncpy@plt>
 804d6e4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d6e7:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804d6ea:	c7 45 d8 7a 80 05 08 	mov    DWORD PTR [ebp-0x28],0x805807a
 804d6f1:	c7 45 d4 09 00 00 00 	mov    DWORD PTR [ebp-0x2c],0x9
 804d6f8:	fc                   	cld
 804d6f9:	8b 75 dc             	mov    esi,DWORD PTR [ebp-0x24]
 804d6fc:	8b 7d d8             	mov    edi,DWORD PTR [ebp-0x28]
 804d6ff:	8b 4d d4             	mov    ecx,DWORD PTR [ebp-0x2c]
 804d702:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804d704:	0f 97 c2             	seta   dl
 804d707:	0f 92 c0             	setb   al
 804d70a:	89 d1                	mov    ecx,edx
 804d70c:	28 c1                	sub    cl,al
 804d70e:	89 c8                	mov    eax,ecx
 804d710:	0f be c0             	movsx  eax,al
 804d713:	85 c0                	test   eax,eax
 804d715:	75 47                	jne    804d75e <auto_ussd_calloc+0x298>
 804d717:	e8 f8 b9 ff ff       	call   8049114 <rand@plt>
 804d71c:	89 c2                	mov    edx,eax
 804d71e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d721:	89 90 40 03 00 00    	mov    DWORD PTR [eax+0x340],edx
 804d727:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d72a:	8b 90 40 03 00 00    	mov    edx,DWORD PTR [eax+0x340]
 804d730:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804d733:	81 c1 49 01 00 00    	add    ecx,0x149
 804d739:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804d73c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804d740:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 804d744:	c7 44 24 08 33 85 05 	mov    DWORD PTR [esp+0x8],0x8058533
 804d74b:	08 
 804d74c:	c7 44 24 04 40 01 00 	mov    DWORD PTR [esp+0x4],0x140
 804d753:	00 
 804d754:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804d757:	e8 18 ba ff ff       	call   8049174 <snprintf@plt>
 804d75c:	eb 3f                	jmp    804d79d <auto_ussd_calloc+0x2d7>
 804d75e:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804d761:	83 c2 09             	add    edx,0x9
 804d764:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d767:	8b 88 40 03 00 00    	mov    ecx,DWORD PTR [eax+0x340]
 804d76d:	8b 5d f0             	mov    ebx,DWORD PTR [ebp-0x10]
 804d770:	81 c3 49 01 00 00    	add    ebx,0x149
 804d776:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804d77a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804d77d:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804d781:	89 4c 24 0c          	mov    DWORD PTR [esp+0xc],ecx
 804d785:	c7 44 24 08 42 85 05 	mov    DWORD PTR [esp+0x8],0x8058542
 804d78c:	08 
 804d78d:	c7 44 24 04 40 01 00 	mov    DWORD PTR [esp+0x4],0x140
 804d794:	00 
 804d795:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804d798:	e8 d7 b9 ff ff       	call   8049174 <snprintf@plt>
 804d79d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d7a0:	05 49 01 00 00       	add    eax,0x149
 804d7a5:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804d7aa:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804d7ad:	b8 00 00 00 00       	mov    eax,0x0
 804d7b2:	fc                   	cld
 804d7b3:	8b 7d d0             	mov    edi,DWORD PTR [ebp-0x30]
 804d7b6:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d7b8:	89 c8                	mov    eax,ecx
 804d7ba:	f7 d0                	not    eax
 804d7bc:	83 e8 01             	sub    eax,0x1
 804d7bf:	89 c2                	mov    edx,eax
 804d7c1:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d7c4:	89 90 8c 02 00 00    	mov    DWORD PTR [eax+0x28c],edx
 804d7ca:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d7cd:	c7 80 48 03 00 00 03 	mov    DWORD PTR [eax+0x348],0x3
 804d7d4:	00 00 00 
 804d7d7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d7da:	66 c7 80 2c 03 00 00 	mov    WORD PTR [eax+0x32c],0x2
 804d7e1:	02 00 
 804d7e3:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 804d7e6:	89 04 24             	mov    DWORD PTR [esp],eax
 804d7e9:	e8 46 b6 ff ff       	call   8048e34 <inet_addr@plt>
 804d7ee:	89 c2                	mov    edx,eax
 804d7f0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d7f3:	89 90 30 03 00 00    	mov    DWORD PTR [eax+0x330],edx
 804d7f9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d7fc:	8b 80 30 03 00 00    	mov    eax,DWORD PTR [eax+0x330]
 804d802:	85 c0                	test   eax,eax
 804d804:	75 20                	jne    804d826 <auto_ussd_calloc+0x360>
 804d806:	c7 04 24 50 85 05 08 	mov    DWORD PTR [esp],0x8058550
 804d80d:	e8 d2 b7 ff ff       	call   8048fe4 <printf@plt>
 804d812:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d815:	89 04 24             	mov    DWORD PTR [esp],eax
 804d818:	e8 f7 b6 ff ff       	call   8048f14 <free@plt>
 804d81d:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 804d824:	eb 6d                	jmp    804d893 <auto_ussd_calloc+0x3cd>
 804d826:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 804d829:	0f b7 c0             	movzx  eax,ax
 804d82c:	89 04 24             	mov    DWORD PTR [esp],eax
 804d82f:	e8 b0 b6 ff ff       	call   8048ee4 <htons@plt>
 804d834:	89 c2                	mov    edx,eax
 804d836:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d839:	66 89 90 2e 03 00 00 	mov    WORD PTR [eax+0x32e],dx
 804d840:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 804d846:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d849:	89 90 3c 03 00 00    	mov    DWORD PTR [eax+0x33c],edx
 804d84f:	8b 15 2c b3 05 08    	mov    edx,DWORD PTR ds:0x805b32c
 804d855:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d858:	89 90 54 04 00 00    	mov    DWORD PTR [eax+0x454],edx
 804d85e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d861:	a3 2c b3 05 08       	mov    ds:0x805b32c,eax
 804d866:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d869:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804d86f:	83 f8 0a             	cmp    eax,0xa
 804d872:	75 07                	jne    804d87b <auto_ussd_calloc+0x3b5>
 804d874:	c7 45 48 ff ff ff ff 	mov    DWORD PTR [ebp+0x48],0xffffffff
 804d87b:	8b 45 48             	mov    eax,DWORD PTR [ebp+0x48]
 804d87e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804d882:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d885:	89 04 24             	mov    DWORD PTR [esp],eax
 804d888:	e8 22 fb ff ff       	call   804d3af <ussd_delay_send>
 804d88d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804d890:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804d893:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804d896:	83 c4 4c             	add    esp,0x4c
 804d899:	5b                   	pop    ebx
 804d89a:	5e                   	pop    esi
 804d89b:	5f                   	pop    edi
 804d89c:	5d                   	pop    ebp
 804d89d:	c3                   	ret

0804d89e <ussd_delay_check>:
 804d89e:	55                   	push   ebp
 804d89f:	89 e5                	mov    ebp,esp
 804d8a1:	83 ec 18             	sub    esp,0x18
 804d8a4:	a1 2c b3 05 08       	mov    eax,ds:0x805b32c
 804d8a9:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804d8ac:	eb 4b                	jmp    804d8f9 <ussd_delay_check+0x5b>
 804d8ae:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d8b1:	8b 80 4c 03 00 00    	mov    eax,DWORD PTR [eax+0x34c]
 804d8b7:	85 c0                	test   eax,eax
 804d8b9:	74 32                	je     804d8ed <ussd_delay_check+0x4f>
 804d8bb:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d8be:	8b 80 4c 03 00 00    	mov    eax,DWORD PTR [eax+0x34c]
 804d8c4:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804d8c7:	7d 24                	jge    804d8ed <ussd_delay_check+0x4f>
 804d8c9:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d8cc:	c7 80 4c 03 00 00 00 	mov    DWORD PTR [eax+0x34c],0x0
 804d8d3:	00 00 00 
 804d8d6:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 804d8d9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d8dc:	89 82 44 03 00 00    	mov    DWORD PTR [edx+0x344],eax
 804d8e2:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d8e5:	89 04 24             	mov    DWORD PTR [esp],eax
 804d8e8:	e8 79 bb ff ff       	call   8049466 <ussd_send>
 804d8ed:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d8f0:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 804d8f6:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804d8f9:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804d8fd:	75 af                	jne    804d8ae <ussd_delay_check+0x10>
 804d8ff:	c9                   	leave
 804d900:	c3                   	ret

0804d901 <ussd_timeout_check>:
 804d901:	55                   	push   ebp
 804d902:	89 e5                	mov    ebp,esp
 804d904:	81 ec 28 02 00 00    	sub    esp,0x228
 804d90a:	a1 2c b3 05 08       	mov    eax,ds:0x805b32c
 804d90f:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804d912:	e9 90 00 00 00       	jmp    804d9a7 <ussd_timeout_check+0xa6>
 804d917:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d91a:	8b 80 44 03 00 00    	mov    eax,DWORD PTR [eax+0x344]
 804d920:	85 c0                	test   eax,eax
 804d922:	74 77                	je     804d99b <ussd_timeout_check+0x9a>
 804d924:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d927:	8b 80 44 03 00 00    	mov    eax,DWORD PTR [eax+0x344]
 804d92d:	83 c0 1e             	add    eax,0x1e
 804d930:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804d933:	7d 66                	jge    804d99b <ussd_timeout_check+0x9a>
 804d935:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d938:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [eax+0x2e8]
 804d93e:	83 f8 02             	cmp    eax,0x2
 804d941:	75 39                	jne    804d97c <ussd_timeout_check+0x7b>
 804d943:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d946:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 804d94c:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804d950:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804d957:	00 
 804d958:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 804d95f:	08 
 804d960:	8d 85 f8 fd ff ff    	lea    eax,[ebp-0x208]
 804d966:	89 04 24             	mov    DWORD PTR [esp],eax
 804d969:	e8 06 b4 ff ff       	call   8048d74 <sprintf@plt>
 804d96e:	8d 85 f8 fd ff ff    	lea    eax,[ebp-0x208]
 804d974:	89 04 24             	mov    DWORD PTR [esp],eax
 804d977:	e8 7f 85 00 00       	call   8055efb <db_query>
 804d97c:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d97f:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 804d985:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804d988:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d98b:	89 04 24             	mov    DWORD PTR [esp],eax
 804d98e:	e8 4e ba ff ff       	call   80493e1 <auto_ussd_free>
 804d993:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804d996:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804d999:	eb 0c                	jmp    804d9a7 <ussd_timeout_check+0xa6>
 804d99b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d99e:	8b 80 54 04 00 00    	mov    eax,DWORD PTR [eax+0x454]
 804d9a4:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804d9a7:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804d9ab:	0f 85 66 ff ff ff    	jne    804d917 <ussd_timeout_check+0x16>
 804d9b1:	c9                   	leave
 804d9b2:	c3                   	ret

0804d9b3 <auto_recharge_sms_timeout_check>:
 804d9b3:	55                   	push   ebp
 804d9b4:	89 e5                	mov    ebp,esp
 804d9b6:	81 ec 28 02 00 00    	sub    esp,0x228
 804d9bc:	a1 34 b3 05 08       	mov    eax,ds:0x805b334
 804d9c1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804d9c4:	eb 63                	jmp    804da29 <auto_recharge_sms_timeout_check+0x76>
 804d9c6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d9c9:	8b 00                	mov    eax,DWORD PTR [eax]
 804d9cb:	85 c0                	test   eax,eax
 804d9cd:	74 51                	je     804da20 <auto_recharge_sms_timeout_check+0x6d>
 804d9cf:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d9d2:	8b 00                	mov    eax,DWORD PTR [eax]
 804d9d4:	83 c0 3c             	add    eax,0x3c
 804d9d7:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804d9da:	7d 44                	jge    804da20 <auto_recharge_sms_timeout_check+0x6d>
 804d9dc:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804d9df:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804d9e2:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804d9e6:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 804d9ed:	00 
 804d9ee:	c7 44 24 04 44 77 05 	mov    DWORD PTR [esp+0x4],0x8057744
 804d9f5:	08 
 804d9f6:	8d 85 fc fd ff ff    	lea    eax,[ebp-0x204]
 804d9fc:	89 04 24             	mov    DWORD PTR [esp],eax
 804d9ff:	e8 70 b3 ff ff       	call   8048d74 <sprintf@plt>
 804da04:	8d 85 fc fd ff ff    	lea    eax,[ebp-0x204]
 804da0a:	89 04 24             	mov    DWORD PTR [esp],eax
 804da0d:	e8 e9 84 00 00       	call   8055efb <db_query>
 804da12:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804da15:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804da18:	89 04 24             	mov    DWORD PTR [esp],eax
 804da1b:	e8 3a d3 ff ff       	call   804ad5a <del_recharge_sms>
 804da20:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804da23:	8b 40 74             	mov    eax,DWORD PTR [eax+0x74]
 804da26:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804da29:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804da2d:	75 97                	jne    804d9c6 <auto_recharge_sms_timeout_check+0x13>
 804da2f:	c9                   	leave
 804da30:	c3                   	ret

0804da31 <add_bal_cmd>:
 804da31:	55                   	push   ebp
 804da32:	89 e5                	mov    ebp,esp
 804da34:	57                   	push   edi
 804da35:	56                   	push   esi
 804da36:	53                   	push   ebx
 804da37:	81 ec 9c 02 00 00    	sub    esp,0x29c
 804da3d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804da40:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804da44:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804da47:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804da4b:	c7 44 24 04 70 85 05 	mov    DWORD PTR [esp+0x4],0x8058570
 804da52:	08 
 804da53:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 804da59:	89 04 24             	mov    DWORD PTR [esp],eax
 804da5c:	e8 13 b3 ff ff       	call   8048d74 <sprintf@plt>
 804da61:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 804da67:	89 04 24             	mov    DWORD PTR [esp],eax
 804da6a:	e8 3f 86 00 00       	call   80560ae <db_query_store_result>
 804da6f:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804da72:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804da75:	89 04 24             	mov    DWORD PTR [esp],eax
 804da78:	e8 30 84 00 00       	call   8055ead <db_fetch_row>
 804da7d:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804da80:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 804da84:	0f 84 82 04 00 00    	je     804df0c <add_bal_cmd+0x4db>
 804da8a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804da8d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804da91:	c7 44 24 04 e4 85 05 	mov    DWORD PTR [esp+0x4],0x80585e4
 804da98:	08 
 804da99:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 804da9f:	89 04 24             	mov    DWORD PTR [esp],eax
 804daa2:	e8 cd b2 ff ff       	call   8048d74 <sprintf@plt>
 804daa7:	8d 85 dc fd ff ff    	lea    eax,[ebp-0x224]
 804daad:	89 04 24             	mov    DWORD PTR [esp],eax
 804dab0:	e8 f9 85 00 00       	call   80560ae <db_query_store_result>
 804dab5:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804dab8:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804dabb:	89 04 24             	mov    DWORD PTR [esp],eax
 804dabe:	e8 ea 83 00 00       	call   8055ead <db_fetch_row>
 804dac3:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804dac6:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804daca:	0f 84 3c 04 00 00    	je     804df0c <add_bal_cmd+0x4db>
 804dad0:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dad3:	83 c0 10             	add    eax,0x10
 804dad6:	8b 00                	mov    eax,DWORD PTR [eax]
 804dad8:	89 04 24             	mov    DWORD PTR [esp],eax
 804dadb:	e8 44 b5 ff ff       	call   8049024 <atoi@plt>
 804dae0:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804dae3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804dae6:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804daea:	c7 44 24 0c 9f 86 05 	mov    DWORD PTR [esp+0xc],0x805869f
 804daf1:	08 
 804daf2:	c7 44 24 08 e4 03 00 	mov    DWORD PTR [esp+0x8],0x3e4
 804daf9:	00 
 804dafa:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804db01:	08 
 804db02:	c7 04 24 64 85 05 08 	mov    DWORD PTR [esp],0x8058564
 804db09:	e8 46 17 00 00       	call   804f254 <dlog>
 804db0e:	83 7d ec 01          	cmp    DWORD PTR [ebp-0x14],0x1
 804db12:	0f 8e bf 01 00 00    	jle    804dcd7 <add_bal_cmd+0x2a6>
 804db18:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804db1b:	83 c0 24             	add    eax,0x24
 804db1e:	8b 00                	mov    eax,DWORD PTR [eax]
 804db20:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804db23:	84 c0                	test   al,al
 804db25:	0f 84 ac 01 00 00    	je     804dcd7 <add_bal_cmd+0x2a6>
 804db2b:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804db2e:	83 c0 28             	add    eax,0x28
 804db31:	8b 00                	mov    eax,DWORD PTR [eax]
 804db33:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804db36:	84 c0                	test   al,al
 804db38:	0f 84 99 01 00 00    	je     804dcd7 <add_bal_cmd+0x2a6>
 804db3e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804db41:	83 c0 2c             	add    eax,0x2c
 804db44:	8b 00                	mov    eax,DWORD PTR [eax]
 804db46:	89 04 24             	mov    DWORD PTR [esp],eax
 804db49:	e8 d6 b4 ff ff       	call   8049024 <atoi@plt>
 804db4e:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804db52:	c7 44 24 0c a3 86 05 	mov    DWORD PTR [esp+0xc],0x80586a3
 804db59:	08 
 804db5a:	c7 44 24 08 e6 03 00 	mov    DWORD PTR [esp+0x8],0x3e6
 804db61:	00 
 804db62:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804db69:	08 
 804db6a:	c7 04 24 64 85 05 08 	mov    DWORD PTR [esp],0x8058564
 804db71:	e8 de 16 00 00       	call   804f254 <dlog>
 804db76:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804db79:	8b 00                	mov    eax,DWORD PTR [eax]
 804db7b:	89 04 24             	mov    DWORD PTR [esp],eax
 804db7e:	e8 a1 b4 ff ff       	call   8049024 <atoi@plt>
 804db83:	89 c3                	mov    ebx,eax
 804db85:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804db88:	83 c0 2c             	add    eax,0x2c
 804db8b:	8b 00                	mov    eax,DWORD PTR [eax]
 804db8d:	89 04 24             	mov    DWORD PTR [esp],eax
 804db90:	e8 8f b4 ff ff       	call   8049024 <atoi@plt>
 804db95:	89 c6                	mov    esi,eax
 804db97:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804db9a:	83 c0 28             	add    eax,0x28
 804db9d:	8b 38                	mov    edi,DWORD PTR [eax]
 804db9f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dba2:	83 c0 24             	add    eax,0x24
 804dba5:	8b 00                	mov    eax,DWORD PTR [eax]
 804dba7:	89 85 a4 fd ff ff    	mov    DWORD PTR [ebp-0x25c],eax
 804dbad:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dbb0:	83 c0 20             	add    eax,0x20
 804dbb3:	8b 00                	mov    eax,DWORD PTR [eax]
 804dbb5:	89 04 24             	mov    DWORD PTR [esp],eax
 804dbb8:	e8 67 b4 ff ff       	call   8049024 <atoi@plt>
 804dbbd:	89 85 a8 fd ff ff    	mov    DWORD PTR [ebp-0x258],eax
 804dbc3:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dbc6:	83 c0 1c             	add    eax,0x1c
 804dbc9:	8b 00                	mov    eax,DWORD PTR [eax]
 804dbcb:	89 04 24             	mov    DWORD PTR [esp],eax
 804dbce:	e8 51 b4 ff ff       	call   8049024 <atoi@plt>
 804dbd3:	89 85 ac fd ff ff    	mov    DWORD PTR [ebp-0x254],eax
 804dbd9:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804dbdc:	83 c0 0c             	add    eax,0xc
 804dbdf:	8b 00                	mov    eax,DWORD PTR [eax]
 804dbe1:	89 04 24             	mov    DWORD PTR [esp],eax
 804dbe4:	e8 3b b4 ff ff       	call   8049024 <atoi@plt>
 804dbe9:	89 85 b0 fd ff ff    	mov    DWORD PTR [ebp-0x250],eax
 804dbef:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804dbf2:	83 c0 08             	add    eax,0x8
 804dbf5:	8b 00                	mov    eax,DWORD PTR [eax]
 804dbf7:	89 85 b4 fd ff ff    	mov    DWORD PTR [ebp-0x24c],eax
 804dbfd:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dc00:	83 c0 08             	add    eax,0x8
 804dc03:	8b 00                	mov    eax,DWORD PTR [eax]
 804dc05:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc08:	e8 17 b4 ff ff       	call   8049024 <atoi@plt>
 804dc0d:	89 85 b8 fd ff ff    	mov    DWORD PTR [ebp-0x248],eax
 804dc13:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804dc16:	8b 00                	mov    eax,DWORD PTR [eax]
 804dc18:	89 04 24             	mov    DWORD PTR [esp],eax
 804dc1b:	e8 04 b4 ff ff       	call   8049024 <atoi@plt>
 804dc20:	89 c2                	mov    edx,eax
 804dc22:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804dc25:	83 c0 10             	add    eax,0x10
 804dc28:	8b 08                	mov    ecx,DWORD PTR [eax]
 804dc2a:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804dc2d:	83 c0 04             	add    eax,0x4
 804dc30:	8b 00                	mov    eax,DWORD PTR [eax]
 804dc32:	89 85 bc fd ff ff    	mov    DWORD PTR [ebp-0x244],eax
 804dc38:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dc3b:	83 c0 0c             	add    eax,0xc
 804dc3e:	8b 00                	mov    eax,DWORD PTR [eax]
 804dc40:	89 5c 24 48          	mov    DWORD PTR [esp+0x48],ebx
 804dc44:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804dc4b:	00 
 804dc4c:	89 74 24 40          	mov    DWORD PTR [esp+0x40],esi
 804dc50:	89 7c 24 3c          	mov    DWORD PTR [esp+0x3c],edi
 804dc54:	8b 9d a4 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x25c]
 804dc5a:	89 5c 24 38          	mov    DWORD PTR [esp+0x38],ebx
 804dc5e:	8b 9d a8 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x258]
 804dc64:	89 5c 24 34          	mov    DWORD PTR [esp+0x34],ebx
 804dc68:	8b 9d ac fd ff ff    	mov    ebx,DWORD PTR [ebp-0x254]
 804dc6e:	89 5c 24 30          	mov    DWORD PTR [esp+0x30],ebx
 804dc72:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804dc79:	08 
 804dc7a:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804dc81:	08 
 804dc82:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804dc89:	00 
 804dc8a:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804dc91:	08 
 804dc92:	c7 44 24 1c 06 00 00 	mov    DWORD PTR [esp+0x1c],0x6
 804dc99:	00 
 804dc9a:	8b 9d b0 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x250]
 804dca0:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804dca4:	8b 9d b4 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x24c]
 804dcaa:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804dcae:	8b 9d b8 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x248]
 804dcb4:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 804dcb8:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 804dcbc:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804dcc0:	8b 95 bc fd ff ff    	mov    edx,DWORD PTR [ebp-0x244]
 804dcc6:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804dcca:	89 04 24             	mov    DWORD PTR [esp],eax
 804dccd:	e8 f4 f7 ff ff       	call   804d4c6 <auto_ussd_calloc>
 804dcd2:	e9 35 02 00 00       	jmp    804df0c <add_bal_cmd+0x4db>
 804dcd7:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804dcdb:	74 0a                	je     804dce7 <add_bal_cmd+0x2b6>
 804dcdd:	83 7d ec 01          	cmp    DWORD PTR [ebp-0x14],0x1
 804dce1:	0f 8e 7b 01 00 00    	jle    804de62 <add_bal_cmd+0x431>
 804dce7:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dcea:	83 c0 2c             	add    eax,0x2c
 804dced:	8b 00                	mov    eax,DWORD PTR [eax]
 804dcef:	89 04 24             	mov    DWORD PTR [esp],eax
 804dcf2:	e8 2d b3 ff ff       	call   8049024 <atoi@plt>
 804dcf7:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804dcfb:	c7 44 24 0c a3 86 05 	mov    DWORD PTR [esp+0xc],0x80586a3
 804dd02:	08 
 804dd03:	c7 44 24 08 eb 03 00 	mov    DWORD PTR [esp+0x8],0x3eb
 804dd0a:	00 
 804dd0b:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804dd12:	08 
 804dd13:	c7 04 24 64 85 05 08 	mov    DWORD PTR [esp],0x8058564
 804dd1a:	e8 35 15 00 00       	call   804f254 <dlog>
 804dd1f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dd22:	8b 00                	mov    eax,DWORD PTR [eax]
 804dd24:	89 04 24             	mov    DWORD PTR [esp],eax
 804dd27:	e8 f8 b2 ff ff       	call   8049024 <atoi@plt>
 804dd2c:	89 c3                	mov    ebx,eax
 804dd2e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dd31:	83 c0 2c             	add    eax,0x2c
 804dd34:	8b 00                	mov    eax,DWORD PTR [eax]
 804dd36:	89 04 24             	mov    DWORD PTR [esp],eax
 804dd39:	e8 e6 b2 ff ff       	call   8049024 <atoi@plt>
 804dd3e:	89 c6                	mov    esi,eax
 804dd40:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dd43:	83 c0 20             	add    eax,0x20
 804dd46:	8b 00                	mov    eax,DWORD PTR [eax]
 804dd48:	89 04 24             	mov    DWORD PTR [esp],eax
 804dd4b:	e8 d4 b2 ff ff       	call   8049024 <atoi@plt>
 804dd50:	89 c7                	mov    edi,eax
 804dd52:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dd55:	83 c0 1c             	add    eax,0x1c
 804dd58:	8b 00                	mov    eax,DWORD PTR [eax]
 804dd5a:	89 04 24             	mov    DWORD PTR [esp],eax
 804dd5d:	e8 c2 b2 ff ff       	call   8049024 <atoi@plt>
 804dd62:	89 85 c0 fd ff ff    	mov    DWORD PTR [ebp-0x240],eax
 804dd68:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804dd6b:	83 c0 0c             	add    eax,0xc
 804dd6e:	8b 00                	mov    eax,DWORD PTR [eax]
 804dd70:	89 04 24             	mov    DWORD PTR [esp],eax
 804dd73:	e8 ac b2 ff ff       	call   8049024 <atoi@plt>
 804dd78:	89 85 c4 fd ff ff    	mov    DWORD PTR [ebp-0x23c],eax
 804dd7e:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804dd81:	83 c0 08             	add    eax,0x8
 804dd84:	8b 00                	mov    eax,DWORD PTR [eax]
 804dd86:	89 85 c8 fd ff ff    	mov    DWORD PTR [ebp-0x238],eax
 804dd8c:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804dd8f:	83 c0 08             	add    eax,0x8
 804dd92:	8b 00                	mov    eax,DWORD PTR [eax]
 804dd94:	89 04 24             	mov    DWORD PTR [esp],eax
 804dd97:	e8 88 b2 ff ff       	call   8049024 <atoi@plt>
 804dd9c:	89 85 cc fd ff ff    	mov    DWORD PTR [ebp-0x234],eax
 804dda2:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804dda5:	8b 00                	mov    eax,DWORD PTR [eax]
 804dda7:	89 04 24             	mov    DWORD PTR [esp],eax
 804ddaa:	e8 75 b2 ff ff       	call   8049024 <atoi@plt>
 804ddaf:	89 c2                	mov    edx,eax
 804ddb1:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804ddb4:	83 c0 10             	add    eax,0x10
 804ddb7:	8b 08                	mov    ecx,DWORD PTR [eax]
 804ddb9:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804ddbc:	83 c0 04             	add    eax,0x4
 804ddbf:	8b 00                	mov    eax,DWORD PTR [eax]
 804ddc1:	89 85 d0 fd ff ff    	mov    DWORD PTR [ebp-0x230],eax
 804ddc7:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804ddca:	83 c0 0c             	add    eax,0xc
 804ddcd:	8b 00                	mov    eax,DWORD PTR [eax]
 804ddcf:	89 5c 24 48          	mov    DWORD PTR [esp+0x48],ebx
 804ddd3:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804ddda:	00 
 804dddb:	89 74 24 40          	mov    DWORD PTR [esp+0x40],esi
 804dddf:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804dde6:	00 
 804dde7:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804ddee:	00 
 804ddef:	89 7c 24 34          	mov    DWORD PTR [esp+0x34],edi
 804ddf3:	8b 9d c0 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x240]
 804ddf9:	89 5c 24 30          	mov    DWORD PTR [esp+0x30],ebx
 804ddfd:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804de04:	08 
 804de05:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804de0c:	08 
 804de0d:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804de14:	00 
 804de15:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804de1c:	08 
 804de1d:	c7 44 24 1c 06 00 00 	mov    DWORD PTR [esp+0x1c],0x6
 804de24:	00 
 804de25:	8b 9d c4 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x23c]
 804de2b:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804de2f:	8b 9d c8 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x238]
 804de35:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804de39:	8b 9d cc fd ff ff    	mov    ebx,DWORD PTR [ebp-0x234]
 804de3f:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 804de43:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 804de47:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804de4b:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
 804de51:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804de55:	89 04 24             	mov    DWORD PTR [esp],eax
 804de58:	e8 69 f6 ff ff       	call   804d4c6 <auto_ussd_calloc>
 804de5d:	e9 aa 00 00 00       	jmp    804df0c <add_bal_cmd+0x4db>
 804de62:	c7 44 24 0c bb 86 05 	mov    DWORD PTR [esp+0xc],0x80586bb
 804de69:	08 
 804de6a:	c7 44 24 08 ef 03 00 	mov    DWORD PTR [esp+0x8],0x3ef
 804de71:	00 
 804de72:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804de79:	08 
 804de7a:	c7 04 24 64 85 05 08 	mov    DWORD PTR [esp],0x8058564
 804de81:	e8 ce 13 00 00       	call   804f254 <dlog>
 804de86:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804de89:	83 c0 2c             	add    eax,0x2c
 804de8c:	8b 00                	mov    eax,DWORD PTR [eax]
 804de8e:	89 04 24             	mov    DWORD PTR [esp],eax
 804de91:	e8 8e b1 ff ff       	call   8049024 <atoi@plt>
 804de96:	89 c3                	mov    ebx,eax
 804de98:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804de9b:	8b 00                	mov    eax,DWORD PTR [eax]
 804de9d:	89 04 24             	mov    DWORD PTR [esp],eax
 804dea0:	e8 7f b1 ff ff       	call   8049024 <atoi@plt>
 804dea5:	89 c2                	mov    edx,eax
 804dea7:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804deaa:	83 c0 14             	add    eax,0x14
 804dead:	8b 08                	mov    ecx,DWORD PTR [eax]
 804deaf:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804deb2:	83 c0 18             	add    eax,0x18
 804deb5:	8b 30                	mov    esi,DWORD PTR [eax]
 804deb7:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 804debb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804debe:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804dec2:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 804dec6:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804deca:	89 34 24             	mov    DWORD PTR [esp],esi
 804decd:	e8 25 bf ff ff       	call   8049df7 <add_sms>
 804ded2:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 804ded7:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804deda:	eb 17                	jmp    804def3 <add_bal_cmd+0x4c2>
 804dedc:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804dedf:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804dee2:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 804dee5:	74 12                	je     804def9 <add_bal_cmd+0x4c8>
 804dee7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804deea:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 804def0:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804def3:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804def7:	75 e3                	jne    804dedc <add_bal_cmd+0x4ab>
 804def9:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804defd:	74 0d                	je     804df0c <add_bal_cmd+0x4db>
 804deff:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804df02:	c7 80 24 01 00 00 01 	mov    DWORD PTR [eax+0x124],0x1
 804df09:	00 00 00 
 804df0c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804df0f:	89 04 24             	mov    DWORD PTR [esp],eax
 804df12:	e8 be 7f 00 00       	call   8055ed5 <db_free_result>
 804df17:	81 c4 9c 02 00 00    	add    esp,0x29c
 804df1d:	5b                   	pop    ebx
 804df1e:	5e                   	pop    esi
 804df1f:	5f                   	pop    edi
 804df20:	5d                   	pop    ebp
 804df21:	c3                   	ret

0804df22 <add_auto_ussd_cmd>:
 804df22:	55                   	push   ebp
 804df23:	89 e5                	mov    ebp,esp
 804df25:	5d                   	pop    ebp
 804df26:	c3                   	ret

0804df27 <remain_count_day_check>:
 804df27:	55                   	push   ebp
 804df28:	89 e5                	mov    ebp,esp
 804df2a:	81 ec 28 04 00 00    	sub    esp,0x428
 804df30:	a1 38 b3 05 08       	mov    eax,ds:0x805b338
 804df35:	85 c0                	test   eax,eax
 804df37:	0f 85 b3 00 00 00    	jne    804dff0 <remain_count_day_check+0xc9>
 804df3d:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 804df43:	c7 00 73 65 6c 65    	mov    DWORD PTR [eax],0x656c6573
 804df49:	c7 40 04 63 74 20 74 	mov    DWORD PTR [eax+0x4],0x74207463
 804df50:	c7 40 08 68 69 73 5f 	mov    DWORD PTR [eax+0x8],0x5f736968
 804df57:	c7 40 0c 64 61 79 20 	mov    DWORD PTR [eax+0xc],0x20796164
 804df5e:	c7 40 10 66 72 6f 6d 	mov    DWORD PTR [eax+0x10],0x6d6f7266
 804df65:	c7 40 14 20 73 79 73 	mov    DWORD PTR [eax+0x14],0x73797320
 804df6c:	c7 40 18 74 65 6d 20 	mov    DWORD PTR [eax+0x18],0x206d6574
 804df73:	c7 40 1c 6c 69 6d 69 	mov    DWORD PTR [eax+0x1c],0x696d696c
 804df7a:	c7 40 20 74 20 31 00 	mov    DWORD PTR [eax+0x20],0x312074
 804df81:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 804df87:	89 04 24             	mov    DWORD PTR [esp],eax
 804df8a:	e8 1f 81 00 00       	call   80560ae <db_query_store_result>
 804df8f:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804df92:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804df95:	89 04 24             	mov    DWORD PTR [esp],eax
 804df98:	e8 10 7f 00 00       	call   8055ead <db_fetch_row>
 804df9d:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804dfa0:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804dfa4:	74 4a                	je     804dff0 <remain_count_day_check+0xc9>
 804dfa6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804dfa9:	8b 00                	mov    eax,DWORD PTR [eax]
 804dfab:	89 04 24             	mov    DWORD PTR [esp],eax
 804dfae:	e8 71 b0 ff ff       	call   8049024 <atoi@plt>
 804dfb3:	a3 38 b3 05 08       	mov    ds:0x805b338,eax
 804dfb8:	a1 38 b3 05 08       	mov    eax,ds:0x805b338
 804dfbd:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804dfc1:	c7 44 24 0c db 86 05 	mov    DWORD PTR [esp+0xc],0x80586db
 804dfc8:	08 
 804dfc9:	c7 44 24 08 0e 04 00 	mov    DWORD PTR [esp+0x8],0x40e
 804dfd0:	00 
 804dfd1:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804dfd8:	08 
 804dfd9:	c7 04 24 c4 86 05 08 	mov    DWORD PTR [esp],0x80586c4
 804dfe0:	e8 6f 12 00 00       	call   804f254 <dlog>
 804dfe5:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804dfe8:	89 04 24             	mov    DWORD PTR [esp],eax
 804dfeb:	e8 e5 7e 00 00       	call   8055ed5 <db_free_result>
 804dff0:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804dff3:	c7 85 ec fb ff ff 07 	mov    DWORD PTR [ebp-0x414],0xc22e4507
 804dffa:	45 2e c2 
 804dffd:	8b 85 ec fb ff ff    	mov    eax,DWORD PTR [ebp-0x414]
 804e003:	f7 e9                	imul   ecx
 804e005:	8d 04 0a             	lea    eax,[edx+ecx*1]
 804e008:	89 c2                	mov    edx,eax
 804e00a:	c1 fa 10             	sar    edx,0x10
 804e00d:	89 c8                	mov    eax,ecx
 804e00f:	c1 f8 1f             	sar    eax,0x1f
 804e012:	89 d1                	mov    ecx,edx
 804e014:	29 c1                	sub    ecx,eax
 804e016:	89 c8                	mov    eax,ecx
 804e018:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804e01b:	a1 38 b3 05 08       	mov    eax,ds:0x805b338
 804e020:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 804e023:	0f 84 d4 00 00 00    	je     804e0fd <remain_count_day_check+0x1d6>
 804e029:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804e02c:	a3 38 b3 05 08       	mov    ds:0x805b338,eax
 804e031:	a1 38 b3 05 08       	mov    eax,ds:0x805b338
 804e036:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804e03a:	c7 44 24 0c ea 86 05 	mov    DWORD PTR [esp+0xc],0x80586ea
 804e041:	08 
 804e042:	c7 44 24 08 15 04 00 	mov    DWORD PTR [esp+0x8],0x415
 804e049:	00 
 804e04a:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804e051:	08 
 804e052:	c7 04 24 c4 86 05 08 	mov    DWORD PTR [esp],0x80586c4
 804e059:	e8 f6 11 00 00       	call   804f254 <dlog>
 804e05e:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 804e064:	c7 00 75 70 64 61    	mov    DWORD PTR [eax],0x61647075
 804e06a:	c7 40 04 74 65 20 67 	mov    DWORD PTR [eax+0x4],0x67206574
 804e071:	c7 40 08 6f 69 70 20 	mov    DWORD PTR [eax+0x8],0x2070696f
 804e078:	c7 40 0c 73 65 74 20 	mov    DWORD PTR [eax+0xc],0x20746573
 804e07f:	c7 40 10 72 65 6d 61 	mov    DWORD PTR [eax+0x10],0x616d6572
 804e086:	c7 40 14 69 6e 5f 63 	mov    DWORD PTR [eax+0x14],0x635f6e69
 804e08d:	c7 40 18 6f 75 6e 74 	mov    DWORD PTR [eax+0x18],0x746e756f
 804e094:	c7 40 1c 5f 64 3d 63 	mov    DWORD PTR [eax+0x1c],0x633d645f
 804e09b:	c7 40 20 6f 75 6e 74 	mov    DWORD PTR [eax+0x20],0x746e756f
 804e0a2:	c7 40 24 5f 6c 69 6d 	mov    DWORD PTR [eax+0x24],0x6d696c5f
 804e0a9:	c7 40 28 69 74 5f 64 	mov    DWORD PTR [eax+0x28],0x645f7469
 804e0b0:	c7 40 2c 20 57 48 45 	mov    DWORD PTR [eax+0x2c],0x45485720
 804e0b7:	c7 40 30 52 45 20 31 	mov    DWORD PTR [eax+0x30],0x31204552
 804e0be:	c6 40 34 00          	mov    BYTE PTR [eax+0x34],0x0
 804e0c2:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 804e0c8:	89 04 24             	mov    DWORD PTR [esp],eax
 804e0cb:	e8 2b 7e 00 00       	call   8055efb <db_query>
 804e0d0:	a1 38 b3 05 08       	mov    eax,ds:0x805b338
 804e0d5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e0d9:	c7 44 24 04 f8 86 05 	mov    DWORD PTR [esp+0x4],0x80586f8
 804e0e0:	08 
 804e0e1:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 804e0e7:	89 04 24             	mov    DWORD PTR [esp],eax
 804e0ea:	e8 85 ac ff ff       	call   8048d74 <sprintf@plt>
 804e0ef:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 804e0f5:	89 04 24             	mov    DWORD PTR [esp],eax
 804e0f8:	e8 fe 7d 00 00       	call   8055efb <db_query>
 804e0fd:	c9                   	leave
 804e0fe:	c3                   	ret

0804e0ff <auto_ussd_check>:
 804e0ff:	55                   	push   ebp
 804e100:	89 e5                	mov    ebp,esp
 804e102:	57                   	push   edi
 804e103:	56                   	push   esi
 804e104:	53                   	push   ebx
 804e105:	81 ec dc 02 00 00    	sub    esp,0x2dc
 804e10b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804e112:	e8 7d af ff ff       	call   8049094 <time@plt>
 804e117:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804e11a:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804e11d:	89 04 24             	mov    DWORD PTR [esp],eax
 804e120:	e8 5d 0e 00 00       	call   804ef82 <background_cmd_check>
 804e125:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804e128:	89 04 24             	mov    DWORD PTR [esp],eax
 804e12b:	e8 6e f7 ff ff       	call   804d89e <ussd_delay_check>
 804e130:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804e133:	89 04 24             	mov    DWORD PTR [esp],eax
 804e136:	e8 c6 f7 ff ff       	call   804d901 <ussd_timeout_check>
 804e13b:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804e13e:	89 04 24             	mov    DWORD PTR [esp],eax
 804e141:	e8 6d f8 ff ff       	call   804d9b3 <auto_recharge_sms_timeout_check>
 804e146:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804e149:	89 04 24             	mov    DWORD PTR [esp],eax
 804e14c:	e8 d6 fd ff ff       	call   804df27 <remain_count_day_check>
 804e151:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804e154:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e158:	c7 04 24 2e 87 05 08 	mov    DWORD PTR [esp],0x805872e
 804e15f:	e8 80 ae ff ff       	call   8048fe4 <printf@plt>
 804e164:	a1 58 b3 05 08       	mov    eax,ds:0x805b358
 804e169:	83 c0 3e             	add    eax,0x3e
 804e16c:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 804e16f:	76 0f                	jbe    804e180 <auto_ussd_check+0x81>
 804e171:	c7 85 68 fd ff ff 3e 	mov    DWORD PTR [ebp-0x298],0x3e
 804e178:	00 00 00 
 804e17b:	e9 b7 08 00 00       	jmp    804ea37 <auto_ussd_check+0x938>
 804e180:	8d 85 bc fd ff ff    	lea    eax,[ebp-0x244]
 804e186:	89 c1                	mov    ecx,eax
 804e188:	ba 3c 87 05 08       	mov    edx,0x805873c
 804e18d:	b8 e3 00 00 00       	mov    eax,0xe3
 804e192:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e196:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e19a:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804e19d:	e8 e2 ad ff ff       	call   8048f84 <memcpy@plt>
 804e1a2:	8d 85 bc fd ff ff    	lea    eax,[ebp-0x244]
 804e1a8:	89 04 24             	mov    DWORD PTR [esp],eax
 804e1ab:	e8 fe 7e 00 00       	call   80560ae <db_query_store_result>
 804e1b0:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804e1b3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e1b6:	89 04 24             	mov    DWORD PTR [esp],eax
 804e1b9:	e8 c7 7c 00 00       	call   8055e85 <db_num_rows>
 804e1be:	85 c0                	test   eax,eax
 804e1c0:	0f 8f 3c 08 00 00    	jg     804ea02 <auto_ussd_check+0x903>
 804e1c6:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804e1c9:	a3 58 b3 05 08       	mov    ds:0x805b358,eax
 804e1ce:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e1d1:	89 04 24             	mov    DWORD PTR [esp],eax
 804e1d4:	e8 fc 7c 00 00       	call   8055ed5 <db_free_result>
 804e1d9:	c7 85 68 fd ff ff 3e 	mov    DWORD PTR [ebp-0x298],0x3e
 804e1e0:	00 00 00 
 804e1e3:	e9 4f 08 00 00       	jmp    804ea37 <auto_ussd_check+0x938>
 804e1e8:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e1eb:	83 c0 30             	add    eax,0x30
 804e1ee:	8b 00                	mov    eax,DWORD PTR [eax]
 804e1f0:	89 04 24             	mov    DWORD PTR [esp],eax
 804e1f3:	e8 2c ae ff ff       	call   8049024 <atoi@plt>
 804e1f8:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804e1fb:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e1fe:	83 c0 34             	add    eax,0x34
 804e201:	8b 00                	mov    eax,DWORD PTR [eax]
 804e203:	89 04 24             	mov    DWORD PTR [esp],eax
 804e206:	e8 19 ae ff ff       	call   8049024 <atoi@plt>
 804e20b:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 804e20e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e211:	83 c0 2c             	add    eax,0x2c
 804e214:	8b 00                	mov    eax,DWORD PTR [eax]
 804e216:	89 04 24             	mov    DWORD PTR [esp],eax
 804e219:	e8 06 ae ff ff       	call   8049024 <atoi@plt>
 804e21e:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804e221:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e224:	83 c0 38             	add    eax,0x38
 804e227:	8b 00                	mov    eax,DWORD PTR [eax]
 804e229:	89 04 24             	mov    DWORD PTR [esp],eax
 804e22c:	e8 f3 ad ff ff       	call   8049024 <atoi@plt>
 804e231:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 804e234:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804e237:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 804e23a:	76 14                	jbe    804e250 <auto_ussd_check+0x151>
 804e23c:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 804e240:	0f 84 bc 07 00 00    	je     804ea02 <auto_ussd_check+0x903>
 804e246:	83 7d d0 01          	cmp    DWORD PTR [ebp-0x30],0x1
 804e24a:	0f 84 b2 07 00 00    	je     804ea02 <auto_ussd_check+0x903>
 804e250:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 804e253:	3b 45 d8             	cmp    eax,DWORD PTR [ebp-0x28]
 804e256:	76 0a                	jbe    804e262 <auto_ussd_check+0x163>
 804e258:	83 7d d0 02          	cmp    DWORD PTR [ebp-0x30],0x2
 804e25c:	0f 84 a0 07 00 00    	je     804ea02 <auto_ussd_check+0x903>
 804e262:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e265:	83 c0 08             	add    eax,0x8
 804e268:	8b 00                	mov    eax,DWORD PTR [eax]
 804e26a:	89 04 24             	mov    DWORD PTR [esp],eax
 804e26d:	e8 b2 ad ff ff       	call   8049024 <atoi@plt>
 804e272:	89 45 bc             	mov    DWORD PTR [ebp-0x44],eax
 804e275:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e278:	83 c0 1c             	add    eax,0x1c
 804e27b:	8b 00                	mov    eax,DWORD PTR [eax]
 804e27d:	89 04 24             	mov    DWORD PTR [esp],eax
 804e280:	e8 9f ad ff ff       	call   8049024 <atoi@plt>
 804e285:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 804e288:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e28b:	83 c0 10             	add    eax,0x10
 804e28e:	8b 00                	mov    eax,DWORD PTR [eax]
 804e290:	89 04 24             	mov    DWORD PTR [esp],eax
 804e293:	e8 8c ad ff ff       	call   8049024 <atoi@plt>
 804e298:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 804e29b:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e29e:	83 c0 18             	add    eax,0x18
 804e2a1:	8b 10                	mov    edx,DWORD PTR [eax]
 804e2a3:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e2a6:	83 c0 14             	add    eax,0x14
 804e2a9:	8b 00                	mov    eax,DWORD PTR [eax]
 804e2ab:	89 54 24 20          	mov    DWORD PTR [esp+0x20],edx
 804e2af:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 804e2b3:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804e2b6:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804e2ba:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804e2bd:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e2c1:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804e2c4:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804e2c8:	c7 44 24 0c 1f 88 05 	mov    DWORD PTR [esp+0xc],0x805881f
 804e2cf:	08 
 804e2d0:	c7 44 24 08 3e 04 00 	mov    DWORD PTR [esp+0x8],0x43e
 804e2d7:	00 
 804e2d8:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804e2df:	08 
 804e2e0:	c7 04 24 1e 87 05 08 	mov    DWORD PTR [esp],0x805871e
 804e2e7:	e8 68 0f 00 00       	call   804f254 <dlog>
 804e2ec:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e2ef:	8b 18                	mov    ebx,DWORD PTR [eax]
 804e2f1:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e2f4:	83 c0 04             	add    eax,0x4
 804e2f7:	8b 00                	mov    eax,DWORD PTR [eax]
 804e2f9:	89 04 24             	mov    DWORD PTR [esp],eax
 804e2fc:	e8 23 ad ff ff       	call   8049024 <atoi@plt>
 804e301:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
 804e308:	89 d0                	mov    eax,edx
 804e30a:	c1 e0 04             	shl    eax,0x4
 804e30d:	29 d0                	sub    eax,edx
 804e30f:	03 45 d8             	add    eax,DWORD PTR [ebp-0x28]
 804e312:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 804e316:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e31a:	c7 44 24 04 38 88 05 	mov    DWORD PTR [esp+0x4],0x8058838
 804e321:	08 
 804e322:	8d 85 bc fd ff ff    	lea    eax,[ebp-0x244]
 804e328:	89 04 24             	mov    DWORD PTR [esp],eax
 804e32b:	e8 44 aa ff ff       	call   8048d74 <sprintf@plt>
 804e330:	8d 85 bc fd ff ff    	lea    eax,[ebp-0x244]
 804e336:	89 04 24             	mov    DWORD PTR [esp],eax
 804e339:	e8 bd 7b 00 00       	call   8055efb <db_query>
 804e33e:	83 7d c4 00          	cmp    DWORD PTR [ebp-0x3c],0x0
 804e342:	75 1f                	jne    804e363 <auto_ussd_check+0x264>
 804e344:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804e347:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e34b:	c7 44 24 04 7c 88 05 	mov    DWORD PTR [esp+0x4],0x805887c
 804e352:	08 
 804e353:	8d 85 bc fd ff ff    	lea    eax,[ebp-0x244]
 804e359:	89 04 24             	mov    DWORD PTR [esp],eax
 804e35c:	e8 13 aa ff ff       	call   8048d74 <sprintf@plt>
 804e361:	eb 24                	jmp    804e387 <auto_ussd_check+0x288>
 804e363:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804e366:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804e36a:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804e36d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e371:	c7 44 24 04 f0 88 05 	mov    DWORD PTR [esp+0x4],0x80588f0
 804e378:	08 
 804e379:	8d 85 bc fd ff ff    	lea    eax,[ebp-0x244]
 804e37f:	89 04 24             	mov    DWORD PTR [esp],eax
 804e382:	e8 ed a9 ff ff       	call   8048d74 <sprintf@plt>
 804e387:	8d 85 bc fd ff ff    	lea    eax,[ebp-0x244]
 804e38d:	89 04 24             	mov    DWORD PTR [esp],eax
 804e390:	e8 19 7d 00 00       	call   80560ae <db_query_store_result>
 804e395:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804e398:	e9 42 06 00 00       	jmp    804e9df <auto_ussd_check+0x8e0>
 804e39d:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 804e3a0:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804e3a4:	c7 44 24 0c 9f 86 05 	mov    DWORD PTR [esp+0xc],0x805869f
 804e3ab:	08 
 804e3ac:	c7 44 24 08 47 04 00 	mov    DWORD PTR [esp+0x8],0x447
 804e3b3:	00 
 804e3b4:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804e3bb:	08 
 804e3bc:	c7 04 24 1e 87 05 08 	mov    DWORD PTR [esp],0x805871e
 804e3c3:	e8 8c 0e 00 00       	call   804f254 <dlog>
 804e3c8:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e3cb:	83 c0 2c             	add    eax,0x2c
 804e3ce:	8b 00                	mov    eax,DWORD PTR [eax]
 804e3d0:	89 04 24             	mov    DWORD PTR [esp],eax
 804e3d3:	e8 4c ac ff ff       	call   8049024 <atoi@plt>
 804e3d8:	83 f8 03             	cmp    eax,0x3
 804e3db:	0f 85 5b 01 00 00    	jne    804e53c <auto_ussd_check+0x43d>
 804e3e1:	a1 30 b3 05 08       	mov    eax,ds:0x805b330
 804e3e6:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804e3e9:	c7 44 24 0c 53 7a 05 	mov    DWORD PTR [esp+0xc],0x8057a53
 804e3f0:	08 
 804e3f1:	c7 44 24 08 4a 04 00 	mov    DWORD PTR [esp+0x8],0x44a
 804e3f8:	00 
 804e3f9:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804e400:	08 
 804e401:	c7 04 24 1e 87 05 08 	mov    DWORD PTR [esp],0x805871e
 804e408:	e8 47 0e 00 00       	call   804f254 <dlog>
 804e40d:	e9 1b 01 00 00       	jmp    804e52d <auto_ussd_check+0x42e>
 804e412:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e415:	8b 98 2c 07 00 00    	mov    ebx,DWORD PTR [eax+0x72c]
 804e41b:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e41e:	8b 00                	mov    eax,DWORD PTR [eax]
 804e420:	89 04 24             	mov    DWORD PTR [esp],eax
 804e423:	e8 fc ab ff ff       	call   8049024 <atoi@plt>
 804e428:	39 c3                	cmp    ebx,eax
 804e42a:	0f 85 f1 00 00 00    	jne    804e521 <auto_ussd_check+0x422>
 804e430:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e433:	83 c0 14             	add    eax,0x14
 804e436:	8b 00                	mov    eax,DWORD PTR [eax]
 804e438:	89 04 24             	mov    DWORD PTR [esp],eax
 804e43b:	e8 e4 ab ff ff       	call   8049024 <atoi@plt>
 804e440:	85 c0                	test   eax,eax
 804e442:	0f 88 d9 00 00 00    	js     804e521 <auto_ussd_check+0x422>
 804e448:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e44b:	83 c0 14             	add    eax,0x14
 804e44e:	8b 00                	mov    eax,DWORD PTR [eax]
 804e450:	89 04 24             	mov    DWORD PTR [esp],eax
 804e453:	e8 cc ab ff ff       	call   8049024 <atoi@plt>
 804e458:	3b 45 d4             	cmp    eax,DWORD PTR [ebp-0x2c]
 804e45b:	0f 8d c0 00 00 00    	jge    804e521 <auto_ussd_check+0x422>
 804e461:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e464:	8b 98 e8 06 00 00    	mov    ebx,DWORD PTR [eax+0x6e8]
 804e46a:	8b 75 ec             	mov    esi,DWORD PTR [ebp-0x14]
 804e46d:	81 c6 00 06 00 00    	add    esi,0x600
 804e473:	8b 7d ec             	mov    edi,DWORD PTR [ebp-0x14]
 804e476:	81 c7 64 03 00 00    	add    edi,0x364
 804e47c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e47f:	05 24 03 00 00       	add    eax,0x324
 804e484:	89 85 6c fd ff ff    	mov    DWORD PTR [ebp-0x294],eax
 804e48a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e48d:	05 f1 01 00 00       	add    eax,0x1f1
 804e492:	89 85 70 fd ff ff    	mov    DWORD PTR [ebp-0x290],eax
 804e498:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e49b:	05 50 01 00 00       	add    eax,0x150
 804e4a0:	89 85 74 fd ff ff    	mov    DWORD PTR [ebp-0x28c],eax
 804e4a6:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e4a9:	8b 80 20 03 00 00    	mov    eax,DWORD PTR [eax+0x320]
 804e4af:	89 85 78 fd ff ff    	mov    DWORD PTR [ebp-0x288],eax
 804e4b5:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e4b8:	8b 00                	mov    eax,DWORD PTR [eax]
 804e4ba:	89 04 24             	mov    DWORD PTR [esp],eax
 804e4bd:	e8 62 ab ff ff       	call   8049024 <atoi@plt>
 804e4c2:	89 c2                	mov    edx,eax
 804e4c4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e4c7:	8b 88 1c 03 00 00    	mov    ecx,DWORD PTR [eax+0x31c]
 804e4cd:	c7 44 24 28 00 00 00 	mov    DWORD PTR [esp+0x28],0x0
 804e4d4:	00 
 804e4d5:	89 5c 24 24          	mov    DWORD PTR [esp+0x24],ebx
 804e4d9:	89 74 24 20          	mov    DWORD PTR [esp+0x20],esi
 804e4dd:	89 7c 24 1c          	mov    DWORD PTR [esp+0x1c],edi
 804e4e1:	8b 85 6c fd ff ff    	mov    eax,DWORD PTR [ebp-0x294]
 804e4e7:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804e4eb:	8b 85 70 fd ff ff    	mov    eax,DWORD PTR [ebp-0x290]
 804e4f1:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e4f5:	8b 85 74 fd ff ff    	mov    eax,DWORD PTR [ebp-0x28c]
 804e4fb:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804e4ff:	8b 85 78 fd ff ff    	mov    eax,DWORD PTR [ebp-0x288]
 804e505:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804e509:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804e50c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e510:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e514:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804e517:	e8 89 b1 ff ff       	call   80496a5 <do_recharge>
 804e51c:	e9 be 04 00 00       	jmp    804e9df <auto_ussd_check+0x8e0>
 804e521:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e524:	8b 80 2c 04 00 00    	mov    eax,DWORD PTR [eax+0x42c]
 804e52a:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804e52d:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804e531:	0f 85 db fe ff ff    	jne    804e412 <auto_ussd_check+0x313>
 804e537:	e9 a3 04 00 00       	jmp    804e9df <auto_ussd_check+0x8e0>
 804e53c:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e53f:	83 c0 2c             	add    eax,0x2c
 804e542:	8b 00                	mov    eax,DWORD PTR [eax]
 804e544:	89 04 24             	mov    DWORD PTR [esp],eax
 804e547:	e8 d8 aa ff ff       	call   8049024 <atoi@plt>
 804e54c:	83 f8 02             	cmp    eax,0x2
 804e54f:	0f 85 4b 01 00 00    	jne    804e6a0 <auto_ussd_check+0x5a1>
 804e555:	a1 30 b3 05 08       	mov    eax,ds:0x805b330
 804e55a:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e55d:	c7 44 24 0c 53 7a 05 	mov    DWORD PTR [esp+0xc],0x8057a53
 804e564:	08 
 804e565:	c7 44 24 08 55 04 00 	mov    DWORD PTR [esp+0x8],0x455
 804e56c:	00 
 804e56d:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804e574:	08 
 804e575:	c7 04 24 1e 87 05 08 	mov    DWORD PTR [esp],0x805871e
 804e57c:	e8 d3 0c 00 00       	call   804f254 <dlog>
 804e581:	e9 0b 01 00 00       	jmp    804e691 <auto_ussd_check+0x592>
 804e586:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e589:	8b 98 2c 07 00 00    	mov    ebx,DWORD PTR [eax+0x72c]
 804e58f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e592:	8b 00                	mov    eax,DWORD PTR [eax]
 804e594:	89 04 24             	mov    DWORD PTR [esp],eax
 804e597:	e8 88 aa ff ff       	call   8049024 <atoi@plt>
 804e59c:	39 c3                	cmp    ebx,eax
 804e59e:	0f 85 e1 00 00 00    	jne    804e685 <auto_ussd_check+0x586>
 804e5a4:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e5a7:	8b 98 e8 06 00 00    	mov    ebx,DWORD PTR [eax+0x6e8]
 804e5ad:	8b 75 f0             	mov    esi,DWORD PTR [ebp-0x10]
 804e5b0:	81 c6 00 06 00 00    	add    esi,0x600
 804e5b6:	8b 7d f0             	mov    edi,DWORD PTR [ebp-0x10]
 804e5b9:	81 c7 64 03 00 00    	add    edi,0x364
 804e5bf:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e5c2:	05 24 03 00 00       	add    eax,0x324
 804e5c7:	89 85 7c fd ff ff    	mov    DWORD PTR [ebp-0x284],eax
 804e5cd:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e5d0:	05 f1 01 00 00       	add    eax,0x1f1
 804e5d5:	89 85 80 fd ff ff    	mov    DWORD PTR [ebp-0x280],eax
 804e5db:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e5de:	05 50 01 00 00       	add    eax,0x150
 804e5e3:	89 85 84 fd ff ff    	mov    DWORD PTR [ebp-0x27c],eax
 804e5e9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e5ec:	8b 80 20 03 00 00    	mov    eax,DWORD PTR [eax+0x320]
 804e5f2:	89 85 88 fd ff ff    	mov    DWORD PTR [ebp-0x278],eax
 804e5f8:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e5fb:	8b 00                	mov    eax,DWORD PTR [eax]
 804e5fd:	89 04 24             	mov    DWORD PTR [esp],eax
 804e600:	e8 1f aa ff ff       	call   8049024 <atoi@plt>
 804e605:	89 c2                	mov    edx,eax
 804e607:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e60a:	8b 88 1c 03 00 00    	mov    ecx,DWORD PTR [eax+0x31c]
 804e610:	c7 44 24 28 00 00 00 	mov    DWORD PTR [esp+0x28],0x0
 804e617:	00 
 804e618:	89 5c 24 24          	mov    DWORD PTR [esp+0x24],ebx
 804e61c:	89 74 24 20          	mov    DWORD PTR [esp+0x20],esi
 804e620:	89 7c 24 1c          	mov    DWORD PTR [esp+0x1c],edi
 804e624:	8b 85 7c fd ff ff    	mov    eax,DWORD PTR [ebp-0x284]
 804e62a:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804e62e:	8b 85 80 fd ff ff    	mov    eax,DWORD PTR [ebp-0x280]
 804e634:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e638:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 804e63e:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804e642:	8b 85 88 fd ff ff    	mov    eax,DWORD PTR [ebp-0x278]
 804e648:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804e64c:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804e64f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804e653:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804e657:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804e65a:	e8 46 b0 ff ff       	call   80496a5 <do_recharge>
 804e65f:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e662:	83 c0 3c             	add    eax,0x3c
 804e665:	8b 18                	mov    ebx,DWORD PTR [eax]
 804e667:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e66a:	8b 00                	mov    eax,DWORD PTR [eax]
 804e66c:	89 04 24             	mov    DWORD PTR [esp],eax
 804e66f:	e8 b0 a9 ff ff       	call   8049024 <atoi@plt>
 804e674:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 804e678:	89 04 24             	mov    DWORD PTR [esp],eax
 804e67b:	e8 77 c8 ff ff       	call   804aef7 <update_next_fixed_time>
 804e680:	e9 5a 03 00 00       	jmp    804e9df <auto_ussd_check+0x8e0>
 804e685:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e688:	8b 80 2c 04 00 00    	mov    eax,DWORD PTR [eax+0x42c]
 804e68e:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e691:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804e695:	0f 85 eb fe ff ff    	jne    804e586 <auto_ussd_check+0x487>
 804e69b:	e9 3f 03 00 00       	jmp    804e9df <auto_ussd_check+0x8e0>
 804e6a0:	83 7d c0 01          	cmp    DWORD PTR [ebp-0x40],0x1
 804e6a4:	0f 8e 84 01 00 00    	jle    804e82e <auto_ussd_check+0x72f>
 804e6aa:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e6ad:	83 c0 24             	add    eax,0x24
 804e6b0:	8b 00                	mov    eax,DWORD PTR [eax]
 804e6b2:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804e6b5:	84 c0                	test   al,al
 804e6b7:	0f 84 71 01 00 00    	je     804e82e <auto_ussd_check+0x72f>
 804e6bd:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e6c0:	83 c0 28             	add    eax,0x28
 804e6c3:	8b 00                	mov    eax,DWORD PTR [eax]
 804e6c5:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804e6c8:	84 c0                	test   al,al
 804e6ca:	0f 84 5e 01 00 00    	je     804e82e <auto_ussd_check+0x72f>
 804e6d0:	c7 44 24 0c 73 89 05 	mov    DWORD PTR [esp+0xc],0x8058973
 804e6d7:	08 
 804e6d8:	c7 44 24 08 61 04 00 	mov    DWORD PTR [esp+0x8],0x461
 804e6df:	00 
 804e6e0:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804e6e7:	08 
 804e6e8:	c7 04 24 1e 87 05 08 	mov    DWORD PTR [esp],0x805871e
 804e6ef:	e8 60 0b 00 00       	call   804f254 <dlog>
 804e6f4:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e6f7:	8b 00                	mov    eax,DWORD PTR [eax]
 804e6f9:	89 04 24             	mov    DWORD PTR [esp],eax
 804e6fc:	e8 23 a9 ff ff       	call   8049024 <atoi@plt>
 804e701:	89 c3                	mov    ebx,eax
 804e703:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e706:	83 c0 28             	add    eax,0x28
 804e709:	8b 30                	mov    esi,DWORD PTR [eax]
 804e70b:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e70e:	83 c0 24             	add    eax,0x24
 804e711:	8b 38                	mov    edi,DWORD PTR [eax]
 804e713:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e716:	83 c0 20             	add    eax,0x20
 804e719:	8b 00                	mov    eax,DWORD PTR [eax]
 804e71b:	89 04 24             	mov    DWORD PTR [esp],eax
 804e71e:	e8 01 a9 ff ff       	call   8049024 <atoi@plt>
 804e723:	89 85 8c fd ff ff    	mov    DWORD PTR [ebp-0x274],eax
 804e729:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e72c:	83 c0 0c             	add    eax,0xc
 804e72f:	8b 00                	mov    eax,DWORD PTR [eax]
 804e731:	89 04 24             	mov    DWORD PTR [esp],eax
 804e734:	e8 eb a8 ff ff       	call   8049024 <atoi@plt>
 804e739:	89 85 90 fd ff ff    	mov    DWORD PTR [ebp-0x270],eax
 804e73f:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e742:	83 c0 08             	add    eax,0x8
 804e745:	8b 00                	mov    eax,DWORD PTR [eax]
 804e747:	89 85 94 fd ff ff    	mov    DWORD PTR [ebp-0x26c],eax
 804e74d:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e750:	83 c0 08             	add    eax,0x8
 804e753:	8b 00                	mov    eax,DWORD PTR [eax]
 804e755:	89 04 24             	mov    DWORD PTR [esp],eax
 804e758:	e8 c7 a8 ff ff       	call   8049024 <atoi@plt>
 804e75d:	89 85 98 fd ff ff    	mov    DWORD PTR [ebp-0x268],eax
 804e763:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e766:	8b 00                	mov    eax,DWORD PTR [eax]
 804e768:	89 04 24             	mov    DWORD PTR [esp],eax
 804e76b:	e8 b4 a8 ff ff       	call   8049024 <atoi@plt>
 804e770:	89 c2                	mov    edx,eax
 804e772:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e775:	83 c0 10             	add    eax,0x10
 804e778:	8b 08                	mov    ecx,DWORD PTR [eax]
 804e77a:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e77d:	83 c0 04             	add    eax,0x4
 804e780:	8b 00                	mov    eax,DWORD PTR [eax]
 804e782:	89 85 9c fd ff ff    	mov    DWORD PTR [ebp-0x264],eax
 804e788:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e78b:	83 c0 0c             	add    eax,0xc
 804e78e:	8b 00                	mov    eax,DWORD PTR [eax]
 804e790:	89 85 a0 fd ff ff    	mov    DWORD PTR [ebp-0x260],eax
 804e796:	89 5c 24 48          	mov    DWORD PTR [esp+0x48],ebx
 804e79a:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804e7a1:	00 
 804e7a2:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804e7a9:	00 
 804e7aa:	89 74 24 3c          	mov    DWORD PTR [esp+0x3c],esi
 804e7ae:	89 7c 24 38          	mov    DWORD PTR [esp+0x38],edi
 804e7b2:	8b 85 8c fd ff ff    	mov    eax,DWORD PTR [ebp-0x274]
 804e7b8:	89 44 24 34          	mov    DWORD PTR [esp+0x34],eax
 804e7bc:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804e7bf:	89 44 24 30          	mov    DWORD PTR [esp+0x30],eax
 804e7c3:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804e7ca:	08 
 804e7cb:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804e7d2:	08 
 804e7d3:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804e7da:	00 
 804e7db:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804e7e2:	08 
 804e7e3:	c7 44 24 1c 01 00 00 	mov    DWORD PTR [esp+0x1c],0x1
 804e7ea:	00 
 804e7eb:	8b 85 90 fd ff ff    	mov    eax,DWORD PTR [ebp-0x270]
 804e7f1:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804e7f5:	8b 85 94 fd ff ff    	mov    eax,DWORD PTR [ebp-0x26c]
 804e7fb:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e7ff:	8b 85 98 fd ff ff    	mov    eax,DWORD PTR [ebp-0x268]
 804e805:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804e809:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 804e80d:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804e811:	8b 85 9c fd ff ff    	mov    eax,DWORD PTR [ebp-0x264]
 804e817:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e81b:	8b 85 a0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x260]
 804e821:	89 04 24             	mov    DWORD PTR [esp],eax
 804e824:	e8 9d ec ff ff       	call   804d4c6 <auto_ussd_calloc>
 804e829:	e9 b1 01 00 00       	jmp    804e9df <auto_ussd_check+0x8e0>
 804e82e:	83 7d c0 00          	cmp    DWORD PTR [ebp-0x40],0x0
 804e832:	74 0a                	je     804e83e <auto_ussd_check+0x73f>
 804e834:	83 7d c0 01          	cmp    DWORD PTR [ebp-0x40],0x1
 804e838:	0f 8e 3f 01 00 00    	jle    804e97d <auto_ussd_check+0x87e>
 804e83e:	c7 44 24 0c 7e 89 05 	mov    DWORD PTR [esp+0xc],0x805897e
 804e845:	08 
 804e846:	c7 44 24 08 65 04 00 	mov    DWORD PTR [esp+0x8],0x465
 804e84d:	00 
 804e84e:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804e855:	08 
 804e856:	c7 04 24 1e 87 05 08 	mov    DWORD PTR [esp],0x805871e
 804e85d:	e8 f2 09 00 00       	call   804f254 <dlog>
 804e862:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e865:	8b 00                	mov    eax,DWORD PTR [eax]
 804e867:	89 04 24             	mov    DWORD PTR [esp],eax
 804e86a:	e8 b5 a7 ff ff       	call   8049024 <atoi@plt>
 804e86f:	89 c3                	mov    ebx,eax
 804e871:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e874:	83 c0 20             	add    eax,0x20
 804e877:	8b 00                	mov    eax,DWORD PTR [eax]
 804e879:	89 04 24             	mov    DWORD PTR [esp],eax
 804e87c:	e8 a3 a7 ff ff       	call   8049024 <atoi@plt>
 804e881:	89 c6                	mov    esi,eax
 804e883:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e886:	83 c0 0c             	add    eax,0xc
 804e889:	8b 00                	mov    eax,DWORD PTR [eax]
 804e88b:	89 04 24             	mov    DWORD PTR [esp],eax
 804e88e:	e8 91 a7 ff ff       	call   8049024 <atoi@plt>
 804e893:	89 c7                	mov    edi,eax
 804e895:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e898:	83 c0 08             	add    eax,0x8
 804e89b:	8b 00                	mov    eax,DWORD PTR [eax]
 804e89d:	89 85 a4 fd ff ff    	mov    DWORD PTR [ebp-0x25c],eax
 804e8a3:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e8a6:	83 c0 08             	add    eax,0x8
 804e8a9:	8b 00                	mov    eax,DWORD PTR [eax]
 804e8ab:	89 04 24             	mov    DWORD PTR [esp],eax
 804e8ae:	e8 71 a7 ff ff       	call   8049024 <atoi@plt>
 804e8b3:	89 85 a8 fd ff ff    	mov    DWORD PTR [ebp-0x258],eax
 804e8b9:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e8bc:	8b 00                	mov    eax,DWORD PTR [eax]
 804e8be:	89 04 24             	mov    DWORD PTR [esp],eax
 804e8c1:	e8 5e a7 ff ff       	call   8049024 <atoi@plt>
 804e8c6:	89 c2                	mov    edx,eax
 804e8c8:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e8cb:	83 c0 10             	add    eax,0x10
 804e8ce:	8b 08                	mov    ecx,DWORD PTR [eax]
 804e8d0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e8d3:	83 c0 04             	add    eax,0x4
 804e8d6:	8b 00                	mov    eax,DWORD PTR [eax]
 804e8d8:	89 85 ac fd ff ff    	mov    DWORD PTR [ebp-0x254],eax
 804e8de:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e8e1:	83 c0 0c             	add    eax,0xc
 804e8e4:	8b 00                	mov    eax,DWORD PTR [eax]
 804e8e6:	89 85 b0 fd ff ff    	mov    DWORD PTR [ebp-0x250],eax
 804e8ec:	89 5c 24 48          	mov    DWORD PTR [esp+0x48],ebx
 804e8f0:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804e8f7:	00 
 804e8f8:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804e8ff:	00 
 804e900:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804e907:	00 
 804e908:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804e90f:	00 
 804e910:	89 74 24 34          	mov    DWORD PTR [esp+0x34],esi
 804e914:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804e917:	89 44 24 30          	mov    DWORD PTR [esp+0x30],eax
 804e91b:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804e922:	08 
 804e923:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804e92a:	08 
 804e92b:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804e932:	00 
 804e933:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804e93a:	08 
 804e93b:	c7 44 24 1c 01 00 00 	mov    DWORD PTR [esp+0x1c],0x1
 804e942:	00 
 804e943:	89 7c 24 18          	mov    DWORD PTR [esp+0x18],edi
 804e947:	8b 85 a4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x25c]
 804e94d:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804e951:	8b 85 a8 fd ff ff    	mov    eax,DWORD PTR [ebp-0x258]
 804e957:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804e95b:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 804e95f:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804e963:	8b 85 ac fd ff ff    	mov    eax,DWORD PTR [ebp-0x254]
 804e969:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804e96d:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
 804e973:	89 04 24             	mov    DWORD PTR [esp],eax
 804e976:	e8 4b eb ff ff       	call   804d4c6 <auto_ussd_calloc>
 804e97b:	eb 62                	jmp    804e9df <auto_ussd_check+0x8e0>
 804e97d:	c7 44 24 0c bb 86 05 	mov    DWORD PTR [esp+0xc],0x80586bb
 804e984:	08 
 804e985:	c7 44 24 08 6a 04 00 	mov    DWORD PTR [esp+0x8],0x46a
 804e98c:	00 
 804e98d:	c7 44 24 04 37 77 05 	mov    DWORD PTR [esp+0x4],0x8057737
 804e994:	08 
 804e995:	c7 04 24 1e 87 05 08 	mov    DWORD PTR [esp],0x805871e
 804e99c:	e8 b3 08 00 00       	call   804f254 <dlog>
 804e9a1:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804e9a4:	8b 00                	mov    eax,DWORD PTR [eax]
 804e9a6:	89 04 24             	mov    DWORD PTR [esp],eax
 804e9a9:	e8 76 a6 ff ff       	call   8049024 <atoi@plt>
 804e9ae:	89 c2                	mov    edx,eax
 804e9b0:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e9b3:	83 c0 14             	add    eax,0x14
 804e9b6:	8b 08                	mov    ecx,DWORD PTR [eax]
 804e9b8:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804e9bb:	83 c0 18             	add    eax,0x18
 804e9be:	8b 18                	mov    ebx,DWORD PTR [eax]
 804e9c0:	c7 44 24 10 00 00 00 	mov    DWORD PTR [esp+0x10],0x0
 804e9c7:	00 
 804e9c8:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804e9cb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804e9cf:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 804e9d3:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804e9d7:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804e9da:	e8 18 b4 ff ff       	call   8049df7 <add_sms>
 804e9df:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804e9e2:	89 04 24             	mov    DWORD PTR [esp],eax
 804e9e5:	e8 c3 74 00 00       	call   8055ead <db_fetch_row>
 804e9ea:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804e9ed:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 804e9f1:	0f 85 a6 f9 ff ff    	jne    804e39d <auto_ussd_check+0x29e>
 804e9f7:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804e9fa:	89 04 24             	mov    DWORD PTR [esp],eax
 804e9fd:	e8 d3 74 00 00       	call   8055ed5 <db_free_result>
 804ea02:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea05:	89 04 24             	mov    DWORD PTR [esp],eax
 804ea08:	e8 a0 74 00 00       	call   8055ead <db_fetch_row>
 804ea0d:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804ea10:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804ea14:	0f 85 ce f7 ff ff    	jne    804e1e8 <auto_ussd_check+0xe9>
 804ea1a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804ea1d:	89 04 24             	mov    DWORD PTR [esp],eax
 804ea20:	e8 b0 74 00 00       	call   8055ed5 <db_free_result>
 804ea25:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804ea28:	a3 58 b3 05 08       	mov    ds:0x805b358,eax
 804ea2d:	c7 85 68 fd ff ff 3e 	mov    DWORD PTR [ebp-0x298],0x3e
 804ea34:	00 00 00 
 804ea37:	8b 85 68 fd ff ff    	mov    eax,DWORD PTR [ebp-0x298]
 804ea3d:	81 c4 dc 02 00 00    	add    esp,0x2dc
 804ea43:	5b                   	pop    ebx
 804ea44:	5e                   	pop    esi
 804ea45:	5f                   	pop    edi
 804ea46:	5d                   	pop    ebp
 804ea47:	c3                   	ret

0804ea48 <get_num>:
 804ea48:	55                   	push   ebp
 804ea49:	89 e5                	mov    ebp,esp
 804ea4b:	57                   	push   edi
 804ea4c:	81 ec 74 02 00 00    	sub    esp,0x274
 804ea52:	8d bd ac fd ff ff    	lea    edi,[ebp-0x254]
 804ea58:	fc                   	cld
 804ea59:	ba 00 00 00 00       	mov    edx,0x0
 804ea5e:	b8 10 00 00 00       	mov    eax,0x10
 804ea63:	89 c1                	mov    ecx,eax
 804ea65:	89 d0                	mov    eax,edx
 804ea67:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804ea69:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ea6c:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ea6f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804ea72:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ea76:	c7 44 24 04 88 89 05 	mov    DWORD PTR [esp+0x4],0x8058988
 804ea7d:	08 
 804ea7e:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 804ea84:	89 04 24             	mov    DWORD PTR [esp],eax
 804ea87:	e8 e8 a2 ff ff       	call   8048d74 <sprintf@plt>
 804ea8c:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 804ea92:	89 04 24             	mov    DWORD PTR [esp],eax
 804ea95:	e8 14 76 00 00       	call   80560ae <db_query_store_result>
 804ea9a:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804ea9d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804eaa0:	89 04 24             	mov    DWORD PTR [esp],eax
 804eaa3:	e8 05 74 00 00       	call   8055ead <db_fetch_row>
 804eaa8:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804eaab:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 804eaaf:	0f 84 ff 00 00 00    	je     804ebb4 <get_num+0x16c>
 804eab5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804eab8:	8b 00                	mov    eax,DWORD PTR [eax]
 804eaba:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804eabd:	84 c0                	test   al,al
 804eabf:	74 4c                	je     804eb0d <get_num+0xc5>
 804eac1:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804eac4:	8b 00                	mov    eax,DWORD PTR [eax]
 804eac6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804eaca:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804eacd:	89 04 24             	mov    DWORD PTR [esp],eax
 804ead0:	e8 af a5 ff ff       	call   8049084 <strstr@plt>
 804ead5:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804ead8:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804eadc:	0f 84 dd 00 00 00    	je     804ebbf <get_num+0x177>
 804eae2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804eae5:	8b 00                	mov    eax,DWORD PTR [eax]
 804eae7:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804eaec:	89 85 a8 fd ff ff    	mov    DWORD PTR [ebp-0x258],eax
 804eaf2:	b8 00 00 00 00       	mov    eax,0x0
 804eaf7:	fc                   	cld
 804eaf8:	8b bd a8 fd ff ff    	mov    edi,DWORD PTR [ebp-0x258]
 804eafe:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804eb00:	89 c8                	mov    eax,ecx
 804eb02:	f7 d0                	not    eax
 804eb04:	83 e8 01             	sub    eax,0x1
 804eb07:	03 45 ec             	add    eax,DWORD PTR [ebp-0x14]
 804eb0a:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804eb0d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804eb10:	83 c0 04             	add    eax,0x4
 804eb13:	8b 00                	mov    eax,DWORD PTR [eax]
 804eb15:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804eb18:	84 c0                	test   al,al
 804eb1a:	74 25                	je     804eb41 <get_num+0xf9>
 804eb1c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804eb1f:	83 c0 04             	add    eax,0x4
 804eb22:	8b 00                	mov    eax,DWORD PTR [eax]
 804eb24:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804eb27:	83 c2 01             	add    edx,0x1
 804eb2a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804eb2e:	89 14 24             	mov    DWORD PTR [esp],edx
 804eb31:	e8 4e a5 ff ff       	call   8049084 <strstr@plt>
 804eb36:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804eb39:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804eb3d:	74 02                	je     804eb41 <get_num+0xf9>
 804eb3f:	eb 29                	jmp    804eb6a <get_num+0x122>
 804eb41:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804eb44:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804eb49:	89 85 a4 fd ff ff    	mov    DWORD PTR [ebp-0x25c],eax
 804eb4f:	b8 00 00 00 00       	mov    eax,0x0
 804eb54:	fc                   	cld
 804eb55:	8b bd a4 fd ff ff    	mov    edi,DWORD PTR [ebp-0x25c]
 804eb5b:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804eb5d:	89 c8                	mov    eax,ecx
 804eb5f:	f7 d0                	not    eax
 804eb61:	83 e8 01             	sub    eax,0x1
 804eb64:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804eb67:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804eb6a:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804eb6d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804eb70:	89 d1                	mov    ecx,edx
 804eb72:	29 c1                	sub    ecx,eax
 804eb74:	89 c8                	mov    eax,ecx
 804eb76:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804eb7a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804eb7d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804eb81:	8d 85 ac fd ff ff    	lea    eax,[ebp-0x254]
 804eb87:	89 04 24             	mov    DWORD PTR [esp],eax
 804eb8a:	e8 c5 a2 ff ff       	call   8048e54 <strncpy@plt>
 804eb8f:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804eb96:	00 
 804eb97:	8d 85 ac fd ff ff    	lea    eax,[ebp-0x254]
 804eb9d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804eba1:	c7 44 24 04 be 89 05 	mov    DWORD PTR [esp+0x4],0x80589be
 804eba8:	08 
 804eba9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ebac:	89 04 24             	mov    DWORD PTR [esp],eax
 804ebaf:	e8 37 04 00 00       	call   804efeb <background_cmd_calloc>
 804ebb4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ebb7:	89 04 24             	mov    DWORD PTR [esp],eax
 804ebba:	e8 16 73 00 00       	call   8055ed5 <db_free_result>
 804ebbf:	81 c4 74 02 00 00    	add    esp,0x274
 804ebc5:	5f                   	pop    edi
 804ebc6:	5d                   	pop    ebp
 804ebc7:	c3                   	ret

0804ebc8 <auto_get_num_start_check>:
 804ebc8:	55                   	push   ebp
 804ebc9:	89 e5                	mov    ebp,esp
 804ebcb:	57                   	push   edi
 804ebcc:	56                   	push   esi
 804ebcd:	53                   	push   ebx
 804ebce:	81 ec 6c 02 00 00    	sub    esp,0x26c
 804ebd4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ebd7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ebdb:	c7 44 24 04 c8 89 05 	mov    DWORD PTR [esp+0x4],0x80589c8
 804ebe2:	08 
 804ebe3:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 804ebe9:	89 04 24             	mov    DWORD PTR [esp],eax
 804ebec:	e8 83 a1 ff ff       	call   8048d74 <sprintf@plt>
 804ebf1:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 804ebf7:	89 04 24             	mov    DWORD PTR [esp],eax
 804ebfa:	e8 af 74 00 00       	call   80560ae <db_query_store_result>
 804ebff:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804ec02:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ec05:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec08:	e8 a0 72 00 00       	call   8055ead <db_fetch_row>
 804ec0d:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804ec10:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 804ec14:	0f 84 1d 01 00 00    	je     804ed37 <auto_get_num_start_check+0x16f>
 804ec1a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ec1d:	83 c0 1c             	add    eax,0x1c
 804ec20:	8b 00                	mov    eax,DWORD PTR [eax]
 804ec22:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec25:	e8 fa a3 ff ff       	call   8049024 <atoi@plt>
 804ec2a:	83 f8 04             	cmp    eax,0x4
 804ec2d:	0f 8f ed 00 00 00    	jg     804ed20 <auto_get_num_start_check+0x158>
 804ec33:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ec36:	83 c0 0c             	add    eax,0xc
 804ec39:	8b 00                	mov    eax,DWORD PTR [eax]
 804ec3b:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec3e:	e8 e1 a3 ff ff       	call   8049024 <atoi@plt>
 804ec43:	89 c3                	mov    ebx,eax
 804ec45:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ec48:	83 c0 08             	add    eax,0x8
 804ec4b:	8b 30                	mov    esi,DWORD PTR [eax]
 804ec4d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ec50:	83 c0 14             	add    eax,0x14
 804ec53:	8b 00                	mov    eax,DWORD PTR [eax]
 804ec55:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec58:	e8 c7 a3 ff ff       	call   8049024 <atoi@plt>
 804ec5d:	89 c7                	mov    edi,eax
 804ec5f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ec62:	8b 00                	mov    eax,DWORD PTR [eax]
 804ec64:	89 04 24             	mov    DWORD PTR [esp],eax
 804ec67:	e8 b8 a3 ff ff       	call   8049024 <atoi@plt>
 804ec6c:	89 c2                	mov    edx,eax
 804ec6e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ec71:	83 c0 10             	add    eax,0x10
 804ec74:	8b 08                	mov    ecx,DWORD PTR [eax]
 804ec76:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804ec79:	83 c0 18             	add    eax,0x18
 804ec7c:	8b 00                	mov    eax,DWORD PTR [eax]
 804ec7e:	89 85 dc fd ff ff    	mov    DWORD PTR [ebp-0x224],eax
 804ec84:	c7 44 24 48 00 00 00 	mov    DWORD PTR [esp+0x48],0x0
 804ec8b:	00 
 804ec8c:	c7 44 24 44 00 00 00 	mov    DWORD PTR [esp+0x44],0x0
 804ec93:	00 
 804ec94:	c7 44 24 40 00 00 00 	mov    DWORD PTR [esp+0x40],0x0
 804ec9b:	00 
 804ec9c:	c7 44 24 3c 00 00 00 	mov    DWORD PTR [esp+0x3c],0x0
 804eca3:	00 
 804eca4:	c7 44 24 38 00 00 00 	mov    DWORD PTR [esp+0x38],0x0
 804ecab:	00 
 804ecac:	c7 44 24 34 00 00 00 	mov    DWORD PTR [esp+0x34],0x0
 804ecb3:	00 
 804ecb4:	c7 44 24 30 00 00 00 	mov    DWORD PTR [esp+0x30],0x0
 804ecbb:	00 
 804ecbc:	c7 44 24 2c 53 7a 05 	mov    DWORD PTR [esp+0x2c],0x8057a53
 804ecc3:	08 
 804ecc4:	c7 44 24 28 53 7a 05 	mov    DWORD PTR [esp+0x28],0x8057a53
 804eccb:	08 
 804eccc:	c7 44 24 24 00 00 00 	mov    DWORD PTR [esp+0x24],0x0
 804ecd3:	00 
 804ecd4:	c7 44 24 20 53 7a 05 	mov    DWORD PTR [esp+0x20],0x8057a53
 804ecdb:	08 
 804ecdc:	c7 44 24 1c 08 00 00 	mov    DWORD PTR [esp+0x1c],0x8
 804ece3:	00 
 804ece4:	89 5c 24 18          	mov    DWORD PTR [esp+0x18],ebx
 804ece8:	89 74 24 14          	mov    DWORD PTR [esp+0x14],esi
 804ecec:	89 7c 24 10          	mov    DWORD PTR [esp+0x10],edi
 804ecf0:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 804ecf4:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 804ecf8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ecfb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ecff:	8b 85 dc fd ff ff    	mov    eax,DWORD PTR [ebp-0x224]
 804ed05:	89 04 24             	mov    DWORD PTR [esp],eax
 804ed08:	e8 b9 e7 ff ff       	call   804d4c6 <auto_ussd_calloc>
 804ed0d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed10:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ed14:	c7 04 24 9c 8a 05 08 	mov    DWORD PTR [esp],0x8058a9c
 804ed1b:	e8 db 71 00 00       	call   8055efb <db_query>
 804ed20:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804ed23:	89 04 24             	mov    DWORD PTR [esp],eax
 804ed26:	e8 aa 71 00 00       	call   8055ed5 <db_free_result>
 804ed2b:	c7 85 e0 fd ff ff 00 	mov    DWORD PTR [ebp-0x220],0x0
 804ed32:	00 00 00 
 804ed35:	eb 0a                	jmp    804ed41 <auto_get_num_start_check+0x179>
 804ed37:	c7 85 e0 fd ff ff ff 	mov    DWORD PTR [ebp-0x220],0xffffffff
 804ed3e:	ff ff ff 
 804ed41:	8b 85 e0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x220]
 804ed47:	81 c4 6c 02 00 00    	add    esp,0x26c
 804ed4d:	5b                   	pop    ebx
 804ed4e:	5e                   	pop    esi
 804ed4f:	5f                   	pop    edi
 804ed50:	5d                   	pop    ebp
 804ed51:	c3                   	ret
 804ed52:	90                   	nop
 804ed53:	90                   	nop

0804ed54 <background_cmd_free>:
 804ed54:	55                   	push   ebp
 804ed55:	89 e5                	mov    ebp,esp
 804ed57:	83 ec 18             	sub    esp,0x18
 804ed5a:	a1 3c b3 05 08       	mov    eax,ds:0x805b33c
 804ed5f:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ed62:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 804ed66:	74 6f                	je     804edd7 <background_cmd_free+0x83>
 804ed68:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed6b:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 804ed6e:	75 4f                	jne    804edbf <background_cmd_free+0x6b>
 804ed70:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed73:	8b 80 f4 02 00 00    	mov    eax,DWORD PTR [eax+0x2f4]
 804ed79:	a3 3c b3 05 08       	mov    ds:0x805b33c,eax
 804ed7e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed81:	89 04 24             	mov    DWORD PTR [esp],eax
 804ed84:	e8 8b a1 ff ff       	call   8048f14 <free@plt>
 804ed89:	eb 4c                	jmp    804edd7 <background_cmd_free+0x83>
 804ed8b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ed8e:	8b 80 f4 02 00 00    	mov    eax,DWORD PTR [eax+0x2f4]
 804ed94:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804ed97:	75 1a                	jne    804edb3 <background_cmd_free+0x5f>
 804ed99:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ed9c:	8b 80 f4 02 00 00    	mov    eax,DWORD PTR [eax+0x2f4]
 804eda2:	8b 90 f4 02 00 00    	mov    edx,DWORD PTR [eax+0x2f4]
 804eda8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804edab:	89 90 f4 02 00 00    	mov    DWORD PTR [eax+0x2f4],edx
 804edb1:	eb 19                	jmp    804edcc <background_cmd_free+0x78>
 804edb3:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804edb6:	8b 80 f4 02 00 00    	mov    eax,DWORD PTR [eax+0x2f4]
 804edbc:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804edbf:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804edc2:	8b 80 f4 02 00 00    	mov    eax,DWORD PTR [eax+0x2f4]
 804edc8:	85 c0                	test   eax,eax
 804edca:	75 bf                	jne    804ed8b <background_cmd_free+0x37>
 804edcc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804edcf:	89 04 24             	mov    DWORD PTR [esp],eax
 804edd2:	e8 3d a1 ff ff       	call   8048f14 <free@plt>
 804edd7:	c9                   	leave
 804edd8:	c3                   	ret

0804edd9 <background_msg_check>:
 804edd9:	55                   	push   ebp
 804edda:	89 e5                	mov    ebp,esp
 804eddc:	83 ec 28             	sub    esp,0x28
 804eddf:	a1 3c b3 05 08       	mov    eax,ds:0x805b33c
 804ede4:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ede7:	8d 45 f8             	lea    eax,[ebp-0x8]
 804edea:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804edee:	c7 44 24 04 e9 8a 05 	mov    DWORD PTR [esp+0x4],0x8058ae9
 804edf5:	08 
 804edf6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804edf9:	89 04 24             	mov    DWORD PTR [esp],eax
 804edfc:	e8 23 a3 ff ff       	call   8049124 <sscanf@plt>
 804ee01:	eb 54                	jmp    804ee57 <background_msg_check+0x7e>
 804ee03:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ee06:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [eax+0x2e4]
 804ee0c:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ee0f:	39 c2                	cmp    edx,eax
 804ee11:	75 38                	jne    804ee4b <background_msg_check+0x72>
 804ee13:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ee16:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804ee1a:	c7 44 24 0c f3 8a 05 	mov    DWORD PTR [esp+0xc],0x8058af3
 804ee21:	08 
 804ee22:	c7 44 24 08 3a 00 00 	mov    DWORD PTR [esp+0x8],0x3a
 804ee29:	00 
 804ee2a:	c7 44 24 04 fb 8a 05 	mov    DWORD PTR [esp+0x4],0x8058afb
 804ee31:	08 
 804ee32:	c7 04 24 d4 8a 05 08 	mov    DWORD PTR [esp],0x8058ad4
 804ee39:	e8 16 04 00 00       	call   804f254 <dlog>
 804ee3e:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ee41:	89 04 24             	mov    DWORD PTR [esp],eax
 804ee44:	e8 0b ff ff ff       	call   804ed54 <background_cmd_free>
 804ee49:	eb 12                	jmp    804ee5d <background_msg_check+0x84>
 804ee4b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804ee4e:	8b 80 f4 02 00 00    	mov    eax,DWORD PTR [eax+0x2f4]
 804ee54:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804ee57:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804ee5b:	75 a6                	jne    804ee03 <background_msg_check+0x2a>
 804ee5d:	c9                   	leave
 804ee5e:	c3                   	ret

0804ee5f <background_cmd_send>:
 804ee5f:	55                   	push   ebp
 804ee60:	89 e5                	mov    ebp,esp
 804ee62:	56                   	push   esi
 804ee63:	53                   	push   ebx
 804ee64:	83 ec 20             	sub    esp,0x20
 804ee67:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee6a:	05 40 01 00 00       	add    eax,0x140
 804ee6f:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ee72:	81 c2 84 02 00 00    	add    edx,0x284
 804ee78:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804ee7c:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 804ee80:	c7 44 24 0c 20 8b 05 	mov    DWORD PTR [esp+0xc],0x8058b20
 804ee87:	08 
 804ee88:	c7 44 24 08 44 00 00 	mov    DWORD PTR [esp+0x8],0x44
 804ee8f:	00 
 804ee90:	c7 44 24 04 fb 8a 05 	mov    DWORD PTR [esp+0x4],0x8058afb
 804ee97:	08 
 804ee98:	c7 04 24 0c 8b 05 08 	mov    DWORD PTR [esp],0x8058b0c
 804ee9f:	e8 b0 03 00 00       	call   804f254 <dlog>
 804eea4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eea7:	8b 80 ec 02 00 00    	mov    eax,DWORD PTR [eax+0x2ec]
 804eead:	85 c0                	test   eax,eax
 804eeaf:	0f 9e c1             	setle  cl
 804eeb2:	8d 50 ff             	lea    edx,[eax-0x1]
 804eeb5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eeb8:	89 90 ec 02 00 00    	mov    DWORD PTR [eax+0x2ec],edx
 804eebe:	84 c9                	test   cl,cl
 804eec0:	74 17                	je     804eed9 <background_cmd_send+0x7a>
 804eec2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eec5:	89 04 24             	mov    DWORD PTR [esp],eax
 804eec8:	e8 87 fe ff ff       	call   804ed54 <background_cmd_free>
 804eecd:	c7 45 f4 fe ff ff ff 	mov    DWORD PTR [ebp-0xc],0xfffffffe
 804eed4:	e9 9f 00 00 00       	jmp    804ef78 <background_cmd_send+0x119>
 804eed9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eedc:	8b 80 dc 02 00 00    	mov    eax,DWORD PTR [eax+0x2dc]
 804eee2:	89 c2                	mov    edx,eax
 804eee4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eee7:	05 cc 02 00 00       	add    eax,0x2cc
 804eeec:	89 c1                	mov    ecx,eax
 804eeee:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804eef1:	8b 80 80 02 00 00    	mov    eax,DWORD PTR [eax+0x280]
 804eef7:	89 c3                	mov    ebx,eax
 804eef9:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804eefc:	81 c6 40 01 00 00    	add    esi,0x140
 804ef02:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ef05:	8b 80 e0 02 00 00    	mov    eax,DWORD PTR [eax+0x2e0]
 804ef0b:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804ef0f:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804ef13:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804ef1a:	00 
 804ef1b:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 804ef1f:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 804ef23:	89 04 24             	mov    DWORD PTR [esp],eax
 804ef26:	e8 39 9f ff ff       	call   8048e64 <sendto@plt>
 804ef2b:	85 c0                	test   eax,eax
 804ef2d:	79 20                	jns    804ef4f <background_cmd_send+0xf0>
 804ef2f:	c7 04 24 3f 8b 05 08 	mov    DWORD PTR [esp],0x8058b3f
 804ef36:	e8 b9 a1 ff ff       	call   80490f4 <puts@plt>
 804ef3b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ef3e:	89 04 24             	mov    DWORD PTR [esp],eax
 804ef41:	e8 0e fe ff ff       	call   804ed54 <background_cmd_free>
 804ef46:	c7 45 f4 ff ff ff ff 	mov    DWORD PTR [ebp-0xc],0xffffffff
 804ef4d:	eb 29                	jmp    804ef78 <background_cmd_send+0x119>
 804ef4f:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804ef56:	e8 39 a1 ff ff       	call   8049094 <time@plt>
 804ef5b:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804ef5e:	89 82 e8 02 00 00    	mov    DWORD PTR [edx+0x2e8],eax
 804ef64:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ef67:	c7 80 f0 02 00 00 05 	mov    DWORD PTR [eax+0x2f0],0x5
 804ef6e:	00 00 00 
 804ef71:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804ef78:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804ef7b:	83 c4 20             	add    esp,0x20
 804ef7e:	5b                   	pop    ebx
 804ef7f:	5e                   	pop    esi
 804ef80:	5d                   	pop    ebp
 804ef81:	c3                   	ret

0804ef82 <background_cmd_check>:
 804ef82:	55                   	push   ebp
 804ef83:	89 e5                	mov    ebp,esp
 804ef85:	83 ec 18             	sub    esp,0x18
 804ef88:	a1 3c b3 05 08       	mov    eax,ds:0x805b33c
 804ef8d:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804ef90:	eb 51                	jmp    804efe3 <background_cmd_check+0x61>
 804ef92:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ef95:	8b 90 e8 02 00 00    	mov    edx,DWORD PTR [eax+0x2e8]
 804ef9b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804ef9e:	8b 80 f0 02 00 00    	mov    eax,DWORD PTR [eax+0x2f0]
 804efa4:	8d 04 02             	lea    eax,[edx+eax*1]
 804efa7:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804efaa:	7d 2b                	jge    804efd7 <background_cmd_check+0x55>
 804efac:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 804efaf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804efb2:	89 82 e8 02 00 00    	mov    DWORD PTR [edx+0x2e8],eax
 804efb8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804efbb:	8b 80 f4 02 00 00    	mov    eax,DWORD PTR [eax+0x2f4]
 804efc1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804efc4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804efc7:	89 04 24             	mov    DWORD PTR [esp],eax
 804efca:	e8 90 fe ff ff       	call   804ee5f <background_cmd_send>
 804efcf:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804efd2:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804efd5:	eb 0c                	jmp    804efe3 <background_cmd_check+0x61>
 804efd7:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804efda:	8b 80 f4 02 00 00    	mov    eax,DWORD PTR [eax+0x2f4]
 804efe0:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804efe3:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804efe7:	75 a9                	jne    804ef92 <background_cmd_check+0x10>
 804efe9:	c9                   	leave
 804efea:	c3                   	ret

0804efeb <background_cmd_calloc>:
 804efeb:	55                   	push   ebp
 804efec:	89 e5                	mov    ebp,esp
 804efee:	57                   	push   edi
 804efef:	56                   	push   esi
 804eff0:	53                   	push   ebx
 804eff1:	83 ec 3c             	sub    esp,0x3c
 804eff4:	a1 3c b3 05 08       	mov    eax,ds:0x805b33c
 804eff9:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804effc:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 804f001:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f004:	e9 1e 02 00 00       	jmp    804f227 <background_cmd_calloc+0x23c>
 804f009:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f00c:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f00f:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 804f012:	0f 85 03 02 00 00    	jne    804f21b <background_cmd_calloc+0x230>
 804f018:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804f01f:	00 
 804f020:	c7 04 24 f8 02 00 00 	mov    DWORD PTR [esp],0x2f8
 804f027:	e8 f8 9d ff ff       	call   8048e24 <calloc@plt>
 804f02c:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f02f:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804f032:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f035:	89 82 c4 02 00 00    	mov    DWORD PTR [edx+0x2c4],eax
 804f03b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f03e:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 804f041:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f044:	89 90 c8 02 00 00    	mov    DWORD PTR [eax+0x2c8],edx
 804f04a:	e8 c5 a0 ff ff       	call   8049114 <rand@plt>
 804f04f:	89 c2                	mov    edx,eax
 804f051:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f054:	89 90 e4 02 00 00    	mov    DWORD PTR [eax+0x2e4],edx
 804f05a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f05d:	8b 00                	mov    eax,DWORD PTR [eax]
 804f05f:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804f062:	81 c2 84 02 00 00    	add    edx,0x284
 804f068:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f06c:	c7 44 24 08 62 8b 05 	mov    DWORD PTR [esp+0x8],0x8058b62
 804f073:	08 
 804f074:	c7 44 24 04 40 00 00 	mov    DWORD PTR [esp+0x4],0x40
 804f07b:	00 
 804f07c:	89 14 24             	mov    DWORD PTR [esp],edx
 804f07f:	e8 f0 a0 ff ff       	call   8049174 <snprintf@plt>
 804f084:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 804f08a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f08d:	89 90 e0 02 00 00    	mov    DWORD PTR [eax+0x2e0],edx
 804f093:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f096:	8b 40 58             	mov    eax,DWORD PTR [eax+0x58]
 804f099:	89 c1                	mov    ecx,eax
 804f09b:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f09e:	83 c2 48             	add    edx,0x48
 804f0a1:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f0a4:	05 cc 02 00 00       	add    eax,0x2cc
 804f0a9:	89 c7                	mov    edi,eax
 804f0ab:	89 d6                	mov    esi,edx
 804f0ad:	fc                   	cld
 804f0ae:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 804f0b0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f0b3:	8b 50 58             	mov    edx,DWORD PTR [eax+0x58]
 804f0b6:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f0b9:	89 90 dc 02 00 00    	mov    DWORD PTR [eax+0x2dc],edx
 804f0bf:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f0c2:	c7 80 ec 02 00 00 03 	mov    DWORD PTR [eax+0x2ec],0x3
 804f0c9:	00 00 00 
 804f0cc:	83 7d 10 00          	cmp    DWORD PTR [ebp+0x10],0x0
 804f0d0:	74 48                	je     804f11a <background_cmd_calloc+0x12f>
 804f0d2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f0d5:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804f0d8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f0db:	8b 88 e4 02 00 00    	mov    ecx,DWORD PTR [eax+0x2e4]
 804f0e1:	8b 5d ec             	mov    ebx,DWORD PTR [ebp-0x14]
 804f0e4:	81 c3 40 01 00 00    	add    ebx,0x140
 804f0ea:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 804f0ee:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804f0f1:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f0f5:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 804f0f9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f0fc:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f100:	c7 44 24 08 65 8b 05 	mov    DWORD PTR [esp+0x8],0x8058b65
 804f107:	08 
 804f108:	c7 44 24 04 40 01 00 	mov    DWORD PTR [esp+0x4],0x140
 804f10f:	00 
 804f110:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804f113:	e8 5c a0 ff ff       	call   8049174 <snprintf@plt>
 804f118:	eb 3f                	jmp    804f159 <background_cmd_calloc+0x16e>
 804f11a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f11d:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804f120:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f123:	8b 80 e4 02 00 00    	mov    eax,DWORD PTR [eax+0x2e4]
 804f129:	8b 4d ec             	mov    ecx,DWORD PTR [ebp-0x14]
 804f12c:	81 c1 40 01 00 00    	add    ecx,0x140
 804f132:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804f136:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f13a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f13d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f141:	c7 44 24 08 71 8b 05 	mov    DWORD PTR [esp+0x8],0x8058b71
 804f148:	08 
 804f149:	c7 44 24 04 40 01 00 	mov    DWORD PTR [esp+0x4],0x140
 804f150:	00 
 804f151:	89 0c 24             	mov    DWORD PTR [esp],ecx
 804f154:	e8 1b a0 ff ff       	call   8049174 <snprintf@plt>
 804f159:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f15c:	05 40 01 00 00       	add    eax,0x140
 804f161:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804f166:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804f169:	b8 00 00 00 00       	mov    eax,0x0
 804f16e:	fc                   	cld
 804f16f:	8b 7d dc             	mov    edi,DWORD PTR [ebp-0x24]
 804f172:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804f174:	89 c8                	mov    eax,ecx
 804f176:	f7 d0                	not    eax
 804f178:	83 e8 01             	sub    eax,0x1
 804f17b:	89 c2                	mov    edx,eax
 804f17d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f180:	89 90 80 02 00 00    	mov    DWORD PTR [eax+0x280],edx
 804f186:	8b 15 3c b3 05 08    	mov    edx,DWORD PTR ds:0x805b33c
 804f18c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f18f:	89 90 f4 02 00 00    	mov    DWORD PTR [eax+0x2f4],edx
 804f195:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f198:	a3 3c b3 05 08       	mov    ds:0x805b33c,eax
 804f19d:	83 7d 14 00          	cmp    DWORD PTR [ebp+0x14],0x0
 804f1a1:	7f 0d                	jg     804f1b0 <background_cmd_calloc+0x1c5>
 804f1a3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f1a6:	89 04 24             	mov    DWORD PTR [esp],eax
 804f1a9:	e8 b1 fc ff ff       	call   804ee5f <background_cmd_send>
 804f1ae:	eb 23                	jmp    804f1d3 <background_cmd_calloc+0x1e8>
 804f1b0:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804f1b7:	e8 d8 9e ff ff       	call   8049094 <time@plt>
 804f1bc:	89 c2                	mov    edx,eax
 804f1be:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f1c1:	89 90 e8 02 00 00    	mov    DWORD PTR [eax+0x2e8],edx
 804f1c7:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 804f1ca:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804f1cd:	89 82 f0 02 00 00    	mov    DWORD PTR [edx+0x2f0],eax
 804f1d3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f1d6:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [eax+0x2e4]
 804f1dc:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804f1df:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804f1e3:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 804f1e7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f1ea:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f1ee:	c7 44 24 0c 7c 8b 05 	mov    DWORD PTR [esp+0xc],0x8058b7c
 804f1f5:	08 
 804f1f6:	c7 44 24 08 7c 00 00 	mov    DWORD PTR [esp+0x8],0x7c
 804f1fd:	00 
 804f1fe:	c7 44 24 04 fb 8a 05 	mov    DWORD PTR [esp+0x4],0x8058afb
 804f205:	08 
 804f206:	c7 04 24 4c 8b 05 08 	mov    DWORD PTR [esp],0x8058b4c
 804f20d:	e8 42 00 00 00       	call   804f254 <dlog>
 804f212:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 804f219:	eb 2c                	jmp    804f247 <background_cmd_calloc+0x25c>
 804f21b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f21e:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 804f224:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f227:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f22b:	0f 85 d8 fd ff ff    	jne    804f009 <background_cmd_calloc+0x1e>
 804f231:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f235:	75 09                	jne    804f240 <background_cmd_calloc+0x255>
 804f237:	c7 45 e0 ff ff ff ff 	mov    DWORD PTR [ebp-0x20],0xffffffff
 804f23e:	eb 07                	jmp    804f247 <background_cmd_calloc+0x25c>
 804f240:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 804f247:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804f24a:	83 c4 3c             	add    esp,0x3c
 804f24d:	5b                   	pop    ebx
 804f24e:	5e                   	pop    esi
 804f24f:	5f                   	pop    edi
 804f250:	5d                   	pop    ebp
 804f251:	c3                   	ret
 804f252:	90                   	nop
 804f253:	90                   	nop

0804f254 <dlog>:
 804f254:	55                   	push   ebp
 804f255:	89 e5                	mov    ebp,esp
 804f257:	81 ec 28 04 00 00    	sub    esp,0x428
 804f25d:	8d 45 18             	lea    eax,[ebp+0x18]
 804f260:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804f263:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804f266:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f26a:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804f26d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f271:	c7 44 24 04 ff 03 00 	mov    DWORD PTR [esp+0x4],0x3ff
 804f278:	00 
 804f279:	8d 85 fc fb ff ff    	lea    eax,[ebp-0x404]
 804f27f:	89 04 24             	mov    DWORD PTR [esp],eax
 804f282:	e8 8d 9b ff ff       	call   8048e14 <vsnprintf@plt>
 804f287:	8b 15 20 b3 05 08    	mov    edx,DWORD PTR ds:0x805b320
 804f28d:	8d 85 fc fb ff ff    	lea    eax,[ebp-0x404]
 804f293:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f297:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804f29a:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f29e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f2a1:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f2a5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f2a8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f2ac:	c7 44 24 04 ac 8b 05 	mov    DWORD PTR [esp+0x4],0x8058bac
 804f2b3:	08 
 804f2b4:	89 14 24             	mov    DWORD PTR [esp],edx
 804f2b7:	e8 b8 9d ff ff       	call   8049074 <fprintf@plt>
 804f2bc:	b8 00 00 00 00       	mov    eax,0x0
 804f2c1:	c9                   	leave
 804f2c2:	c3                   	ret
 804f2c3:	90                   	nop

0804f2c4 <WriteToLog>:
 804f2c4:	55                   	push   ebp
 804f2c5:	89 e5                	mov    ebp,esp
 804f2c7:	83 ec 28             	sub    esp,0x28
 804f2ca:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804f2d1:	e8 be 9d ff ff       	call   8049094 <time@plt>
 804f2d6:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f2d9:	a1 60 b2 05 08       	mov    eax,ds:0x805b260
 804f2de:	c7 44 24 04 f3 8b 05 	mov    DWORD PTR [esp+0x4],0x8058bf3
 804f2e5:	08 
 804f2e6:	89 04 24             	mov    DWORD PTR [esp],eax
 804f2e9:	e8 b6 9c ff ff       	call   8048fa4 <fopen@plt>
 804f2ee:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804f2f1:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804f2f5:	75 35                	jne    804f32c <WriteToLog+0x68>
 804f2f7:	8d 45 f8             	lea    eax,[ebp-0x8]
 804f2fa:	89 04 24             	mov    DWORD PTR [esp],eax
 804f2fd:	e8 02 9d ff ff       	call   8049004 <ctime@plt>
 804f302:	8b 15 20 b3 05 08    	mov    edx,DWORD PTR ds:0x805b320
 804f308:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f30c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f30f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f313:	c7 44 24 04 f6 8b 05 	mov    DWORD PTR [esp+0x4],0x8058bf6
 804f31a:	08 
 804f31b:	89 14 24             	mov    DWORD PTR [esp],edx
 804f31e:	e8 51 9d ff ff       	call   8049074 <fprintf@plt>
 804f323:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 804f32a:	eb 3b                	jmp    804f367 <WriteToLog+0xa3>
 804f32c:	8d 45 f8             	lea    eax,[ebp-0x8]
 804f32f:	89 04 24             	mov    DWORD PTR [esp],eax
 804f332:	e8 cd 9c ff ff       	call   8049004 <ctime@plt>
 804f337:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f33b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f33e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f342:	c7 44 24 04 f6 8b 05 	mov    DWORD PTR [esp+0x4],0x8058bf6
 804f349:	08 
 804f34a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804f34d:	89 04 24             	mov    DWORD PTR [esp],eax
 804f350:	e8 1f 9d ff ff       	call   8049074 <fprintf@plt>
 804f355:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804f358:	89 04 24             	mov    DWORD PTR [esp],eax
 804f35b:	e8 e4 9b ff ff       	call   8048f44 <fclose@plt>
 804f360:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804f367:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f36a:	c9                   	leave
 804f36b:	c3                   	ret

0804f36c <free_telstr>:
 804f36c:	55                   	push   ebp
 804f36d:	89 e5                	mov    ebp,esp
 804f36f:	83 ec 18             	sub    esp,0x18
 804f372:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f375:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f378:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f37b:	eb 19                	jmp    804f396 <free_telstr+0x2a>
 804f37d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f380:	8b 00                	mov    eax,DWORD PTR [eax]
 804f382:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804f385:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f388:	89 04 24             	mov    DWORD PTR [esp],eax
 804f38b:	e8 84 9b ff ff       	call   8048f14 <free@plt>
 804f390:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804f393:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f396:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804f39a:	75 e1                	jne    804f37d <free_telstr+0x11>
 804f39c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f39f:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 804f3a2:	89 04 24             	mov    DWORD PTR [esp],eax
 804f3a5:	e8 6a 9b ff ff       	call   8048f14 <free@plt>
 804f3aa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f3ad:	89 04 24             	mov    DWORD PTR [esp],eax
 804f3b0:	e8 5f 9b ff ff       	call   8048f14 <free@plt>
 804f3b5:	c9                   	leave
 804f3b6:	c3                   	ret

0804f3b7 <check_disable_status>:
 804f3b7:	55                   	push   ebp
 804f3b8:	89 e5                	mov    ebp,esp
 804f3ba:	b8 00 00 00 00       	mov    eax,0x0
 804f3bf:	5d                   	pop    ebp
 804f3c0:	c3                   	ret

0804f3c1 <set_disable_status>:
 804f3c1:	55                   	push   ebp
 804f3c2:	89 e5                	mov    ebp,esp
 804f3c4:	83 ec 18             	sub    esp,0x18
 804f3c7:	c7 04 24 fc 8b 05 08 	mov    DWORD PTR [esp],0x8058bfc
 804f3ce:	e8 db 6c 00 00       	call   80560ae <db_query_store_result>
 804f3d3:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804f3d6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 804f3d9:	89 04 24             	mov    DWORD PTR [esp],eax
 804f3dc:	e8 cc 6a 00 00       	call   8055ead <db_fetch_row>
 804f3e1:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f3e4:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 804f3e8:	74 12                	je     804f3fc <set_disable_status+0x3b>
 804f3ea:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804f3ed:	8b 00                	mov    eax,DWORD PTR [eax]
 804f3ef:	89 04 24             	mov    DWORD PTR [esp],eax
 804f3f2:	e8 2d 9c ff ff       	call   8049024 <atoi@plt>
 804f3f7:	a3 40 b3 05 08       	mov    ds:0x805b340,eax
 804f3fc:	c9                   	leave
 804f3fd:	c3                   	ret

0804f3fe <do_state>:
 804f3fe:	55                   	push   ebp
 804f3ff:	89 e5                	mov    ebp,esp
 804f401:	57                   	push   edi
 804f402:	56                   	push   esi
 804f403:	53                   	push   ebx
 804f404:	81 ec ec 02 00 00    	sub    esp,0x2ec
 804f40a:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 804f40f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f412:	8d 7d ac             	lea    edi,[ebp-0x54]
 804f415:	fc                   	cld
 804f416:	ba 00 00 00 00       	mov    edx,0x0
 804f41b:	b8 10 00 00 00       	mov    eax,0x10
 804f420:	89 c1                	mov    ecx,eax
 804f422:	89 d0                	mov    eax,edx
 804f424:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f426:	8d bd 6c ff ff ff    	lea    edi,[ebp-0x94]
 804f42c:	fc                   	cld
 804f42d:	ba 00 00 00 00       	mov    edx,0x0
 804f432:	b8 10 00 00 00       	mov    eax,0x10
 804f437:	89 c1                	mov    ecx,eax
 804f439:	89 d0                	mov    eax,edx
 804f43b:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f43d:	8d bd 2c ff ff ff    	lea    edi,[ebp-0xd4]
 804f443:	fc                   	cld
 804f444:	ba 00 00 00 00       	mov    edx,0x0
 804f449:	b8 10 00 00 00       	mov    eax,0x10
 804f44e:	89 c1                	mov    ecx,eax
 804f450:	89 d0                	mov    eax,edx
 804f452:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f454:	8d 85 2c ff ff ff    	lea    eax,[ebp-0xd4]
 804f45a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f45e:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 804f464:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f468:	8d 45 ac             	lea    eax,[ebp-0x54]
 804f46b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f46f:	8d 45 ec             	lea    eax,[ebp-0x14]
 804f472:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f476:	c7 44 24 04 28 8c 05 	mov    DWORD PTR [esp+0x4],0x8058c28
 804f47d:	08 
 804f47e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f481:	89 04 24             	mov    DWORD PTR [esp],eax
 804f484:	e8 9b 9c ff ff       	call   8049124 <sscanf@plt>
 804f489:	eb 40                	jmp    804f4cb <do_state+0xcd>
 804f48b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f48e:	8b 10                	mov    edx,DWORD PTR [eax]
 804f490:	8d 45 ac             	lea    eax,[ebp-0x54]
 804f493:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f497:	89 14 24             	mov    DWORD PTR [esp],edx
 804f49a:	e8 05 9d ff ff       	call   80491a4 <strcmp@plt>
 804f49f:	85 c0                	test   eax,eax
 804f4a1:	75 1c                	jne    804f4bf <do_state+0xc1>
 804f4a3:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f4a6:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804f4a9:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 804f4af:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f4b3:	89 14 24             	mov    DWORD PTR [esp],edx
 804f4b6:	e8 e9 9c ff ff       	call   80491a4 <strcmp@plt>
 804f4bb:	85 c0                	test   eax,eax
 804f4bd:	74 12                	je     804f4d1 <do_state+0xd3>
 804f4bf:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f4c2:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 804f4c8:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f4cb:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f4cf:	75 ba                	jne    804f48b <do_state+0x8d>
 804f4d1:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f4d5:	75 11                	jne    804f4e8 <do_state+0xea>
 804f4d7:	c7 04 24 63 8c 05 08 	mov    DWORD PTR [esp],0x8058c63
 804f4de:	e8 11 9c ff ff       	call   80490f4 <puts@plt>
 804f4e3:	e9 ba 00 00 00       	jmp    804f5a2 <do_state+0x1a4>
 804f4e8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f4eb:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804f4ee:	89 04 24             	mov    DWORD PTR [esp],eax
 804f4f1:	e8 c1 fe ff ff       	call   804f3b7 <check_disable_status>
 804f4f6:	85 c0                	test   eax,eax
 804f4f8:	0f 84 87 00 00 00    	je     804f585 <do_state+0x187>
 804f4fe:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f501:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f505:	c7 44 24 04 6f 8c 05 	mov    DWORD PTR [esp+0x4],0x8058c6f
 804f50c:	08 
 804f50d:	8d 85 2c fd ff ff    	lea    eax,[ebp-0x2d4]
 804f513:	89 04 24             	mov    DWORD PTR [esp],eax
 804f516:	e8 59 98 ff ff       	call   8048d74 <sprintf@plt>
 804f51b:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 804f51e:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804f521:	8d 85 2c fd ff ff    	lea    eax,[ebp-0x2d4]
 804f527:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804f52c:	89 85 20 fd ff ff    	mov    DWORD PTR [ebp-0x2e0],eax
 804f532:	b8 00 00 00 00       	mov    eax,0x0
 804f537:	fc                   	cld
 804f538:	8b bd 20 fd ff ff    	mov    edi,DWORD PTR [ebp-0x2e0]
 804f53e:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804f540:	89 c8                	mov    eax,ecx
 804f542:	f7 d0                	not    eax
 804f544:	83 e8 01             	sub    eax,0x1
 804f547:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 804f54d:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804f551:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804f555:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804f55c:	00 
 804f55d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f561:	8d 85 2c fd ff ff    	lea    eax,[ebp-0x2d4]
 804f567:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f56b:	89 14 24             	mov    DWORD PTR [esp],edx
 804f56e:	e8 f1 98 ff ff       	call   8048e64 <sendto@plt>
 804f573:	85 c0                	test   eax,eax
 804f575:	79 2b                	jns    804f5a2 <do_state+0x1a4>
 804f577:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 804f57e:	e8 41 fd ff ff       	call   804f2c4 <WriteToLog>
 804f583:	eb 1d                	jmp    804f5a2 <do_state+0x1a4>
 804f585:	8d 45 ac             	lea    eax,[ebp-0x54]
 804f588:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f58c:	8d 85 2c ff ff ff    	lea    eax,[ebp-0xd4]
 804f592:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f596:	c7 04 24 8c 8c 05 08 	mov    DWORD PTR [esp],0x8058c8c
 804f59d:	e8 59 69 00 00       	call   8055efb <db_query>
 804f5a2:	81 c4 ec 02 00 00    	add    esp,0x2ec
 804f5a8:	5b                   	pop    ebx
 804f5a9:	5e                   	pop    esi
 804f5aa:	5f                   	pop    edi
 804f5ab:	5d                   	pop    ebp
 804f5ac:	c3                   	ret

0804f5ad <do_deliver>:
 804f5ad:	55                   	push   ebp
 804f5ae:	89 e5                	mov    ebp,esp
 804f5b0:	57                   	push   edi
 804f5b1:	56                   	push   esi
 804f5b2:	53                   	push   ebx
 804f5b3:	81 ec bc 02 00 00    	sub    esp,0x2bc
 804f5b9:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 804f5be:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f5c1:	c7 45 e4 01 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x1
 804f5c8:	8d 7d a4             	lea    edi,[ebp-0x5c]
 804f5cb:	fc                   	cld
 804f5cc:	ba 00 00 00 00       	mov    edx,0x0
 804f5d1:	b8 10 00 00 00       	mov    eax,0x10
 804f5d6:	89 c1                	mov    ecx,eax
 804f5d8:	89 d0                	mov    eax,edx
 804f5da:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f5dc:	8d bd 64 ff ff ff    	lea    edi,[ebp-0x9c]
 804f5e2:	fc                   	cld
 804f5e3:	ba 00 00 00 00       	mov    edx,0x0
 804f5e8:	b8 10 00 00 00       	mov    eax,0x10
 804f5ed:	89 c1                	mov    ecx,eax
 804f5ef:	89 d0                	mov    eax,edx
 804f5f1:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f5f3:	8d 45 e4             	lea    eax,[ebp-0x1c]
 804f5f6:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804f5fa:	8d 45 e8             	lea    eax,[ebp-0x18]
 804f5fd:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 804f601:	8d 85 64 ff ff ff    	lea    eax,[ebp-0x9c]
 804f607:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 804f60b:	8d 45 a4             	lea    eax,[ebp-0x5c]
 804f60e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804f612:	8d 45 ec             	lea    eax,[ebp-0x14]
 804f615:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f619:	c7 44 24 04 bc 8c 05 	mov    DWORD PTR [esp+0x4],0x8058cbc
 804f620:	08 
 804f621:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f624:	89 04 24             	mov    DWORD PTR [esp],eax
 804f627:	e8 f8 9a ff ff       	call   8049124 <sscanf@plt>
 804f62c:	eb 40                	jmp    804f66e <do_deliver+0xc1>
 804f62e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f631:	8b 10                	mov    edx,DWORD PTR [eax]
 804f633:	8d 45 a4             	lea    eax,[ebp-0x5c]
 804f636:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f63a:	89 14 24             	mov    DWORD PTR [esp],edx
 804f63d:	e8 62 9b ff ff       	call   80491a4 <strcmp@plt>
 804f642:	85 c0                	test   eax,eax
 804f644:	75 1c                	jne    804f662 <do_deliver+0xb5>
 804f646:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f649:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804f64c:	8d 85 64 ff ff ff    	lea    eax,[ebp-0x9c]
 804f652:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f656:	89 14 24             	mov    DWORD PTR [esp],edx
 804f659:	e8 46 9b ff ff       	call   80491a4 <strcmp@plt>
 804f65e:	85 c0                	test   eax,eax
 804f660:	74 12                	je     804f674 <do_deliver+0xc7>
 804f662:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804f665:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 804f66b:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f66e:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f672:	75 ba                	jne    804f62e <do_deliver+0x81>
 804f674:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f678:	75 0e                	jne    804f688 <do_deliver+0xdb>
 804f67a:	c7 04 24 f6 8c 05 08 	mov    DWORD PTR [esp],0x8058cf6
 804f681:	e8 6e 9a ff ff       	call   80490f4 <puts@plt>
 804f686:	eb 24                	jmp    804f6ac <do_deliver+0xff>
 804f688:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f68b:	85 c0                	test   eax,eax
 804f68d:	75 1d                	jne    804f6ac <do_deliver+0xff>
 804f68f:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f692:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f695:	8b 52 04             	mov    edx,DWORD PTR [edx+0x4]
 804f698:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f69c:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 804f6a0:	c7 04 24 08 8d 05 08 	mov    DWORD PTR [esp],0x8058d08
 804f6a7:	e8 4f 68 00 00       	call   8055efb <db_query>
 804f6ac:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f6af:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f6b3:	c7 44 24 04 85 8d 05 	mov    DWORD PTR [esp+0x4],0x8058d85
 804f6ba:	08 
 804f6bb:	8d 85 64 fd ff ff    	lea    eax,[ebp-0x29c]
 804f6c1:	89 04 24             	mov    DWORD PTR [esp],eax
 804f6c4:	e8 ab 96 ff ff       	call   8048d74 <sprintf@plt>
 804f6c9:	c7 04 24 93 8d 05 08 	mov    DWORD PTR [esp],0x8058d93
 804f6d0:	e8 1f 9a ff ff       	call   80490f4 <puts@plt>
 804f6d5:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 804f6d8:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804f6db:	8d 85 64 fd ff ff    	lea    eax,[ebp-0x29c]
 804f6e1:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804f6e6:	89 85 60 fd ff ff    	mov    DWORD PTR [ebp-0x2a0],eax
 804f6ec:	b8 00 00 00 00       	mov    eax,0x0
 804f6f1:	fc                   	cld
 804f6f2:	8b bd 60 fd ff ff    	mov    edi,DWORD PTR [ebp-0x2a0]
 804f6f8:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804f6fa:	89 c8                	mov    eax,ecx
 804f6fc:	f7 d0                	not    eax
 804f6fe:	83 e8 01             	sub    eax,0x1
 804f701:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 804f707:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804f70b:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804f70f:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804f716:	00 
 804f717:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f71b:	8d 85 64 fd ff ff    	lea    eax,[ebp-0x29c]
 804f721:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804f725:	89 14 24             	mov    DWORD PTR [esp],edx
 804f728:	e8 37 97 ff ff       	call   8048e64 <sendto@plt>
 804f72d:	85 c0                	test   eax,eax
 804f72f:	79 0c                	jns    804f73d <do_deliver+0x190>
 804f731:	c7 04 24 9e 8d 05 08 	mov    DWORD PTR [esp],0x8058d9e
 804f738:	e8 87 fb ff ff       	call   804f2c4 <WriteToLog>
 804f73d:	81 c4 bc 02 00 00    	add    esp,0x2bc
 804f743:	5b                   	pop    ebx
 804f744:	5e                   	pop    esi
 804f745:	5f                   	pop    edi
 804f746:	5d                   	pop    ebp
 804f747:	c3                   	ret

0804f748 <do_recv>:
 804f748:	55                   	push   ebp
 804f749:	89 e5                	mov    ebp,esp
 804f74b:	57                   	push   edi
 804f74c:	56                   	push   esi
 804f74d:	53                   	push   ebx
 804f74e:	81 ec 8c 21 00 00    	sub    esp,0x218c
 804f754:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 804f759:	89 45 bc             	mov    DWORD PTR [ebp-0x44],eax
 804f75c:	8d 95 bc fb ff ff    	lea    edx,[ebp-0x444]
 804f762:	b8 00 04 00 00       	mov    eax,0x400
 804f767:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f76b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804f772:	00 
 804f773:	89 14 24             	mov    DWORD PTR [esp],edx
 804f776:	e8 19 97 ff ff       	call   8048e94 <memset@plt>
 804f77b:	c7 45 c4 00 00 00 00 	mov    DWORD PTR [ebp-0x3c],0x0
 804f782:	8d bd 78 fb ff ff    	lea    edi,[ebp-0x488]
 804f788:	fc                   	cld
 804f789:	ba 00 00 00 00       	mov    edx,0x0
 804f78e:	b8 10 00 00 00       	mov    eax,0x10
 804f793:	89 c1                	mov    ecx,eax
 804f795:	89 d0                	mov    eax,edx
 804f797:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f799:	8d bd 38 fb ff ff    	lea    edi,[ebp-0x4c8]
 804f79f:	fc                   	cld
 804f7a0:	ba 00 00 00 00       	mov    edx,0x0
 804f7a5:	b8 10 00 00 00       	mov    eax,0x10
 804f7aa:	89 c1                	mov    ecx,eax
 804f7ac:	89 d0                	mov    eax,edx
 804f7ae:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f7b0:	8d bd f8 fa ff ff    	lea    edi,[ebp-0x508]
 804f7b6:	fc                   	cld
 804f7b7:	ba 00 00 00 00       	mov    edx,0x0
 804f7bc:	b8 10 00 00 00       	mov    eax,0x10
 804f7c1:	89 c1                	mov    ecx,eax
 804f7c3:	89 d0                	mov    eax,edx
 804f7c5:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f7c7:	8d 95 40 ef ff ff    	lea    edx,[ebp-0x10c0]
 804f7cd:	b8 b8 0b 00 00       	mov    eax,0xbb8
 804f7d2:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f7d6:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804f7dd:	00 
 804f7de:	89 14 24             	mov    DWORD PTR [esp],edx
 804f7e1:	e8 ae 96 ff ff       	call   8048e94 <memset@plt>
 804f7e6:	8d 95 88 e3 ff ff    	lea    edx,[ebp-0x1c78]
 804f7ec:	b8 b8 0b 00 00       	mov    eax,0xbb8
 804f7f1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f7f5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804f7fc:	00 
 804f7fd:	89 14 24             	mov    DWORD PTR [esp],edx
 804f800:	e8 8f 96 ff ff       	call   8048e94 <memset@plt>
 804f805:	8d 95 88 df ff ff    	lea    edx,[ebp-0x2078]
 804f80b:	b8 00 04 00 00       	mov    eax,0x400
 804f810:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f814:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804f81b:	00 
 804f81c:	89 14 24             	mov    DWORD PTR [esp],edx
 804f81f:	e8 70 96 ff ff       	call   8048e94 <memset@plt>
 804f824:	8d bd 48 df ff ff    	lea    edi,[ebp-0x20b8]
 804f82a:	fc                   	cld
 804f82b:	ba 00 00 00 00       	mov    edx,0x0
 804f830:	b8 10 00 00 00       	mov    eax,0x10
 804f835:	89 c1                	mov    ecx,eax
 804f837:	89 d0                	mov    eax,edx
 804f839:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f83b:	c7 45 c8 00 00 00 00 	mov    DWORD PTR [ebp-0x38],0x0
 804f842:	c6 45 cf 00          	mov    BYTE PTR [ebp-0x31],0x0
 804f846:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 804f84d:	c7 45 d4 00 00 00 00 	mov    DWORD PTR [ebp-0x2c],0x0
 804f854:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f857:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804f85a:	8d bd b8 de ff ff    	lea    edi,[ebp-0x2148]
 804f860:	fc                   	cld
 804f861:	ba 00 00 00 00       	mov    edx,0x0
 804f866:	b8 10 00 00 00       	mov    eax,0x10
 804f86b:	89 c1                	mov    ecx,eax
 804f86d:	89 d0                	mov    eax,edx
 804f86f:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f871:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 804f878:	00 
 804f879:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f87c:	89 04 24             	mov    DWORD PTR [esp],eax
 804f87f:	e8 80 95 ff ff       	call   8048e04 <strchr@plt>
 804f884:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804f887:	83 7d d8 00          	cmp    DWORD PTR [ebp-0x28],0x0
 804f88b:	0f 84 7f 08 00 00    	je     8050110 <do_recv+0x9c8>
 804f891:	8d 85 b8 fb ff ff    	lea    eax,[ebp-0x448]
 804f897:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f89b:	c7 44 24 04 ab 8d 05 	mov    DWORD PTR [esp+0x4],0x8058dab
 804f8a2:	08 
 804f8a3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f8a6:	89 04 24             	mov    DWORD PTR [esp],eax
 804f8a9:	e8 76 98 ff ff       	call   8049124 <sscanf@plt>
 804f8ae:	83 45 d8 01          	add    DWORD PTR [ebp-0x28],0x1
 804f8b2:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804f8b5:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804f8b8:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 804f8bf:	00 
 804f8c0:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f8c3:	89 04 24             	mov    DWORD PTR [esp],eax
 804f8c6:	e8 39 95 ff ff       	call   8048e04 <strchr@plt>
 804f8cb:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804f8ce:	83 7d d8 00          	cmp    DWORD PTR [ebp-0x28],0x0
 804f8d2:	0f 84 38 08 00 00    	je     8050110 <do_recv+0x9c8>
 804f8d8:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
 804f8de:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f8e2:	c7 44 24 04 b7 8d 05 	mov    DWORD PTR [esp+0x4],0x8058db7
 804f8e9:	08 
 804f8ea:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f8ed:	89 04 24             	mov    DWORD PTR [esp],eax
 804f8f0:	e8 2f 98 ff ff       	call   8049124 <sscanf@plt>
 804f8f5:	83 45 d8 01          	add    DWORD PTR [ebp-0x28],0x1
 804f8f9:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804f8fc:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804f8ff:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 804f906:	00 
 804f907:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f90a:	89 04 24             	mov    DWORD PTR [esp],eax
 804f90d:	e8 f2 94 ff ff       	call   8048e04 <strchr@plt>
 804f912:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804f915:	83 7d d8 00          	cmp    DWORD PTR [ebp-0x28],0x0
 804f919:	0f 84 f1 07 00 00    	je     8050110 <do_recv+0x9c8>
 804f91f:	8d 85 f8 fa ff ff    	lea    eax,[ebp-0x508]
 804f925:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f929:	c7 44 24 04 c3 8d 05 	mov    DWORD PTR [esp+0x4],0x8058dc3
 804f930:	08 
 804f931:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f934:	89 04 24             	mov    DWORD PTR [esp],eax
 804f937:	e8 e8 97 ff ff       	call   8049124 <sscanf@plt>
 804f93c:	83 45 d8 01          	add    DWORD PTR [ebp-0x28],0x1
 804f940:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804f943:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804f946:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 804f94d:	00 
 804f94e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f951:	89 04 24             	mov    DWORD PTR [esp],eax
 804f954:	e8 ab 94 ff ff       	call   8048e04 <strchr@plt>
 804f959:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804f95c:	83 7d d8 00          	cmp    DWORD PTR [ebp-0x28],0x0
 804f960:	0f 84 aa 07 00 00    	je     8050110 <do_recv+0x9c8>
 804f966:	8d 85 38 fb ff ff    	lea    eax,[ebp-0x4c8]
 804f96c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f970:	c7 44 24 04 d5 8d 05 	mov    DWORD PTR [esp+0x4],0x8058dd5
 804f977:	08 
 804f978:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f97b:	89 04 24             	mov    DWORD PTR [esp],eax
 804f97e:	e8 a1 97 ff ff       	call   8049124 <sscanf@plt>
 804f983:	83 45 d8 01          	add    DWORD PTR [ebp-0x28],0x1
 804f987:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804f98a:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804f98d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f990:	89 85 b0 de ff ff    	mov    DWORD PTR [ebp-0x2150],eax
 804f996:	c7 85 ac de ff ff e5 	mov    DWORD PTR [ebp-0x2154],0x8058de5
 804f99d:	8d 05 08 
 804f9a0:	c7 85 a8 de ff ff 07 	mov    DWORD PTR [ebp-0x2158],0x7
 804f9a7:	00 00 00 
 804f9aa:	fc                   	cld
 804f9ab:	8b b5 b0 de ff ff    	mov    esi,DWORD PTR [ebp-0x2150]
 804f9b1:	8b bd ac de ff ff    	mov    edi,DWORD PTR [ebp-0x2154]
 804f9b7:	8b 8d a8 de ff ff    	mov    ecx,DWORD PTR [ebp-0x2158]
 804f9bd:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804f9bf:	0f 97 c2             	seta   dl
 804f9c2:	0f 92 c0             	setb   al
 804f9c5:	89 d1                	mov    ecx,edx
 804f9c7:	28 c1                	sub    cl,al
 804f9c9:	89 c8                	mov    eax,ecx
 804f9cb:	0f be c0             	movsx  eax,al
 804f9ce:	85 c0                	test   eax,eax
 804f9d0:	75 47                	jne    804fa19 <do_recv+0x2d1>
 804f9d2:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 804f9d9:	00 
 804f9da:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804f9dd:	89 04 24             	mov    DWORD PTR [esp],eax
 804f9e0:	e8 1f 94 ff ff       	call   8048e04 <strchr@plt>
 804f9e5:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 804f9e8:	83 7d d8 00          	cmp    DWORD PTR [ebp-0x28],0x0
 804f9ec:	0f 84 1e 07 00 00    	je     8050110 <do_recv+0x9c8>
 804f9f2:	8d 85 b8 de ff ff    	lea    eax,[ebp-0x2148]
 804f9f8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804f9fc:	c7 44 24 04 ed 8d 05 	mov    DWORD PTR [esp+0x4],0x8058ded
 804fa03:	08 
 804fa04:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804fa07:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa0a:	e8 15 97 ff ff       	call   8049124 <sscanf@plt>
 804fa0f:	83 45 d8 01          	add    DWORD PTR [ebp-0x28],0x1
 804fa13:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 804fa16:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804fa19:	8d 85 88 e3 ff ff    	lea    eax,[ebp-0x1c78]
 804fa1f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804fa23:	c7 44 24 04 fe 8d 05 	mov    DWORD PTR [esp+0x4],0x8058dfe
 804fa2a:	08 
 804fa2b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804fa2e:	89 04 24             	mov    DWORD PTR [esp],eax
 804fa31:	e8 ee 96 ff ff       	call   8049124 <sscanf@plt>
 804fa36:	8d 85 88 e3 ff ff    	lea    eax,[ebp-0x1c78]
 804fa3c:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804fa3f:	eb 31                	jmp    804fa72 <do_recv+0x32a>
 804fa41:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804fa44:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804fa47:	3c 27                	cmp    al,0x27
 804fa49:	75 0f                	jne    804fa5a <do_recv+0x312>
 804fa4b:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804fa4e:	c6 84 05 40 ef ff ff 	mov    BYTE PTR [ebp+eax*1-0x10c0],0x5c
 804fa55:	5c 
 804fa56:	83 45 c4 01          	add    DWORD PTR [ebp-0x3c],0x1
 804fa5a:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 804fa5d:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804fa60:	0f b6 12             	movzx  edx,BYTE PTR [edx]
 804fa63:	88 94 05 40 ef ff ff 	mov    BYTE PTR [ebp+eax*1-0x10c0],dl
 804fa6a:	83 45 c4 01          	add    DWORD PTR [ebp-0x3c],0x1
 804fa6e:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 804fa72:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804fa75:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804fa78:	84 c0                	test   al,al
 804fa7a:	75 c5                	jne    804fa41 <do_recv+0x2f9>
 804fa7c:	eb 43                	jmp    804fac1 <do_recv+0x379>
 804fa7e:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fa81:	8b 10                	mov    edx,DWORD PTR [eax]
 804fa83:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
 804fa89:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fa8d:	89 14 24             	mov    DWORD PTR [esp],edx
 804fa90:	e8 0f 97 ff ff       	call   80491a4 <strcmp@plt>
 804fa95:	85 c0                	test   eax,eax
 804fa97:	75 1c                	jne    804fab5 <do_recv+0x36d>
 804fa99:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fa9c:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804fa9f:	8d 85 f8 fa ff ff    	lea    eax,[ebp-0x508]
 804faa5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804faa9:	89 14 24             	mov    DWORD PTR [esp],edx
 804faac:	e8 f3 96 ff ff       	call   80491a4 <strcmp@plt>
 804fab1:	85 c0                	test   eax,eax
 804fab3:	74 12                	je     804fac7 <do_recv+0x37f>
 804fab5:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fab8:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 804fabe:	89 45 bc             	mov    DWORD PTR [ebp-0x44],eax
 804fac1:	83 7d bc 00          	cmp    DWORD PTR [ebp-0x44],0x0
 804fac5:	75 b7                	jne    804fa7e <do_recv+0x336>
 804fac7:	83 7d bc 00          	cmp    DWORD PTR [ebp-0x44],0x0
 804facb:	0f 85 a7 00 00 00    	jne    804fb78 <do_recv+0x430>
 804fad1:	c7 04 24 09 8e 05 08 	mov    DWORD PTR [esp],0x8058e09
 804fad8:	e8 17 96 ff ff       	call   80490f4 <puts@plt>
 804fadd:	8b 95 b8 fb ff ff    	mov    edx,DWORD PTR [ebp-0x448]
 804fae3:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
 804fae9:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804faed:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 804faf1:	c7 44 24 04 18 8e 05 	mov    DWORD PTR [esp+0x4],0x8058e18
 804faf8:	08 
 804faf9:	8d 85 bc fb ff ff    	lea    eax,[ebp-0x444]
 804faff:	89 04 24             	mov    DWORD PTR [esp],eax
 804fb02:	e8 6d 92 ff ff       	call   8048d74 <sprintf@plt>
 804fb07:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 804fb0a:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804fb0d:	8d 85 bc fb ff ff    	lea    eax,[ebp-0x444]
 804fb13:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804fb18:	89 85 a4 de ff ff    	mov    DWORD PTR [ebp-0x215c],eax
 804fb1e:	b8 00 00 00 00       	mov    eax,0x0
 804fb23:	fc                   	cld
 804fb24:	8b bd a4 de ff ff    	mov    edi,DWORD PTR [ebp-0x215c]
 804fb2a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804fb2c:	89 c8                	mov    eax,ecx
 804fb2e:	f7 d0                	not    eax
 804fb30:	83 e8 01             	sub    eax,0x1
 804fb33:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 804fb39:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 804fb3d:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 804fb41:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 804fb48:	00 
 804fb49:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804fb4d:	8d 85 bc fb ff ff    	lea    eax,[ebp-0x444]
 804fb53:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fb57:	89 14 24             	mov    DWORD PTR [esp],edx
 804fb5a:	e8 05 93 ff ff       	call   8048e64 <sendto@plt>
 804fb5f:	85 c0                	test   eax,eax
 804fb61:	0f 89 a9 05 00 00    	jns    8050110 <do_recv+0x9c8>
 804fb67:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 804fb6e:	e8 51 f7 ff ff       	call   804f2c4 <WriteToLog>
 804fb73:	e9 98 05 00 00       	jmp    8050110 <do_recv+0x9c8>
 804fb78:	8d 85 40 ef ff ff    	lea    eax,[ebp-0x10c0]
 804fb7e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804fb82:	8d 85 38 fb ff ff    	lea    eax,[ebp-0x4c8]
 804fb88:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fb8c:	c7 04 24 50 8e 05 08 	mov    DWORD PTR [esp],0x8058e50
 804fb93:	e8 4c 94 ff ff       	call   8048fe4 <printf@plt>
 804fb98:	c7 45 c0 00 00 00 00 	mov    DWORD PTR [ebp-0x40],0x0
 804fb9f:	eb 3f                	jmp    804fbe0 <do_recv+0x498>
 804fba1:	8b 55 c0             	mov    edx,DWORD PTR [ebp-0x40]
 804fba4:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fba7:	8b 54 90 1c          	mov    edx,DWORD PTR [eax+edx*4+0x1c]
 804fbab:	8b 85 b8 fb ff ff    	mov    eax,DWORD PTR [ebp-0x448]
 804fbb1:	39 c2                	cmp    edx,eax
 804fbb3:	75 27                	jne    804fbdc <do_recv+0x494>
 804fbb5:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 804fbba:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fbbe:	c7 44 24 08 17 00 00 	mov    DWORD PTR [esp+0x8],0x17
 804fbc5:	00 
 804fbc6:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804fbcd:	00 
 804fbce:	c7 04 24 64 8e 05 08 	mov    DWORD PTR [esp],0x8058e64
 804fbd5:	e8 8a 94 ff ff       	call   8049064 <fwrite@plt>
 804fbda:	eb 0a                	jmp    804fbe6 <do_recv+0x49e>
 804fbdc:	83 45 c0 01          	add    DWORD PTR [ebp-0x40],0x1
 804fbe0:	83 7d c0 04          	cmp    DWORD PTR [ebp-0x40],0x4
 804fbe4:	7e bb                	jle    804fba1 <do_recv+0x459>
 804fbe6:	83 7d c0 05          	cmp    DWORD PTR [ebp-0x40],0x5
 804fbea:	0f 85 8c 04 00 00    	jne    805007c <do_recv+0x934>
 804fbf0:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 804fbf5:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fbf9:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 804fc00:	00 
 804fc01:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804fc08:	00 
 804fc09:	c7 04 24 7c 8e 05 08 	mov    DWORD PTR [esp],0x8058e7c
 804fc10:	e8 4f 94 ff ff       	call   8049064 <fwrite@plt>
 804fc15:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fc18:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804fc1b:	83 f8 03             	cmp    eax,0x3
 804fc1e:	7e 0c                	jle    804fc2c <do_recv+0x4e4>
 804fc20:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fc23:	c7 40 30 00 00 00 00 	mov    DWORD PTR [eax+0x30],0x0
 804fc2a:	eb 0f                	jmp    804fc3b <do_recv+0x4f3>
 804fc2c:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fc2f:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 804fc32:	8d 50 01             	lea    edx,[eax+0x1]
 804fc35:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fc38:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 804fc3b:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fc3e:	8b 48 30             	mov    ecx,DWORD PTR [eax+0x30]
 804fc41:	8b 95 b8 fb ff ff    	mov    edx,DWORD PTR [ebp-0x448]
 804fc47:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fc4a:	89 54 88 1c          	mov    DWORD PTR [eax+ecx*4+0x1c],edx
 804fc4e:	0f b6 85 38 fb ff ff 	movzx  eax,BYTE PTR [ebp-0x4c8]
 804fc55:	3c 2b                	cmp    al,0x2b
 804fc57:	0f 85 68 02 00 00    	jne    804fec5 <do_recv+0x77d>
 804fc5d:	8d 85 88 df ff ff    	lea    eax,[ebp-0x2078]
 804fc63:	89 c2                	mov    edx,eax
 804fc65:	b8 00 04 00 00       	mov    eax,0x400
 804fc6a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804fc6e:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804fc75:	00 
 804fc76:	89 14 24             	mov    DWORD PTR [esp],edx
 804fc79:	e8 16 92 ff ff       	call   8048e94 <memset@plt>
 804fc7e:	c7 04 24 8c 8e 05 08 	mov    DWORD PTR [esp],0x8058e8c
 804fc85:	e8 24 64 00 00       	call   80560ae <db_query_store_result>
 804fc8a:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804fc8d:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804fc94:	e9 9c 00 00 00       	jmp    804fd35 <do_recv+0x5ed>
 804fc99:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fc9c:	83 c0 04             	add    eax,0x4
 804fc9f:	8b 00                	mov    eax,DWORD PTR [eax]
 804fca1:	8b 15 20 b3 05 08    	mov    edx,DWORD PTR ds:0x805b320
 804fca7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804fcab:	c7 44 24 04 b3 8e 05 	mov    DWORD PTR [esp+0x4],0x8058eb3
 804fcb2:	08 
 804fcb3:	89 14 24             	mov    DWORD PTR [esp],edx
 804fcb6:	e8 b9 93 ff ff       	call   8049074 <fprintf@plt>
 804fcbb:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fcbe:	83 c0 04             	add    eax,0x4
 804fcc1:	8b 00                	mov    eax,DWORD PTR [eax]
 804fcc3:	85 c0                	test   eax,eax
 804fcc5:	74 4e                	je     804fd15 <do_recv+0x5cd>
 804fcc7:	8b 5d e8             	mov    ebx,DWORD PTR [ebp-0x18]
 804fcca:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fccd:	83 c0 04             	add    eax,0x4
 804fcd0:	8b 00                	mov    eax,DWORD PTR [eax]
 804fcd2:	89 04 24             	mov    DWORD PTR [esp],eax
 804fcd5:	e8 aa 94 ff ff       	call   8049184 <strdup@plt>
 804fcda:	89 84 9d 20 df ff ff 	mov    DWORD PTR [ebp+ebx*4-0x20e0],eax
 804fce1:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 804fce4:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fce7:	83 c0 04             	add    eax,0x4
 804fcea:	8b 00                	mov    eax,DWORD PTR [eax]
 804fcec:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 804fcf1:	89 85 a0 de ff ff    	mov    DWORD PTR [ebp-0x2160],eax
 804fcf7:	b8 00 00 00 00       	mov    eax,0x0
 804fcfc:	fc                   	cld
 804fcfd:	8b bd a0 de ff ff    	mov    edi,DWORD PTR [ebp-0x2160]
 804fd03:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804fd05:	89 c8                	mov    eax,ecx
 804fd07:	f7 d0                	not    eax
 804fd09:	83 e8 01             	sub    eax,0x1
 804fd0c:	89 84 95 f8 de ff ff 	mov    DWORD PTR [ebp+edx*4-0x2108],eax
 804fd13:	eb 1c                	jmp    804fd31 <do_recv+0x5e9>
 804fd15:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804fd18:	c7 84 85 f8 de ff ff 	mov    DWORD PTR [ebp+eax*4-0x2108],0x0
 804fd1f:	00 00 00 00 
 804fd23:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804fd26:	c7 84 85 20 df ff ff 	mov    DWORD PTR [ebp+eax*4-0x20e0],0x0
 804fd2d:	00 00 00 00 
 804fd31:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 804fd35:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804fd38:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd3b:	e8 6d 61 00 00       	call   8055ead <db_fetch_row>
 804fd40:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804fd43:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804fd47:	74 0a                	je     804fd53 <do_recv+0x60b>
 804fd49:	83 7d e8 09          	cmp    DWORD PTR [ebp-0x18],0x9
 804fd4d:	0f 8e 46 ff ff ff    	jle    804fc99 <do_recv+0x551>
 804fd53:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804fd56:	89 04 24             	mov    DWORD PTR [esp],eax
 804fd59:	e8 77 61 00 00       	call   8055ed5 <db_free_result>
 804fd5e:	8d 85 88 df ff ff    	lea    eax,[ebp-0x2078]
 804fd64:	89 c2                	mov    edx,eax
 804fd66:	b8 00 04 00 00       	mov    eax,0x400
 804fd6b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804fd6f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804fd76:	00 
 804fd77:	89 14 24             	mov    DWORD PTR [esp],edx
 804fd7a:	e8 15 91 ff ff       	call   8048e94 <memset@plt>
 804fd7f:	8d 85 38 fb ff ff    	lea    eax,[ebp-0x4c8]
 804fd85:	83 c0 05             	add    eax,0x5
 804fd88:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804fd8b:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fd8e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fd92:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fd95:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804fd99:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fd9c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fda0:	c7 04 24 c0 8e 05 08 	mov    DWORD PTR [esp],0x8058ec0
 804fda7:	e8 02 63 00 00       	call   80560ae <db_query_store_result>
 804fdac:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804fdaf:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 804fdb6:	e9 dc 00 00 00       	jmp    804fe97 <do_recv+0x74f>
 804fdbb:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fdbe:	8b 00                	mov    eax,DWORD PTR [eax]
 804fdc0:	89 04 24             	mov    DWORD PTR [esp],eax
 804fdc3:	e8 5c 92 ff ff       	call   8049024 <atoi@plt>
 804fdc8:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804fdcb:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804fdce:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fdd2:	c7 04 24 ac 8f 05 08 	mov    DWORD PTR [esp],0x8058fac
 804fdd9:	e8 06 92 ff ff       	call   8048fe4 <printf@plt>
 804fdde:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804fde1:	83 e8 01             	sub    eax,0x1
 804fde4:	8b 84 85 f8 de ff ff 	mov    eax,DWORD PTR [ebp+eax*4-0x2108]
 804fdeb:	89 c2                	mov    edx,eax
 804fded:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804fdf0:	83 e8 01             	sub    eax,0x1
 804fdf3:	8b 84 85 20 df ff ff 	mov    eax,DWORD PTR [ebp+eax*4-0x20e0]
 804fdfa:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 804fdfe:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fe02:	8d 85 38 fb ff ff    	lea    eax,[ebp-0x4c8]
 804fe08:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe0b:	e8 44 93 ff ff       	call   8049154 <strncmp@plt>
 804fe10:	85 c0                	test   eax,eax
 804fe12:	75 7f                	jne    804fe93 <do_recv+0x74b>
 804fe14:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fe17:	83 c0 04             	add    eax,0x4
 804fe1a:	8b 08                	mov    ecx,DWORD PTR [eax]
 804fe1c:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804fe1f:	83 e8 01             	sub    eax,0x1
 804fe22:	8b 84 85 f8 de ff ff 	mov    eax,DWORD PTR [ebp+eax*4-0x2108]
 804fe29:	89 c2                	mov    edx,eax
 804fe2b:	8d 85 38 fb ff ff    	lea    eax,[ebp-0x4c8]
 804fe31:	01 d0                	add    eax,edx
 804fe33:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 804fe37:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe3a:	e8 65 93 ff ff       	call   80491a4 <strcmp@plt>
 804fe3f:	85 c0                	test   eax,eax
 804fe41:	75 50                	jne    804fe93 <do_recv+0x74b>
 804fe43:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fe46:	83 c0 0c             	add    eax,0xc
 804fe49:	8b 00                	mov    eax,DWORD PTR [eax]
 804fe4b:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
 804fe52:	00 
 804fe53:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fe57:	8d 85 48 df ff ff    	lea    eax,[ebp-0x20b8]
 804fe5d:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe60:	e8 ef 8f ff ff       	call   8048e54 <strncpy@plt>
 804fe65:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fe68:	83 c0 08             	add    eax,0x8
 804fe6b:	8b 00                	mov    eax,DWORD PTR [eax]
 804fe6d:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe70:	e8 af 91 ff ff       	call   8049024 <atoi@plt>
 804fe75:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804fe78:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804fe7b:	83 c0 10             	add    eax,0x10
 804fe7e:	8b 00                	mov    eax,DWORD PTR [eax]
 804fe80:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe83:	e8 9c 91 ff ff       	call   8049024 <atoi@plt>
 804fe88:	88 45 cf             	mov    BYTE PTR [ebp-0x31],al
 804fe8b:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804fe8e:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 804fe91:	eb 22                	jmp    804feb5 <do_recv+0x76d>
 804fe93:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 804fe97:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804fe9a:	89 04 24             	mov    DWORD PTR [esp],eax
 804fe9d:	e8 0b 60 00 00       	call   8055ead <db_fetch_row>
 804fea2:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804fea5:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804fea9:	74 0a                	je     804feb5 <do_recv+0x76d>
 804feab:	83 7d e8 09          	cmp    DWORD PTR [ebp-0x18],0x9
 804feaf:	0f 8e 06 ff ff ff    	jle    804fdbb <do_recv+0x673>
 804feb5:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804feb8:	89 04 24             	mov    DWORD PTR [esp],eax
 804febb:	e8 15 60 00 00       	call   8055ed5 <db_free_result>
 804fec0:	e9 b7 00 00 00       	jmp    804ff7c <do_recv+0x834>
 804fec5:	8d 85 38 fb ff ff    	lea    eax,[ebp-0x4c8]
 804fecb:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804fece:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804fed1:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804fed5:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804fed8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804fedc:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804fedf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804fee3:	c7 04 24 c0 8f 05 08 	mov    DWORD PTR [esp],0x8058fc0
 804feea:	e8 bf 61 00 00       	call   80560ae <db_query_store_result>
 804feef:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 804fef2:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804fef5:	89 04 24             	mov    DWORD PTR [esp],eax
 804fef8:	e8 b0 5f 00 00       	call   8055ead <db_fetch_row>
 804fefd:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 804ff00:	83 7d dc 00          	cmp    DWORD PTR [ebp-0x24],0x0
 804ff04:	74 6b                	je     804ff71 <do_recv+0x829>
 804ff06:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804ff09:	8b 00                	mov    eax,DWORD PTR [eax]
 804ff0b:	89 04 24             	mov    DWORD PTR [esp],eax
 804ff0e:	e8 11 91 ff ff       	call   8049024 <atoi@plt>
 804ff13:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 804ff16:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804ff19:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ff1d:	c7 04 24 ac 8f 05 08 	mov    DWORD PTR [esp],0x8058fac
 804ff24:	e8 bb 90 ff ff       	call   8048fe4 <printf@plt>
 804ff29:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804ff2c:	83 c0 0c             	add    eax,0xc
 804ff2f:	8b 00                	mov    eax,DWORD PTR [eax]
 804ff31:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
 804ff38:	00 
 804ff39:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ff3d:	8d 85 48 df ff ff    	lea    eax,[ebp-0x20b8]
 804ff43:	89 04 24             	mov    DWORD PTR [esp],eax
 804ff46:	e8 09 8f ff ff       	call   8048e54 <strncpy@plt>
 804ff4b:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804ff4e:	83 c0 08             	add    eax,0x8
 804ff51:	8b 00                	mov    eax,DWORD PTR [eax]
 804ff53:	89 04 24             	mov    DWORD PTR [esp],eax
 804ff56:	e8 c9 90 ff ff       	call   8049024 <atoi@plt>
 804ff5b:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804ff5e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 804ff61:	83 c0 10             	add    eax,0x10
 804ff64:	8b 00                	mov    eax,DWORD PTR [eax]
 804ff66:	89 04 24             	mov    DWORD PTR [esp],eax
 804ff69:	e8 b6 90 ff ff       	call   8049024 <atoi@plt>
 804ff6e:	88 45 cf             	mov    BYTE PTR [ebp-0x31],al
 804ff71:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 804ff74:	89 04 24             	mov    DWORD PTR [esp],eax
 804ff77:	e8 59 5f 00 00       	call   8055ed5 <db_free_result>
 804ff7c:	8d 85 88 df ff ff    	lea    eax,[ebp-0x2078]
 804ff82:	89 c2                	mov    edx,eax
 804ff84:	b8 00 04 00 00       	mov    eax,0x400
 804ff89:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ff8d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 804ff94:	00 
 804ff95:	89 14 24             	mov    DWORD PTR [esp],edx
 804ff98:	e8 f7 8e ff ff       	call   8048e94 <memset@plt>
 804ff9d:	0f be 55 cf          	movsx  edx,BYTE PTR [ebp-0x31]
 804ffa1:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804ffa4:	8b 08                	mov    ecx,DWORD PTR [eax]
 804ffa6:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804ffa9:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804ffac:	8d 85 b8 de ff ff    	lea    eax,[ebp-0x2148]
 804ffb2:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 804ffb6:	89 54 24 20          	mov    DWORD PTR [esp+0x20],edx
 804ffba:	8d 85 48 df ff ff    	lea    eax,[ebp-0x20b8]
 804ffc0:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 804ffc4:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 804ffc7:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 804ffcb:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 804ffcf:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 804ffd3:	8d 85 40 ef ff ff    	lea    eax,[ebp-0x10c0]
 804ffd9:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804ffdd:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 804ffe0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804ffe4:	8d 85 38 fb ff ff    	lea    eax,[ebp-0x4c8]
 804ffea:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804ffee:	c7 04 24 a0 90 05 08 	mov    DWORD PTR [esp],0x80590a0
 804fff5:	e8 01 5f 00 00       	call   8055efb <db_query>
 804fffa:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 804fffd:	8b 90 24 01 00 00    	mov    edx,DWORD PTR [eax+0x124]
 8050003:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8050006:	8b 48 0c             	mov    ecx,DWORD PTR [eax+0xc]
 8050009:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 805000c:	8b 18                	mov    ebx,DWORD PTR [eax]
 805000e:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8050011:	8b 70 08             	mov    esi,DWORD PTR [eax+0x8]
 8050014:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8050017:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805001a:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 805001e:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8050022:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 8050026:	89 74 24 0c          	mov    DWORD PTR [esp+0xc],esi
 805002a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805002e:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8050035:	00 
 8050036:	8d 85 40 ef ff ff    	lea    eax,[ebp-0x10c0]
 805003c:	89 04 24             	mov    DWORD PTR [esp],eax
 805003f:	e8 df a6 ff ff       	call   804a723 <check_return_msg>
 8050044:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8050047:	c7 80 24 01 00 00 00 	mov    DWORD PTR [eax+0x124],0x0
 805004e:	00 00 00 
 8050051:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8050054:	8b 10                	mov    edx,DWORD PTR [eax]
 8050056:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8050059:	8b 48 04             	mov    ecx,DWORD PTR [eax+0x4]
 805005c:	8d 85 40 ef ff ff    	lea    eax,[ebp-0x10c0]
 8050062:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050066:	8d 85 38 fb ff ff    	lea    eax,[ebp-0x4c8]
 805006c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050070:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8050074:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8050077:	e8 d4 63 00 00       	call   8056450 <check_email_forward_sms>
 805007c:	8b 85 b8 fb ff ff    	mov    eax,DWORD PTR [ebp-0x448]
 8050082:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050086:	c7 44 24 04 3f 91 05 	mov    DWORD PTR [esp+0x4],0x805913f
 805008d:	08 
 805008e:	8d 85 bc fb ff ff    	lea    eax,[ebp-0x444]
 8050094:	89 04 24             	mov    DWORD PTR [esp],eax
 8050097:	e8 d8 8c ff ff       	call   8048d74 <sprintf@plt>
 805009c:	c7 04 24 4d 91 05 08 	mov    DWORD PTR [esp],0x805914d
 80500a3:	e8 4c 90 ff ff       	call   80490f4 <puts@plt>
 80500a8:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 80500ab:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 80500ae:	8d 85 bc fb ff ff    	lea    eax,[ebp-0x444]
 80500b4:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80500b9:	89 85 9c de ff ff    	mov    DWORD PTR [ebp-0x2164],eax
 80500bf:	b8 00 00 00 00       	mov    eax,0x0
 80500c4:	fc                   	cld
 80500c5:	8b bd 9c de ff ff    	mov    edi,DWORD PTR [ebp-0x2164]
 80500cb:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80500cd:	89 c8                	mov    eax,ecx
 80500cf:	f7 d0                	not    eax
 80500d1:	83 e8 01             	sub    eax,0x1
 80500d4:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 80500da:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 80500de:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 80500e2:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80500e9:	00 
 80500ea:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80500ee:	8d 85 bc fb ff ff    	lea    eax,[ebp-0x444]
 80500f4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80500f8:	89 14 24             	mov    DWORD PTR [esp],edx
 80500fb:	e8 64 8d ff ff       	call   8048e64 <sendto@plt>
 8050100:	85 c0                	test   eax,eax
 8050102:	79 0c                	jns    8050110 <do_recv+0x9c8>
 8050104:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 805010b:	e8 b4 f1 ff ff       	call   804f2c4 <WriteToLog>
 8050110:	81 c4 8c 21 00 00    	add    esp,0x218c
 8050116:	5b                   	pop    ebx
 8050117:	5e                   	pop    esi
 8050118:	5f                   	pop    edi
 8050119:	5d                   	pop    ebp
 805011a:	c3                   	ret

0805011b <do_ussn>:
 805011b:	55                   	push   ebp
 805011c:	89 e5                	mov    ebp,esp
 805011e:	57                   	push   edi
 805011f:	56                   	push   esi
 8050120:	53                   	push   ebx
 8050121:	81 ec 4c 18 00 00    	sub    esp,0x184c
 8050127:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 805012c:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 805012f:	8d 95 e4 fb ff ff    	lea    edx,[ebp-0x41c]
 8050135:	b8 00 04 00 00       	mov    eax,0x400
 805013a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805013e:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8050145:	00 
 8050146:	89 14 24             	mov    DWORD PTR [esp],edx
 8050149:	e8 46 8d ff ff       	call   8048e94 <memset@plt>
 805014e:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8050155:	8d bd a0 fb ff ff    	lea    edi,[ebp-0x460]
 805015b:	fc                   	cld
 805015c:	ba 00 00 00 00       	mov    edx,0x0
 8050161:	b8 10 00 00 00       	mov    eax,0x10
 8050166:	89 c1                	mov    ecx,eax
 8050168:	89 d0                	mov    eax,edx
 805016a:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 805016c:	8d 95 c4 f5 ff ff    	lea    edx,[ebp-0xa3c]
 8050172:	b8 dc 05 00 00       	mov    eax,0x5dc
 8050177:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805017b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8050182:	00 
 8050183:	89 14 24             	mov    DWORD PTR [esp],edx
 8050186:	e8 09 8d ff ff       	call   8048e94 <memset@plt>
 805018b:	8d 95 e8 ef ff ff    	lea    edx,[ebp-0x1018]
 8050191:	b8 dc 05 00 00       	mov    eax,0x5dc
 8050196:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805019a:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80501a1:	00 
 80501a2:	89 14 24             	mov    DWORD PTR [esp],edx
 80501a5:	e8 ea 8c ff ff       	call   8048e94 <memset@plt>
 80501aa:	8d bd a8 ef ff ff    	lea    edi,[ebp-0x1058]
 80501b0:	fc                   	cld
 80501b1:	ba 00 00 00 00       	mov    edx,0x0
 80501b6:	b8 10 00 00 00       	mov    eax,0x10
 80501bb:	89 c1                	mov    ecx,eax
 80501bd:	89 d0                	mov    eax,edx
 80501bf:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80501c1:	8d 95 d8 e7 ff ff    	lea    edx,[ebp-0x1828]
 80501c7:	b8 d0 07 00 00       	mov    eax,0x7d0
 80501cc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80501d0:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80501d7:	00 
 80501d8:	89 14 24             	mov    DWORD PTR [esp],edx
 80501db:	e8 b4 8c ff ff       	call   8048e94 <memset@plt>
 80501e0:	8d 85 c4 f5 ff ff    	lea    eax,[ebp-0xa3c]
 80501e6:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80501e9:	8d 85 c4 f5 ff ff    	lea    eax,[ebp-0xa3c]
 80501ef:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80501f3:	8d 85 a8 ef ff ff    	lea    eax,[ebp-0x1058]
 80501f9:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80501fd:	8d 85 a0 fb ff ff    	lea    eax,[ebp-0x460]
 8050203:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050207:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 805020d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050211:	c7 44 24 04 58 91 05 	mov    DWORD PTR [esp+0x4],0x8059158
 8050218:	08 
 8050219:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805021c:	89 04 24             	mov    DWORD PTR [esp],eax
 805021f:	e8 00 8f ff ff       	call   8049124 <sscanf@plt>
 8050224:	eb 31                	jmp    8050257 <do_ussn+0x13c>
 8050226:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050229:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 805022c:	3c 27                	cmp    al,0x27
 805022e:	75 0f                	jne    805023f <do_ussn+0x124>
 8050230:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050233:	c6 84 05 e8 ef ff ff 	mov    BYTE PTR [ebp+eax*1-0x1018],0x5c
 805023a:	5c 
 805023b:	83 45 ec 01          	add    DWORD PTR [ebp-0x14],0x1
 805023f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050242:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8050245:	0f b6 12             	movzx  edx,BYTE PTR [edx]
 8050248:	88 94 05 e8 ef ff ff 	mov    BYTE PTR [ebp+eax*1-0x1018],dl
 805024f:	83 45 ec 01          	add    DWORD PTR [ebp-0x14],0x1
 8050253:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 8050257:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805025a:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 805025d:	84 c0                	test   al,al
 805025f:	75 c5                	jne    8050226 <do_ussn+0x10b>
 8050261:	eb 43                	jmp    80502a6 <do_ussn+0x18b>
 8050263:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050266:	8b 10                	mov    edx,DWORD PTR [eax]
 8050268:	8d 85 a0 fb ff ff    	lea    eax,[ebp-0x460]
 805026e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050272:	89 14 24             	mov    DWORD PTR [esp],edx
 8050275:	e8 2a 8f ff ff       	call   80491a4 <strcmp@plt>
 805027a:	85 c0                	test   eax,eax
 805027c:	75 1c                	jne    805029a <do_ussn+0x17f>
 805027e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050281:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 8050284:	8d 85 a8 ef ff ff    	lea    eax,[ebp-0x1058]
 805028a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805028e:	89 14 24             	mov    DWORD PTR [esp],edx
 8050291:	e8 0e 8f ff ff       	call   80491a4 <strcmp@plt>
 8050296:	85 c0                	test   eax,eax
 8050298:	74 12                	je     80502ac <do_ussn+0x191>
 805029a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805029d:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 80502a3:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 80502a6:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 80502aa:	75 b7                	jne    8050263 <do_ussn+0x148>
 80502ac:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 80502b0:	0f 85 a7 00 00 00    	jne    805035d <do_ussn+0x242>
 80502b6:	c7 04 24 09 8e 05 08 	mov    DWORD PTR [esp],0x8058e09
 80502bd:	e8 32 8e ff ff       	call   80490f4 <puts@plt>
 80502c2:	8b 95 e0 fb ff ff    	mov    edx,DWORD PTR [ebp-0x420]
 80502c8:	8d 85 a0 fb ff ff    	lea    eax,[ebp-0x460]
 80502ce:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80502d2:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80502d6:	c7 44 24 04 88 91 05 	mov    DWORD PTR [esp+0x4],0x8059188
 80502dd:	08 
 80502de:	8d 85 e4 fb ff ff    	lea    eax,[ebp-0x41c]
 80502e4:	89 04 24             	mov    DWORD PTR [esp],eax
 80502e7:	e8 88 8a ff ff       	call   8048d74 <sprintf@plt>
 80502ec:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 80502ef:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 80502f2:	8d 85 e4 fb ff ff    	lea    eax,[ebp-0x41c]
 80502f8:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80502fd:	89 85 d0 e7 ff ff    	mov    DWORD PTR [ebp-0x1830],eax
 8050303:	b8 00 00 00 00       	mov    eax,0x0
 8050308:	fc                   	cld
 8050309:	8b bd d0 e7 ff ff    	mov    edi,DWORD PTR [ebp-0x1830]
 805030f:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8050311:	89 c8                	mov    eax,ecx
 8050313:	f7 d0                	not    eax
 8050315:	83 e8 01             	sub    eax,0x1
 8050318:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 805031e:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8050322:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 8050326:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 805032d:	00 
 805032e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050332:	8d 85 e4 fb ff ff    	lea    eax,[ebp-0x41c]
 8050338:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805033c:	89 14 24             	mov    DWORD PTR [esp],edx
 805033f:	e8 20 8b ff ff       	call   8048e64 <sendto@plt>
 8050344:	85 c0                	test   eax,eax
 8050346:	0f 89 20 02 00 00    	jns    805056c <do_ussn+0x451>
 805034c:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 8050353:	e8 6c ef ff ff       	call   804f2c4 <WriteToLog>
 8050358:	e9 0f 02 00 00       	jmp    805056c <do_ussn+0x451>
 805035d:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
 8050363:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050367:	c7 04 24 bd 91 05 08 	mov    DWORD PTR [esp],0x80591bd
 805036e:	e8 71 8c ff ff       	call   8048fe4 <printf@plt>
 8050373:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 805037a:	eb 3f                	jmp    80503bb <do_ussn+0x2a0>
 805037c:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 805037f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050382:	8b 54 90 1c          	mov    edx,DWORD PTR [eax+edx*4+0x1c]
 8050386:	8b 85 e0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x420]
 805038c:	39 c2                	cmp    edx,eax
 805038e:	75 27                	jne    80503b7 <do_ussn+0x29c>
 8050390:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 8050395:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050399:	c7 44 24 08 17 00 00 	mov    DWORD PTR [esp+0x8],0x17
 80503a0:	00 
 80503a1:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80503a8:	00 
 80503a9:	c7 04 24 64 8e 05 08 	mov    DWORD PTR [esp],0x8058e64
 80503b0:	e8 af 8c ff ff       	call   8049064 <fwrite@plt>
 80503b5:	eb 0a                	jmp    80503c1 <do_ussn+0x2a6>
 80503b7:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 80503bb:	83 7d e8 04          	cmp    DWORD PTR [ebp-0x18],0x4
 80503bf:	7e bb                	jle    805037c <do_ussn+0x261>
 80503c1:	83 7d e8 05          	cmp    DWORD PTR [ebp-0x18],0x5
 80503c5:	0f 85 c8 00 00 00    	jne    8050493 <do_ussn+0x378>
 80503cb:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 80503d0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80503d4:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 80503db:	00 
 80503dc:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80503e3:	00 
 80503e4:	c7 04 24 7c 8e 05 08 	mov    DWORD PTR [esp],0x8058e7c
 80503eb:	e8 74 8c ff ff       	call   8049064 <fwrite@plt>
 80503f0:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80503f3:	8b 50 30             	mov    edx,DWORD PTR [eax+0x30]
 80503f6:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80503f9:	83 e8 01             	sub    eax,0x1
 80503fc:	39 c2                	cmp    edx,eax
 80503fe:	75 0c                	jne    805040c <do_ussn+0x2f1>
 8050400:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050403:	c7 40 30 00 00 00 00 	mov    DWORD PTR [eax+0x30],0x0
 805040a:	eb 0f                	jmp    805041b <do_ussn+0x300>
 805040c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805040f:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8050412:	8d 50 01             	lea    edx,[eax+0x1]
 8050415:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050418:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 805041b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805041e:	8b 48 30             	mov    ecx,DWORD PTR [eax+0x30]
 8050421:	8b 95 e0 fb ff ff    	mov    edx,DWORD PTR [ebp-0x420]
 8050427:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805042a:	89 54 88 1c          	mov    DWORD PTR [eax+ecx*4+0x1c],edx
 805042e:	8d 85 d8 e7 ff ff    	lea    eax,[ebp-0x1828]
 8050434:	89 c2                	mov    edx,eax
 8050436:	b8 00 04 00 00       	mov    eax,0x400
 805043b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805043f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8050446:	00 
 8050447:	89 14 24             	mov    DWORD PTR [esp],edx
 805044a:	e8 45 8a ff ff       	call   8048e94 <memset@plt>
 805044f:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
 8050455:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050459:	8d 85 a0 fb ff ff    	lea    eax,[ebp-0x460]
 805045f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050463:	c7 44 24 04 cc 91 05 	mov    DWORD PTR [esp+0x4],0x80591cc
 805046a:	08 
 805046b:	8d 85 d8 e7 ff ff    	lea    eax,[ebp-0x1828]
 8050471:	89 04 24             	mov    DWORD PTR [esp],eax
 8050474:	e8 fb 88 ff ff       	call   8048d74 <sprintf@plt>
 8050479:	c7 04 24 20 92 05 08 	mov    DWORD PTR [esp],0x8059220
 8050480:	e8 76 5a 00 00       	call   8055efb <db_query>
 8050485:	8d 85 d8 e7 ff ff    	lea    eax,[ebp-0x1828]
 805048b:	89 04 24             	mov    DWORD PTR [esp],eax
 805048e:	e8 68 5a 00 00       	call   8055efb <db_query>
 8050493:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8050496:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
 8050499:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805049c:	8b 08                	mov    ecx,DWORD PTR [eax]
 805049e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80504a1:	8b 58 08             	mov    ebx,DWORD PTR [eax+0x8]
 80504a4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80504a7:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80504aa:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 80504b1:	00 
 80504b2:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 80504b6:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 80504ba:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 80504be:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80504c2:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80504c9:	00 
 80504ca:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
 80504d0:	89 04 24             	mov    DWORD PTR [esp],eax
 80504d3:	e8 4b a2 ff ff       	call   804a723 <check_return_msg>
 80504d8:	8b 85 e0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x420]
 80504de:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80504e2:	c7 44 24 04 31 92 05 	mov    DWORD PTR [esp+0x4],0x8059231
 80504e9:	08 
 80504ea:	8d 85 e4 fb ff ff    	lea    eax,[ebp-0x41c]
 80504f0:	89 04 24             	mov    DWORD PTR [esp],eax
 80504f3:	e8 7c 88 ff ff       	call   8048d74 <sprintf@plt>
 80504f8:	c7 04 24 4d 91 05 08 	mov    DWORD PTR [esp],0x805914d
 80504ff:	e8 f0 8b ff ff       	call   80490f4 <puts@plt>
 8050504:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8050507:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 805050a:	8d 85 e4 fb ff ff    	lea    eax,[ebp-0x41c]
 8050510:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8050515:	89 85 cc e7 ff ff    	mov    DWORD PTR [ebp-0x1834],eax
 805051b:	b8 00 00 00 00       	mov    eax,0x0
 8050520:	fc                   	cld
 8050521:	8b bd cc e7 ff ff    	mov    edi,DWORD PTR [ebp-0x1834]
 8050527:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8050529:	89 c8                	mov    eax,ecx
 805052b:	f7 d0                	not    eax
 805052d:	83 e8 01             	sub    eax,0x1
 8050530:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8050536:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 805053a:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 805053e:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8050545:	00 
 8050546:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805054a:	8d 85 e4 fb ff ff    	lea    eax,[ebp-0x41c]
 8050550:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050554:	89 14 24             	mov    DWORD PTR [esp],edx
 8050557:	e8 08 89 ff ff       	call   8048e64 <sendto@plt>
 805055c:	85 c0                	test   eax,eax
 805055e:	79 0c                	jns    805056c <do_ussn+0x451>
 8050560:	c7 04 24 9e 8d 05 08 	mov    DWORD PTR [esp],0x8058d9e
 8050567:	e8 58 ed ff ff       	call   804f2c4 <WriteToLog>
 805056c:	81 c4 4c 18 00 00    	add    esp,0x184c
 8050572:	5b                   	pop    ebx
 8050573:	5e                   	pop    esi
 8050574:	5f                   	pop    edi
 8050575:	5d                   	pop    ebp
 8050576:	c3                   	ret

08050577 <do_record>:
 8050577:	55                   	push   ebp
 8050578:	89 e5                	mov    ebp,esp
 805057a:	57                   	push   edi
 805057b:	56                   	push   esi
 805057c:	53                   	push   ebx
 805057d:	81 ec 6c 0a 00 00    	sub    esp,0xa6c
 8050583:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 8050588:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 805058b:	8d 95 e0 fb ff ff    	lea    edx,[ebp-0x420]
 8050591:	b8 00 04 00 00       	mov    eax,0x400
 8050596:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805059a:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80505a1:	00 
 80505a2:	89 14 24             	mov    DWORD PTR [esp],edx
 80505a5:	e8 ea 88 ff ff       	call   8048e94 <memset@plt>
 80505aa:	8d bd 9c fb ff ff    	lea    edi,[ebp-0x464]
 80505b0:	fc                   	cld
 80505b1:	ba 00 00 00 00       	mov    edx,0x0
 80505b6:	b8 10 00 00 00       	mov    eax,0x10
 80505bb:	89 c1                	mov    ecx,eax
 80505bd:	89 d0                	mov    eax,edx
 80505bf:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80505c1:	8d 95 5b fb ff ff    	lea    edx,[ebp-0x4a5]
 80505c7:	b8 41 00 00 00       	mov    eax,0x41
 80505cc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80505d0:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80505d7:	00 
 80505d8:	89 14 24             	mov    DWORD PTR [esp],edx
 80505db:	e8 b4 88 ff ff       	call   8048e94 <memset@plt>
 80505e0:	8d 95 1b fb ff ff    	lea    edx,[ebp-0x4e5]
 80505e6:	b8 40 00 00 00       	mov    eax,0x40
 80505eb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80505ef:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80505f6:	00 
 80505f7:	89 14 24             	mov    DWORD PTR [esp],edx
 80505fa:	e8 95 88 ff ff       	call   8048e94 <memset@plt>
 80505ff:	8d 95 10 f7 ff ff    	lea    edx,[ebp-0x8f0]
 8050605:	b8 00 04 00 00       	mov    eax,0x400
 805060a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805060e:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8050615:	00 
 8050616:	89 14 24             	mov    DWORD PTR [esp],edx
 8050619:	e8 76 88 ff ff       	call   8048e94 <memset@plt>
 805061e:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8050625:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 805062c:	00 
 805062d:	c7 44 24 04 3c 92 05 	mov    DWORD PTR [esp+0x4],0x805923c
 8050634:	08 
 8050635:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050638:	89 04 24             	mov    DWORD PTR [esp],eax
 805063b:	e8 14 8b ff ff       	call   8049154 <strncmp@plt>
 8050640:	85 c0                	test   eax,eax
 8050642:	75 54                	jne    8050698 <do_record+0x121>
 8050644:	8d 85 5b fb ff ff    	lea    eax,[ebp-0x4a5]
 805064a:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 805064e:	8d 85 14 fb ff ff    	lea    eax,[ebp-0x4ec]
 8050654:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8050658:	8d 85 1b fb ff ff    	lea    eax,[ebp-0x4e5]
 805065e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050662:	8d 85 9c fb ff ff    	lea    eax,[ebp-0x464]
 8050668:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 805066c:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 8050672:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050676:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 805067c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050680:	c7 44 24 04 44 92 05 	mov    DWORD PTR [esp+0x4],0x8059244
 8050687:	08 
 8050688:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805068b:	89 04 24             	mov    DWORD PTR [esp],eax
 805068e:	e8 91 8a ff ff       	call   8049124 <sscanf@plt>
 8050693:	e9 1e 03 00 00       	jmp    80509b6 <do_record+0x43f>
 8050698:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 805069f:	00 
 80506a0:	c7 44 24 04 77 92 05 	mov    DWORD PTR [esp+0x4],0x8059277
 80506a7:	08 
 80506a8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80506ab:	89 04 24             	mov    DWORD PTR [esp],eax
 80506ae:	e8 a1 8a ff ff       	call   8049154 <strncmp@plt>
 80506b3:	85 c0                	test   eax,eax
 80506b5:	75 4a                	jne    8050701 <do_record+0x18a>
 80506b7:	8d 85 10 fb ff ff    	lea    eax,[ebp-0x4f0]
 80506bd:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80506c1:	8d 85 1b fb ff ff    	lea    eax,[ebp-0x4e5]
 80506c7:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80506cb:	8d 85 9c fb ff ff    	lea    eax,[ebp-0x464]
 80506d1:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80506d5:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 80506db:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80506df:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 80506e5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80506e9:	c7 44 24 04 80 92 05 	mov    DWORD PTR [esp+0x4],0x8059280
 80506f0:	08 
 80506f1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80506f4:	89 04 24             	mov    DWORD PTR [esp],eax
 80506f7:	e8 28 8a ff ff       	call   8049124 <sscanf@plt>
 80506fc:	e9 b5 02 00 00       	jmp    80509b6 <do_record+0x43f>
 8050701:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 8050708:	00 
 8050709:	c7 44 24 04 ac 92 05 	mov    DWORD PTR [esp+0x4],0x80592ac
 8050710:	08 
 8050711:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050714:	89 04 24             	mov    DWORD PTR [esp],eax
 8050717:	e8 38 8a ff ff       	call   8049154 <strncmp@plt>
 805071c:	85 c0                	test   eax,eax
 805071e:	75 4a                	jne    805076a <do_record+0x1f3>
 8050720:	8d 85 10 fb ff ff    	lea    eax,[ebp-0x4f0]
 8050726:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 805072a:	8d 85 1b fb ff ff    	lea    eax,[ebp-0x4e5]
 8050730:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050734:	8d 85 9c fb ff ff    	lea    eax,[ebp-0x464]
 805073a:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 805073e:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 8050744:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050748:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 805074e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050752:	c7 44 24 04 b4 92 05 	mov    DWORD PTR [esp+0x4],0x80592b4
 8050759:	08 
 805075a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805075d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050760:	e8 bf 89 ff ff       	call   8049124 <sscanf@plt>
 8050765:	e9 4c 02 00 00       	jmp    80509b6 <do_record+0x43f>
 805076a:	c7 44 24 08 08 00 00 	mov    DWORD PTR [esp+0x8],0x8
 8050771:	00 
 8050772:	c7 44 24 04 ec 92 05 	mov    DWORD PTR [esp+0x4],0x80592ec
 8050779:	08 
 805077a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805077d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050780:	e8 cf 89 ff ff       	call   8049154 <strncmp@plt>
 8050785:	85 c0                	test   eax,eax
 8050787:	75 4a                	jne    80507d3 <do_record+0x25c>
 8050789:	8d 85 d0 f5 ff ff    	lea    eax,[ebp-0xa30]
 805078f:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8050793:	8d 85 1b fb ff ff    	lea    eax,[ebp-0x4e5]
 8050799:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805079d:	8d 85 9c fb ff ff    	lea    eax,[ebp-0x464]
 80507a3:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80507a7:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 80507ad:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80507b1:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 80507b7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80507bb:	c7 44 24 04 f8 92 05 	mov    DWORD PTR [esp+0x4],0x80592f8
 80507c2:	08 
 80507c3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80507c6:	89 04 24             	mov    DWORD PTR [esp],eax
 80507c9:	e8 56 89 ff ff       	call   8049124 <sscanf@plt>
 80507ce:	e9 e3 01 00 00       	jmp    80509b6 <do_record+0x43f>
 80507d3:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 80507da:	00 
 80507db:	c7 44 24 04 29 93 05 	mov    DWORD PTR [esp+0x4],0x8059329
 80507e2:	08 
 80507e3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80507e6:	89 04 24             	mov    DWORD PTR [esp],eax
 80507e9:	e8 66 89 ff ff       	call   8049154 <strncmp@plt>
 80507ee:	85 c0                	test   eax,eax
 80507f0:	75 4a                	jne    805083c <do_record+0x2c5>
 80507f2:	8d 85 d0 f5 ff ff    	lea    eax,[ebp-0xa30]
 80507f8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80507fc:	8d 85 1b fb ff ff    	lea    eax,[ebp-0x4e5]
 8050802:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8050806:	8d 85 9c fb ff ff    	lea    eax,[ebp-0x464]
 805080c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8050810:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 8050816:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805081a:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 8050820:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050824:	c7 44 24 04 f8 92 05 	mov    DWORD PTR [esp+0x4],0x80592f8
 805082b:	08 
 805082c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805082f:	89 04 24             	mov    DWORD PTR [esp],eax
 8050832:	e8 ed 88 ff ff       	call   8049124 <sscanf@plt>
 8050837:	e9 7a 01 00 00       	jmp    80509b6 <do_record+0x43f>
 805083c:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8050843:	00 
 8050844:	c7 44 24 04 2f 93 05 	mov    DWORD PTR [esp+0x4],0x805932f
 805084b:	08 
 805084c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805084f:	89 04 24             	mov    DWORD PTR [esp],eax
 8050852:	e8 fd 88 ff ff       	call   8049154 <strncmp@plt>
 8050857:	85 c0                	test   eax,eax
 8050859:	75 4a                	jne    80508a5 <do_record+0x32e>
 805085b:	8d 85 d0 f5 ff ff    	lea    eax,[ebp-0xa30]
 8050861:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8050865:	8d 85 1b fb ff ff    	lea    eax,[ebp-0x4e5]
 805086b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805086f:	8d 85 9c fb ff ff    	lea    eax,[ebp-0x464]
 8050875:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8050879:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 805087f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050883:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 8050889:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805088d:	c7 44 24 04 f8 92 05 	mov    DWORD PTR [esp+0x4],0x80592f8
 8050894:	08 
 8050895:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050898:	89 04 24             	mov    DWORD PTR [esp],eax
 805089b:	e8 84 88 ff ff       	call   8049124 <sscanf@plt>
 80508a0:	e9 11 01 00 00       	jmp    80509b6 <do_record+0x43f>
 80508a5:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
 80508ab:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80508af:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 80508b5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80508b9:	c7 44 24 04 34 93 05 	mov    DWORD PTR [esp+0x4],0x8059334
 80508c0:	08 
 80508c1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80508c4:	89 04 24             	mov    DWORD PTR [esp],eax
 80508c7:	e8 58 88 ff ff       	call   8049124 <sscanf@plt>
 80508cc:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
 80508d2:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80508d6:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 80508dc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80508e0:	c7 44 24 04 3e 93 05 	mov    DWORD PTR [esp+0x4],0x805933e
 80508e7:	08 
 80508e8:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 80508ee:	89 04 24             	mov    DWORD PTR [esp],eax
 80508f1:	e8 7e 84 ff ff       	call   8048d74 <sprintf@plt>
 80508f6:	c7 04 24 4d 91 05 08 	mov    DWORD PTR [esp],0x805914d
 80508fd:	e8 f2 87 ff ff       	call   80490f4 <puts@plt>
 8050902:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8050905:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8050908:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 805090e:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8050913:	89 85 c0 f5 ff ff    	mov    DWORD PTR [ebp-0xa40],eax
 8050919:	b8 00 00 00 00       	mov    eax,0x0
 805091e:	fc                   	cld
 805091f:	8b bd c0 f5 ff ff    	mov    edi,DWORD PTR [ebp-0xa40]
 8050925:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8050927:	89 c8                	mov    eax,ecx
 8050929:	f7 d0                	not    eax
 805092b:	83 e8 01             	sub    eax,0x1
 805092e:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8050934:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8050938:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 805093c:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8050943:	00 
 8050944:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050948:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 805094e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050952:	89 14 24             	mov    DWORD PTR [esp],edx
 8050955:	e8 0a 85 ff ff       	call   8048e64 <sendto@plt>
 805095a:	85 c0                	test   eax,eax
 805095c:	0f 89 39 06 00 00    	jns    8050f9b <do_record+0xa24>
 8050962:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 8050969:	e8 56 e9 ff ff       	call   804f2c4 <WriteToLog>
 805096e:	e9 28 06 00 00       	jmp    8050f9b <do_record+0xa24>
 8050973:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050976:	8b 10                	mov    edx,DWORD PTR [eax]
 8050978:	8d 85 9c fb ff ff    	lea    eax,[ebp-0x464]
 805097e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050982:	89 14 24             	mov    DWORD PTR [esp],edx
 8050985:	e8 1a 88 ff ff       	call   80491a4 <strcmp@plt>
 805098a:	85 c0                	test   eax,eax
 805098c:	75 1c                	jne    80509aa <do_record+0x433>
 805098e:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050991:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 8050994:	8d 85 1b fb ff ff    	lea    eax,[ebp-0x4e5]
 805099a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805099e:	89 14 24             	mov    DWORD PTR [esp],edx
 80509a1:	e8 fe 87 ff ff       	call   80491a4 <strcmp@plt>
 80509a6:	85 c0                	test   eax,eax
 80509a8:	74 12                	je     80509bc <do_record+0x445>
 80509aa:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80509ad:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 80509b3:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80509b6:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 80509ba:	75 b7                	jne    8050973 <do_record+0x3fc>
 80509bc:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 80509c0:	0f 85 b1 00 00 00    	jne    8050a77 <do_record+0x500>
 80509c6:	c7 04 24 09 8e 05 08 	mov    DWORD PTR [esp],0x8058e09
 80509cd:	e8 22 87 ff ff       	call   80490f4 <puts@plt>
 80509d2:	8b 95 dc fb ff ff    	mov    edx,DWORD PTR [ebp-0x424]
 80509d8:	8d 85 9c fb ff ff    	lea    eax,[ebp-0x464]
 80509de:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80509e2:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 80509e6:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 80509ec:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80509f0:	c7 44 24 04 48 93 05 	mov    DWORD PTR [esp+0x4],0x8059348
 80509f7:	08 
 80509f8:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 80509fe:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a01:	e8 6e 83 ff ff       	call   8048d74 <sprintf@plt>
 8050a06:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8050a09:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8050a0c:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 8050a12:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8050a17:	89 85 bc f5 ff ff    	mov    DWORD PTR [ebp-0xa44],eax
 8050a1d:	b8 00 00 00 00       	mov    eax,0x0
 8050a22:	fc                   	cld
 8050a23:	8b bd bc f5 ff ff    	mov    edi,DWORD PTR [ebp-0xa44]
 8050a29:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8050a2b:	89 c8                	mov    eax,ecx
 8050a2d:	f7 d0                	not    eax
 8050a2f:	83 e8 01             	sub    eax,0x1
 8050a32:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8050a38:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8050a3c:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 8050a40:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8050a47:	00 
 8050a48:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050a4c:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 8050a52:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050a56:	89 14 24             	mov    DWORD PTR [esp],edx
 8050a59:	e8 06 84 ff ff       	call   8048e64 <sendto@plt>
 8050a5e:	85 c0                	test   eax,eax
 8050a60:	0f 89 35 05 00 00    	jns    8050f9b <do_record+0xa24>
 8050a66:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 8050a6d:	e8 52 e8 ff ff       	call   804f2c4 <WriteToLog>
 8050a72:	e9 24 05 00 00       	jmp    8050f9b <do_record+0xa24>
 8050a77:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050a7a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050a7d:	89 04 24             	mov    DWORD PTR [esp],eax
 8050a80:	e8 32 e9 ff ff       	call   804f3b7 <check_disable_status>
 8050a85:	85 c0                	test   eax,eax
 8050a87:	0f 84 9b 00 00 00    	je     8050b28 <do_record+0x5b1>
 8050a8d:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
 8050a93:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050a97:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 8050a9d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050aa1:	c7 44 24 04 7b 93 05 	mov    DWORD PTR [esp+0x4],0x805937b
 8050aa8:	08 
 8050aa9:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 8050aaf:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ab2:	e8 bd 82 ff ff       	call   8048d74 <sprintf@plt>
 8050ab7:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8050aba:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8050abd:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 8050ac3:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8050ac8:	89 85 b8 f5 ff ff    	mov    DWORD PTR [ebp-0xa48],eax
 8050ace:	b8 00 00 00 00       	mov    eax,0x0
 8050ad3:	fc                   	cld
 8050ad4:	8b bd b8 f5 ff ff    	mov    edi,DWORD PTR [ebp-0xa48]
 8050ada:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8050adc:	89 c8                	mov    eax,ecx
 8050ade:	f7 d0                	not    eax
 8050ae0:	83 e8 01             	sub    eax,0x1
 8050ae3:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8050ae9:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8050aed:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 8050af1:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8050af8:	00 
 8050af9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050afd:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 8050b03:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050b07:	89 14 24             	mov    DWORD PTR [esp],edx
 8050b0a:	e8 55 83 ff ff       	call   8048e64 <sendto@plt>
 8050b0f:	85 c0                	test   eax,eax
 8050b11:	0f 89 84 04 00 00    	jns    8050f9b <do_record+0xa24>
 8050b17:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 8050b1e:	e8 a1 e7 ff ff       	call   804f2c4 <WriteToLog>
 8050b23:	e9 73 04 00 00       	jmp    8050f9b <do_record+0xa24>
 8050b28:	8b 85 10 fb ff ff    	mov    eax,DWORD PTR [ebp-0x4f0]
 8050b2e:	8b 95 14 fb ff ff    	mov    edx,DWORD PTR [ebp-0x4ec]
 8050b34:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050b38:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8050b3c:	8d 85 5b fb ff ff    	lea    eax,[ebp-0x4a5]
 8050b42:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050b46:	c7 04 24 89 93 05 08 	mov    DWORD PTR [esp],0x8059389
 8050b4d:	e8 92 84 ff ff       	call   8048fe4 <printf@plt>
 8050b52:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 8050b59:	eb 3f                	jmp    8050b9a <do_record+0x623>
 8050b5b:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8050b5e:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050b61:	8b 54 90 1c          	mov    edx,DWORD PTR [eax+edx*4+0x1c]
 8050b65:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
 8050b6b:	39 c2                	cmp    edx,eax
 8050b6d:	75 27                	jne    8050b96 <do_record+0x61f>
 8050b6f:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 8050b74:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050b78:	c7 44 24 08 17 00 00 	mov    DWORD PTR [esp+0x8],0x17
 8050b7f:	00 
 8050b80:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8050b87:	00 
 8050b88:	c7 04 24 64 8e 05 08 	mov    DWORD PTR [esp],0x8058e64
 8050b8f:	e8 d0 84 ff ff       	call   8049064 <fwrite@plt>
 8050b94:	eb 0a                	jmp    8050ba0 <do_record+0x629>
 8050b96:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 8050b9a:	83 7d e4 04          	cmp    DWORD PTR [ebp-0x1c],0x4
 8050b9e:	7e bb                	jle    8050b5b <do_record+0x5e4>
 8050ba0:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 8050ba5:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050ba9:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 8050bb0:	00 
 8050bb1:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8050bb8:	00 
 8050bb9:	c7 04 24 7c 8e 05 08 	mov    DWORD PTR [esp],0x8058e7c
 8050bc0:	e8 9f 84 ff ff       	call   8049064 <fwrite@plt>
 8050bc5:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050bc8:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8050bcb:	83 f8 03             	cmp    eax,0x3
 8050bce:	7e 0c                	jle    8050bdc <do_record+0x665>
 8050bd0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050bd3:	c7 40 30 00 00 00 00 	mov    DWORD PTR [eax+0x30],0x0
 8050bda:	eb 0f                	jmp    8050beb <do_record+0x674>
 8050bdc:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050bdf:	8b 40 30             	mov    eax,DWORD PTR [eax+0x30]
 8050be2:	8d 50 01             	lea    edx,[eax+0x1]
 8050be5:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050be8:	89 50 30             	mov    DWORD PTR [eax+0x30],edx
 8050beb:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050bee:	8b 48 30             	mov    ecx,DWORD PTR [eax+0x30]
 8050bf1:	8b 95 dc fb ff ff    	mov    edx,DWORD PTR [ebp-0x424]
 8050bf7:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050bfa:	89 54 88 1c          	mov    DWORD PTR [eax+ecx*4+0x1c],edx
 8050bfe:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050c04:	89 c2                	mov    edx,eax
 8050c06:	b8 00 04 00 00       	mov    eax,0x400
 8050c0b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050c0f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8050c16:	00 
 8050c17:	89 14 24             	mov    DWORD PTR [esp],edx
 8050c1a:	e8 75 82 ff ff       	call   8048e94 <memset@plt>
 8050c1f:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 8050c24:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050c28:	c7 44 24 08 07 00 00 	mov    DWORD PTR [esp+0x8],0x7
 8050c2f:	00 
 8050c30:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8050c37:	00 
 8050c38:	c7 04 24 a5 93 05 08 	mov    DWORD PTR [esp],0x80593a5
 8050c3f:	e8 20 84 ff ff       	call   8049064 <fwrite@plt>
 8050c44:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 8050c4b:	00 
 8050c4c:	c7 44 24 04 3c 92 05 	mov    DWORD PTR [esp+0x4],0x805923c
 8050c53:	08 
 8050c54:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c57:	89 04 24             	mov    DWORD PTR [esp],eax
 8050c5a:	e8 f5 84 ff ff       	call   8049154 <strncmp@plt>
 8050c5f:	85 c0                	test   eax,eax
 8050c61:	0f 85 b9 00 00 00    	jne    8050d20 <do_record+0x7a9>
 8050c67:	8b 95 14 fb ff ff    	mov    edx,DWORD PTR [ebp-0x4ec]
 8050c6d:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050c70:	8b 48 04             	mov    ecx,DWORD PTR [eax+0x4]
 8050c73:	8d 85 5b fb ff ff    	lea    eax,[ebp-0x4a5]
 8050c79:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8050c7d:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8050c81:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8050c85:	c7 44 24 04 b0 93 05 	mov    DWORD PTR [esp+0x4],0x80593b0
 8050c8c:	08 
 8050c8d:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050c93:	89 04 24             	mov    DWORD PTR [esp],eax
 8050c96:	e8 d9 80 ff ff       	call   8048d74 <sprintf@plt>
 8050c9b:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050ca1:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ca4:	e8 52 52 00 00       	call   8055efb <db_query>
 8050ca9:	c7 04 24 1a 94 05 08 	mov    DWORD PTR [esp],0x805941a
 8050cb0:	e8 f9 53 00 00       	call   80560ae <db_query_store_result>
 8050cb5:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8050cb8:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050cbb:	89 04 24             	mov    DWORD PTR [esp],eax
 8050cbe:	e8 ea 51 00 00       	call   8055ead <db_fetch_row>
 8050cc3:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8050cc6:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8050cca:	74 10                	je     8050cdc <do_record+0x765>
 8050ccc:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8050ccf:	8b 00                	mov    eax,DWORD PTR [eax]
 8050cd1:	89 04 24             	mov    DWORD PTR [esp],eax
 8050cd4:	e8 4b 83 ff ff       	call   8049024 <atoi@plt>
 8050cd9:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050cdc:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 8050ce0:	74 0b                	je     8050ced <do_record+0x776>
 8050ce2:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8050ce5:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ce8:	e8 e8 51 00 00       	call   8055ed5 <db_free_result>
 8050ced:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8050cf4:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050cf7:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050cfa:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050cfe:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050d01:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050d05:	c7 44 24 04 34 94 05 	mov    DWORD PTR [esp+0x4],0x8059434
 8050d0c:	08 
 8050d0d:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050d13:	89 04 24             	mov    DWORD PTR [esp],eax
 8050d16:	e8 59 80 ff ff       	call   8048d74 <sprintf@plt>
 8050d1b:	e9 c4 01 00 00       	jmp    8050ee4 <do_record+0x96d>
 8050d20:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 8050d27:	00 
 8050d28:	c7 44 24 04 77 92 05 	mov    DWORD PTR [esp+0x4],0x8059277
 8050d2f:	08 
 8050d30:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d33:	89 04 24             	mov    DWORD PTR [esp],eax
 8050d36:	e8 19 84 ff ff       	call   8049154 <strncmp@plt>
 8050d3b:	85 c0                	test   eax,eax
 8050d3d:	75 39                	jne    8050d78 <do_record+0x801>
 8050d3f:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050d42:	8b 48 04             	mov    ecx,DWORD PTR [eax+0x4]
 8050d45:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050d48:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050d4b:	8b 95 10 fb ff ff    	mov    edx,DWORD PTR [ebp-0x4f0]
 8050d51:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 8050d55:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050d59:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8050d5d:	c7 44 24 04 6c 94 05 	mov    DWORD PTR [esp+0x4],0x805946c
 8050d64:	08 
 8050d65:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050d6b:	89 04 24             	mov    DWORD PTR [esp],eax
 8050d6e:	e8 01 80 ff ff       	call   8048d74 <sprintf@plt>
 8050d73:	e9 6c 01 00 00       	jmp    8050ee4 <do_record+0x96d>
 8050d78:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 8050d7f:	00 
 8050d80:	c7 44 24 04 ac 92 05 	mov    DWORD PTR [esp+0x4],0x80592ac
 8050d87:	08 
 8050d88:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d8b:	89 04 24             	mov    DWORD PTR [esp],eax
 8050d8e:	e8 c1 83 ff ff       	call   8049154 <strncmp@plt>
 8050d93:	85 c0                	test   eax,eax
 8050d95:	75 6b                	jne    8050e02 <do_record+0x88b>
 8050d97:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050d9a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050d9d:	8b 95 10 fb ff ff    	mov    edx,DWORD PTR [ebp-0x4f0]
 8050da3:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050da7:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8050dab:	c7 44 24 04 f4 94 05 	mov    DWORD PTR [esp+0x4],0x80594f4
 8050db2:	08 
 8050db3:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050db9:	89 04 24             	mov    DWORD PTR [esp],eax
 8050dbc:	e8 b3 7f ff ff       	call   8048d74 <sprintf@plt>
 8050dc1:	8b 95 10 fb ff ff    	mov    edx,DWORD PTR [ebp-0x4f0]
 8050dc7:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050dca:	89 50 44             	mov    DWORD PTR [eax+0x44],edx
 8050dcd:	8b 85 10 fb ff ff    	mov    eax,DWORD PTR [ebp-0x4f0]
 8050dd3:	85 c0                	test   eax,eax
 8050dd5:	7e 1a                	jle    8050df1 <do_record+0x87a>
 8050dd7:	8b 85 10 fb ff ff    	mov    eax,DWORD PTR [ebp-0x4f0]
 8050ddd:	83 f8 ff             	cmp    eax,0xffffffff
 8050de0:	75 0f                	jne    8050df1 <do_record+0x87a>
 8050de2:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050de5:	c7 40 40 00 00 00 00 	mov    DWORD PTR [eax+0x40],0x0
 8050dec:	e9 f3 00 00 00       	jmp    8050ee4 <do_record+0x96d>
 8050df1:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 8050df8:	e8 e4 57 00 00       	call   80565e1 <report_check>
 8050dfd:	e9 e2 00 00 00       	jmp    8050ee4 <do_record+0x96d>
 8050e02:	c7 44 24 08 08 00 00 	mov    DWORD PTR [esp+0x8],0x8
 8050e09:	00 
 8050e0a:	c7 44 24 04 ec 92 05 	mov    DWORD PTR [esp+0x4],0x80592ec
 8050e11:	08 
 8050e12:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e15:	89 04 24             	mov    DWORD PTR [esp],eax
 8050e18:	e8 37 83 ff ff       	call   8049154 <strncmp@plt>
 8050e1d:	85 c0                	test   eax,eax
 8050e1f:	75 2f                	jne    8050e50 <do_record+0x8d9>
 8050e21:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050e24:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050e27:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050e2b:	8d 85 d0 f5 ff ff    	lea    eax,[ebp-0xa30]
 8050e31:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050e35:	c7 44 24 04 24 95 05 	mov    DWORD PTR [esp+0x4],0x8059524
 8050e3c:	08 
 8050e3d:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050e43:	89 04 24             	mov    DWORD PTR [esp],eax
 8050e46:	e8 29 7f ff ff       	call   8048d74 <sprintf@plt>
 8050e4b:	e9 94 00 00 00       	jmp    8050ee4 <do_record+0x96d>
 8050e50:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 8050e57:	00 
 8050e58:	c7 44 24 04 29 93 05 	mov    DWORD PTR [esp+0x4],0x8059329
 8050e5f:	08 
 8050e60:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050e63:	89 04 24             	mov    DWORD PTR [esp],eax
 8050e66:	e8 e9 82 ff ff       	call   8049154 <strncmp@plt>
 8050e6b:	85 c0                	test   eax,eax
 8050e6d:	75 2c                	jne    8050e9b <do_record+0x924>
 8050e6f:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050e72:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050e75:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050e79:	8d 85 d0 f5 ff ff    	lea    eax,[ebp-0xa30]
 8050e7f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050e83:	c7 44 24 04 50 95 05 	mov    DWORD PTR [esp+0x4],0x8059550
 8050e8a:	08 
 8050e8b:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050e91:	89 04 24             	mov    DWORD PTR [esp],eax
 8050e94:	e8 db 7e ff ff       	call   8048d74 <sprintf@plt>
 8050e99:	eb 49                	jmp    8050ee4 <do_record+0x96d>
 8050e9b:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8050ea2:	00 
 8050ea3:	c7 44 24 04 2f 93 05 	mov    DWORD PTR [esp+0x4],0x805932f
 8050eaa:	08 
 8050eab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050eae:	89 04 24             	mov    DWORD PTR [esp],eax
 8050eb1:	e8 9e 82 ff ff       	call   8049154 <strncmp@plt>
 8050eb6:	85 c0                	test   eax,eax
 8050eb8:	75 2a                	jne    8050ee4 <do_record+0x96d>
 8050eba:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8050ebd:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050ec0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050ec4:	8d 85 d0 f5 ff ff    	lea    eax,[ebp-0xa30]
 8050eca:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050ece:	c7 44 24 04 7c 95 05 	mov    DWORD PTR [esp+0x4],0x805957c
 8050ed5:	08 
 8050ed6:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050edc:	89 04 24             	mov    DWORD PTR [esp],eax
 8050edf:	e8 90 7e ff ff       	call   8048d74 <sprintf@plt>
 8050ee4:	0f b6 85 10 f7 ff ff 	movzx  eax,BYTE PTR [ebp-0x8f0]
 8050eeb:	84 c0                	test   al,al
 8050eed:	74 0e                	je     8050efd <do_record+0x986>
 8050eef:	8d 85 10 f7 ff ff    	lea    eax,[ebp-0x8f0]
 8050ef5:	89 04 24             	mov    DWORD PTR [esp],eax
 8050ef8:	e8 fe 4f 00 00       	call   8055efb <db_query>
 8050efd:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
 8050f03:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8050f07:	8d 85 d0 f6 ff ff    	lea    eax,[ebp-0x930]
 8050f0d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050f11:	c7 44 24 04 3e 93 05 	mov    DWORD PTR [esp+0x4],0x805933e
 8050f18:	08 
 8050f19:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 8050f1f:	89 04 24             	mov    DWORD PTR [esp],eax
 8050f22:	e8 4d 7e ff ff       	call   8048d74 <sprintf@plt>
 8050f27:	c7 04 24 4d 91 05 08 	mov    DWORD PTR [esp],0x805914d
 8050f2e:	e8 c1 81 ff ff       	call   80490f4 <puts@plt>
 8050f33:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8050f36:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8050f39:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 8050f3f:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8050f44:	89 85 b4 f5 ff ff    	mov    DWORD PTR [ebp-0xa4c],eax
 8050f4a:	b8 00 00 00 00       	mov    eax,0x0
 8050f4f:	fc                   	cld
 8050f50:	8b bd b4 f5 ff ff    	mov    edi,DWORD PTR [ebp-0xa4c]
 8050f56:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8050f58:	89 c8                	mov    eax,ecx
 8050f5a:	f7 d0                	not    eax
 8050f5c:	83 e8 01             	sub    eax,0x1
 8050f5f:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8050f65:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8050f69:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 8050f6d:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8050f74:	00 
 8050f75:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8050f79:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
 8050f7f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8050f83:	89 14 24             	mov    DWORD PTR [esp],edx
 8050f86:	e8 d9 7e ff ff       	call   8048e64 <sendto@plt>
 8050f8b:	85 c0                	test   eax,eax
 8050f8d:	79 0c                	jns    8050f9b <do_record+0xa24>
 8050f8f:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 8050f96:	e8 29 e3 ff ff       	call   804f2c4 <WriteToLog>
 8050f9b:	81 c4 6c 0a 00 00    	add    esp,0xa6c
 8050fa1:	5b                   	pop    ebx
 8050fa2:	5e                   	pop    esi
 8050fa3:	5f                   	pop    edi
 8050fa4:	5d                   	pop    ebp
 8050fa5:	c3                   	ret

08050fa6 <keepalive_sendto>:
 8050fa6:	55                   	push   ebp
 8050fa7:	89 e5                	mov    ebp,esp
 8050fa9:	57                   	push   edi
 8050faa:	56                   	push   esi
 8050fab:	53                   	push   ebx
 8050fac:	81 ec ac 11 00 00    	sub    esp,0x11ac
 8050fb2:	c7 45 d4 00 00 00 00 	mov    DWORD PTR [ebp-0x2c],0x0
 8050fb9:	c7 45 d0 fe ff ff ff 	mov    DWORD PTR [ebp-0x30],0xfffffffe
 8050fc0:	c7 45 cc ff ff ff ff 	mov    DWORD PTR [ebp-0x34],0xffffffff
 8050fc7:	8d 7d 8c             	lea    edi,[ebp-0x74]
 8050fca:	fc                   	cld
 8050fcb:	ba 00 00 00 00       	mov    edx,0x0
 8050fd0:	b8 10 00 00 00       	mov    eax,0x10
 8050fd5:	89 c1                	mov    ecx,eax
 8050fd7:	89 d0                	mov    eax,edx
 8050fd9:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8050fdb:	8d bd 4c ff ff ff    	lea    edi,[ebp-0xb4]
 8050fe1:	fc                   	cld
 8050fe2:	ba 00 00 00 00       	mov    edx,0x0
 8050fe7:	b8 10 00 00 00       	mov    eax,0x10
 8050fec:	89 c1                	mov    ecx,eax
 8050fee:	89 d0                	mov    eax,edx
 8050ff0:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8050ff2:	8d bd 2c ff ff ff    	lea    edi,[ebp-0xd4]
 8050ff8:	fc                   	cld
 8050ff9:	ba 00 00 00 00       	mov    edx,0x0
 8050ffe:	b8 08 00 00 00       	mov    eax,0x8
 8051003:	89 c1                	mov    ecx,eax
 8051005:	89 d0                	mov    eax,edx
 8051007:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8051009:	8d bd ec fe ff ff    	lea    edi,[ebp-0x114]
 805100f:	fc                   	cld
 8051010:	ba 00 00 00 00       	mov    edx,0x0
 8051015:	b8 10 00 00 00       	mov    eax,0x10
 805101a:	89 c1                	mov    ecx,eax
 805101c:	89 d0                	mov    eax,edx
 805101e:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8051020:	8d bd ac fe ff ff    	lea    edi,[ebp-0x154]
 8051026:	fc                   	cld
 8051027:	ba 00 00 00 00       	mov    edx,0x0
 805102c:	b8 10 00 00 00       	mov    eax,0x10
 8051031:	89 c1                	mov    ecx,eax
 8051033:	89 d0                	mov    eax,edx
 8051035:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8051037:	8d bd 6c fe ff ff    	lea    edi,[ebp-0x194]
 805103d:	fc                   	cld
 805103e:	ba 00 00 00 00       	mov    edx,0x0
 8051043:	b8 10 00 00 00       	mov    eax,0x10
 8051048:	89 c1                	mov    ecx,eax
 805104a:	89 d0                	mov    eax,edx
 805104c:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 805104e:	8d 95 ec fd ff ff    	lea    edx,[ebp-0x214]
 8051054:	b8 80 00 00 00       	mov    eax,0x80
 8051059:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805105d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051064:	00 
 8051065:	89 14 24             	mov    DWORD PTR [esp],edx
 8051068:	e8 27 7e ff ff       	call   8048e94 <memset@plt>
 805106d:	8d 95 6c fd ff ff    	lea    edx,[ebp-0x294]
 8051073:	b8 80 00 00 00       	mov    eax,0x80
 8051078:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805107c:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051083:	00 
 8051084:	89 14 24             	mov    DWORD PTR [esp],edx
 8051087:	e8 08 7e ff ff       	call   8048e94 <memset@plt>
 805108c:	8d 95 ec fc ff ff    	lea    edx,[ebp-0x314]
 8051092:	b8 80 00 00 00       	mov    eax,0x80
 8051097:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805109b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80510a2:	00 
 80510a3:	89 14 24             	mov    DWORD PTR [esp],edx
 80510a6:	e8 e9 7d ff ff       	call   8048e94 <memset@plt>
 80510ab:	8d 95 6c fc ff ff    	lea    edx,[ebp-0x394]
 80510b1:	b8 80 00 00 00       	mov    eax,0x80
 80510b6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80510ba:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80510c1:	00 
 80510c2:	89 14 24             	mov    DWORD PTR [esp],edx
 80510c5:	e8 ca 7d ff ff       	call   8048e94 <memset@plt>
 80510ca:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80510cd:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80510d0:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 80510d5:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 80510d8:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80510df:	e8 b0 7f ff ff       	call   8049094 <time@plt>
 80510e4:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 80510e7:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 80510ee:	00 
 80510ef:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80510f2:	89 04 24             	mov    DWORD PTR [esp],eax
 80510f5:	e8 0a 7d ff ff       	call   8048e04 <strchr@plt>
 80510fa:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80510fd:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051101:	0f 84 d5 03 00 00    	je     80514dc <keepalive_sendto+0x536>
 8051107:	8d 45 d8             	lea    eax,[ebp-0x28]
 805110a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805110e:	c7 44 24 04 a4 95 05 	mov    DWORD PTR [esp+0x4],0x80595a4
 8051115:	08 
 8051116:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051119:	89 04 24             	mov    DWORD PTR [esp],eax
 805111c:	e8 03 80 ff ff       	call   8049124 <sscanf@plt>
 8051121:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8051125:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8051128:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 805112b:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 8051132:	00 
 8051133:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051136:	89 04 24             	mov    DWORD PTR [esp],eax
 8051139:	e8 c6 7c ff ff       	call   8048e04 <strchr@plt>
 805113e:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8051141:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051145:	0f 84 91 03 00 00    	je     80514dc <keepalive_sendto+0x536>
 805114b:	8d 45 8c             	lea    eax,[ebp-0x74]
 805114e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051152:	c7 44 24 04 ac 95 05 	mov    DWORD PTR [esp+0x4],0x80595ac
 8051159:	08 
 805115a:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805115d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051160:	e8 bf 7f ff ff       	call   8049124 <sscanf@plt>
 8051165:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8051169:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805116c:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 805116f:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 8051176:	00 
 8051177:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805117a:	89 04 24             	mov    DWORD PTR [esp],eax
 805117d:	e8 82 7c ff ff       	call   8048e04 <strchr@plt>
 8051182:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8051185:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051189:	0f 84 4d 03 00 00    	je     80514dc <keepalive_sendto+0x536>
 805118f:	8d 85 4c ff ff ff    	lea    eax,[ebp-0xb4]
 8051195:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051199:	c7 44 24 04 b6 95 05 	mov    DWORD PTR [esp+0x4],0x80595b6
 80511a0:	08 
 80511a1:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80511a4:	89 04 24             	mov    DWORD PTR [esp],eax
 80511a7:	e8 78 7f ff ff       	call   8049124 <sscanf@plt>
 80511ac:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 80511b0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80511b3:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80511b6:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 80511bd:	00 
 80511be:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80511c1:	89 04 24             	mov    DWORD PTR [esp],eax
 80511c4:	e8 3b 7c ff ff       	call   8048e04 <strchr@plt>
 80511c9:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80511cc:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 80511d0:	0f 84 06 03 00 00    	je     80514dc <keepalive_sendto+0x536>
 80511d6:	8d 85 2c ff ff ff    	lea    eax,[ebp-0xd4]
 80511dc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80511e0:	c7 44 24 04 c2 95 05 	mov    DWORD PTR [esp+0x4],0x80595c2
 80511e7:	08 
 80511e8:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80511eb:	89 04 24             	mov    DWORD PTR [esp],eax
 80511ee:	e8 31 7f ff ff       	call   8049124 <sscanf@plt>
 80511f3:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 80511f7:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80511fa:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80511fd:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 8051204:	00 
 8051205:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051208:	89 04 24             	mov    DWORD PTR [esp],eax
 805120b:	e8 f4 7b ff ff       	call   8048e04 <strchr@plt>
 8051210:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8051213:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051217:	0f 84 bf 02 00 00    	je     80514dc <keepalive_sendto+0x536>
 805121d:	8d 45 d4             	lea    eax,[ebp-0x2c]
 8051220:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051224:	c7 44 24 04 cd 95 05 	mov    DWORD PTR [esp+0x4],0x80595cd
 805122b:	08 
 805122c:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805122f:	89 04 24             	mov    DWORD PTR [esp],eax
 8051232:	e8 ed 7e ff ff       	call   8049124 <sscanf@plt>
 8051237:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 805123b:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805123e:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8051241:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 8051248:	00 
 8051249:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805124c:	89 04 24             	mov    DWORD PTR [esp],eax
 805124f:	e8 b0 7b ff ff       	call   8048e04 <strchr@plt>
 8051254:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8051257:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 805125b:	0f 84 7b 02 00 00    	je     80514dc <keepalive_sendto+0x536>
 8051261:	8d 85 ec fe ff ff    	lea    eax,[ebp-0x114]
 8051267:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805126b:	c7 44 24 04 d8 95 05 	mov    DWORD PTR [esp+0x4],0x80595d8
 8051272:	08 
 8051273:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051276:	89 04 24             	mov    DWORD PTR [esp],eax
 8051279:	e8 a6 7e ff ff       	call   8049124 <sscanf@plt>
 805127e:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8051282:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8051285:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8051288:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 805128f:	00 
 8051290:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051293:	89 04 24             	mov    DWORD PTR [esp],eax
 8051296:	e8 69 7b ff ff       	call   8048e04 <strchr@plt>
 805129b:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 805129e:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 80512a2:	0f 84 34 02 00 00    	je     80514dc <keepalive_sendto+0x536>
 80512a8:	8d 85 ac fe ff ff    	lea    eax,[ebp-0x154]
 80512ae:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80512b2:	c7 44 24 04 ea 95 05 	mov    DWORD PTR [esp+0x4],0x80595ea
 80512b9:	08 
 80512ba:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80512bd:	89 04 24             	mov    DWORD PTR [esp],eax
 80512c0:	e8 5f 7e ff ff       	call   8049124 <sscanf@plt>
 80512c5:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 80512c9:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80512cc:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80512cf:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 80512d6:	00 
 80512d7:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80512da:	89 04 24             	mov    DWORD PTR [esp],eax
 80512dd:	e8 22 7b ff ff       	call   8048e04 <strchr@plt>
 80512e2:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80512e5:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 80512e9:	0f 84 ed 01 00 00    	je     80514dc <keepalive_sendto+0x536>
 80512ef:	8d 85 6c fe ff ff    	lea    eax,[ebp-0x194]
 80512f5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80512f9:	c7 44 24 04 fd 95 05 	mov    DWORD PTR [esp+0x4],0x80595fd
 8051300:	08 
 8051301:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051304:	89 04 24             	mov    DWORD PTR [esp],eax
 8051307:	e8 18 7e ff ff       	call   8049124 <sscanf@plt>
 805130c:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8051310:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8051313:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8051316:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 805131d:	00 
 805131e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051321:	89 04 24             	mov    DWORD PTR [esp],eax
 8051324:	e8 db 7a ff ff       	call   8048e04 <strchr@plt>
 8051329:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 805132c:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051330:	0f 84 a6 01 00 00    	je     80514dc <keepalive_sendto+0x536>
 8051336:	8d 45 d0             	lea    eax,[ebp-0x30]
 8051339:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805133d:	c7 44 24 04 0f 96 05 	mov    DWORD PTR [esp+0x4],0x805960f
 8051344:	08 
 8051345:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051348:	89 04 24             	mov    DWORD PTR [esp],eax
 805134b:	e8 d4 7d ff ff       	call   8049124 <sscanf@plt>
 8051350:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8051354:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8051357:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 805135a:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 8051361:	00 
 8051362:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051365:	89 04 24             	mov    DWORD PTR [esp],eax
 8051368:	e8 97 7a ff ff       	call   8048e04 <strchr@plt>
 805136d:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8051370:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051374:	0f 84 62 01 00 00    	je     80514dc <keepalive_sendto+0x536>
 805137a:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 8051380:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051384:	c7 44 24 04 1f 96 05 	mov    DWORD PTR [esp+0x4],0x805961f
 805138b:	08 
 805138c:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805138f:	89 04 24             	mov    DWORD PTR [esp],eax
 8051392:	e8 8d 7d ff ff       	call   8049124 <sscanf@plt>
 8051397:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 805139b:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805139e:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80513a1:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 80513a8:	00 
 80513a9:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80513ac:	89 04 24             	mov    DWORD PTR [esp],eax
 80513af:	e8 50 7a ff ff       	call   8048e04 <strchr@plt>
 80513b4:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80513b7:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 80513bb:	0f 84 1b 01 00 00    	je     80514dc <keepalive_sendto+0x536>
 80513c1:	8d 85 6c fd ff ff    	lea    eax,[ebp-0x294]
 80513c7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80513cb:	c7 44 24 04 2b 96 05 	mov    DWORD PTR [esp+0x4],0x805962b
 80513d2:	08 
 80513d3:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80513d6:	89 04 24             	mov    DWORD PTR [esp],eax
 80513d9:	e8 46 7d ff ff       	call   8049124 <sscanf@plt>
 80513de:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 80513e2:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80513e5:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80513e8:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 80513ef:	00 
 80513f0:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80513f3:	89 04 24             	mov    DWORD PTR [esp],eax
 80513f6:	e8 09 7a ff ff       	call   8048e04 <strchr@plt>
 80513fb:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80513fe:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051402:	0f 84 d4 00 00 00    	je     80514dc <keepalive_sendto+0x536>
 8051408:	8d 85 ec fc ff ff    	lea    eax,[ebp-0x314]
 805140e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051412:	c7 44 24 04 37 96 05 	mov    DWORD PTR [esp+0x4],0x8059637
 8051419:	08 
 805141a:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805141d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051420:	e8 ff 7c ff ff       	call   8049124 <sscanf@plt>
 8051425:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8051429:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805142c:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 805142f:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 8051436:	00 
 8051437:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805143a:	89 04 24             	mov    DWORD PTR [esp],eax
 805143d:	e8 c2 79 ff ff       	call   8048e04 <strchr@plt>
 8051442:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8051445:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051449:	0f 84 8d 00 00 00    	je     80514dc <keepalive_sendto+0x536>
 805144f:	8d 85 6c fc ff ff    	lea    eax,[ebp-0x394]
 8051455:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051459:	c7 44 24 04 44 96 05 	mov    DWORD PTR [esp+0x4],0x8059644
 8051460:	08 
 8051461:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051464:	89 04 24             	mov    DWORD PTR [esp],eax
 8051467:	e8 b8 7c ff ff       	call   8049124 <sscanf@plt>
 805146c:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8051470:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8051473:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8051476:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 805147d:	00 
 805147e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8051481:	89 04 24             	mov    DWORD PTR [esp],eax
 8051484:	e8 7b 79 ff ff       	call   8048e04 <strchr@plt>
 8051489:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 805148c:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051490:	74 4a                	je     80514dc <keepalive_sendto+0x536>
 8051492:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8051496:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8051499:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 805149c:	c7 44 24 04 3b 00 00 	mov    DWORD PTR [esp+0x4],0x3b
 80514a3:	00 
 80514a4:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80514a7:	89 04 24             	mov    DWORD PTR [esp],eax
 80514aa:	e8 55 79 ff ff       	call   8048e04 <strchr@plt>
 80514af:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 80514b2:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 80514b6:	74 24                	je     80514dc <keepalive_sendto+0x536>
 80514b8:	8d 45 cc             	lea    eax,[ebp-0x34]
 80514bb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80514bf:	c7 44 24 04 4f 96 05 	mov    DWORD PTR [esp+0x4],0x805964f
 80514c6:	08 
 80514c7:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80514ca:	89 04 24             	mov    DWORD PTR [esp],eax
 80514cd:	e8 52 7c ff ff       	call   8049124 <sscanf@plt>
 80514d2:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 80514d6:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80514d9:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80514dc:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 80514df:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 80514e2:	8b 4d d4             	mov    ecx,DWORD PTR [ebp-0x2c]
 80514e5:	89 44 24 34          	mov    DWORD PTR [esp+0x34],eax
 80514e9:	8d 85 6c fc ff ff    	lea    eax,[ebp-0x394]
 80514ef:	89 44 24 30          	mov    DWORD PTR [esp+0x30],eax
 80514f3:	8d 85 ec fc ff ff    	lea    eax,[ebp-0x314]
 80514f9:	89 44 24 2c          	mov    DWORD PTR [esp+0x2c],eax
 80514fd:	8d 85 6c fd ff ff    	lea    eax,[ebp-0x294]
 8051503:	89 44 24 28          	mov    DWORD PTR [esp+0x28],eax
 8051507:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 805150d:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 8051511:	89 54 24 20          	mov    DWORD PTR [esp+0x20],edx
 8051515:	8d 85 6c fe ff ff    	lea    eax,[ebp-0x194]
 805151b:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 805151f:	8d 85 ac fe ff ff    	lea    eax,[ebp-0x154]
 8051525:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8051529:	8d 85 ec fe ff ff    	lea    eax,[ebp-0x114]
 805152f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8051533:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 8051537:	8d 85 4c ff ff ff    	lea    eax,[ebp-0xb4]
 805153d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051541:	8d 45 8c             	lea    eax,[ebp-0x74]
 8051544:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051548:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805154b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805154f:	c7 04 24 64 96 05 08 	mov    DWORD PTR [esp],0x8059664
 8051556:	e8 89 7a ff ff       	call   8048fe4 <printf@plt>
 805155b:	8d 95 c0 ee ff ff    	lea    edx,[ebp-0x1140]
 8051561:	b8 ac 0d 00 00       	mov    eax,0xdac
 8051566:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805156a:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051571:	00 
 8051572:	89 14 24             	mov    DWORD PTR [esp],edx
 8051575:	e8 1a 79 ff ff       	call   8048e94 <memset@plt>
 805157a:	eb 4b                	jmp    80515c7 <keepalive_sendto+0x621>
 805157c:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805157f:	8b 10                	mov    edx,DWORD PTR [eax]
 8051581:	8d 45 8c             	lea    eax,[ebp-0x74]
 8051584:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051588:	89 14 24             	mov    DWORD PTR [esp],edx
 805158b:	e8 14 7c ff ff       	call   80491a4 <strcmp@plt>
 8051590:	85 c0                	test   eax,eax
 8051592:	75 27                	jne    80515bb <keepalive_sendto+0x615>
 8051594:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051597:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 805159a:	8d 85 4c ff ff ff    	lea    eax,[ebp-0xb4]
 80515a0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80515a4:	89 14 24             	mov    DWORD PTR [esp],edx
 80515a7:	e8 f8 7b ff ff       	call   80491a4 <strcmp@plt>
 80515ac:	85 c0                	test   eax,eax
 80515ae:	75 0b                	jne    80515bb <keepalive_sendto+0x615>
 80515b0:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80515b3:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80515b6:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 80515b9:	eb 12                	jmp    80515cd <keepalive_sendto+0x627>
 80515bb:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80515be:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 80515c4:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 80515c7:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 80515cb:	75 af                	jne    805157c <keepalive_sendto+0x5d6>
 80515cd:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 80515d1:	0f 84 65 05 00 00    	je     8051b3c <keepalive_sendto+0xb96>
 80515d7:	8d 45 8c             	lea    eax,[ebp-0x74]
 80515da:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80515de:	c7 04 24 e8 96 05 08 	mov    DWORD PTR [esp],0x80596e8
 80515e5:	e8 c4 4a 00 00       	call   80560ae <db_query_store_result>
 80515ea:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80515ed:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80515f0:	89 04 24             	mov    DWORD PTR [esp],eax
 80515f3:	e8 dc 7b ff ff       	call   80491d4 <mysql_fetch_row@plt>
 80515f8:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80515fb:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 80515ff:	74 5f                	je     8051660 <keepalive_sendto+0x6ba>
 8051601:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051604:	8b 00                	mov    eax,DWORD PTR [eax]
 8051606:	85 c0                	test   eax,eax
 8051608:	74 1b                	je     8051625 <keepalive_sendto+0x67f>
 805160a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805160d:	8b 00                	mov    eax,DWORD PTR [eax]
 805160f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051613:	8d 85 6c fd ff ff    	lea    eax,[ebp-0x294]
 8051619:	89 04 24             	mov    DWORD PTR [esp],eax
 805161c:	e8 83 7b ff ff       	call   80491a4 <strcmp@plt>
 8051621:	85 c0                	test   eax,eax
 8051623:	74 1f                	je     8051644 <keepalive_sendto+0x69e>
 8051625:	c7 04 24 54 97 05 08 	mov    DWORD PTR [esp],0x8059754
 805162c:	e8 c3 7a ff ff       	call   80490f4 <puts@plt>
 8051631:	8d 45 8c             	lea    eax,[ebp-0x74]
 8051634:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051638:	c7 04 24 64 97 05 08 	mov    DWORD PTR [esp],0x8059764
 805163f:	e8 b7 48 00 00       	call   8055efb <db_query>
 8051644:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051647:	89 04 24             	mov    DWORD PTR [esp],eax
 805164a:	e8 86 48 00 00       	call   8055ed5 <db_free_result>
 805164f:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8051652:	83 f8 ff             	cmp    eax,0xffffffff
 8051655:	0f 85 bc 00 00 00    	jne    8051717 <keepalive_sendto+0x771>
 805165b:	e9 0a 01 00 00       	jmp    805176a <keepalive_sendto+0x7c4>
 8051660:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051666:	89 c2                	mov    edx,eax
 8051668:	b8 ac 0d 00 00       	mov    eax,0xdac
 805166d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051671:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051678:	00 
 8051679:	89 14 24             	mov    DWORD PTR [esp],edx
 805167c:	e8 13 78 ff ff       	call   8048e94 <memset@plt>
 8051681:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8051684:	c7 44 24 0c 30 01 00 	mov    DWORD PTR [esp+0xc],0x130
 805168b:	00 
 805168c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051690:	c7 44 24 04 91 97 05 	mov    DWORD PTR [esp+0x4],0x8059791
 8051697:	08 
 8051698:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 805169e:	89 04 24             	mov    DWORD PTR [esp],eax
 80516a1:	e8 ce 76 ff ff       	call   8048d74 <sprintf@plt>
 80516a6:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 80516a9:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 80516ac:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 80516b2:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80516b7:	89 85 a4 ee ff ff    	mov    DWORD PTR [ebp-0x115c],eax
 80516bd:	b8 00 00 00 00       	mov    eax,0x0
 80516c2:	fc                   	cld
 80516c3:	8b bd a4 ee ff ff    	mov    edi,DWORD PTR [ebp-0x115c]
 80516c9:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80516cb:	89 c8                	mov    eax,ecx
 80516cd:	f7 d0                	not    eax
 80516cf:	83 e8 01             	sub    eax,0x1
 80516d2:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 80516d8:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 80516dc:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 80516e0:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80516e7:	00 
 80516e8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80516ec:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 80516f2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80516f6:	89 14 24             	mov    DWORD PTR [esp],edx
 80516f9:	e8 66 77 ff ff       	call   8048e64 <sendto@plt>
 80516fe:	85 c0                	test   eax,eax
 8051700:	0f 89 c3 04 00 00    	jns    8051bc9 <keepalive_sendto+0xc23>
 8051706:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 805170d:	e8 b2 db ff ff       	call   804f2c4 <WriteToLog>
 8051712:	e9 b2 04 00 00       	jmp    8051bc9 <keepalive_sendto+0xc23>
 8051717:	8b 55 cc             	mov    edx,DWORD PTR [ebp-0x34]
 805171a:	a1 40 b3 05 08       	mov    eax,ds:0x805b340
 805171f:	39 c2                	cmp    edx,eax
 8051721:	74 47                	je     805176a <keepalive_sendto+0x7c4>
 8051723:	a1 40 b3 05 08       	mov    eax,ds:0x805b340
 8051728:	85 c0                	test   eax,eax
 805172a:	74 0c                	je     8051738 <keepalive_sendto+0x792>
 805172c:	c7 85 a8 ee ff ff a3 	mov    DWORD PTR [ebp-0x1158],0x80597a3
 8051733:	97 05 08 
 8051736:	eb 0a                	jmp    8051742 <keepalive_sendto+0x79c>
 8051738:	c7 85 a8 ee ff ff a5 	mov    DWORD PTR [ebp-0x1158],0x80597a5
 805173f:	97 05 08 
 8051742:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051745:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051748:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 805174f:	00 
 8051750:	8b 95 a8 ee ff ff    	mov    edx,DWORD PTR [ebp-0x1158]
 8051756:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 805175a:	c7 44 24 04 a7 97 05 	mov    DWORD PTR [esp+0x4],0x80597a7
 8051761:	08 
 8051762:	89 04 24             	mov    DWORD PTR [esp],eax
 8051765:	e8 81 d8 ff ff       	call   804efeb <background_cmd_calloc>
 805176a:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805176d:	81 c2 e0 00 00 00    	add    edx,0xe0
 8051773:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 805177a:	00 
 805177b:	8d 85 2c ff ff ff    	lea    eax,[ebp-0xd4]
 8051781:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051785:	89 14 24             	mov    DWORD PTR [esp],edx
 8051788:	e8 c7 76 ff ff       	call   8048e54 <strncpy@plt>
 805178d:	8b 7d d4             	mov    edi,DWORD PTR [ebp-0x2c]
 8051790:	89 bd ac ee ff ff    	mov    DWORD PTR [ebp-0x1154],edi
 8051796:	c7 44 24 04 b3 97 05 	mov    DWORD PTR [esp+0x4],0x80597b3
 805179d:	08 
 805179e:	8d 85 ec fe ff ff    	lea    eax,[ebp-0x114]
 80517a4:	89 04 24             	mov    DWORD PTR [esp],eax
 80517a7:	e8 f8 79 ff ff       	call   80491a4 <strcmp@plt>
 80517ac:	85 c0                	test   eax,eax
 80517ae:	74 0e                	je     80517be <keepalive_sendto+0x818>
 80517b0:	8d 85 2c ff ff ff    	lea    eax,[ebp-0xd4]
 80517b6:	89 85 b0 ee ff ff    	mov    DWORD PTR [ebp-0x1150],eax
 80517bc:	eb 0a                	jmp    80517c8 <keepalive_sendto+0x822>
 80517be:	c7 85 b0 ee ff ff ba 	mov    DWORD PTR [ebp-0x1150],0x80597ba
 80517c5:	97 05 08 
 80517c8:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80517cb:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 80517cf:	0f b7 c0             	movzx  eax,ax
 80517d2:	89 04 24             	mov    DWORD PTR [esp],eax
 80517d5:	e8 9a 77 ff ff       	call   8048f74 <ntohs@plt>
 80517da:	0f b7 d8             	movzx  ebx,ax
 80517dd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80517e0:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80517e3:	89 04 24             	mov    DWORD PTR [esp],eax
 80517e6:	e8 d9 75 ff ff       	call   8048dc4 <inet_ntoa@plt>
 80517eb:	89 c2                	mov    edx,eax
 80517ed:	8d 85 ec fc ff ff    	lea    eax,[ebp-0x314]
 80517f3:	89 44 24 30          	mov    DWORD PTR [esp+0x30],eax
 80517f7:	8d 85 6c fd ff ff    	lea    eax,[ebp-0x294]
 80517fd:	89 44 24 2c          	mov    DWORD PTR [esp+0x2c],eax
 8051801:	8d 85 ec fd ff ff    	lea    eax,[ebp-0x214]
 8051807:	89 44 24 28          	mov    DWORD PTR [esp+0x28],eax
 805180b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805180e:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
 8051812:	8d 85 6c fe ff ff    	lea    eax,[ebp-0x194]
 8051818:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 805181c:	8d 85 ac fe ff ff    	lea    eax,[ebp-0x154]
 8051822:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 8051826:	8d 85 ec fe ff ff    	lea    eax,[ebp-0x114]
 805182c:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8051830:	8b bd ac ee ff ff    	mov    edi,DWORD PTR [ebp-0x1154]
 8051836:	89 7c 24 14          	mov    DWORD PTR [esp+0x14],edi
 805183a:	8b 85 b0 ee ff ff    	mov    eax,DWORD PTR [ebp-0x1150]
 8051840:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8051844:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 8051848:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 805184c:	c7 44 24 04 bc 97 05 	mov    DWORD PTR [esp+0x4],0x80597bc
 8051853:	08 
 8051854:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 805185a:	89 04 24             	mov    DWORD PTR [esp],eax
 805185d:	e8 12 75 ff ff       	call   8048d74 <sprintf@plt>
 8051862:	8d 85 6c fc ff ff    	lea    eax,[ebp-0x394]
 8051868:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805186c:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051872:	89 04 24             	mov    DWORD PTR [esp],eax
 8051875:	e8 a2 45 00 00       	call   8055e1c <db_escape_string>
 805187a:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051880:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8051885:	89 85 a0 ee ff ff    	mov    DWORD PTR [ebp-0x1160],eax
 805188b:	b8 00 00 00 00       	mov    eax,0x0
 8051890:	fc                   	cld
 8051891:	8b bd a0 ee ff ff    	mov    edi,DWORD PTR [ebp-0x1160]
 8051897:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8051899:	89 c8                	mov    eax,ecx
 805189b:	f7 d0                	not    eax
 805189d:	83 e8 01             	sub    eax,0x1
 80518a0:	89 c2                	mov    edx,eax
 80518a2:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 80518a8:	01 d0                	add    eax,edx
 80518aa:	66 c7 00 27 00       	mov    WORD PTR [eax],0x27
 80518af:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80518b2:	83 f8 fe             	cmp    eax,0xfffffffe
 80518b5:	74 69                	je     8051920 <keepalive_sendto+0x97a>
 80518b7:	8b 5d d0             	mov    ebx,DWORD PTR [ebp-0x30]
 80518ba:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 80518c0:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80518c5:	89 85 9c ee ff ff    	mov    DWORD PTR [ebp-0x1164],eax
 80518cb:	b8 00 00 00 00       	mov    eax,0x0
 80518d0:	fc                   	cld
 80518d1:	8b bd 9c ee ff ff    	mov    edi,DWORD PTR [ebp-0x1164]
 80518d7:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80518d9:	89 c8                	mov    eax,ecx
 80518db:	f7 d0                	not    eax
 80518dd:	83 e8 01             	sub    eax,0x1
 80518e0:	89 c2                	mov    edx,eax
 80518e2:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 80518e8:	01 d0                	add    eax,edx
 80518ea:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 80518ee:	c7 44 24 04 82 98 05 	mov    DWORD PTR [esp+0x4],0x8059882
 80518f5:	08 
 80518f6:	89 04 24             	mov    DWORD PTR [esp],eax
 80518f9:	e8 76 74 ff ff       	call   8048d74 <sprintf@plt>
 80518fe:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 8051901:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051904:	89 50 44             	mov    DWORD PTR [eax+0x44],edx
 8051907:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 805190a:	85 c0                	test   eax,eax
 805190c:	7e 12                	jle    8051920 <keepalive_sendto+0x97a>
 805190e:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8051911:	83 f8 ff             	cmp    eax,0xffffffff
 8051914:	75 0a                	jne    8051920 <keepalive_sendto+0x97a>
 8051916:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051919:	c7 40 40 00 00 00 00 	mov    DWORD PTR [eax+0x40],0x0
 8051920:	c7 44 24 04 94 98 05 	mov    DWORD PTR [esp+0x4],0x8059894
 8051927:	08 
 8051928:	8d 85 ec fe ff ff    	lea    eax,[ebp-0x114]
 805192e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051931:	e8 6e 78 ff ff       	call   80491a4 <strcmp@plt>
 8051936:	85 c0                	test   eax,eax
 8051938:	75 58                	jne    8051992 <keepalive_sendto+0x9ec>
 805193a:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 805193d:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8051940:	89 42 34             	mov    DWORD PTR [edx+0x34],eax
 8051943:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051946:	c7 40 38 00 00 00 00 	mov    DWORD PTR [eax+0x38],0x0
 805194d:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051953:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8051958:	89 85 98 ee ff ff    	mov    DWORD PTR [ebp-0x1168],eax
 805195e:	b8 00 00 00 00       	mov    eax,0x0
 8051963:	fc                   	cld
 8051964:	8b bd 98 ee ff ff    	mov    edi,DWORD PTR [ebp-0x1168]
 805196a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 805196c:	89 c8                	mov    eax,ecx
 805196e:	f7 d0                	not    eax
 8051970:	83 e8 01             	sub    eax,0x1
 8051973:	8d 95 c0 ee ff ff    	lea    edx,[ebp-0x1140]
 8051979:	01 c2                	add    edx,eax
 805197b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805197e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051982:	c7 44 24 04 9c 98 05 	mov    DWORD PTR [esp+0x4],0x805989c
 8051989:	08 
 805198a:	89 14 24             	mov    DWORD PTR [esp],edx
 805198d:	e8 e2 73 ff ff       	call   8048d74 <sprintf@plt>
 8051992:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051998:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 805199d:	89 85 94 ee ff ff    	mov    DWORD PTR [ebp-0x116c],eax
 80519a3:	b8 00 00 00 00       	mov    eax,0x0
 80519a8:	fc                   	cld
 80519a9:	8b bd 94 ee ff ff    	mov    edi,DWORD PTR [ebp-0x116c]
 80519af:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80519b1:	89 c8                	mov    eax,ecx
 80519b3:	f7 d0                	not    eax
 80519b5:	83 e8 01             	sub    eax,0x1
 80519b8:	8d 95 c0 ee ff ff    	lea    edx,[ebp-0x1140]
 80519be:	01 c2                	add    edx,eax
 80519c0:	8d 45 8c             	lea    eax,[ebp-0x74]
 80519c3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80519c7:	c7 44 24 04 c8 98 05 	mov    DWORD PTR [esp+0x4],0x80598c8
 80519ce:	08 
 80519cf:	89 14 24             	mov    DWORD PTR [esp],edx
 80519d2:	e8 9d 73 ff ff       	call   8048d74 <sprintf@plt>
 80519d7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80519da:	c7 40 3c 00 00 00 00 	mov    DWORD PTR [eax+0x3c],0x0
 80519e1:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 80519e7:	89 04 24             	mov    DWORD PTR [esp],eax
 80519ea:	e8 0c 45 00 00       	call   8055efb <db_query>
 80519ef:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 80519f5:	89 c2                	mov    edx,eax
 80519f7:	b8 ac 0d 00 00       	mov    eax,0xdac
 80519fc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051a00:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051a07:	00 
 8051a08:	89 14 24             	mov    DWORD PTR [esp],edx
 8051a0b:	e8 84 74 ff ff       	call   8048e94 <memset@plt>
 8051a10:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8051a13:	c7 44 24 0c c8 00 00 	mov    DWORD PTR [esp+0xc],0xc8
 8051a1a:	00 
 8051a1b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051a1f:	c7 44 24 04 91 97 05 	mov    DWORD PTR [esp+0x4],0x8059791
 8051a26:	08 
 8051a27:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051a2d:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a30:	e8 3f 73 ff ff       	call   8048d74 <sprintf@plt>
 8051a35:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051a38:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051a3b:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a3e:	e8 81 73 ff ff       	call   8048dc4 <inet_ntoa@plt>
 8051a43:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8051a46:	83 c2 5c             	add    edx,0x5c
 8051a49:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 8051a50:	00 
 8051a51:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051a55:	89 14 24             	mov    DWORD PTR [esp],edx
 8051a58:	e8 f7 73 ff ff       	call   8048e54 <strncpy@plt>
 8051a5d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051a60:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
 8051a64:	0f b7 c0             	movzx  eax,ax
 8051a67:	89 04 24             	mov    DWORD PTR [esp],eax
 8051a6a:	e8 05 75 ff ff       	call   8048f74 <ntohs@plt>
 8051a6f:	0f b7 d0             	movzx  edx,ax
 8051a72:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051a75:	89 90 9c 00 00 00    	mov    DWORD PTR [eax+0x9c],edx
 8051a7b:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 8051a7e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051a81:	83 c0 48             	add    eax,0x48
 8051a84:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8051a87:	89 c7                	mov    edi,eax
 8051a89:	89 d6                	mov    esi,edx
 8051a8b:	fc                   	cld
 8051a8c:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
 8051a8e:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 8051a91:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051a94:	89 42 58             	mov    DWORD PTR [edx+0x58],eax
 8051a97:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8051a9a:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8051a9d:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051aa3:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8051aa8:	89 85 90 ee ff ff    	mov    DWORD PTR [ebp-0x1170],eax
 8051aae:	b8 00 00 00 00       	mov    eax,0x0
 8051ab3:	fc                   	cld
 8051ab4:	8b bd 90 ee ff ff    	mov    edi,DWORD PTR [ebp-0x1170]
 8051aba:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8051abc:	89 c8                	mov    eax,ecx
 8051abe:	f7 d0                	not    eax
 8051ac0:	83 e8 01             	sub    eax,0x1
 8051ac3:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8051ac9:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8051acd:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 8051ad1:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8051ad8:	00 
 8051ad9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051add:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051ae3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051ae7:	89 14 24             	mov    DWORD PTR [esp],edx
 8051aea:	e8 75 73 ff ff       	call   8048e64 <sendto@plt>
 8051aef:	85 c0                	test   eax,eax
 8051af1:	79 0c                	jns    8051aff <keepalive_sendto+0xb59>
 8051af3:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 8051afa:	e8 c5 d7 ff ff       	call   804f2c4 <WriteToLog>
 8051aff:	0f b6 85 2c ff ff ff 	movzx  eax,BYTE PTR [ebp-0xd4]
 8051b06:	84 c0                	test   al,al
 8051b08:	0f 85 bb 00 00 00    	jne    8051bc9 <keepalive_sendto+0xc23>
 8051b0e:	c7 44 24 04 94 98 05 	mov    DWORD PTR [esp+0x4],0x8059894
 8051b15:	08 
 8051b16:	8d 85 ec fe ff ff    	lea    eax,[ebp-0x114]
 8051b1c:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b1f:	e8 80 76 ff ff       	call   80491a4 <strcmp@plt>
 8051b24:	85 c0                	test   eax,eax
 8051b26:	0f 85 9d 00 00 00    	jne    8051bc9 <keepalive_sendto+0xc23>
 8051b2c:	8d 45 8c             	lea    eax,[ebp-0x74]
 8051b2f:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b32:	e8 91 d0 ff ff       	call   804ebc8 <auto_get_num_start_check>
 8051b37:	e9 8d 00 00 00       	jmp    8051bc9 <keepalive_sendto+0xc23>
 8051b3c:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8051b3f:	c7 44 24 0c 94 01 00 	mov    DWORD PTR [esp+0xc],0x194
 8051b46:	00 
 8051b47:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051b4b:	c7 44 24 04 91 97 05 	mov    DWORD PTR [esp+0x4],0x8059791
 8051b52:	08 
 8051b53:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051b59:	89 04 24             	mov    DWORD PTR [esp],eax
 8051b5c:	e8 13 72 ff ff       	call   8048d74 <sprintf@plt>
 8051b61:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8051b64:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8051b67:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051b6d:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8051b72:	89 85 8c ee ff ff    	mov    DWORD PTR [ebp-0x1174],eax
 8051b78:	b8 00 00 00 00       	mov    eax,0x0
 8051b7d:	fc                   	cld
 8051b7e:	8b bd 8c ee ff ff    	mov    edi,DWORD PTR [ebp-0x1174]
 8051b84:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8051b86:	89 c8                	mov    eax,ecx
 8051b88:	f7 d0                	not    eax
 8051b8a:	83 e8 01             	sub    eax,0x1
 8051b8d:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8051b93:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8051b97:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 8051b9b:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8051ba2:	00 
 8051ba3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051ba7:	8d 85 c0 ee ff ff    	lea    eax,[ebp-0x1140]
 8051bad:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051bb1:	89 14 24             	mov    DWORD PTR [esp],edx
 8051bb4:	e8 ab 72 ff ff       	call   8048e64 <sendto@plt>
 8051bb9:	85 c0                	test   eax,eax
 8051bbb:	79 0c                	jns    8051bc9 <keepalive_sendto+0xc23>
 8051bbd:	c7 04 24 80 8c 05 08 	mov    DWORD PTR [esp],0x8058c80
 8051bc4:	e8 fb d6 ff ff       	call   804f2c4 <WriteToLog>
 8051bc9:	81 c4 ac 11 00 00    	add    esp,0x11ac
 8051bcf:	5b                   	pop    ebx
 8051bd0:	5e                   	pop    esi
 8051bd1:	5f                   	pop    edi
 8051bd2:	5d                   	pop    ebp
 8051bd3:	c3                   	ret

08051bd4 <telpush>:
 8051bd4:	55                   	push   ebp
 8051bd5:	89 e5                	mov    ebp,esp
 8051bd7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051bda:	8b 88 a4 00 00 00    	mov    ecx,DWORD PTR [eax+0xa4]
 8051be0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051be3:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
 8051be9:	c1 e0 02             	shl    eax,0x2
 8051bec:	89 c2                	mov    edx,eax
 8051bee:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8051bf3:	8d 04 02             	lea    eax,[edx+eax*1]
 8051bf6:	8b 00                	mov    eax,DWORD PTR [eax]
 8051bf8:	89 01                	mov    DWORD PTR [ecx],eax
 8051bfa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051bfd:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
 8051c03:	c1 e0 02             	shl    eax,0x2
 8051c06:	89 c2                	mov    edx,eax
 8051c08:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8051c0d:	01 c2                	add    edx,eax
 8051c0f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c12:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
 8051c18:	89 02                	mov    DWORD PTR [edx],eax
 8051c1a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c1d:	c7 80 a0 00 00 00 00 	mov    DWORD PTR [eax+0xa0],0x0
 8051c24:	00 00 00 
 8051c27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c2a:	c7 80 a8 00 00 00 00 	mov    DWORD PTR [eax+0xa8],0x0
 8051c31:	00 00 00 
 8051c34:	5d                   	pop    ebp
 8051c35:	c3                   	ret

08051c36 <check_sms_remain_count>:
 8051c36:	55                   	push   ebp
 8051c37:	89 e5                	mov    ebp,esp
 8051c39:	81 ec 38 04 00 00    	sub    esp,0x438
 8051c3f:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 8051c46:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051c49:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051c4c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051c50:	c7 44 24 04 dc 98 05 	mov    DWORD PTR [esp+0x4],0x80598dc
 8051c57:	08 
 8051c58:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 8051c5e:	89 04 24             	mov    DWORD PTR [esp],eax
 8051c61:	e8 0e 71 ff ff       	call   8048d74 <sprintf@plt>
 8051c66:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 8051c6c:	89 04 24             	mov    DWORD PTR [esp],eax
 8051c6f:	e8 3a 44 00 00       	call   80560ae <db_query_store_result>
 8051c74:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051c77:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051c7a:	89 04 24             	mov    DWORD PTR [esp],eax
 8051c7d:	e8 2b 42 00 00       	call   8055ead <db_fetch_row>
 8051c82:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8051c85:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8051c89:	0f 84 2b 01 00 00    	je     8051dba <check_sms_remain_count+0x184>
 8051c8f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051c92:	8b 00                	mov    eax,DWORD PTR [eax]
 8051c94:	89 04 24             	mov    DWORD PTR [esp],eax
 8051c97:	e8 88 73 ff ff       	call   8049024 <atoi@plt>
 8051c9c:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051c9f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8051ca2:	83 c0 04             	add    eax,0x4
 8051ca5:	8b 00                	mov    eax,DWORD PTR [eax]
 8051ca7:	89 04 24             	mov    DWORD PTR [esp],eax
 8051caa:	e8 75 73 ff ff       	call   8049024 <atoi@plt>
 8051caf:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051cb2:	83 7d f8 ff          	cmp    DWORD PTR [ebp-0x8],0xffffffff
 8051cb6:	74 7e                	je     8051d36 <check_sms_remain_count+0x100>
 8051cb8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cbb:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
 8051cc1:	29 45 f8             	sub    DWORD PTR [ebp-0x8],eax
 8051cc4:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8051cc8:	79 07                	jns    8051cd1 <check_sms_remain_count+0x9b>
 8051cca:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 8051cd1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051cd4:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
 8051cda:	85 c0                	test   eax,eax
 8051cdc:	7e 35                	jle    8051d13 <check_sms_remain_count+0xdd>
 8051cde:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ce1:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051ce4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051ce8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051ceb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051cef:	c7 44 24 04 18 99 05 	mov    DWORD PTR [esp+0x4],0x8059918
 8051cf6:	08 
 8051cf7:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 8051cfd:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d00:	e8 6f 70 ff ff       	call   8048d74 <sprintf@plt>
 8051d05:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 8051d0b:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d0e:	e8 e8 41 00 00       	call   8055efb <db_query>
 8051d13:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8051d17:	75 1d                	jne    8051d36 <check_sms_remain_count+0x100>
 8051d19:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d1c:	83 c0 08             	add    eax,0x8
 8051d1f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051d23:	c7 04 24 44 99 05 08 	mov    DWORD PTR [esp],0x8059944
 8051d2a:	e8 b5 72 ff ff       	call   8048fe4 <printf@plt>
 8051d2f:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8051d36:	83 7d fc ff          	cmp    DWORD PTR [ebp-0x4],0xffffffff
 8051d3a:	74 7e                	je     8051dba <check_sms_remain_count+0x184>
 8051d3c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d3f:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
 8051d45:	29 45 fc             	sub    DWORD PTR [ebp-0x4],eax
 8051d48:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8051d4c:	7f 07                	jg     8051d55 <check_sms_remain_count+0x11f>
 8051d4e:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051d55:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d58:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
 8051d5e:	85 c0                	test   eax,eax
 8051d60:	7e 35                	jle    8051d97 <check_sms_remain_count+0x161>
 8051d62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051d65:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051d68:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8051d6c:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051d6f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051d73:	c7 44 24 04 68 99 05 	mov    DWORD PTR [esp+0x4],0x8059968
 8051d7a:	08 
 8051d7b:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 8051d81:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d84:	e8 eb 6f ff ff       	call   8048d74 <sprintf@plt>
 8051d89:	8d 85 ec fb ff ff    	lea    eax,[ebp-0x414]
 8051d8f:	89 04 24             	mov    DWORD PTR [esp],eax
 8051d92:	e8 64 41 00 00       	call   8055efb <db_query>
 8051d97:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8051d9b:	75 1d                	jne    8051dba <check_sms_remain_count+0x184>
 8051d9d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051da0:	83 c0 08             	add    eax,0x8
 8051da3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8051da7:	c7 04 24 98 99 05 08 	mov    DWORD PTR [esp],0x8059998
 8051dae:	e8 31 72 ff ff       	call   8048fe4 <printf@plt>
 8051db3:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8051dba:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051dbd:	89 04 24             	mov    DWORD PTR [esp],eax
 8051dc0:	e8 10 41 00 00       	call   8055ed5 <db_free_result>
 8051dc5:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051dc8:	c9                   	leave
 8051dc9:	c3                   	ret

08051dca <telpop>:
 8051dca:	55                   	push   ebp
 8051dcb:	89 e5                	mov    ebp,esp
 8051dcd:	83 ec 18             	sub    esp,0x18
 8051dd0:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051dd3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051dd6:	89 82 ac 00 00 00    	mov    DWORD PTR [edx+0xac],eax
 8051ddc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ddf:	89 04 24             	mov    DWORD PTR [esp],eax
 8051de2:	e8 4f fe ff ff       	call   8051c36 <check_sms_remain_count>
 8051de7:	85 c0                	test   eax,eax
 8051de9:	75 0c                	jne    8051df7 <telpop+0x2d>
 8051deb:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8051df2:	e9 0e 01 00 00       	jmp    8051f05 <telpop+0x13b>
 8051df7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051dfa:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
 8051e00:	c1 e0 02             	shl    eax,0x2
 8051e03:	89 c2                	mov    edx,eax
 8051e05:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8051e0a:	8d 04 02             	lea    eax,[edx+eax*1]
 8051e0d:	8b 00                	mov    eax,DWORD PTR [eax]
 8051e0f:	85 c0                	test   eax,eax
 8051e11:	75 0c                	jne    8051e1f <telpop+0x55>
 8051e13:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8051e1a:	e9 e6 00 00 00       	jmp    8051f05 <telpop+0x13b>
 8051e1f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e22:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
 8051e28:	c1 e0 02             	shl    eax,0x2
 8051e2b:	89 c2                	mov    edx,eax
 8051e2d:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8051e32:	8d 04 02             	lea    eax,[edx+eax*1]
 8051e35:	8b 00                	mov    eax,DWORD PTR [eax]
 8051e37:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051e3a:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8051e41:	eb 38                	jmp    8051e7b <telpop+0xb1>
 8051e43:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e46:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051e49:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051e4c:	eb 13                	jmp    8051e61 <telpop+0x97>
 8051e4e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051e51:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8051e54:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
 8051e57:	74 0e                	je     8051e67 <telpop+0x9d>
 8051e59:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8051e5c:	8b 00                	mov    eax,DWORD PTR [eax]
 8051e5e:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8051e61:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051e65:	75 e7                	jne    8051e4e <telpop+0x84>
 8051e67:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8051e6b:	74 14                	je     8051e81 <telpop+0xb7>
 8051e6d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e70:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8051e73:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e76:	8b 00                	mov    eax,DWORD PTR [eax]
 8051e78:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051e7b:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8051e7f:	75 c2                	jne    8051e43 <telpop+0x79>
 8051e81:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8051e85:	75 09                	jne    8051e90 <telpop+0xc6>
 8051e87:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8051e8e:	eb 75                	jmp    8051f05 <telpop+0x13b>
 8051e90:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051e93:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 8051e96:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051e99:	89 90 a0 00 00 00    	mov    DWORD PTR [eax+0xa0],edx
 8051e9f:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051ea2:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051ea5:	89 82 a4 00 00 00    	mov    DWORD PTR [edx+0xa4],eax
 8051eab:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8051eaf:	75 34                	jne    8051ee5 <telpop+0x11b>
 8051eb1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051eb4:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
 8051eba:	c1 e0 02             	shl    eax,0x2
 8051ebd:	89 c2                	mov    edx,eax
 8051ebf:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8051ec4:	8d 0c 02             	lea    ecx,[edx+eax*1]
 8051ec7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051eca:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
 8051ed0:	c1 e0 02             	shl    eax,0x2
 8051ed3:	89 c2                	mov    edx,eax
 8051ed5:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8051eda:	8d 04 02             	lea    eax,[edx+eax*1]
 8051edd:	8b 00                	mov    eax,DWORD PTR [eax]
 8051edf:	8b 00                	mov    eax,DWORD PTR [eax]
 8051ee1:	89 01                	mov    DWORD PTR [ecx],eax
 8051ee3:	eb 0a                	jmp    8051eef <telpop+0x125>
 8051ee5:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051ee8:	8b 10                	mov    edx,DWORD PTR [eax]
 8051eea:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8051eed:	89 10                	mov    DWORD PTR [eax],edx
 8051eef:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8051ef2:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
 8051ef5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051ef8:	89 90 a8 00 00 00    	mov    DWORD PTR [eax+0xa8],edx
 8051efe:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8051f05:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8051f08:	c9                   	leave
 8051f09:	c3                   	ret

08051f0a <dolastsend>:
 8051f0a:	55                   	push   ebp
 8051f0b:	89 e5                	mov    ebp,esp
 8051f0d:	57                   	push   edi
 8051f0e:	56                   	push   esi
 8051f0f:	53                   	push   ebx
 8051f10:	81 ec cc 04 00 00    	sub    esp,0x4cc
 8051f16:	8d 85 44 fb ff ff    	lea    eax,[ebp-0x4bc]
 8051f1c:	89 c2                	mov    edx,eax
 8051f1e:	b8 b0 04 00 00       	mov    eax,0x4b0
 8051f23:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051f27:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8051f2e:	00 
 8051f2f:	89 14 24             	mov    DWORD PTR [esp],edx
 8051f32:	e8 5d 6f ff ff       	call   8048e94 <memset@plt>
 8051f37:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f3a:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8051f40:	c7 44 24 04 c2 99 05 	mov    DWORD PTR [esp+0x4],0x80599c2
 8051f47:	08 
 8051f48:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f4b:	e8 54 72 ff ff       	call   80491a4 <strcmp@plt>
 8051f50:	85 c0                	test   eax,eax
 8051f52:	75 4c                	jne    8051fa0 <dolastsend+0x96>
 8051f54:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f57:	8b 88 a0 00 00 00    	mov    ecx,DWORD PTR [eax+0xa0]
 8051f5d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f60:	8b 98 a8 00 00 00    	mov    ebx,DWORD PTR [eax+0xa8]
 8051f66:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f69:	8b 50 48             	mov    edx,DWORD PTR [eax+0x48]
 8051f6c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051f6f:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8051f75:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8051f79:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 8051f7d:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8051f81:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051f85:	c7 44 24 04 eb 99 05 	mov    DWORD PTR [esp+0x4],0x80599eb
 8051f8c:	08 
 8051f8d:	8d 85 44 fb ff ff    	lea    eax,[ebp-0x4bc]
 8051f93:	89 04 24             	mov    DWORD PTR [esp],eax
 8051f96:	e8 d9 6d ff ff       	call   8048d74 <sprintf@plt>
 8051f9b:	e9 b2 00 00 00       	jmp    8052052 <dolastsend+0x148>
 8051fa0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051fa3:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8051fa9:	c7 44 24 04 f8 99 05 	mov    DWORD PTR [esp+0x4],0x80599f8
 8051fb0:	08 
 8051fb1:	89 04 24             	mov    DWORD PTR [esp],eax
 8051fb4:	e8 eb 71 ff ff       	call   80491a4 <strcmp@plt>
 8051fb9:	85 c0                	test   eax,eax
 8051fbb:	75 41                	jne    8051ffe <dolastsend+0xf4>
 8051fbd:	8b 0d 38 c1 05 08    	mov    ecx,DWORD PTR ds:0x805c138
 8051fc3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051fc6:	8b 50 48             	mov    edx,DWORD PTR [eax+0x48]
 8051fc9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8051fcc:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8051fd2:	c7 44 24 14 80 b3 05 	mov    DWORD PTR [esp+0x14],0x805b380
 8051fd9:	08 
 8051fda:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 8051fde:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8051fe2:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8051fe6:	c7 44 24 04 eb 99 05 	mov    DWORD PTR [esp+0x4],0x80599eb
 8051fed:	08 
 8051fee:	8d 85 44 fb ff ff    	lea    eax,[ebp-0x4bc]
 8051ff4:	89 04 24             	mov    DWORD PTR [esp],eax
 8051ff7:	e8 78 6d ff ff       	call   8048d74 <sprintf@plt>
 8051ffc:	eb 54                	jmp    8052052 <dolastsend+0x148>
 8051ffe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052001:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8052007:	c7 44 24 04 c7 99 05 	mov    DWORD PTR [esp+0x4],0x80599c7
 805200e:	08 
 805200f:	89 04 24             	mov    DWORD PTR [esp],eax
 8052012:	e8 8d 71 ff ff       	call   80491a4 <strcmp@plt>
 8052017:	85 c0                	test   eax,eax
 8052019:	75 37                	jne    8052052 <dolastsend+0x148>
 805201b:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 805201e:	83 c2 4c             	add    edx,0x4c
 8052021:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052024:	8b 48 48             	mov    ecx,DWORD PTR [eax+0x48]
 8052027:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805202a:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8052030:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8052034:	89 4c 24 0c          	mov    DWORD PTR [esp+0xc],ecx
 8052038:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805203c:	c7 44 24 04 fc 99 05 	mov    DWORD PTR [esp+0x4],0x80599fc
 8052043:	08 
 8052044:	8d 85 44 fb ff ff    	lea    eax,[ebp-0x4bc]
 805204a:	89 04 24             	mov    DWORD PTR [esp],eax
 805204d:	e8 22 6d ff ff       	call   8048d74 <sprintf@plt>
 8052052:	8d 85 44 fb ff ff    	lea    eax,[ebp-0x4bc]
 8052058:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805205c:	c7 04 24 06 9a 05 08 	mov    DWORD PTR [esp],0x8059a06
 8052063:	e8 7c 6f ff ff       	call   8048fe4 <printf@plt>
 8052068:	a1 84 b2 05 08       	mov    eax,ds:0x805b284
 805206d:	89 c3                	mov    ebx,eax
 805206f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052072:	05 8c 00 00 00       	add    eax,0x8c
 8052077:	89 c6                	mov    esi,eax
 8052079:	8d 85 44 fb ff ff    	lea    eax,[ebp-0x4bc]
 805207f:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8052084:	89 85 40 fb ff ff    	mov    DWORD PTR [ebp-0x4c0],eax
 805208a:	b8 00 00 00 00       	mov    eax,0x0
 805208f:	fc                   	cld
 8052090:	8b bd 40 fb ff ff    	mov    edi,DWORD PTR [ebp-0x4c0]
 8052096:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8052098:	89 c8                	mov    eax,ecx
 805209a:	f7 d0                	not    eax
 805209c:	8d 50 ff             	lea    edx,[eax-0x1]
 805209f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80520a2:	8b 88 9c 00 00 00    	mov    ecx,DWORD PTR [eax+0x9c]
 80520a8:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 80520ac:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 80520b0:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80520b7:	00 
 80520b8:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80520bc:	8d 85 44 fb ff ff    	lea    eax,[ebp-0x4bc]
 80520c2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80520c6:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80520c9:	e8 96 6d ff ff       	call   8048e64 <sendto@plt>
 80520ce:	85 c0                	test   eax,eax
 80520d0:	79 0c                	jns    80520de <dolastsend+0x1d4>
 80520d2:	c7 04 24 9e 8d 05 08 	mov    DWORD PTR [esp],0x8058d9e
 80520d9:	e8 16 70 ff ff       	call   80490f4 <puts@plt>
 80520de:	81 c4 cc 04 00 00    	add    esp,0x4cc
 80520e4:	5b                   	pop    ebx
 80520e5:	5e                   	pop    esi
 80520e6:	5f                   	pop    edi
 80520e7:	5d                   	pop    ebp
 80520e8:	c3                   	ret

080520e9 <dosend>:
 80520e9:	55                   	push   ebp
 80520ea:	89 e5                	mov    ebp,esp
 80520ec:	83 ec 08             	sub    esp,0x8
 80520ef:	c7 04 24 13 9a 05 08 	mov    DWORD PTR [esp],0x8059a13
 80520f6:	e8 f9 6f ff ff       	call   80490f4 <puts@plt>
 80520fb:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052102:	00 
 8052103:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052106:	89 04 24             	mov    DWORD PTR [esp],eax
 8052109:	e8 bc fc ff ff       	call   8051dca <telpop>
 805210e:	85 c0                	test   eax,eax
 8052110:	75 41                	jne    8052153 <dosend+0x6a>
 8052112:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052115:	c7 80 b4 00 00 00 03 	mov    DWORD PTR [eax+0xb4],0x3
 805211c:	00 00 00 
 805211f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052122:	c7 80 b0 00 00 00 c2 	mov    DWORD PTR [eax+0xb0],0x80599c2
 8052129:	99 05 08 
 805212c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805212f:	c7 80 c8 00 00 00 c0 	mov    DWORD PTR [eax+0xc8],0x805b2c0
 8052136:	b2 05 08 
 8052139:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805213c:	c7 80 c4 00 00 00 04 	mov    DWORD PTR [eax+0xc4],0x4
 8052143:	00 00 00 
 8052146:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052149:	89 04 24             	mov    DWORD PTR [esp],eax
 805214c:	e8 b9 fd ff ff       	call   8051f0a <dolastsend>
 8052151:	eb 27                	jmp    805217a <dosend+0x91>
 8052153:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052156:	c7 80 b0 00 00 00 de 	mov    DWORD PTR [eax+0xb0],0x80599de
 805215d:	99 05 08 
 8052160:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052163:	c7 80 c8 00 00 00 50 	mov    DWORD PTR [eax+0xc8],0x805b350
 805216a:	b3 05 08 
 805216d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052170:	c7 80 c4 00 00 00 00 	mov    DWORD PTR [eax+0xc4],0x0
 8052177:	00 00 00 
 805217a:	b8 00 00 00 00       	mov    eax,0x0
 805217f:	c9                   	leave
 8052180:	c3                   	ret

08052181 <dooksend>:
 8052181:	55                   	push   ebp
 8052182:	89 e5                	mov    ebp,esp
 8052184:	83 ec 28             	sub    esp,0x28
 8052187:	c7 45 f4 ff ff ff ff 	mov    DWORD PTR [ebp-0xc],0xffffffff
 805218e:	c7 04 24 1a 9a 05 08 	mov    DWORD PTR [esp],0x8059a1a
 8052195:	e8 5a 6f ff ff       	call   80490f4 <puts@plt>
 805219a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805219d:	8b 80 c0 00 00 00    	mov    eax,DWORD PTR [eax+0xc0]
 80521a3:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80521a6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80521a9:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80521ac:	3c 20                	cmp    al,0x20
 80521ae:	0f 95 c0             	setne  al
 80521b1:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 80521b5:	84 c0                	test   al,al
 80521b7:	75 ed                	jne    80521a6 <dooksend+0x25>
 80521b9:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80521bc:	89 04 24             	mov    DWORD PTR [esp],eax
 80521bf:	e8 60 6e ff ff       	call   8049024 <atoi@plt>
 80521c4:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80521c7:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80521ca:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80521cd:	3c 20                	cmp    al,0x20
 80521cf:	0f 95 c0             	setne  al
 80521d2:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 80521d6:	84 c0                	test   al,al
 80521d8:	75 ed                	jne    80521c7 <dooksend+0x46>
 80521da:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80521dd:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80521e0:	3c 0a                	cmp    al,0xa
 80521e2:	74 0e                	je     80521f2 <dooksend+0x71>
 80521e4:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80521e7:	89 04 24             	mov    DWORD PTR [esp],eax
 80521ea:	e8 35 6e ff ff       	call   8049024 <atoi@plt>
 80521ef:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80521f2:	8b 15 30 c1 05 08    	mov    edx,DWORD PTR ds:0x805c130
 80521f8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80521fb:	8b 48 04             	mov    ecx,DWORD PTR [eax+0x4]
 80521fe:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8052202:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052205:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052209:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805220c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052210:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8052214:	c7 04 24 24 9a 05 08 	mov    DWORD PTR [esp],0x8059a24
 805221b:	e8 db 3c 00 00       	call   8055efb <db_query>
 8052220:	a1 30 c1 05 08       	mov    eax,ds:0x805c130
 8052225:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 805222c:	00 
 805222d:	89 04 24             	mov    DWORD PTR [esp],eax
 8052230:	e8 a4 8b ff ff       	call   804add9 <sms_recharge_return_check>
 8052235:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052238:	8b 80 a8 00 00 00    	mov    eax,DWORD PTR [eax+0xa8]
 805223e:	3b 45 f8             	cmp    eax,DWORD PTR [ebp-0x8]
 8052241:	74 09                	je     805224c <dooksend+0xcb>
 8052243:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 805224a:	eb 71                	jmp    80522bd <dooksend+0x13c>
 805224c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805224f:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
 8052255:	89 04 24             	mov    DWORD PTR [esp],eax
 8052258:	e8 0f d1 ff ff       	call   804f36c <free_telstr>
 805225d:	a1 00 c5 05 08       	mov    eax,ds:0x805c500
 8052262:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052266:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052269:	89 04 24             	mov    DWORD PTR [esp],eax
 805226c:	e8 59 fb ff ff       	call   8051dca <telpop>
 8052271:	85 c0                	test   eax,eax
 8052273:	75 1a                	jne    805228f <dooksend+0x10e>
 8052275:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052278:	c7 80 b4 00 00 00 04 	mov    DWORD PTR [eax+0xb4],0x4
 805227f:	00 00 00 
 8052282:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052285:	89 04 24             	mov    DWORD PTR [esp],eax
 8052288:	e8 7d fc ff ff       	call   8051f0a <dolastsend>
 805228d:	eb 27                	jmp    80522b6 <dooksend+0x135>
 805228f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052292:	c7 80 b0 00 00 00 de 	mov    DWORD PTR [eax+0xb0],0x80599de
 8052299:	99 05 08 
 805229c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805229f:	c7 80 c8 00 00 00 50 	mov    DWORD PTR [eax+0xc8],0x805b350
 80522a6:	b3 05 08 
 80522a9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80522ac:	c7 80 c4 00 00 00 00 	mov    DWORD PTR [eax+0xc4],0x0
 80522b3:	00 00 00 
 80522b6:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 80522bd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80522c0:	c9                   	leave
 80522c1:	c3                   	ret

080522c2 <dosendwait>:
 80522c2:	55                   	push   ebp
 80522c3:	89 e5                	mov    ebp,esp
 80522c5:	53                   	push   ebx
 80522c6:	83 ec 24             	sub    esp,0x24
 80522c9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80522cc:	8b 80 c0 00 00 00    	mov    eax,DWORD PTR [eax+0xc0]
 80522d2:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80522d5:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80522d8:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80522db:	3c 20                	cmp    al,0x20
 80522dd:	0f 95 c0             	setne  al
 80522e0:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 80522e4:	84 c0                	test   al,al
 80522e6:	75 ed                	jne    80522d5 <dosendwait+0x13>
 80522e8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80522eb:	8b 98 a8 00 00 00    	mov    ebx,DWORD PTR [eax+0xa8]
 80522f1:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80522f4:	89 04 24             	mov    DWORD PTR [esp],eax
 80522f7:	e8 28 6d ff ff       	call   8049024 <atoi@plt>
 80522fc:	39 c3                	cmp    ebx,eax
 80522fe:	74 09                	je     8052309 <dosendwait+0x47>
 8052300:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8052307:	eb 14                	jmp    805231d <dosendwait+0x5b>
 8052309:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805230c:	c7 80 b4 00 00 00 03 	mov    DWORD PTR [eax+0xb4],0x3
 8052313:	00 00 00 
 8052316:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 805231d:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052320:	83 c4 24             	add    esp,0x24
 8052323:	5b                   	pop    ebx
 8052324:	5d                   	pop    ebp
 8052325:	c3                   	ret

08052326 <dosenderror>:
 8052326:	55                   	push   ebp
 8052327:	89 e5                	mov    ebp,esp
 8052329:	53                   	push   ebx
 805232a:	83 ec 34             	sub    esp,0x34
 805232d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052330:	8b 80 c0 00 00 00    	mov    eax,DWORD PTR [eax+0xc0]
 8052336:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052339:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805233c:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 805233f:	3c 20                	cmp    al,0x20
 8052341:	0f 95 c0             	setne  al
 8052344:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8052348:	84 c0                	test   al,al
 805234a:	75 ed                	jne    8052339 <dosenderror+0x13>
 805234c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805234f:	8b 90 a8 00 00 00    	mov    edx,DWORD PTR [eax+0xa8]
 8052355:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052358:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805235c:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8052360:	c7 04 24 6d 9a 05 08 	mov    DWORD PTR [esp],0x8059a6d
 8052367:	e8 78 6c ff ff       	call   8048fe4 <printf@plt>
 805236c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805236f:	8b 98 a8 00 00 00    	mov    ebx,DWORD PTR [eax+0xa8]
 8052375:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052378:	89 04 24             	mov    DWORD PTR [esp],eax
 805237b:	e8 a4 6c ff ff       	call   8049024 <atoi@plt>
 8052380:	39 c3                	cmp    ebx,eax
 8052382:	74 0c                	je     8052390 <dosenderror+0x6a>
 8052384:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 805238b:	e9 eb 00 00 00       	jmp    805247b <dosenderror+0x155>
 8052390:	c7 44 24 04 08 00 00 	mov    DWORD PTR [esp+0x4],0x8
 8052397:	00 
 8052398:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 805239f:	e8 80 6a ff ff       	call   8048e24 <calloc@plt>
 80523a4:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80523a7:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 80523aa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80523ad:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 80523b0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80523b3:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
 80523b9:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 80523bc:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80523bf:	89 10                	mov    DWORD PTR [eax],edx
 80523c1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80523c4:	8b 90 a4 00 00 00    	mov    edx,DWORD PTR [eax+0xa4]
 80523ca:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80523cd:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 80523d0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80523d3:	c7 80 b4 00 00 00 00 	mov    DWORD PTR [eax+0xb4],0x0
 80523da:	00 00 00 
 80523dd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80523e0:	c7 80 b0 00 00 00 80 	mov    DWORD PTR [eax+0xb0],0x8059a80
 80523e7:	9a 05 08 
 80523ea:	eb 04                	jmp    80523f0 <dosenderror+0xca>
 80523ec:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 80523f0:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80523f3:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80523f6:	3c 3a                	cmp    al,0x3a
 80523f8:	74 0a                	je     8052404 <dosenderror+0xde>
 80523fa:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80523fd:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8052400:	84 c0                	test   al,al
 8052402:	75 e8                	jne    80523ec <dosenderror+0xc6>
 8052404:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052407:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 805240a:	3c 3a                	cmp    al,0x3a
 805240c:	75 5b                	jne    8052469 <dosenderror+0x143>
 805240e:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8052412:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052415:	89 04 24             	mov    DWORD PTR [esp],eax
 8052418:	e8 07 6c ff ff       	call   8049024 <atoi@plt>
 805241d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8052420:	8b 15 30 c1 05 08    	mov    edx,DWORD PTR ds:0x805c130
 8052426:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052429:	8b 88 a8 00 00 00    	mov    ecx,DWORD PTR [eax+0xa8]
 805242f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052432:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 8052435:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8052439:	89 4c 24 0c          	mov    DWORD PTR [esp+0xc],ecx
 805243d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052440:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052444:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 8052448:	c7 04 24 8c 9a 05 08 	mov    DWORD PTR [esp],0x8059a8c
 805244f:	e8 a7 3a 00 00       	call   8055efb <db_query>
 8052454:	a1 30 c1 05 08       	mov    eax,ds:0x805c130
 8052459:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052460:	00 
 8052461:	89 04 24             	mov    DWORD PTR [esp],eax
 8052464:	e8 70 89 ff ff       	call   804add9 <sms_recharge_return_check>
 8052469:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805246c:	89 04 24             	mov    DWORD PTR [esp],eax
 805246f:	e8 10 00 00 00       	call   8052484 <dosendtimeout>
 8052474:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 805247b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805247e:	83 c4 34             	add    esp,0x34
 8052481:	5b                   	pop    ebx
 8052482:	5d                   	pop    ebp
 8052483:	c3                   	ret

08052484 <dosendtimeout>:
 8052484:	55                   	push   ebp
 8052485:	89 e5                	mov    ebp,esp
 8052487:	83 ec 18             	sub    esp,0x18
 805248a:	c7 04 24 d0 9a 05 08 	mov    DWORD PTR [esp],0x8059ad0
 8052491:	e8 5e 6c ff ff       	call   80490f4 <puts@plt>
 8052496:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052499:	8b 80 b4 00 00 00    	mov    eax,DWORD PTR [eax+0xb4]
 805249f:	85 c0                	test   eax,eax
 80524a1:	0f 9f c1             	setg   cl
 80524a4:	8d 50 ff             	lea    edx,[eax-0x1]
 80524a7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80524aa:	89 90 b4 00 00 00    	mov    DWORD PTR [eax+0xb4],edx
 80524b0:	84 c9                	test   cl,cl
 80524b2:	74 10                	je     80524c4 <dosendtimeout+0x40>
 80524b4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80524b7:	89 04 24             	mov    DWORD PTR [esp],eax
 80524ba:	e8 4b fa ff ff       	call   8051f0a <dolastsend>
 80524bf:	e9 e4 01 00 00       	jmp    80526a8 <dosendtimeout+0x224>
 80524c4:	a1 54 b3 05 08       	mov    eax,ds:0x805b354
 80524c9:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80524cc:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 80524d3:	e9 1e 01 00 00       	jmp    80525f6 <dosendtimeout+0x172>
 80524d8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80524db:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80524e1:	89 c2                	mov    edx,eax
 80524e3:	a1 54 b3 05 08       	mov    eax,ds:0x805b354
 80524e8:	8d 04 02             	lea    eax,[edx+eax*1]
 80524eb:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80524ee:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80524f1:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 80524f7:	83 f8 ff             	cmp    eax,0xffffffff
 80524fa:	0f 84 f2 00 00 00    	je     80525f2 <dosendtimeout+0x16e>
 8052500:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052503:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8052509:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 8052510:	08 
 8052511:	89 04 24             	mov    DWORD PTR [esp],eax
 8052514:	e8 8b 6c ff ff       	call   80491a4 <strcmp@plt>
 8052519:	85 c0                	test   eax,eax
 805251b:	0f 85 d1 00 00 00    	jne    80525f2 <dosendtimeout+0x16e>
 8052521:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052524:	8b 90 bc 00 00 00    	mov    edx,DWORD PTR [eax+0xbc]
 805252a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805252d:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
 8052533:	39 c2                	cmp    edx,eax
 8052535:	0f 85 b7 00 00 00    	jne    80525f2 <dosendtimeout+0x16e>
 805253b:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8052542:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052545:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
 805254b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805254e:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8052551:	eb 1c                	jmp    805256f <dosendtimeout+0xeb>
 8052553:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052556:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052559:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 805255c:	75 09                	jne    8052567 <dosendtimeout+0xe3>
 805255e:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [ebp-0x4],0x1
 8052565:	eb 0e                	jmp    8052575 <dosendtimeout+0xf1>
 8052567:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805256a:	8b 00                	mov    eax,DWORD PTR [eax]
 805256c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805256f:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8052573:	75 de                	jne    8052553 <dosendtimeout+0xcf>
 8052575:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8052579:	75 77                	jne    80525f2 <dosendtimeout+0x16e>
 805257b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805257e:	8b 90 a4 00 00 00    	mov    edx,DWORD PTR [eax+0xa4]
 8052584:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052587:	89 90 a4 00 00 00    	mov    DWORD PTR [eax+0xa4],edx
 805258d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052590:	8b 90 a0 00 00 00    	mov    edx,DWORD PTR [eax+0xa0]
 8052596:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052599:	89 90 a0 00 00 00    	mov    DWORD PTR [eax+0xa0],edx
 805259f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80525a2:	8b 90 a8 00 00 00    	mov    edx,DWORD PTR [eax+0xa8]
 80525a8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80525ab:	89 90 a8 00 00 00    	mov    DWORD PTR [eax+0xa8],edx
 80525b1:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80525b4:	c7 80 b4 00 00 00 03 	mov    DWORD PTR [eax+0xb4],0x3
 80525bb:	00 00 00 
 80525be:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80525c1:	c7 80 b0 00 00 00 c2 	mov    DWORD PTR [eax+0xb0],0x80599c2
 80525c8:	99 05 08 
 80525cb:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80525ce:	c7 80 c8 00 00 00 c0 	mov    DWORD PTR [eax+0xc8],0x805b2c0
 80525d5:	b2 05 08 
 80525d8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80525db:	c7 80 c4 00 00 00 04 	mov    DWORD PTR [eax+0xc4],0x4
 80525e2:	00 00 00 
 80525e5:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80525e8:	89 04 24             	mov    DWORD PTR [esp],eax
 80525eb:	e8 bf 00 00 00       	call   80526af <dotimeout>
 80525f0:	eb 12                	jmp    8052604 <dosendtimeout+0x180>
 80525f2:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 80525f6:	a1 2c c1 05 08       	mov    eax,ds:0x805c12c
 80525fb:	39 45 f8             	cmp    DWORD PTR [ebp-0x8],eax
 80525fe:	0f 8c d4 fe ff ff    	jl     80524d8 <dosendtimeout+0x54>
 8052604:	a1 2c c1 05 08       	mov    eax,ds:0x805c12c
 8052609:	39 45 f8             	cmp    DWORD PTR [ebp-0x8],eax
 805260c:	7c 0b                	jl     8052619 <dosendtimeout+0x195>
 805260e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052611:	89 04 24             	mov    DWORD PTR [esp],eax
 8052614:	e8 bb f5 ff ff       	call   8051bd4 <telpush>
 8052619:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805261c:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8052622:	c7 44 24 04 80 9a 05 	mov    DWORD PTR [esp+0x4],0x8059a80
 8052629:	08 
 805262a:	89 04 24             	mov    DWORD PTR [esp],eax
 805262d:	e8 72 6b ff ff       	call   80491a4 <strcmp@plt>
 8052632:	85 c0                	test   eax,eax
 8052634:	75 67                	jne    805269d <dosendtimeout+0x219>
 8052636:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805263d:	00 
 805263e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052641:	89 04 24             	mov    DWORD PTR [esp],eax
 8052644:	e8 81 f7 ff ff       	call   8051dca <telpop>
 8052649:	85 c0                	test   eax,eax
 805264b:	75 27                	jne    8052674 <dosendtimeout+0x1f0>
 805264d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052650:	c7 80 b0 00 00 00 c2 	mov    DWORD PTR [eax+0xb0],0x80599c2
 8052657:	99 05 08 
 805265a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805265d:	c7 80 b4 00 00 00 04 	mov    DWORD PTR [eax+0xb4],0x4
 8052664:	00 00 00 
 8052667:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805266a:	89 04 24             	mov    DWORD PTR [esp],eax
 805266d:	e8 98 f8 ff ff       	call   8051f0a <dolastsend>
 8052672:	eb 34                	jmp    80526a8 <dosendtimeout+0x224>
 8052674:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052677:	c7 80 b0 00 00 00 de 	mov    DWORD PTR [eax+0xb0],0x80599de
 805267e:	99 05 08 
 8052681:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052684:	c7 80 c8 00 00 00 50 	mov    DWORD PTR [eax+0xc8],0x805b350
 805268b:	b3 05 08 
 805268e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052691:	c7 80 c4 00 00 00 00 	mov    DWORD PTR [eax+0xc4],0x0
 8052698:	00 00 00 
 805269b:	eb 0b                	jmp    80526a8 <dosendtimeout+0x224>
 805269d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80526a0:	89 04 24             	mov    DWORD PTR [esp],eax
 80526a3:	e8 07 00 00 00       	call   80526af <dotimeout>
 80526a8:	b8 00 00 00 00       	mov    eax,0x0
 80526ad:	c9                   	leave
 80526ae:	c3                   	ret

080526af <dotimeout>:
 80526af:	55                   	push   ebp
 80526b0:	89 e5                	mov    ebp,esp
 80526b2:	83 ec 08             	sub    esp,0x8
 80526b5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80526b8:	8b 80 b4 00 00 00    	mov    eax,DWORD PTR [eax+0xb4]
 80526be:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80526c2:	c7 04 24 de 9a 05 08 	mov    DWORD PTR [esp],0x8059ade
 80526c9:	e8 16 69 ff ff       	call   8048fe4 <printf@plt>
 80526ce:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80526d1:	8b 80 b4 00 00 00    	mov    eax,DWORD PTR [eax+0xb4]
 80526d7:	85 c0                	test   eax,eax
 80526d9:	0f 9f c1             	setg   cl
 80526dc:	8d 50 ff             	lea    edx,[eax-0x1]
 80526df:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80526e2:	89 90 b4 00 00 00    	mov    DWORD PTR [eax+0xb4],edx
 80526e8:	84 c9                	test   cl,cl
 80526ea:	74 0d                	je     80526f9 <dotimeout+0x4a>
 80526ec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80526ef:	89 04 24             	mov    DWORD PTR [esp],eax
 80526f2:	e8 13 f8 ff ff       	call   8051f0a <dolastsend>
 80526f7:	eb 40                	jmp    8052739 <dotimeout+0x8a>
 80526f9:	c7 04 24 ec 9a 05 08 	mov    DWORD PTR [esp],0x8059aec
 8052700:	e8 ef 69 ff ff       	call   80490f4 <puts@plt>
 8052705:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052708:	c7 80 b4 00 00 00 14 	mov    DWORD PTR [eax+0xb4],0x14
 805270f:	00 00 00 
 8052712:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052715:	c7 80 b0 00 00 00 f4 	mov    DWORD PTR [eax+0xb0],0x8059af4
 805271c:	9a 05 08 
 805271f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052722:	c7 80 c8 00 00 00 00 	mov    DWORD PTR [eax+0xc8],0x805b300
 8052729:	b3 05 08 
 805272c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805272f:	c7 80 c4 00 00 00 01 	mov    DWORD PTR [eax+0xc4],0x1
 8052736:	00 00 00 
 8052739:	b8 00 00 00 00       	mov    eax,0x0
 805273e:	c9                   	leave
 805273f:	c3                   	ret

08052740 <dormsg>:
 8052740:	55                   	push   ebp
 8052741:	89 e5                	mov    ebp,esp
 8052743:	83 ec 08             	sub    esp,0x8
 8052746:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052749:	8b 80 b4 00 00 00    	mov    eax,DWORD PTR [eax+0xb4]
 805274f:	85 c0                	test   eax,eax
 8052751:	0f 9f c1             	setg   cl
 8052754:	8d 50 ff             	lea    edx,[eax-0x1]
 8052757:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805275a:	89 90 b4 00 00 00    	mov    DWORD PTR [eax+0xb4],edx
 8052760:	89 c8                	mov    eax,ecx
 8052762:	83 f0 01             	xor    eax,0x1
 8052765:	84 c0                	test   al,al
 8052767:	74 3f                	je     80527a8 <dormsg+0x68>
 8052769:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805276c:	c7 80 b4 00 00 00 06 	mov    DWORD PTR [eax+0xb4],0x6
 8052773:	00 00 00 
 8052776:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052779:	c7 80 b0 00 00 00 f8 	mov    DWORD PTR [eax+0xb0],0x80599f8
 8052780:	99 05 08 
 8052783:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052786:	c7 80 c8 00 00 00 a0 	mov    DWORD PTR [eax+0xc8],0x805b2a0
 805278d:	b2 05 08 
 8052790:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052793:	c7 80 c4 00 00 00 04 	mov    DWORD PTR [eax+0xc4],0x4
 805279a:	00 00 00 
 805279d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80527a0:	89 04 24             	mov    DWORD PTR [esp],eax
 80527a3:	e8 07 ff ff ff       	call   80526af <dotimeout>
 80527a8:	b8 00 00 00 00       	mov    eax,0x0
 80527ad:	c9                   	leave
 80527ae:	c3                   	ret

080527af <dopass>:
 80527af:	55                   	push   ebp
 80527b0:	89 e5                	mov    ebp,esp
 80527b2:	83 ec 08             	sub    esp,0x8
 80527b5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80527b8:	c7 80 b4 00 00 00 03 	mov    DWORD PTR [eax+0xb4],0x3
 80527bf:	00 00 00 
 80527c2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80527c5:	c7 80 b0 00 00 00 c7 	mov    DWORD PTR [eax+0xb0],0x80599c7
 80527cc:	99 05 08 
 80527cf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80527d2:	89 04 24             	mov    DWORD PTR [esp],eax
 80527d5:	e8 30 f7 ff ff       	call   8051f0a <dolastsend>
 80527da:	b8 00 00 00 00       	mov    eax,0x0
 80527df:	c9                   	leave
 80527e0:	c3                   	ret

080527e1 <goip_handleEvent>:
 80527e1:	55                   	push   ebp
 80527e2:	89 e5                	mov    ebp,esp
 80527e4:	83 ec 28             	sub    esp,0x28
 80527e7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80527ea:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 80527ed:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80527f0:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 80527f6:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 80527fa:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80527fe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052801:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052805:	c7 04 24 f9 9a 05 08 	mov    DWORD PTR [esp],0x8059af9
 805280c:	e8 d3 67 ff ff       	call   8048fe4 <printf@plt>
 8052811:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8052818:	eb 4a                	jmp    8052864 <goip_handleEvent+0x83>
 805281a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805281d:	8b 90 c8 00 00 00    	mov    edx,DWORD PTR [eax+0xc8]
 8052823:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052826:	c1 e0 03             	shl    eax,0x3
 8052829:	8d 04 02             	lea    eax,[edx+eax*1]
 805282c:	8b 10                	mov    edx,DWORD PTR [eax]
 805282e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052831:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052835:	89 14 24             	mov    DWORD PTR [esp],edx
 8052838:	e8 67 69 ff ff       	call   80491a4 <strcmp@plt>
 805283d:	85 c0                	test   eax,eax
 805283f:	75 1f                	jne    8052860 <goip_handleEvent+0x7f>
 8052841:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052844:	8b 90 c8 00 00 00    	mov    edx,DWORD PTR [eax+0xc8]
 805284a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 805284d:	c1 e0 03             	shl    eax,0x3
 8052850:	8d 04 02             	lea    eax,[edx+eax*1]
 8052853:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8052856:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052859:	89 04 24             	mov    DWORD PTR [esp],eax
 805285c:	ff d2                	call   edx
 805285e:	eb 12                	jmp    8052872 <goip_handleEvent+0x91>
 8052860:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 8052864:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052867:	8b 80 c4 00 00 00    	mov    eax,DWORD PTR [eax+0xc4]
 805286d:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8052870:	7f a8                	jg     805281a <goip_handleEvent+0x39>
 8052872:	c9                   	leave
 8052873:	c3                   	ret

08052874 <release_all>:
 8052874:	55                   	push   ebp
 8052875:	89 e5                	mov    ebp,esp
 8052877:	83 ec 18             	sub    esp,0x18
 805287a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805287d:	89 04 24             	mov    DWORD PTR [esp],eax
 8052880:	e8 8f 66 ff ff       	call   8048f14 <free@plt>
 8052885:	c7 45 08 00 00 00 00 	mov    DWORD PTR [ebp+0x8],0x0
 805288c:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8052893:	eb 50                	jmp    80528e5 <release_all+0x71>
 8052895:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8052898:	c1 e0 02             	shl    eax,0x2
 805289b:	89 c2                	mov    edx,eax
 805289d:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 80528a2:	8d 04 02             	lea    eax,[edx+eax*1]
 80528a5:	8b 00                	mov    eax,DWORD PTR [eax]
 80528a7:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80528aa:	eb 2f                	jmp    80528db <release_all+0x67>
 80528ac:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80528af:	8b 00                	mov    eax,DWORD PTR [eax]
 80528b1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80528b4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80528b7:	89 04 24             	mov    DWORD PTR [esp],eax
 80528ba:	e8 ad ca ff ff       	call   804f36c <free_telstr>
 80528bf:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80528c2:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80528c5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80528c8:	c1 e0 02             	shl    eax,0x2
 80528cb:	89 c2                	mov    edx,eax
 80528cd:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 80528d2:	8d 04 02             	lea    eax,[edx+eax*1]
 80528d5:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 80528db:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 80528df:	75 cb                	jne    80528ac <release_all+0x38>
 80528e1:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 80528e5:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80528e8:	a1 44 b3 05 08       	mov    eax,ds:0x805b344
 80528ed:	39 c2                	cmp    edx,eax
 80528ef:	72 a4                	jb     8052895 <release_all+0x21>
 80528f1:	c9                   	leave
 80528f2:	c3                   	ret

080528f3 <send_done>:
 80528f3:	55                   	push   ebp
 80528f4:	89 e5                	mov    ebp,esp
 80528f6:	57                   	push   edi
 80528f7:	56                   	push   esi
 80528f8:	53                   	push   ebx
 80528f9:	81 ec 9c 00 00 00    	sub    esp,0x9c
 80528ff:	c7 04 24 0a 9b 05 08 	mov    DWORD PTR [esp],0x8059b0a
 8052906:	e8 b9 c9 ff ff       	call   804f2c4 <WriteToLog>
 805290b:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8052912:	e9 e1 00 00 00       	jmp    80529f8 <send_done+0x105>
 8052917:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805291a:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8052920:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8052923:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 8052929:	83 f8 ff             	cmp    eax,0xffffffff
 805292c:	0f 84 c2 00 00 00    	je     80529f4 <send_done+0x101>
 8052932:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
 8052938:	89 c2                	mov    edx,eax
 805293a:	b8 78 00 00 00       	mov    eax,0x78
 805293f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052943:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805294a:	00 
 805294b:	89 14 24             	mov    DWORD PTR [esp],edx
 805294e:	e8 41 65 ff ff       	call   8048e94 <memset@plt>
 8052953:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052956:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 805295c:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 805295f:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 8052962:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052966:	c7 44 24 04 0f 9b 05 	mov    DWORD PTR [esp+0x4],0x8059b0f
 805296d:	08 
 805296e:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
 8052974:	89 04 24             	mov    DWORD PTR [esp],eax
 8052977:	e8 f8 63 ff ff       	call   8048d74 <sprintf@plt>
 805297c:	a1 84 b2 05 08       	mov    eax,ds:0x805b284
 8052981:	89 c3                	mov    ebx,eax
 8052983:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8052986:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 805298c:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 805298f:	05 8c 00 00 00       	add    eax,0x8c
 8052994:	89 c6                	mov    esi,eax
 8052996:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
 805299c:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80529a1:	89 85 70 ff ff ff    	mov    DWORD PTR [ebp-0x90],eax
 80529a7:	b8 00 00 00 00       	mov    eax,0x0
 80529ac:	fc                   	cld
 80529ad:	8b bd 70 ff ff ff    	mov    edi,DWORD PTR [ebp-0x90]
 80529b3:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80529b5:	89 c8                	mov    eax,ecx
 80529b7:	f7 d0                	not    eax
 80529b9:	8d 50 ff             	lea    edx,[eax-0x1]
 80529bc:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80529bf:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80529c5:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 80529c8:	8b 88 9c 00 00 00    	mov    ecx,DWORD PTR [eax+0x9c]
 80529ce:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 80529d2:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 80529d6:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80529dd:	00 
 80529de:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80529e2:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
 80529e8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80529ec:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80529ef:	e8 70 64 ff ff       	call   8048e64 <sendto@plt>
 80529f4:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80529f8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80529fb:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 80529fe:	0f 8c 13 ff ff ff    	jl     8052917 <send_done+0x24>
 8052a04:	81 c4 9c 00 00 00    	add    esp,0x9c
 8052a0a:	5b                   	pop    ebx
 8052a0b:	5e                   	pop    esi
 8052a0c:	5f                   	pop    edi
 8052a0d:	5d                   	pop    ebp
 8052a0e:	c3                   	ret

08052a0f <del_phplist>:
 8052a0f:	55                   	push   ebp
 8052a10:	89 e5                	mov    ebp,esp
 8052a12:	83 ec 18             	sub    esp,0x18
 8052a15:	a1 fc c4 05 08       	mov    eax,ds:0x805c4fc
 8052a1a:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052a1d:	a1 fc c4 05 08       	mov    eax,ds:0x805c4fc
 8052a22:	39 45 08             	cmp    DWORD PTR [ebp+0x8],eax
 8052a25:	75 48                	jne    8052a6f <del_phplist+0x60>
 8052a27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a2a:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8052a2d:	a3 fc c4 05 08       	mov    ds:0x805c4fc,eax
 8052a32:	a1 fc c4 05 08       	mov    eax,ds:0x805c4fc
 8052a37:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052a3a:	eb 3d                	jmp    8052a79 <del_phplist+0x6a>
 8052a3c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a3f:	8b 50 20             	mov    edx,DWORD PTR [eax+0x20]
 8052a42:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052a45:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8052a48:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052a4b:	39 c2                	cmp    edx,eax
 8052a4d:	75 17                	jne    8052a66 <del_phplist+0x57>
 8052a4f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a52:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
 8052a55:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052a58:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8052a5b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052a5e:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8052a61:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052a64:	eb 13                	jmp    8052a79 <del_phplist+0x6a>
 8052a66:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052a69:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8052a6c:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052a6f:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052a72:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8052a75:	85 c0                	test   eax,eax
 8052a77:	75 c3                	jne    8052a3c <del_phplist+0x2d>
 8052a79:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a7c:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052a7f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052a83:	c7 04 24 18 9b 05 08 	mov    DWORD PTR [esp],0x8059b18
 8052a8a:	e8 55 65 ff ff       	call   8048fe4 <printf@plt>
 8052a8f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052a92:	89 04 24             	mov    DWORD PTR [esp],eax
 8052a95:	e8 7a 64 ff ff       	call   8048f14 <free@plt>
 8052a9a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052a9d:	c9                   	leave
 8052a9e:	c3                   	ret

08052a9f <do_phplist>:
 8052a9f:	55                   	push   ebp
 8052aa0:	89 e5                	mov    ebp,esp
 8052aa2:	53                   	push   ebx
 8052aa3:	83 ec 34             	sub    esp,0x34
 8052aa6:	c7 04 24 33 9b 05 08 	mov    DWORD PTR [esp],0x8059b33
 8052aad:	e8 42 66 ff ff       	call   80490f4 <puts@plt>
 8052ab2:	a1 fc c4 05 08       	mov    eax,ds:0x805c4fc
 8052ab7:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052aba:	eb 14                	jmp    8052ad0 <do_phplist+0x31>
 8052abc:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052abf:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052ac2:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8052ac5:	74 0f                	je     8052ad6 <do_phplist+0x37>
 8052ac7:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052aca:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8052acd:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8052ad0:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8052ad4:	75 e6                	jne    8052abc <do_phplist+0x1d>
 8052ad6:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8052ada:	75 0c                	jne    8052ae8 <do_phplist+0x49>
 8052adc:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 8052ae3:	e9 08 01 00 00       	jmp    8052bf0 <do_phplist+0x151>
 8052ae8:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8052aef:	e8 a0 65 ff ff       	call   8049094 <time@plt>
 8052af4:	89 c2                	mov    edx,eax
 8052af6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052af9:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 8052afc:	c7 04 24 3e 9b 05 08 	mov    DWORD PTR [esp],0x8059b3e
 8052b03:	e8 ec 65 ff ff       	call   80490f4 <puts@plt>
 8052b08:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052b0b:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8052b0e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052b11:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052b14:	39 c2                	cmp    edx,eax
 8052b16:	75 51                	jne    8052b69 <do_phplist+0xca>
 8052b18:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052b1b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052b1e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052b22:	c7 04 24 4a 9b 05 08 	mov    DWORD PTR [esp],0x8059b4a
 8052b29:	e8 b6 64 ff ff       	call   8048fe4 <printf@plt>
 8052b2e:	a1 84 b2 05 08       	mov    eax,ds:0x805b284
 8052b33:	89 c2                	mov    edx,eax
 8052b35:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052b38:	83 c0 10             	add    eax,0x10
 8052b3b:	8b 4d 14             	mov    ecx,DWORD PTR [ebp+0x14]
 8052b3e:	8b 1d f8 c4 05 08    	mov    ebx,DWORD PTR ds:0x805c4f8
 8052b44:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 8052b48:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052b4c:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8052b53:	00 
 8052b54:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8052b58:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052b5b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052b5f:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8052b62:	e8 fd 62 ff ff       	call   8048e64 <sendto@plt>
 8052b67:	eb 56                	jmp    8052bbf <do_phplist+0x120>
 8052b69:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052b6c:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8052b6f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052b72:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8052b75:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8052b79:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052b7d:	c7 04 24 53 9b 05 08 	mov    DWORD PTR [esp],0x8059b53
 8052b84:	e8 5b 64 ff ff       	call   8048fe4 <printf@plt>
 8052b89:	a1 84 b2 05 08       	mov    eax,ds:0x805b284
 8052b8e:	89 c2                	mov    edx,eax
 8052b90:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052b93:	8b 4d 14             	mov    ecx,DWORD PTR [ebp+0x14]
 8052b96:	8b 1d f8 c4 05 08    	mov    ebx,DWORD PTR ds:0x805c4f8
 8052b9c:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 8052ba0:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052ba4:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8052bab:	00 
 8052bac:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8052bb0:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052bb3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052bb7:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8052bba:	e8 a5 62 ff ff       	call   8048e64 <sendto@plt>
 8052bbf:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8052bc6:	00 
 8052bc7:	c7 44 24 04 0a 9b 05 	mov    DWORD PTR [esp+0x4],0x8059b0a
 8052bce:	08 
 8052bcf:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052bd2:	89 04 24             	mov    DWORD PTR [esp],eax
 8052bd5:	e8 7a 65 ff ff       	call   8049154 <strncmp@plt>
 8052bda:	85 c0                	test   eax,eax
 8052bdc:	75 0b                	jne    8052be9 <do_phplist+0x14a>
 8052bde:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8052be1:	89 04 24             	mov    DWORD PTR [esp],eax
 8052be4:	e8 26 fe ff ff       	call   8052a0f <del_phplist>
 8052be9:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8052bf0:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052bf3:	83 c4 34             	add    esp,0x34
 8052bf6:	5b                   	pop    ebx
 8052bf7:	5d                   	pop    ebp
 8052bf8:	c3                   	ret

08052bf9 <start_phplist>:
 8052bf9:	55                   	push   ebp
 8052bfa:	89 e5                	mov    ebp,esp
 8052bfc:	83 ec 28             	sub    esp,0x28
 8052bff:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8052c02:	66 89 45 ec          	mov    WORD PTR [ebp-0x14],ax
 8052c06:	a1 fc c4 05 08       	mov    eax,ds:0x805c4fc
 8052c0b:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052c0e:	eb 20                	jmp    8052c30 <start_phplist+0x37>
 8052c10:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c13:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
 8052c16:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8052c19:	75 0c                	jne    8052c27 <start_phplist+0x2e>
 8052c1b:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8052c22:	e9 eb 00 00 00       	jmp    8052d12 <start_phplist+0x119>
 8052c27:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c2a:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 8052c2d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052c30:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8052c34:	75 da                	jne    8052c10 <start_phplist+0x17>
 8052c36:	c7 04 24 2c 00 00 00 	mov    DWORD PTR [esp],0x2c
 8052c3d:	e8 62 64 ff ff       	call   80490a4 <malloc@plt>
 8052c42:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8052c45:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8052c4c:	e8 43 64 ff ff       	call   8049094 <time@plt>
 8052c51:	89 c2                	mov    edx,eax
 8052c53:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c56:	89 50 24             	mov    DWORD PTR [eax+0x24],edx
 8052c59:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8052c5c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8052c5f:	89 42 20             	mov    DWORD PTR [edx+0x20],eax
 8052c62:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c65:	66 c7 00 02 00       	mov    WORD PTR [eax],0x2
 8052c6a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052c6d:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8052c70:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c73:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 8052c76:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052c79:	0f b7 50 02          	movzx  edx,WORD PTR [eax+0x2]
 8052c7d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c80:	66 89 50 02          	mov    WORD PTR [eax+0x2],dx
 8052c84:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c87:	66 c7 40 10 02 00    	mov    WORD PTR [eax+0x10],0x2
 8052c8d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8052c90:	89 04 24             	mov    DWORD PTR [esp],eax
 8052c93:	e8 9c 61 ff ff       	call   8048e34 <inet_addr@plt>
 8052c98:	89 c2                	mov    edx,eax
 8052c9a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052c9d:	89 50 14             	mov    DWORD PTR [eax+0x14],edx
 8052ca0:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052ca3:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 8052ca6:	85 c0                	test   eax,eax
 8052ca8:	75 15                	jne    8052cbf <start_phplist+0xc6>
 8052caa:	c7 04 24 62 9b 05 08 	mov    DWORD PTR [esp],0x8059b62
 8052cb1:	e8 3e 64 ff ff       	call   80490f4 <puts@plt>
 8052cb6:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 8052cbd:	eb 53                	jmp    8052d12 <start_phplist+0x119>
 8052cbf:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052cc2:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8052cc5:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052cc8:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 8052ccb:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8052ccf:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052cd3:	c7 04 24 75 9b 05 08 	mov    DWORD PTR [esp],0x8059b75
 8052cda:	e8 05 63 ff ff       	call   8048fe4 <printf@plt>
 8052cdf:	0f b7 45 ec          	movzx  eax,WORD PTR [ebp-0x14]
 8052ce3:	0f b7 c0             	movzx  eax,ax
 8052ce6:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ce9:	e8 f6 61 ff ff       	call   8048ee4 <htons@plt>
 8052cee:	89 c2                	mov    edx,eax
 8052cf0:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052cf3:	66 89 50 12          	mov    WORD PTR [eax+0x12],dx
 8052cf7:	8b 15 fc c4 05 08    	mov    edx,DWORD PTR ds:0x805c4fc
 8052cfd:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052d00:	89 50 28             	mov    DWORD PTR [eax+0x28],edx
 8052d03:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8052d06:	a3 fc c4 05 08       	mov    ds:0x805c4fc,eax
 8052d0b:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8052d12:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8052d15:	c9                   	leave
 8052d16:	c3                   	ret

08052d17 <phpsock_callback>:
 8052d17:	55                   	push   ebp
 8052d18:	89 e5                	mov    ebp,esp
 8052d1a:	57                   	push   edi
 8052d1b:	56                   	push   esi
 8052d1c:	53                   	push   ebx
 8052d1d:	81 ec 3c 0f 00 00    	sub    esp,0xf3c
 8052d23:	8d 95 34 f2 ff ff    	lea    edx,[ebp-0xdcc]
 8052d29:	b8 ac 0d 00 00       	mov    eax,0xdac
 8052d2e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052d32:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052d39:	00 
 8052d3a:	89 14 24             	mov    DWORD PTR [esp],edx
 8052d3d:	e8 52 61 ff ff       	call   8048e94 <memset@plt>
 8052d42:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052d48:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8052d4b:	c7 45 20 10 00 00 00 	mov    DWORD PTR [ebp+0x20],0x10
 8052d52:	8b 55 20             	mov    edx,DWORD PTR [ebp+0x20]
 8052d55:	8d 45 10             	lea    eax,[ebp+0x10]
 8052d58:	89 c7                	mov    edi,eax
 8052d5a:	fc                   	cld
 8052d5b:	89 d1                	mov    ecx,edx
 8052d5d:	b8 00 00 00 00       	mov    eax,0x0
 8052d62:	f3 aa                	rep stos BYTE PTR es:[edi],al
 8052d64:	8d 55 10             	lea    edx,[ebp+0x10]
 8052d67:	8b 0d f8 c4 05 08    	mov    ecx,DWORD PTR ds:0x805c4f8
 8052d6d:	8d 45 20             	lea    eax,[ebp+0x20]
 8052d70:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8052d74:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8052d78:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8052d7f:	00 
 8052d80:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
 8052d87:	00 
 8052d88:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052d8e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052d92:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8052d95:	e8 fa 63 ff ff       	call   8049194 <recvfrom@plt>
 8052d9a:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8052d9d:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 8052da1:	7f 0f                	jg     8052db2 <phpsock_callback+0x9b>
 8052da3:	c7 85 e0 f0 ff ff ff 	mov    DWORD PTR [ebp-0xf20],0xffffffff
 8052daa:	ff ff ff 
 8052dad:	e9 71 0b 00 00       	jmp    8053923 <phpsock_callback+0xc0c>
 8052db2:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052db8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052dbc:	c7 04 24 84 9b 05 08 	mov    DWORD PTR [esp],0x8059b84
 8052dc3:	e8 1c 62 ff ff       	call   8048fe4 <printf@plt>
 8052dc8:	c7 44 24 08 07 00 00 	mov    DWORD PTR [esp+0x8],0x7
 8052dcf:	00 
 8052dd0:	c7 44 24 04 92 9b 05 	mov    DWORD PTR [esp+0x4],0x8059b92
 8052dd7:	08 
 8052dd8:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052dde:	89 04 24             	mov    DWORD PTR [esp],eax
 8052de1:	e8 6e 63 ff ff       	call   8049154 <strncmp@plt>
 8052de6:	85 c0                	test   eax,eax
 8052de8:	75 21                	jne    8052e0b <phpsock_callback+0xf4>
 8052dea:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8052ded:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052df1:	8d 45 10             	lea    eax,[ebp+0x10]
 8052df4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052df8:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052dfe:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e01:	e8 42 c9 ff ff       	call   804f748 <do_recv>
 8052e06:	e9 0e 0b 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8052e0b:	c7 44 24 08 07 00 00 	mov    DWORD PTR [esp+0x8],0x7
 8052e12:	00 
 8052e13:	c7 44 24 04 9a 9b 05 	mov    DWORD PTR [esp+0x4],0x8059b9a
 8052e1a:	08 
 8052e1b:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052e21:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e24:	e8 2b 63 ff ff       	call   8049154 <strncmp@plt>
 8052e29:	85 c0                	test   eax,eax
 8052e2b:	75 21                	jne    8052e4e <phpsock_callback+0x137>
 8052e2d:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8052e30:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052e34:	8d 45 10             	lea    eax,[ebp+0x10]
 8052e37:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052e3b:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052e41:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e44:	e8 64 c7 ff ff       	call   804f5ad <do_deliver>
 8052e49:	e9 cb 0a 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8052e4e:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 8052e55:	00 
 8052e56:	c7 44 24 04 a2 9b 05 	mov    DWORD PTR [esp+0x4],0x8059ba2
 8052e5d:	08 
 8052e5e:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052e64:	89 04 24             	mov    DWORD PTR [esp],eax
 8052e67:	e8 e8 62 ff ff       	call   8049154 <strncmp@plt>
 8052e6c:	85 c0                	test   eax,eax
 8052e6e:	0f 85 22 01 00 00    	jne    8052f96 <phpsock_callback+0x27f>
 8052e74:	8d 95 e4 f0 ff ff    	lea    edx,[ebp-0xf1c]
 8052e7a:	b8 c8 00 00 00       	mov    eax,0xc8
 8052e7f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052e83:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052e8a:	00 
 8052e8b:	89 14 24             	mov    DWORD PTR [esp],edx
 8052e8e:	e8 01 60 ff ff       	call   8048e94 <memset@plt>
 8052e93:	8d bd ec f1 ff ff    	lea    edi,[ebp-0xe14]
 8052e99:	fc                   	cld
 8052e9a:	ba 00 00 00 00       	mov    edx,0x0
 8052e9f:	b8 10 00 00 00       	mov    eax,0x10
 8052ea4:	89 c1                	mov    ecx,eax
 8052ea6:	89 d0                	mov    eax,edx
 8052ea8:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8052eaa:	8d bd ac f1 ff ff    	lea    edi,[ebp-0xe54]
 8052eb0:	fc                   	cld
 8052eb1:	ba 00 00 00 00       	mov    edx,0x0
 8052eb6:	b8 10 00 00 00       	mov    eax,0x10
 8052ebb:	89 c1                	mov    ecx,eax
 8052ebd:	89 d0                	mov    eax,edx
 8052ebf:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8052ec1:	8d 85 ac f1 ff ff    	lea    eax,[ebp-0xe54]
 8052ec7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052ecb:	8d 85 ec f1 ff ff    	lea    eax,[ebp-0xe14]
 8052ed1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052ed5:	c7 44 24 04 a8 9b 05 	mov    DWORD PTR [esp+0x4],0x8059ba8
 8052edc:	08 
 8052edd:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052ee3:	89 04 24             	mov    DWORD PTR [esp],eax
 8052ee6:	e8 39 62 ff ff       	call   8049124 <sscanf@plt>
 8052eeb:	8d 85 ac f1 ff ff    	lea    eax,[ebp-0xe54]
 8052ef1:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8052ef5:	8d 85 ec f1 ff ff    	lea    eax,[ebp-0xe14]
 8052efb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8052eff:	c7 44 24 08 b4 9b 05 	mov    DWORD PTR [esp+0x8],0x8059bb4
 8052f06:	08 
 8052f07:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 8052f0e:	00 
 8052f0f:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 8052f15:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f18:	e8 57 62 ff ff       	call   8049174 <snprintf@plt>
 8052f1d:	8b 5d 20             	mov    ebx,DWORD PTR [ebp+0x20]
 8052f20:	8d 75 10             	lea    esi,[ebp+0x10]
 8052f23:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 8052f29:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8052f2e:	89 85 dc f0 ff ff    	mov    DWORD PTR [ebp-0xf24],eax
 8052f34:	b8 00 00 00 00       	mov    eax,0x0
 8052f39:	fc                   	cld
 8052f3a:	8b bd dc f0 ff ff    	mov    edi,DWORD PTR [ebp-0xf24]
 8052f40:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8052f42:	89 c8                	mov    eax,ecx
 8052f44:	f7 d0                	not    eax
 8052f46:	83 e8 01             	sub    eax,0x1
 8052f49:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8052f4f:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8052f53:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 8052f57:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8052f5e:	00 
 8052f5f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052f63:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 8052f69:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052f6d:	89 14 24             	mov    DWORD PTR [esp],edx
 8052f70:	e8 ef 5e ff ff       	call   8048e64 <sendto@plt>
 8052f75:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8052f78:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052f7c:	8d 45 10             	lea    eax,[ebp+0x10]
 8052f7f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8052f83:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052f89:	89 04 24             	mov    DWORD PTR [esp],eax
 8052f8c:	e8 6d c4 ff ff       	call   804f3fe <do_state>
 8052f91:	e9 83 09 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8052f96:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 8052f9d:	00 
 8052f9e:	c7 44 24 04 ac 92 05 	mov    DWORD PTR [esp+0x4],0x80592ac
 8052fa5:	08 
 8052fa6:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8052fac:	89 04 24             	mov    DWORD PTR [esp],eax
 8052faf:	e8 a0 61 ff ff       	call   8049154 <strncmp@plt>
 8052fb4:	85 c0                	test   eax,eax
 8052fb6:	0f 85 06 01 00 00    	jne    80530c2 <phpsock_callback+0x3ab>
 8052fbc:	8d 95 e4 f0 ff ff    	lea    edx,[ebp-0xf1c]
 8052fc2:	b8 c8 00 00 00       	mov    eax,0xc8
 8052fc7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8052fcb:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8052fd2:	00 
 8052fd3:	89 14 24             	mov    DWORD PTR [esp],edx
 8052fd6:	e8 b9 5e ff ff       	call   8048e94 <memset@plt>
 8052fdb:	8d bd ac f1 ff ff    	lea    edi,[ebp-0xe54]
 8052fe1:	fc                   	cld
 8052fe2:	ba 00 00 00 00       	mov    edx,0x0
 8052fe7:	b8 10 00 00 00       	mov    eax,0x10
 8052fec:	89 c1                	mov    ecx,eax
 8052fee:	89 d0                	mov    eax,edx
 8052ff0:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8052ff2:	8d bd ec f1 ff ff    	lea    edi,[ebp-0xe14]
 8052ff8:	fc                   	cld
 8052ff9:	ba 00 00 00 00       	mov    edx,0x0
 8052ffe:	b8 10 00 00 00       	mov    eax,0x10
 8053003:	89 c1                	mov    ecx,eax
 8053005:	89 d0                	mov    eax,edx
 8053007:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8053009:	8d 85 ec f1 ff ff    	lea    eax,[ebp-0xe14]
 805300f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053013:	8d 85 ac f1 ff ff    	lea    eax,[ebp-0xe54]
 8053019:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805301d:	c7 44 24 04 a8 9b 05 	mov    DWORD PTR [esp+0x4],0x8059ba8
 8053024:	08 
 8053025:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805302b:	89 04 24             	mov    DWORD PTR [esp],eax
 805302e:	e8 f1 60 ff ff       	call   8049124 <sscanf@plt>
 8053033:	8d 85 ec f1 ff ff    	lea    eax,[ebp-0xe14]
 8053039:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 805303d:	8d 85 ac f1 ff ff    	lea    eax,[ebp-0xe54]
 8053043:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053047:	c7 44 24 08 b4 9b 05 	mov    DWORD PTR [esp+0x8],0x8059bb4
 805304e:	08 
 805304f:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 8053056:	00 
 8053057:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 805305d:	89 04 24             	mov    DWORD PTR [esp],eax
 8053060:	e8 0f 61 ff ff       	call   8049174 <snprintf@plt>
 8053065:	8b 5d 20             	mov    ebx,DWORD PTR [ebp+0x20]
 8053068:	8d 75 10             	lea    esi,[ebp+0x10]
 805306b:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 8053071:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8053076:	89 85 d8 f0 ff ff    	mov    DWORD PTR [ebp-0xf28],eax
 805307c:	b8 00 00 00 00       	mov    eax,0x0
 8053081:	fc                   	cld
 8053082:	8b bd d8 f0 ff ff    	mov    edi,DWORD PTR [ebp-0xf28]
 8053088:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 805308a:	89 c8                	mov    eax,ecx
 805308c:	f7 d0                	not    eax
 805308e:	83 e8 01             	sub    eax,0x1
 8053091:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8053097:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 805309b:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 805309f:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80530a6:	00 
 80530a7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80530ab:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 80530b1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80530b5:	89 14 24             	mov    DWORD PTR [esp],edx
 80530b8:	e8 a7 5d ff ff       	call   8048e64 <sendto@plt>
 80530bd:	e9 57 08 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 80530c2:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
 80530c9:	00 
 80530ca:	c7 44 24 04 3c 92 05 	mov    DWORD PTR [esp+0x4],0x805923c
 80530d1:	08 
 80530d2:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80530d8:	89 04 24             	mov    DWORD PTR [esp],eax
 80530db:	e8 74 60 ff ff       	call   8049154 <strncmp@plt>
 80530e0:	85 c0                	test   eax,eax
 80530e2:	75 21                	jne    8053105 <phpsock_callback+0x3ee>
 80530e4:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 80530e7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80530eb:	8d 45 10             	lea    eax,[ebp+0x10]
 80530ee:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80530f2:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80530f8:	89 04 24             	mov    DWORD PTR [esp],eax
 80530fb:	e8 77 d4 ff ff       	call   8050577 <do_record>
 8053100:	e9 14 08 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8053105:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 805310c:	00 
 805310d:	c7 44 24 04 bd 9b 05 	mov    DWORD PTR [esp+0x4],0x8059bbd
 8053114:	08 
 8053115:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805311b:	89 04 24             	mov    DWORD PTR [esp],eax
 805311e:	e8 31 60 ff ff       	call   8049154 <strncmp@plt>
 8053123:	85 c0                	test   eax,eax
 8053125:	75 21                	jne    8053148 <phpsock_callback+0x431>
 8053127:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 805312a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805312e:	8d 45 10             	lea    eax,[ebp+0x10]
 8053131:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053135:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805313b:	89 04 24             	mov    DWORD PTR [esp],eax
 805313e:	e8 d8 cf ff ff       	call   805011b <do_ussn>
 8053143:	e9 d1 07 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8053148:	c7 44 24 08 09 00 00 	mov    DWORD PTR [esp+0x8],0x9
 805314f:	00 
 8053150:	c7 44 24 04 c2 9b 05 	mov    DWORD PTR [esp+0x4],0x8059bc2
 8053157:	08 
 8053158:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805315e:	89 04 24             	mov    DWORD PTR [esp],eax
 8053161:	e8 ee 5f ff ff       	call   8049154 <strncmp@plt>
 8053166:	85 c0                	test   eax,eax
 8053168:	0f 85 30 01 00 00    	jne    805329e <phpsock_callback+0x587>
 805316e:	8d 95 e4 f0 ff ff    	lea    edx,[ebp-0xf1c]
 8053174:	b8 c8 00 00 00       	mov    eax,0xc8
 8053179:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805317d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8053184:	00 
 8053185:	89 14 24             	mov    DWORD PTR [esp],edx
 8053188:	e8 07 5d ff ff       	call   8048e94 <memset@plt>
 805318d:	8d bd ec f1 ff ff    	lea    edi,[ebp-0xe14]
 8053193:	fc                   	cld
 8053194:	ba 00 00 00 00       	mov    edx,0x0
 8053199:	b8 10 00 00 00       	mov    eax,0x10
 805319e:	89 c1                	mov    ecx,eax
 80531a0:	89 d0                	mov    eax,edx
 80531a2:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80531a4:	8d bd ac f1 ff ff    	lea    edi,[ebp-0xe54]
 80531aa:	fc                   	cld
 80531ab:	ba 00 00 00 00       	mov    edx,0x0
 80531b0:	b8 10 00 00 00       	mov    eax,0x10
 80531b5:	89 c1                	mov    ecx,eax
 80531b7:	89 d0                	mov    eax,edx
 80531b9:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80531bb:	8d 85 ac f1 ff ff    	lea    eax,[ebp-0xe54]
 80531c1:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80531c5:	8d 85 ec f1 ff ff    	lea    eax,[ebp-0xe14]
 80531cb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80531cf:	c7 44 24 04 a8 9b 05 	mov    DWORD PTR [esp+0x4],0x8059ba8
 80531d6:	08 
 80531d7:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80531dd:	89 04 24             	mov    DWORD PTR [esp],eax
 80531e0:	e8 3f 5f ff ff       	call   8049124 <sscanf@plt>
 80531e5:	8b 15 20 b3 05 08    	mov    edx,DWORD PTR ds:0x805b320
 80531eb:	8d 85 ac f1 ff ff    	lea    eax,[ebp-0xe54]
 80531f1:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80531f5:	8d 85 ec f1 ff ff    	lea    eax,[ebp-0xe14]
 80531fb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80531ff:	c7 44 24 04 cc 9b 05 	mov    DWORD PTR [esp+0x4],0x8059bcc
 8053206:	08 
 8053207:	89 14 24             	mov    DWORD PTR [esp],edx
 805320a:	e8 65 5e ff ff       	call   8049074 <fprintf@plt>
 805320f:	8d 85 ac f1 ff ff    	lea    eax,[ebp-0xe54]
 8053215:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8053219:	8d 85 ec f1 ff ff    	lea    eax,[ebp-0xe14]
 805321f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053223:	c7 44 24 08 b4 9b 05 	mov    DWORD PTR [esp+0x8],0x8059bb4
 805322a:	08 
 805322b:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
 8053232:	00 
 8053233:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 8053239:	89 04 24             	mov    DWORD PTR [esp],eax
 805323c:	e8 33 5f ff ff       	call   8049174 <snprintf@plt>
 8053241:	8b 5d 20             	mov    ebx,DWORD PTR [ebp+0x20]
 8053244:	8d 75 10             	lea    esi,[ebp+0x10]
 8053247:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 805324d:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8053252:	89 85 d4 f0 ff ff    	mov    DWORD PTR [ebp-0xf2c],eax
 8053258:	b8 00 00 00 00       	mov    eax,0x0
 805325d:	fc                   	cld
 805325e:	8b bd d4 f0 ff ff    	mov    edi,DWORD PTR [ebp-0xf2c]
 8053264:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8053266:	89 c8                	mov    eax,ecx
 8053268:	f7 d0                	not    eax
 805326a:	83 e8 01             	sub    eax,0x1
 805326d:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 8053273:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 8053277:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 805327b:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8053282:	00 
 8053283:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053287:	8d 85 e4 f0 ff ff    	lea    eax,[ebp-0xf1c]
 805328d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053291:	89 14 24             	mov    DWORD PTR [esp],edx
 8053294:	e8 cb 5b ff ff       	call   8048e64 <sendto@plt>
 8053299:	e9 7b 06 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 805329e:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 80532a5:	00 
 80532a6:	c7 44 24 04 d2 9b 05 	mov    DWORD PTR [esp+0x4],0x8059bd2
 80532ad:	08 
 80532ae:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80532b4:	89 04 24             	mov    DWORD PTR [esp],eax
 80532b7:	e8 98 5e ff ff       	call   8049154 <strncmp@plt>
 80532bc:	85 c0                	test   eax,eax
 80532be:	75 39                	jne    80532f9 <phpsock_callback+0x5e2>
 80532c0:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 80532c3:	8d 55 10             	lea    edx,[ebp+0x10]
 80532c6:	8b 0d f8 c4 05 08    	mov    ecx,DWORD PTR ds:0x805c4f8
 80532cc:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80532d0:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80532d4:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80532db:	00 
 80532dc:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 80532e3:	00 
 80532e4:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 80532eb:	08 
 80532ec:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80532ef:	e8 70 5b ff ff       	call   8048e64 <sendto@plt>
 80532f4:	e9 20 06 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 80532f9:	c7 44 24 08 09 00 00 	mov    DWORD PTR [esp+0x8],0x9
 8053300:	00 
 8053301:	c7 44 24 04 d7 9b 05 	mov    DWORD PTR [esp+0x4],0x8059bd7
 8053308:	08 
 8053309:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805330f:	89 04 24             	mov    DWORD PTR [esp],eax
 8053312:	e8 3d 5e ff ff       	call   8049154 <strncmp@plt>
 8053317:	85 c0                	test   eax,eax
 8053319:	75 3e                	jne    8053359 <phpsock_callback+0x642>
 805331b:	e8 32 23 00 00       	call   8055652 <auto_send_init>
 8053320:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8053323:	8d 55 10             	lea    edx,[ebp+0x10]
 8053326:	8b 0d f8 c4 05 08    	mov    ecx,DWORD PTR ds:0x805c4f8
 805332c:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8053330:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8053334:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 805333b:	00 
 805333c:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 8053343:	00 
 8053344:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 805334b:	08 
 805334c:	89 0c 24             	mov    DWORD PTR [esp],ecx
 805334f:	e8 10 5b ff ff       	call   8048e64 <sendto@plt>
 8053354:	e9 c0 05 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8053359:	c7 44 24 08 03 00 00 	mov    DWORD PTR [esp+0x8],0x3
 8053360:	00 
 8053361:	c7 44 24 04 e1 9b 05 	mov    DWORD PTR [esp+0x4],0x8059be1
 8053368:	08 
 8053369:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805336f:	89 04 24             	mov    DWORD PTR [esp],eax
 8053372:	e8 dd 5d ff ff       	call   8049154 <strncmp@plt>
 8053377:	85 c0                	test   eax,eax
 8053379:	75 21                	jne    805339c <phpsock_callback+0x685>
 805337b:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 805337e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053382:	8d 45 10             	lea    eax,[ebp+0x10]
 8053385:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053389:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805338f:	89 04 24             	mov    DWORD PTR [esp],eax
 8053392:	e8 0f dc ff ff       	call   8050fa6 <keepalive_sendto>
 8053397:	e9 7d 05 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 805339c:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 80533a3:	00 
 80533a4:	c7 44 24 04 e9 8b 05 	mov    DWORD PTR [esp+0x4],0x8058be9
 80533ab:	08 
 80533ac:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80533b2:	89 04 24             	mov    DWORD PTR [esp],eax
 80533b5:	e8 9a 5d ff ff       	call   8049154 <strncmp@plt>
 80533ba:	85 c0                	test   eax,eax
 80533bc:	75 3e                	jne    80533fc <phpsock_callback+0x6e5>
 80533be:	e8 06 20 00 00       	call   80553c9 <goipka_init>
 80533c3:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 80533c6:	8d 55 10             	lea    edx,[ebp+0x10]
 80533c9:	8b 0d f8 c4 05 08    	mov    ecx,DWORD PTR ds:0x805c4f8
 80533cf:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80533d3:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80533d7:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80533de:	00 
 80533df:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 80533e6:	00 
 80533e7:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 80533ee:	08 
 80533ef:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80533f2:	e8 6d 5a ff ff       	call   8048e64 <sendto@plt>
 80533f7:	e9 1d 05 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 80533fc:	c7 44 24 08 0b 00 00 	mov    DWORD PTR [esp+0x8],0xb
 8053403:	00 
 8053404:	c7 44 24 04 e5 9b 05 	mov    DWORD PTR [esp+0x4],0x8059be5
 805340b:	08 
 805340c:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8053412:	89 04 24             	mov    DWORD PTR [esp],eax
 8053415:	e8 3a 5d ff ff       	call   8049154 <strncmp@plt>
 805341a:	85 c0                	test   eax,eax
 805341c:	75 3e                	jne    805345c <phpsock_callback+0x745>
 805341e:	e8 e8 39 00 00       	call   8056e0b <report_init>
 8053423:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8053426:	8d 55 10             	lea    edx,[ebp+0x10]
 8053429:	8b 0d f8 c4 05 08    	mov    ecx,DWORD PTR ds:0x805c4f8
 805342f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8053433:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8053437:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 805343e:	00 
 805343f:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 8053446:	00 
 8053447:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 805344e:	08 
 805344f:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8053452:	e8 0d 5a ff ff       	call   8048e64 <sendto@plt>
 8053457:	e9 bd 04 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 805345c:	c7 44 24 08 08 00 00 	mov    DWORD PTR [esp+0x8],0x8
 8053463:	00 
 8053464:	c7 44 24 04 ec 92 05 	mov    DWORD PTR [esp+0x4],0x80592ec
 805346b:	08 
 805346c:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8053472:	89 04 24             	mov    DWORD PTR [esp],eax
 8053475:	e8 da 5c ff ff       	call   8049154 <strncmp@plt>
 805347a:	85 c0                	test   eax,eax
 805347c:	75 21                	jne    805349f <phpsock_callback+0x788>
 805347e:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8053481:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053485:	8d 45 10             	lea    eax,[ebp+0x10]
 8053488:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805348c:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8053492:	89 04 24             	mov    DWORD PTR [esp],eax
 8053495:	e8 dd d0 ff ff       	call   8050577 <do_record>
 805349a:	e9 7a 04 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 805349f:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 80534a6:	00 
 80534a7:	c7 44 24 04 29 93 05 	mov    DWORD PTR [esp+0x4],0x8059329
 80534ae:	08 
 80534af:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80534b5:	89 04 24             	mov    DWORD PTR [esp],eax
 80534b8:	e8 97 5c ff ff       	call   8049154 <strncmp@plt>
 80534bd:	85 c0                	test   eax,eax
 80534bf:	75 21                	jne    80534e2 <phpsock_callback+0x7cb>
 80534c1:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 80534c4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80534c8:	8d 45 10             	lea    eax,[ebp+0x10]
 80534cb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80534cf:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80534d5:	89 04 24             	mov    DWORD PTR [esp],eax
 80534d8:	e8 9a d0 ff ff       	call   8050577 <do_record>
 80534dd:	e9 37 04 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 80534e2:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 80534e9:	00 
 80534ea:	c7 44 24 04 2f 93 05 	mov    DWORD PTR [esp+0x4],0x805932f
 80534f1:	08 
 80534f2:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80534f8:	89 04 24             	mov    DWORD PTR [esp],eax
 80534fb:	e8 54 5c ff ff       	call   8049154 <strncmp@plt>
 8053500:	85 c0                	test   eax,eax
 8053502:	75 21                	jne    8053525 <phpsock_callback+0x80e>
 8053504:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8053507:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805350b:	8d 45 10             	lea    eax,[ebp+0x10]
 805350e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053512:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8053518:	89 04 24             	mov    DWORD PTR [esp],eax
 805351b:	e8 57 d0 ff ff       	call   8050577 <do_record>
 8053520:	e9 f4 03 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8053525:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 805352c:	00 
 805352d:	c7 44 24 04 f1 9b 05 	mov    DWORD PTR [esp+0x4],0x8059bf1
 8053534:	08 
 8053535:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805353b:	89 04 24             	mov    DWORD PTR [esp],eax
 805353e:	e8 11 5c ff ff       	call   8049154 <strncmp@plt>
 8053543:	85 c0                	test   eax,eax
 8053545:	75 21                	jne    8053568 <phpsock_callback+0x851>
 8053547:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 805354a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805354e:	8d 45 10             	lea    eax,[ebp+0x10]
 8053551:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053555:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805355b:	89 04 24             	mov    DWORD PTR [esp],eax
 805355e:	e8 14 d0 ff ff       	call   8050577 <do_record>
 8053563:	e9 b1 03 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8053568:	c7 44 24 08 08 00 00 	mov    DWORD PTR [esp+0x8],0x8
 805356f:	00 
 8053570:	c7 44 24 04 f8 9b 05 	mov    DWORD PTR [esp+0x4],0x8059bf8
 8053577:	08 
 8053578:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805357e:	89 04 24             	mov    DWORD PTR [esp],eax
 8053581:	e8 ce 5b ff ff       	call   8049154 <strncmp@plt>
 8053586:	85 c0                	test   eax,eax
 8053588:	75 4a                	jne    80535d4 <phpsock_callback+0x8bd>
 805358a:	c7 04 24 01 9c 05 08 	mov    DWORD PTR [esp],0x8059c01
 8053591:	e8 5e 5b ff ff       	call   80490f4 <puts@plt>
 8053596:	e8 38 9d ff ff       	call   804d2d3 <auto_ussd_update>
 805359b:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 805359e:	8d 55 10             	lea    edx,[ebp+0x10]
 80535a1:	8b 0d f8 c4 05 08    	mov    ecx,DWORD PTR ds:0x805c4f8
 80535a7:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80535ab:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80535af:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80535b6:	00 
 80535b7:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 80535be:	00 
 80535bf:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 80535c6:	08 
 80535c7:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80535ca:	e8 95 58 ff ff       	call   8048e64 <sendto@plt>
 80535cf:	e9 45 03 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 80535d4:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 80535db:	00 
 80535dc:	c7 44 24 04 0b 9c 05 	mov    DWORD PTR [esp+0x4],0x8059c0b
 80535e3:	08 
 80535e4:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80535ea:	89 04 24             	mov    DWORD PTR [esp],eax
 80535ed:	e8 62 5b ff ff       	call   8049154 <strncmp@plt>
 80535f2:	85 c0                	test   eax,eax
 80535f4:	0f 85 e1 00 00 00    	jne    80536db <phpsock_callback+0x9c4>
 80535fa:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8053600:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8053603:	8d 85 2c f2 ff ff    	lea    eax,[ebp-0xdd4]
 8053609:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805360d:	8d 85 30 f2 ff ff    	lea    eax,[ebp-0xdd0]
 8053613:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053617:	c7 44 24 04 11 9c 05 	mov    DWORD PTR [esp+0x4],0x8059c11
 805361e:	08 
 805361f:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8053625:	89 04 24             	mov    DWORD PTR [esp],eax
 8053628:	e8 f7 5a ff ff       	call   8049124 <sscanf@plt>
 805362d:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053631:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053634:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8053637:	3c 20                	cmp    al,0x20
 8053639:	75 f2                	jne    805362d <phpsock_callback+0x916>
 805363b:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805363e:	c6 00 00             	mov    BYTE PTR [eax],0x0
 8053641:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053645:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053649:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805364c:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 805364f:	3c 20                	cmp    al,0x20
 8053651:	75 f2                	jne    8053645 <phpsock_callback+0x92e>
 8053653:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053656:	c6 00 00             	mov    BYTE PTR [eax],0x0
 8053659:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 805365d:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053660:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8053663:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053667:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 805366a:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 805366d:	3c 20                	cmp    al,0x20
 805366f:	75 f2                	jne    8053663 <phpsock_callback+0x94c>
 8053671:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053674:	c6 00 00             	mov    BYTE PTR [eax],0x0
 8053677:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 805367b:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
 8053681:	98                   	cwde
 8053682:	8b 95 30 f2 ff ff    	mov    edx,DWORD PTR [ebp-0xdd0]
 8053688:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805368c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805368f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053693:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8053697:	8d 45 10             	lea    eax,[ebp+0x10]
 805369a:	89 04 24             	mov    DWORD PTR [esp],eax
 805369d:	e8 57 f5 ff ff       	call   8052bf9 <start_phplist>
 80536a2:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 80536a5:	8d 55 10             	lea    edx,[ebp+0x10]
 80536a8:	8b 0d f8 c4 05 08    	mov    ecx,DWORD PTR ds:0x805c4f8
 80536ae:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80536b2:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80536b6:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80536bd:	00 
 80536be:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 80536c5:	00 
 80536c6:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 80536cd:	08 
 80536ce:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80536d1:	e8 8e 57 ff ff       	call   8048e64 <sendto@plt>
 80536d6:	e9 3e 02 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 80536db:	c7 44 24 08 0b 00 00 	mov    DWORD PTR [esp+0x8],0xb
 80536e2:	00 
 80536e3:	c7 44 24 04 24 9c 05 	mov    DWORD PTR [esp+0x4],0x8059c24
 80536ea:	08 
 80536eb:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80536f1:	89 04 24             	mov    DWORD PTR [esp],eax
 80536f4:	e8 5b 5a ff ff       	call   8049154 <strncmp@plt>
 80536f9:	85 c0                	test   eax,eax
 80536fb:	75 3e                	jne    805373b <phpsock_callback+0xa24>
 80536fd:	e8 bf bc ff ff       	call   804f3c1 <set_disable_status>
 8053702:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 8053705:	8d 55 10             	lea    edx,[ebp+0x10]
 8053708:	8b 0d f8 c4 05 08    	mov    ecx,DWORD PTR ds:0x805c4f8
 805370e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8053712:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8053716:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 805371d:	00 
 805371e:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
 8053725:	00 
 8053726:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 805372d:	08 
 805372e:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8053731:	e8 2e 57 ff ff       	call   8048e64 <sendto@plt>
 8053736:	e9 de 01 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 805373b:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 805373f:	74 29                	je     805376a <phpsock_callback+0xa53>
 8053741:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053744:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 805374a:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 805374d:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
 8053753:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053757:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805375a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805375e:	c7 04 24 30 9c 05 08 	mov    DWORD PTR [esp],0x8059c30
 8053765:	e8 7a 58 ff ff       	call   8048fe4 <printf@plt>
 805376a:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8053771:	00 
 8053772:	c7 44 24 04 41 9c 05 	mov    DWORD PTR [esp+0x4],0x8059c41
 8053779:	08 
 805377a:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8053780:	89 04 24             	mov    DWORD PTR [esp],eax
 8053783:	e8 cc 59 ff ff       	call   8049154 <strncmp@plt>
 8053788:	85 c0                	test   eax,eax
 805378a:	75 10                	jne    805379c <phpsock_callback+0xa85>
 805378c:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 8053792:	89 04 24             	mov    DWORD PTR [esp],eax
 8053795:	e8 e3 78 ff ff       	call   804b07d <ussd_return_check>
 805379a:	eb 14                	jmp    80537b0 <phpsock_callback+0xa99>
 805379c:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80537a2:	89 04 24             	mov    DWORD PTR [esp],eax
 80537a5:	e8 2f b6 ff ff       	call   804edd9 <background_msg_check>
 80537aa:	eb 04                	jmp    80537b0 <phpsock_callback+0xa99>
 80537ac:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 80537b0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80537b3:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80537b6:	3c 20                	cmp    al,0x20
 80537b8:	74 0a                	je     80537c4 <phpsock_callback+0xaad>
 80537ba:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80537bd:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80537c0:	3c 3a                	cmp    al,0x3a
 80537c2:	75 e8                	jne    80537ac <phpsock_callback+0xa95>
 80537c4:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 80537c8:	8d 85 30 f2 ff ff    	lea    eax,[ebp-0xdd0]
 80537ce:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80537d2:	c7 44 24 04 46 9c 05 	mov    DWORD PTR [esp+0x4],0x8059c46
 80537d9:	08 
 80537da:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80537dd:	89 04 24             	mov    DWORD PTR [esp],eax
 80537e0:	e8 3f 59 ff ff       	call   8049124 <sscanf@plt>
 80537e5:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 80537ec:	eb 34                	jmp    8053822 <phpsock_callback+0xb0b>
 80537ee:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80537f1:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80537f7:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 80537fa:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 8053800:	83 f8 ff             	cmp    eax,0xffffffff
 8053803:	74 19                	je     805381e <phpsock_callback+0xb07>
 8053805:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053808:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 805380e:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8053811:	8b 50 48             	mov    edx,DWORD PTR [eax+0x48]
 8053814:	8b 85 30 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd0]
 805381a:	39 c2                	cmp    edx,eax
 805381c:	74 0c                	je     805382a <phpsock_callback+0xb13>
 805381e:	83 45 e8 01          	add    DWORD PTR [ebp-0x18],0x1
 8053822:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053825:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8053828:	7c c4                	jl     80537ee <phpsock_callback+0xad7>
 805382a:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805382d:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8053830:	7c 59                	jl     805388b <phpsock_callback+0xb74>
 8053832:	a1 fc c4 05 08       	mov    eax,ds:0x805c4fc
 8053837:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 805383a:	eb 44                	jmp    8053880 <phpsock_callback+0xb69>
 805383c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805383f:	8b 50 20             	mov    edx,DWORD PTR [eax+0x20]
 8053842:	8b 85 30 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd0]
 8053848:	39 c2                	cmp    edx,eax
 805384a:	75 2b                	jne    8053877 <phpsock_callback+0xb60>
 805384c:	8b 95 30 f2 ff ff    	mov    edx,DWORD PTR [ebp-0xdd0]
 8053852:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053855:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053859:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 805385f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053863:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8053867:	8d 45 10             	lea    eax,[ebp+0x10]
 805386a:	89 04 24             	mov    DWORD PTR [esp],eax
 805386d:	e8 2d f2 ff ff       	call   8052a9f <do_phplist>
 8053872:	e9 a2 00 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 8053877:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805387a:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 805387d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053880:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8053884:	75 b6                	jne    805383c <phpsock_callback+0xb25>
 8053886:	e9 8e 00 00 00       	jmp    8053919 <phpsock_callback+0xc02>
 805388b:	83 6d e0 01          	sub    DWORD PTR [ebp-0x20],0x1
 805388f:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053892:	c6 00 00             	mov    BYTE PTR [eax],0x0
 8053895:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053899:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805389c:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80538a2:	89 c2                	mov    edx,eax
 80538a4:	03 55 08             	add    edx,DWORD PTR [ebp+0x8]
 80538a7:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80538aa:	89 82 c0 00 00 00    	mov    DWORD PTR [edx+0xc0],eax
 80538b0:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80538b3:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80538b9:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 80538bc:	8b 80 c0 00 00 00    	mov    eax,DWORD PTR [eax+0xc0]
 80538c2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80538c6:	c7 04 24 49 9c 05 08 	mov    DWORD PTR [esp],0x8059c49
 80538cd:	e8 12 57 ff ff       	call   8048fe4 <printf@plt>
 80538d2:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80538d5:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80538db:	89 c2                	mov    edx,eax
 80538dd:	03 55 08             	add    edx,DWORD PTR [ebp+0x8]
 80538e0:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80538e3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80538e7:	8d 85 34 f2 ff ff    	lea    eax,[ebp-0xdcc]
 80538ed:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80538f1:	89 14 24             	mov    DWORD PTR [esp],edx
 80538f4:	e8 e8 ee ff ff       	call   80527e1 <goip_handleEvent>
 80538f9:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80538fc:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053902:	89 c3                	mov    ebx,eax
 8053904:	03 5d 08             	add    ebx,DWORD PTR [ebp+0x8]
 8053907:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 805390e:	e8 81 57 ff ff       	call   8049094 <time@plt>
 8053913:	89 83 b8 00 00 00    	mov    DWORD PTR [ebx+0xb8],eax
 8053919:	c7 85 e0 f0 ff ff 00 	mov    DWORD PTR [ebp-0xf20],0x0
 8053920:	00 00 00 
 8053923:	8b 85 e0 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xf20]
 8053929:	81 c4 3c 0f 00 00    	add    esp,0xf3c
 805392f:	5b                   	pop    ebx
 8053930:	5e                   	pop    esi
 8053931:	5f                   	pop    edi
 8053932:	5d                   	pop    ebp
 8053933:	c3                   	ret

08053934 <do_select>:
 8053934:	55                   	push   ebp
 8053935:	89 e5                	mov    ebp,esp
 8053937:	57                   	push   edi
 8053938:	81 ec 64 01 00 00    	sub    esp,0x164
 805393e:	c7 85 d4 fe ff ff 05 	mov    DWORD PTR [ebp-0x12c],0x5
 8053945:	00 00 00 
 8053948:	c7 85 d8 fe ff ff 00 	mov    DWORD PTR [ebp-0x128],0x0
 805394f:	00 00 00 
 8053952:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 8053959:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805395c:	a3 54 b3 05 08       	mov    ds:0x805b354,eax
 8053961:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053964:	a3 2c c1 05 08       	mov    ds:0x805c12c,eax
 8053969:	b8 00 00 00 00       	mov    eax,0x0
 805396e:	b9 20 00 00 00       	mov    ecx,0x20
 8053973:	8d bd dc fe ff ff    	lea    edi,[ebp-0x124]
 8053979:	fc                   	cld
 805397a:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 805397c:	89 4d f4             	mov    DWORD PTR [ebp-0xc],ecx
 805397f:	89 7d f8             	mov    DWORD PTR [ebp-0x8],edi
 8053982:	c7 45 dc ff ff ff ff 	mov    DWORD PTR [ebp-0x24],0xffffffff
 8053989:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 805398e:	89 c2                	mov    edx,eax
 8053990:	c1 ea 05             	shr    edx,0x5
 8053993:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 8053998:	83 e0 1f             	and    eax,0x1f
 805399b:	0f ab 84 95 dc fe ff 	bts    DWORD PTR [ebp+edx*4-0x124],eax
 80539a2:	ff 
 80539a3:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 80539a8:	39 45 dc             	cmp    DWORD PTR [ebp-0x24],eax
 80539ab:	7d 08                	jge    80539b5 <do_select+0x81>
 80539ad:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 80539b2:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80539b5:	83 45 dc 01          	add    DWORD PTR [ebp-0x24],0x1
 80539b9:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 80539c0:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 80539c7:	eb 6f                	jmp    8053a38 <do_select+0x104>
 80539c9:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80539cc:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80539d2:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 80539d5:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 80539db:	85 c0                	test   eax,eax
 80539dd:	78 55                	js     8053a34 <do_select+0x100>
 80539df:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80539e2:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80539e8:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 80539eb:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 80539f1:	c7 44 24 04 de 99 05 	mov    DWORD PTR [esp+0x4],0x80599de
 80539f8:	08 
 80539f9:	89 04 24             	mov    DWORD PTR [esp],eax
 80539fc:	e8 a3 57 ff ff       	call   80491a4 <strcmp@plt>
 8053a01:	85 c0                	test   eax,eax
 8053a03:	74 2f                	je     8053a34 <do_select+0x100>
 8053a05:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053a08:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053a0e:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8053a11:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
 8053a17:	c7 44 24 04 f4 9a 05 	mov    DWORD PTR [esp+0x4],0x8059af4
 8053a1e:	08 
 8053a1f:	89 04 24             	mov    DWORD PTR [esp],eax
 8053a22:	e8 7d 57 ff ff       	call   80491a4 <strcmp@plt>
 8053a27:	85 c0                	test   eax,eax
 8053a29:	74 09                	je     8053a34 <do_select+0x100>
 8053a2b:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8053a32:	eb 0c                	jmp    8053a40 <do_select+0x10c>
 8053a34:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053a38:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053a3b:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8053a3e:	7c 89                	jl     80539c9 <do_select+0x95>
 8053a40:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8053a44:	74 33                	je     8053a79 <do_select+0x145>
 8053a46:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053a49:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053a4d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053a50:	89 04 24             	mov    DWORD PTR [esp],eax
 8053a53:	e8 9b ee ff ff       	call   80528f3 <send_done>
 8053a58:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053a5b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053a5f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053a62:	89 04 24             	mov    DWORD PTR [esp],eax
 8053a65:	e8 0a ee ff ff       	call   8052874 <release_all>
 8053a6a:	c7 85 b8 fe ff ff 00 	mov    DWORD PTR [ebp-0x148],0x0
 8053a71:	00 00 00 
 8053a74:	e9 54 02 00 00       	jmp    8053ccd <do_select+0x399>
 8053a79:	8d 8d 5c ff ff ff    	lea    ecx,[ebp-0xa4]
 8053a7f:	8d 95 dc fe ff ff    	lea    edx,[ebp-0x124]
 8053a85:	b8 80 00 00 00       	mov    eax,0x80
 8053a8a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053a8e:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8053a92:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8053a95:	e8 ea 54 ff ff       	call   8048f84 <memcpy@plt>
 8053a9a:	c7 85 d8 fe ff ff 00 	mov    DWORD PTR [ebp-0x128],0x0
 8053aa1:	00 00 00 
 8053aa4:	c7 85 d4 fe ff ff 05 	mov    DWORD PTR [ebp-0x12c],0x5
 8053aab:	00 00 00 
 8053aae:	8d 85 d4 fe ff ff    	lea    eax,[ebp-0x12c]
 8053ab4:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8053ab8:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8053abf:	00 
 8053ac0:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 8053ac7:	00 
 8053ac8:	8d 85 5c ff ff ff    	lea    eax,[ebp-0xa4]
 8053ace:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053ad2:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053ad5:	89 04 24             	mov    DWORD PTR [esp],eax
 8053ad8:	e8 67 55 ff ff       	call   8049044 <select@plt>
 8053add:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8053ae0:	8b 85 d8 fe ff ff    	mov    eax,DWORD PTR [ebp-0x128]
 8053ae6:	8b 95 d4 fe ff ff    	mov    edx,DWORD PTR [ebp-0x12c]
 8053aec:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053af0:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8053af4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053af7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053afb:	c7 04 24 52 9c 05 08 	mov    DWORD PTR [esp],0x8059c52
 8053b02:	e8 dd 54 ff ff       	call   8048fe4 <printf@plt>
 8053b07:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8053b0e:	e8 81 55 ff ff       	call   8049094 <time@plt>
 8053b13:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8053b16:	83 7d e4 ff          	cmp    DWORD PTR [ebp-0x1c],0xffffffff
 8053b1a:	75 3f                	jne    8053b5b <do_select+0x227>
 8053b1c:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053b1f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053b23:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053b26:	89 04 24             	mov    DWORD PTR [esp],eax
 8053b29:	e8 c5 ed ff ff       	call   80528f3 <send_done>
 8053b2e:	c7 04 24 6c 9c 05 08 	mov    DWORD PTR [esp],0x8059c6c
 8053b35:	e8 ba 53 ff ff       	call   8048ef4 <perror@plt>
 8053b3a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053b3d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053b41:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053b44:	89 04 24             	mov    DWORD PTR [esp],eax
 8053b47:	e8 28 ed ff ff       	call   8052874 <release_all>
 8053b4c:	c7 85 b8 fe ff ff ff 	mov    DWORD PTR [ebp-0x148],0xffffffff
 8053b53:	ff ff ff 
 8053b56:	e9 72 01 00 00       	jmp    8053ccd <do_select+0x399>
 8053b5b:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 8053b5f:	75 6d                	jne    8053bce <do_select+0x29a>
 8053b61:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 8053b68:	eb 57                	jmp    8053bc1 <do_select+0x28d>
 8053b6a:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053b6d:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053b73:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8053b76:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 8053b7c:	83 f8 ff             	cmp    eax,0xffffffff
 8053b7f:	74 3c                	je     8053bbd <do_select+0x289>
 8053b81:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053b84:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053b8a:	89 c2                	mov    edx,eax
 8053b8c:	03 55 08             	add    edx,DWORD PTR [ebp+0x8]
 8053b8f:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8053b92:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053b96:	c7 44 24 04 d6 99 05 	mov    DWORD PTR [esp+0x4],0x80599d6
 8053b9d:	08 
 8053b9e:	89 14 24             	mov    DWORD PTR [esp],edx
 8053ba1:	e8 3b ec ff ff       	call   80527e1 <goip_handleEvent>
 8053ba6:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053ba9:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053baf:	89 c2                	mov    edx,eax
 8053bb1:	03 55 08             	add    edx,DWORD PTR [ebp+0x8]
 8053bb4:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053bb7:	89 82 b8 00 00 00    	mov    DWORD PTR [edx+0xb8],eax
 8053bbd:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053bc1:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053bc4:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8053bc7:	7c a1                	jl     8053b6a <do_select+0x236>
 8053bc9:	e9 f5 00 00 00       	jmp    8053cc3 <do_select+0x38f>
 8053bce:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 8053bd3:	89 c2                	mov    edx,eax
 8053bd5:	83 e2 1f             	and    edx,0x1f
 8053bd8:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 8053bdd:	c1 e8 05             	shr    eax,0x5
 8053be0:	0f a3 94 85 5c ff ff 	bt     DWORD PTR [ebp+eax*4-0xa4],edx
 8053be7:	ff 
 8053be8:	0f 92 c0             	setb   al
 8053beb:	84 c0                	test   al,al
 8053bed:	74 41                	je     8053c30 <do_select+0x2fc>
 8053bef:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053bf2:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8053bf6:	8b 85 c4 fe ff ff    	mov    eax,DWORD PTR [ebp-0x13c]
 8053bfc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053c00:	8b 85 c8 fe ff ff    	mov    eax,DWORD PTR [ebp-0x138]
 8053c06:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053c0a:	8b 85 cc fe ff ff    	mov    eax,DWORD PTR [ebp-0x134]
 8053c10:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8053c14:	8b 85 d0 fe ff ff    	mov    eax,DWORD PTR [ebp-0x130]
 8053c1a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8053c1e:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053c21:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053c25:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053c28:	89 04 24             	mov    DWORD PTR [esp],eax
 8053c2b:	e8 e7 f0 ff ff       	call   8052d17 <phpsock_callback>
 8053c30:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 8053c37:	eb 71                	jmp    8053caa <do_select+0x376>
 8053c39:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053c3c:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053c42:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8053c45:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
 8053c4b:	83 f8 ff             	cmp    eax,0xffffffff
 8053c4e:	74 56                	je     8053ca6 <do_select+0x372>
 8053c50:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053c53:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053c59:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
 8053c5c:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
 8053c62:	83 c0 05             	add    eax,0x5
 8053c65:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8053c68:	7d 3c                	jge    8053ca6 <do_select+0x372>
 8053c6a:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053c6d:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053c73:	89 c2                	mov    edx,eax
 8053c75:	03 55 08             	add    edx,DWORD PTR [ebp+0x8]
 8053c78:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8053c7b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053c7f:	c7 44 24 04 d6 99 05 	mov    DWORD PTR [esp+0x4],0x80599d6
 8053c86:	08 
 8053c87:	89 14 24             	mov    DWORD PTR [esp],edx
 8053c8a:	e8 52 eb ff ff       	call   80527e1 <goip_handleEvent>
 8053c8f:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053c92:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8053c98:	89 c2                	mov    edx,eax
 8053c9a:	03 55 08             	add    edx,DWORD PTR [ebp+0x8]
 8053c9d:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8053ca0:	89 82 b8 00 00 00    	mov    DWORD PTR [edx+0xb8],eax
 8053ca6:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053caa:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8053cad:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 8053cb0:	7c 87                	jl     8053c39 <do_select+0x305>
 8053cb2:	e8 48 a4 ff ff       	call   804e0ff <auto_ussd_check>
 8053cb7:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8053cbe:	e8 1e 29 00 00       	call   80565e1 <report_check>
 8053cc3:	e8 90 16 00 00       	call   8055358 <goipka_timeout>
 8053cc8:	e9 ec fc ff ff       	jmp    80539b9 <do_select+0x85>
 8053ccd:	8b 85 b8 fe ff ff    	mov    eax,DWORD PTR [ebp-0x148]
 8053cd3:	81 c4 64 01 00 00    	add    esp,0x164
 8053cd9:	5f                   	pop    edi
 8053cda:	5d                   	pop    ebp
 8053cdb:	c3                   	ret

08053cdc <calloc_tel>:
 8053cdc:	55                   	push   ebp
 8053cdd:	89 e5                	mov    ebp,esp
 8053cdf:	57                   	push   edi
 8053ce0:	56                   	push   esi
 8053ce1:	53                   	push   ebx
 8053ce2:	81 ec 0c 0e 00 00    	sub    esp,0xe0c
 8053ce8:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 8053cef:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053cf2:	89 04 24             	mov    DWORD PTR [esp],eax
 8053cf5:	e8 8b 21 00 00       	call   8055e85 <db_num_rows>
 8053cfa:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053cfe:	c7 04 24 79 9c 05 08 	mov    DWORD PTR [esp],0x8059c79
 8053d05:	e8 da 52 ff ff       	call   8048fe4 <printf@plt>
 8053d0a:	8d 85 20 f2 ff ff    	lea    eax,[ebp-0xde0]
 8053d10:	89 c2                	mov    edx,eax
 8053d12:	b8 ac 0d 00 00       	mov    eax,0xdac
 8053d17:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8053d1b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8053d22:	00 
 8053d23:	89 14 24             	mov    DWORD PTR [esp],edx
 8053d26:	e8 69 51 ff ff       	call   8048e94 <memset@plt>
 8053d2b:	e9 b2 03 00 00       	jmp    80540e2 <calloc_tel+0x406>
 8053d30:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053d33:	83 c0 04             	add    eax,0x4
 8053d36:	8b 00                	mov    eax,DWORD PTR [eax]
 8053d38:	85 c0                	test   eax,eax
 8053d3a:	0f 84 a2 03 00 00    	je     80540e2 <calloc_tel+0x406>
 8053d40:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053d43:	83 c0 04             	add    eax,0x4
 8053d46:	8b 00                	mov    eax,DWORD PTR [eax]
 8053d48:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8053d4b:	84 c0                	test   al,al
 8053d4d:	0f 84 8f 03 00 00    	je     80540e2 <calloc_tel+0x406>
 8053d53:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053d56:	83 c0 10             	add    eax,0x10
 8053d59:	8b 00                	mov    eax,DWORD PTR [eax]
 8053d5b:	85 c0                	test   eax,eax
 8053d5d:	74 1d                	je     8053d7c <calloc_tel+0xa0>
 8053d5f:	83 7d 1c 00          	cmp    DWORD PTR [ebp+0x1c],0x0
 8053d63:	74 17                	je     8053d7c <calloc_tel+0xa0>
 8053d65:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053d68:	83 c0 10             	add    eax,0x10
 8053d6b:	8b 00                	mov    eax,DWORD PTR [eax]
 8053d6d:	89 04 24             	mov    DWORD PTR [esp],eax
 8053d70:	e8 af 52 ff ff       	call   8049024 <atoi@plt>
 8053d75:	89 c2                	mov    edx,eax
 8053d77:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 8053d7a:	89 10                	mov    DWORD PTR [eax],edx
 8053d7c:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053d7f:	8b 00                	mov    eax,DWORD PTR [eax]
 8053d81:	89 04 24             	mov    DWORD PTR [esp],eax
 8053d84:	e8 9b 52 ff ff       	call   8049024 <atoi@plt>
 8053d89:	83 e8 01             	sub    eax,0x1
 8053d8c:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8053d8f:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053d92:	83 c0 04             	add    eax,0x4
 8053d95:	8b 00                	mov    eax,DWORD PTR [eax]
 8053d97:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8053d9a:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 8053da1:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053da4:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8053da9:	89 85 10 f2 ff ff    	mov    DWORD PTR [ebp-0xdf0],eax
 8053daf:	b8 00 00 00 00       	mov    eax,0x0
 8053db4:	fc                   	cld
 8053db5:	8b bd 10 f2 ff ff    	mov    edi,DWORD PTR [ebp-0xdf0]
 8053dbb:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8053dbd:	89 c8                	mov    eax,ecx
 8053dbf:	f7 d0                	not    eax
 8053dc1:	83 e8 01             	sub    eax,0x1
 8053dc4:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8053dc7:	e9 0a 03 00 00       	jmp    80540d6 <calloc_tel+0x3fa>
 8053dcc:	c7 44 24 04 2c 00 00 	mov    DWORD PTR [esp+0x4],0x2c
 8053dd3:	00 
 8053dd4:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053dd7:	89 04 24             	mov    DWORD PTR [esp],eax
 8053dda:	e8 25 50 ff ff       	call   8048e04 <strchr@plt>
 8053ddf:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 8053de2:	83 7d d4 00          	cmp    DWORD PTR [ebp-0x2c],0x0
 8053de6:	74 0a                	je     8053df2 <calloc_tel+0x116>
 8053de8:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8053deb:	c6 00 00             	mov    BYTE PTR [eax],0x0
 8053dee:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 8053df2:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053df5:	c1 e0 02             	shl    eax,0x2
 8053df8:	03 45 10             	add    eax,DWORD PTR [ebp+0x10]
 8053dfb:	8b 00                	mov    eax,DWORD PTR [eax]
 8053dfd:	85 c0                	test   eax,eax
 8053dff:	74 33                	je     8053e34 <calloc_tel+0x158>
 8053e01:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053e04:	c1 e0 02             	shl    eax,0x2
 8053e07:	03 45 10             	add    eax,DWORD PTR [ebp+0x10]
 8053e0a:	8b 00                	mov    eax,DWORD PTR [eax]
 8053e0c:	89 c2                	mov    edx,eax
 8053e0e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053e11:	c1 e0 02             	shl    eax,0x2
 8053e14:	03 45 18             	add    eax,DWORD PTR [ebp+0x18]
 8053e17:	8b 00                	mov    eax,DWORD PTR [eax]
 8053e19:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8053e1d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053e21:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053e24:	89 04 24             	mov    DWORD PTR [esp],eax
 8053e27:	e8 28 53 ff ff       	call   8049154 <strncmp@plt>
 8053e2c:	85 c0                	test   eax,eax
 8053e2e:	0f 84 95 00 00 00    	je     8053ec9 <calloc_tel+0x1ed>
 8053e34:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053e37:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8053e3a:	3c 2b                	cmp    al,0x2b
 8053e3c:	0f 84 87 00 00 00    	je     8053ec9 <calloc_tel+0x1ed>
 8053e42:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053e45:	c1 e0 02             	shl    eax,0x2
 8053e48:	03 45 0c             	add    eax,DWORD PTR [ebp+0xc]
 8053e4b:	8b 00                	mov    eax,DWORD PTR [eax]
 8053e4d:	89 c2                	mov    edx,eax
 8053e4f:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053e52:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8053e57:	89 85 0c f2 ff ff    	mov    DWORD PTR [ebp-0xdf4],eax
 8053e5d:	b8 00 00 00 00       	mov    eax,0x0
 8053e62:	fc                   	cld
 8053e63:	8b bd 0c f2 ff ff    	mov    edi,DWORD PTR [ebp-0xdf4]
 8053e69:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8053e6b:	89 c8                	mov    eax,ecx
 8053e6d:	f7 d0                	not    eax
 8053e6f:	83 e8 01             	sub    eax,0x1
 8053e72:	8d 04 02             	lea    eax,[edx+eax*1]
 8053e75:	83 c0 01             	add    eax,0x1
 8053e78:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053e7c:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 8053e83:	e8 9c 4f ff ff       	call   8048e24 <calloc@plt>
 8053e88:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 8053e8b:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053e8e:	c1 e0 02             	shl    eax,0x2
 8053e91:	03 45 14             	add    eax,DWORD PTR [ebp+0x14]
 8053e94:	8b 10                	mov    edx,DWORD PTR [eax]
 8053e96:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053e99:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8053e9d:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8053ea1:	c7 44 24 04 87 9c 05 	mov    DWORD PTR [esp+0x4],0x8059c87
 8053ea8:	08 
 8053ea9:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053eac:	89 04 24             	mov    DWORD PTR [esp],eax
 8053eaf:	e8 c0 4e ff ff       	call   8048d74 <sprintf@plt>
 8053eb4:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053eb7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053ebb:	c7 04 24 8c 9c 05 08 	mov    DWORD PTR [esp],0x8059c8c
 8053ec2:	e8 1d 51 ff ff       	call   8048fe4 <printf@plt>
 8053ec7:	eb 38                	jmp    8053f01 <calloc_tel+0x225>
 8053ec9:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053ecc:	c1 e0 02             	shl    eax,0x2
 8053ecf:	03 45 18             	add    eax,DWORD PTR [ebp+0x18]
 8053ed2:	8b 10                	mov    edx,DWORD PTR [eax]
 8053ed4:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053ed7:	c1 e0 02             	shl    eax,0x2
 8053eda:	03 45 10             	add    eax,DWORD PTR [ebp+0x10]
 8053edd:	8b 00                	mov    eax,DWORD PTR [eax]
 8053edf:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8053ee3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053ee7:	c7 04 24 99 9c 05 08 	mov    DWORD PTR [esp],0x8059c99
 8053eee:	e8 f1 50 ff ff       	call   8048fe4 <printf@plt>
 8053ef3:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053ef6:	89 04 24             	mov    DWORD PTR [esp],eax
 8053ef9:	e8 86 52 ff ff       	call   8049184 <strdup@plt>
 8053efe:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 8053f01:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8053f04:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8053f09:	89 85 08 f2 ff ff    	mov    DWORD PTR [ebp-0xdf8],eax
 8053f0f:	b8 00 00 00 00       	mov    eax,0x0
 8053f14:	fc                   	cld
 8053f15:	8b bd 08 f2 ff ff    	mov    edi,DWORD PTR [ebp-0xdf8]
 8053f1b:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8053f1d:	89 c8                	mov    eax,ecx
 8053f1f:	f7 d0                	not    eax
 8053f21:	8d 50 ff             	lea    edx,[eax-0x1]
 8053f24:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053f27:	8d 04 02             	lea    eax,[edx+eax*1]
 8053f2a:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8053f2d:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053f30:	83 c0 04             	add    eax,0x4
 8053f33:	8b 10                	mov    edx,DWORD PTR [eax]
 8053f35:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8053f38:	8d 04 02             	lea    eax,[edx+eax*1]
 8053f3b:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 8053f3e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053f41:	c1 e0 02             	shl    eax,0x2
 8053f44:	89 c2                	mov    edx,eax
 8053f46:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8053f4b:	8d 04 02             	lea    eax,[edx+eax*1]
 8053f4e:	8b 00                	mov    eax,DWORD PTR [eax]
 8053f50:	85 c0                	test   eax,eax
 8053f52:	74 38                	je     8053f8c <calloc_tel+0x2b0>
 8053f54:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8053f57:	c1 e0 02             	shl    eax,0x2
 8053f5a:	89 c2                	mov    edx,eax
 8053f5c:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8053f61:	8d 04 02             	lea    eax,[edx+eax*1]
 8053f64:	8b 00                	mov    eax,DWORD PTR [eax]
 8053f66:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 8053f69:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053f6c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8053f70:	89 14 24             	mov    DWORD PTR [esp],edx
 8053f73:	e8 2c 52 ff ff       	call   80491a4 <strcmp@plt>
 8053f78:	85 c0                	test   eax,eax
 8053f7a:	75 10                	jne    8053f8c <calloc_tel+0x2b0>
 8053f7c:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053f7f:	89 04 24             	mov    DWORD PTR [esp],eax
 8053f82:	e8 8d 4f ff ff       	call   8048f14 <free@plt>
 8053f87:	e9 4a 01 00 00       	jmp    80540d6 <calloc_tel+0x3fa>
 8053f8c:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8053f90:	c7 44 24 04 18 00 00 	mov    DWORD PTR [esp+0x4],0x18
 8053f97:	00 
 8053f98:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 8053f9f:	e8 80 4e ff ff       	call   8048e24 <calloc@plt>
 8053fa4:	a3 04 c5 05 08       	mov    ds:0x805c504,eax
 8053fa9:	8b 15 04 c5 05 08    	mov    edx,DWORD PTR ds:0x805c504
 8053faf:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 8053fb2:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8053fb5:	8b 1d 04 c5 05 08    	mov    ebx,DWORD PTR ds:0x805c504
 8053fbb:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053fbe:	83 c0 08             	add    eax,0x8
 8053fc1:	8b 00                	mov    eax,DWORD PTR [eax]
 8053fc3:	89 04 24             	mov    DWORD PTR [esp],eax
 8053fc6:	e8 59 50 ff ff       	call   8049024 <atoi@plt>
 8053fcb:	89 43 14             	mov    DWORD PTR [ebx+0x14],eax
 8053fce:	8b 1d 04 c5 05 08    	mov    ebx,DWORD PTR ds:0x805c504
 8053fd4:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053fd7:	83 c0 0c             	add    eax,0xc
 8053fda:	8b 00                	mov    eax,DWORD PTR [eax]
 8053fdc:	89 04 24             	mov    DWORD PTR [esp],eax
 8053fdf:	e8 40 50 ff ff       	call   8049024 <atoi@plt>
 8053fe4:	89 43 10             	mov    DWORD PTR [ebx+0x10],eax
 8053fe7:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053fea:	8b 10                	mov    edx,DWORD PTR [eax]
 8053fec:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053fef:	83 c0 0c             	add    eax,0xc
 8053ff2:	8b 08                	mov    ecx,DWORD PTR [eax]
 8053ff4:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8053ff7:	83 c0 08             	add    eax,0x8
 8053ffa:	8b 18                	mov    ebx,DWORD PTR [eax]
 8053ffc:	8b 35 34 c1 05 08    	mov    esi,DWORD PTR ds:0x805c134
 8054002:	8b 3d 30 c1 05 08    	mov    edi,DWORD PTR ds:0x805c130
 8054008:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 805400b:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 805400f:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 8054013:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8054017:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 805401b:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805401e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8054022:	89 74 24 08          	mov    DWORD PTR [esp+0x8],esi
 8054026:	89 7c 24 04          	mov    DWORD PTR [esp+0x4],edi
 805402a:	c7 04 24 ac 9c 05 08 	mov    DWORD PTR [esp],0x8059cac
 8054031:	e8 c5 1e 00 00       	call   8055efb <db_query>
 8054036:	c7 04 24 1a 94 05 08 	mov    DWORD PTR [esp],0x805941a
 805403d:	e8 6c 20 00 00       	call   80560ae <db_query_store_result>
 8054042:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8054045:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054048:	89 04 24             	mov    DWORD PTR [esp],eax
 805404b:	e8 5d 1e 00 00       	call   8055ead <db_fetch_row>
 8054050:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8054053:	8b 1d 04 c5 05 08    	mov    ebx,DWORD PTR ds:0x805c504
 8054059:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805405c:	8b 00                	mov    eax,DWORD PTR [eax]
 805405e:	89 04 24             	mov    DWORD PTR [esp],eax
 8054061:	e8 be 4f ff ff       	call   8049024 <atoi@plt>
 8054066:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 8054069:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805406c:	89 04 24             	mov    DWORD PTR [esp],eax
 805406f:	e8 61 1e 00 00       	call   8055ed5 <db_free_result>
 8054074:	83 45 e0 01          	add    DWORD PTR [ebp-0x20],0x1
 8054078:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 805407b:	c1 e0 02             	shl    eax,0x2
 805407e:	89 c2                	mov    edx,eax
 8054080:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8054085:	8d 04 02             	lea    eax,[edx+eax*1]
 8054088:	8b 00                	mov    eax,DWORD PTR [eax]
 805408a:	85 c0                	test   eax,eax
 805408c:	75 18                	jne    80540a6 <calloc_tel+0x3ca>
 805408e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8054091:	c1 e0 02             	shl    eax,0x2
 8054094:	89 c2                	mov    edx,eax
 8054096:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 805409b:	01 c2                	add    edx,eax
 805409d:	a1 04 c5 05 08       	mov    eax,ds:0x805c504
 80540a2:	89 02                	mov    DWORD PTR [edx],eax
 80540a4:	eb 30                	jmp    80540d6 <calloc_tel+0x3fa>
 80540a6:	8b 0d 04 c5 05 08    	mov    ecx,DWORD PTR ds:0x805c504
 80540ac:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80540af:	c1 e0 02             	shl    eax,0x2
 80540b2:	89 c2                	mov    edx,eax
 80540b4:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 80540b9:	8d 04 02             	lea    eax,[edx+eax*1]
 80540bc:	8b 00                	mov    eax,DWORD PTR [eax]
 80540be:	89 01                	mov    DWORD PTR [ecx],eax
 80540c0:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80540c3:	c1 e0 02             	shl    eax,0x2
 80540c6:	89 c2                	mov    edx,eax
 80540c8:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 80540cd:	01 c2                	add    edx,eax
 80540cf:	a1 04 c5 05 08       	mov    eax,ds:0x805c504
 80540d4:	89 02                	mov    DWORD PTR [edx],eax
 80540d6:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80540d9:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 80540dc:	0f 8c ea fc ff ff    	jl     8053dcc <calloc_tel+0xf0>
 80540e2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80540e5:	89 04 24             	mov    DWORD PTR [esp],eax
 80540e8:	e8 c0 1d 00 00       	call   8055ead <db_fetch_row>
 80540ed:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 80540f0:	83 7d d8 00          	cmp    DWORD PTR [ebp-0x28],0x0
 80540f4:	0f 85 36 fc ff ff    	jne    8053d30 <calloc_tel+0x54>
 80540fa:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80540fd:	81 c4 0c 0e 00 00    	add    esp,0xe0c
 8054103:	5b                   	pop    ebx
 8054104:	5e                   	pop    esi
 8054105:	5f                   	pop    edi
 8054106:	5d                   	pop    ebp
 8054107:	c3                   	ret

08054108 <calloc_tel2>:
 8054108:	55                   	push   ebp
 8054109:	89 e5                	mov    ebp,esp
 805410b:	53                   	push   ebx
 805410c:	83 ec 44             	sub    esp,0x44
 805410f:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8054116:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 805411a:	75 0c                	jne    8054128 <calloc_tel2+0x20>
 805411c:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 8054123:	e9 8d 01 00 00       	jmp    80542b5 <calloc_tel2+0x1ad>
 8054128:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805412b:	89 04 24             	mov    DWORD PTR [esp],eax
 805412e:	e8 51 50 ff ff       	call   8049184 <strdup@plt>
 8054133:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8054136:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054139:	c1 e0 02             	shl    eax,0x2
 805413c:	89 c2                	mov    edx,eax
 805413e:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8054143:	8d 04 02             	lea    eax,[edx+eax*1]
 8054146:	8b 00                	mov    eax,DWORD PTR [eax]
 8054148:	85 c0                	test   eax,eax
 805414a:	74 3f                	je     805418b <calloc_tel2+0x83>
 805414c:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 805414f:	c1 e0 02             	shl    eax,0x2
 8054152:	89 c2                	mov    edx,eax
 8054154:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8054159:	8d 04 02             	lea    eax,[edx+eax*1]
 805415c:	8b 00                	mov    eax,DWORD PTR [eax]
 805415e:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
 8054161:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054164:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054168:	89 14 24             	mov    DWORD PTR [esp],edx
 805416b:	e8 34 50 ff ff       	call   80491a4 <strcmp@plt>
 8054170:	85 c0                	test   eax,eax
 8054172:	75 17                	jne    805418b <calloc_tel2+0x83>
 8054174:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8054177:	89 04 24             	mov    DWORD PTR [esp],eax
 805417a:	e8 95 4d ff ff       	call   8048f14 <free@plt>
 805417f:	c7 45 e8 ff ff ff ff 	mov    DWORD PTR [ebp-0x18],0xffffffff
 8054186:	e9 2a 01 00 00       	jmp    80542b5 <calloc_tel2+0x1ad>
 805418b:	c7 44 24 04 18 00 00 	mov    DWORD PTR [esp+0x4],0x18
 8054192:	00 
 8054193:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 805419a:	e8 85 4c ff ff       	call   8048e24 <calloc@plt>
 805419f:	a3 04 c5 05 08       	mov    ds:0x805c504,eax
 80541a4:	8b 15 04 c5 05 08    	mov    edx,DWORD PTR ds:0x805c504
 80541aa:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80541ad:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 80541b0:	8b 15 04 c5 05 08    	mov    edx,DWORD PTR ds:0x805c504
 80541b6:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80541b9:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 80541bc:	a1 04 c5 05 08       	mov    eax,ds:0x805c504
 80541c1:	c7 40 10 00 00 00 00 	mov    DWORD PTR [eax+0x10],0x0
 80541c8:	8b 15 34 c1 05 08    	mov    edx,DWORD PTR ds:0x805c134
 80541ce:	8b 0d 30 c1 05 08    	mov    ecx,DWORD PTR ds:0x805c130
 80541d4:	8b 45 20             	mov    eax,DWORD PTR [ebp+0x20]
 80541d7:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
 80541db:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 80541de:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
 80541e2:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 80541e5:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80541e9:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
 80541f0:	00 
 80541f1:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80541f4:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80541f8:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80541fb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80541ff:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8054203:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 8054207:	c7 04 24 18 9d 05 08 	mov    DWORD PTR [esp],0x8059d18
 805420e:	e8 e8 1c 00 00       	call   8055efb <db_query>
 8054213:	c7 04 24 1a 94 05 08 	mov    DWORD PTR [esp],0x805941a
 805421a:	e8 8f 1e 00 00       	call   80560ae <db_query_store_result>
 805421f:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8054222:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054225:	89 04 24             	mov    DWORD PTR [esp],eax
 8054228:	e8 80 1c 00 00       	call   8055ead <db_fetch_row>
 805422d:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8054230:	8b 1d 04 c5 05 08    	mov    ebx,DWORD PTR ds:0x805c504
 8054236:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8054239:	8b 00                	mov    eax,DWORD PTR [eax]
 805423b:	89 04 24             	mov    DWORD PTR [esp],eax
 805423e:	e8 e1 4d ff ff       	call   8049024 <atoi@plt>
 8054243:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 8054246:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054249:	89 04 24             	mov    DWORD PTR [esp],eax
 805424c:	e8 84 1c 00 00       	call   8055ed5 <db_free_result>
 8054251:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054254:	c1 e0 02             	shl    eax,0x2
 8054257:	89 c2                	mov    edx,eax
 8054259:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 805425e:	8d 04 02             	lea    eax,[edx+eax*1]
 8054261:	8b 00                	mov    eax,DWORD PTR [eax]
 8054263:	85 c0                	test   eax,eax
 8054265:	75 18                	jne    805427f <calloc_tel2+0x177>
 8054267:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 805426a:	c1 e0 02             	shl    eax,0x2
 805426d:	89 c2                	mov    edx,eax
 805426f:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8054274:	01 c2                	add    edx,eax
 8054276:	a1 04 c5 05 08       	mov    eax,ds:0x805c504
 805427b:	89 02                	mov    DWORD PTR [edx],eax
 805427d:	eb 30                	jmp    80542af <calloc_tel2+0x1a7>
 805427f:	8b 0d 04 c5 05 08    	mov    ecx,DWORD PTR ds:0x805c504
 8054285:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054288:	c1 e0 02             	shl    eax,0x2
 805428b:	89 c2                	mov    edx,eax
 805428d:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8054292:	8d 04 02             	lea    eax,[edx+eax*1]
 8054295:	8b 00                	mov    eax,DWORD PTR [eax]
 8054297:	89 01                	mov    DWORD PTR [ecx],eax
 8054299:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 805429c:	c1 e0 02             	shl    eax,0x2
 805429f:	89 c2                	mov    edx,eax
 80542a1:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 80542a6:	01 c2                	add    edx,eax
 80542a8:	a1 04 c5 05 08       	mov    eax,ds:0x805c504
 80542ad:	89 02                	mov    DWORD PTR [edx],eax
 80542af:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80542b2:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 80542b5:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80542b8:	83 c4 44             	add    esp,0x44
 80542bb:	5b                   	pop    ebx
 80542bc:	5d                   	pop    ebp
 80542bd:	c3                   	ret

080542be <checkcron>:
 80542be:	55                   	push   ebp
 80542bf:	89 e5                	mov    ebp,esp
 80542c1:	57                   	push   edi
 80542c2:	56                   	push   esi
 80542c3:	53                   	push   ebx
 80542c4:	81 ec 5c 0e 00 00    	sub    esp,0xe5c
 80542ca:	c7 45 a4 00 00 00 00 	mov    DWORD PTR [ebp-0x5c],0x0
 80542d1:	c7 85 f4 f1 ff ff 00 	mov    DWORD PTR [ebp-0xe0c],0x0
 80542d8:	00 00 00 
 80542db:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 80542e2:	8d 85 f0 f1 ff ff    	lea    eax,[ebp-0xe10]
 80542e8:	89 04 24             	mov    DWORD PTR [esp],eax
 80542eb:	e8 a4 4d ff ff       	call   8049094 <time@plt>
 80542f0:	8b 85 f0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe10]
 80542f6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80542fa:	c7 04 24 8c 9d 05 08 	mov    DWORD PTR [esp],0x8059d8c
 8054301:	e8 de 4c ff ff       	call   8048fe4 <printf@plt>
 8054306:	8b 85 f0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe10]
 805430c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054310:	c7 04 24 90 9d 05 08 	mov    DWORD PTR [esp],0x8059d90
 8054317:	e8 df 1b 00 00       	call   8055efb <db_query>
 805431c:	8b 85 f0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe10]
 8054322:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054326:	c7 04 24 d8 9d 05 08 	mov    DWORD PTR [esp],0x8059dd8
 805432d:	e8 7c 1d 00 00       	call   80560ae <db_query_store_result>
 8054332:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 8054335:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054338:	89 04 24             	mov    DWORD PTR [esp],eax
 805433b:	e8 45 1b 00 00       	call   8055e85 <db_num_rows>
 8054340:	85 c0                	test   eax,eax
 8054342:	7f 5b                	jg     805439f <checkcron+0xe1>
 8054344:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054347:	89 04 24             	mov    DWORD PTR [esp],eax
 805434a:	e8 86 1b 00 00       	call   8055ed5 <db_free_result>
 805434f:	c7 04 24 ac 9e 05 08 	mov    DWORD PTR [esp],0x8059eac
 8054356:	e8 53 1d 00 00       	call   80560ae <db_query_store_result>
 805435b:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 805435e:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054361:	89 04 24             	mov    DWORD PTR [esp],eax
 8054364:	e8 1c 1b 00 00       	call   8055e85 <db_num_rows>
 8054369:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 805436c:	83 7d b8 00          	cmp    DWORD PTR [ebp-0x48],0x0
 8054370:	7f 1a                	jg     805438c <checkcron+0xce>
 8054372:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054375:	89 04 24             	mov    DWORD PTR [esp],eax
 8054378:	e8 58 1b 00 00       	call   8055ed5 <db_free_result>
 805437d:	c7 85 cc f1 ff ff 10 	mov    DWORD PTR [ebp-0xe34],0xe10
 8054384:	0e 00 00 
 8054387:	e9 bb 0f 00 00       	jmp    8055347 <checkcron+0x1089>
 805438c:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 805438f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054393:	c7 04 24 6f 9f 05 08 	mov    DWORD PTR [esp],0x8059f6f
 805439a:	e8 45 4c ff ff       	call   8048fe4 <printf@plt>
 805439f:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 80543a2:	89 04 24             	mov    DWORD PTR [esp],eax
 80543a5:	e8 03 1b 00 00       	call   8055ead <db_fetch_row>
 80543aa:	89 45 b0             	mov    DWORD PTR [ebp-0x50],eax
 80543ad:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80543b0:	83 c0 18             	add    eax,0x18
 80543b3:	8b 00                	mov    eax,DWORD PTR [eax]
 80543b5:	89 04 24             	mov    DWORD PTR [esp],eax
 80543b8:	e8 67 4c ff ff       	call   8049024 <atoi@plt>
 80543bd:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 80543c0:	8b 85 f0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe10]
 80543c6:	39 45 e4             	cmp    DWORD PTR [ebp-0x1c],eax
 80543c9:	7e 40                	jle    805440b <checkcron+0x14d>
 80543cb:	8b 85 f0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe10]
 80543d1:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 80543d4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80543d8:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80543dc:	c7 04 24 77 9f 05 08 	mov    DWORD PTR [esp],0x8059f77
 80543e3:	e8 fc 4b ff ff       	call   8048fe4 <printf@plt>
 80543e8:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 80543eb:	89 04 24             	mov    DWORD PTR [esp],eax
 80543ee:	e8 e2 1a 00 00       	call   8055ed5 <db_free_result>
 80543f3:	8b 95 f0 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xe10]
 80543f9:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80543fc:	89 c1                	mov    ecx,eax
 80543fe:	29 d1                	sub    ecx,edx
 8054400:	89 8d cc f1 ff ff    	mov    DWORD PTR [ebp-0xe34],ecx
 8054406:	e9 3c 0f 00 00       	jmp    8055347 <checkcron+0x1089>
 805440b:	ba 80 b3 05 08       	mov    edx,0x805b380
 8054410:	b8 ac 0d 00 00       	mov    eax,0xdac
 8054415:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054419:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8054420:	00 
 8054421:	89 14 24             	mov    DWORD PTR [esp],edx
 8054424:	e8 6b 4a ff ff       	call   8048e94 <memset@plt>
 8054429:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805442c:	83 c0 14             	add    eax,0x14
 805442f:	8b 38                	mov    edi,DWORD PTR [eax]
 8054431:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054434:	83 c0 10             	add    eax,0x10
 8054437:	8b 10                	mov    edx,DWORD PTR [eax]
 8054439:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805443c:	83 c0 0c             	add    eax,0xc
 805443f:	8b 08                	mov    ecx,DWORD PTR [eax]
 8054441:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054444:	83 c0 08             	add    eax,0x8
 8054447:	8b 18                	mov    ebx,DWORD PTR [eax]
 8054449:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805444c:	83 c0 04             	add    eax,0x4
 805444f:	8b 30                	mov    esi,DWORD PTR [eax]
 8054451:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054454:	8b 00                	mov    eax,DWORD PTR [eax]
 8054456:	89 7c 24 1c          	mov    DWORD PTR [esp+0x1c],edi
 805445a:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
 805445e:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8054462:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 8054466:	89 74 24 0c          	mov    DWORD PTR [esp+0xc],esi
 805446a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805446e:	c7 44 24 04 80 9f 05 	mov    DWORD PTR [esp+0x4],0x8059f80
 8054475:	08 
 8054476:	c7 04 24 80 b3 05 08 	mov    DWORD PTR [esp],0x805b380
 805447d:	e8 f2 48 ff ff       	call   8048d74 <sprintf@plt>
 8054482:	c7 04 24 80 b3 05 08 	mov    DWORD PTR [esp],0x805b380
 8054489:	e8 36 ae ff ff       	call   804f2c4 <WriteToLog>
 805448e:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054491:	8b 00                	mov    eax,DWORD PTR [eax]
 8054493:	89 04 24             	mov    DWORD PTR [esp],eax
 8054496:	e8 89 4b ff ff       	call   8049024 <atoi@plt>
 805449b:	a3 30 c1 05 08       	mov    ds:0x805c130,eax
 80544a0:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80544a3:	83 c0 14             	add    eax,0x14
 80544a6:	8b 38                	mov    edi,DWORD PTR [eax]
 80544a8:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80544ab:	83 c0 10             	add    eax,0x10
 80544ae:	8b 10                	mov    edx,DWORD PTR [eax]
 80544b0:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80544b3:	83 c0 0c             	add    eax,0xc
 80544b6:	8b 08                	mov    ecx,DWORD PTR [eax]
 80544b8:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80544bb:	83 c0 08             	add    eax,0x8
 80544be:	8b 18                	mov    ebx,DWORD PTR [eax]
 80544c0:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80544c3:	83 c0 04             	add    eax,0x4
 80544c6:	8b 30                	mov    esi,DWORD PTR [eax]
 80544c8:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80544cb:	8b 00                	mov    eax,DWORD PTR [eax]
 80544cd:	89 7c 24 18          	mov    DWORD PTR [esp+0x18],edi
 80544d1:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 80544d5:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 80544d9:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 80544dd:	89 74 24 08          	mov    DWORD PTR [esp+0x8],esi
 80544e1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80544e5:	c7 04 24 d0 9f 05 08 	mov    DWORD PTR [esp],0x8059fd0
 80544ec:	e8 f3 4a ff ff       	call   8048fe4 <printf@plt>
 80544f1:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80544f4:	83 c0 04             	add    eax,0x4
 80544f7:	8b 00                	mov    eax,DWORD PTR [eax]
 80544f9:	89 04 24             	mov    DWORD PTR [esp],eax
 80544fc:	e8 23 4b ff ff       	call   8049024 <atoi@plt>
 8054501:	a3 34 c1 05 08       	mov    ds:0x805c134,eax
 8054506:	ba 80 b3 05 08       	mov    edx,0x805b380
 805450b:	b8 ac 0d 00 00       	mov    eax,0xdac
 8054510:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054514:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805451b:	00 
 805451c:	89 14 24             	mov    DWORD PTR [esp],edx
 805451f:	e8 70 49 ff ff       	call   8048e94 <memset@plt>
 8054524:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054527:	83 c0 14             	add    eax,0x14
 805452a:	8b 00                	mov    eax,DWORD PTR [eax]
 805452c:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8054531:	89 85 c8 f1 ff ff    	mov    DWORD PTR [ebp-0xe38],eax
 8054537:	b8 00 00 00 00       	mov    eax,0x0
 805453c:	fc                   	cld
 805453d:	8b bd c8 f1 ff ff    	mov    edi,DWORD PTR [ebp-0xe38]
 8054543:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8054545:	89 c8                	mov    eax,ecx
 8054547:	f7 d0                	not    eax
 8054549:	83 e8 01             	sub    eax,0x1
 805454c:	a3 38 c1 05 08       	mov    ds:0x805c138,eax
 8054551:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054554:	83 c0 14             	add    eax,0x14
 8054557:	8b 00                	mov    eax,DWORD PTR [eax]
 8054559:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
 8054560:	00 
 8054561:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054565:	c7 04 24 80 b3 05 08 	mov    DWORD PTR [esp],0x805b380
 805456c:	e8 e3 48 ff ff       	call   8048e54 <strncpy@plt>
 8054571:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054574:	83 c0 40             	add    eax,0x40
 8054577:	8b 00                	mov    eax,DWORD PTR [eax]
 8054579:	89 04 24             	mov    DWORD PTR [esp],eax
 805457c:	e8 a3 4a ff ff       	call   8049024 <atoi@plt>
 8054581:	a3 00 c5 05 08       	mov    ds:0x805c500,eax
 8054586:	c7 04 24 18 a0 05 08 	mov    DWORD PTR [esp],0x805a018
 805458d:	e8 1c 1b 00 00       	call   80560ae <db_query_store_result>
 8054592:	89 45 ac             	mov    DWORD PTR [ebp-0x54],eax
 8054595:	8b 45 ac             	mov    eax,DWORD PTR [ebp-0x54]
 8054598:	89 04 24             	mov    DWORD PTR [esp],eax
 805459b:	e8 e5 18 00 00       	call   8055e85 <db_num_rows>
 80545a0:	89 c2                	mov    edx,eax
 80545a2:	c1 fa 1f             	sar    edx,0x1f
 80545a5:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 80545a8:	89 55 cc             	mov    DWORD PTR [ebp-0x34],edx
 80545ab:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80545ae:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80545b2:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80545b9:	e8 66 48 ff ff       	call   8048e24 <calloc@plt>
 80545be:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 80545c1:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80545c4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80545c8:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80545cf:	e8 50 48 ff ff       	call   8048e24 <calloc@plt>
 80545d4:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 80545d7:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80545da:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80545de:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80545e5:	e8 3a 48 ff ff       	call   8048e24 <calloc@plt>
 80545ea:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 80545ed:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 80545f0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80545f4:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80545fb:	e8 24 48 ff ff       	call   8048e24 <calloc@plt>
 8054600:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8054603:	c7 45 bc 00 00 00 00 	mov    DWORD PTR [ebp-0x44],0x0
 805460a:	e9 e4 00 00 00       	jmp    80546f3 <checkcron+0x435>
 805460f:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054612:	c1 e0 02             	shl    eax,0x2
 8054615:	89 c3                	mov    ebx,eax
 8054617:	03 5d d8             	add    ebx,DWORD PTR [ebp-0x28]
 805461a:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 805461d:	83 c0 04             	add    eax,0x4
 8054620:	8b 00                	mov    eax,DWORD PTR [eax]
 8054622:	89 04 24             	mov    DWORD PTR [esp],eax
 8054625:	e8 5a 4b ff ff       	call   8049184 <strdup@plt>
 805462a:	89 03                	mov    DWORD PTR [ebx],eax
 805462c:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 805462f:	c1 e0 02             	shl    eax,0x2
 8054632:	89 c2                	mov    edx,eax
 8054634:	03 55 d0             	add    edx,DWORD PTR [ebp-0x30]
 8054637:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 805463a:	83 c0 04             	add    eax,0x4
 805463d:	8b 00                	mov    eax,DWORD PTR [eax]
 805463f:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8054644:	89 85 c4 f1 ff ff    	mov    DWORD PTR [ebp-0xe3c],eax
 805464a:	b8 00 00 00 00       	mov    eax,0x0
 805464f:	fc                   	cld
 8054650:	8b bd c4 f1 ff ff    	mov    edi,DWORD PTR [ebp-0xe3c]
 8054656:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8054658:	89 c8                	mov    eax,ecx
 805465a:	f7 d0                	not    eax
 805465c:	83 e8 01             	sub    eax,0x1
 805465f:	89 02                	mov    DWORD PTR [edx],eax
 8054661:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054664:	c1 e0 02             	shl    eax,0x2
 8054667:	89 c3                	mov    ebx,eax
 8054669:	03 5d dc             	add    ebx,DWORD PTR [ebp-0x24]
 805466c:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 805466f:	83 c0 08             	add    eax,0x8
 8054672:	8b 00                	mov    eax,DWORD PTR [eax]
 8054674:	89 04 24             	mov    DWORD PTR [esp],eax
 8054677:	e8 08 4b ff ff       	call   8049184 <strdup@plt>
 805467c:	89 03                	mov    DWORD PTR [ebx],eax
 805467e:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054681:	c1 e0 02             	shl    eax,0x2
 8054684:	89 c2                	mov    edx,eax
 8054686:	03 55 d4             	add    edx,DWORD PTR [ebp-0x2c]
 8054689:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 805468c:	83 c0 08             	add    eax,0x8
 805468f:	8b 00                	mov    eax,DWORD PTR [eax]
 8054691:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8054696:	89 85 c0 f1 ff ff    	mov    DWORD PTR [ebp-0xe40],eax
 805469c:	b8 00 00 00 00       	mov    eax,0x0
 80546a1:	fc                   	cld
 80546a2:	8b bd c0 f1 ff ff    	mov    edi,DWORD PTR [ebp-0xe40]
 80546a8:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80546aa:	89 c8                	mov    eax,ecx
 80546ac:	f7 d0                	not    eax
 80546ae:	83 e8 01             	sub    eax,0x1
 80546b1:	89 02                	mov    DWORD PTR [edx],eax
 80546b3:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 80546b6:	8b 00                	mov    eax,DWORD PTR [eax]
 80546b8:	89 04 24             	mov    DWORD PTR [esp],eax
 80546bb:	e8 64 49 ff ff       	call   8049024 <atoi@plt>
 80546c0:	a3 44 b3 05 08       	mov    ds:0x805b344,eax
 80546c5:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 80546c8:	c1 e0 02             	shl    eax,0x2
 80546cb:	03 45 dc             	add    eax,DWORD PTR [ebp-0x24]
 80546ce:	8b 10                	mov    edx,DWORD PTR [eax]
 80546d0:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 80546d3:	c1 e0 02             	shl    eax,0x2
 80546d6:	03 45 d8             	add    eax,DWORD PTR [ebp-0x28]
 80546d9:	8b 00                	mov    eax,DWORD PTR [eax]
 80546db:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80546df:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80546e3:	c7 04 24 44 a0 05 08 	mov    DWORD PTR [esp],0x805a044
 80546ea:	e8 f5 48 ff ff       	call   8048fe4 <printf@plt>
 80546ef:	83 45 bc 01          	add    DWORD PTR [ebp-0x44],0x1
 80546f3:	8b 45 ac             	mov    eax,DWORD PTR [ebp-0x54]
 80546f6:	89 04 24             	mov    DWORD PTR [esp],eax
 80546f9:	e8 af 17 00 00       	call   8055ead <db_fetch_row>
 80546fe:	89 45 b4             	mov    DWORD PTR [ebp-0x4c],eax
 8054701:	83 7d b4 00          	cmp    DWORD PTR [ebp-0x4c],0x0
 8054705:	0f 85 04 ff ff ff    	jne    805460f <checkcron+0x351>
 805470b:	a1 44 b3 05 08       	mov    eax,ds:0x805b344
 8054710:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054714:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 805471b:	e8 04 47 ff ff       	call   8048e24 <calloc@plt>
 8054720:	a3 60 b3 05 08       	mov    ds:0x805b360,eax
 8054725:	8b 45 ac             	mov    eax,DWORD PTR [ebp-0x54]
 8054728:	89 04 24             	mov    DWORD PTR [esp],eax
 805472b:	e8 a5 17 00 00       	call   8055ed5 <db_free_result>
 8054730:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054733:	83 c0 28             	add    eax,0x28
 8054736:	8b 00                	mov    eax,DWORD PTR [eax]
 8054738:	89 04 24             	mov    DWORD PTR [esp],eax
 805473b:	e8 e4 48 ff ff       	call   8049024 <atoi@plt>
 8054740:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 8054743:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054746:	83 c0 28             	add    eax,0x28
 8054749:	8b 00                	mov    eax,DWORD PTR [eax]
 805474b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805474f:	c7 04 24 69 a0 05 08 	mov    DWORD PTR [esp],0x805a069
 8054756:	e8 49 4a ff ff       	call   80491a4 <strcmp@plt>
 805475b:	85 c0                	test   eax,eax
 805475d:	74 1c                	je     805477b <checkcron+0x4bd>
 805475f:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054762:	83 c0 28             	add    eax,0x28
 8054765:	8b 00                	mov    eax,DWORD PTR [eax]
 8054767:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805476b:	c7 04 24 6b a0 05 08 	mov    DWORD PTR [esp],0x805a06b
 8054772:	e8 2d 4a ff ff       	call   80491a4 <strcmp@plt>
 8054777:	85 c0                	test   eax,eax
 8054779:	75 11                	jne    805478c <checkcron+0x4ce>
 805477b:	c7 04 24 6d a0 05 08 	mov    DWORD PTR [esp],0x805a06d
 8054782:	e8 5d 48 ff ff       	call   8048fe4 <printf@plt>
 8054787:	e9 05 04 00 00       	jmp    8054b91 <checkcron+0x8d3>
 805478c:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805478f:	83 c0 28             	add    eax,0x28
 8054792:	8b 00                	mov    eax,DWORD PTR [eax]
 8054794:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054798:	c7 04 24 74 a0 05 08 	mov    DWORD PTR [esp],0x805a074
 805479f:	e8 00 4a ff ff       	call   80491a4 <strcmp@plt>
 80547a4:	85 c0                	test   eax,eax
 80547a6:	0f 85 a4 00 00 00    	jne    8054850 <checkcron+0x592>
 80547ac:	c7 04 24 76 a0 05 08 	mov    DWORD PTR [esp],0x805a076
 80547b3:	e8 3c 49 ff ff       	call   80490f4 <puts@plt>
 80547b8:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80547bb:	8b 00                	mov    eax,DWORD PTR [eax]
 80547bd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80547c1:	c7 04 24 7c a0 05 08 	mov    DWORD PTR [esp],0x805a07c
 80547c8:	e8 e1 18 00 00       	call   80560ae <db_query_store_result>
 80547cd:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 80547d0:	a1 00 c5 05 08       	mov    eax,ds:0x805c500
 80547d5:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80547d9:	8d 85 f4 f1 ff ff    	lea    eax,[ebp-0xe0c]
 80547df:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80547e3:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80547e6:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80547ea:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80547ed:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80547f1:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 80547f4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80547f8:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80547fb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80547ff:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054802:	89 04 24             	mov    DWORD PTR [esp],eax
 8054805:	e8 d2 f4 ff ff       	call   8053cdc <calloc_tel>
 805480a:	89 45 a4             	mov    DWORD PTR [ebp-0x5c],eax
 805480d:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054810:	83 c0 14             	add    eax,0x14
 8054813:	8b 00                	mov    eax,DWORD PTR [eax]
 8054815:	85 c0                	test   eax,eax
 8054817:	74 27                	je     8054840 <checkcron+0x582>
 8054819:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805481c:	83 c0 14             	add    eax,0x14
 805481f:	8b 00                	mov    eax,DWORD PTR [eax]
 8054821:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8054824:	84 c0                	test   al,al
 8054826:	74 18                	je     8054840 <checkcron+0x582>
 8054828:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805482b:	83 c0 14             	add    eax,0x14
 805482e:	8b 00                	mov    eax,DWORD PTR [eax]
 8054830:	89 04 24             	mov    DWORD PTR [esp],eax
 8054833:	e8 ec 47 ff ff       	call   8049024 <atoi@plt>
 8054838:	89 04 24             	mov    DWORD PTR [esp],eax
 805483b:	e8 da 56 ff ff       	call   8049f1a <recharge_sms_start>
 8054840:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054843:	89 04 24             	mov    DWORD PTR [esp],eax
 8054846:	e8 8a 16 00 00       	call   8055ed5 <db_free_result>
 805484b:	e9 41 03 00 00       	jmp    8054b91 <checkcron+0x8d3>
 8054850:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054853:	83 c0 28             	add    eax,0x28
 8054856:	8b 00                	mov    eax,DWORD PTR [eax]
 8054858:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805485c:	c7 04 24 e9 a0 05 08 	mov    DWORD PTR [esp],0x805a0e9
 8054863:	e8 3c 49 ff ff       	call   80491a4 <strcmp@plt>
 8054868:	85 c0                	test   eax,eax
 805486a:	75 7d                	jne    80548e9 <checkcron+0x62b>
 805486c:	c7 04 24 eb a0 05 08 	mov    DWORD PTR [esp],0x805a0eb
 8054873:	e8 7c 48 ff ff       	call   80490f4 <puts@plt>
 8054878:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805487b:	8b 00                	mov    eax,DWORD PTR [eax]
 805487d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054881:	c7 04 24 f0 a0 05 08 	mov    DWORD PTR [esp],0x805a0f0
 8054888:	e8 21 18 00 00       	call   80560ae <db_query_store_result>
 805488d:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 8054890:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 8054896:	89 04 24             	mov    DWORD PTR [esp],eax
 8054899:	e8 56 48 ff ff       	call   80490f4 <puts@plt>
 805489e:	a1 00 c5 05 08       	mov    eax,ds:0x805c500
 80548a3:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80548a7:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
 80548ae:	00 
 80548af:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80548b2:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80548b6:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80548b9:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80548bd:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 80548c0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80548c4:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80548c7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80548cb:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 80548ce:	89 04 24             	mov    DWORD PTR [esp],eax
 80548d1:	e8 06 f4 ff ff       	call   8053cdc <calloc_tel>
 80548d6:	89 45 a4             	mov    DWORD PTR [ebp-0x5c],eax
 80548d9:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 80548dc:	89 04 24             	mov    DWORD PTR [esp],eax
 80548df:	e8 f1 15 00 00       	call   8055ed5 <db_free_result>
 80548e4:	e9 a8 02 00 00       	jmp    8054b91 <checkcron+0x8d3>
 80548e9:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 80548ec:	83 c0 28             	add    eax,0x28
 80548ef:	8b 00                	mov    eax,DWORD PTR [eax]
 80548f1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80548f5:	c7 04 24 a3 97 05 08 	mov    DWORD PTR [esp],0x80597a3
 80548fc:	e8 a3 48 ff ff       	call   80491a4 <strcmp@plt>
 8054901:	85 c0                	test   eax,eax
 8054903:	0f 85 ff 00 00 00    	jne    8054a08 <checkcron+0x74a>
 8054909:	c7 04 24 50 a1 05 08 	mov    DWORD PTR [esp],0x805a150
 8054910:	e8 df 47 ff ff       	call   80490f4 <puts@plt>
 8054915:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054918:	83 c0 10             	add    eax,0x10
 805491b:	8b 00                	mov    eax,DWORD PTR [eax]
 805491d:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8054920:	84 c0                	test   al,al
 8054922:	74 10                	je     8054934 <checkcron+0x676>
 8054924:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054927:	83 c0 10             	add    eax,0x10
 805492a:	8b 00                	mov    eax,DWORD PTR [eax]
 805492c:	89 85 d0 f1 ff ff    	mov    DWORD PTR [ebp-0xe30],eax
 8054932:	eb 0a                	jmp    805493e <checkcron+0x680>
 8054934:	c7 85 d0 f1 ff ff a3 	mov    DWORD PTR [ebp-0xe30],0x80597a3
 805493b:	97 05 08 
 805493e:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054941:	83 c0 0c             	add    eax,0xc
 8054944:	8b 00                	mov    eax,DWORD PTR [eax]
 8054946:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8054949:	84 c0                	test   al,al
 805494b:	74 10                	je     805495d <checkcron+0x69f>
 805494d:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054950:	83 c0 0c             	add    eax,0xc
 8054953:	8b 00                	mov    eax,DWORD PTR [eax]
 8054955:	89 85 d4 f1 ff ff    	mov    DWORD PTR [ebp-0xe2c],eax
 805495b:	eb 0a                	jmp    8054967 <checkcron+0x6a9>
 805495d:	c7 85 d4 f1 ff ff a3 	mov    DWORD PTR [ebp-0xe2c],0x80597a3
 8054964:	97 05 08 
 8054967:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 805496a:	83 c0 08             	add    eax,0x8
 805496d:	8b 00                	mov    eax,DWORD PTR [eax]
 805496f:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8054972:	84 c0                	test   al,al
 8054974:	74 10                	je     8054986 <checkcron+0x6c8>
 8054976:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054979:	83 c0 08             	add    eax,0x8
 805497c:	8b 00                	mov    eax,DWORD PTR [eax]
 805497e:	89 85 d8 f1 ff ff    	mov    DWORD PTR [ebp-0xe28],eax
 8054984:	eb 0a                	jmp    8054990 <checkcron+0x6d2>
 8054986:	c7 85 d8 f1 ff ff a3 	mov    DWORD PTR [ebp-0xe28],0x80597a3
 805498d:	97 05 08 
 8054990:	8b 85 d0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe30]
 8054996:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805499a:	8b 95 d4 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xe2c]
 80549a0:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80549a4:	8b 8d d8 f1 ff ff    	mov    ecx,DWORD PTR [ebp-0xe28]
 80549aa:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
 80549ae:	c7 04 24 58 a1 05 08 	mov    DWORD PTR [esp],0x805a158
 80549b5:	e8 f4 16 00 00       	call   80560ae <db_query_store_result>
 80549ba:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 80549bd:	a1 00 c5 05 08       	mov    eax,ds:0x805c500
 80549c2:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 80549c6:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
 80549cd:	00 
 80549ce:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 80549d1:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80549d5:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 80549d8:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80549dc:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 80549df:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80549e3:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 80549e6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80549ea:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 80549ed:	89 04 24             	mov    DWORD PTR [esp],eax
 80549f0:	e8 e7 f2 ff ff       	call   8053cdc <calloc_tel>
 80549f5:	89 45 a4             	mov    DWORD PTR [ebp-0x5c],eax
 80549f8:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 80549fb:	89 04 24             	mov    DWORD PTR [esp],eax
 80549fe:	e8 d2 14 00 00       	call   8055ed5 <db_free_result>
 8054a03:	e9 89 01 00 00       	jmp    8054b91 <checkcron+0x8d3>
 8054a08:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054a0b:	83 c0 28             	add    eax,0x28
 8054a0e:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a10:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054a14:	c7 04 24 a5 97 05 08 	mov    DWORD PTR [esp],0x80597a5
 8054a1b:	e8 84 47 ff ff       	call   80491a4 <strcmp@plt>
 8054a20:	85 c0                	test   eax,eax
 8054a22:	0f 85 f0 00 00 00    	jne    8054b18 <checkcron+0x85a>
 8054a28:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054a2b:	83 c0 24             	add    eax,0x24
 8054a2e:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a30:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8054a33:	84 c0                	test   al,al
 8054a35:	74 10                	je     8054a47 <checkcron+0x789>
 8054a37:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054a3a:	83 c0 24             	add    eax,0x24
 8054a3d:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a3f:	89 85 dc f1 ff ff    	mov    DWORD PTR [ebp-0xe24],eax
 8054a45:	eb 0a                	jmp    8054a51 <checkcron+0x793>
 8054a47:	c7 85 dc f1 ff ff a3 	mov    DWORD PTR [ebp-0xe24],0x80597a3
 8054a4e:	97 05 08 
 8054a51:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054a54:	83 c0 20             	add    eax,0x20
 8054a57:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a59:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8054a5c:	84 c0                	test   al,al
 8054a5e:	74 10                	je     8054a70 <checkcron+0x7b2>
 8054a60:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054a63:	83 c0 20             	add    eax,0x20
 8054a66:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a68:	89 85 e0 f1 ff ff    	mov    DWORD PTR [ebp-0xe20],eax
 8054a6e:	eb 0a                	jmp    8054a7a <checkcron+0x7bc>
 8054a70:	c7 85 e0 f1 ff ff a3 	mov    DWORD PTR [ebp-0xe20],0x80597a3
 8054a77:	97 05 08 
 8054a7a:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054a7d:	83 c0 1c             	add    eax,0x1c
 8054a80:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a82:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8054a85:	84 c0                	test   al,al
 8054a87:	74 10                	je     8054a99 <checkcron+0x7db>
 8054a89:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054a8c:	83 c0 1c             	add    eax,0x1c
 8054a8f:	8b 00                	mov    eax,DWORD PTR [eax]
 8054a91:	89 85 e4 f1 ff ff    	mov    DWORD PTR [ebp-0xe1c],eax
 8054a97:	eb 0a                	jmp    8054aa3 <checkcron+0x7e5>
 8054a99:	c7 85 e4 f1 ff ff a3 	mov    DWORD PTR [ebp-0xe1c],0x80597a3
 8054aa0:	97 05 08 
 8054aa3:	8b bd dc f1 ff ff    	mov    edi,DWORD PTR [ebp-0xe24]
 8054aa9:	89 7c 24 0c          	mov    DWORD PTR [esp+0xc],edi
 8054aad:	8b 85 e0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe20]
 8054ab3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054ab7:	8b 95 e4 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xe1c]
 8054abd:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054ac1:	c7 04 24 30 a2 05 08 	mov    DWORD PTR [esp],0x805a230
 8054ac8:	e8 e1 15 00 00       	call   80560ae <db_query_store_result>
 8054acd:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 8054ad0:	a1 00 c5 05 08       	mov    eax,ds:0x805c500
 8054ad5:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8054ad9:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
 8054ae0:	00 
 8054ae1:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8054ae4:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8054ae8:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8054aeb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8054aef:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8054af2:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054af6:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8054af9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054afd:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054b00:	89 04 24             	mov    DWORD PTR [esp],eax
 8054b03:	e8 d4 f1 ff ff       	call   8053cdc <calloc_tel>
 8054b08:	89 45 a4             	mov    DWORD PTR [ebp-0x5c],eax
 8054b0b:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054b0e:	89 04 24             	mov    DWORD PTR [esp],eax
 8054b11:	e8 bf 13 00 00       	call   8055ed5 <db_free_result>
 8054b16:	eb 79                	jmp    8054b91 <checkcron+0x8d3>
 8054b18:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054b1b:	83 c0 34             	add    eax,0x34
 8054b1e:	8b 10                	mov    edx,DWORD PTR [eax]
 8054b20:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054b23:	83 c0 30             	add    eax,0x30
 8054b26:	8b 08                	mov    ecx,DWORD PTR [eax]
 8054b28:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054b2b:	83 c0 2c             	add    eax,0x2c
 8054b2e:	8b 00                	mov    eax,DWORD PTR [eax]
 8054b30:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8054b34:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 8054b38:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054b3c:	c7 04 24 dc a3 05 08 	mov    DWORD PTR [esp],0x805a3dc
 8054b43:	e8 66 15 00 00       	call   80560ae <db_query_store_result>
 8054b48:	89 45 a8             	mov    DWORD PTR [ebp-0x58],eax
 8054b4b:	a1 00 c5 05 08       	mov    eax,ds:0x805c500
 8054b50:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8054b54:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
 8054b5b:	00 
 8054b5c:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8054b5f:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8054b63:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
 8054b66:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8054b6a:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8054b6d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054b71:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8054b74:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054b78:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054b7b:	89 04 24             	mov    DWORD PTR [esp],eax
 8054b7e:	e8 59 f1 ff ff       	call   8053cdc <calloc_tel>
 8054b83:	89 45 a4             	mov    DWORD PTR [ebp-0x5c],eax
 8054b86:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054b89:	89 04 24             	mov    DWORD PTR [esp],eax
 8054b8c:	e8 44 13 00 00       	call   8055ed5 <db_free_result>
 8054b91:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 8054b94:	89 04 24             	mov    DWORD PTR [esp],eax
 8054b97:	e8 f8 43 ff ff       	call   8048f94 <mysql_free_result@plt>
 8054b9c:	c7 45 bc 00 00 00 00 	mov    DWORD PTR [ebp-0x44],0x0
 8054ba3:	eb 2a                	jmp    8054bcf <checkcron+0x911>
 8054ba5:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054ba8:	c1 e0 02             	shl    eax,0x2
 8054bab:	03 45 d8             	add    eax,DWORD PTR [ebp-0x28]
 8054bae:	8b 00                	mov    eax,DWORD PTR [eax]
 8054bb0:	89 04 24             	mov    DWORD PTR [esp],eax
 8054bb3:	e8 5c 43 ff ff       	call   8048f14 <free@plt>
 8054bb8:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054bbb:	c1 e0 02             	shl    eax,0x2
 8054bbe:	03 45 dc             	add    eax,DWORD PTR [ebp-0x24]
 8054bc1:	8b 00                	mov    eax,DWORD PTR [eax]
 8054bc3:	89 04 24             	mov    DWORD PTR [esp],eax
 8054bc6:	e8 49 43 ff ff       	call   8048f14 <free@plt>
 8054bcb:	83 45 bc 01          	add    DWORD PTR [ebp-0x44],0x1
 8054bcf:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054bd2:	89 85 e8 f1 ff ff    	mov    DWORD PTR [ebp-0xe18],eax
 8054bd8:	89 c1                	mov    ecx,eax
 8054bda:	c1 f9 1f             	sar    ecx,0x1f
 8054bdd:	89 8d ec f1 ff ff    	mov    DWORD PTR [ebp-0xe14],ecx
 8054be3:	8b bd ec f1 ff ff    	mov    edi,DWORD PTR [ebp-0xe14]
 8054be9:	3b 7d cc             	cmp    edi,DWORD PTR [ebp-0x34]
 8054bec:	72 b7                	jb     8054ba5 <checkcron+0x8e7>
 8054bee:	8b 85 ec f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe14]
 8054bf4:	3b 45 cc             	cmp    eax,DWORD PTR [ebp-0x34]
 8054bf7:	77 0b                	ja     8054c04 <checkcron+0x946>
 8054bf9:	8b 95 e8 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xe18]
 8054bff:	3b 55 c8             	cmp    edx,DWORD PTR [ebp-0x38]
 8054c02:	72 a1                	jb     8054ba5 <checkcron+0x8e7>
 8054c04:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 8054c07:	89 04 24             	mov    DWORD PTR [esp],eax
 8054c0a:	e8 05 43 ff ff       	call   8048f14 <free@plt>
 8054c0f:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8054c12:	89 04 24             	mov    DWORD PTR [esp],eax
 8054c15:	e8 fa 42 ff ff       	call   8048f14 <free@plt>
 8054c1a:	c7 04 24 98 a4 05 08 	mov    DWORD PTR [esp],0x805a498
 8054c21:	e8 88 14 00 00       	call   80560ae <db_query_store_result>
 8054c26:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8054c29:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8054c2c:	89 04 24             	mov    DWORD PTR [esp],eax
 8054c2f:	e8 70 42 ff ff       	call   8048ea4 <mysql_num_rows@plt>
 8054c34:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
 8054c37:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 8054c3a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054c3e:	c7 04 24 01 a5 05 08 	mov    DWORD PTR [esp],0x805a501
 8054c45:	e8 9a 43 ff ff       	call   8048fe4 <printf@plt>
 8054c4a:	83 7d b8 00          	cmp    DWORD PTR [ebp-0x48],0x0
 8054c4e:	0f 84 c3 05 00 00    	je     8055217 <checkcron+0xf59>
 8054c54:	83 7d c4 07          	cmp    DWORD PTR [ebp-0x3c],0x7
 8054c58:	74 06                	je     8054c60 <checkcron+0x9a2>
 8054c5a:	83 7d c4 06          	cmp    DWORD PTR [ebp-0x3c],0x6
 8054c5e:	75 40                	jne    8054ca0 <checkcron+0x9e2>
 8054c60:	c7 04 24 18 a5 05 08 	mov    DWORD PTR [esp],0x805a518
 8054c67:	e8 88 44 ff ff       	call   80490f4 <puts@plt>
 8054c6c:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8054c73:	00 
 8054c74:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8054c7b:	e8 f4 db ff ff       	call   8052874 <release_all>
 8054c80:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 8054c83:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8054c87:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8054c8e:	e8 91 41 ff ff       	call   8048e24 <calloc@plt>
 8054c93:	a3 60 b3 05 08       	mov    ds:0x805b360,eax
 8054c98:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 8054c9b:	a3 44 b3 05 08       	mov    ds:0x805b344,eax
 8054ca0:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 8054ca3:	c7 44 24 04 cc 00 00 	mov    DWORD PTR [esp+0x4],0xcc
 8054caa:	00 
 8054cab:	89 04 24             	mov    DWORD PTR [esp],eax
 8054cae:	e8 71 41 ff ff       	call   8048e24 <calloc@plt>
 8054cb3:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8054cb6:	c7 45 bc 00 00 00 00 	mov    DWORD PTR [ebp-0x44],0x0
 8054cbd:	e9 a6 04 00 00       	jmp    8055168 <checkcron+0xeaa>
 8054cc2:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054cc5:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054ccb:	89 c3                	mov    ebx,eax
 8054ccd:	03 5d e0             	add    ebx,DWORD PTR [ebp-0x20]
 8054cd0:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054cd3:	83 c0 10             	add    eax,0x10
 8054cd6:	8b 00                	mov    eax,DWORD PTR [eax]
 8054cd8:	89 04 24             	mov    DWORD PTR [esp],eax
 8054cdb:	e8 44 43 ff ff       	call   8049024 <atoi@plt>
 8054ce0:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 8054ce3:	83 7d c4 07          	cmp    DWORD PTR [ebp-0x3c],0x7
 8054ce7:	74 0a                	je     8054cf3 <checkcron+0xa35>
 8054ce9:	83 7d c4 06          	cmp    DWORD PTR [ebp-0x3c],0x6
 8054ced:	0f 85 1d 01 00 00    	jne    8054e10 <checkcron+0xb52>
 8054cf3:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054cf6:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054cfc:	89 c2                	mov    edx,eax
 8054cfe:	03 55 e0             	add    edx,DWORD PTR [ebp-0x20]
 8054d01:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054d04:	89 82 bc 00 00 00    	mov    DWORD PTR [edx+0xbc],eax
 8054d0a:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054d0d:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054d13:	89 c3                	mov    ebx,eax
 8054d15:	03 5d e0             	add    ebx,DWORD PTR [ebp-0x20]
 8054d18:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054d1b:	83 c0 04             	add    eax,0x4
 8054d1e:	8b 00                	mov    eax,DWORD PTR [eax]
 8054d20:	89 04 24             	mov    DWORD PTR [esp],eax
 8054d23:	e8 fc 42 ff ff       	call   8049024 <atoi@plt>
 8054d28:	89 83 bc 00 00 00    	mov    DWORD PTR [ebx+0xbc],eax
 8054d2e:	83 7d c4 07          	cmp    DWORD PTR [ebp-0x3c],0x7
 8054d32:	75 5d                	jne    8054d91 <checkcron+0xad3>
 8054d34:	8b 35 00 c5 05 08    	mov    esi,DWORD PTR ds:0x805c500
 8054d3a:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054d3d:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054d43:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054d46:	8b 88 bc 00 00 00    	mov    ecx,DWORD PTR [eax+0xbc]
 8054d4c:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054d4f:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054d55:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054d58:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8054d5b:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 8054d60:	8d 98 08 04 00 00    	lea    ebx,[eax+0x408]
 8054d66:	89 74 24 18          	mov    DWORD PTR [esp+0x18],esi
 8054d6a:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8054d6e:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8054d72:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8054d79:	00 
 8054d7a:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054d7d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054d81:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 8054d85:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8054d8c:	e8 77 f3 ff ff       	call   8054108 <calloc_tel2>
 8054d91:	83 7d c4 06          	cmp    DWORD PTR [ebp-0x3c],0x6
 8054d95:	75 5d                	jne    8054df4 <checkcron+0xb36>
 8054d97:	8b 35 00 c5 05 08    	mov    esi,DWORD PTR ds:0x805c500
 8054d9d:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054da0:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054da6:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054da9:	8b 88 bc 00 00 00    	mov    ecx,DWORD PTR [eax+0xbc]
 8054daf:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054db2:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054db8:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054dbb:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8054dbe:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 8054dc3:	8d 98 30 06 00 00    	lea    ebx,[eax+0x630]
 8054dc9:	89 74 24 18          	mov    DWORD PTR [esp+0x18],esi
 8054dcd:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
 8054dd1:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8054dd5:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8054ddc:	00 
 8054ddd:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054de0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054de4:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 8054de8:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8054def:	e8 14 f3 ff ff       	call   8054108 <calloc_tel2>
 8054df4:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054df7:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054dfd:	89 c2                	mov    edx,eax
 8054dff:	03 55 e0             	add    edx,DWORD PTR [ebp-0x20]
 8054e02:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054e05:	89 82 bc 00 00 00    	mov    DWORD PTR [edx+0xbc],eax
 8054e0b:	e9 aa 00 00 00       	jmp    8054eba <checkcron+0xbfc>
 8054e10:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054e13:	83 c0 04             	add    eax,0x4
 8054e16:	8b 00                	mov    eax,DWORD PTR [eax]
 8054e18:	89 04 24             	mov    DWORD PTR [esp],eax
 8054e1b:	e8 04 42 ff ff       	call   8049024 <atoi@plt>
 8054e20:	83 e8 01             	sub    eax,0x1
 8054e23:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 8054e26:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054e29:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054e2f:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054e32:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8054e35:	8b 95 f4 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xe0c]
 8054e3b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8054e3f:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054e43:	c7 04 24 20 a5 05 08 	mov    DWORD PTR [esp],0x805a520
 8054e4a:	e8 95 41 ff ff       	call   8048fe4 <printf@plt>
 8054e4f:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 8054e52:	c1 e0 02             	shl    eax,0x2
 8054e55:	89 c2                	mov    edx,eax
 8054e57:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 8054e5c:	8d 04 02             	lea    eax,[edx+eax*1]
 8054e5f:	8b 00                	mov    eax,DWORD PTR [eax]
 8054e61:	85 c0                	test   eax,eax
 8054e63:	74 23                	je     8054e88 <checkcron+0xbca>
 8054e65:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
 8054e6b:	85 c0                	test   eax,eax
 8054e6d:	74 34                	je     8054ea3 <checkcron+0xbe5>
 8054e6f:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054e72:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054e78:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054e7b:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8054e7e:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
 8054e84:	39 c2                	cmp    edx,eax
 8054e86:	74 1b                	je     8054ea3 <checkcron+0xbe5>
 8054e88:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054e8b:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054e91:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054e94:	c7 80 9c 00 00 00 ff 	mov    DWORD PTR [eax+0x9c],0xffffffff
 8054e9b:	ff ff ff 
 8054e9e:	e9 c1 02 00 00       	jmp    8055164 <checkcron+0xea6>
 8054ea3:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054ea6:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054eac:	89 c2                	mov    edx,eax
 8054eae:	03 55 e0             	add    edx,DWORD PTR [ebp-0x20]
 8054eb1:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 8054eb4:	89 82 bc 00 00 00    	mov    DWORD PTR [edx+0xbc],eax
 8054eba:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054ebd:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054ec3:	89 c3                	mov    ebx,eax
 8054ec5:	03 5d e0             	add    ebx,DWORD PTR [ebp-0x20]
 8054ec8:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054ecb:	83 c0 10             	add    eax,0x10
 8054ece:	8b 00                	mov    eax,DWORD PTR [eax]
 8054ed0:	89 04 24             	mov    DWORD PTR [esp],eax
 8054ed3:	e8 4c 41 ff ff       	call   8049024 <atoi@plt>
 8054ed8:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 8054edb:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054ede:	8b 10                	mov    edx,DWORD PTR [eax]
 8054ee0:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054ee3:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054ee9:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054eec:	83 c0 08             	add    eax,0x8
 8054eef:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
 8054ef6:	00 
 8054ef7:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054efb:	89 04 24             	mov    DWORD PTR [esp],eax
 8054efe:	e8 51 3f ff ff       	call   8048e54 <strncpy@plt>
 8054f03:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054f06:	83 c0 14             	add    eax,0x14
 8054f09:	8b 10                	mov    edx,DWORD PTR [eax]
 8054f0b:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054f0e:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054f14:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054f17:	83 c0 4c             	add    eax,0x4c
 8054f1a:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
 8054f21:	00 
 8054f22:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8054f26:	89 04 24             	mov    DWORD PTR [esp],eax
 8054f29:	e8 26 3f ff ff       	call   8048e54 <strncpy@plt>
 8054f2e:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054f31:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054f37:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054f3a:	66 c7 80 8c 00 00 00 	mov    WORD PTR [eax+0x8c],0x2
 8054f41:	02 00 
 8054f43:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054f46:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054f4c:	89 c3                	mov    ebx,eax
 8054f4e:	03 5d e0             	add    ebx,DWORD PTR [ebp-0x20]
 8054f51:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054f54:	83 c0 08             	add    eax,0x8
 8054f57:	8b 00                	mov    eax,DWORD PTR [eax]
 8054f59:	89 04 24             	mov    DWORD PTR [esp],eax
 8054f5c:	e8 d3 3e ff ff       	call   8048e34 <inet_addr@plt>
 8054f61:	89 83 90 00 00 00    	mov    DWORD PTR [ebx+0x90],eax
 8054f67:	8b 83 90 00 00 00    	mov    eax,DWORD PTR [ebx+0x90]
 8054f6d:	85 c0                	test   eax,eax
 8054f6f:	75 27                	jne    8054f98 <checkcron+0xcda>
 8054f71:	c7 04 24 62 9b 05 08 	mov    DWORD PTR [esp],0x8059b62
 8054f78:	e8 77 41 ff ff       	call   80490f4 <puts@plt>
 8054f7d:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054f80:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054f86:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8054f89:	c7 80 9c 00 00 00 ff 	mov    DWORD PTR [eax+0x9c],0xffffffff
 8054f90:	ff ff ff 
 8054f93:	e9 cc 01 00 00       	jmp    8055164 <checkcron+0xea6>
 8054f98:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054f9b:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054fa1:	89 c3                	mov    ebx,eax
 8054fa3:	03 5d e0             	add    ebx,DWORD PTR [ebp-0x20]
 8054fa6:	8b 45 b0             	mov    eax,DWORD PTR [ebp-0x50]
 8054fa9:	83 c0 0c             	add    eax,0xc
 8054fac:	8b 00                	mov    eax,DWORD PTR [eax]
 8054fae:	89 04 24             	mov    DWORD PTR [esp],eax
 8054fb1:	e8 6e 40 ff ff       	call   8049024 <atoi@plt>
 8054fb6:	0f b7 c0             	movzx  eax,ax
 8054fb9:	89 04 24             	mov    DWORD PTR [esp],eax
 8054fbc:	e8 23 3f ff ff       	call   8048ee4 <htons@plt>
 8054fc1:	66 89 83 8e 00 00 00 	mov    WORD PTR [ebx+0x8e],ax
 8054fc8:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054fcb:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054fd1:	89 c2                	mov    edx,eax
 8054fd3:	03 55 e0             	add    edx,DWORD PTR [ebp-0x20]
 8054fd6:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 8054fdb:	89 82 9c 00 00 00    	mov    DWORD PTR [edx+0x9c],eax
 8054fe1:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054fe4:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8054fea:	89 c1                	mov    ecx,eax
 8054fec:	03 4d e0             	add    ecx,DWORD PTR [ebp-0x20]
 8054fef:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8054ff2:	89 c2                	mov    edx,eax
 8054ff4:	c1 e2 10             	shl    edx,0x10
 8054ff7:	a1 30 c1 05 08       	mov    eax,ds:0x805c130
 8054ffc:	8d 04 02             	lea    eax,[edx+eax*1]
 8054fff:	89 41 48             	mov    DWORD PTR [ecx+0x48],eax
 8055002:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 8055008:	89 c2                	mov    edx,eax
 805500a:	b8 ac 0d 00 00       	mov    eax,0xdac
 805500f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055013:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805501a:	00 
 805501b:	89 14 24             	mov    DWORD PTR [esp],edx
 805501e:	e8 71 3e ff ff       	call   8048e94 <memset@plt>
 8055023:	8b 15 38 c1 05 08    	mov    edx,DWORD PTR ds:0x805c138
 8055029:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 805502c:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8055032:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8055035:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
 8055038:	c7 44 24 10 80 b3 05 	mov    DWORD PTR [esp+0x10],0x805b380
 805503f:	08 
 8055040:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 8055044:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055048:	c7 44 24 04 44 a5 05 	mov    DWORD PTR [esp+0x4],0x805a544
 805504f:	08 
 8055050:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 8055056:	89 04 24             	mov    DWORD PTR [esp],eax
 8055059:	e8 16 3d ff ff       	call   8048d74 <sprintf@plt>
 805505e:	a1 84 b2 05 08       	mov    eax,ds:0x805b284
 8055063:	89 c3                	mov    ebx,eax
 8055065:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8055068:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 805506e:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8055071:	05 8c 00 00 00       	add    eax,0x8c
 8055076:	89 c6                	mov    esi,eax
 8055078:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 805507e:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8055083:	89 85 bc f1 ff ff    	mov    DWORD PTR [ebp-0xe44],eax
 8055089:	b8 00 00 00 00       	mov    eax,0x0
 805508e:	fc                   	cld
 805508f:	8b bd bc f1 ff ff    	mov    edi,DWORD PTR [ebp-0xe44]
 8055095:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8055097:	89 c8                	mov    eax,ecx
 8055099:	f7 d0                	not    eax
 805509b:	8d 50 ff             	lea    edx,[eax-0x1]
 805509e:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 80550a1:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80550a7:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 80550aa:	8b 88 9c 00 00 00    	mov    ecx,DWORD PTR [eax+0x9c]
 80550b0:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 80550b4:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
 80550b8:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 80550bf:	00 
 80550c0:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 80550c4:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 80550ca:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80550ce:	89 0c 24             	mov    DWORD PTR [esp],ecx
 80550d1:	e8 8e 3d ff ff       	call   8048e64 <sendto@plt>
 80550d6:	85 c0                	test   eax,eax
 80550d8:	79 24                	jns    80550fe <checkcron+0xe40>
 80550da:	c7 04 24 9e 8d 05 08 	mov    DWORD PTR [esp],0x8058d9e
 80550e1:	e8 0e 40 ff ff       	call   80490f4 <puts@plt>
 80550e6:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 80550e9:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 80550ef:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 80550f2:	c7 80 9c 00 00 00 ff 	mov    DWORD PTR [eax+0x9c],0xffffffff
 80550f9:	ff ff ff 
 80550fc:	eb 66                	jmp    8055164 <checkcron+0xea6>
 80550fe:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 8055104:	89 04 24             	mov    DWORD PTR [esp],eax
 8055107:	e8 e8 3f ff ff       	call   80490f4 <puts@plt>
 805510c:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 805510f:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8055115:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8055118:	c7 80 b0 00 00 00 f8 	mov    DWORD PTR [eax+0xb0],0x80599f8
 805511f:	99 05 08 
 8055122:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8055125:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 805512b:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 805512e:	c7 80 b4 00 00 00 03 	mov    DWORD PTR [eax+0xb4],0x3
 8055135:	00 00 00 
 8055138:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 805513b:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8055141:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 8055144:	c7 80 c8 00 00 00 a0 	mov    DWORD PTR [eax+0xc8],0x805b2a0
 805514b:	b2 05 08 
 805514e:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8055151:	69 c0 cc 00 00 00    	imul   eax,eax,0xcc
 8055157:	03 45 e0             	add    eax,DWORD PTR [ebp-0x20]
 805515a:	c7 80 c4 00 00 00 04 	mov    DWORD PTR [eax+0xc4],0x4
 8055161:	00 00 00 
 8055164:	83 45 bc 01          	add    DWORD PTR [ebp-0x44],0x1
 8055168:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 805516b:	89 04 24             	mov    DWORD PTR [esp],eax
 805516e:	e8 61 40 ff ff       	call   80491d4 <mysql_fetch_row@plt>
 8055173:	89 45 b0             	mov    DWORD PTR [ebp-0x50],eax
 8055176:	83 7d b0 00          	cmp    DWORD PTR [ebp-0x50],0x0
 805517a:	0f 85 42 fb ff ff    	jne    8054cc2 <checkcron+0xa04>
 8055180:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8055183:	89 04 24             	mov    DWORD PTR [esp],eax
 8055186:	e8 09 3e ff ff       	call   8048f94 <mysql_free_result@plt>
 805518b:	a1 30 c1 05 08       	mov    eax,ds:0x805c130
 8055190:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8055194:	c7 04 24 54 a5 05 08 	mov    DWORD PTR [esp],0x805a554
 805519b:	e8 5b 0d 00 00       	call   8055efb <db_query>
 80551a0:	8b 15 38 c1 05 08    	mov    edx,DWORD PTR ds:0x805c138
 80551a6:	a1 60 b3 05 08       	mov    eax,ds:0x805b360
 80551ab:	8b 00                	mov    eax,DWORD PTR [eax]
 80551ad:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 80551b1:	c7 44 24 0c 80 b3 05 	mov    DWORD PTR [esp+0xc],0x805b380
 80551b8:	08 
 80551b9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80551bd:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 80551c0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80551c4:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 80551c7:	89 04 24             	mov    DWORD PTR [esp],eax
 80551ca:	e8 65 e7 ff ff       	call   8053934 <do_select>
 80551cf:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80551d6:	e8 b9 3e ff ff       	call   8049094 <time@plt>
 80551db:	8b 15 30 c1 05 08    	mov    edx,DWORD PTR ds:0x805c130
 80551e1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80551e5:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80551e9:	c7 04 24 88 a5 05 08 	mov    DWORD PTR [esp],0x805a588
 80551f0:	e8 06 0d 00 00       	call   8055efb <db_query>
 80551f5:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 80551f8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80551fc:	c7 04 24 bf a5 05 08 	mov    DWORD PTR [esp],0x805a5bf
 8055203:	e8 dc 3d ff ff       	call   8048fe4 <printf@plt>
 8055208:	83 7d c4 07          	cmp    DWORD PTR [ebp-0x3c],0x7
 805520c:	0f 84 c0 00 00 00    	je     80552d2 <checkcron+0x1014>
 8055212:	e9 ca 00 00 00       	jmp    80552e1 <checkcron+0x1023>
 8055217:	c7 04 24 cf a5 05 08 	mov    DWORD PTR [esp],0x805a5cf
 805521e:	e8 d1 3e ff ff       	call   80490f4 <puts@plt>
 8055223:	c7 04 24 cf a5 05 08 	mov    DWORD PTR [esp],0x805a5cf
 805522a:	e8 95 a0 ff ff       	call   804f2c4 <WriteToLog>
 805522f:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 8055235:	89 c2                	mov    edx,eax
 8055237:	b8 ac 0d 00 00       	mov    eax,0xdac
 805523c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055240:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8055247:	00 
 8055248:	89 14 24             	mov    DWORD PTR [esp],edx
 805524b:	e8 44 3c ff ff       	call   8048e94 <memset@plt>
 8055250:	a1 30 c1 05 08       	mov    eax,ds:0x805c130
 8055255:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055259:	c7 44 24 04 e0 a5 05 	mov    DWORD PTR [esp+0x4],0x805a5e0
 8055260:	08 
 8055261:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 8055267:	89 04 24             	mov    DWORD PTR [esp],eax
 805526a:	e8 05 3b ff ff       	call   8048d74 <sprintf@plt>
 805526f:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 8055275:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 805527a:	89 85 b8 f1 ff ff    	mov    DWORD PTR [ebp-0xe48],eax
 8055280:	b8 00 00 00 00       	mov    eax,0x0
 8055285:	fc                   	cld
 8055286:	8b bd b8 f1 ff ff    	mov    edi,DWORD PTR [ebp-0xe48]
 805528c:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 805528e:	89 c8                	mov    eax,ecx
 8055290:	f7 d0                	not    eax
 8055292:	83 e8 01             	sub    eax,0x1
 8055295:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055299:	8d 85 f8 f1 ff ff    	lea    eax,[ebp-0xe08]
 805529f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80552a3:	c7 04 24 40 c1 05 08 	mov    DWORD PTR [esp],0x805c140
 80552aa:	e8 25 3e ff ff       	call   80490d4 <mysql_real_query@plt>
 80552af:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80552b2:	89 04 24             	mov    DWORD PTR [esp],eax
 80552b5:	e8 da 3c ff ff       	call   8048f94 <mysql_free_result@plt>
 80552ba:	c7 04 24 40 c1 05 08 	mov    DWORD PTR [esp],0x805c140
 80552c1:	e8 1e 3f ff ff       	call   80491e4 <mysql_close@plt>
 80552c6:	c7 85 cc f1 ff ff 3c 	mov    DWORD PTR [ebp-0xe34],0x3c
 80552cd:	00 00 00 
 80552d0:	eb 75                	jmp    8055347 <checkcron+0x1089>
 80552d2:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 80552d7:	89 04 24             	mov    DWORD PTR [esp],eax
 80552da:	e8 e8 02 00 00       	call   80555c7 <change_auto>
 80552df:	eb 50                	jmp    8055331 <checkcron+0x1073>
 80552e1:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 80552e6:	85 c0                	test   eax,eax
 80552e8:	74 47                	je     8055331 <checkcron+0x1073>
 80552ea:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 80552ef:	8b 80 04 04 00 00    	mov    eax,DWORD PTR [eax+0x404]
 80552f5:	83 f8 01             	cmp    eax,0x1
 80552f8:	75 37                	jne    8055331 <checkcron+0x1073>
 80552fa:	c7 04 24 08 a6 05 08 	mov    DWORD PTR [esp],0x805a608
 8055301:	e8 a8 0d 00 00       	call   80560ae <db_query_store_result>
 8055306:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8055309:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805530c:	89 04 24             	mov    DWORD PTR [esp],eax
 805530f:	e8 71 0b 00 00       	call   8055e85 <db_num_rows>
 8055314:	83 f8 01             	cmp    eax,0x1
 8055317:	74 0d                	je     8055326 <checkcron+0x1068>
 8055319:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 805531e:	89 04 24             	mov    DWORD PTR [esp],eax
 8055321:	e8 a1 02 00 00       	call   80555c7 <change_auto>
 8055326:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8055329:	89 04 24             	mov    DWORD PTR [esp],eax
 805532c:	e8 a4 0b 00 00       	call   8055ed5 <db_free_result>
 8055331:	c7 04 24 37 a6 05 08 	mov    DWORD PTR [esp],0x805a637
 8055338:	e8 b7 3d ff ff       	call   80490f4 <puts@plt>
 805533d:	c7 85 cc f1 ff ff 00 	mov    DWORD PTR [ebp-0xe34],0x0
 8055344:	00 00 00 
 8055347:	8b 85 cc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe34]
 805534d:	81 c4 5c 0e 00 00    	add    esp,0xe5c
 8055353:	5b                   	pop    ebx
 8055354:	5e                   	pop    esi
 8055355:	5f                   	pop    edi
 8055356:	5d                   	pop    ebp
 8055357:	c3                   	ret

08055358 <goipka_timeout>:
 8055358:	55                   	push   ebp
 8055359:	89 e5                	mov    ebp,esp
 805535b:	83 ec 18             	sub    esp,0x18
 805535e:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8055365:	e8 2a 3d ff ff       	call   8049094 <time@plt>
 805536a:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805536d:	a1 fc c4 05 08       	mov    eax,ds:0x805c4fc
 8055372:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8055375:	c7 04 24 3c a6 05 08 	mov    DWORD PTR [esp],0x805a63c
 805537c:	e8 73 3d ff ff       	call   80490f4 <puts@plt>
 8055381:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8055384:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8055388:	c7 04 24 4c a6 05 08 	mov    DWORD PTR [esp],0x805a64c
 805538f:	e8 67 0b 00 00       	call   8055efb <db_query>
 8055394:	eb 2b                	jmp    80553c1 <goipka_timeout+0x69>
 8055396:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8055399:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
 805539c:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805539f:	29 d0                	sub    eax,edx
 80553a1:	3d b0 04 00 00       	cmp    eax,0x4b0
 80553a6:	7e 10                	jle    80553b8 <goipka_timeout+0x60>
 80553a8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80553ab:	89 04 24             	mov    DWORD PTR [esp],eax
 80553ae:	e8 5c d6 ff ff       	call   8052a0f <del_phplist>
 80553b3:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80553b6:	eb 09                	jmp    80553c1 <goipka_timeout+0x69>
 80553b8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80553bb:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
 80553be:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80553c1:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 80553c5:	75 cf                	jne    8055396 <goipka_timeout+0x3e>
 80553c7:	c9                   	leave
 80553c8:	c3                   	ret

080553c9 <goipka_init>:
 80553c9:	55                   	push   ebp
 80553ca:	89 e5                	mov    ebp,esp
 80553cc:	83 ec 28             	sub    esp,0x28
 80553cf:	c7 04 24 c0 a6 05 08 	mov    DWORD PTR [esp],0x805a6c0
 80553d6:	e8 20 0b 00 00       	call   8055efb <db_query>
 80553db:	c7 04 24 20 a7 05 08 	mov    DWORD PTR [esp],0x805a720
 80553e2:	e8 14 0b 00 00       	call   8055efb <db_query>
 80553e7:	c7 04 24 48 a7 05 08 	mov    DWORD PTR [esp],0x805a748
 80553ee:	e8 bb 0c 00 00       	call   80560ae <db_query_store_result>
 80553f3:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80553f6:	eb 42                	jmp    805543a <goipka_init+0x71>
 80553f8:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 80553fd:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 8055403:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8055406:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 805540b:	8b 00                	mov    eax,DWORD PTR [eax]
 805540d:	89 04 24             	mov    DWORD PTR [esp],eax
 8055410:	e8 ff 3a ff ff       	call   8048f14 <free@plt>
 8055415:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 805541a:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 805541d:	89 04 24             	mov    DWORD PTR [esp],eax
 8055420:	e8 ef 3a ff ff       	call   8048f14 <free@plt>
 8055425:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 805542a:	89 04 24             	mov    DWORD PTR [esp],eax
 805542d:	e8 e2 3a ff ff       	call   8048f14 <free@plt>
 8055432:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8055435:	a3 48 b3 05 08       	mov    ds:0x805b348,eax
 805543a:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 805543f:	85 c0                	test   eax,eax
 8055441:	75 b5                	jne    80553f8 <goipka_init+0x2f>
 8055443:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 805544a:	e8 45 3c ff ff       	call   8049094 <time@plt>
 805544f:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8055452:	e9 fd 00 00 00       	jmp    8055554 <goipka_init+0x18b>
 8055457:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 805545e:	00 
 805545f:	c7 04 24 2c 01 00 00 	mov    DWORD PTR [esp],0x12c
 8055466:	e8 b9 39 ff ff       	call   8048e24 <calloc@plt>
 805546b:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805546e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8055471:	8b 00                	mov    eax,DWORD PTR [eax]
 8055473:	89 04 24             	mov    DWORD PTR [esp],eax
 8055476:	e8 a9 3b ff ff       	call   8049024 <atoi@plt>
 805547b:	89 c2                	mov    edx,eax
 805547d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8055480:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
 8055483:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8055486:	83 c0 04             	add    eax,0x4
 8055489:	8b 00                	mov    eax,DWORD PTR [eax]
 805548b:	89 04 24             	mov    DWORD PTR [esp],eax
 805548e:	e8 f1 3c ff ff       	call   8049184 <strdup@plt>
 8055493:	89 c2                	mov    edx,eax
 8055495:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8055498:	89 10                	mov    DWORD PTR [eax],edx
 805549a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805549d:	83 c0 08             	add    eax,0x8
 80554a0:	8b 00                	mov    eax,DWORD PTR [eax]
 80554a2:	89 04 24             	mov    DWORD PTR [esp],eax
 80554a5:	e8 da 3c ff ff       	call   8049184 <strdup@plt>
 80554aa:	89 c2                	mov    edx,eax
 80554ac:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80554af:	89 50 10             	mov    DWORD PTR [eax+0x10],edx
 80554b2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80554b5:	83 c0 0c             	add    eax,0xc
 80554b8:	8b 00                	mov    eax,DWORD PTR [eax]
 80554ba:	89 04 24             	mov    DWORD PTR [esp],eax
 80554bd:	e8 62 3b ff ff       	call   8049024 <atoi@plt>
 80554c2:	89 c2                	mov    edx,eax
 80554c4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80554c7:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 80554ca:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80554cd:	83 c0 14             	add    eax,0x14
 80554d0:	8b 00                	mov    eax,DWORD PTR [eax]
 80554d2:	89 04 24             	mov    DWORD PTR [esp],eax
 80554d5:	e8 4a 3b ff ff       	call   8049024 <atoi@plt>
 80554da:	89 c2                	mov    edx,eax
 80554dc:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80554df:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
 80554e2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80554e5:	83 c0 18             	add    eax,0x18
 80554e8:	8b 00                	mov    eax,DWORD PTR [eax]
 80554ea:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 80554ed:	81 c2 a0 00 00 00    	add    edx,0xa0
 80554f3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80554f7:	89 14 24             	mov    DWORD PTR [esp],edx
 80554fa:	e8 d5 3a ff ff       	call   8048fd4 <strcpy@plt>
 80554ff:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8055502:	c7 40 14 00 00 00 00 	mov    DWORD PTR [eax+0x14],0x0
 8055509:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805550c:	c7 40 34 00 00 00 00 	mov    DWORD PTR [eax+0x34],0x0
 8055513:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8055516:	c7 40 44 ff ff ff ff 	mov    DWORD PTR [eax+0x44],0xffffffff
 805551d:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8055524:	eb 12                	jmp    8055538 <goipka_init+0x16f>
 8055526:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 8055529:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805552c:	c7 44 90 1c e8 03 00 	mov    DWORD PTR [eax+edx*4+0x1c],0x3e8
 8055533:	00 
 8055534:	83 45 fc 01          	add    DWORD PTR [ebp-0x4],0x1
 8055538:	83 7d fc 04          	cmp    DWORD PTR [ebp-0x4],0x4
 805553c:	7e e8                	jle    8055526 <goipka_init+0x15d>
 805553e:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 8055543:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8055546:	89 82 20 01 00 00    	mov    DWORD PTR [edx+0x120],eax
 805554c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805554f:	a3 48 b3 05 08       	mov    ds:0x805b348,eax
 8055554:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8055557:	89 04 24             	mov    DWORD PTR [esp],eax
 805555a:	e8 4e 09 00 00       	call   8055ead <db_fetch_row>
 805555f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8055562:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8055566:	0f 85 eb fe ff ff    	jne    8055457 <goipka_init+0x8e>
 805556c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805556f:	89 04 24             	mov    DWORD PTR [esp],eax
 8055572:	e8 5e 09 00 00       	call   8055ed5 <db_free_result>
 8055577:	b8 00 00 00 00       	mov    eax,0x0
 805557c:	c9                   	leave
 805557d:	c3                   	ret

0805557e <add_auto_reply>:
 805557e:	55                   	push   ebp
 805557f:	89 e5                	mov    ebp,esp
 8055581:	83 ec 18             	sub    esp,0x18
 8055584:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 805558b:	e8 04 3b ff ff       	call   8049094 <time@plt>
 8055590:	89 c2                	mov    edx,eax
 8055592:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8055595:	81 c1 28 04 00 00    	add    ecx,0x428
 805559b:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 805559e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80555a2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80555a5:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80555a9:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 80555ad:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
 80555b1:	c7 44 24 04 05 00 00 	mov    DWORD PTR [esp+0x4],0x5
 80555b8:	00 
 80555b9:	c7 04 24 a0 a7 05 08 	mov    DWORD PTR [esp],0x805a7a0
 80555c0:	e8 36 09 00 00       	call   8055efb <db_query>
 80555c5:	c9                   	leave
 80555c6:	c3                   	ret

080555c7 <change_auto>:
 80555c7:	55                   	push   ebp
 80555c8:	89 e5                	mov    ebp,esp
 80555ca:	53                   	push   ebx
 80555cb:	83 ec 14             	sub    esp,0x14
 80555ce:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80555d1:	8b 80 04 04 00 00    	mov    eax,DWORD PTR [eax+0x404]
 80555d7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80555db:	c7 04 24 f3 a7 05 08 	mov    DWORD PTR [esp],0x805a7f3
 80555e2:	e8 fd 39 ff ff       	call   8048fe4 <printf@plt>
 80555e7:	c7 04 24 04 a8 05 08 	mov    DWORD PTR [esp],0x805a804
 80555ee:	e8 08 09 00 00       	call   8055efb <db_query>
 80555f3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80555f6:	8b 80 04 04 00 00    	mov    eax,DWORD PTR [eax+0x404]
 80555fc:	85 c0                	test   eax,eax
 80555fe:	74 4c                	je     805564c <change_auto+0x85>
 8055600:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8055603:	81 c3 08 04 00 00    	add    ebx,0x408
 8055609:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8055610:	e8 7f 3a ff ff       	call   8049094 <time@plt>
 8055615:	89 c2                	mov    edx,eax
 8055617:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805561a:	8b 80 28 06 00 00    	mov    eax,DWORD PTR [eax+0x628]
 8055620:	8d 04 02             	lea    eax,[edx+eax*1]
 8055623:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8055626:	81 c2 28 04 00 00    	add    edx,0x428
 805562c:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
 8055630:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8055634:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8055638:	c7 44 24 04 07 00 00 	mov    DWORD PTR [esp+0x4],0x7
 805563f:	00 
 8055640:	c7 04 24 30 a8 05 08 	mov    DWORD PTR [esp],0x805a830
 8055647:	e8 af 08 00 00       	call   8055efb <db_query>
 805564c:	83 c4 14             	add    esp,0x14
 805564f:	5b                   	pop    ebx
 8055650:	5d                   	pop    ebp
 8055651:	c3                   	ret

08055652 <auto_send_init>:
 8055652:	55                   	push   ebp
 8055653:	89 e5                	mov    ebp,esp
 8055655:	53                   	push   ebx
 8055656:	83 ec 24             	sub    esp,0x24
 8055659:	c7 04 24 78 a8 05 08 	mov    DWORD PTR [esp],0x805a878
 8055660:	e8 49 0a 00 00       	call   80560ae <db_query_store_result>
 8055665:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8055668:	c7 04 24 04 a8 05 08 	mov    DWORD PTR [esp],0x805a804
 805566f:	e8 87 08 00 00       	call   8055efb <db_query>
 8055674:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 805567b:	e8 14 3a ff ff       	call   8049094 <time@plt>
 8055680:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8055683:	e9 d8 01 00 00       	jmp    8055860 <auto_send_init+0x20e>
 8055688:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 805568d:	85 c0                	test   eax,eax
 805568f:	75 19                	jne    80556aa <auto_send_init+0x58>
 8055691:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8055698:	00 
 8055699:	c7 04 24 50 08 00 00 	mov    DWORD PTR [esp],0x850
 80556a0:	e8 7f 37 ff ff       	call   8048e24 <calloc@plt>
 80556a5:	a3 4c b3 05 08       	mov    ds:0x805b34c,eax
 80556aa:	8b 1d 4c b3 05 08    	mov    ebx,DWORD PTR ds:0x805b34c
 80556b0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80556b3:	8b 00                	mov    eax,DWORD PTR [eax]
 80556b5:	89 04 24             	mov    DWORD PTR [esp],eax
 80556b8:	e8 67 39 ff ff       	call   8049024 <atoi@plt>
 80556bd:	89 03                	mov    DWORD PTR [ebx],eax
 80556bf:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80556c2:	83 c0 04             	add    eax,0x4
 80556c5:	8b 10                	mov    edx,DWORD PTR [eax]
 80556c7:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 80556cc:	83 c0 04             	add    eax,0x4
 80556cf:	c7 44 24 08 00 02 00 	mov    DWORD PTR [esp+0x8],0x200
 80556d6:	00 
 80556d7:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 80556db:	89 04 24             	mov    DWORD PTR [esp],eax
 80556de:	e8 71 37 ff ff       	call   8048e54 <strncpy@plt>
 80556e3:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80556e6:	83 c0 08             	add    eax,0x8
 80556e9:	8b 10                	mov    edx,DWORD PTR [eax]
 80556eb:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 80556f0:	05 04 02 00 00       	add    eax,0x204
 80556f5:	c7 44 24 08 00 02 00 	mov    DWORD PTR [esp+0x8],0x200
 80556fc:	00 
 80556fd:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8055701:	89 04 24             	mov    DWORD PTR [esp],eax
 8055704:	e8 4b 37 ff ff       	call   8048e54 <strncpy@plt>
 8055709:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805570c:	83 c0 10             	add    eax,0x10
 805570f:	8b 10                	mov    edx,DWORD PTR [eax]
 8055711:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 8055716:	05 08 04 00 00       	add    eax,0x408
 805571b:	c7 44 24 08 20 00 00 	mov    DWORD PTR [esp+0x8],0x20
 8055722:	00 
 8055723:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8055727:	89 04 24             	mov    DWORD PTR [esp],eax
 805572a:	e8 25 37 ff ff       	call   8048e54 <strncpy@plt>
 805572f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8055732:	83 c0 14             	add    eax,0x14
 8055735:	8b 10                	mov    edx,DWORD PTR [eax]
 8055737:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 805573c:	05 28 04 00 00       	add    eax,0x428
 8055741:	c7 44 24 08 00 02 00 	mov    DWORD PTR [esp+0x8],0x200
 8055748:	00 
 8055749:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 805574d:	89 04 24             	mov    DWORD PTR [esp],eax
 8055750:	e8 ff 36 ff ff       	call   8048e54 <strncpy@plt>
 8055755:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 805575a:	8b 80 28 06 00 00    	mov    eax,DWORD PTR [eax+0x628]
 8055760:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8055763:	8b 1d 4c b3 05 08    	mov    ebx,DWORD PTR ds:0x805b34c
 8055769:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805576c:	83 c0 18             	add    eax,0x18
 805576f:	8b 00                	mov    eax,DWORD PTR [eax]
 8055771:	89 04 24             	mov    DWORD PTR [esp],eax
 8055774:	e8 ab 38 ff ff       	call   8049024 <atoi@plt>
 8055779:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
 8055780:	89 d0                	mov    eax,edx
 8055782:	c1 e0 04             	shl    eax,0x4
 8055785:	29 d0                	sub    eax,edx
 8055787:	89 83 28 06 00 00    	mov    DWORD PTR [ebx+0x628],eax
 805578d:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 8055792:	8b 98 04 04 00 00    	mov    ebx,DWORD PTR [eax+0x404]
 8055798:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805579b:	83 c0 0c             	add    eax,0xc
 805579e:	8b 00                	mov    eax,DWORD PTR [eax]
 80557a0:	89 04 24             	mov    DWORD PTR [esp],eax
 80557a3:	e8 7c 38 ff ff       	call   8049024 <atoi@plt>
 80557a8:	39 c3                	cmp    ebx,eax
 80557aa:	75 23                	jne    80557cf <auto_send_init+0x17d>
 80557ac:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80557af:	83 c0 18             	add    eax,0x18
 80557b2:	8b 00                	mov    eax,DWORD PTR [eax]
 80557b4:	89 04 24             	mov    DWORD PTR [esp],eax
 80557b7:	e8 68 38 ff ff       	call   8049024 <atoi@plt>
 80557bc:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
 80557c3:	89 d0                	mov    eax,edx
 80557c5:	c1 e0 04             	shl    eax,0x4
 80557c8:	29 d0                	sub    eax,edx
 80557ca:	3b 45 f8             	cmp    eax,DWORD PTR [ebp-0x8]
 80557cd:	7d 29                	jge    80557f8 <auto_send_init+0x1a6>
 80557cf:	8b 1d 4c b3 05 08    	mov    ebx,DWORD PTR ds:0x805b34c
 80557d5:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80557d8:	83 c0 0c             	add    eax,0xc
 80557db:	8b 00                	mov    eax,DWORD PTR [eax]
 80557dd:	89 04 24             	mov    DWORD PTR [esp],eax
 80557e0:	e8 3f 38 ff ff       	call   8049024 <atoi@plt>
 80557e5:	89 83 04 04 00 00    	mov    DWORD PTR [ebx+0x404],eax
 80557eb:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 80557f0:	89 04 24             	mov    DWORD PTR [esp],eax
 80557f3:	e8 cf fd ff ff       	call   80555c7 <change_auto>
 80557f8:	8b 1d 4c b3 05 08    	mov    ebx,DWORD PTR ds:0x805b34c
 80557fe:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8055801:	83 c0 0c             	add    eax,0xc
 8055804:	8b 00                	mov    eax,DWORD PTR [eax]
 8055806:	89 04 24             	mov    DWORD PTR [esp],eax
 8055809:	e8 16 38 ff ff       	call   8049024 <atoi@plt>
 805580e:	89 83 04 04 00 00    	mov    DWORD PTR [ebx+0x404],eax
 8055814:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8055817:	83 c0 1c             	add    eax,0x1c
 805581a:	8b 10                	mov    edx,DWORD PTR [eax]
 805581c:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 8055821:	05 30 06 00 00       	add    eax,0x630
 8055826:	c7 44 24 08 20 00 00 	mov    DWORD PTR [esp+0x8],0x20
 805582d:	00 
 805582e:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8055832:	89 04 24             	mov    DWORD PTR [esp],eax
 8055835:	e8 1a 36 ff ff       	call   8048e54 <strncpy@plt>
 805583a:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805583d:	83 c0 20             	add    eax,0x20
 8055840:	8b 10                	mov    edx,DWORD PTR [eax]
 8055842:	a1 4c b3 05 08       	mov    eax,ds:0x805b34c
 8055847:	05 50 06 00 00       	add    eax,0x650
 805584c:	c7 44 24 08 00 02 00 	mov    DWORD PTR [esp+0x8],0x200
 8055853:	00 
 8055854:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8055858:	89 04 24             	mov    DWORD PTR [esp],eax
 805585b:	e8 f4 35 ff ff       	call   8048e54 <strncpy@plt>
 8055860:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8055863:	89 04 24             	mov    DWORD PTR [esp],eax
 8055866:	e8 42 06 00 00       	call   8055ead <db_fetch_row>
 805586b:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 805586e:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8055872:	0f 85 10 fe ff ff    	jne    8055688 <auto_send_init+0x36>
 8055878:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805587b:	89 04 24             	mov    DWORD PTR [esp],eax
 805587e:	e8 52 06 00 00       	call   8055ed5 <db_free_result>
 8055883:	b8 00 00 00 00       	mov    eax,0x0
 8055888:	83 c4 24             	add    esp,0x24
 805588b:	5b                   	pop    ebx
 805588c:	5d                   	pop    ebp
 805588d:	c3                   	ret

0805588e <real_main>:
 805588e:	55                   	push   ebp
 805588f:	89 e5                	mov    ebp,esp
 8055891:	57                   	push   edi
 8055892:	81 ec 24 0f 00 00    	sub    esp,0xf24
 8055898:	c7 85 b4 fe ff ff 00 	mov    DWORD PTR [ebp-0x14c],0x0
 805589f:	00 00 00 
 80558a2:	c7 85 b8 fe ff ff 00 	mov    DWORD PTR [ebp-0x148],0x0
 80558a9:	00 00 00 
 80558ac:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 80558b3:	83 7d 08 01          	cmp    DWORD PTR [ebp+0x8],0x1
 80558b7:	7e 0d                	jle    80558c6 <real_main+0x38>
 80558b9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80558bc:	83 c0 04             	add    eax,0x4
 80558bf:	8b 00                	mov    eax,DWORD PTR [eax]
 80558c1:	a3 60 b2 05 08       	mov    ds:0x805b260,eax
 80558c6:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 80558ca:	7e 0f                	jle    80558db <real_main+0x4d>
 80558cc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80558cf:	8b 00                	mov    eax,DWORD PTR [eax]
 80558d1:	89 04 24             	mov    DWORD PTR [esp],eax
 80558d4:	e8 fa 02 00 00       	call   8055bd3 <getcfg>
 80558d9:	eb 0c                	jmp    80558e7 <real_main+0x59>
 80558db:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80558e2:	e8 ec 02 00 00       	call   8055bd3 <getcfg>
 80558e7:	e8 32 09 00 00       	call   805621e <db_init>
 80558ec:	e8 d8 fa ff ff       	call   80553c9 <goipka_init>
 80558f1:	e8 5c fd ff ff       	call   8055652 <auto_send_init>
 80558f6:	e8 c9 78 ff ff       	call   804d1c4 <auto_ussd_init>
 80558fb:	e8 0b 15 00 00       	call   8056e0b <report_init>
 8055900:	e8 bc 9a ff ff       	call   804f3c1 <set_disable_status>
 8055905:	66 c7 45 cc 02 00    	mov    WORD PTR [ebp-0x34],0x2
 805590b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8055912:	e8 2d 38 ff ff       	call   8049144 <htonl@plt>
 8055917:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 805591a:	a1 7c b2 05 08       	mov    eax,ds:0x805b27c
 805591f:	0f b7 c0             	movzx  eax,ax
 8055922:	89 04 24             	mov    DWORD PTR [esp],eax
 8055925:	e8 ba 35 ff ff       	call   8048ee4 <htons@plt>
 805592a:	66 89 45 ce          	mov    WORD PTR [ebp-0x32],ax
 805592e:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 8055935:	00 
 8055936:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 805593d:	00 
 805593e:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 8055945:	e8 ea 35 ff ff       	call   8048f34 <socket@plt>
 805594a:	a3 f8 c4 05 08       	mov    ds:0x805c4f8,eax
 805594f:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 8055954:	85 c0                	test   eax,eax
 8055956:	79 1b                	jns    8055973 <real_main+0xe5>
 8055958:	c7 04 24 0b a9 05 08 	mov    DWORD PTR [esp],0x805a90b
 805595f:	e8 90 35 ff ff       	call   8048ef4 <perror@plt>
 8055964:	c7 85 f8 f0 ff ff ff 	mov    DWORD PTR [ebp-0xf08],0xffffffff
 805596b:	ff ff ff 
 805596e:	e9 51 02 00 00       	jmp    8055bc4 <real_main+0x336>
 8055973:	8d 45 cc             	lea    eax,[ebp-0x34]
 8055976:	8b 15 f8 c4 05 08    	mov    edx,DWORD PTR ds:0x805c4f8
 805597c:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
 8055983:	00 
 8055984:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8055988:	89 14 24             	mov    DWORD PTR [esp],edx
 805598b:	e8 84 36 ff ff       	call   8049014 <bind@plt>
 8055990:	85 c0                	test   eax,eax
 8055992:	79 1b                	jns    80559af <real_main+0x121>
 8055994:	c7 04 24 19 a9 05 08 	mov    DWORD PTR [esp],0x805a919
 805599b:	e8 54 35 ff ff       	call   8048ef4 <perror@plt>
 80559a0:	c7 85 f8 f0 ff ff ff 	mov    DWORD PTR [ebp-0xf08],0xffffffff
 80559a7:	ff ff ff 
 80559aa:	e9 15 02 00 00       	jmp    8055bc4 <real_main+0x336>
 80559af:	b8 00 00 00 00       	mov    eax,0x0
 80559b4:	b9 20 00 00 00       	mov    ecx,0x20
 80559b9:	8d bd bc fe ff ff    	lea    edi,[ebp-0x144]
 80559bf:	fc                   	cld
 80559c0:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80559c2:	89 4d f4             	mov    DWORD PTR [ebp-0xc],ecx
 80559c5:	89 7d f8             	mov    DWORD PTR [ebp-0x8],edi
 80559c8:	c7 45 dc ff ff ff ff 	mov    DWORD PTR [ebp-0x24],0xffffffff
 80559cf:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 80559d4:	89 c2                	mov    edx,eax
 80559d6:	c1 ea 05             	shr    edx,0x5
 80559d9:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 80559de:	83 e0 1f             	and    eax,0x1f
 80559e1:	0f ab 84 95 bc fe ff 	bts    DWORD PTR [ebp+edx*4-0x144],eax
 80559e8:	ff 
 80559e9:	a1 f8 c4 05 08       	mov    eax,ds:0x805c4f8
 80559ee:	83 c0 01             	add    eax,0x1
 80559f1:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 80559f4:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80559fb:	e8 94 36 ff ff       	call   8049094 <time@plt>
 8055a00:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8055a03:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8055a06:	89 04 24             	mov    DWORD PTR [esp],eax
 8055a09:	e8 86 33 ff ff       	call   8048d94 <srand@plt>
 8055a0e:	c7 85 b4 fe ff ff 02 	mov    DWORD PTR [ebp-0x14c],0x2
 8055a15:	00 00 00 
 8055a18:	c7 85 b8 fe ff ff 00 	mov    DWORD PTR [ebp-0x148],0x0
 8055a1f:	00 00 00 
 8055a22:	8b 85 b8 fe ff ff    	mov    eax,DWORD PTR [ebp-0x148]
 8055a28:	8b 95 b4 fe ff ff    	mov    edx,DWORD PTR [ebp-0x14c]
 8055a2e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055a32:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8055a36:	c7 04 24 25 a9 05 08 	mov    DWORD PTR [esp],0x805a925
 8055a3d:	e8 a2 35 ff ff       	call   8048fe4 <printf@plt>
 8055a42:	8d 8d 3c ff ff ff    	lea    ecx,[ebp-0xc4]
 8055a48:	8d 95 bc fe ff ff    	lea    edx,[ebp-0x144]
 8055a4e:	b8 80 00 00 00       	mov    eax,0x80
 8055a53:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055a57:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8055a5b:	89 0c 24             	mov    DWORD PTR [esp],ecx
 8055a5e:	e8 21 35 ff ff       	call   8048f84 <memcpy@plt>
 8055a63:	8d 85 b4 fe ff ff    	lea    eax,[ebp-0x14c]
 8055a69:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8055a6d:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8055a74:	00 
 8055a75:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 8055a7c:	00 
 8055a7d:	8d 85 3c ff ff ff    	lea    eax,[ebp-0xc4]
 8055a83:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8055a87:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
 8055a8a:	89 04 24             	mov    DWORD PTR [esp],eax
 8055a8d:	e8 b2 35 ff ff       	call   8049044 <select@plt>
 8055a92:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8055a95:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8055a98:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8055a9c:	c7 04 24 38 a9 05 08 	mov    DWORD PTR [esp],0x805a938
 8055aa3:	e8 3c 35 ff ff       	call   8048fe4 <printf@plt>
 8055aa8:	83 7d e0 ff          	cmp    DWORD PTR [ebp-0x20],0xffffffff
 8055aac:	75 1b                	jne    8055ac9 <real_main+0x23b>
 8055aae:	c7 04 24 6c 9c 05 08 	mov    DWORD PTR [esp],0x8059c6c
 8055ab5:	e8 3a 34 ff ff       	call   8048ef4 <perror@plt>
 8055aba:	c7 85 f8 f0 ff ff ff 	mov    DWORD PTR [ebp-0xf08],0xffffffff
 8055ac1:	ff ff ff 
 8055ac4:	e9 fb 00 00 00       	jmp    8055bc4 <real_main+0x336>
 8055ac9:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8055acd:	7e 37                	jle    8055b06 <real_main+0x278>
 8055acf:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8055ad2:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8055ad6:	8b 45 bc             	mov    eax,DWORD PTR [ebp-0x44]
 8055ad9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055add:	8b 45 c0             	mov    eax,DWORD PTR [ebp-0x40]
 8055ae0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8055ae4:	8b 45 c4             	mov    eax,DWORD PTR [ebp-0x3c]
 8055ae7:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8055aeb:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8055aee:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8055af2:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8055af9:	00 
 8055afa:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8055b01:	e8 11 d2 ff ff       	call   8052d17 <phpsock_callback>
 8055b06:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8055b0d:	e8 82 35 ff ff       	call   8049094 <time@plt>
 8055b12:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8055b15:	e8 e5 85 ff ff       	call   804e0ff <auto_ussd_check>
 8055b1a:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8055b21:	e8 bb 0a 00 00       	call   80565e1 <report_check>
 8055b26:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8055b29:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8055b2c:	29 d0                	sub    eax,edx
 8055b2e:	3b 45 e8             	cmp    eax,DWORD PTR [ebp-0x18]
 8055b31:	7d 44                	jge    8055b77 <real_main+0x2e9>
 8055b33:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
 8055b3a:	00 
 8055b3b:	c7 44 24 04 d2 9b 05 	mov    DWORD PTR [esp+0x4],0x8059bd2
 8055b42:	08 
 8055b43:	8d 85 08 f1 ff ff    	lea    eax,[ebp-0xef8]
 8055b49:	89 04 24             	mov    DWORD PTR [esp],eax
 8055b4c:	e8 03 36 ff ff       	call   8049154 <strncmp@plt>
 8055b51:	85 c0                	test   eax,eax
 8055b53:	74 22                	je     8055b77 <real_main+0x2e9>
 8055b55:	c7 44 24 08 07 00 00 	mov    DWORD PTR [esp+0x8],0x7
 8055b5c:	00 
 8055b5d:	c7 44 24 04 92 9b 05 	mov    DWORD PTR [esp+0x4],0x8059b92
 8055b64:	08 
 8055b65:	8d 85 08 f1 ff ff    	lea    eax,[ebp-0xef8]
 8055b6b:	89 04 24             	mov    DWORD PTR [esp],eax
 8055b6e:	e8 e1 35 ff ff       	call   8049154 <strncmp@plt>
 8055b73:	85 c0                	test   eax,eax
 8055b75:	75 32                	jne    8055ba9 <real_main+0x31b>
 8055b77:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8055b7a:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8055b7d:	e8 3c e7 ff ff       	call   80542be <checkcron>
 8055b82:	89 85 b4 fe ff ff    	mov    DWORD PTR [ebp-0x14c],eax
 8055b88:	8b 85 b4 fe ff ff    	mov    eax,DWORD PTR [ebp-0x14c]
 8055b8e:	85 c0                	test   eax,eax
 8055b90:	7e eb                	jle    8055b7d <real_main+0x2ef>
 8055b92:	8b 85 b4 fe ff ff    	mov    eax,DWORD PTR [ebp-0x14c]
 8055b98:	83 f8 05             	cmp    eax,0x5
 8055b9b:	7e 16                	jle    8055bb3 <real_main+0x325>
 8055b9d:	c7 85 b4 fe ff ff 05 	mov    DWORD PTR [ebp-0x14c],0x5
 8055ba4:	00 00 00 
 8055ba7:	eb 0a                	jmp    8055bb3 <real_main+0x325>
 8055ba9:	c7 85 b4 fe ff ff 05 	mov    DWORD PTR [ebp-0x14c],0x5
 8055bb0:	00 00 00 
 8055bb3:	c7 45 f0 1e 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1e
 8055bba:	e8 99 f7 ff ff       	call   8055358 <goipka_timeout>
 8055bbf:	e9 54 fe ff ff       	jmp    8055a18 <real_main+0x18a>
 8055bc4:	8b 85 f8 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xf08]
 8055bca:	81 c4 24 0f 00 00    	add    esp,0xf24
 8055bd0:	5f                   	pop    edi
 8055bd1:	5d                   	pop    ebp
 8055bd2:	c3                   	ret

08055bd3 <getcfg>:
 8055bd3:	55                   	push   ebp
 8055bd4:	89 e5                	mov    ebp,esp
 8055bd6:	81 ec 28 29 00 00    	sub    esp,0x2928
 8055bdc:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8055be0:	74 08                	je     8055bea <getcfg+0x17>
 8055be2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8055be5:	a3 64 b2 05 08       	mov    ds:0x805b264,eax
 8055bea:	a1 64 b2 05 08       	mov    eax,ds:0x805b264
 8055bef:	c7 44 24 04 50 a9 05 	mov    DWORD PTR [esp+0x4],0x805a950
 8055bf6:	08 
 8055bf7:	89 04 24             	mov    DWORD PTR [esp],eax
 8055bfa:	e8 a5 33 ff ff       	call   8048fa4 <fopen@plt>
 8055bff:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8055c02:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8055c06:	0f 84 0e 02 00 00    	je     8055e1a <getcfg+0x247>
 8055c0c:	e9 eb 01 00 00       	jmp    8055dfc <getcfg+0x229>
 8055c11:	8d 85 50 f2 ff ff    	lea    eax,[ebp-0xdb0]
 8055c17:	89 c2                	mov    edx,eax
 8055c19:	b8 ac 0d 00 00       	mov    eax,0xdac
 8055c1e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055c22:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8055c29:	00 
 8055c2a:	89 14 24             	mov    DWORD PTR [esp],edx
 8055c2d:	e8 62 32 ff ff       	call   8048e94 <memset@plt>
 8055c32:	8d 85 a4 e4 ff ff    	lea    eax,[ebp-0x1b5c]
 8055c38:	89 c2                	mov    edx,eax
 8055c3a:	b8 ac 0d 00 00       	mov    eax,0xdac
 8055c3f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055c43:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8055c4a:	00 
 8055c4b:	89 14 24             	mov    DWORD PTR [esp],edx
 8055c4e:	e8 41 32 ff ff       	call   8048e94 <memset@plt>
 8055c53:	8d 85 f8 d6 ff ff    	lea    eax,[ebp-0x2908]
 8055c59:	89 c2                	mov    edx,eax
 8055c5b:	b8 ac 0d 00 00       	mov    eax,0xdac
 8055c60:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055c64:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8055c6b:	00 
 8055c6c:	89 14 24             	mov    DWORD PTR [esp],edx
 8055c6f:	e8 20 32 ff ff       	call   8048e94 <memset@plt>
 8055c74:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8055c77:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055c7b:	c7 44 24 04 ac 0d 00 	mov    DWORD PTR [esp+0x4],0xdac
 8055c82:	00 
 8055c83:	8d 85 50 f2 ff ff    	lea    eax,[ebp-0xdb0]
 8055c89:	89 04 24             	mov    DWORD PTR [esp],eax
 8055c8c:	e8 f3 31 ff ff       	call   8048e84 <fgets@plt>
 8055c91:	8b 15 20 b3 05 08    	mov    edx,DWORD PTR ds:0x805b320
 8055c97:	8d 85 50 f2 ff ff    	lea    eax,[ebp-0xdb0]
 8055c9d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055ca1:	c7 44 24 04 52 a9 05 	mov    DWORD PTR [esp+0x4],0x805a952
 8055ca8:	08 
 8055ca9:	89 14 24             	mov    DWORD PTR [esp],edx
 8055cac:	e8 c3 33 ff ff       	call   8049074 <fprintf@plt>
 8055cb1:	8d 85 f8 d6 ff ff    	lea    eax,[ebp-0x2908]
 8055cb7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8055cbb:	8d 85 a4 e4 ff ff    	lea    eax,[ebp-0x1b5c]
 8055cc1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055cc5:	c7 44 24 04 5a a9 05 	mov    DWORD PTR [esp+0x4],0x805a95a
 8055ccc:	08 
 8055ccd:	8d 85 50 f2 ff ff    	lea    eax,[ebp-0xdb0]
 8055cd3:	89 04 24             	mov    DWORD PTR [esp],eax
 8055cd6:	e8 49 34 ff ff       	call   8049124 <sscanf@plt>
 8055cdb:	c7 44 24 04 68 a9 05 	mov    DWORD PTR [esp+0x4],0x805a968
 8055ce2:	08 
 8055ce3:	8d 85 a4 e4 ff ff    	lea    eax,[ebp-0x1b5c]
 8055ce9:	89 04 24             	mov    DWORD PTR [esp],eax
 8055cec:	e8 b3 34 ff ff       	call   80491a4 <strcmp@plt>
 8055cf1:	85 c0                	test   eax,eax
 8055cf3:	75 18                	jne    8055d0d <getcfg+0x13a>
 8055cf5:	8d 85 f8 d6 ff ff    	lea    eax,[ebp-0x2908]
 8055cfb:	89 04 24             	mov    DWORD PTR [esp],eax
 8055cfe:	e8 81 34 ff ff       	call   8049184 <strdup@plt>
 8055d03:	a3 68 b2 05 08       	mov    ds:0x805b268,eax
 8055d08:	e9 ef 00 00 00       	jmp    8055dfc <getcfg+0x229>
 8055d0d:	c7 44 24 04 70 a9 05 	mov    DWORD PTR [esp+0x4],0x805a970
 8055d14:	08 
 8055d15:	8d 85 a4 e4 ff ff    	lea    eax,[ebp-0x1b5c]
 8055d1b:	89 04 24             	mov    DWORD PTR [esp],eax
 8055d1e:	e8 81 34 ff ff       	call   80491a4 <strcmp@plt>
 8055d23:	85 c0                	test   eax,eax
 8055d25:	75 18                	jne    8055d3f <getcfg+0x16c>
 8055d27:	8d 85 f8 d6 ff ff    	lea    eax,[ebp-0x2908]
 8055d2d:	89 04 24             	mov    DWORD PTR [esp],eax
 8055d30:	e8 4f 34 ff ff       	call   8049184 <strdup@plt>
 8055d35:	a3 6c b2 05 08       	mov    ds:0x805b26c,eax
 8055d3a:	e9 bd 00 00 00       	jmp    8055dfc <getcfg+0x229>
 8055d3f:	c7 44 24 04 78 a9 05 	mov    DWORD PTR [esp+0x4],0x805a978
 8055d46:	08 
 8055d47:	8d 85 a4 e4 ff ff    	lea    eax,[ebp-0x1b5c]
 8055d4d:	89 04 24             	mov    DWORD PTR [esp],eax
 8055d50:	e8 4f 34 ff ff       	call   80491a4 <strcmp@plt>
 8055d55:	85 c0                	test   eax,eax
 8055d57:	75 18                	jne    8055d71 <getcfg+0x19e>
 8055d59:	8d 85 f8 d6 ff ff    	lea    eax,[ebp-0x2908]
 8055d5f:	89 04 24             	mov    DWORD PTR [esp],eax
 8055d62:	e8 1d 34 ff ff       	call   8049184 <strdup@plt>
 8055d67:	a3 70 b2 05 08       	mov    ds:0x805b270,eax
 8055d6c:	e9 8b 00 00 00       	jmp    8055dfc <getcfg+0x229>
 8055d71:	c7 44 24 04 7e a9 05 	mov    DWORD PTR [esp+0x4],0x805a97e
 8055d78:	08 
 8055d79:	8d 85 a4 e4 ff ff    	lea    eax,[ebp-0x1b5c]
 8055d7f:	89 04 24             	mov    DWORD PTR [esp],eax
 8055d82:	e8 1d 34 ff ff       	call   80491a4 <strcmp@plt>
 8055d87:	85 c0                	test   eax,eax
 8055d89:	75 15                	jne    8055da0 <getcfg+0x1cd>
 8055d8b:	8d 85 f8 d6 ff ff    	lea    eax,[ebp-0x2908]
 8055d91:	89 04 24             	mov    DWORD PTR [esp],eax
 8055d94:	e8 eb 33 ff ff       	call   8049184 <strdup@plt>
 8055d99:	a3 74 b2 05 08       	mov    ds:0x805b274,eax
 8055d9e:	eb 5c                	jmp    8055dfc <getcfg+0x229>
 8055da0:	c7 44 24 04 86 a9 05 	mov    DWORD PTR [esp+0x4],0x805a986
 8055da7:	08 
 8055da8:	8d 85 a4 e4 ff ff    	lea    eax,[ebp-0x1b5c]
 8055dae:	89 04 24             	mov    DWORD PTR [esp],eax
 8055db1:	e8 ee 33 ff ff       	call   80491a4 <strcmp@plt>
 8055db6:	85 c0                	test   eax,eax
 8055db8:	75 15                	jne    8055dcf <getcfg+0x1fc>
 8055dba:	8d 85 f8 d6 ff ff    	lea    eax,[ebp-0x2908]
 8055dc0:	89 04 24             	mov    DWORD PTR [esp],eax
 8055dc3:	e8 5c 32 ff ff       	call   8049024 <atoi@plt>
 8055dc8:	a3 7c b2 05 08       	mov    ds:0x805b27c,eax
 8055dcd:	eb 2d                	jmp    8055dfc <getcfg+0x229>
 8055dcf:	c7 44 24 04 94 a9 05 	mov    DWORD PTR [esp+0x4],0x805a994
 8055dd6:	08 
 8055dd7:	8d 85 a4 e4 ff ff    	lea    eax,[ebp-0x1b5c]
 8055ddd:	89 04 24             	mov    DWORD PTR [esp],eax
 8055de0:	e8 bf 33 ff ff       	call   80491a4 <strcmp@plt>
 8055de5:	85 c0                	test   eax,eax
 8055de7:	75 13                	jne    8055dfc <getcfg+0x229>
 8055de9:	8d 85 f8 d6 ff ff    	lea    eax,[ebp-0x2908]
 8055def:	89 04 24             	mov    DWORD PTR [esp],eax
 8055df2:	e8 8d 33 ff ff       	call   8049184 <strdup@plt>
 8055df7:	a3 80 b2 05 08       	mov    ds:0x805b280,eax
 8055dfc:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8055dff:	89 04 24             	mov    DWORD PTR [esp],eax
 8055e02:	e8 bd 31 ff ff       	call   8048fc4 <feof@plt>
 8055e07:	85 c0                	test   eax,eax
 8055e09:	0f 84 02 fe ff ff    	je     8055c11 <getcfg+0x3e>
 8055e0f:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8055e12:	89 04 24             	mov    DWORD PTR [esp],eax
 8055e15:	e8 2a 31 ff ff       	call   8048f44 <fclose@plt>
 8055e1a:	c9                   	leave
 8055e1b:	c3                   	ret

08055e1c <db_escape_string>:
 8055e1c:	55                   	push   ebp
 8055e1d:	89 e5                	mov    ebp,esp
 8055e1f:	57                   	push   edi
 8055e20:	53                   	push   ebx
 8055e21:	83 ec 20             	sub    esp,0x20
 8055e24:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8055e27:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8055e2c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8055e2f:	b8 00 00 00 00       	mov    eax,0x0
 8055e34:	fc                   	cld
 8055e35:	8b 7d f4             	mov    edi,DWORD PTR [ebp-0xc]
 8055e38:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8055e3a:	89 c8                	mov    eax,ecx
 8055e3c:	f7 d0                	not    eax
 8055e3e:	8d 58 ff             	lea    ebx,[eax-0x1]
 8055e41:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8055e44:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8055e49:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8055e4c:	b8 00 00 00 00       	mov    eax,0x0
 8055e51:	fc                   	cld
 8055e52:	8b 7d f0             	mov    edi,DWORD PTR [ebp-0x10]
 8055e55:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8055e57:	89 c8                	mov    eax,ecx
 8055e59:	f7 d0                	not    eax
 8055e5b:	83 e8 01             	sub    eax,0x1
 8055e5e:	89 c2                	mov    edx,eax
 8055e60:	03 55 08             	add    edx,DWORD PTR [ebp+0x8]
 8055e63:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 8055e67:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8055e6a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055e6e:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8055e72:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8055e79:	e8 76 33 ff ff       	call   80491f4 <mysql_real_escape_string@plt>
 8055e7e:	83 c4 20             	add    esp,0x20
 8055e81:	5b                   	pop    ebx
 8055e82:	5f                   	pop    edi
 8055e83:	5d                   	pop    ebp
 8055e84:	c3                   	ret

08055e85 <db_num_rows>:
 8055e85:	55                   	push   ebp
 8055e86:	89 e5                	mov    ebp,esp
 8055e88:	83 ec 08             	sub    esp,0x8
 8055e8b:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8055e8f:	74 10                	je     8055ea1 <db_num_rows+0x1c>
 8055e91:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8055e94:	89 04 24             	mov    DWORD PTR [esp],eax
 8055e97:	e8 08 30 ff ff       	call   8048ea4 <mysql_num_rows@plt>
 8055e9c:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8055e9f:	eb 07                	jmp    8055ea8 <db_num_rows+0x23>
 8055ea1:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8055ea8:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8055eab:	c9                   	leave
 8055eac:	c3                   	ret

08055ead <db_fetch_row>:
 8055ead:	55                   	push   ebp
 8055eae:	89 e5                	mov    ebp,esp
 8055eb0:	83 ec 08             	sub    esp,0x8
 8055eb3:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8055eb7:	74 10                	je     8055ec9 <db_fetch_row+0x1c>
 8055eb9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8055ebc:	89 04 24             	mov    DWORD PTR [esp],eax
 8055ebf:	e8 10 33 ff ff       	call   80491d4 <mysql_fetch_row@plt>
 8055ec4:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8055ec7:	eb 07                	jmp    8055ed0 <db_fetch_row+0x23>
 8055ec9:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
 8055ed0:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 8055ed3:	c9                   	leave
 8055ed4:	c3                   	ret

08055ed5 <db_free_result>:
 8055ed5:	55                   	push   ebp
 8055ed6:	89 e5                	mov    ebp,esp
 8055ed8:	83 ec 08             	sub    esp,0x8
 8055edb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8055ede:	89 04 24             	mov    DWORD PTR [esp],eax
 8055ee1:	e8 ae 30 ff ff       	call   8048f94 <mysql_free_result@plt>
 8055ee6:	c9                   	leave
 8055ee7:	c3                   	ret

08055ee8 <db_close>:
 8055ee8:	55                   	push   ebp
 8055ee9:	89 e5                	mov    ebp,esp
 8055eeb:	83 ec 08             	sub    esp,0x8
 8055eee:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8055ef1:	89 04 24             	mov    DWORD PTR [esp],eax
 8055ef4:	e8 eb 32 ff ff       	call   80491e4 <mysql_close@plt>
 8055ef9:	c9                   	leave
 8055efa:	c3                   	ret

08055efb <db_query>:
 8055efb:	55                   	push   ebp
 8055efc:	89 e5                	mov    ebp,esp
 8055efe:	57                   	push   edi
 8055eff:	81 ec 44 40 1f 00    	sub    esp,0x1f4044
 8055f05:	8d 95 e4 bf e0 ff    	lea    edx,[ebp-0x1f401c]
 8055f0b:	b8 00 40 1f 00       	mov    eax,0x1f4000
 8055f10:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055f14:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8055f1b:	00 
 8055f1c:	89 14 24             	mov    DWORD PTR [esp],edx
 8055f1f:	e8 70 2f ff ff       	call   8048e94 <memset@plt>
 8055f24:	8d 45 0c             	lea    eax,[ebp+0xc]
 8055f27:	89 85 e0 bf e0 ff    	mov    DWORD PTR [ebp-0x1f4020],eax
 8055f2d:	8b 85 e0 bf e0 ff    	mov    eax,DWORD PTR [ebp-0x1f4020]
 8055f33:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8055f37:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8055f3a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055f3e:	c7 44 24 04 00 40 1f 	mov    DWORD PTR [esp+0x4],0x1f4000
 8055f45:	00 
 8055f46:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 8055f4c:	89 04 24             	mov    DWORD PTR [esp],eax
 8055f4f:	e8 c0 2e ff ff       	call   8048e14 <vsnprintf@plt>
 8055f54:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8055f5b:	00 
 8055f5c:	8d 45 ec             	lea    eax,[ebp-0x14]
 8055f5f:	89 04 24             	mov    DWORD PTR [esp],eax
 8055f62:	e8 9d 2f ff ff       	call   8048f04 <gettimeofday@plt>
 8055f67:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 8055f6d:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8055f72:	89 85 d4 bf e0 ff    	mov    DWORD PTR [ebp-0x1f402c],eax
 8055f78:	b8 00 00 00 00       	mov    eax,0x0
 8055f7d:	fc                   	cld
 8055f7e:	8b bd d4 bf e0 ff    	mov    edi,DWORD PTR [ebp-0x1f402c]
 8055f84:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8055f86:	89 c8                	mov    eax,ecx
 8055f88:	f7 d0                	not    eax
 8055f8a:	83 e8 01             	sub    eax,0x1
 8055f8d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055f91:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 8055f97:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8055f9b:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8055fa2:	e8 2d 31 ff ff       	call   80490d4 <mysql_real_query@plt>
 8055fa7:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8055faa:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8055fae:	74 4d                	je     8055ffd <db_query+0x102>
 8055fb0:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8055fb7:	e8 f8 31 ff ff       	call   80491b4 <mysql_error@plt>
 8055fbc:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8055fc0:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 8055fc6:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8055fca:	c7 44 24 0c a9 a9 05 	mov    DWORD PTR [esp+0xc],0x805a9a9
 8055fd1:	08 
 8055fd2:	c7 44 24 08 3e 00 00 	mov    DWORD PTR [esp+0x8],0x3e
 8055fd9:	00 
 8055fda:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 8055fe1:	08 
 8055fe2:	c7 04 24 a0 a9 05 08 	mov    DWORD PTR [esp],0x805a9a0
 8055fe9:	e8 66 92 ff ff       	call   804f254 <dlog>
 8055fee:	c7 85 d8 bf e0 ff ff 	mov    DWORD PTR [ebp-0x1f4028],0xffffffff
 8055ff5:	ff ff ff 
 8055ff8:	e9 a2 00 00 00       	jmp    805609f <db_query+0x1a4>
 8055ffd:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8056004:	00 
 8056005:	8d 45 e4             	lea    eax,[ebp-0x1c]
 8056008:	89 04 24             	mov    DWORD PTR [esp],eax
 805600b:	e8 f4 2e ff ff       	call   8048f04 <gettimeofday@plt>
 8056010:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 8056013:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8056016:	89 d1                	mov    ecx,edx
 8056018:	29 c1                	sub    ecx,eax
 805601a:	89 c8                	mov    eax,ecx
 805601c:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 805601f:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8056023:	79 07                	jns    805602c <db_query+0x131>
 8056025:	81 45 f8 40 42 0f 00 	add    DWORD PTR [ebp-0x8],0xf4240
 805602c:	81 7d f8 10 27 00 00 	cmp    DWORD PTR [ebp-0x8],0x2710
 8056033:	7e 2b                	jle    8056060 <db_query+0x165>
 8056035:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8056038:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 805603c:	c7 44 24 0c c5 a9 05 	mov    DWORD PTR [esp+0xc],0x805a9c5
 8056043:	08 
 8056044:	c7 44 24 08 47 00 00 	mov    DWORD PTR [esp+0x8],0x47
 805604b:	00 
 805604c:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 8056053:	08 
 8056054:	c7 04 24 a0 a9 05 08 	mov    DWORD PTR [esp],0x805a9a0
 805605b:	e8 f4 91 ff ff       	call   804f254 <dlog>
 8056060:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 8056066:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 805606a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805606d:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8056071:	c7 44 24 0c d4 a9 05 	mov    DWORD PTR [esp+0xc],0x805a9d4
 8056078:	08 
 8056079:	c7 44 24 08 48 00 00 	mov    DWORD PTR [esp+0x8],0x48
 8056080:	00 
 8056081:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 8056088:	08 
 8056089:	c7 04 24 a0 a9 05 08 	mov    DWORD PTR [esp],0x805a9a0
 8056090:	e8 bf 91 ff ff       	call   804f254 <dlog>
 8056095:	c7 85 d8 bf e0 ff 00 	mov    DWORD PTR [ebp-0x1f4028],0x0
 805609c:	00 00 00 
 805609f:	8b 85 d8 bf e0 ff    	mov    eax,DWORD PTR [ebp-0x1f4028]
 80560a5:	81 c4 44 40 1f 00    	add    esp,0x1f4044
 80560ab:	5f                   	pop    edi
 80560ac:	5d                   	pop    ebp
 80560ad:	c3                   	ret

080560ae <db_query_store_result>:
 80560ae:	55                   	push   ebp
 80560af:	89 e5                	mov    ebp,esp
 80560b1:	81 ec 48 40 1f 00    	sub    esp,0x1f4048
 80560b7:	8d 45 0c             	lea    eax,[ebp+0xc]
 80560ba:	89 85 e0 bf e0 ff    	mov    DWORD PTR [ebp-0x1f4020],eax
 80560c0:	8b 85 e0 bf e0 ff    	mov    eax,DWORD PTR [ebp-0x1f4020]
 80560c6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80560ca:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80560cd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80560d1:	c7 44 24 04 00 40 1f 	mov    DWORD PTR [esp+0x4],0x1f4000
 80560d8:	00 
 80560d9:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 80560df:	89 04 24             	mov    DWORD PTR [esp],eax
 80560e2:	e8 2d 2d ff ff       	call   8048e14 <vsnprintf@plt>
 80560e7:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80560ee:	00 
 80560ef:	8d 45 ec             	lea    eax,[ebp-0x14]
 80560f2:	89 04 24             	mov    DWORD PTR [esp],eax
 80560f5:	e8 0a 2e ff ff       	call   8048f04 <gettimeofday@plt>
 80560fa:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 8056100:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056104:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 805610b:	e8 c4 2c ff ff       	call   8048dd4 <mysql_query@plt>
 8056110:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8056113:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8056117:	74 4d                	je     8056166 <db_query_store_result+0xb8>
 8056119:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8056120:	e8 8f 30 ff ff       	call   80491b4 <mysql_error@plt>
 8056125:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8056129:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 805612f:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8056133:	c7 44 24 0c a9 a9 05 	mov    DWORD PTR [esp+0xc],0x805a9a9
 805613a:	08 
 805613b:	c7 44 24 08 5e 00 00 	mov    DWORD PTR [esp+0x8],0x5e
 8056142:	00 
 8056143:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 805614a:	08 
 805614b:	c7 04 24 e9 a9 05 08 	mov    DWORD PTR [esp],0x805a9e9
 8056152:	e8 fd 90 ff ff       	call   804f254 <dlog>
 8056157:	c7 85 dc bf e0 ff 00 	mov    DWORD PTR [ebp-0x1f4024],0x0
 805615e:	00 00 00 
 8056161:	e9 b0 00 00 00       	jmp    8056216 <db_query_store_result+0x168>
 8056166:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 805616d:	e8 02 2d ff ff       	call   8048e74 <mysql_store_result@plt>
 8056172:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8056175:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805617c:	00 
 805617d:	8d 45 e4             	lea    eax,[ebp-0x1c]
 8056180:	89 04 24             	mov    DWORD PTR [esp],eax
 8056183:	e8 7c 2d ff ff       	call   8048f04 <gettimeofday@plt>
 8056188:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 805618b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 805618e:	89 d1                	mov    ecx,edx
 8056190:	29 c1                	sub    ecx,eax
 8056192:	89 c8                	mov    eax,ecx
 8056194:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8056197:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 805619b:	79 07                	jns    80561a4 <db_query_store_result+0xf6>
 805619d:	81 45 fc 40 42 0f 00 	add    DWORD PTR [ebp-0x4],0xf4240
 80561a4:	81 7d fc 10 27 00 00 	cmp    DWORD PTR [ebp-0x4],0x2710
 80561ab:	7e 2b                	jle    80561d8 <db_query_store_result+0x12a>
 80561ad:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80561b0:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80561b4:	c7 44 24 0c c5 a9 05 	mov    DWORD PTR [esp+0xc],0x805a9c5
 80561bb:	08 
 80561bc:	c7 44 24 08 67 00 00 	mov    DWORD PTR [esp+0x8],0x67
 80561c3:	00 
 80561c4:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 80561cb:	08 
 80561cc:	c7 04 24 e9 a9 05 08 	mov    DWORD PTR [esp],0x805a9e9
 80561d3:	e8 7c 90 ff ff       	call   804f254 <dlog>
 80561d8:	8d 85 e4 bf e0 ff    	lea    eax,[ebp-0x1f401c]
 80561de:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80561e2:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80561e5:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80561e9:	c7 44 24 0c d4 a9 05 	mov    DWORD PTR [esp+0xc],0x805a9d4
 80561f0:	08 
 80561f1:	c7 44 24 08 68 00 00 	mov    DWORD PTR [esp+0x8],0x68
 80561f8:	00 
 80561f9:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 8056200:	08 
 8056201:	c7 04 24 e9 a9 05 08 	mov    DWORD PTR [esp],0x805a9e9
 8056208:	e8 47 90 ff ff       	call   804f254 <dlog>
 805620d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8056210:	89 85 dc bf e0 ff    	mov    DWORD PTR [ebp-0x1f4024],eax
 8056216:	8b 85 dc bf e0 ff    	mov    eax,DWORD PTR [ebp-0x1f4024]
 805621c:	c9                   	leave
 805621d:	c3                   	ret

0805621e <db_init>:
 805621e:	55                   	push   ebp
 805621f:	89 e5                	mov    ebp,esp
 8056221:	57                   	push   edi
 8056222:	56                   	push   esi
 8056223:	53                   	push   ebx
 8056224:	81 ec 3c 10 00 00    	sub    esp,0x103c
 805622a:	8d 95 f0 ef ff ff    	lea    edx,[ebp-0x1010]
 8056230:	b8 00 10 00 00       	mov    eax,0x1000
 8056235:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056239:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8056240:	00 
 8056241:	89 14 24             	mov    DWORD PTR [esp],edx
 8056244:	e8 4b 2c ff ff       	call   8048e94 <memset@plt>
 8056249:	c6 85 ef ef ff ff 01 	mov    BYTE PTR [ebp-0x1011],0x1
 8056250:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8056257:	e8 58 2e ff ff       	call   80490b4 <mysql_init@plt>
 805625c:	8d 85 ef ef ff ff    	lea    eax,[ebp-0x1011]
 8056262:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056266:	c7 44 24 04 14 00 00 	mov    DWORD PTR [esp+0x4],0x14
 805626d:	00 
 805626e:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8056275:	e8 0a 2b ff ff       	call   8048d84 <mysql_options@plt>
 805627a:	85 c0                	test   eax,eax
 805627c:	75 52                	jne    80562d0 <db_init+0xb2>
 805627e:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8056285:	e8 2a 2f ff ff       	call   80491b4 <mysql_error@plt>
 805628a:	89 c3                	mov    ebx,eax
 805628c:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8056293:	e8 cc 2e ff ff       	call   8049164 <mysql_errno@plt>
 8056298:	89 5c 24 14          	mov    DWORD PTR [esp+0x14],ebx
 805629c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80562a0:	c7 44 24 0c 07 aa 05 	mov    DWORD PTR [esp+0xc],0x805aa07
 80562a7:	08 
 80562a8:	c7 44 24 08 79 00 00 	mov    DWORD PTR [esp+0x8],0x79
 80562af:	00 
 80562b0:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 80562b7:	08 
 80562b8:	c7 04 24 ff a9 05 08 	mov    DWORD PTR [esp],0x805a9ff
 80562bf:	e8 90 8f ff ff       	call   804f254 <dlog>
 80562c4:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
 80562cb:	e8 f4 2e ff ff       	call   80491c4 <exit@plt>
 80562d0:	a1 78 b2 05 08       	mov    eax,ds:0x805b278
 80562d5:	8b 15 74 b2 05 08    	mov    edx,DWORD PTR ds:0x805b274
 80562db:	8b 0d 70 b2 05 08    	mov    ecx,DWORD PTR ds:0x805b270
 80562e1:	8b 1d 6c b2 05 08    	mov    ebx,DWORD PTR ds:0x805b26c
 80562e7:	8b 35 68 b2 05 08    	mov    esi,DWORD PTR ds:0x805b268
 80562ed:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
 80562f4:	00 
 80562f5:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
 80562fc:	00 
 80562fd:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8056301:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
 8056305:	89 4c 24 0c          	mov    DWORD PTR [esp+0xc],ecx
 8056309:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
 805630d:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
 8056311:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8056318:	e8 17 2e ff ff       	call   8049134 <mysql_real_connect@plt>
 805631d:	85 c0                	test   eax,eax
 805631f:	75 51                	jne    8056372 <db_init+0x154>
 8056321:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8056328:	e8 87 2e ff ff       	call   80491b4 <mysql_error@plt>
 805632d:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8056331:	c7 44 24 0c 14 aa 05 	mov    DWORD PTR [esp+0xc],0x805aa14
 8056338:	08 
 8056339:	c7 44 24 08 7e 00 00 	mov    DWORD PTR [esp+0x8],0x7e
 8056340:	00 
 8056341:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 8056348:	08 
 8056349:	c7 04 24 ff a9 05 08 	mov    DWORD PTR [esp],0x805a9ff
 8056350:	e8 ff 8e ff ff       	call   804f254 <dlog>
 8056355:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 805635c:	e8 83 2e ff ff       	call   80491e4 <mysql_close@plt>
 8056361:	c7 04 24 05 00 00 00 	mov    DWORD PTR [esp],0x5
 8056368:	e8 57 2d ff ff       	call   80490c4 <sleep@plt>
 805636d:	e9 de fe ff ff       	jmp    8056250 <db_init+0x32>
 8056372:	8d 85 f0 ef ff ff    	lea    eax,[ebp-0x1010]
 8056378:	89 c2                	mov    edx,eax
 805637a:	b8 00 10 00 00       	mov    eax,0x1000
 805637f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056383:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805638a:	00 
 805638b:	89 14 24             	mov    DWORD PTR [esp],edx
 805638e:	e8 01 2b ff ff       	call   8048e94 <memset@plt>
 8056393:	8d 85 f0 ef ff ff    	lea    eax,[ebp-0x1010]
 8056399:	c7 00 53 45 54 20    	mov    DWORD PTR [eax],0x20544553
 805639f:	c7 40 04 4e 41 4d 45 	mov    DWORD PTR [eax+0x4],0x454d414e
 80563a6:	c7 40 08 53 20 27 75 	mov    DWORD PTR [eax+0x8],0x75272053
 80563ad:	c7 40 0c 74 66 38 27 	mov    DWORD PTR [eax+0xc],0x27386674
 80563b4:	c6 40 10 00          	mov    BYTE PTR [eax+0x10],0x0
 80563b8:	8d 85 f0 ef ff ff    	lea    eax,[ebp-0x1010]
 80563be:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80563c3:	89 85 e0 ef ff ff    	mov    DWORD PTR [ebp-0x1020],eax
 80563c9:	b8 00 00 00 00       	mov    eax,0x0
 80563ce:	fc                   	cld
 80563cf:	8b bd e0 ef ff ff    	mov    edi,DWORD PTR [ebp-0x1020]
 80563d5:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80563d7:	89 c8                	mov    eax,ecx
 80563d9:	f7 d0                	not    eax
 80563db:	83 e8 01             	sub    eax,0x1
 80563de:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80563e2:	8d 85 f0 ef ff ff    	lea    eax,[ebp-0x1010]
 80563e8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80563ec:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 80563f3:	e8 dc 2c ff ff       	call   80490d4 <mysql_real_query@plt>
 80563f8:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80563fb:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80563ff:	74 3e                	je     805643f <db_init+0x221>
 8056401:	c7 04 24 20 c5 05 08 	mov    DWORD PTR [esp],0x805c520
 8056408:	e8 a7 2d ff ff       	call   80491b4 <mysql_error@plt>
 805640d:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8056411:	8d 85 f0 ef ff ff    	lea    eax,[ebp-0x1010]
 8056417:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 805641b:	c7 44 24 0c 34 aa 05 	mov    DWORD PTR [esp+0xc],0x805aa34
 8056422:	08 
 8056423:	c7 44 24 08 8b 00 00 	mov    DWORD PTR [esp+0x8],0x8b
 805642a:	00 
 805642b:	c7 44 24 04 bd a9 05 	mov    DWORD PTR [esp+0x4],0x805a9bd
 8056432:	08 
 8056433:	c7 04 24 ff a9 05 08 	mov    DWORD PTR [esp],0x805a9ff
 805643a:	e8 15 8e ff ff       	call   804f254 <dlog>
 805643f:	b8 00 00 00 00       	mov    eax,0x0
 8056444:	81 c4 3c 10 00 00    	add    esp,0x103c
 805644a:	5b                   	pop    ebx
 805644b:	5e                   	pop    esi
 805644c:	5f                   	pop    edi
 805644d:	5d                   	pop    ebp
 805644e:	c3                   	ret
 805644f:	90                   	nop

08056450 <check_email_forward_sms>:
 8056450:	55                   	push   ebp
 8056451:	89 e5                	mov    ebp,esp
 8056453:	81 ec a8 08 00 00    	sub    esp,0x8a8
 8056459:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805645c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056460:	c7 44 24 04 4c aa 05 	mov    DWORD PTR [esp+0x4],0x805aa4c
 8056467:	08 
 8056468:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
 805646e:	89 04 24             	mov    DWORD PTR [esp],eax
 8056471:	e8 fe 28 ff ff       	call   8048d74 <sprintf@plt>
 8056476:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8056479:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805647d:	c7 44 24 04 68 aa 05 	mov    DWORD PTR [esp+0x4],0x805aa68
 8056484:	08 
 8056485:	8d 85 78 f7 ff ff    	lea    eax,[ebp-0x888]
 805648b:	89 04 24             	mov    DWORD PTR [esp],eax
 805648e:	e8 e1 28 ff ff       	call   8048d74 <sprintf@plt>
 8056493:	8d 85 78 f7 ff ff    	lea    eax,[ebp-0x888]
 8056499:	89 04 24             	mov    DWORD PTR [esp],eax
 805649c:	e8 0d fc ff ff       	call   80560ae <db_query_store_result>
 80564a1:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80564a4:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 80564a8:	0f 84 c0 00 00 00    	je     805656e <check_email_forward_sms+0x11e>
 80564ae:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80564b1:	89 04 24             	mov    DWORD PTR [esp],eax
 80564b4:	e8 f4 f9 ff ff       	call   8055ead <db_fetch_row>
 80564b9:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 80564bc:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 80564c0:	0f 84 a8 00 00 00    	je     805656e <check_email_forward_sms+0x11e>
 80564c6:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80564c9:	83 c0 04             	add    eax,0x4
 80564cc:	8b 00                	mov    eax,DWORD PTR [eax]
 80564ce:	89 04 24             	mov    DWORD PTR [esp],eax
 80564d1:	e8 4e 2b ff ff       	call   8049024 <atoi@plt>
 80564d6:	83 f8 01             	cmp    eax,0x1
 80564d9:	0f 85 8f 00 00 00    	jne    805656e <check_email_forward_sms+0x11e>
 80564df:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80564e2:	83 c0 10             	add    eax,0x10
 80564e5:	8b 10                	mov    edx,DWORD PTR [eax]
 80564e7:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80564ea:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 80564ee:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80564f1:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 80564f5:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
 80564f9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80564fc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056500:	c7 44 24 04 c4 aa 05 	mov    DWORD PTR [esp+0x4],0x805aac4
 8056507:	08 
 8056508:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
 805650e:	89 04 24             	mov    DWORD PTR [esp],eax
 8056511:	e8 5e 28 ff ff       	call   8048d74 <sprintf@plt>
 8056516:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8056519:	8b 00                	mov    eax,DWORD PTR [eax]
 805651b:	85 c0                	test   eax,eax
 805651d:	74 2f                	je     805654e <check_email_forward_sms+0xfe>
 805651f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8056522:	8b 00                	mov    eax,DWORD PTR [eax]
 8056524:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8056527:	84 c0                	test   al,al
 8056529:	74 23                	je     805654e <check_email_forward_sms+0xfe>
 805652b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805652e:	8b 10                	mov    edx,DWORD PTR [eax]
 8056530:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
 8056536:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805653a:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
 8056540:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056544:	89 14 24             	mov    DWORD PTR [esp],edx
 8056547:	e8 e8 0a 00 00       	call   8057034 <send_mail>
 805654c:	eb 20                	jmp    805656e <check_email_forward_sms+0x11e>
 805654e:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
 8056554:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056558:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
 805655e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056562:	c7 04 24 fc c8 05 08 	mov    DWORD PTR [esp],0x805c8fc
 8056569:	e8 c6 0a 00 00       	call   8057034 <send_mail>
 805656e:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8056572:	74 5b                	je     80565cf <check_email_forward_sms+0x17f>
 8056574:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8056578:	74 55                	je     80565cf <check_email_forward_sms+0x17f>
 805657a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805657d:	83 c0 0c             	add    eax,0xc
 8056580:	8b 00                	mov    eax,DWORD PTR [eax]
 8056582:	89 04 24             	mov    DWORD PTR [esp],eax
 8056585:	e8 9a 2a ff ff       	call   8049024 <atoi@plt>
 805658a:	83 f8 01             	cmp    eax,0x1
 805658d:	75 40                	jne    80565cf <check_email_forward_sms+0x17f>
 805658f:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8056592:	83 c0 08             	add    eax,0x8
 8056595:	8b 00                	mov    eax,DWORD PTR [eax]
 8056597:	85 c0                	test   eax,eax
 8056599:	74 34                	je     80565cf <check_email_forward_sms+0x17f>
 805659b:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805659e:	83 c0 08             	add    eax,0x8
 80565a1:	8b 00                	mov    eax,DWORD PTR [eax]
 80565a3:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80565a6:	84 c0                	test   al,al
 80565a8:	74 25                	je     80565cf <check_email_forward_sms+0x17f>
 80565aa:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80565ad:	83 c0 08             	add    eax,0x8
 80565b0:	8b 10                	mov    edx,DWORD PTR [eax]
 80565b2:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 80565b5:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80565b9:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80565bc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80565c0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80565c3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80565c7:	89 14 24             	mov    DWORD PTR [esp],edx
 80565ca:	e8 bd 09 00 00       	call   8056f8c <send_http>
 80565cf:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
 80565d2:	89 04 24             	mov    DWORD PTR [esp],eax
 80565d5:	e8 fb f8 ff ff       	call   8055ed5 <db_free_result>
 80565da:	b8 00 00 00 00       	mov    eax,0x0
 80565df:	c9                   	leave
 80565e0:	c3                   	ret

080565e1 <report_check>:
 80565e1:	55                   	push   ebp
 80565e2:	89 e5                	mov    ebp,esp
 80565e4:	57                   	push   edi
 80565e5:	53                   	push   ebx
 80565e6:	81 ec a0 10 00 00    	sub    esp,0x10a0
 80565ec:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 80565f1:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80565f4:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80565fb:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8056602:	e8 8d 2a ff ff       	call   8049094 <time@plt>
 8056607:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 805660a:	c7 04 24 ff aa 05 08 	mov    DWORD PTR [esp],0x805aaff
 8056611:	e8 de 2a ff ff       	call   80490f4 <puts@plt>
 8056616:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 805661a:	75 1c                	jne    8056638 <report_check+0x57>
 805661c:	a1 e0 c8 05 08       	mov    eax,ds:0x805c8e0
 8056621:	83 c0 1e             	add    eax,0x1e
 8056624:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 8056627:	7e 0f                	jle    8056638 <report_check+0x57>
 8056629:	c7 85 a4 ef ff ff ff 	mov    DWORD PTR [ebp-0x105c],0xffffffff
 8056630:	ff ff ff 
 8056633:	e9 c3 07 00 00       	jmp    8056dfb <report_check+0x81a>
 8056638:	8b 15 e0 c8 05 08    	mov    edx,DWORD PTR ds:0x805c8e0
 805663e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8056641:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8056645:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
 8056649:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805664c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056650:	c7 04 24 06 ab 05 08 	mov    DWORD PTR [esp],0x805ab06
 8056657:	e8 88 29 ff ff       	call   8048fe4 <printf@plt>
 805665c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805665f:	a3 e0 c8 05 08       	mov    ds:0x805c8e0,eax
 8056664:	a1 ec c8 05 08       	mov    eax,ds:0x805c8ec
 8056669:	85 c0                	test   eax,eax
 805666b:	0f 84 12 02 00 00    	je     8056883 <report_check+0x2a2>
 8056671:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 8056677:	c7 00 52 65 67 69    	mov    DWORD PTR [eax],0x69676552
 805667d:	c7 40 04 73 74 65 72 	mov    DWORD PTR [eax+0x4],0x72657473
 8056684:	c7 40 08 20 6f 66 20 	mov    DWORD PTR [eax+0x8],0x20666f20
 805668b:	c7 40 0c 47 6f 49 50 	mov    DWORD PTR [eax+0xc],0x50496f47
 8056692:	c7 40 10 20 4c 4f 47 	mov    DWORD PTR [eax+0x10],0x474f4c20
 8056699:	c7 40 14 4f 55 54 20 	mov    DWORD PTR [eax+0x14],0x2054554f
 80566a0:	c7 40 18 69 6e 20 53 	mov    DWORD PTR [eax+0x18],0x53206e69
 80566a7:	c7 40 1c 4d 53 20 53 	mov    DWORD PTR [eax+0x1c],0x5320534d
 80566ae:	c7 40 20 65 72 76 65 	mov    DWORD PTR [eax+0x20],0x65767265
 80566b5:	66 c7 40 24 72 00    	mov    WORD PTR [eax+0x24],0x72
 80566bb:	8b 0d f0 c8 05 08    	mov    ecx,DWORD PTR ds:0x805c8f0
 80566c1:	c7 85 70 ef ff ff 89 	mov    DWORD PTR [ebp-0x1090],0x88888889
 80566c8:	88 88 88 
 80566cb:	8b 85 70 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1090]
 80566d1:	f7 e9                	imul   ecx
 80566d3:	8d 04 0a             	lea    eax,[edx+ecx*1]
 80566d6:	89 c2                	mov    edx,eax
 80566d8:	c1 fa 05             	sar    edx,0x5
 80566db:	89 c8                	mov    eax,ecx
 80566dd:	c1 f8 1f             	sar    eax,0x1f
 80566e0:	89 d1                	mov    ecx,edx
 80566e2:	29 c1                	sub    ecx,eax
 80566e4:	89 c8                	mov    eax,ecx
 80566e6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80566ea:	c7 44 24 04 18 ab 05 	mov    DWORD PTR [esp+0x4],0x805ab18
 80566f1:	08 
 80566f2:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 80566f8:	89 04 24             	mov    DWORD PTR [esp],eax
 80566fb:	e8 74 26 ff ff       	call   8048d74 <sprintf@plt>
 8056700:	e9 74 01 00 00       	jmp    8056879 <report_check+0x298>
 8056705:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056708:	8b 40 3c             	mov    eax,DWORD PTR [eax+0x3c]
 805670b:	85 c0                	test   eax,eax
 805670d:	0f 85 5a 01 00 00    	jne    805686d <report_check+0x28c>
 8056713:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056716:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
 8056719:	85 c0                	test   eax,eax
 805671b:	0f 84 4c 01 00 00    	je     805686d <report_check+0x28c>
 8056721:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056724:	8b 50 14             	mov    edx,DWORD PTR [eax+0x14]
 8056727:	a1 f0 c8 05 08       	mov    eax,ds:0x805c8f0
 805672c:	8d 04 02             	lea    eax,[edx+eax*1]
 805672f:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 8056732:	0f 8d 35 01 00 00    	jge    805686d <report_check+0x28c>
 8056738:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 805673c:	7e 35                	jle    8056773 <report_check+0x192>
 805673e:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056744:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056749:	89 85 a0 ef ff ff    	mov    DWORD PTR [ebp-0x1060],eax
 805674f:	b8 00 00 00 00       	mov    eax,0x0
 8056754:	fc                   	cld
 8056755:	8b bd a0 ef ff ff    	mov    edi,DWORD PTR [ebp-0x1060]
 805675b:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 805675d:	89 c8                	mov    eax,ecx
 805675f:	f7 d0                	not    eax
 8056761:	83 e8 01             	sub    eax,0x1
 8056764:	89 c2                	mov    edx,eax
 8056766:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 805676c:	01 d0                	add    eax,edx
 805676e:	66 c7 00 2c 00       	mov    WORD PTR [eax],0x2c
 8056773:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056776:	8b 18                	mov    ebx,DWORD PTR [eax]
 8056778:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 805677e:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056783:	89 85 9c ef ff ff    	mov    DWORD PTR [ebp-0x1064],eax
 8056789:	b8 00 00 00 00       	mov    eax,0x0
 805678e:	fc                   	cld
 805678f:	8b bd 9c ef ff ff    	mov    edi,DWORD PTR [ebp-0x1064]
 8056795:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8056797:	89 c8                	mov    eax,ecx
 8056799:	f7 d0                	not    eax
 805679b:	83 e8 01             	sub    eax,0x1
 805679e:	89 c2                	mov    edx,eax
 80567a0:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 80567a6:	01 d0                	add    eax,edx
 80567a8:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 80567ac:	89 04 24             	mov    DWORD PTR [esp],eax
 80567af:	e8 20 28 ff ff       	call   8048fd4 <strcpy@plt>
 80567b4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80567b7:	c7 40 3c 01 00 00 00 	mov    DWORD PTR [eax+0x3c],0x1
 80567be:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 80567c2:	83 7d f0 63          	cmp    DWORD PTR [ebp-0x10],0x63
 80567c6:	0f 8e a1 00 00 00    	jle    805686d <report_check+0x28c>
 80567cc:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80567d3:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 80567d9:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80567de:	89 85 98 ef ff ff    	mov    DWORD PTR [ebp-0x1068],eax
 80567e4:	b8 00 00 00 00       	mov    eax,0x0
 80567e9:	fc                   	cld
 80567ea:	8b bd 98 ef ff ff    	mov    edi,DWORD PTR [ebp-0x1068]
 80567f0:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80567f2:	89 c8                	mov    eax,ecx
 80567f4:	f7 d0                	not    eax
 80567f6:	83 e8 01             	sub    eax,0x1
 80567f9:	89 c2                	mov    edx,eax
 80567fb:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056801:	01 d0                	add    eax,edx
 8056803:	66 c7 00 2e 00       	mov    WORD PTR [eax],0x2e
 8056808:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 805680e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056812:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 8056818:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805681c:	c7 04 24 fc c8 05 08 	mov    DWORD PTR [esp],0x805c8fc
 8056823:	e8 0c 08 00 00       	call   8057034 <send_mail>
 8056828:	8b 0d f0 c8 05 08    	mov    ecx,DWORD PTR ds:0x805c8f0
 805682e:	c7 85 70 ef ff ff 89 	mov    DWORD PTR [ebp-0x1090],0x88888889
 8056835:	88 88 88 
 8056838:	8b 85 70 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1090]
 805683e:	f7 e9                	imul   ecx
 8056840:	8d 04 0a             	lea    eax,[edx+ecx*1]
 8056843:	89 c2                	mov    edx,eax
 8056845:	c1 fa 05             	sar    edx,0x5
 8056848:	89 c8                	mov    eax,ecx
 805684a:	c1 f8 1f             	sar    eax,0x1f
 805684d:	89 d1                	mov    ecx,edx
 805684f:	29 c1                	sub    ecx,eax
 8056851:	89 c8                	mov    eax,ecx
 8056853:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056857:	c7 44 24 04 18 ab 05 	mov    DWORD PTR [esp+0x4],0x805ab18
 805685e:	08 
 805685f:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056865:	89 04 24             	mov    DWORD PTR [esp],eax
 8056868:	e8 07 25 ff ff       	call   8048d74 <sprintf@plt>
 805686d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056870:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 8056876:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8056879:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 805687d:	0f 85 82 fe ff ff    	jne    8056705 <report_check+0x124>
 8056883:	c7 04 24 5e ab 05 08 	mov    DWORD PTR [esp],0x805ab5e
 805688a:	e8 65 28 ff ff       	call   80490f4 <puts@plt>
 805688f:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8056893:	74 55                	je     80568ea <report_check+0x309>
 8056895:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 805689b:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80568a0:	89 85 94 ef ff ff    	mov    DWORD PTR [ebp-0x106c],eax
 80568a6:	b8 00 00 00 00       	mov    eax,0x0
 80568ab:	fc                   	cld
 80568ac:	8b bd 94 ef ff ff    	mov    edi,DWORD PTR [ebp-0x106c]
 80568b2:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80568b4:	89 c8                	mov    eax,ecx
 80568b6:	f7 d0                	not    eax
 80568b8:	83 e8 01             	sub    eax,0x1
 80568bb:	89 c2                	mov    edx,eax
 80568bd:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 80568c3:	01 d0                	add    eax,edx
 80568c5:	66 c7 00 2e 00       	mov    WORD PTR [eax],0x2e
 80568ca:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 80568d0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80568d4:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 80568da:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80568de:	c7 04 24 fc c8 05 08 	mov    DWORD PTR [esp],0x805c8fc
 80568e5:	e8 4a 07 00 00       	call   8057034 <send_mail>
 80568ea:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80568f1:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 80568f6:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80568f9:	a1 e4 c8 05 08       	mov    eax,ds:0x805c8e4
 80568fe:	85 c0                	test   eax,eax
 8056900:	0f 84 17 02 00 00    	je     8056b1d <report_check+0x53c>
 8056906:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 805690c:	c7 00 47 53 4d 20    	mov    DWORD PTR [eax],0x204d5347
 8056912:	c7 40 04 6f 66 20 47 	mov    DWORD PTR [eax+0x4],0x4720666f
 8056919:	c7 40 08 6f 49 50 20 	mov    DWORD PTR [eax+0x8],0x2050496f
 8056920:	c7 40 0c 4c 4f 47 4f 	mov    DWORD PTR [eax+0xc],0x4f474f4c
 8056927:	c7 40 10 55 54 20 69 	mov    DWORD PTR [eax+0x10],0x69205455
 805692e:	c7 40 14 6e 20 53 4d 	mov    DWORD PTR [eax+0x14],0x4d53206e
 8056935:	c7 40 18 53 20 53 65 	mov    DWORD PTR [eax+0x18],0x65532053
 805693c:	c7 40 1c 72 76 65 72 	mov    DWORD PTR [eax+0x1c],0x72657672
 8056943:	c6 40 20 00          	mov    BYTE PTR [eax+0x20],0x0
 8056947:	8b 0d e8 c8 05 08    	mov    ecx,DWORD PTR ds:0x805c8e8
 805694d:	c7 85 70 ef ff ff 89 	mov    DWORD PTR [ebp-0x1090],0x88888889
 8056954:	88 88 88 
 8056957:	8b 85 70 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1090]
 805695d:	f7 e9                	imul   ecx
 805695f:	8d 04 0a             	lea    eax,[edx+ecx*1]
 8056962:	89 c2                	mov    edx,eax
 8056964:	c1 fa 05             	sar    edx,0x5
 8056967:	89 c8                	mov    eax,ecx
 8056969:	c1 f8 1f             	sar    eax,0x1f
 805696c:	89 d1                	mov    ecx,edx
 805696e:	29 c1                	sub    ecx,eax
 8056970:	89 c8                	mov    eax,ecx
 8056972:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056976:	c7 44 24 04 68 ab 05 	mov    DWORD PTR [esp+0x4],0x805ab68
 805697d:	08 
 805697e:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056984:	89 04 24             	mov    DWORD PTR [esp],eax
 8056987:	e8 e8 23 ff ff       	call   8048d74 <sprintf@plt>
 805698c:	e9 82 01 00 00       	jmp    8056b13 <report_check+0x532>
 8056991:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056994:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 8056997:	85 c0                	test   eax,eax
 8056999:	0f 85 68 01 00 00    	jne    8056b07 <report_check+0x526>
 805699f:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80569a2:	8b 40 38             	mov    eax,DWORD PTR [eax+0x38]
 80569a5:	85 c0                	test   eax,eax
 80569a7:	0f 85 5a 01 00 00    	jne    8056b07 <report_check+0x526>
 80569ad:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80569b0:	8b 40 34             	mov    eax,DWORD PTR [eax+0x34]
 80569b3:	85 c0                	test   eax,eax
 80569b5:	0f 84 4c 01 00 00    	je     8056b07 <report_check+0x526>
 80569bb:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80569be:	8b 50 34             	mov    edx,DWORD PTR [eax+0x34]
 80569c1:	a1 e8 c8 05 08       	mov    eax,ds:0x805c8e8
 80569c6:	8d 04 02             	lea    eax,[edx+eax*1]
 80569c9:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 80569cc:	0f 8d 35 01 00 00    	jge    8056b07 <report_check+0x526>
 80569d2:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 80569d6:	7e 35                	jle    8056a0d <report_check+0x42c>
 80569d8:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 80569de:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80569e3:	89 85 90 ef ff ff    	mov    DWORD PTR [ebp-0x1070],eax
 80569e9:	b8 00 00 00 00       	mov    eax,0x0
 80569ee:	fc                   	cld
 80569ef:	8b bd 90 ef ff ff    	mov    edi,DWORD PTR [ebp-0x1070]
 80569f5:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80569f7:	89 c8                	mov    eax,ecx
 80569f9:	f7 d0                	not    eax
 80569fb:	83 e8 01             	sub    eax,0x1
 80569fe:	89 c2                	mov    edx,eax
 8056a00:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056a06:	01 d0                	add    eax,edx
 8056a08:	66 c7 00 2c 00       	mov    WORD PTR [eax],0x2c
 8056a0d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056a10:	8b 18                	mov    ebx,DWORD PTR [eax]
 8056a12:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056a18:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056a1d:	89 85 8c ef ff ff    	mov    DWORD PTR [ebp-0x1074],eax
 8056a23:	b8 00 00 00 00       	mov    eax,0x0
 8056a28:	fc                   	cld
 8056a29:	8b bd 8c ef ff ff    	mov    edi,DWORD PTR [ebp-0x1074]
 8056a2f:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8056a31:	89 c8                	mov    eax,ecx
 8056a33:	f7 d0                	not    eax
 8056a35:	83 e8 01             	sub    eax,0x1
 8056a38:	89 c2                	mov    edx,eax
 8056a3a:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056a40:	01 d0                	add    eax,edx
 8056a42:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 8056a46:	89 04 24             	mov    DWORD PTR [esp],eax
 8056a49:	e8 86 25 ff ff       	call   8048fd4 <strcpy@plt>
 8056a4e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056a51:	c7 40 38 01 00 00 00 	mov    DWORD PTR [eax+0x38],0x1
 8056a58:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 8056a5c:	83 7d f0 63          	cmp    DWORD PTR [ebp-0x10],0x63
 8056a60:	0f 8e a1 00 00 00    	jle    8056b07 <report_check+0x526>
 8056a66:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8056a6d:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056a73:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056a78:	89 85 88 ef ff ff    	mov    DWORD PTR [ebp-0x1078],eax
 8056a7e:	b8 00 00 00 00       	mov    eax,0x0
 8056a83:	fc                   	cld
 8056a84:	8b bd 88 ef ff ff    	mov    edi,DWORD PTR [ebp-0x1078]
 8056a8a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8056a8c:	89 c8                	mov    eax,ecx
 8056a8e:	f7 d0                	not    eax
 8056a90:	83 e8 01             	sub    eax,0x1
 8056a93:	89 c2                	mov    edx,eax
 8056a95:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056a9b:	01 d0                	add    eax,edx
 8056a9d:	66 c7 00 2e 00       	mov    WORD PTR [eax],0x2e
 8056aa2:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056aa8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056aac:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 8056ab2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056ab6:	c7 04 24 fc c8 05 08 	mov    DWORD PTR [esp],0x805c8fc
 8056abd:	e8 72 05 00 00       	call   8057034 <send_mail>
 8056ac2:	8b 0d e8 c8 05 08    	mov    ecx,DWORD PTR ds:0x805c8e8
 8056ac8:	c7 85 70 ef ff ff 89 	mov    DWORD PTR [ebp-0x1090],0x88888889
 8056acf:	88 88 88 
 8056ad2:	8b 85 70 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1090]
 8056ad8:	f7 e9                	imul   ecx
 8056ada:	8d 04 0a             	lea    eax,[edx+ecx*1]
 8056add:	89 c2                	mov    edx,eax
 8056adf:	c1 fa 05             	sar    edx,0x5
 8056ae2:	89 c8                	mov    eax,ecx
 8056ae4:	c1 f8 1f             	sar    eax,0x1f
 8056ae7:	89 d1                	mov    ecx,edx
 8056ae9:	29 c1                	sub    ecx,eax
 8056aeb:	89 c8                	mov    eax,ecx
 8056aed:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056af1:	c7 44 24 04 68 ab 05 	mov    DWORD PTR [esp+0x4],0x805ab68
 8056af8:	08 
 8056af9:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056aff:	89 04 24             	mov    DWORD PTR [esp],eax
 8056b02:	e8 6d 22 ff ff       	call   8048d74 <sprintf@plt>
 8056b07:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056b0a:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 8056b10:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8056b13:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8056b17:	0f 85 74 fe ff ff    	jne    8056991 <report_check+0x3b0>
 8056b1d:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8056b21:	74 55                	je     8056b78 <report_check+0x597>
 8056b23:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056b29:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056b2e:	89 85 84 ef ff ff    	mov    DWORD PTR [ebp-0x107c],eax
 8056b34:	b8 00 00 00 00       	mov    eax,0x0
 8056b39:	fc                   	cld
 8056b3a:	8b bd 84 ef ff ff    	mov    edi,DWORD PTR [ebp-0x107c]
 8056b40:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8056b42:	89 c8                	mov    eax,ecx
 8056b44:	f7 d0                	not    eax
 8056b46:	83 e8 01             	sub    eax,0x1
 8056b49:	89 c2                	mov    edx,eax
 8056b4b:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056b51:	01 d0                	add    eax,edx
 8056b53:	66 c7 00 2e 00       	mov    WORD PTR [eax],0x2e
 8056b58:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056b5e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056b62:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 8056b68:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056b6c:	c7 04 24 fc c8 05 08 	mov    DWORD PTR [esp],0x805c8fc
 8056b73:	e8 bc 04 00 00       	call   8057034 <send_mail>
 8056b78:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8056b7f:	a1 48 b3 05 08       	mov    eax,ds:0x805b348
 8056b84:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8056b87:	a1 f4 c8 05 08       	mov    eax,ds:0x805c8f4
 8056b8c:	85 c0                	test   eax,eax
 8056b8e:	0f 84 02 02 00 00    	je     8056d96 <report_check+0x7b5>
 8056b94:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 8056b9a:	c7 00 52 65 6d 61    	mov    DWORD PTR [eax],0x616d6552
 8056ba0:	c7 40 04 69 6e 20 54 	mov    DWORD PTR [eax+0x4],0x54206e69
 8056ba7:	c7 40 08 69 6d 65 20 	mov    DWORD PTR [eax+0x8],0x20656d69
 8056bae:	c7 40 0c 4f 75 74 20 	mov    DWORD PTR [eax+0xc],0x2074754f
 8056bb5:	c7 40 10 46 72 6f 6d 	mov    DWORD PTR [eax+0x10],0x6d6f7246
 8056bbc:	c7 40 14 20 53 4d 53 	mov    DWORD PTR [eax+0x14],0x534d5320
 8056bc3:	c7 40 18 20 53 65 72 	mov    DWORD PTR [eax+0x18],0x72655320
 8056bca:	c7 40 1c 76 65 72 00 	mov    DWORD PTR [eax+0x1c],0x726576
 8056bd1:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056bd7:	c7 00 52 65 6d 61    	mov    DWORD PTR [eax],0x616d6552
 8056bdd:	c7 40 04 69 6e 20 54 	mov    DWORD PTR [eax+0x4],0x54206e69
 8056be4:	c7 40 08 69 6d 65 20 	mov    DWORD PTR [eax+0x8],0x20656d69
 8056beb:	c7 40 0c 4f 75 74 20 	mov    DWORD PTR [eax+0xc],0x2074754f
 8056bf2:	c7 40 10 46 72 6f 6d 	mov    DWORD PTR [eax+0x10],0x6d6f7246
 8056bf9:	c7 40 14 20 53 4d 53 	mov    DWORD PTR [eax+0x14],0x534d5320
 8056c00:	c7 40 18 20 53 65 72 	mov    DWORD PTR [eax+0x18],0x72655320
 8056c07:	c7 40 1c 76 65 72 2e 	mov    DWORD PTR [eax+0x1c],0x2e726576
 8056c0e:	c7 40 20 47 6f 49 50 	mov    DWORD PTR [eax+0x20],0x50496f47
 8056c15:	c7 40 24 20 49 44 3a 	mov    DWORD PTR [eax+0x24],0x3a444920
 8056c1c:	c6 40 28 00          	mov    BYTE PTR [eax+0x28],0x0
 8056c20:	e9 67 01 00 00       	jmp    8056d8c <report_check+0x7ab>
 8056c25:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056c28:	8b 40 40             	mov    eax,DWORD PTR [eax+0x40]
 8056c2b:	85 c0                	test   eax,eax
 8056c2d:	0f 85 4d 01 00 00    	jne    8056d80 <report_check+0x79f>
 8056c33:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056c36:	8b 40 44             	mov    eax,DWORD PTR [eax+0x44]
 8056c39:	85 c0                	test   eax,eax
 8056c3b:	0f 85 3f 01 00 00    	jne    8056d80 <report_check+0x79f>
 8056c41:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8056c45:	7e 35                	jle    8056c7c <report_check+0x69b>
 8056c47:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056c4d:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056c52:	89 85 80 ef ff ff    	mov    DWORD PTR [ebp-0x1080],eax
 8056c58:	b8 00 00 00 00       	mov    eax,0x0
 8056c5d:	fc                   	cld
 8056c5e:	8b bd 80 ef ff ff    	mov    edi,DWORD PTR [ebp-0x1080]
 8056c64:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8056c66:	89 c8                	mov    eax,ecx
 8056c68:	f7 d0                	not    eax
 8056c6a:	83 e8 01             	sub    eax,0x1
 8056c6d:	89 c2                	mov    edx,eax
 8056c6f:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056c75:	01 d0                	add    eax,edx
 8056c77:	66 c7 00 2c 00       	mov    WORD PTR [eax],0x2c
 8056c7c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056c7f:	8b 18                	mov    ebx,DWORD PTR [eax]
 8056c81:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056c87:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056c8c:	89 85 7c ef ff ff    	mov    DWORD PTR [ebp-0x1084],eax
 8056c92:	b8 00 00 00 00       	mov    eax,0x0
 8056c97:	fc                   	cld
 8056c98:	8b bd 7c ef ff ff    	mov    edi,DWORD PTR [ebp-0x1084]
 8056c9e:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8056ca0:	89 c8                	mov    eax,ecx
 8056ca2:	f7 d0                	not    eax
 8056ca4:	83 e8 01             	sub    eax,0x1
 8056ca7:	89 c2                	mov    edx,eax
 8056ca9:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056caf:	01 d0                	add    eax,edx
 8056cb1:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
 8056cb5:	89 04 24             	mov    DWORD PTR [esp],eax
 8056cb8:	e8 17 23 ff ff       	call   8048fd4 <strcpy@plt>
 8056cbd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056cc0:	c7 40 40 01 00 00 00 	mov    DWORD PTR [eax+0x40],0x1
 8056cc7:	83 45 f0 01          	add    DWORD PTR [ebp-0x10],0x1
 8056ccb:	83 7d f0 63          	cmp    DWORD PTR [ebp-0x10],0x63
 8056ccf:	0f 8e ab 00 00 00    	jle    8056d80 <report_check+0x79f>
 8056cd5:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 8056cdc:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056ce2:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056ce7:	89 85 78 ef ff ff    	mov    DWORD PTR [ebp-0x1088],eax
 8056ced:	b8 00 00 00 00       	mov    eax,0x0
 8056cf2:	fc                   	cld
 8056cf3:	8b bd 78 ef ff ff    	mov    edi,DWORD PTR [ebp-0x1088]
 8056cf9:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8056cfb:	89 c8                	mov    eax,ecx
 8056cfd:	f7 d0                	not    eax
 8056cff:	83 e8 01             	sub    eax,0x1
 8056d02:	89 c2                	mov    edx,eax
 8056d04:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056d0a:	01 d0                	add    eax,edx
 8056d0c:	66 c7 00 2e 00       	mov    WORD PTR [eax],0x2e
 8056d11:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056d17:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056d1b:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 8056d21:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056d25:	c7 04 24 fc c8 05 08 	mov    DWORD PTR [esp],0x805c8fc
 8056d2c:	e8 03 03 00 00       	call   8057034 <send_mail>
 8056d31:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056d37:	c7 00 52 65 6d 61    	mov    DWORD PTR [eax],0x616d6552
 8056d3d:	c7 40 04 69 6e 20 54 	mov    DWORD PTR [eax+0x4],0x54206e69
 8056d44:	c7 40 08 69 6d 65 20 	mov    DWORD PTR [eax+0x8],0x20656d69
 8056d4b:	c7 40 0c 4f 75 74 20 	mov    DWORD PTR [eax+0xc],0x2074754f
 8056d52:	c7 40 10 46 72 6f 6d 	mov    DWORD PTR [eax+0x10],0x6d6f7246
 8056d59:	c7 40 14 20 53 4d 53 	mov    DWORD PTR [eax+0x14],0x534d5320
 8056d60:	c7 40 18 20 53 65 72 	mov    DWORD PTR [eax+0x18],0x72655320
 8056d67:	c7 40 1c 76 65 72 2e 	mov    DWORD PTR [eax+0x1c],0x2e726576
 8056d6e:	c7 40 20 47 6f 49 50 	mov    DWORD PTR [eax+0x20],0x50496f47
 8056d75:	c7 40 24 20 49 44 3a 	mov    DWORD PTR [eax+0x24],0x3a444920
 8056d7c:	c6 40 28 00          	mov    BYTE PTR [eax+0x28],0x0
 8056d80:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056d83:	8b 80 20 01 00 00    	mov    eax,DWORD PTR [eax+0x120]
 8056d89:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8056d8c:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8056d90:	0f 85 8f fe ff ff    	jne    8056c25 <report_check+0x644>
 8056d96:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8056d9a:	74 55                	je     8056df1 <report_check+0x810>
 8056d9c:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056da2:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8056da7:	89 85 74 ef ff ff    	mov    DWORD PTR [ebp-0x108c],eax
 8056dad:	b8 00 00 00 00       	mov    eax,0x0
 8056db2:	fc                   	cld
 8056db3:	8b bd 74 ef ff ff    	mov    edi,DWORD PTR [ebp-0x108c]
 8056db9:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8056dbb:	89 c8                	mov    eax,ecx
 8056dbd:	f7 d0                	not    eax
 8056dbf:	83 e8 01             	sub    eax,0x1
 8056dc2:	89 c2                	mov    edx,eax
 8056dc4:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056dca:	01 d0                	add    eax,edx
 8056dcc:	66 c7 00 2e 00       	mov    WORD PTR [eax],0x2e
 8056dd1:	8d 85 b0 ef ff ff    	lea    eax,[ebp-0x1050]
 8056dd7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056ddb:	8d 85 6c ff ff ff    	lea    eax,[ebp-0x94]
 8056de1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056de5:	c7 04 24 fc c8 05 08 	mov    DWORD PTR [esp],0x805c8fc
 8056dec:	e8 43 02 00 00       	call   8057034 <send_mail>
 8056df1:	c7 85 a4 ef ff ff 00 	mov    DWORD PTR [ebp-0x105c],0x0
 8056df8:	00 00 00 
 8056dfb:	8b 85 a4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x105c]
 8056e01:	81 c4 a0 10 00 00    	add    esp,0x10a0
 8056e07:	5b                   	pop    ebx
 8056e08:	5f                   	pop    edi
 8056e09:	5d                   	pop    ebp
 8056e0a:	c3                   	ret

08056e0b <report_init>:
 8056e0b:	55                   	push   ebp
 8056e0c:	89 e5                	mov    ebp,esp
 8056e0e:	57                   	push   edi
 8056e0f:	56                   	push   esi
 8056e10:	53                   	push   ebx
 8056e11:	83 ec 3c             	sub    esp,0x3c
 8056e14:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8056e1b:	e8 74 22 ff ff       	call   8049094 <time@plt>
 8056e20:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8056e23:	c7 04 24 ac ab 05 08 	mov    DWORD PTR [esp],0x805abac
 8056e2a:	e8 7f f2 ff ff       	call   80560ae <db_query_store_result>
 8056e2f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8056e32:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 8056e36:	75 18                	jne    8056e50 <report_init+0x45>
 8056e38:	c7 04 24 8b ac 05 08 	mov    DWORD PTR [esp],0x805ac8b
 8056e3f:	e8 a0 21 ff ff       	call   8048fe4 <printf@plt>
 8056e44:	c7 45 e0 ff ff ff ff 	mov    DWORD PTR [ebp-0x20],0xffffffff
 8056e4b:	e9 30 01 00 00       	jmp    8056f80 <report_init+0x175>
 8056e50:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8056e53:	89 04 24             	mov    DWORD PTR [esp],eax
 8056e56:	e8 52 f0 ff ff       	call   8055ead <db_fetch_row>
 8056e5b:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8056e5e:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 8056e62:	0f 84 06 01 00 00    	je     8056f6e <report_init+0x163>
 8056e68:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056e6b:	8b 00                	mov    eax,DWORD PTR [eax]
 8056e6d:	c7 44 24 08 3f 00 00 	mov    DWORD PTR [esp+0x8],0x3f
 8056e74:	00 
 8056e75:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8056e79:	c7 04 24 fc c8 05 08 	mov    DWORD PTR [esp],0x805c8fc
 8056e80:	e8 cf 1f ff ff       	call   8048e54 <strncpy@plt>
 8056e85:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8056e88:	a3 e0 c8 05 08       	mov    ds:0x805c8e0,eax
 8056e8d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056e90:	83 c0 04             	add    eax,0x4
 8056e93:	8b 00                	mov    eax,DWORD PTR [eax]
 8056e95:	89 04 24             	mov    DWORD PTR [esp],eax
 8056e98:	e8 87 21 ff ff       	call   8049024 <atoi@plt>
 8056e9d:	a3 e4 c8 05 08       	mov    ds:0x805c8e4,eax
 8056ea2:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056ea5:	83 c0 08             	add    eax,0x8
 8056ea8:	8b 00                	mov    eax,DWORD PTR [eax]
 8056eaa:	89 04 24             	mov    DWORD PTR [esp],eax
 8056ead:	e8 72 21 ff ff       	call   8049024 <atoi@plt>
 8056eb2:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
 8056eb9:	89 d0                	mov    eax,edx
 8056ebb:	c1 e0 04             	shl    eax,0x4
 8056ebe:	29 d0                	sub    eax,edx
 8056ec0:	a3 e8 c8 05 08       	mov    ds:0x805c8e8,eax
 8056ec5:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056ec8:	83 c0 0c             	add    eax,0xc
 8056ecb:	8b 00                	mov    eax,DWORD PTR [eax]
 8056ecd:	89 04 24             	mov    DWORD PTR [esp],eax
 8056ed0:	e8 4f 21 ff ff       	call   8049024 <atoi@plt>
 8056ed5:	a3 ec c8 05 08       	mov    ds:0x805c8ec,eax
 8056eda:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056edd:	83 c0 10             	add    eax,0x10
 8056ee0:	8b 00                	mov    eax,DWORD PTR [eax]
 8056ee2:	89 04 24             	mov    DWORD PTR [esp],eax
 8056ee5:	e8 3a 21 ff ff       	call   8049024 <atoi@plt>
 8056eea:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
 8056ef1:	89 d0                	mov    eax,edx
 8056ef3:	c1 e0 04             	shl    eax,0x4
 8056ef6:	29 d0                	sub    eax,edx
 8056ef8:	a3 f0 c8 05 08       	mov    ds:0x805c8f0,eax
 8056efd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056f00:	83 c0 14             	add    eax,0x14
 8056f03:	8b 00                	mov    eax,DWORD PTR [eax]
 8056f05:	89 04 24             	mov    DWORD PTR [esp],eax
 8056f08:	e8 17 21 ff ff       	call   8049024 <atoi@plt>
 8056f0d:	a3 f4 c8 05 08       	mov    ds:0x805c8f4,eax
 8056f12:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8056f15:	83 c0 18             	add    eax,0x18
 8056f18:	8b 00                	mov    eax,DWORD PTR [eax]
 8056f1a:	89 04 24             	mov    DWORD PTR [esp],eax
 8056f1d:	e8 02 21 ff ff       	call   8049024 <atoi@plt>
 8056f22:	a3 f8 c8 05 08       	mov    ds:0x805c8f8,eax
 8056f27:	a1 f8 c8 05 08       	mov    eax,ds:0x805c8f8
 8056f2c:	8b 15 f4 c8 05 08    	mov    edx,DWORD PTR ds:0x805c8f4
 8056f32:	8b 0d f0 c8 05 08    	mov    ecx,DWORD PTR ds:0x805c8f0
 8056f38:	8b 1d ec c8 05 08    	mov    ebx,DWORD PTR ds:0x805c8ec
 8056f3e:	8b 35 e8 c8 05 08    	mov    esi,DWORD PTR ds:0x805c8e8
 8056f44:	8b 3d e4 c8 05 08    	mov    edi,DWORD PTR ds:0x805c8e4
 8056f4a:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
 8056f4e:	89 54 24 14          	mov    DWORD PTR [esp+0x14],edx
 8056f52:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
 8056f56:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
 8056f5a:	89 74 24 08          	mov    DWORD PTR [esp+0x8],esi
 8056f5e:	89 7c 24 04          	mov    DWORD PTR [esp+0x4],edi
 8056f62:	c7 04 24 99 ac 05 08 	mov    DWORD PTR [esp],0x805ac99
 8056f69:	e8 76 20 ff ff       	call   8048fe4 <printf@plt>
 8056f6e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8056f71:	89 04 24             	mov    DWORD PTR [esp],eax
 8056f74:	e8 5c ef ff ff       	call   8055ed5 <db_free_result>
 8056f79:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 8056f80:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8056f83:	83 c4 3c             	add    esp,0x3c
 8056f86:	5b                   	pop    ebx
 8056f87:	5e                   	pop    esi
 8056f88:	5f                   	pop    edi
 8056f89:	5d                   	pop    ebp
 8056f8a:	c3                   	ret
 8056f8b:	90                   	nop

08056f8c <send_http>:
 8056f8c:	55                   	push   ebp
 8056f8d:	89 e5                	mov    ebp,esp
 8056f8f:	81 ec 18 04 00 00    	sub    esp,0x418
 8056f95:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 8056f99:	74 6c                	je     8057007 <send_http+0x7b>
 8056f9b:	83 7d 10 00          	cmp    DWORD PTR [ebp+0x10],0x0
 8056f9f:	74 66                	je     8057007 <send_http+0x7b>
 8056fa1:	83 7d 14 00          	cmp    DWORD PTR [ebp+0x14],0x0
 8056fa5:	74 60                	je     8057007 <send_http+0x7b>
 8056fa7:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8056faa:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
 8056fae:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8056fb1:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
 8056fb5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8056fb8:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8056fbc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8056fbf:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056fc3:	c7 44 24 04 b4 ac 05 	mov    DWORD PTR [esp+0x4],0x805acb4
 8056fca:	08 
 8056fcb:	8d 85 00 fc ff ff    	lea    eax,[ebp-0x400]
 8056fd1:	89 04 24             	mov    DWORD PTR [esp],eax
 8056fd4:	e8 9b 1d ff ff       	call   8048d74 <sprintf@plt>
 8056fd9:	8b 15 20 b3 05 08    	mov    edx,DWORD PTR ds:0x805b320
 8056fdf:	8d 85 00 fc ff ff    	lea    eax,[ebp-0x400]
 8056fe5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8056fe9:	c7 44 24 04 d9 ac 05 	mov    DWORD PTR [esp+0x4],0x805acd9
 8056ff0:	08 
 8056ff1:	89 14 24             	mov    DWORD PTR [esp],edx
 8056ff4:	e8 7b 20 ff ff       	call   8049074 <fprintf@plt>
 8056ff9:	8d 85 00 fc ff ff    	lea    eax,[ebp-0x400]
 8056fff:	89 04 24             	mov    DWORD PTR [esp],eax
 8057002:	e8 3d 1e ff ff       	call   8048e44 <system@plt>
 8057007:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 805700c:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8057010:	c7 44 24 08 14 00 00 	mov    DWORD PTR [esp+0x8],0x14
 8057017:	00 
 8057018:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 805701f:	00 
 8057020:	c7 04 24 dd ac 05 08 	mov    DWORD PTR [esp],0x805acdd
 8057027:	e8 38 20 ff ff       	call   8049064 <fwrite@plt>
 805702c:	b8 00 00 00 00       	mov    eax,0x0
 8057031:	c9                   	leave
 8057032:	c3                   	ret
 8057033:	90                   	nop

08057034 <send_mail>:
 8057034:	55                   	push   ebp
 8057035:	89 e5                	mov    ebp,esp
 8057037:	57                   	push   edi
 8057038:	81 ec 34 04 00 00    	sub    esp,0x434
 805703e:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 8057042:	0f 84 5a 01 00 00    	je     80571a2 <send_mail+0x16e>
 8057048:	83 7d 10 00          	cmp    DWORD PTR [ebp+0x10],0x0
 805704c:	0f 84 50 01 00 00    	je     80571a2 <send_mail+0x16e>
 8057052:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8057056:	0f 84 46 01 00 00    	je     80571a2 <send_mail+0x16e>
 805705c:	8d 95 f8 fb ff ff    	lea    edx,[ebp-0x408]
 8057062:	b8 00 04 00 00       	mov    eax,0x400
 8057067:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805706b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8057072:	00 
 8057073:	89 14 24             	mov    DWORD PTR [esp],edx
 8057076:	e8 19 1e ff ff       	call   8048e94 <memset@plt>
 805707b:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 8057082:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8057085:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8057089:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805708c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8057090:	c7 44 24 04 f2 ac 05 	mov    DWORD PTR [esp+0x4],0x805acf2
 8057097:	08 
 8057098:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 805709e:	89 04 24             	mov    DWORD PTR [esp],eax
 80570a1:	e8 ce 1c ff ff       	call   8048d74 <sprintf@plt>
 80570a6:	e9 82 00 00 00       	jmp    805712d <send_mail+0xf9>
 80570ab:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80570ae:	03 45 10             	add    eax,DWORD PTR [ebp+0x10]
 80570b1:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80570b4:	3c 22                	cmp    al,0x22
 80570b6:	74 0d                	je     80570c5 <send_mail+0x91>
 80570b8:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80570bb:	03 45 10             	add    eax,DWORD PTR [ebp+0x10]
 80570be:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80570c1:	3c 5c                	cmp    al,0x5c
 80570c3:	75 2e                	jne    80570f3 <send_mail+0xbf>
 80570c5:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 80570cb:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80570d0:	89 85 e8 fb ff ff    	mov    DWORD PTR [ebp-0x418],eax
 80570d6:	b8 00 00 00 00       	mov    eax,0x0
 80570db:	fc                   	cld
 80570dc:	8b bd e8 fb ff ff    	mov    edi,DWORD PTR [ebp-0x418]
 80570e2:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80570e4:	89 c8                	mov    eax,ecx
 80570e6:	f7 d0                	not    eax
 80570e8:	83 e8 01             	sub    eax,0x1
 80570eb:	c6 84 05 f8 fb ff ff 	mov    BYTE PTR [ebp+eax*1-0x408],0x5c
 80570f2:	5c 
 80570f3:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 80570f9:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 80570fe:	89 85 e4 fb ff ff    	mov    DWORD PTR [ebp-0x41c],eax
 8057104:	b8 00 00 00 00       	mov    eax,0x0
 8057109:	fc                   	cld
 805710a:	8b bd e4 fb ff ff    	mov    edi,DWORD PTR [ebp-0x41c]
 8057110:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8057112:	89 c8                	mov    eax,ecx
 8057114:	f7 d0                	not    eax
 8057116:	8d 50 ff             	lea    edx,[eax-0x1]
 8057119:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 805711c:	03 45 10             	add    eax,DWORD PTR [ebp+0x10]
 805711f:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8057122:	88 84 15 f8 fb ff ff 	mov    BYTE PTR [ebp+edx*1-0x408],al
 8057129:	83 45 f8 01          	add    DWORD PTR [ebp-0x8],0x1
 805712d:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8057130:	03 45 10             	add    eax,DWORD PTR [ebp+0x10]
 8057133:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8057136:	84 c0                	test   al,al
 8057138:	0f 85 6d ff ff ff    	jne    80570ab <send_mail+0x77>
 805713e:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 8057144:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8057149:	89 85 e0 fb ff ff    	mov    DWORD PTR [ebp-0x420],eax
 805714f:	b8 00 00 00 00       	mov    eax,0x0
 8057154:	fc                   	cld
 8057155:	8b bd e0 fb ff ff    	mov    edi,DWORD PTR [ebp-0x420]
 805715b:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 805715d:	89 c8                	mov    eax,ecx
 805715f:	f7 d0                	not    eax
 8057161:	83 e8 01             	sub    eax,0x1
 8057164:	89 c2                	mov    edx,eax
 8057166:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 805716c:	01 d0                	add    eax,edx
 805716e:	c7 00 22 20 26 00    	mov    DWORD PTR [eax],0x262022
 8057174:	8b 15 20 b3 05 08    	mov    edx,DWORD PTR ds:0x805b320
 805717a:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 8057180:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8057184:	c7 44 24 04 10 ad 05 	mov    DWORD PTR [esp+0x4],0x805ad10
 805718b:	08 
 805718c:	89 14 24             	mov    DWORD PTR [esp],edx
 805718f:	e8 e0 1e ff ff       	call   8049074 <fprintf@plt>
 8057194:	8d 85 f8 fb ff ff    	lea    eax,[ebp-0x408]
 805719a:	89 04 24             	mov    DWORD PTR [esp],eax
 805719d:	e8 a2 1c ff ff       	call   8048e44 <system@plt>
 80571a2:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 80571a7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80571ab:	c7 44 24 08 0d 00 00 	mov    DWORD PTR [esp+0x8],0xd
 80571b2:	00 
 80571b3:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80571ba:	00 
 80571bb:	c7 04 24 14 ad 05 08 	mov    DWORD PTR [esp],0x805ad14
 80571c2:	e8 9d 1e ff ff       	call   8049064 <fwrite@plt>
 80571c7:	b8 00 00 00 00       	mov    eax,0x0
 80571cc:	81 c4 34 04 00 00    	add    esp,0x434
 80571d2:	5f                   	pop    edi
 80571d3:	5d                   	pop    ebp
 80571d4:	c3                   	ret
 80571d5:	90                   	nop
 80571d6:	90                   	nop
 80571d7:	90                   	nop

080571d8 <closeall>:
 80571d8:	55                   	push   ebp
 80571d9:	89 e5                	mov    ebp,esp
 80571db:	83 ec 18             	sub    esp,0x18
 80571de:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80571e5:	e8 ca 1b ff ff       	call   8048db4 <sysconf@plt>
 80571ea:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80571ed:	eb 0f                	jmp    80571fe <closeall+0x26>
 80571ef:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80571f2:	83 45 08 01          	add    DWORD PTR [ebp+0x8],0x1
 80571f6:	89 04 24             	mov    DWORD PTR [esp],eax
 80571f9:	e8 56 1e ff ff       	call   8049054 <close@plt>
 80571fe:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8057201:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 8057204:	7c e9                	jl     80571ef <closeall+0x17>
 8057206:	c9                   	leave
 8057207:	c3                   	ret

08057208 <daemon>:
 8057208:	55                   	push   ebp
 8057209:	89 e5                	mov    ebp,esp
 805720b:	83 ec 18             	sub    esp,0x18
 805720e:	e8 f1 1e ff ff       	call   8049104 <fork@plt>
 8057213:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8057216:	83 7d f4 ff          	cmp    DWORD PTR [ebp-0xc],0xffffffff
 805721a:	74 13                	je     805722f <daemon+0x27>
 805721c:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8057220:	74 02                	je     8057224 <daemon+0x1c>
 8057222:	eb 17                	jmp    805723b <daemon+0x33>
 8057224:	e8 8b 1c ff ff       	call   8048eb4 <setsid@plt>
 8057229:	85 c0                	test   eax,eax
 805722b:	78 1a                	js     8057247 <daemon+0x3f>
 805722d:	eb 30                	jmp    805725f <daemon+0x57>
 805722f:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 8057236:	e9 a8 00 00 00       	jmp    80572e3 <daemon+0xdb>
 805723b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8057242:	e8 8d 1c ff ff       	call   8048ed4 <_exit@plt>
 8057247:	c7 04 24 22 ad 05 08 	mov    DWORD PTR [esp],0x805ad22
 805724e:	e8 a1 1c ff ff       	call   8048ef4 <perror@plt>
 8057253:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 805725a:	e9 84 00 00 00       	jmp    80572e3 <daemon+0xdb>
 805725f:	e8 a0 1e ff ff       	call   8049104 <fork@plt>
 8057264:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8057267:	83 7d fc ff          	cmp    DWORD PTR [ebp-0x4],0xffffffff
 805726b:	74 10                	je     805727d <daemon+0x75>
 805726d:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8057271:	74 02                	je     8057275 <daemon+0x6d>
 8057273:	eb 11                	jmp    8057286 <daemon+0x7e>
 8057275:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8057279:	74 17                	je     8057292 <daemon+0x8a>
 805727b:	eb 21                	jmp    805729e <daemon+0x96>
 805727d:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 8057284:	eb 5d                	jmp    80572e3 <daemon+0xdb>
 8057286:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 805728d:	e8 42 1c ff ff       	call   8048ed4 <_exit@plt>
 8057292:	c7 04 24 29 ad 05 08 	mov    DWORD PTR [esp],0x805ad29
 8057299:	e8 56 1d ff ff       	call   8048ff4 <chdir@plt>
 805729e:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 80572a2:	75 38                	jne    80572dc <daemon+0xd4>
 80572a4:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80572ab:	e8 28 ff ff ff       	call   80571d8 <closeall>
 80572b0:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 80572b7:	00 
 80572b8:	c7 04 24 2b ad 05 08 	mov    DWORD PTR [esp],0x805ad2b
 80572bf:	e8 e0 1a ff ff       	call   8048da4 <open@plt>
 80572c4:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80572cb:	e8 84 1c ff ff       	call   8048f54 <dup@plt>
 80572d0:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80572d7:	e8 78 1c ff ff       	call   8048f54 <dup@plt>
 80572dc:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 80572e3:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80572e6:	c9                   	leave
 80572e7:	c3                   	ret

080572e8 <mysystem>:
 80572e8:	55                   	push   ebp
 80572e9:	89 e5                	mov    ebp,esp
 80572eb:	83 ec 18             	sub    esp,0x18
 80572ee:	e8 11 1e ff ff       	call   8049104 <fork@plt>
 80572f3:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80572f6:	83 7d fc ff          	cmp    DWORD PTR [ebp-0x4],0xffffffff
 80572fa:	74 08                	je     8057304 <mysystem+0x1c>
 80572fc:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 8057300:	74 33                	je     8057335 <mysystem+0x4d>
 8057302:	eb 4f                	jmp    8057353 <mysystem+0x6b>
 8057304:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 8057309:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805730d:	c7 44 24 08 0b 00 00 	mov    DWORD PTR [esp+0x8],0xb
 8057314:	00 
 8057315:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 805731c:	00 
 805731d:	c7 04 24 35 ad 05 08 	mov    DWORD PTR [esp],0x805ad35
 8057324:	e8 3b 1d ff ff       	call   8049064 <fwrite@plt>
 8057329:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 8057330:	e8 8f 1e ff ff       	call   80491c4 <exit@plt>
 8057335:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8057338:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805733c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805733f:	89 04 24             	mov    DWORD PTR [esp],eax
 8057342:	e8 47 e5 ff ff       	call   805588e <real_main>
 8057347:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 805734e:	e8 71 1e ff ff       	call   80491c4 <exit@plt>
 8057353:	c9                   	leave
 8057354:	c3                   	ret

08057355 <child_exit>:
 8057355:	55                   	push   ebp
 8057356:	89 e5                	mov    ebp,esp
 8057358:	83 ec 28             	sub    esp,0x28
 805735b:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 8057362:	00 
 8057363:	8d 45 fc             	lea    eax,[ebp-0x4]
 8057366:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 805736a:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 8057371:	e8 3e 1c ff ff       	call   8048fb4 <waitpid@plt>
 8057376:	85 c0                	test   eax,eax
 8057378:	79 27                	jns    80573a1 <child_exit+0x4c>
 805737a:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 805737f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8057383:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 805738a:	00 
 805738b:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8057392:	00 
 8057393:	c7 04 24 41 ad 05 08 	mov    DWORD PTR [esp],0x805ad41
 805739a:	e8 c5 1c ff ff       	call   8049064 <fwrite@plt>
 805739f:	eb 61                	jmp    8057402 <child_exit+0xad>
 80573a1:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 80573a6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80573aa:	c7 44 24 08 0b 00 00 	mov    DWORD PTR [esp+0x8],0xb
 80573b1:	00 
 80573b2:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80573b9:	00 
 80573ba:	c7 04 24 51 ad 05 08 	mov    DWORD PTR [esp],0x805ad51
 80573c1:	e8 9e 1c ff ff       	call   8049064 <fwrite@plt>
 80573c6:	a1 3c c9 05 08       	mov    eax,ds:0x805c93c
 80573cb:	8b 15 40 c9 05 08    	mov    edx,DWORD PTR ds:0x805c940
 80573d1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80573d5:	89 14 24             	mov    DWORD PTR [esp],edx
 80573d8:	e8 0b ff ff ff       	call   80572e8 <mysystem>
 80573dd:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 80573e2:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80573e6:	c7 44 24 08 0b 00 00 	mov    DWORD PTR [esp+0x8],0xb
 80573ed:	00 
 80573ee:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80573f5:	00 
 80573f6:	c7 04 24 5d ad 05 08 	mov    DWORD PTR [esp],0x805ad5d
 80573fd:	e8 62 1c ff ff       	call   8049064 <fwrite@plt>
 8057402:	c9                   	leave
 8057403:	c3                   	ret

08057404 <main>:
 8057404:	8d 4c 24 04          	lea    ecx,[esp+0x4]
 8057408:	83 e4 f0             	and    esp,0xfffffff0
 805740b:	ff 71 fc             	push   DWORD PTR [ecx-0x4]
 805740e:	55                   	push   ebp
 805740f:	89 e5                	mov    ebp,esp
 8057411:	57                   	push   edi
 8057412:	56                   	push   esi
 8057413:	51                   	push   ecx
 8057414:	81 ec cc 00 00 00    	sub    esp,0xcc
 805741a:	89 8d 4c ff ff ff    	mov    DWORD PTR [ebp-0xb4],ecx
 8057420:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8057427:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 805742e:	8b 85 4c ff ff ff    	mov    eax,DWORD PTR [ebp-0xb4]
 8057434:	83 38 01             	cmp    DWORD PTR [eax],0x1
 8057437:	7e 7a                	jle    80574b3 <main+0xaf>
 8057439:	8b 95 4c ff ff ff    	mov    edx,DWORD PTR [ebp-0xb4]
 805743f:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 8057442:	83 c0 04             	add    eax,0x4
 8057445:	8b 00                	mov    eax,DWORD PTR [eax]
 8057447:	89 85 48 ff ff ff    	mov    DWORD PTR [ebp-0xb8],eax
 805744d:	c7 85 44 ff ff ff 69 	mov    DWORD PTR [ebp-0xbc],0x805ad69
 8057454:	ad 05 08 
 8057457:	c7 85 40 ff ff ff 03 	mov    DWORD PTR [ebp-0xc0],0x3
 805745e:	00 00 00 
 8057461:	fc                   	cld
 8057462:	8b b5 48 ff ff ff    	mov    esi,DWORD PTR [ebp-0xb8]
 8057468:	8b bd 44 ff ff ff    	mov    edi,DWORD PTR [ebp-0xbc]
 805746e:	8b 8d 40 ff ff ff    	mov    ecx,DWORD PTR [ebp-0xc0]
 8057474:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 8057476:	0f 97 c2             	seta   dl
 8057479:	0f 92 c0             	setb   al
 805747c:	89 d1                	mov    ecx,edx
 805747e:	28 c1                	sub    cl,al
 8057480:	89 c8                	mov    eax,ecx
 8057482:	0f be c0             	movsx  eax,al
 8057485:	85 c0                	test   eax,eax
 8057487:	75 2a                	jne    80574b3 <main+0xaf>
 8057489:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 8057490:	8b b5 4c ff ff ff    	mov    esi,DWORD PTR [ebp-0xb4]
 8057496:	8b 06                	mov    eax,DWORD PTR [esi]
 8057498:	83 e8 02             	sub    eax,0x2
 805749b:	a3 40 c9 05 08       	mov    ds:0x805c940,eax
 80574a0:	8b bd 4c ff ff ff    	mov    edi,DWORD PTR [ebp-0xb4]
 80574a6:	8b 47 04             	mov    eax,DWORD PTR [edi+0x4]
 80574a9:	83 c0 08             	add    eax,0x8
 80574ac:	a3 3c c9 05 08       	mov    ds:0x805c93c,eax
 80574b1:	eb 21                	jmp    80574d4 <main+0xd0>
 80574b3:	8b 95 4c ff ff ff    	mov    edx,DWORD PTR [ebp-0xb4]
 80574b9:	8b 02                	mov    eax,DWORD PTR [edx]
 80574bb:	83 e8 01             	sub    eax,0x1
 80574be:	a3 40 c9 05 08       	mov    ds:0x805c940,eax
 80574c3:	8b 8d 4c ff ff ff    	mov    ecx,DWORD PTR [ebp-0xb4]
 80574c9:	8b 41 04             	mov    eax,DWORD PTR [ecx+0x4]
 80574cc:	83 c0 04             	add    eax,0x4
 80574cf:	a3 3c c9 05 08       	mov    ds:0x805c93c,eax
 80574d4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 80574d7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80574db:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80574de:	89 04 24             	mov    DWORD PTR [esp],eax
 80574e1:	e8 22 fd ff ff       	call   8057208 <daemon>
 80574e6:	85 c0                	test   eax,eax
 80574e8:	79 18                	jns    8057502 <main+0xfe>
 80574ea:	c7 04 24 6c ad 05 08 	mov    DWORD PTR [esp],0x805ad6c
 80574f1:	e8 fe 19 ff ff       	call   8048ef4 <perror@plt>
 80574f6:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 80574fd:	e8 c2 1c ff ff       	call   80491c4 <exit@plt>
 8057502:	c7 85 60 ff ff ff 55 	mov    DWORD PTR [ebp-0xa0],0x8057355
 8057509:	73 05 08 
 805750c:	8d 85 60 ff ff ff    	lea    eax,[ebp-0xa0]
 8057512:	83 c0 04             	add    eax,0x4
 8057515:	89 04 24             	mov    DWORD PTR [esp],eax
 8057518:	e8 47 18 ff ff       	call   8048d64 <sigemptyset@plt>
 805751d:	c7 45 e4 01 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x1
 8057524:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 805752b:	00 
 805752c:	8d 85 60 ff ff ff    	lea    eax,[ebp-0xa0]
 8057532:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8057536:	c7 04 24 11 00 00 00 	mov    DWORD PTR [esp],0x11
 805753d:	e8 e2 19 ff ff       	call   8048f24 <sigaction@plt>
 8057542:	85 c0                	test   eax,eax
 8057544:	79 32                	jns    8057578 <main+0x174>
 8057546:	a1 20 b3 05 08       	mov    eax,ds:0x805b320
 805754b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 805754f:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 8057556:	00 
 8057557:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 805755e:	00 
 805755f:	c7 04 24 73 ad 05 08 	mov    DWORD PTR [esp],0x805ad73
 8057566:	e8 f9 1a ff ff       	call   8049064 <fwrite@plt>
 805756b:	b8 01 00 00 00       	mov    eax,0x1
 8057570:	89 85 50 ff ff ff    	mov    DWORD PTR [ebp-0xb0],eax
 8057576:	eb 1e                	jmp    8057596 <main+0x192>
 8057578:	a1 3c c9 05 08       	mov    eax,ds:0x805c93c
 805757d:	8b 15 40 c9 05 08    	mov    edx,DWORD PTR ds:0x805c940
 8057583:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8057587:	89 14 24             	mov    DWORD PTR [esp],edx
 805758a:	e8 59 fd ff ff       	call   80572e8 <mysystem>
 805758f:	e8 50 1b ff ff       	call   80490e4 <pause@plt>
 8057594:	eb f9                	jmp    805758f <main+0x18b>
 8057596:	8b 85 50 ff ff ff    	mov    eax,DWORD PTR [ebp-0xb0]
 805759c:	81 c4 cc 00 00 00    	add    esp,0xcc
 80575a2:	59                   	pop    ecx
 80575a3:	5e                   	pop    esi
 80575a4:	5f                   	pop    edi
 80575a5:	5d                   	pop    ebp
 80575a6:	8d 61 fc             	lea    esp,[ecx-0x4]
 80575a9:	c3                   	ret
 80575aa:	90                   	nop
 80575ab:	90                   	nop
 80575ac:	90                   	nop
 80575ad:	90                   	nop
 80575ae:	90                   	nop
 80575af:	90                   	nop

080575b0 <__libc_csu_fini>:
 80575b0:	55                   	push   ebp
 80575b1:	89 e5                	mov    ebp,esp
 80575b3:	5d                   	pop    ebp
 80575b4:	c3                   	ret
 80575b5:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 80575b9:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

080575c0 <__libc_csu_init>:
 80575c0:	55                   	push   ebp
 80575c1:	89 e5                	mov    ebp,esp
 80575c3:	57                   	push   edi
 80575c4:	56                   	push   esi
 80575c5:	53                   	push   ebx
 80575c6:	e8 5e 00 00 00       	call   8057629 <__i686.get_pc_thunk.bx>
 80575cb:	81 c3 25 3b 00 00    	add    ebx,0x3b25
 80575d1:	83 ec 1c             	sub    esp,0x1c
 80575d4:	e8 63 17 ff ff       	call   8048d3c <_init>
 80575d9:	8d 83 10 ff ff ff    	lea    eax,[ebx-0xf0]
 80575df:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80575e2:	8d 83 10 ff ff ff    	lea    eax,[ebx-0xf0]
 80575e8:	29 45 f0             	sub    DWORD PTR [ebp-0x10],eax
 80575eb:	c1 7d f0 02          	sar    DWORD PTR [ebp-0x10],0x2
 80575ef:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 80575f2:	85 d2                	test   edx,edx
 80575f4:	74 2b                	je     8057621 <__libc_csu_init+0x61>
 80575f6:	31 ff                	xor    edi,edi
 80575f8:	89 c6                	mov    esi,eax
 80575fa:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
 8057600:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8057603:	83 c7 01             	add    edi,0x1
 8057606:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 805760a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805760d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8057611:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8057614:	89 04 24             	mov    DWORD PTR [esp],eax
 8057617:	ff 16                	call   DWORD PTR [esi]
 8057619:	83 c6 04             	add    esi,0x4
 805761c:	39 7d f0             	cmp    DWORD PTR [ebp-0x10],edi
 805761f:	75 df                	jne    8057600 <__libc_csu_init+0x40>
 8057621:	83 c4 1c             	add    esp,0x1c
 8057624:	5b                   	pop    ebx
 8057625:	5e                   	pop    esi
 8057626:	5f                   	pop    edi
 8057627:	5d                   	pop    ebp
 8057628:	c3                   	ret

08057629 <__i686.get_pc_thunk.bx>:
 8057629:	8b 1c 24             	mov    ebx,DWORD PTR [esp]
 805762c:	c3                   	ret
 805762d:	90                   	nop
 805762e:	90                   	nop
 805762f:	90                   	nop

08057630 <__do_global_ctors_aux>:
 8057630:	55                   	push   ebp
 8057631:	89 e5                	mov    ebp,esp
 8057633:	53                   	push   ebx
 8057634:	bb 00 b0 05 08       	mov    ebx,0x805b000
 8057639:	83 ec 04             	sub    esp,0x4
 805763c:	a1 00 b0 05 08       	mov    eax,ds:0x805b000
 8057641:	83 f8 ff             	cmp    eax,0xffffffff
 8057644:	74 0c                	je     8057652 <__do_global_ctors_aux+0x22>
 8057646:	83 eb 04             	sub    ebx,0x4
 8057649:	ff d0                	call   eax
 805764b:	8b 03                	mov    eax,DWORD PTR [ebx]
 805764d:	83 f8 ff             	cmp    eax,0xffffffff
 8057650:	75 f4                	jne    8057646 <__do_global_ctors_aux+0x16>
 8057652:	83 c4 04             	add    esp,0x4
 8057655:	5b                   	pop    ebx
 8057656:	5d                   	pop    ebp
 8057657:	c3                   	ret

Disassembly of section .fini:

08057658 <_fini>:
 8057658:	55                   	push   ebp
 8057659:	89 e5                	mov    ebp,esp
 805765b:	53                   	push   ebx
 805765c:	83 ec 04             	sub    esp,0x4
 805765f:	e8 00 00 00 00       	call   8057664 <_fini+0xc>
 8057664:	5b                   	pop    ebx
 8057665:	81 c3 8c 3a 00 00    	add    ebx,0x3a8c
 805766b:	e8 f0 1b ff ff       	call   8049260 <__do_global_dtors_aux>
 8057670:	59                   	pop    ecx
 8057671:	5b                   	pop    ebx
 8057672:	c9                   	leave
 8057673:	c3                   	ret
