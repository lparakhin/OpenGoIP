
goip_reverse/inputs/radmsrv_install-v1.09__radmsrv__radmsrv:     file format elf32-i386


Disassembly of section .init:

080490e8 <_init>:
 80490e8:	55                   	push   ebp
 80490e9:	89 e5                	mov    ebp,esp
 80490eb:	83 ec 08             	sub    esp,0x8
 80490ee:	e8 21 07 00 00       	call   8049814 <call_gmon_start>
 80490f3:	e8 a8 07 00 00       	call   80498a0 <frame_dummy>
 80490f8:	e8 53 c3 00 00       	call   8055450 <__do_global_ctors_aux>
 80490fd:	c9                   	leave
 80490fe:	c3                   	ret

Disassembly of section .plt:

08049100 <.plt>:
 8049100:	ff 35 e8 80 05 08    	push   DWORD PTR ds:0x80580e8
 8049106:	ff 25 ec 80 05 08    	jmp    DWORD PTR ds:0x80580ec
 804910c:	00 00                	add    BYTE PTR [eax],al
	...

08049110 <fputs@plt>:
 8049110:	ff 25 f0 80 05 08    	jmp    DWORD PTR ds:0x80580f0
 8049116:	68 00 00 00 00       	push   0x0
 804911b:	e9 e0 ff ff ff       	jmp    8049100 <.plt>

08049120 <abort@plt>:
 8049120:	ff 25 f4 80 05 08    	jmp    DWORD PTR ds:0x80580f4
 8049126:	68 08 00 00 00       	push   0x8
 804912b:	e9 d0 ff ff ff       	jmp    8049100 <.plt>

08049130 <__errno_location@plt>:
 8049130:	ff 25 f8 80 05 08    	jmp    DWORD PTR ds:0x80580f8
 8049136:	68 10 00 00 00       	push   0x10
 804913b:	e9 c0 ff ff ff       	jmp    8049100 <.plt>

08049140 <sigemptyset@plt>:
 8049140:	ff 25 fc 80 05 08    	jmp    DWORD PTR ds:0x80580fc
 8049146:	68 18 00 00 00       	push   0x18
 804914b:	e9 b0 ff ff ff       	jmp    8049100 <.plt>

08049150 <inet_ntop@plt>:
 8049150:	ff 25 00 81 05 08    	jmp    DWORD PTR ds:0x8058100
 8049156:	68 20 00 00 00       	push   0x20
 804915b:	e9 a0 ff ff ff       	jmp    8049100 <.plt>

08049160 <sprintf@plt>:
 8049160:	ff 25 04 81 05 08    	jmp    DWORD PTR ds:0x8058104
 8049166:	68 28 00 00 00       	push   0x28
 804916b:	e9 90 ff ff ff       	jmp    8049100 <.plt>

08049170 <srand@plt>:
 8049170:	ff 25 08 81 05 08    	jmp    DWORD PTR ds:0x8058108
 8049176:	68 30 00 00 00       	push   0x30
 804917b:	e9 80 ff ff ff       	jmp    8049100 <.plt>

08049180 <open@plt>:
 8049180:	ff 25 0c 81 05 08    	jmp    DWORD PTR ds:0x805810c
 8049186:	68 38 00 00 00       	push   0x38
 804918b:	e9 70 ff ff ff       	jmp    8049100 <.plt>

08049190 <connect@plt>:
 8049190:	ff 25 10 81 05 08    	jmp    DWORD PTR ds:0x8058110
 8049196:	68 40 00 00 00       	push   0x40
 804919b:	e9 60 ff ff ff       	jmp    8049100 <.plt>

080491a0 <mmap@plt>:
 80491a0:	ff 25 14 81 05 08    	jmp    DWORD PTR ds:0x8058114
 80491a6:	68 48 00 00 00       	push   0x48
 80491ab:	e9 50 ff ff ff       	jmp    8049100 <.plt>

080491b0 <getpid@plt>:
 80491b0:	ff 25 18 81 05 08    	jmp    DWORD PTR ds:0x8058118
 80491b6:	68 50 00 00 00       	push   0x50
 80491bb:	e9 40 ff ff ff       	jmp    8049100 <.plt>

080491c0 <strerror@plt>:
 80491c0:	ff 25 1c 81 05 08    	jmp    DWORD PTR ds:0x805811c
 80491c6:	68 58 00 00 00       	push   0x58
 80491cb:	e9 30 ff ff ff       	jmp    8049100 <.plt>

080491d0 <getsockname@plt>:
 80491d0:	ff 25 20 81 05 08    	jmp    DWORD PTR ds:0x8058120
 80491d6:	68 60 00 00 00       	push   0x60
 80491db:	e9 20 ff ff ff       	jmp    8049100 <.plt>

080491e0 <__cxa_atexit@plt>:
 80491e0:	ff 25 24 81 05 08    	jmp    DWORD PTR ds:0x8058124
 80491e6:	68 68 00 00 00       	push   0x68
 80491eb:	e9 10 ff ff ff       	jmp    8049100 <.plt>

080491f0 <sysconf@plt>:
 80491f0:	ff 25 28 81 05 08    	jmp    DWORD PTR ds:0x8058128
 80491f6:	68 70 00 00 00       	push   0x70
 80491fb:	e9 00 ff ff ff       	jmp    8049100 <.plt>

08049200 <memcmp@plt>:
 8049200:	ff 25 2c 81 05 08    	jmp    DWORD PTR ds:0x805812c
 8049206:	68 78 00 00 00       	push   0x78
 804920b:	e9 f0 fe ff ff       	jmp    8049100 <.plt>

08049210 <inet_ntoa@plt>:
 8049210:	ff 25 30 81 05 08    	jmp    DWORD PTR ds:0x8058130
 8049216:	68 80 00 00 00       	push   0x80
 804921b:	e9 e0 fe ff ff       	jmp    8049100 <.plt>

08049220 <random@plt>:
 8049220:	ff 25 34 81 05 08    	jmp    DWORD PTR ds:0x8058134
 8049226:	68 88 00 00 00       	push   0x88
 804922b:	e9 d0 fe ff ff       	jmp    8049100 <.plt>

08049230 <shutdown@plt>:
 8049230:	ff 25 38 81 05 08    	jmp    DWORD PTR ds:0x8058138
 8049236:	68 90 00 00 00       	push   0x90
 804923b:	e9 c0 fe ff ff       	jmp    8049100 <.plt>

08049240 <signal@plt>:
 8049240:	ff 25 3c 81 05 08    	jmp    DWORD PTR ds:0x805813c
 8049246:	68 98 00 00 00       	push   0x98
 804924b:	e9 b0 fe ff ff       	jmp    8049100 <.plt>

08049250 <__xstat@plt>:
 8049250:	ff 25 40 81 05 08    	jmp    DWORD PTR ds:0x8058140
 8049256:	68 a0 00 00 00       	push   0xa0
 804925b:	e9 a0 fe ff ff       	jmp    8049100 <.plt>

08049260 <__gmon_start__@plt>:
 8049260:	ff 25 44 81 05 08    	jmp    DWORD PTR ds:0x8058144
 8049266:	68 a8 00 00 00       	push   0xa8
 804926b:	e9 90 fe ff ff       	jmp    8049100 <.plt>

08049270 <realloc@plt>:
 8049270:	ff 25 48 81 05 08    	jmp    DWORD PTR ds:0x8058148
 8049276:	68 b0 00 00 00       	push   0xb0
 804927b:	e9 80 fe ff ff       	jmp    8049100 <.plt>

08049280 <localtime@plt>:
 8049280:	ff 25 4c 81 05 08    	jmp    DWORD PTR ds:0x805814c
 8049286:	68 b8 00 00 00       	push   0xb8
 804928b:	e9 70 fe ff ff       	jmp    8049100 <.plt>

08049290 <socketpair@plt>:
 8049290:	ff 25 50 81 05 08    	jmp    DWORD PTR ds:0x8058150
 8049296:	68 c0 00 00 00       	push   0xc0
 804929b:	e9 60 fe ff ff       	jmp    8049100 <.plt>

080492a0 <strchr@plt>:
 80492a0:	ff 25 54 81 05 08    	jmp    DWORD PTR ds:0x8058154
 80492a6:	68 c8 00 00 00       	push   0xc8
 80492ab:	e9 50 fe ff ff       	jmp    8049100 <.plt>

080492b0 <vsnprintf@plt>:
 80492b0:	ff 25 58 81 05 08    	jmp    DWORD PTR ds:0x8058158
 80492b6:	68 d0 00 00 00       	push   0xd0
 80492bb:	e9 40 fe ff ff       	jmp    8049100 <.plt>

080492c0 <recv@plt>:
 80492c0:	ff 25 5c 81 05 08    	jmp    DWORD PTR ds:0x805815c
 80492c6:	68 d8 00 00 00       	push   0xd8
 80492cb:	e9 30 fe ff ff       	jmp    8049100 <.plt>

080492d0 <getenv@plt>:
 80492d0:	ff 25 60 81 05 08    	jmp    DWORD PTR ds:0x8058160
 80492d6:	68 e0 00 00 00       	push   0xe0
 80492db:	e9 20 fe ff ff       	jmp    8049100 <.plt>

080492e0 <calloc@plt>:
 80492e0:	ff 25 64 81 05 08    	jmp    DWORD PTR ds:0x8058164
 80492e6:	68 e8 00 00 00       	push   0xe8
 80492eb:	e9 10 fe ff ff       	jmp    8049100 <.plt>

080492f0 <inet_addr@plt>:
 80492f0:	ff 25 68 81 05 08    	jmp    DWORD PTR ds:0x8058168
 80492f6:	68 f0 00 00 00       	push   0xf0
 80492fb:	e9 00 fe ff ff       	jmp    8049100 <.plt>

08049300 <system@plt>:
 8049300:	ff 25 6c 81 05 08    	jmp    DWORD PTR ds:0x805816c
 8049306:	68 f8 00 00 00       	push   0xf8
 804930b:	e9 f0 fd ff ff       	jmp    8049100 <.plt>

08049310 <strncpy@plt>:
 8049310:	ff 25 70 81 05 08    	jmp    DWORD PTR ds:0x8058170
 8049316:	68 00 01 00 00       	push   0x100
 804931b:	e9 e0 fd ff ff       	jmp    8049100 <.plt>

08049320 <write@plt>:
 8049320:	ff 25 74 81 05 08    	jmp    DWORD PTR ds:0x8058174
 8049326:	68 08 01 00 00       	push   0x108
 804932b:	e9 d0 fd ff ff       	jmp    8049100 <.plt>

08049330 <sendto@plt>:
 8049330:	ff 25 78 81 05 08    	jmp    DWORD PTR ds:0x8058178
 8049336:	68 10 01 00 00       	push   0x110
 804933b:	e9 c0 fd ff ff       	jmp    8049100 <.plt>

08049340 <listen@plt>:
 8049340:	ff 25 7c 81 05 08    	jmp    DWORD PTR ds:0x805817c
 8049346:	68 18 01 00 00       	push   0x118
 804934b:	e9 b0 fd ff ff       	jmp    8049100 <.plt>

08049350 <sendmsg@plt>:
 8049350:	ff 25 80 81 05 08    	jmp    DWORD PTR ds:0x8058180
 8049356:	68 20 01 00 00       	push   0x120
 804935b:	e9 a0 fd ff ff       	jmp    8049100 <.plt>

08049360 <fgets@plt>:
 8049360:	ff 25 84 81 05 08    	jmp    DWORD PTR ds:0x8058184
 8049366:	68 28 01 00 00       	push   0x128
 804936b:	e9 90 fd ff ff       	jmp    8049100 <.plt>

08049370 <memset@plt>:
 8049370:	ff 25 88 81 05 08    	jmp    DWORD PTR ds:0x8058188
 8049376:	68 30 01 00 00       	push   0x130
 804937b:	e9 80 fd ff ff       	jmp    8049100 <.plt>

08049380 <setitimer@plt>:
 8049380:	ff 25 8c 81 05 08    	jmp    DWORD PTR ds:0x805818c
 8049386:	68 38 01 00 00       	push   0x138
 804938b:	e9 70 fd ff ff       	jmp    8049100 <.plt>

08049390 <setsid@plt>:
 8049390:	ff 25 90 81 05 08    	jmp    DWORD PTR ds:0x8058190
 8049396:	68 40 01 00 00       	push   0x140
 804939b:	e9 60 fd ff ff       	jmp    8049100 <.plt>

080493a0 <__libc_start_main@plt>:
 80493a0:	ff 25 94 81 05 08    	jmp    DWORD PTR ds:0x8058194
 80493a6:	68 48 01 00 00       	push   0x148
 80493ab:	e9 50 fd ff ff       	jmp    8049100 <.plt>

080493b0 <_exit@plt>:
 80493b0:	ff 25 98 81 05 08    	jmp    DWORD PTR ds:0x8058198
 80493b6:	68 50 01 00 00       	push   0x150
 80493bb:	e9 40 fd ff ff       	jmp    8049100 <.plt>

080493c0 <strrchr@plt>:
 80493c0:	ff 25 9c 81 05 08    	jmp    DWORD PTR ds:0x805819c
 80493c6:	68 58 01 00 00       	push   0x158
 80493cb:	e9 30 fd ff ff       	jmp    8049100 <.plt>

080493d0 <read@plt>:
 80493d0:	ff 25 a0 81 05 08    	jmp    DWORD PTR ds:0x80581a0
 80493d6:	68 60 01 00 00       	push   0x160
 80493db:	e9 20 fd ff ff       	jmp    8049100 <.plt>

080493e0 <perror@plt>:
 80493e0:	ff 25 a4 81 05 08    	jmp    DWORD PTR ds:0x80581a4
 80493e6:	68 68 01 00 00       	push   0x168
 80493eb:	e9 10 fd ff ff       	jmp    8049100 <.plt>

080493f0 <gmtime_r@plt>:
 80493f0:	ff 25 a8 81 05 08    	jmp    DWORD PTR ds:0x80581a8
 80493f6:	68 70 01 00 00       	push   0x170
 80493fb:	e9 00 fd ff ff       	jmp    8049100 <.plt>

08049400 <usleep@plt>:
 8049400:	ff 25 ac 81 05 08    	jmp    DWORD PTR ds:0x80581ac
 8049406:	68 78 01 00 00       	push   0x178
 804940b:	e9 f0 fc ff ff       	jmp    8049100 <.plt>

08049410 <gettimeofday@plt>:
 8049410:	ff 25 b0 81 05 08    	jmp    DWORD PTR ds:0x80581b0
 8049416:	68 80 01 00 00       	push   0x180
 804941b:	e9 e0 fc ff ff       	jmp    8049100 <.plt>

08049420 <strtol@plt>:
 8049420:	ff 25 b4 81 05 08    	jmp    DWORD PTR ds:0x80581b4
 8049426:	68 88 01 00 00       	push   0x188
 804942b:	e9 d0 fc ff ff       	jmp    8049100 <.plt>

08049430 <free@plt>:
 8049430:	ff 25 b8 81 05 08    	jmp    DWORD PTR ds:0x80581b8
 8049436:	68 90 01 00 00       	push   0x190
 804943b:	e9 c0 fc ff ff       	jmp    8049100 <.plt>

08049440 <sigaction@plt>:
 8049440:	ff 25 bc 81 05 08    	jmp    DWORD PTR ds:0x80581bc
 8049446:	68 98 01 00 00       	push   0x198
 804944b:	e9 b0 fc ff ff       	jmp    8049100 <.plt>

08049450 <accept@plt>:
 8049450:	ff 25 c0 81 05 08    	jmp    DWORD PTR ds:0x80581c0
 8049456:	68 a0 01 00 00       	push   0x1a0
 804945b:	e9 a0 fc ff ff       	jmp    8049100 <.plt>

08049460 <ioctl@plt>:
 8049460:	ff 25 c4 81 05 08    	jmp    DWORD PTR ds:0x80581c4
 8049466:	68 a8 01 00 00       	push   0x1a8
 804946b:	e9 90 fc ff ff       	jmp    8049100 <.plt>

08049470 <socket@plt>:
 8049470:	ff 25 c8 81 05 08    	jmp    DWORD PTR ds:0x80581c8
 8049476:	68 b0 01 00 00       	push   0x1b0
 804947b:	e9 80 fc ff ff       	jmp    8049100 <.plt>

08049480 <__ctype_b_loc@plt>:
 8049480:	ff 25 cc 81 05 08    	jmp    DWORD PTR ds:0x80581cc
 8049486:	68 b8 01 00 00       	push   0x1b8
 804948b:	e9 70 fc ff ff       	jmp    8049100 <.plt>

08049490 <inet_aton@plt>:
 8049490:	ff 25 d0 81 05 08    	jmp    DWORD PTR ds:0x80581d0
 8049496:	68 c0 01 00 00       	push   0x1c0
 804949b:	e9 60 fc ff ff       	jmp    8049100 <.plt>

080494a0 <fclose@plt>:
 80494a0:	ff 25 d4 81 05 08    	jmp    DWORD PTR ds:0x80581d4
 80494a6:	68 c8 01 00 00       	push   0x1c8
 80494ab:	e9 50 fc ff ff       	jmp    8049100 <.plt>

080494b0 <dup@plt>:
 80494b0:	ff 25 d8 81 05 08    	jmp    DWORD PTR ds:0x80581d8
 80494b6:	68 d0 01 00 00       	push   0x1d0
 80494bb:	e9 40 fc ff ff       	jmp    8049100 <.plt>

080494c0 <fsync@plt>:
 80494c0:	ff 25 dc 81 05 08    	jmp    DWORD PTR ds:0x80581dc
 80494c6:	68 d8 01 00 00       	push   0x1d8
 80494cb:	e9 30 fc ff ff       	jmp    8049100 <.plt>

080494d0 <memcpy@plt>:
 80494d0:	ff 25 e0 81 05 08    	jmp    DWORD PTR ds:0x80581e0
 80494d6:	68 e0 01 00 00       	push   0x1e0
 80494db:	e9 20 fc ff ff       	jmp    8049100 <.plt>

080494e0 <fopen@plt>:
 80494e0:	ff 25 e4 81 05 08    	jmp    DWORD PTR ds:0x80581e4
 80494e6:	68 e8 01 00 00       	push   0x1e8
 80494eb:	e9 10 fc ff ff       	jmp    8049100 <.plt>

080494f0 <unlink@plt>:
 80494f0:	ff 25 e8 81 05 08    	jmp    DWORD PTR ds:0x80581e8
 80494f6:	68 f0 01 00 00       	push   0x1f0
 80494fb:	e9 00 fc ff ff       	jmp    8049100 <.plt>

08049500 <waitpid@plt>:
 8049500:	ff 25 ec 81 05 08    	jmp    DWORD PTR ds:0x80581ec
 8049506:	68 f8 01 00 00       	push   0x1f8
 804950b:	e9 f0 fb ff ff       	jmp    8049100 <.plt>

08049510 <feof@plt>:
 8049510:	ff 25 f0 81 05 08    	jmp    DWORD PTR ds:0x80581f0
 8049516:	68 00 02 00 00       	push   0x200
 804951b:	e9 e0 fb ff ff       	jmp    8049100 <.plt>

08049520 <strcpy@plt>:
 8049520:	ff 25 f4 81 05 08    	jmp    DWORD PTR ds:0x80581f4
 8049526:	68 08 02 00 00       	push   0x208
 804952b:	e9 d0 fb ff ff       	jmp    8049100 <.plt>

08049530 <printf@plt>:
 8049530:	ff 25 f8 81 05 08    	jmp    DWORD PTR ds:0x80581f8
 8049536:	68 10 02 00 00       	push   0x210
 804953b:	e9 c0 fb ff ff       	jmp    8049100 <.plt>

08049540 <chdir@plt>:
 8049540:	ff 25 fc 81 05 08    	jmp    DWORD PTR ds:0x80581fc
 8049546:	68 18 02 00 00       	push   0x218
 804954b:	e9 b0 fb ff ff       	jmp    8049100 <.plt>

08049550 <ctime@plt>:
 8049550:	ff 25 00 82 05 08    	jmp    DWORD PTR ds:0x8058200
 8049556:	68 20 02 00 00       	push   0x220
 804955b:	e9 a0 fb ff ff       	jmp    8049100 <.plt>

08049560 <bind@plt>:
 8049560:	ff 25 04 82 05 08    	jmp    DWORD PTR ds:0x8058204
 8049566:	68 28 02 00 00       	push   0x228
 804956b:	e9 90 fb ff ff       	jmp    8049100 <.plt>

08049570 <atol@plt>:
 8049570:	ff 25 08 82 05 08    	jmp    DWORD PTR ds:0x8058208
 8049576:	68 30 02 00 00       	push   0x230
 804957b:	e9 80 fb ff ff       	jmp    8049100 <.plt>

08049580 <bcmp@plt>:
 8049580:	ff 25 0c 82 05 08    	jmp    DWORD PTR ds:0x805820c
 8049586:	68 38 02 00 00       	push   0x238
 804958b:	e9 70 fb ff ff       	jmp    8049100 <.plt>

08049590 <atoi@plt>:
 8049590:	ff 25 10 82 05 08    	jmp    DWORD PTR ds:0x8058210
 8049596:	68 40 02 00 00       	push   0x240
 804959b:	e9 60 fb ff ff       	jmp    8049100 <.plt>

080495a0 <strcasecmp@plt>:
 80495a0:	ff 25 14 82 05 08    	jmp    DWORD PTR ds:0x8058214
 80495a6:	68 48 02 00 00       	push   0x248
 80495ab:	e9 50 fb ff ff       	jmp    8049100 <.plt>

080495b0 <select@plt>:
 80495b0:	ff 25 18 82 05 08    	jmp    DWORD PTR ds:0x8058218
 80495b6:	68 50 02 00 00       	push   0x250
 80495bb:	e9 40 fb ff ff       	jmp    8049100 <.plt>

080495c0 <srandom@plt>:
 80495c0:	ff 25 1c 82 05 08    	jmp    DWORD PTR ds:0x805821c
 80495c6:	68 58 02 00 00       	push   0x258
 80495cb:	e9 30 fb ff ff       	jmp    8049100 <.plt>

080495d0 <ftruncate@plt>:
 80495d0:	ff 25 20 82 05 08    	jmp    DWORD PTR ds:0x8058220
 80495d6:	68 60 02 00 00       	push   0x260
 80495db:	e9 20 fb ff ff       	jmp    8049100 <.plt>

080495e0 <close@plt>:
 80495e0:	ff 25 24 82 05 08    	jmp    DWORD PTR ds:0x8058224
 80495e6:	68 68 02 00 00       	push   0x268
 80495eb:	e9 10 fb ff ff       	jmp    8049100 <.plt>

080495f0 <fprintf@plt>:
 80495f0:	ff 25 28 82 05 08    	jmp    DWORD PTR ds:0x8058228
 80495f6:	68 70 02 00 00       	push   0x270
 80495fb:	e9 00 fb ff ff       	jmp    8049100 <.plt>

08049600 <time@plt>:
 8049600:	ff 25 2c 82 05 08    	jmp    DWORD PTR ds:0x805822c
 8049606:	68 78 02 00 00       	push   0x278
 804960b:	e9 f0 fa ff ff       	jmp    8049100 <.plt>

08049610 <malloc@plt>:
 8049610:	ff 25 30 82 05 08    	jmp    DWORD PTR ds:0x8058230
 8049616:	68 80 02 00 00       	push   0x280
 804961b:	e9 e0 fa ff ff       	jmp    8049100 <.plt>

08049620 <gethostname@plt>:
 8049620:	ff 25 34 82 05 08    	jmp    DWORD PTR ds:0x8058234
 8049626:	68 88 02 00 00       	push   0x288
 804962b:	e9 d0 fa ff ff       	jmp    8049100 <.plt>

08049630 <poll@plt>:
 8049630:	ff 25 38 82 05 08    	jmp    DWORD PTR ds:0x8058238
 8049636:	68 90 02 00 00       	push   0x290
 804963b:	e9 c0 fa ff ff       	jmp    8049100 <.plt>

08049640 <sleep@plt>:
 8049640:	ff 25 3c 82 05 08    	jmp    DWORD PTR ds:0x805823c
 8049646:	68 98 02 00 00       	push   0x298
 804964b:	e9 b0 fa ff ff       	jmp    8049100 <.plt>

08049650 <readlink@plt>:
 8049650:	ff 25 40 82 05 08    	jmp    DWORD PTR ds:0x8058240
 8049656:	68 a0 02 00 00       	push   0x2a0
 804965b:	e9 a0 fa ff ff       	jmp    8049100 <.plt>

08049660 <strtok_r@plt>:
 8049660:	ff 25 44 82 05 08    	jmp    DWORD PTR ds:0x8058244
 8049666:	68 a8 02 00 00       	push   0x2a8
 804966b:	e9 90 fa ff ff       	jmp    8049100 <.plt>

08049670 <strncasecmp@plt>:
 8049670:	ff 25 48 82 05 08    	jmp    DWORD PTR ds:0x8058248
 8049676:	68 b0 02 00 00       	push   0x2b0
 804967b:	e9 80 fa ff ff       	jmp    8049100 <.plt>

08049680 <strcat@plt>:
 8049680:	ff 25 4c 82 05 08    	jmp    DWORD PTR ds:0x805824c
 8049686:	68 b8 02 00 00       	push   0x2b8
 804968b:	e9 70 fa ff ff       	jmp    8049100 <.plt>

08049690 <pause@plt>:
 8049690:	ff 25 50 82 05 08    	jmp    DWORD PTR ds:0x8058250
 8049696:	68 c0 02 00 00       	push   0x2c0
 804969b:	e9 60 fa ff ff       	jmp    8049100 <.plt>

080496a0 <send@plt>:
 80496a0:	ff 25 54 82 05 08    	jmp    DWORD PTR ds:0x8058254
 80496a6:	68 c8 02 00 00       	push   0x2c8
 80496ab:	e9 50 fa ff ff       	jmp    8049100 <.plt>

080496b0 <puts@plt>:
 80496b0:	ff 25 58 82 05 08    	jmp    DWORD PTR ds:0x8058258
 80496b6:	68 d0 02 00 00       	push   0x2d0
 80496bb:	e9 40 fa ff ff       	jmp    8049100 <.plt>

080496c0 <recvmsg@plt>:
 80496c0:	ff 25 5c 82 05 08    	jmp    DWORD PTR ds:0x805825c
 80496c6:	68 d8 02 00 00       	push   0x2d8
 80496cb:	e9 30 fa ff ff       	jmp    8049100 <.plt>

080496d0 <fork@plt>:
 80496d0:	ff 25 60 82 05 08    	jmp    DWORD PTR ds:0x8058260
 80496d6:	68 e0 02 00 00       	push   0x2e0
 80496db:	e9 20 fa ff ff       	jmp    8049100 <.plt>

080496e0 <setsockopt@plt>:
 80496e0:	ff 25 64 82 05 08    	jmp    DWORD PTR ds:0x8058264
 80496e6:	68 e8 02 00 00       	push   0x2e8
 80496eb:	e9 10 fa ff ff       	jmp    8049100 <.plt>

080496f0 <fcntl@plt>:
 80496f0:	ff 25 68 82 05 08    	jmp    DWORD PTR ds:0x8058268
 80496f6:	68 f0 02 00 00       	push   0x2f0
 80496fb:	e9 00 fa ff ff       	jmp    8049100 <.plt>

08049700 <sscanf@plt>:
 8049700:	ff 25 6c 82 05 08    	jmp    DWORD PTR ds:0x805826c
 8049706:	68 f8 02 00 00       	push   0x2f8
 804970b:	e9 f0 f9 ff ff       	jmp    8049100 <.plt>

08049710 <__fxstat@plt>:
 8049710:	ff 25 70 82 05 08    	jmp    DWORD PTR ds:0x8058270
 8049716:	68 00 03 00 00       	push   0x300
 804971b:	e9 e0 f9 ff ff       	jmp    8049100 <.plt>

08049720 <strncmp@plt>:
 8049720:	ff 25 74 82 05 08    	jmp    DWORD PTR ds:0x8058274
 8049726:	68 08 03 00 00       	push   0x308
 804972b:	e9 d0 f9 ff ff       	jmp    8049100 <.plt>

08049730 <munmap@plt>:
 8049730:	ff 25 78 82 05 08    	jmp    DWORD PTR ds:0x8058278
 8049736:	68 10 03 00 00       	push   0x310
 804973b:	e9 c0 f9 ff ff       	jmp    8049100 <.plt>

08049740 <getsockopt@plt>:
 8049740:	ff 25 7c 82 05 08    	jmp    DWORD PTR ds:0x805827c
 8049746:	68 18 03 00 00       	push   0x318
 804974b:	e9 b0 f9 ff ff       	jmp    8049100 <.plt>

08049750 <strftime@plt>:
 8049750:	ff 25 80 82 05 08    	jmp    DWORD PTR ds:0x8058280
 8049756:	68 20 03 00 00       	push   0x320
 804975b:	e9 a0 f9 ff ff       	jmp    8049100 <.plt>

08049760 <snprintf@plt>:
 8049760:	ff 25 84 82 05 08    	jmp    DWORD PTR ds:0x8058284
 8049766:	68 28 03 00 00       	push   0x328
 804976b:	e9 90 f9 ff ff       	jmp    8049100 <.plt>

08049770 <kill@plt>:
 8049770:	ff 25 88 82 05 08    	jmp    DWORD PTR ds:0x8058288
 8049776:	68 30 03 00 00       	push   0x330
 804977b:	e9 80 f9 ff ff       	jmp    8049100 <.plt>

08049780 <strdup@plt>:
 8049780:	ff 25 8c 82 05 08    	jmp    DWORD PTR ds:0x805828c
 8049786:	68 38 03 00 00       	push   0x338
 804978b:	e9 70 f9 ff ff       	jmp    8049100 <.plt>

08049790 <getpeername@plt>:
 8049790:	ff 25 90 82 05 08    	jmp    DWORD PTR ds:0x8058290
 8049796:	68 40 03 00 00       	push   0x340
 804979b:	e9 60 f9 ff ff       	jmp    8049100 <.plt>

080497a0 <gethostbyname@plt>:
 80497a0:	ff 25 94 82 05 08    	jmp    DWORD PTR ds:0x8058294
 80497a6:	68 48 03 00 00       	push   0x348
 80497ab:	e9 50 f9 ff ff       	jmp    8049100 <.plt>

080497b0 <recvfrom@plt>:
 80497b0:	ff 25 98 82 05 08    	jmp    DWORD PTR ds:0x8058298
 80497b6:	68 50 03 00 00       	push   0x350
 80497bb:	e9 40 f9 ff ff       	jmp    8049100 <.plt>

080497c0 <strcmp@plt>:
 80497c0:	ff 25 9c 82 05 08    	jmp    DWORD PTR ds:0x805829c
 80497c6:	68 58 03 00 00       	push   0x358
 80497cb:	e9 30 f9 ff ff       	jmp    8049100 <.plt>

080497d0 <setenv@plt>:
 80497d0:	ff 25 a0 82 05 08    	jmp    DWORD PTR ds:0x80582a0
 80497d6:	68 60 03 00 00       	push   0x360
 80497db:	e9 20 f9 ff ff       	jmp    8049100 <.plt>

080497e0 <exit@plt>:
 80497e0:	ff 25 a4 82 05 08    	jmp    DWORD PTR ds:0x80582a4
 80497e6:	68 68 03 00 00       	push   0x368
 80497eb:	e9 10 f9 ff ff       	jmp    8049100 <.plt>

Disassembly of section .text:

080497f0 <_start>:
 80497f0:	31 ed                	xor    ebp,ebp
 80497f2:	5e                   	pop    esi
 80497f3:	89 e1                	mov    ecx,esp
 80497f5:	83 e4 f0             	and    esp,0xfffffff0
 80497f8:	50                   	push   eax
 80497f9:	54                   	push   esp
 80497fa:	52                   	push   edx
 80497fb:	68 90 53 05 08       	push   0x8055390
 8049800:	68 a0 53 05 08       	push   0x80553a0
 8049805:	51                   	push   ecx
 8049806:	56                   	push   esi
 8049807:	68 6a c5 04 08       	push   0x804c56a
 804980c:	e8 8f fb ff ff       	call   80493a0 <__libc_start_main@plt>
 8049811:	f4                   	hlt
 8049812:	90                   	nop
 8049813:	90                   	nop

08049814 <call_gmon_start>:
 8049814:	55                   	push   ebp
 8049815:	89 e5                	mov    ebp,esp
 8049817:	53                   	push   ebx
 8049818:	83 ec 04             	sub    esp,0x4
 804981b:	e8 00 00 00 00       	call   8049820 <call_gmon_start+0xc>
 8049820:	5b                   	pop    ebx
 8049821:	81 c3 c4 e8 00 00    	add    ebx,0xe8c4
 8049827:	8b 93 f8 ff ff ff    	mov    edx,DWORD PTR [ebx-0x8]
 804982d:	85 d2                	test   edx,edx
 804982f:	74 05                	je     8049836 <call_gmon_start+0x22>
 8049831:	e8 2a fa ff ff       	call   8049260 <__gmon_start__@plt>
 8049836:	58                   	pop    eax
 8049837:	5b                   	pop    ebx
 8049838:	c9                   	leave
 8049839:	c3                   	ret
 804983a:	90                   	nop
 804983b:	90                   	nop
 804983c:	90                   	nop
 804983d:	90                   	nop
 804983e:	90                   	nop
 804983f:	90                   	nop

08049840 <__do_global_dtors_aux>:
 8049840:	55                   	push   ebp
 8049841:	89 e5                	mov    ebp,esp
 8049843:	53                   	push   ebx
 8049844:	83 ec 04             	sub    esp,0x4
 8049847:	80 3d 48 83 05 08 00 	cmp    BYTE PTR ds:0x8058348,0x0
 804984e:	75 3f                	jne    804988f <__do_global_dtors_aux+0x4f>
 8049850:	b8 0c 80 05 08       	mov    eax,0x805800c
 8049855:	2d 08 80 05 08       	sub    eax,0x8058008
 804985a:	c1 f8 02             	sar    eax,0x2
 804985d:	8d 58 ff             	lea    ebx,[eax-0x1]
 8049860:	a1 44 83 05 08       	mov    eax,ds:0x8058344
 8049865:	39 c3                	cmp    ebx,eax
 8049867:	76 1f                	jbe    8049888 <__do_global_dtors_aux+0x48>
 8049869:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]
 8049870:	83 c0 01             	add    eax,0x1
 8049873:	a3 44 83 05 08       	mov    ds:0x8058344,eax
 8049878:	ff 14 85 08 80 05 08 	call   DWORD PTR [eax*4+0x8058008]
 804987f:	a1 44 83 05 08       	mov    eax,ds:0x8058344
 8049884:	39 c3                	cmp    ebx,eax
 8049886:	77 e8                	ja     8049870 <__do_global_dtors_aux+0x30>
 8049888:	c6 05 48 83 05 08 01 	mov    BYTE PTR ds:0x8058348,0x1
 804988f:	83 c4 04             	add    esp,0x4
 8049892:	5b                   	pop    ebx
 8049893:	5d                   	pop    ebp
 8049894:	c3                   	ret
 8049895:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8049899:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

080498a0 <frame_dummy>:
 80498a0:	55                   	push   ebp
 80498a1:	89 e5                	mov    ebp,esp
 80498a3:	83 ec 08             	sub    esp,0x8
 80498a6:	a1 10 80 05 08       	mov    eax,ds:0x8058010
 80498ab:	85 c0                	test   eax,eax
 80498ad:	74 12                	je     80498c1 <frame_dummy+0x21>
 80498af:	b8 00 00 00 00       	mov    eax,0x0
 80498b4:	85 c0                	test   eax,eax
 80498b6:	74 09                	je     80498c1 <frame_dummy+0x21>
 80498b8:	c7 04 24 10 80 05 08 	mov    DWORD PTR [esp],0x8058010
 80498bf:	ff d0                	call   eax
 80498c1:	c9                   	leave
 80498c2:	c3                   	ret
 80498c3:	90                   	nop

080498c4 <black_ip_list_init>:
 80498c4:	55                   	push   ebp
 80498c5:	89 e5                	mov    ebp,esp
 80498c7:	83 ec 08             	sub    esp,0x8
 80498ca:	e8 d4 6e 00 00       	call   80507a3 <create_datalist>
 80498cf:	83 ec 0c             	sub    esp,0xc
 80498d2:	50                   	push   eax
 80498d3:	a3 20 b5 05 08       	mov    ds:0x805b520,eax
 80498d8:	e8 b9 6d 00 00       	call   8050696 <datalist_init>
 80498dd:	83 c4 10             	add    esp,0x10
 80498e0:	c9                   	leave
 80498e1:	c3                   	ret

080498e2 <get_black_ip_data>:
 80498e2:	55                   	push   ebp
 80498e3:	89 e5                	mov    ebp,esp
 80498e5:	57                   	push   edi
 80498e6:	56                   	push   esi
 80498e7:	53                   	push   ebx
 80498e8:	83 ec 18             	sub    esp,0x18
 80498eb:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 80498ee:	57                   	push   edi
 80498ef:	e8 9e 07 00 00       	call   804a092 <get_ip_string>
 80498f4:	5a                   	pop    edx
 80498f5:	ff 35 20 b5 05 08    	push   DWORD PTR ds:0x805b520
 80498fb:	89 c3                	mov    ebx,eax
 80498fd:	e8 dd 6c 00 00       	call   80505df <datalist_size>
 8049902:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8049905:	50                   	push   eax
 8049906:	ff 35 20 b5 05 08    	push   DWORD PTR ds:0x805b520
 804990c:	68 ac 54 05 08       	push   0x80554ac
 8049911:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8049917:	e8 d4 fc ff ff       	call   80495f0 <fprintf@plt>
 804991c:	83 c4 14             	add    esp,0x14
 804991f:	ff 35 20 b5 05 08    	push   DWORD PTR ds:0x805b520
 8049925:	e8 34 6d 00 00       	call   805065e <datalist_first>
 804992a:	eb 65                	jmp    8049991 <get_black_ip_data+0xaf>
 804992c:	83 ec 0c             	sub    esp,0xc
 804992f:	56                   	push   esi
 8049930:	e8 50 6d 00 00       	call   8050685 <datalist_itdata>
 8049935:	89 c3                	mov    ebx,eax
 8049937:	58                   	pop    eax
 8049938:	ff 33                	push   DWORD PTR [ebx]
 804993a:	e8 53 07 00 00       	call   804a092 <get_ip_string>
 804993f:	83 c4 0c             	add    esp,0xc
 8049942:	50                   	push   eax
 8049943:	68 c9 54 05 08       	push   0x80554c9
 8049948:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804994e:	e8 9d fc ff ff       	call   80495f0 <fprintf@plt>
 8049953:	83 c4 10             	add    esp,0x10
 8049956:	39 3b                	cmp    DWORD PTR [ebx],edi
 8049958:	75 2e                	jne    8049988 <get_black_ip_data+0xa6>
 804995a:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 804995e:	74 06                	je     8049966 <get_black_ip_data+0x84>
 8049960:	83 7b 04 04          	cmp    DWORD PTR [ebx+0x4],0x4
 8049964:	7e 22                	jle    8049988 <get_black_ip_data+0xa6>
 8049966:	83 ec 0c             	sub    esp,0xc
 8049969:	57                   	push   edi
 804996a:	e8 23 07 00 00       	call   804a092 <get_ip_string>
 804996f:	83 c4 0c             	add    esp,0xc
 8049972:	50                   	push   eax
 8049973:	68 cf 54 05 08       	push   0x80554cf
 8049978:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804997e:	e8 6d fc ff ff       	call   80495f0 <fprintf@plt>
 8049983:	83 c4 10             	add    esp,0x10
 8049986:	eb 14                	jmp    804999c <get_black_ip_data+0xba>
 8049988:	83 ec 0c             	sub    esp,0xc
 804998b:	56                   	push   esi
 804998c:	e8 e3 6c 00 00       	call   8050674 <datalist_next>
 8049991:	83 c4 10             	add    esp,0x10
 8049994:	85 c0                	test   eax,eax
 8049996:	89 c6                	mov    esi,eax
 8049998:	75 92                	jne    804992c <get_black_ip_data+0x4a>
 804999a:	31 db                	xor    ebx,ebx
 804999c:	8d 65 f4             	lea    esp,[ebp-0xc]
 804999f:	89 d8                	mov    eax,ebx
 80499a1:	5b                   	pop    ebx
 80499a2:	5e                   	pop    esi
 80499a3:	5f                   	pop    edi
 80499a4:	5d                   	pop    ebp
 80499a5:	c3                   	ret

080499a6 <file_size>:
 80499a6:	55                   	push   ebp
 80499a7:	89 e5                	mov    ebp,esp
 80499a9:	83 ec 6c             	sub    esp,0x6c
 80499ac:	8d 45 a8             	lea    eax,[ebp-0x58]
 80499af:	50                   	push   eax
 80499b0:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80499b3:	6a 03                	push   0x3
 80499b5:	e8 96 f8 ff ff       	call   8049250 <__xstat@plt>
 80499ba:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 80499bd:	c9                   	leave
 80499be:	c3                   	ret

080499bf <writeLogLine>:
 80499bf:	55                   	push   ebp
 80499c0:	89 e5                	mov    ebp,esp
 80499c2:	56                   	push   esi
 80499c3:	53                   	push   ebx
 80499c4:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 80499c7:	53                   	push   ebx
 80499c8:	53                   	push   ebx
 80499c9:	68 ab 67 05 08       	push   0x80567ab
 80499ce:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80499d1:	e8 0a fb ff ff       	call   80494e0 <fopen@plt>
 80499d6:	83 c4 10             	add    esp,0x10
 80499d9:	85 c0                	test   eax,eax
 80499db:	89 c3                	mov    ebx,eax
 80499dd:	75 25                	jne    8049a04 <writeLogLine+0x45>
 80499df:	83 ec 0c             	sub    esp,0xc
 80499e2:	68 da 54 05 08       	push   0x80554da
 80499e7:	6a 12                	push   0x12
 80499e9:	68 e8 54 05 08       	push   0x80554e8
 80499ee:	68 8d 55 05 08       	push   0x805558d
 80499f3:	6a 00                	push   0x0
 80499f5:	e8 21 73 00 00       	call   8050d1b <dlog>
 80499fa:	83 c4 20             	add    esp,0x20
 80499fd:	8d 65 f8             	lea    esp,[ebp-0x8]
 8049a00:	5b                   	pop    ebx
 8049a01:	5e                   	pop    esi
 8049a02:	5d                   	pop    ebp
 8049a03:	c3                   	ret
 8049a04:	51                   	push   ecx
 8049a05:	56                   	push   esi
 8049a06:	68 6d 76 05 08       	push   0x805766d
 8049a0b:	50                   	push   eax
 8049a0c:	e8 df fb ff ff       	call   80495f0 <fprintf@plt>
 8049a11:	83 c4 10             	add    esp,0x10
 8049a14:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 8049a17:	8d 65 f8             	lea    esp,[ebp-0x8]
 8049a1a:	5b                   	pop    ebx
 8049a1b:	5e                   	pop    esi
 8049a1c:	5d                   	pop    ebp
 8049a1d:	e9 7e fa ff ff       	jmp    80494a0 <fclose@plt>

08049a22 <write_login_log>:
 8049a22:	55                   	push   ebp
 8049a23:	89 e5                	mov    ebp,esp
 8049a25:	57                   	push   edi
 8049a26:	56                   	push   esi
 8049a27:	53                   	push   ebx
 8049a28:	81 ec a0 00 00 00    	sub    esp,0xa0
 8049a2e:	68 80 00 00 00       	push   0x80
 8049a33:	6a 00                	push   0x0
 8049a35:	8d 9d 70 ff ff ff    	lea    ebx,[ebp-0x90]
 8049a3b:	53                   	push   ebx
 8049a3c:	e8 2f f9 ff ff       	call   8049370 <memset@plt>
 8049a41:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8049a48:	e8 b3 fb ff ff       	call   8049600 <time@plt>
 8049a4d:	c7 04 24 07 55 05 08 	mov    DWORD PTR [esp],0x8055507
 8049a54:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8049a57:	e8 4a ff ff ff       	call   80499a6 <file_size>
 8049a5c:	83 c4 10             	add    esp,0x10
 8049a5f:	3d 80 96 98 00       	cmp    eax,0x989680
 8049a64:	7e 10                	jle    8049a76 <write_login_log+0x54>
 8049a66:	83 ec 0c             	sub    esp,0xc
 8049a69:	68 f8 54 05 08       	push   0x80554f8
 8049a6e:	e8 8d f8 ff ff       	call   8049300 <system@plt>
 8049a73:	83 c4 10             	add    esp,0x10
 8049a76:	83 ec 0c             	sub    esp,0xc
 8049a79:	31 f6                	xor    esi,esi
 8049a7b:	8d 45 f0             	lea    eax,[ebp-0x10]
 8049a7e:	89 df                	mov    edi,ebx
 8049a80:	50                   	push   eax
 8049a81:	e8 fa f7 ff ff       	call   8049280 <localtime@plt>
 8049a86:	50                   	push   eax
 8049a87:	68 11 55 05 08       	push   0x8055511
 8049a8c:	6a 14                	push   0x14
 8049a8e:	53                   	push   ebx
 8049a8f:	e8 bc fc ff ff       	call   8049750 <strftime@plt>
 8049a94:	83 c9 ff             	or     ecx,0xffffffff
 8049a97:	89 f0                	mov    eax,esi
 8049a99:	fc                   	cld
 8049a9a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8049a9c:	83 c4 20             	add    esp,0x20
 8049a9f:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8049aa2:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8049aa5:	f7 d1                	not    ecx
 8049aa7:	68 23 55 05 08       	push   0x8055523
 8049aac:	8d 4c 19 ff          	lea    ecx,[ecx+ebx*1-0x1]
 8049ab0:	51                   	push   ecx
 8049ab1:	e8 aa f6 ff ff       	call   8049160 <sprintf@plt>
 8049ab6:	83 c4 10             	add    esp,0x10
 8049ab9:	83 7d 10 00          	cmp    DWORD PTR [ebp+0x10],0x0
 8049abd:	74 22                	je     8049ae1 <write_login_log+0xbf>
 8049abf:	fc                   	cld
 8049ac0:	89 df                	mov    edi,ebx
 8049ac2:	89 f0                	mov    eax,esi
 8049ac4:	83 c9 ff             	or     ecx,0xffffffff
 8049ac7:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8049ac9:	57                   	push   edi
 8049aca:	f7 d1                	not    ecx
 8049acc:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8049acf:	8d 4c 19 ff          	lea    ecx,[ecx+ebx*1-0x1]
 8049ad3:	68 98 58 05 08       	push   0x8055898
 8049ad8:	51                   	push   ecx
 8049ad9:	e8 82 f6 ff ff       	call   8049160 <sprintf@plt>
 8049ade:	83 c4 10             	add    esp,0x10
 8049ae1:	56                   	push   esi
 8049ae2:	56                   	push   esi
 8049ae3:	53                   	push   ebx
 8049ae4:	68 07 55 05 08       	push   0x8055507
 8049ae9:	e8 d1 fe ff ff       	call   80499bf <writeLogLine>
 8049aee:	83 c4 10             	add    esp,0x10
 8049af1:	8d 65 f4             	lea    esp,[ebp-0xc]
 8049af4:	5b                   	pop    ebx
 8049af5:	5e                   	pop    esi
 8049af6:	5f                   	pop    edi
 8049af7:	5d                   	pop    ebp
 8049af8:	c3                   	ret

08049af9 <add_black_ip>:
 8049af9:	55                   	push   ebp
 8049afa:	89 e5                	mov    ebp,esp
 8049afc:	56                   	push   esi
 8049afd:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8049b00:	53                   	push   ebx
 8049b01:	50                   	push   eax
 8049b02:	50                   	push   eax
 8049b03:	6a 00                	push   0x0
 8049b05:	56                   	push   esi
 8049b06:	e8 d7 fd ff ff       	call   80498e2 <get_black_ip_data>
 8049b0b:	89 34 24             	mov    DWORD PTR [esp],esi
 8049b0e:	89 c3                	mov    ebx,eax
 8049b10:	e8 7d 05 00 00       	call   804a092 <get_ip_string>
 8049b15:	83 c4 0c             	add    esp,0xc
 8049b18:	50                   	push   eax
 8049b19:	68 2d 55 05 08       	push   0x805552d
 8049b1e:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8049b24:	e8 c7 fa ff ff       	call   80495f0 <fprintf@plt>
 8049b29:	83 c4 10             	add    esp,0x10
 8049b2c:	85 db                	test   ebx,ebx
 8049b2e:	74 35                	je     8049b65 <add_black_ip+0x6c>
 8049b30:	83 ec 0c             	sub    esp,0xc
 8049b33:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049b36:	e8 5e a4 00 00       	call   8053f99 <stop_itimer>
 8049b3b:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 8049b3e:	83 c4 10             	add    esp,0x10
 8049b41:	40                   	inc    eax
 8049b42:	83 f8 04             	cmp    eax,0x4
 8049b45:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 8049b48:	7e 76                	jle    8049bc0 <add_black_ip+0xc7>
 8049b4a:	83 ec 0c             	sub    esp,0xc
 8049b4d:	56                   	push   esi
 8049b4e:	e8 3f 05 00 00       	call   804a092 <get_ip_string>
 8049b53:	83 c4 0c             	add    esp,0xc
 8049b56:	6a 00                	push   0x0
 8049b58:	50                   	push   eax
 8049b59:	68 42 55 05 08       	push   0x8055542
 8049b5e:	e8 bf fe ff ff       	call   8049a22 <write_login_log>
 8049b63:	eb 58                	jmp    8049bbd <add_black_ip+0xc4>
 8049b65:	83 ec 0c             	sub    esp,0xc
 8049b68:	6a 0c                	push   0xc
 8049b6a:	e8 a1 fa ff ff       	call   8049610 <malloc@plt>
 8049b6f:	89 30                	mov    DWORD PTR [eax],esi
 8049b71:	89 c3                	mov    ebx,eax
 8049b73:	c7 40 04 01 00 00 00 	mov    DWORD PTR [eax+0x4],0x1
 8049b7a:	68 54 55 05 08       	push   0x8055554
 8049b7f:	68 d6 9b 04 08       	push   0x8049bd6
 8049b84:	50                   	push   eax
 8049b85:	68 c0 27 09 00       	push   0x927c0
 8049b8a:	e8 50 a5 00 00       	call   80540df <_create_timer>
 8049b8f:	83 c4 18             	add    esp,0x18
 8049b92:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 8049b95:	53                   	push   ebx
 8049b96:	ff 35 20 b5 05 08    	push   DWORD PTR ds:0x805b520
 8049b9c:	e8 dd 6c 00 00       	call   805087e <datalist_append>
 8049ba1:	89 34 24             	mov    DWORD PTR [esp],esi
 8049ba4:	e8 e9 04 00 00       	call   804a092 <get_ip_string>
 8049ba9:	83 c4 0c             	add    esp,0xc
 8049bac:	50                   	push   eax
 8049bad:	68 31 55 05 08       	push   0x8055531
 8049bb2:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8049bb8:	e8 33 fa ff ff       	call   80495f0 <fprintf@plt>
 8049bbd:	83 c4 10             	add    esp,0x10
 8049bc0:	50                   	push   eax
 8049bc1:	50                   	push   eax
 8049bc2:	6a 01                	push   0x1
 8049bc4:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049bc7:	e8 ca a5 00 00       	call   8054196 <start_timer>
 8049bcc:	83 c4 10             	add    esp,0x10
 8049bcf:	8d 65 f8             	lea    esp,[ebp-0x8]
 8049bd2:	5b                   	pop    ebx
 8049bd3:	5e                   	pop    esi
 8049bd4:	5d                   	pop    ebp
 8049bd5:	c3                   	ret

08049bd6 <black_ip_timeout>:
 8049bd6:	55                   	push   ebp
 8049bd7:	89 e5                	mov    ebp,esp
 8049bd9:	53                   	push   ebx
 8049bda:	83 ec 10             	sub    esp,0x10
 8049bdd:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8049be0:	ff 33                	push   DWORD PTR [ebx]
 8049be2:	e8 ab 04 00 00       	call   804a092 <get_ip_string>
 8049be7:	83 c4 0c             	add    esp,0xc
 8049bea:	50                   	push   eax
 8049beb:	68 65 55 05 08       	push   0x8055565
 8049bf0:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8049bf6:	e8 f5 f9 ff ff       	call   80495f0 <fprintf@plt>
 8049bfb:	83 c4 10             	add    esp,0x10
 8049bfe:	83 7b 04 04          	cmp    DWORD PTR [ebx+0x4],0x4
 8049c02:	7e 1d                	jle    8049c21 <black_ip_timeout+0x4b>
 8049c04:	83 ec 0c             	sub    esp,0xc
 8049c07:	ff 33                	push   DWORD PTR [ebx]
 8049c09:	e8 84 04 00 00       	call   804a092 <get_ip_string>
 8049c0e:	83 c4 0c             	add    esp,0xc
 8049c11:	6a 00                	push   0x0
 8049c13:	50                   	push   eax
 8049c14:	68 76 55 05 08       	push   0x8055576
 8049c19:	e8 04 fe ff ff       	call   8049a22 <write_login_log>
 8049c1e:	83 c4 10             	add    esp,0x10
 8049c21:	50                   	push   eax
 8049c22:	50                   	push   eax
 8049c23:	53                   	push   ebx
 8049c24:	ff 35 20 b5 05 08    	push   DWORD PTR ds:0x805b520
 8049c2a:	e8 0f 6b 00 00       	call   805073e <datalist_remove_data>
 8049c2f:	58                   	pop    eax
 8049c30:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049c33:	e8 b1 a5 00 00       	call   80541e9 <destroy_timer>
 8049c38:	83 c4 10             	add    esp,0x10
 8049c3b:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 8049c3e:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8049c41:	c9                   	leave
 8049c42:	e9 e9 f7 ff ff       	jmp    8049430 <free@plt>

08049c47 <del_black_ip>:
 8049c47:	55                   	push   ebp
 8049c48:	89 e5                	mov    ebp,esp
 8049c4a:	57                   	push   edi
 8049c4b:	56                   	push   esi
 8049c4c:	53                   	push   ebx
 8049c4d:	83 ec 18             	sub    esp,0x18
 8049c50:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 8049c53:	ff 35 20 b5 05 08    	push   DWORD PTR ds:0x805b520
 8049c59:	e8 00 6a 00 00       	call   805065e <datalist_first>
 8049c5e:	89 c3                	mov    ebx,eax
 8049c60:	eb 25                	jmp    8049c87 <del_black_ip+0x40>
 8049c62:	83 ec 0c             	sub    esp,0xc
 8049c65:	53                   	push   ebx
 8049c66:	e8 1a 6a 00 00       	call   8050685 <datalist_itdata>
 8049c6b:	89 1c 24             	mov    DWORD PTR [esp],ebx
 8049c6e:	89 c6                	mov    esi,eax
 8049c70:	e8 ff 69 00 00       	call   8050674 <datalist_next>
 8049c75:	83 c4 10             	add    esp,0x10
 8049c78:	39 3e                	cmp    DWORD PTR [esi],edi
 8049c7a:	89 c3                	mov    ebx,eax
 8049c7c:	75 0c                	jne    8049c8a <del_black_ip+0x43>
 8049c7e:	83 ec 0c             	sub    esp,0xc
 8049c81:	56                   	push   esi
 8049c82:	e8 4f ff ff ff       	call   8049bd6 <black_ip_timeout>
 8049c87:	83 c4 10             	add    esp,0x10
 8049c8a:	85 db                	test   ebx,ebx
 8049c8c:	75 d4                	jne    8049c62 <del_black_ip+0x1b>
 8049c8e:	8d 65 f4             	lea    esp,[ebp-0xc]
 8049c91:	5b                   	pop    ebx
 8049c92:	5e                   	pop    esi
 8049c93:	5f                   	pop    edi
 8049c94:	5d                   	pop    ebp
 8049c95:	c3                   	ret
 8049c96:	90                   	nop
 8049c97:	90                   	nop

08049c98 <do_forward>:
 8049c98:	55                   	push   ebp
 8049c99:	89 e5                	mov    ebp,esp
 8049c9b:	57                   	push   edi
 8049c9c:	56                   	push   esi
 8049c9d:	53                   	push   ebx
 8049c9e:	83 ec 0c             	sub    esp,0xc
 8049ca1:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8049ca4:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 8049ca7:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8049caa:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8049cad:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8049cb0:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8049cb3:	57                   	push   edi
 8049cb4:	56                   	push   esi
 8049cb5:	68 9a 55 05 08       	push   0x805559a
 8049cba:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8049cc0:	e8 2b f9 ff ff       	call   80495f0 <fprintf@plt>
 8049cc5:	c7 04 24 20 28 00 00 	mov    DWORD PTR [esp],0x2820
 8049ccc:	e8 3f f9 ff ff       	call   8049610 <malloc@plt>
 8049cd1:	83 c4 0c             	add    esp,0xc
 8049cd4:	68 20 28 00 00       	push   0x2820
 8049cd9:	6a 00                	push   0x0
 8049cdb:	50                   	push   eax
 8049cdc:	89 c3                	mov    ebx,eax
 8049cde:	e8 8d f6 ff ff       	call   8049370 <memset@plt>
 8049ce3:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8049ce6:	89 73 08             	mov    DWORD PTR [ebx+0x8],esi
 8049ce9:	89 bb 14 14 00 00    	mov    DWORD PTR [ebx+0x1414],edi
 8049cef:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 8049cf2:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8049cf5:	89 03                	mov    DWORD PTR [ebx],eax
 8049cf7:	68 1f 9f 04 08       	push   0x8049f1f
 8049cfc:	53                   	push   ebx
 8049cfd:	6a 01                	push   0x1
 8049cff:	56                   	push   esi
 8049d00:	e8 da 5d 00 00       	call   804fadf <register_sock>
 8049d05:	83 c4 20             	add    esp,0x20
 8049d08:	c7 45 14 c7 9d 04 08 	mov    DWORD PTR [ebp+0x14],0x8049dc7
 8049d0f:	89 5d 10             	mov    DWORD PTR [ebp+0x10],ebx
 8049d12:	c7 45 0c 01 00 00 00 	mov    DWORD PTR [ebp+0xc],0x1
 8049d19:	89 7d 08             	mov    DWORD PTR [ebp+0x8],edi
 8049d1c:	8d 65 f4             	lea    esp,[ebp-0xc]
 8049d1f:	5b                   	pop    ebx
 8049d20:	5e                   	pop    esi
 8049d21:	5f                   	pop    edi
 8049d22:	5d                   	pop    ebp
 8049d23:	e9 b7 5d 00 00       	jmp    804fadf <register_sock>

08049d28 <fwd_release>:
 8049d28:	55                   	push   ebp
 8049d29:	89 e5                	mov    ebp,esp
 8049d2b:	53                   	push   ebx
 8049d2c:	83 ec 08             	sub    esp,0x8
 8049d2f:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8049d32:	68 1f 9f 04 08       	push   0x8049f1f
 8049d37:	53                   	push   ebx
 8049d38:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049d3b:	e8 b9 55 00 00       	call   804f2f9 <unregister_sock>
 8049d40:	83 c4 0c             	add    esp,0xc
 8049d43:	68 85 9e 04 08       	push   0x8049e85
 8049d48:	53                   	push   ebx
 8049d49:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049d4c:	e8 a8 55 00 00       	call   804f2f9 <unregister_sock>
 8049d51:	83 c4 0c             	add    esp,0xc
 8049d54:	68 c7 9d 04 08       	push   0x8049dc7
 8049d59:	53                   	push   ebx
 8049d5a:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049d60:	e8 94 55 00 00       	call   804f2f9 <unregister_sock>
 8049d65:	83 c4 0c             	add    esp,0xc
 8049d68:	68 d9 9f 04 08       	push   0x8049fd9
 8049d6d:	53                   	push   ebx
 8049d6e:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049d74:	e8 80 55 00 00       	call   804f2f9 <unregister_sock>
 8049d79:	8b 03                	mov    eax,DWORD PTR [ebx]
 8049d7b:	83 c4 10             	add    esp,0x10
 8049d7e:	85 c0                	test   eax,eax
 8049d80:	74 0c                	je     8049d8e <fwd_release+0x66>
 8049d82:	83 ec 0c             	sub    esp,0xc
 8049d85:	50                   	push   eax
 8049d86:	e8 a5 f6 ff ff       	call   8049430 <free@plt>
 8049d8b:	83 c4 10             	add    esp,0x10
 8049d8e:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 8049d91:	85 c0                	test   eax,eax
 8049d93:	74 0c                	je     8049da1 <fwd_release+0x79>
 8049d95:	83 ec 0c             	sub    esp,0xc
 8049d98:	50                   	push   eax
 8049d99:	e8 92 f6 ff ff       	call   8049430 <free@plt>
 8049d9e:	83 c4 10             	add    esp,0x10
 8049da1:	83 ec 0c             	sub    esp,0xc
 8049da4:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049da7:	e8 34 f8 ff ff       	call   80495e0 <close@plt>
 8049dac:	58                   	pop    eax
 8049dad:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049db3:	e8 28 f8 ff ff       	call   80495e0 <close@plt>
 8049db8:	83 c4 10             	add    esp,0x10
 8049dbb:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 8049dbe:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8049dc1:	c9                   	leave
 8049dc2:	e9 69 f6 ff ff       	jmp    8049430 <free@plt>

08049dc7 <psock_read_callback>:
 8049dc7:	55                   	push   ebp
 8049dc8:	89 e5                	mov    ebp,esp
 8049dca:	57                   	push   edi
 8049dcb:	56                   	push   esi
 8049dcc:	53                   	push   ebx
 8049dcd:	83 ec 0c             	sub    esp,0xc
 8049dd0:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8049dd3:	6a 00                	push   0x0
 8049dd5:	68 00 14 00 00       	push   0x1400
 8049dda:	8d bb 18 14 00 00    	lea    edi,[ebx+0x1418]
 8049de0:	57                   	push   edi
 8049de1:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049de7:	e8 d4 f4 ff ff       	call   80492c0 <recv@plt>
 8049dec:	83 c4 10             	add    esp,0x10
 8049def:	85 c0                	test   eax,eax
 8049df1:	89 c6                	mov    esi,eax
 8049df3:	7e 2e                	jle    8049e23 <psock_read_callback+0x5c>
 8049df5:	51                   	push   ecx
 8049df6:	50                   	push   eax
 8049df7:	57                   	push   edi
 8049df8:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 8049dfb:	e8 89 92 00 00       	call   8053089 <rc4_crypt>
 8049e00:	89 b3 18 28 00 00    	mov    DWORD PTR [ebx+0x2818],esi
 8049e06:	6a 40                	push   0x40
 8049e08:	56                   	push   esi
 8049e09:	57                   	push   edi
 8049e0a:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049e0d:	e8 8e f8 ff ff       	call   80496a0 <send@plt>
 8049e12:	83 c4 20             	add    esp,0x20
 8049e15:	85 c0                	test   eax,eax
 8049e17:	79 1b                	jns    8049e34 <psock_read_callback+0x6d>
 8049e19:	e8 12 f3 ff ff       	call   8049130 <__errno_location@plt>
 8049e1e:	83 38 0b             	cmp    DWORD PTR [eax],0xb
 8049e21:	74 0f                	je     8049e32 <psock_read_callback+0x6b>
 8049e23:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 8049e26:	8d 65 f4             	lea    esp,[ebp-0xc]
 8049e29:	5b                   	pop    ebx
 8049e2a:	5e                   	pop    esi
 8049e2b:	5f                   	pop    edi
 8049e2c:	5d                   	pop    ebp
 8049e2d:	e9 f6 fe ff ff       	jmp    8049d28 <fwd_release>
 8049e32:	31 c0                	xor    eax,eax
 8049e34:	3b 83 18 28 00 00    	cmp    eax,DWORD PTR [ebx+0x2818]
 8049e3a:	89 83 1c 28 00 00    	mov    DWORD PTR [ebx+0x281c],eax
 8049e40:	7d 27                	jge    8049e69 <psock_read_callback+0xa2>
 8049e42:	52                   	push   edx
 8049e43:	68 c7 9d 04 08       	push   0x8049dc7
 8049e48:	53                   	push   ebx
 8049e49:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049e4f:	e8 a5 54 00 00       	call   804f2f9 <unregister_sock>
 8049e54:	68 85 9e 04 08       	push   0x8049e85
 8049e59:	53                   	push   ebx
 8049e5a:	6a 04                	push   0x4
 8049e5c:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049e5f:	e8 7b 5c 00 00       	call   804fadf <register_sock>
 8049e64:	83 c4 20             	add    esp,0x20
 8049e67:	eb 14                	jmp    8049e7d <psock_read_callback+0xb6>
 8049e69:	c7 83 18 28 00 00 00 	mov    DWORD PTR [ebx+0x2818],0x0
 8049e70:	00 00 00 
 8049e73:	c7 83 1c 28 00 00 00 	mov    DWORD PTR [ebx+0x281c],0x0
 8049e7a:	00 00 00 
 8049e7d:	8d 65 f4             	lea    esp,[ebp-0xc]
 8049e80:	5b                   	pop    ebx
 8049e81:	5e                   	pop    esi
 8049e82:	5f                   	pop    edi
 8049e83:	5d                   	pop    ebp
 8049e84:	c3                   	ret

08049e85 <tsock_write_callback>:
 8049e85:	55                   	push   ebp
 8049e86:	89 e5                	mov    ebp,esp
 8049e88:	53                   	push   ebx
 8049e89:	83 ec 04             	sub    esp,0x4
 8049e8c:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8049e8f:	8b 83 1c 28 00 00    	mov    eax,DWORD PTR [ebx+0x281c]
 8049e95:	6a 40                	push   0x40
 8049e97:	8b 93 18 28 00 00    	mov    edx,DWORD PTR [ebx+0x2818]
 8049e9d:	29 c2                	sub    edx,eax
 8049e9f:	52                   	push   edx
 8049ea0:	8d 84 03 18 14 00 00 	lea    eax,[ebx+eax*1+0x1418]
 8049ea7:	50                   	push   eax
 8049ea8:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049eab:	e8 f0 f7 ff ff       	call   80496a0 <send@plt>
 8049eb0:	83 c4 10             	add    esp,0x10
 8049eb3:	85 c0                	test   eax,eax
 8049eb5:	79 0c                	jns    8049ec3 <tsock_write_callback+0x3e>
 8049eb7:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 8049eba:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8049ebd:	c9                   	leave
 8049ebe:	e9 65 fe ff ff       	jmp    8049d28 <fwd_release>
 8049ec3:	03 83 1c 28 00 00    	add    eax,DWORD PTR [ebx+0x281c]
 8049ec9:	3b 83 18 28 00 00    	cmp    eax,DWORD PTR [ebx+0x2818]
 8049ecf:	89 83 1c 28 00 00    	mov    DWORD PTR [ebx+0x281c],eax
 8049ed5:	75 43                	jne    8049f1a <tsock_write_callback+0x95>
 8049ed7:	c7 83 18 28 00 00 00 	mov    DWORD PTR [ebx+0x2818],0x0
 8049ede:	00 00 00 
 8049ee1:	c7 83 1c 28 00 00 00 	mov    DWORD PTR [ebx+0x281c],0x0
 8049ee8:	00 00 00 
 8049eeb:	68 c7 9d 04 08       	push   0x8049dc7
 8049ef0:	53                   	push   ebx
 8049ef1:	6a 01                	push   0x1
 8049ef3:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049ef9:	e8 e1 5b 00 00       	call   804fadf <register_sock>
 8049efe:	83 c4 10             	add    esp,0x10
 8049f01:	89 5d 0c             	mov    DWORD PTR [ebp+0xc],ebx
 8049f04:	c7 45 10 85 9e 04 08 	mov    DWORD PTR [ebp+0x10],0x8049e85
 8049f0b:	8b 43 08             	mov    eax,DWORD PTR [ebx+0x8]
 8049f0e:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8049f11:	89 45 08             	mov    DWORD PTR [ebp+0x8],eax
 8049f14:	c9                   	leave
 8049f15:	e9 df 53 00 00       	jmp    804f2f9 <unregister_sock>
 8049f1a:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8049f1d:	c9                   	leave
 8049f1e:	c3                   	ret

08049f1f <tsock_read_callback>:
 8049f1f:	55                   	push   ebp
 8049f20:	89 e5                	mov    ebp,esp
 8049f22:	57                   	push   edi
 8049f23:	56                   	push   esi
 8049f24:	53                   	push   ebx
 8049f25:	83 ec 0c             	sub    esp,0xc
 8049f28:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8049f2b:	6a 00                	push   0x0
 8049f2d:	68 00 14 00 00       	push   0x1400
 8049f32:	8d 7b 0c             	lea    edi,[ebx+0xc]
 8049f35:	57                   	push   edi
 8049f36:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049f39:	e8 82 f3 ff ff       	call   80492c0 <recv@plt>
 8049f3e:	83 c4 10             	add    esp,0x10
 8049f41:	85 c0                	test   eax,eax
 8049f43:	89 c6                	mov    esi,eax
 8049f45:	7e 30                	jle    8049f77 <tsock_read_callback+0x58>
 8049f47:	50                   	push   eax
 8049f48:	56                   	push   esi
 8049f49:	57                   	push   edi
 8049f4a:	ff 33                	push   DWORD PTR [ebx]
 8049f4c:	e8 38 91 00 00       	call   8053089 <rc4_crypt>
 8049f51:	89 b3 0c 14 00 00    	mov    DWORD PTR [ebx+0x140c],esi
 8049f57:	6a 40                	push   0x40
 8049f59:	56                   	push   esi
 8049f5a:	57                   	push   edi
 8049f5b:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049f61:	e8 3a f7 ff ff       	call   80496a0 <send@plt>
 8049f66:	83 c4 20             	add    esp,0x20
 8049f69:	85 c0                	test   eax,eax
 8049f6b:	79 1b                	jns    8049f88 <tsock_read_callback+0x69>
 8049f6d:	e8 be f1 ff ff       	call   8049130 <__errno_location@plt>
 8049f72:	83 38 0b             	cmp    DWORD PTR [eax],0xb
 8049f75:	74 0f                	je     8049f86 <tsock_read_callback+0x67>
 8049f77:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 8049f7a:	8d 65 f4             	lea    esp,[ebp-0xc]
 8049f7d:	5b                   	pop    ebx
 8049f7e:	5e                   	pop    esi
 8049f7f:	5f                   	pop    edi
 8049f80:	5d                   	pop    ebp
 8049f81:	e9 a2 fd ff ff       	jmp    8049d28 <fwd_release>
 8049f86:	31 c0                	xor    eax,eax
 8049f88:	3b 83 0c 14 00 00    	cmp    eax,DWORD PTR [ebx+0x140c]
 8049f8e:	89 83 10 14 00 00    	mov    DWORD PTR [ebx+0x1410],eax
 8049f94:	7d 27                	jge    8049fbd <tsock_read_callback+0x9e>
 8049f96:	56                   	push   esi
 8049f97:	68 1f 9f 04 08       	push   0x8049f1f
 8049f9c:	53                   	push   ebx
 8049f9d:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8049fa0:	e8 54 53 00 00       	call   804f2f9 <unregister_sock>
 8049fa5:	68 d9 9f 04 08       	push   0x8049fd9
 8049faa:	53                   	push   ebx
 8049fab:	6a 04                	push   0x4
 8049fad:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049fb3:	e8 27 5b 00 00       	call   804fadf <register_sock>
 8049fb8:	83 c4 20             	add    esp,0x20
 8049fbb:	eb 14                	jmp    8049fd1 <tsock_read_callback+0xb2>
 8049fbd:	c7 83 0c 14 00 00 00 	mov    DWORD PTR [ebx+0x140c],0x0
 8049fc4:	00 00 00 
 8049fc7:	c7 83 10 14 00 00 00 	mov    DWORD PTR [ebx+0x1410],0x0
 8049fce:	00 00 00 
 8049fd1:	8d 65 f4             	lea    esp,[ebp-0xc]
 8049fd4:	5b                   	pop    ebx
 8049fd5:	5e                   	pop    esi
 8049fd6:	5f                   	pop    edi
 8049fd7:	5d                   	pop    ebp
 8049fd8:	c3                   	ret

08049fd9 <psock_write_callback>:
 8049fd9:	55                   	push   ebp
 8049fda:	89 e5                	mov    ebp,esp
 8049fdc:	53                   	push   ebx
 8049fdd:	83 ec 04             	sub    esp,0x4
 8049fe0:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8049fe3:	8b 83 10 14 00 00    	mov    eax,DWORD PTR [ebx+0x1410]
 8049fe9:	6a 40                	push   0x40
 8049feb:	8b 93 0c 14 00 00    	mov    edx,DWORD PTR [ebx+0x140c]
 8049ff1:	29 c2                	sub    edx,eax
 8049ff3:	52                   	push   edx
 8049ff4:	8d 44 03 0c          	lea    eax,[ebx+eax*1+0xc]
 8049ff8:	50                   	push   eax
 8049ff9:	ff b3 14 14 00 00    	push   DWORD PTR [ebx+0x1414]
 8049fff:	e8 9c f6 ff ff       	call   80496a0 <send@plt>
 804a004:	83 c4 10             	add    esp,0x10
 804a007:	85 c0                	test   eax,eax
 804a009:	79 0c                	jns    804a017 <psock_write_callback+0x3e>
 804a00b:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 804a00e:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804a011:	c9                   	leave
 804a012:	e9 11 fd ff ff       	jmp    8049d28 <fwd_release>
 804a017:	03 83 10 14 00 00    	add    eax,DWORD PTR [ebx+0x1410]
 804a01d:	3b 83 0c 14 00 00    	cmp    eax,DWORD PTR [ebx+0x140c]
 804a023:	89 83 10 14 00 00    	mov    DWORD PTR [ebx+0x1410],eax
 804a029:	75 43                	jne    804a06e <psock_write_callback+0x95>
 804a02b:	c7 83 0c 14 00 00 00 	mov    DWORD PTR [ebx+0x140c],0x0
 804a032:	00 00 00 
 804a035:	c7 83 10 14 00 00 00 	mov    DWORD PTR [ebx+0x1410],0x0
 804a03c:	00 00 00 
 804a03f:	68 1f 9f 04 08       	push   0x8049f1f
 804a044:	53                   	push   ebx
 804a045:	6a 01                	push   0x1
 804a047:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804a04a:	e8 90 5a 00 00       	call   804fadf <register_sock>
 804a04f:	83 c4 10             	add    esp,0x10
 804a052:	89 5d 0c             	mov    DWORD PTR [ebp+0xc],ebx
 804a055:	c7 45 10 d9 9f 04 08 	mov    DWORD PTR [ebp+0x10],0x8049fd9
 804a05c:	8b 83 14 14 00 00    	mov    eax,DWORD PTR [ebx+0x1414]
 804a062:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804a065:	89 45 08             	mov    DWORD PTR [ebp+0x8],eax
 804a068:	c9                   	leave
 804a069:	e9 8b 52 00 00       	jmp    804f2f9 <unregister_sock>
 804a06e:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804a071:	c9                   	leave
 804a072:	c3                   	ret
 804a073:	90                   	nop

0804a074 <ip_list_init>:
 804a074:	55                   	push   ebp
 804a075:	89 e5                	mov    ebp,esp
 804a077:	83 ec 08             	sub    esp,0x8
 804a07a:	e8 24 67 00 00       	call   80507a3 <create_datalist>
 804a07f:	83 ec 0c             	sub    esp,0xc
 804a082:	50                   	push   eax
 804a083:	a3 24 b5 05 08       	mov    ds:0x805b524,eax
 804a088:	e8 09 66 00 00       	call   8050696 <datalist_init>
 804a08d:	83 c4 10             	add    esp,0x10
 804a090:	c9                   	leave
 804a091:	c3                   	ret

0804a092 <get_ip_string>:
 804a092:	55                   	push   ebp
 804a093:	89 e5                	mov    ebp,esp
 804a095:	5d                   	pop    ebp
 804a096:	e9 75 f1 ff ff       	jmp    8049210 <inet_ntoa@plt>

0804a09b <ip_timeout>:
 804a09b:	55                   	push   ebp
 804a09c:	89 e5                	mov    ebp,esp
 804a09e:	53                   	push   ebx
 804a09f:	83 ec 10             	sub    esp,0x10
 804a0a2:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804a0a5:	ff 33                	push   DWORD PTR [ebx]
 804a0a7:	e8 e6 ff ff ff       	call   804a092 <get_ip_string>
 804a0ac:	83 c4 0c             	add    esp,0xc
 804a0af:	50                   	push   eax
 804a0b0:	68 b8 55 05 08       	push   0x80555b8
 804a0b5:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a0bb:	e8 30 f5 ff ff       	call   80495f0 <fprintf@plt>
 804a0c0:	5a                   	pop    edx
 804a0c1:	59                   	pop    ecx
 804a0c2:	53                   	push   ebx
 804a0c3:	ff 35 24 b5 05 08    	push   DWORD PTR ds:0x805b524
 804a0c9:	e8 70 66 00 00       	call   805073e <datalist_remove_data>
 804a0ce:	58                   	pop    eax
 804a0cf:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804a0d2:	e8 12 a1 00 00       	call   80541e9 <destroy_timer>
 804a0d7:	83 c4 10             	add    esp,0x10
 804a0da:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 804a0dd:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804a0e0:	c9                   	leave
 804a0e1:	e9 4a f3 ff ff       	jmp    8049430 <free@plt>

0804a0e6 <del_ip>:
 804a0e6:	55                   	push   ebp
 804a0e7:	89 e5                	mov    ebp,esp
 804a0e9:	57                   	push   edi
 804a0ea:	56                   	push   esi
 804a0eb:	53                   	push   ebx
 804a0ec:	83 ec 18             	sub    esp,0x18
 804a0ef:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804a0f2:	ff 35 24 b5 05 08    	push   DWORD PTR ds:0x805b524
 804a0f8:	e8 61 65 00 00       	call   805065e <datalist_first>
 804a0fd:	89 c3                	mov    ebx,eax
 804a0ff:	eb 25                	jmp    804a126 <del_ip+0x40>
 804a101:	83 ec 0c             	sub    esp,0xc
 804a104:	53                   	push   ebx
 804a105:	e8 7b 65 00 00       	call   8050685 <datalist_itdata>
 804a10a:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804a10d:	89 c6                	mov    esi,eax
 804a10f:	e8 60 65 00 00       	call   8050674 <datalist_next>
 804a114:	83 c4 10             	add    esp,0x10
 804a117:	39 3e                	cmp    DWORD PTR [esi],edi
 804a119:	89 c3                	mov    ebx,eax
 804a11b:	75 0c                	jne    804a129 <del_ip+0x43>
 804a11d:	83 ec 0c             	sub    esp,0xc
 804a120:	56                   	push   esi
 804a121:	e8 75 ff ff ff       	call   804a09b <ip_timeout>
 804a126:	83 c4 10             	add    esp,0x10
 804a129:	85 db                	test   ebx,ebx
 804a12b:	75 d4                	jne    804a101 <del_ip+0x1b>
 804a12d:	8d 65 f4             	lea    esp,[ebp-0xc]
 804a130:	5b                   	pop    ebx
 804a131:	5e                   	pop    esi
 804a132:	5f                   	pop    edi
 804a133:	5d                   	pop    ebp
 804a134:	c3                   	ret

0804a135 <get_ip_data>:
 804a135:	55                   	push   ebp
 804a136:	89 e5                	mov    ebp,esp
 804a138:	57                   	push   edi
 804a139:	56                   	push   esi
 804a13a:	53                   	push   ebx
 804a13b:	83 ec 18             	sub    esp,0x18
 804a13e:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804a141:	57                   	push   edi
 804a142:	e8 4b ff ff ff       	call   804a092 <get_ip_string>
 804a147:	89 c3                	mov    ebx,eax
 804a149:	58                   	pop    eax
 804a14a:	ff 35 24 b5 05 08    	push   DWORD PTR ds:0x805b524
 804a150:	e8 8a 64 00 00       	call   80505df <datalist_size>
 804a155:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804a158:	50                   	push   eax
 804a159:	ff 35 24 b5 05 08    	push   DWORD PTR ds:0x805b524
 804a15f:	68 c3 55 05 08       	push   0x80555c3
 804a164:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a16a:	e8 81 f4 ff ff       	call   80495f0 <fprintf@plt>
 804a16f:	83 c4 14             	add    esp,0x14
 804a172:	ff 35 24 b5 05 08    	push   DWORD PTR ds:0x805b524
 804a178:	e8 e1 64 00 00       	call   805065e <datalist_first>
 804a17d:	eb 59                	jmp    804a1d8 <get_ip_data+0xa3>
 804a17f:	83 ec 0c             	sub    esp,0xc
 804a182:	53                   	push   ebx
 804a183:	e8 fd 64 00 00       	call   8050685 <datalist_itdata>
 804a188:	89 c6                	mov    esi,eax
 804a18a:	58                   	pop    eax
 804a18b:	ff 36                	push   DWORD PTR [esi]
 804a18d:	e8 00 ff ff ff       	call   804a092 <get_ip_string>
 804a192:	83 c4 0c             	add    esp,0xc
 804a195:	50                   	push   eax
 804a196:	68 c9 54 05 08       	push   0x80554c9
 804a19b:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a1a1:	e8 4a f4 ff ff       	call   80495f0 <fprintf@plt>
 804a1a6:	83 c4 10             	add    esp,0x10
 804a1a9:	39 3e                	cmp    DWORD PTR [esi],edi
 804a1ab:	75 22                	jne    804a1cf <get_ip_data+0x9a>
 804a1ad:	83 ec 0c             	sub    esp,0xc
 804a1b0:	57                   	push   edi
 804a1b1:	e8 dc fe ff ff       	call   804a092 <get_ip_string>
 804a1b6:	83 c4 0c             	add    esp,0xc
 804a1b9:	50                   	push   eax
 804a1ba:	68 cf 54 05 08       	push   0x80554cf
 804a1bf:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a1c5:	e8 26 f4 ff ff       	call   80495f0 <fprintf@plt>
 804a1ca:	83 c4 10             	add    esp,0x10
 804a1cd:	eb 14                	jmp    804a1e3 <get_ip_data+0xae>
 804a1cf:	83 ec 0c             	sub    esp,0xc
 804a1d2:	53                   	push   ebx
 804a1d3:	e8 9c 64 00 00       	call   8050674 <datalist_next>
 804a1d8:	83 c4 10             	add    esp,0x10
 804a1db:	85 c0                	test   eax,eax
 804a1dd:	89 c3                	mov    ebx,eax
 804a1df:	75 9e                	jne    804a17f <get_ip_data+0x4a>
 804a1e1:	31 f6                	xor    esi,esi
 804a1e3:	8d 65 f4             	lea    esp,[ebp-0xc]
 804a1e6:	89 f0                	mov    eax,esi
 804a1e8:	5b                   	pop    ebx
 804a1e9:	5e                   	pop    esi
 804a1ea:	5f                   	pop    edi
 804a1eb:	5d                   	pop    ebp
 804a1ec:	c3                   	ret

0804a1ed <add_ip>:
 804a1ed:	55                   	push   ebp
 804a1ee:	89 e5                	mov    ebp,esp
 804a1f0:	56                   	push   esi
 804a1f1:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804a1f4:	53                   	push   ebx
 804a1f5:	83 ec 0c             	sub    esp,0xc
 804a1f8:	56                   	push   esi
 804a1f9:	e8 37 ff ff ff       	call   804a135 <get_ip_data>
 804a1fe:	89 34 24             	mov    DWORD PTR [esp],esi
 804a201:	89 c3                	mov    ebx,eax
 804a203:	e8 8a fe ff ff       	call   804a092 <get_ip_string>
 804a208:	83 c4 0c             	add    esp,0xc
 804a20b:	50                   	push   eax
 804a20c:	68 da 55 05 08       	push   0x80555da
 804a211:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a217:	e8 d4 f3 ff ff       	call   80495f0 <fprintf@plt>
 804a21c:	83 c4 10             	add    esp,0x10
 804a21f:	85 db                	test   ebx,ebx
 804a221:	74 0d                	je     804a230 <add_ip+0x43>
 804a223:	83 ec 0c             	sub    esp,0xc
 804a226:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804a229:	e8 6b 9d 00 00       	call   8053f99 <stop_itimer>
 804a22e:	eb 51                	jmp    804a281 <add_ip+0x94>
 804a230:	83 ec 0c             	sub    esp,0xc
 804a233:	6a 0c                	push   0xc
 804a235:	e8 d6 f3 ff ff       	call   8049610 <malloc@plt>
 804a23a:	89 30                	mov    DWORD PTR [eax],esi
 804a23c:	89 c3                	mov    ebx,eax
 804a23e:	68 5a 55 05 08       	push   0x805555a
 804a243:	68 9b a0 04 08       	push   0x804a09b
 804a248:	50                   	push   eax
 804a249:	68 00 5c 26 05       	push   0x5265c00
 804a24e:	e8 8c 9e 00 00       	call   80540df <_create_timer>
 804a253:	83 c4 18             	add    esp,0x18
 804a256:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 804a259:	53                   	push   ebx
 804a25a:	ff 35 24 b5 05 08    	push   DWORD PTR ds:0x805b524
 804a260:	e8 19 66 00 00       	call   805087e <datalist_append>
 804a265:	89 34 24             	mov    DWORD PTR [esp],esi
 804a268:	e8 25 fe ff ff       	call   804a092 <get_ip_string>
 804a26d:	83 c4 0c             	add    esp,0xc
 804a270:	50                   	push   eax
 804a271:	68 de 55 05 08       	push   0x80555de
 804a276:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a27c:	e8 6f f3 ff ff       	call   80495f0 <fprintf@plt>
 804a281:	58                   	pop    eax
 804a282:	5a                   	pop    edx
 804a283:	6a 01                	push   0x1
 804a285:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804a288:	e8 09 9f 00 00       	call   8054196 <start_timer>
 804a28d:	83 c4 10             	add    esp,0x10
 804a290:	8d 65 f8             	lea    esp,[ebp-0x8]
 804a293:	5b                   	pop    ebx
 804a294:	5e                   	pop    esi
 804a295:	5d                   	pop    ebp
 804a296:	c3                   	ret

0804a297 <check_white_ip>:
 804a297:	55                   	push   ebp
 804a298:	89 e5                	mov    ebp,esp
 804a29a:	57                   	push   edi
 804a29b:	56                   	push   esi
 804a29c:	53                   	push   ebx
 804a29d:	81 ec 10 01 00 00    	sub    esp,0x110
 804a2a3:	68 00 01 00 00       	push   0x100
 804a2a8:	68 40 b5 05 08       	push   0x805b540
 804a2ad:	8d bd f4 fe ff ff    	lea    edi,[ebp-0x10c]
 804a2b3:	57                   	push   edi
 804a2b4:	89 fe                	mov    esi,edi
 804a2b6:	e8 55 f0 ff ff       	call   8049310 <strncpy@plt>
 804a2bb:	59                   	pop    ecx
 804a2bc:	5b                   	pop    ebx
 804a2bd:	6a 7c                	push   0x7c
 804a2bf:	57                   	push   edi
 804a2c0:	e8 db ef ff ff       	call   80492a0 <strchr@plt>
 804a2c5:	83 c4 10             	add    esp,0x10
 804a2c8:	85 c0                	test   eax,eax
 804a2ca:	89 c3                	mov    ebx,eax
 804a2cc:	74 26                	je     804a2f4 <check_white_ip+0x5d>
 804a2ce:	83 ec 0c             	sub    esp,0xc
 804a2d1:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804a2d4:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a2d7:	e8 b6 fd ff ff       	call   804a092 <get_ip_string>
 804a2dc:	5e                   	pop    esi
 804a2dd:	5a                   	pop    edx
 804a2de:	57                   	push   edi
 804a2df:	50                   	push   eax
 804a2e0:	e8 db f4 ff ff       	call   80497c0 <strcmp@plt>
 804a2e5:	83 c4 10             	add    esp,0x10
 804a2e8:	ba 01 00 00 00       	mov    edx,0x1
 804a2ed:	85 c0                	test   eax,eax
 804a2ef:	74 21                	je     804a312 <check_white_ip+0x7b>
 804a2f1:	8d 73 01             	lea    esi,[ebx+0x1]
 804a2f4:	83 ec 0c             	sub    esp,0xc
 804a2f7:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a2fa:	e8 93 fd ff ff       	call   804a092 <get_ip_string>
 804a2ff:	59                   	pop    ecx
 804a300:	5b                   	pop    ebx
 804a301:	56                   	push   esi
 804a302:	50                   	push   eax
 804a303:	e8 b8 f4 ff ff       	call   80497c0 <strcmp@plt>
 804a308:	31 d2                	xor    edx,edx
 804a30a:	83 c4 10             	add    esp,0x10
 804a30d:	85 c0                	test   eax,eax
 804a30f:	0f 94 c2             	sete   dl
 804a312:	8d 65 f4             	lea    esp,[ebp-0xc]
 804a315:	89 d0                	mov    eax,edx
 804a317:	5b                   	pop    ebx
 804a318:	5e                   	pop    esi
 804a319:	5f                   	pop    edi
 804a31a:	5d                   	pop    ebp
 804a31b:	c3                   	ret

0804a31c <radmsrv_ctl_callback>:
 804a31c:	55                   	push   ebp
 804a31d:	89 e5                	mov    ebp,esp
 804a31f:	57                   	push   edi
 804a320:	56                   	push   esi
 804a321:	53                   	push   ebx
 804a322:	81 ec 24 10 00 00    	sub    esp,0x1024
 804a328:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a32e:	8d b5 f0 ef ff ff    	lea    esi,[ebp-0x1010]
 804a334:	68 e9 55 05 08       	push   0x80555e9
 804a339:	e8 d2 ed ff ff       	call   8049110 <fputs@plt>
 804a33e:	83 c4 0c             	add    esp,0xc
 804a341:	68 00 10 00 00       	push   0x1000
 804a346:	56                   	push   esi
 804a347:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804a34a:	e8 81 f0 ff ff       	call   80493d0 <read@plt>
 804a34f:	83 c4 10             	add    esp,0x10
 804a352:	85 c0                	test   eax,eax
 804a354:	89 c7                	mov    edi,eax
 804a356:	0f 89 84 00 00 00    	jns    804a3e0 <radmsrv_ctl_callback+0xc4>
 804a35c:	52                   	push   edx
 804a35d:	52                   	push   edx
 804a35e:	68 02 56 05 08       	push   0x8055602
 804a363:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a369:	e8 82 f2 ff ff       	call   80495f0 <fprintf@plt>
 804a36e:	e8 bd ed ff ff       	call   8049130 <__errno_location@plt>
 804a373:	83 c4 10             	add    esp,0x10
 804a376:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804a379:	75 07                	jne    804a382 <radmsrv_ctl_callback+0x66>
 804a37b:	83 ec 0c             	sub    esp,0xc
 804a37e:	6a 01                	push   0x1
 804a380:	eb 59                	jmp    804a3db <radmsrv_ctl_callback+0xbf>
 804a382:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804a389:	74 4b                	je     804a3d6 <radmsrv_ctl_callback+0xba>
 804a38b:	83 ec 0c             	sub    esp,0xc
 804a38e:	6a 00                	push   0x0
 804a390:	e8 6b f2 ff ff       	call   8049600 <time@plt>
 804a395:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804a39c:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804a3a1:	e8 aa f1 ff ff       	call   8049550 <ctime@plt>
 804a3a6:	83 c4 0c             	add    esp,0xc
 804a3a9:	50                   	push   eax
 804a3aa:	68 81 60 05 08       	push   0x8056081
 804a3af:	6a 00                	push   0x0
 804a3b1:	e8 e1 69 00 00       	call   8050d97 <dprint>
 804a3b6:	c7 04 24 17 56 05 08 	mov    DWORD PTR [esp],0x8055617
 804a3bd:	68 40 02 00 00       	push   0x240
 804a3c2:	68 2b 56 05 08       	push   0x805562b
 804a3c7:	68 91 63 05 08       	push   0x8056391
 804a3cc:	6a 00                	push   0x0
 804a3ce:	e8 48 69 00 00       	call   8050d1b <dlog>
 804a3d3:	83 c4 20             	add    esp,0x20
 804a3d6:	83 ec 0c             	sub    esp,0xc
 804a3d9:	6a ff                	push   0xffffffff
 804a3db:	e8 00 f4 ff ff       	call   80497e0 <exit@plt>
 804a3e0:	8a 9d f0 ef ff ff    	mov    bl,BYTE PTR [ebp-0x1010]
 804a3e6:	80 fb 44             	cmp    bl,0x44
 804a3e9:	75 76                	jne    804a461 <radmsrv_ctl_callback+0x145>
 804a3eb:	83 ec 0c             	sub    esp,0xc
 804a3ee:	56                   	push   esi
 804a3ef:	e8 bc f2 ff ff       	call   80496b0 <puts@plt>
 804a3f4:	8d 04 3e             	lea    eax,[esi+edi*1]
 804a3f7:	8a 9d f1 ef ff ff    	mov    bl,BYTE PTR [ebp-0x100f]
 804a3fd:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804a400:	8d 78 ff             	lea    edi,[eax-0x1]
 804a403:	e8 78 f0 ff ff       	call   8049480 <__ctype_b_loc@plt>
 804a408:	83 c4 10             	add    esp,0x10
 804a40b:	89 c1                	mov    ecx,eax
 804a40d:	eb 04                	jmp    804a413 <radmsrv_ctl_callback+0xf7>
 804a40f:	c6 07 00             	mov    BYTE PTR [edi],0x0
 804a412:	4f                   	dec    edi
 804a413:	0f be 17             	movsx  edx,BYTE PTR [edi]
 804a416:	8b 01                	mov    eax,DWORD PTR [ecx]
 804a418:	f6 44 50 01 20       	test   BYTE PTR [eax+edx*2+0x1],0x20
 804a41d:	75 f0                	jne    804a40f <radmsrv_ctl_callback+0xf3>
 804a41f:	8d b5 f2 ef ff ff    	lea    esi,[ebp-0x100e]
 804a425:	0f be c3             	movsx  eax,bl
 804a428:	56                   	push   esi
 804a429:	50                   	push   eax
 804a42a:	68 32 56 05 08       	push   0x8055632
 804a42f:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a435:	e8 b6 f1 ff ff       	call   80495f0 <fprintf@plt>
 804a43a:	83 c4 10             	add    esp,0x10
 804a43d:	80 fb 31             	cmp    bl,0x31
 804a440:	75 05                	jne    804a447 <radmsrv_ctl_callback+0x12b>
 804a442:	50                   	push   eax
 804a443:	6a 01                	push   0x1
 804a445:	eb 0c                	jmp    804a453 <radmsrv_ctl_callback+0x137>
 804a447:	80 fb 33             	cmp    bl,0x33
 804a44a:	0f 85 e5 00 00 00    	jne    804a535 <radmsrv_ctl_callback+0x219>
 804a450:	50                   	push   eax
 804a451:	6a 03                	push   0x3
 804a453:	56                   	push   esi
 804a454:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a457:	e8 68 1d 00 00       	call   804c1c4 <radmsrv_del>
 804a45c:	e9 d1 00 00 00       	jmp    804a532 <radmsrv_ctl_callback+0x216>
 804a461:	50                   	push   eax
 804a462:	6a 02                	push   0x2
 804a464:	68 eb 58 05 08       	push   0x80558eb
 804a469:	56                   	push   esi
 804a46a:	e8 b1 f2 ff ff       	call   8049720 <strncmp@plt>
 804a46f:	83 c4 10             	add    esp,0x10
 804a472:	85 c0                	test   eax,eax
 804a474:	75 2d                	jne    804a4a3 <radmsrv_ctl_callback+0x187>
 804a476:	50                   	push   eax
 804a477:	8d 45 f0             	lea    eax,[ebp-0x10]
 804a47a:	50                   	push   eax
 804a47b:	68 4a 56 05 08       	push   0x805564a
 804a480:	8d 85 f2 ef ff ff    	lea    eax,[ebp-0x100e]
 804a486:	50                   	push   eax
 804a487:	e8 74 f2 ff ff       	call   8049700 <sscanf@plt>
 804a48c:	58                   	pop    eax
 804a48d:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 804a490:	e8 58 fd ff ff       	call   804a1ed <add_ip>
 804a495:	58                   	pop    eax
 804a496:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 804a499:	e8 a9 f7 ff ff       	call   8049c47 <del_black_ip>
 804a49e:	e9 8f 00 00 00       	jmp    804a532 <radmsrv_ctl_callback+0x216>
 804a4a3:	57                   	push   edi
 804a4a4:	6a 07                	push   0x7
 804a4a6:	68 4d 56 05 08       	push   0x805564d
 804a4ab:	56                   	push   esi
 804a4ac:	e8 6f f2 ff ff       	call   8049720 <strncmp@plt>
 804a4b1:	83 c4 10             	add    esp,0x10
 804a4b4:	85 c0                	test   eax,eax
 804a4b6:	75 21                	jne    804a4d9 <radmsrv_ctl_callback+0x1bd>
 804a4b8:	8d 45 f0             	lea    eax,[ebp-0x10]
 804a4bb:	51                   	push   ecx
 804a4bc:	50                   	push   eax
 804a4bd:	68 4a 56 05 08       	push   0x805564a
 804a4c2:	8d 85 f7 ef ff ff    	lea    eax,[ebp-0x1009]
 804a4c8:	50                   	push   eax
 804a4c9:	e8 32 f2 ff ff       	call   8049700 <sscanf@plt>
 804a4ce:	5a                   	pop    edx
 804a4cf:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 804a4d2:	e8 22 f6 ff ff       	call   8049af9 <add_black_ip>
 804a4d7:	eb 59                	jmp    804a532 <radmsrv_ctl_callback+0x216>
 804a4d9:	80 fb 57             	cmp    bl,0x57
 804a4dc:	75 57                	jne    804a535 <radmsrv_ctl_callback+0x219>
 804a4de:	fc                   	cld
 804a4df:	31 c0                	xor    eax,eax
 804a4e1:	83 c9 ff             	or     ecx,0xffffffff
 804a4e4:	89 f7                	mov    edi,esi
 804a4e6:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804a4e8:	f7 d1                	not    ecx
 804a4ea:	c6 44 31 fe 00       	mov    BYTE PTR [ecx+esi*1-0x2],0x0
 804a4ef:	50                   	push   eax
 804a4f0:	68 00 01 00 00       	push   0x100
 804a4f5:	6a 00                	push   0x0
 804a4f7:	68 40 b5 05 08       	push   0x805b540
 804a4fc:	e8 6f ee ff ff       	call   8049370 <memset@plt>
 804a501:	83 c4 0c             	add    esp,0xc
 804a504:	68 00 01 00 00       	push   0x100
 804a509:	8d 85 f1 ef ff ff    	lea    eax,[ebp-0x100f]
 804a50f:	50                   	push   eax
 804a510:	68 40 b5 05 08       	push   0x805b540
 804a515:	e8 f6 ed ff ff       	call   8049310 <strncpy@plt>
 804a51a:	83 c4 0c             	add    esp,0xc
 804a51d:	68 40 b5 05 08       	push   0x805b540
 804a522:	68 55 56 05 08       	push   0x8055655
 804a527:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a52d:	e8 be f0 ff ff       	call   80495f0 <fprintf@plt>
 804a532:	83 c4 10             	add    esp,0x10
 804a535:	8d 65 f4             	lea    esp,[ebp-0xc]
 804a538:	5b                   	pop    ebx
 804a539:	5e                   	pop    esi
 804a53a:	5f                   	pop    edi
 804a53b:	5d                   	pop    ebp
 804a53c:	c3                   	ret

0804a53d <create_http_server>:
 804a53d:	55                   	push   ebp
 804a53e:	89 e5                	mov    ebp,esp
 804a540:	56                   	push   esi
 804a541:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804a544:	53                   	push   ebx
 804a545:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804a548:	85 db                	test   ebx,ebx
 804a54a:	74 1b                	je     804a567 <create_http_server+0x2a>
 804a54c:	80 3b 00             	cmp    BYTE PTR [ebx],0x0
 804a54f:	74 14                	je     804a565 <create_http_server+0x28>
 804a551:	50                   	push   eax
 804a552:	50                   	push   eax
 804a553:	68 67 56 05 08       	push   0x8055667
 804a558:	53                   	push   ebx
 804a559:	e8 62 f2 ff ff       	call   80497c0 <strcmp@plt>
 804a55e:	83 c4 10             	add    esp,0x10
 804a561:	85 c0                	test   eax,eax
 804a563:	75 02                	jne    804a567 <create_http_server+0x2a>
 804a565:	31 db                	xor    ebx,ebx
 804a567:	51                   	push   ecx
 804a568:	51                   	push   ecx
 804a569:	56                   	push   esi
 804a56a:	53                   	push   ebx
 804a56b:	e8 5e 39 00 00       	call   804dece <httpdCreate>
 804a570:	83 c4 10             	add    esp,0x10
 804a573:	85 c0                	test   eax,eax
 804a575:	a3 50 b6 05 08       	mov    ds:0x805b650,eax
 804a57a:	75 20                	jne    804a59c <create_http_server+0x5f>
 804a57c:	85 db                	test   ebx,ebx
 804a57e:	75 05                	jne    804a585 <create_http_server+0x48>
 804a580:	bb 67 56 05 08       	mov    ebx,0x8055667
 804a585:	56                   	push   esi
 804a586:	53                   	push   ebx
 804a587:	68 69 56 05 08       	push   0x8055669
 804a58c:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a592:	e8 59 f0 ff ff       	call   80495f0 <fprintf@plt>
 804a597:	83 c8 ff             	or     eax,0xffffffff
 804a59a:	eb 5b                	jmp    804a5f7 <create_http_server+0xba>
 804a59c:	52                   	push   edx
 804a59d:	52                   	push   edx
 804a59e:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a5a4:	50                   	push   eax
 804a5a5:	e8 62 24 00 00       	call   804ca0c <httpdSetAccessLog>
 804a5aa:	5e                   	pop    esi
 804a5ab:	58                   	pop    eax
 804a5ac:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a5b2:	ff 35 50 b6 05 08    	push   DWORD PTR ds:0x805b650
 804a5b8:	e8 60 24 00 00       	call   804ca1d <httpdSetErrorLog>
 804a5bd:	59                   	pop    ecx
 804a5be:	5b                   	pop    ebx
 804a5bf:	68 48 a7 04 08       	push   0x804a748
 804a5c4:	6a 00                	push   0x0
 804a5c6:	6a 01                	push   0x1
 804a5c8:	68 8b 56 05 08       	push   0x805568b
 804a5cd:	68 b0 66 05 08       	push   0x80566b0
 804a5d2:	ff 35 50 b6 05 08    	push   DWORD PTR ds:0x805b650
 804a5d8:	e8 e5 2b 00 00       	call   804d1c2 <httpdAddCContent>
 804a5dd:	a1 50 b6 05 08       	mov    eax,ds:0x805b650
 804a5e2:	83 c4 20             	add    esp,0x20
 804a5e5:	68 6e b6 04 08       	push   0x804b66e
 804a5ea:	50                   	push   eax
 804a5eb:	6a 01                	push   0x1
 804a5ed:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804a5f0:	e8 ea 54 00 00       	call   804fadf <register_sock>
 804a5f5:	31 c0                	xor    eax,eax
 804a5f7:	83 c4 10             	add    esp,0x10
 804a5fa:	8d 65 f8             	lea    esp,[ebp-0x8]
 804a5fd:	5b                   	pop    ebx
 804a5fe:	5e                   	pop    esi
 804a5ff:	5d                   	pop    ebp
 804a600:	c3                   	ret

0804a601 <radmsrv_main>:
 804a601:	55                   	push   ebp
 804a602:	89 e5                	mov    ebp,esp
 804a604:	53                   	push   ebx
 804a605:	83 ec 0c             	sub    esp,0xc
 804a608:	6a 01                	push   0x1
 804a60a:	6a 11                	push   0x11
 804a60c:	e8 2f ec ff ff       	call   8049240 <signal@plt>
 804a611:	68 10 66 05 08       	push   0x8056610
 804a616:	6a 00                	push   0x0
 804a618:	6a 00                	push   0x0
 804a61a:	6a 00                	push   0x0
 804a61c:	e8 a4 59 00 00       	call   804ffc5 <app_init>
 804a621:	83 c4 14             	add    esp,0x14
 804a624:	6a 00                	push   0x0
 804a626:	e8 d5 ef ff ff       	call   8049600 <time@plt>
 804a62b:	89 04 24             	mov    DWORD PTR [esp],eax
 804a62e:	e8 3d eb ff ff       	call   8049170 <srand@plt>
 804a633:	83 c4 10             	add    esp,0x10
 804a636:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804a63d:	74 10                	je     804a64f <radmsrv_main+0x4e>
 804a63f:	83 ec 0c             	sub    esp,0xc
 804a642:	68 96 56 05 08       	push   0x8055696
 804a647:	e8 4d 65 00 00       	call   8050b99 <set_log_file_app>
 804a64c:	83 c4 10             	add    esp,0x10
 804a64f:	e8 dc ea ff ff       	call   8049130 <__errno_location@plt>
 804a654:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804a657:	75 0a                	jne    804a663 <radmsrv_main+0x62>
 804a659:	83 ec 0c             	sub    esp,0xc
 804a65c:	6a 01                	push   0x1
 804a65e:	e8 7d f1 ff ff       	call   80497e0 <exit@plt>
 804a663:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804a66a:	74 4b                	je     804a6b7 <radmsrv_main+0xb6>
 804a66c:	83 ec 0c             	sub    esp,0xc
 804a66f:	6a 00                	push   0x0
 804a671:	e8 8a ef ff ff       	call   8049600 <time@plt>
 804a676:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804a67d:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804a682:	e8 c9 ee ff ff       	call   8049550 <ctime@plt>
 804a687:	83 c4 0c             	add    esp,0xc
 804a68a:	50                   	push   eax
 804a68b:	68 81 60 05 08       	push   0x8056081
 804a690:	6a 00                	push   0x0
 804a692:	e8 00 67 00 00       	call   8050d97 <dprint>
 804a697:	c7 04 24 a8 56 05 08 	mov    DWORD PTR [esp],0x80556a8
 804a69e:	68 71 02 00 00       	push   0x271
 804a6a3:	68 2b 56 05 08       	push   0x805562b
 804a6a8:	68 84 63 05 08       	push   0x8056384
 804a6ad:	6a 00                	push   0x0
 804a6af:	e8 67 66 00 00       	call   8050d1b <dlog>
 804a6b4:	83 c4 20             	add    esp,0x20
 804a6b7:	51                   	push   ecx
 804a6b8:	51                   	push   ecx
 804a6b9:	ff 75 1c             	push   DWORD PTR [ebp+0x1c]
 804a6bc:	8d 45 08             	lea    eax,[ebp+0x8]
 804a6bf:	50                   	push   eax
 804a6c0:	e8 68 11 00 00       	call   804b82d <radmsrv_create>
 804a6c5:	a3 4c b6 05 08       	mov    ds:0x805b64c,eax
 804a6ca:	89 c3                	mov    ebx,eax
 804a6cc:	58                   	pop    eax
 804a6cd:	5a                   	pop    edx
 804a6ce:	ff 75 18             	push   DWORD PTR [ebp+0x18]
 804a6d1:	6a 00                	push   0x0
 804a6d3:	e8 65 fe ff ff       	call   804a53d <create_http_server>
 804a6d8:	83 c4 10             	add    esp,0x10
 804a6db:	85 c0                	test   eax,eax
 804a6dd:	79 14                	jns    804a6f3 <radmsrv_main+0xf2>
 804a6df:	50                   	push   eax
 804a6e0:	50                   	push   eax
 804a6e1:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a6e7:	68 bb 56 05 08       	push   0x80556bb
 804a6ec:	e8 1f ea ff ff       	call   8049110 <fputs@plt>
 804a6f1:	eb 29                	jmp    804a71c <radmsrv_main+0x11b>
 804a6f3:	68 44 b6 05 08       	push   0x805b644
 804a6f8:	6a 00                	push   0x0
 804a6fa:	6a 02                	push   0x2
 804a6fc:	6a 01                	push   0x1
 804a6fe:	e8 8d eb ff ff       	call   8049290 <socketpair@plt>
 804a703:	83 c4 10             	add    esp,0x10
 804a706:	85 c0                	test   eax,eax
 804a708:	79 17                	jns    804a721 <radmsrv_main+0x120>
 804a70a:	50                   	push   eax
 804a70b:	50                   	push   eax
 804a70c:	68 d6 56 05 08       	push   0x80556d6
 804a711:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a717:	e8 d4 ee ff ff       	call   80495f0 <fprintf@plt>
 804a71c:	83 c8 ff             	or     eax,0xffffffff
 804a71f:	eb 1f                	jmp    804a740 <radmsrv_main+0x13f>
 804a721:	e8 9e f1 ff ff       	call   80498c4 <black_ip_list_init>
 804a726:	68 1c a3 04 08       	push   0x804a31c
 804a72b:	53                   	push   ebx
 804a72c:	6a 01                	push   0x1
 804a72e:	ff 35 44 b6 05 08    	push   DWORD PTR ds:0x805b644
 804a734:	e8 a6 53 00 00       	call   804fadf <register_sock>
 804a739:	e8 6b 50 00 00       	call   804f7a9 <app_run>
 804a73e:	31 c0                	xor    eax,eax
 804a740:	83 c4 10             	add    esp,0x10
 804a743:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804a746:	c9                   	leave
 804a747:	c3                   	ret

0804a748 <show_radmclient_list>:
 804a748:	55                   	push   ebp
 804a749:	89 e5                	mov    ebp,esp
 804a74b:	57                   	push   edi
 804a74c:	56                   	push   esi
 804a74d:	53                   	push   ebx
 804a74e:	81 ec c4 10 00 00    	sub    esp,0x10c4
 804a754:	a1 4c b6 05 08       	mov    eax,ds:0x805b64c
 804a759:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a75f:	89 85 40 ef ff ff    	mov    DWORD PTR [ebp-0x10c0],eax
 804a765:	68 f6 56 05 08       	push   0x80556f6
 804a76a:	e8 a1 e9 ff ff       	call   8049110 <fputs@plt>
 804a76f:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804a772:	83 c4 0c             	add    esp,0xc
 804a775:	8d 45 f0             	lea    eax,[ebp-0x10]
 804a778:	8d 55 d8             	lea    edx,[ebp-0x28]
 804a77b:	50                   	push   eax
 804a77c:	52                   	push   edx
 804a77d:	ff 77 08             	push   DWORD PTR [edi+0x8]
 804a780:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 804a787:	e8 04 f0 ff ff       	call   8049790 <getpeername@plt>
 804a78c:	0f b7 5d da          	movzx  ebx,WORD PTR [ebp-0x26]
 804a790:	5f                   	pop    edi
 804a791:	ff 75 dc             	push   DWORD PTR [ebp-0x24]
 804a794:	e8 77 ea ff ff       	call   8049210 <inet_ntoa@plt>
 804a799:	53                   	push   ebx
 804a79a:	50                   	push   eax
 804a79b:	68 01 57 05 08       	push   0x8055701
 804a7a0:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804a7a6:	e8 45 ee ff ff       	call   80495f0 <fprintf@plt>
 804a7ab:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804a7ae:	83 c4 14             	add    esp,0x14
 804a7b1:	83 c7 14             	add    edi,0x14
 804a7b4:	57                   	push   edi
 804a7b5:	e8 36 eb ff ff       	call   80492f0 <inet_addr@plt>
 804a7ba:	5b                   	pop    ebx
 804a7bb:	5e                   	pop    esi
 804a7bc:	6a 01                	push   0x1
 804a7be:	50                   	push   eax
 804a7bf:	e8 1e f1 ff ff       	call   80498e2 <get_black_ip_data>
 804a7c4:	83 c4 10             	add    esp,0x10
 804a7c7:	85 c0                	test   eax,eax
 804a7c9:	89 c6                	mov    esi,eax
 804a7cb:	74 4a                	je     804a817 <show_radmclient_list+0xcf>
 804a7cd:	0f b7 45 da          	movzx  eax,WORD PTR [ebp-0x26]
 804a7d1:	51                   	push   ecx
 804a7d2:	50                   	push   eax
 804a7d3:	57                   	push   edi
 804a7d4:	68 12 57 05 08       	push   0x8055712
 804a7d9:	e8 44 f2 ff ff       	call   8049a22 <write_login_log>
 804a7de:	58                   	pop    eax
 804a7df:	5a                   	pop    edx
 804a7e0:	68 1b 57 05 08       	push   0x805571b
 804a7e5:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a7e8:	e8 c5 26 00 00       	call   804ceb2 <httpdPrintf>
 804a7ed:	5e                   	pop    esi
 804a7ee:	5f                   	pop    edi
 804a7ef:	68 5d 57 05 08       	push   0x805575d
 804a7f4:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a7f7:	e8 b6 26 00 00       	call   804ceb2 <httpdPrintf>
 804a7fc:	59                   	pop    ecx
 804a7fd:	5b                   	pop    ebx
 804a7fe:	68 b1 57 05 08       	push   0x80557b1
 804a803:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a806:	e8 a7 26 00 00       	call   804ceb2 <httpdPrintf>
 804a80b:	58                   	pop    eax
 804a80c:	5a                   	pop    edx
 804a80d:	68 2b 60 05 08       	push   0x805602b
 804a812:	e9 44 0e 00 00       	jmp    804b65b <show_radmclient_list+0xf13>
 804a817:	50                   	push   eax
 804a818:	50                   	push   eax
 804a819:	68 57 58 05 08       	push   0x8055857
 804a81e:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a821:	e8 57 2d 00 00       	call   804d57d <httpdGetVariableByName>
 804a826:	83 c4 10             	add    esp,0x10
 804a829:	85 c0                	test   eax,eax
 804a82b:	89 c3                	mov    ebx,eax
 804a82d:	0f 84 34 01 00 00    	je     804a967 <show_radmclient_list+0x21f>
 804a833:	57                   	push   edi
 804a834:	6a 01                	push   0x1
 804a836:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804a839:	ff b5 40 ef ff ff    	push   DWORD PTR [ebp-0x10c0]
 804a83f:	e8 22 16 00 00       	call   804be66 <radmsrv_find_client>
 804a844:	83 c4 10             	add    esp,0x10
 804a847:	85 c0                	test   eax,eax
 804a849:	89 c1                	mov    ecx,eax
 804a84b:	75 0e                	jne    804a85b <show_radmclient_list+0x113>
 804a84d:	56                   	push   esi
 804a84e:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 804a851:	68 5f 58 05 08       	push   0x805585f
 804a856:	e9 00 0e 00 00       	jmp    804b65b <show_radmclient_list+0xf13>
 804a85b:	fc                   	cld
 804a85c:	c7 45 e8 10 00 00 00 	mov    DWORD PTR [ebp-0x18],0x10
 804a863:	8d 55 b8             	lea    edx,[ebp-0x48]
 804a866:	89 f0                	mov    eax,esi
 804a868:	89 d7                	mov    edi,edx
 804a86a:	ab                   	stos   DWORD PTR es:[edi],eax
 804a86b:	ab                   	stos   DWORD PTR es:[edi],eax
 804a86c:	ab                   	stos   DWORD PTR es:[edi],eax
 804a86d:	ab                   	stos   DWORD PTR es:[edi],eax
 804a86e:	8d 45 e8             	lea    eax,[ebp-0x18]
 804a871:	53                   	push   ebx
 804a872:	50                   	push   eax
 804a873:	52                   	push   edx
 804a874:	ff b1 08 01 00 00    	push   DWORD PTR [ecx+0x108]
 804a87a:	e8 51 e9 ff ff       	call   80491d0 <getsockname@plt>
 804a87f:	66 8b 75 ba          	mov    si,WORD PTR [ebp-0x46]
 804a883:	83 c4 10             	add    esp,0x10
 804a886:	66 c1 ce 08          	ror    si,0x8
 804a88a:	83 7d bc 00          	cmp    DWORD PTR [ebp-0x44],0x0
 804a88e:	75 63                	jne    804a8f3 <show_radmclient_list+0x1ab>
 804a890:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804a893:	80 bf 40 18 00 00 00 	cmp    BYTE PTR [edi+0x1840],0x0
 804a89a:	8d bd b8 fe ff ff    	lea    edi,[ebp-0x148]
 804a8a0:	75 2a                	jne    804a8cc <show_radmclient_list+0x184>
 804a8a2:	52                   	push   edx
 804a8a3:	8d 55 ec             	lea    edx,[ebp-0x14]
 804a8a6:	52                   	push   edx
 804a8a7:	8d 45 c8             	lea    eax,[ebp-0x38]
 804a8aa:	50                   	push   eax
 804a8ab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a8ae:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 804a8b5:	ff 70 08             	push   DWORD PTR [eax+0x8]
 804a8b8:	e8 13 e9 ff ff       	call   80491d0 <getsockname@plt>
 804a8bd:	5b                   	pop    ebx
 804a8be:	ff 75 cc             	push   DWORD PTR [ebp-0x34]
 804a8c1:	e8 4a e9 ff ff       	call   8049210 <inet_ntoa@plt>
 804a8c6:	5a                   	pop    edx
 804a8c7:	59                   	pop    ecx
 804a8c8:	50                   	push   eax
 804a8c9:	57                   	push   edi
 804a8ca:	eb 3c                	jmp    804a908 <show_radmclient_list+0x1c0>
 804a8cc:	50                   	push   eax
 804a8cd:	50                   	push   eax
 804a8ce:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a8d1:	05 40 18 00 00       	add    eax,0x1840
 804a8d6:	50                   	push   eax
 804a8d7:	57                   	push   edi
 804a8d8:	e8 43 ec ff ff       	call   8049520 <strcpy@plt>
 804a8dd:	5b                   	pop    ebx
 804a8de:	58                   	pop    eax
 804a8df:	6a 3a                	push   0x3a
 804a8e1:	57                   	push   edi
 804a8e2:	e8 b9 e9 ff ff       	call   80492a0 <strchr@plt>
 804a8e7:	83 c4 10             	add    esp,0x10
 804a8ea:	85 c0                	test   eax,eax
 804a8ec:	74 22                	je     804a910 <show_radmclient_list+0x1c8>
 804a8ee:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804a8f1:	eb 1d                	jmp    804a910 <show_radmclient_list+0x1c8>
 804a8f3:	83 ec 0c             	sub    esp,0xc
 804a8f6:	ff 75 bc             	push   DWORD PTR [ebp-0x44]
 804a8f9:	e8 12 e9 ff ff       	call   8049210 <inet_ntoa@plt>
 804a8fe:	5a                   	pop    edx
 804a8ff:	59                   	pop    ecx
 804a900:	50                   	push   eax
 804a901:	8d 85 b8 fe ff ff    	lea    eax,[ebp-0x148]
 804a907:	50                   	push   eax
 804a908:	e8 13 ec ff ff       	call   8049520 <strcpy@plt>
 804a90d:	83 c4 10             	add    esp,0x10
 804a910:	57                   	push   edi
 804a911:	68 00 01 00 00       	push   0x100
 804a916:	6a 00                	push   0x0
 804a918:	8d 9d b8 fc ff ff    	lea    ebx,[ebp-0x348]
 804a91e:	53                   	push   ebx
 804a91f:	e8 4c ea ff ff       	call   8049370 <memset@plt>
 804a924:	0f b7 c6             	movzx  eax,si
 804a927:	50                   	push   eax
 804a928:	8d 85 b8 fe ff ff    	lea    eax,[ebp-0x148]
 804a92e:	50                   	push   eax
 804a92f:	68 8f 58 05 08       	push   0x805588f
 804a934:	53                   	push   ebx
 804a935:	e8 26 e8 ff ff       	call   8049160 <sprintf@plt>
 804a93a:	83 c4 18             	add    esp,0x18
 804a93d:	68 9c 58 05 08       	push   0x805589c
 804a942:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a945:	e8 68 25 00 00       	call   804ceb2 <httpdPrintf>
 804a94a:	83 c4 0c             	add    esp,0xc
 804a94d:	53                   	push   ebx
 804a94e:	68 ab 58 05 08       	push   0x80558ab
 804a953:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a956:	e8 57 25 00 00       	call   804ceb2 <httpdPrintf>
 804a95b:	59                   	pop    ecx
 804a95c:	5b                   	pop    ebx
 804a95d:	68 cf 6a 05 08       	push   0x8056acf
 804a962:	e9 72 0a 00 00       	jmp    804b3d9 <show_radmclient_list+0xc91>
 804a967:	52                   	push   edx
 804a968:	52                   	push   edx
 804a969:	ff 35 f4 82 05 08    	push   DWORD PTR ds:0x80582f4
 804a96f:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a972:	e8 1f 2e 00 00       	call   804d796 <httpdAuthenticate>
 804a977:	83 c4 10             	add    esp,0x10
 804a97a:	85 c0                	test   eax,eax
 804a97c:	74 3e                	je     804a9bc <show_radmclient_list+0x274>
 804a97e:	50                   	push   eax
 804a97f:	50                   	push   eax
 804a980:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a983:	ff 35 ec 82 05 08    	push   DWORD PTR ds:0x80582ec
 804a989:	05 40 2c 00 00       	add    eax,0x2c40
 804a98e:	50                   	push   eax
 804a98f:	e8 2c ee ff ff       	call   80497c0 <strcmp@plt>
 804a994:	83 c4 10             	add    esp,0x10
 804a997:	85 c0                	test   eax,eax
 804a999:	75 21                	jne    804a9bc <show_radmclient_list+0x274>
 804a99b:	50                   	push   eax
 804a99c:	50                   	push   eax
 804a99d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a9a0:	ff 35 f0 82 05 08    	push   DWORD PTR ds:0x80582f0
 804a9a6:	05 c0 2c 00 00       	add    eax,0x2cc0
 804a9ab:	50                   	push   eax
 804a9ac:	e8 0f ee ff ff       	call   80497c0 <strcmp@plt>
 804a9b1:	83 c4 10             	add    esp,0x10
 804a9b4:	85 c0                	test   eax,eax
 804a9b6:	0f 84 8a 00 00 00    	je     804aa46 <show_radmclient_list+0x2fe>
 804a9bc:	50                   	push   eax
 804a9bd:	50                   	push   eax
 804a9be:	ff 35 f4 82 05 08    	push   DWORD PTR ds:0x80582f4
 804a9c4:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804a9c7:	e8 ca 2d 00 00       	call   804d796 <httpdAuthenticate>
 804a9cc:	83 c4 10             	add    esp,0x10
 804a9cf:	85 c0                	test   eax,eax
 804a9d1:	74 5e                	je     804aa31 <show_radmclient_list+0x2e9>
 804a9d3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804a9d6:	80 b8 40 2c 00 00 00 	cmp    BYTE PTR [eax+0x2c40],0x0
 804a9dd:	75 09                	jne    804a9e8 <show_radmclient_list+0x2a0>
 804a9df:	80 b8 c0 2c 00 00 00 	cmp    BYTE PTR [eax+0x2cc0],0x0
 804a9e6:	74 49                	je     804aa31 <show_radmclient_list+0x2e9>
 804a9e8:	50                   	push   eax
 804a9e9:	0f b7 45 da          	movzx  eax,WORD PTR [ebp-0x26]
 804a9ed:	8d 9d b8 fd ff ff    	lea    ebx,[ebp-0x248]
 804a9f3:	50                   	push   eax
 804a9f4:	57                   	push   edi
 804a9f5:	68 dc 58 05 08       	push   0x80558dc
 804a9fa:	e8 23 f0 ff ff       	call   8049a22 <write_login_log>
 804a9ff:	89 3c 24             	mov    DWORD PTR [esp],edi
 804aa02:	e8 e9 e8 ff ff       	call   80492f0 <inet_addr@plt>
 804aa07:	83 c4 0c             	add    esp,0xc
 804aa0a:	50                   	push   eax
 804aa0b:	68 ee 58 05 08       	push   0x80558ee
 804aa10:	53                   	push   ebx
 804aa11:	e8 4a e7 ff ff       	call   8049160 <sprintf@plt>
 804aa16:	83 c4 0c             	add    esp,0xc
 804aa19:	50                   	push   eax
 804aa1a:	53                   	push   ebx
 804aa1b:	ff 35 48 b6 05 08    	push   DWORD PTR ds:0x805b648
 804aa21:	e8 fa e8 ff ff       	call   8049320 <write@plt>
 804aa26:	83 c4 10             	add    esp,0x10
 804aa29:	85 c0                	test   eax,eax
 804aa2b:	0f 88 f7 08 00 00    	js     804b328 <show_radmclient_list+0xbe0>
 804aa31:	50                   	push   eax
 804aa32:	50                   	push   eax
 804aa33:	ff 35 f4 82 05 08    	push   DWORD PTR ds:0x80582f4
 804aa39:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804aa3c:	e8 02 2d 00 00       	call   804d743 <httpdForceAuthenticate>
 804aa41:	e9 1d 0c 00 00       	jmp    804b663 <show_radmclient_list+0xf1b>
 804aa46:	50                   	push   eax
 804aa47:	0f b7 45 da          	movzx  eax,WORD PTR [ebp-0x26]
 804aa4b:	8d 9d b8 fd ff ff    	lea    ebx,[ebp-0x248]
 804aa51:	50                   	push   eax
 804aa52:	57                   	push   edi
 804aa53:	68 1a 59 05 08       	push   0x805591a
 804aa58:	e8 c5 ef ff ff       	call   8049a22 <write_login_log>
 804aa5d:	89 3c 24             	mov    DWORD PTR [esp],edi
 804aa60:	e8 8b e8 ff ff       	call   80492f0 <inet_addr@plt>
 804aa65:	83 c4 0c             	add    esp,0xc
 804aa68:	50                   	push   eax
 804aa69:	68 f3 58 05 08       	push   0x80558f3
 804aa6e:	53                   	push   ebx
 804aa6f:	e8 ec e6 ff ff       	call   8049160 <sprintf@plt>
 804aa74:	83 c4 0c             	add    esp,0xc
 804aa77:	50                   	push   eax
 804aa78:	53                   	push   ebx
 804aa79:	ff 35 48 b6 05 08    	push   DWORD PTR ds:0x805b648
 804aa7f:	e8 9c e8 ff ff       	call   8049320 <write@plt>
 804aa84:	83 c4 10             	add    esp,0x10
 804aa87:	85 c0                	test   eax,eax
 804aa89:	0f 88 99 08 00 00    	js     804b328 <show_radmclient_list+0xbe0>
 804aa8f:	56                   	push   esi
 804aa90:	56                   	push   esi
 804aa91:	68 1b 63 05 08       	push   0x805631b
 804aa96:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804aa99:	e8 df 2a 00 00       	call   804d57d <httpdGetVariableByName>
 804aa9e:	83 c4 10             	add    esp,0x10
 804aaa1:	85 c0                	test   eax,eax
 804aaa3:	0f 84 fb 07 00 00    	je     804b2a4 <show_radmclient_list+0xb5c>
 804aaa9:	53                   	push   ebx
 804aaaa:	53                   	push   ebx
 804aaab:	68 2b 59 05 08       	push   0x805592b
 804aab0:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804aab3:	e8 08 ed ff ff       	call   80497c0 <strcmp@plt>
 804aab8:	83 c4 10             	add    esp,0x10
 804aabb:	85 c0                	test   eax,eax
 804aabd:	0f 85 bd 03 00 00    	jne    804ae80 <show_radmclient_list+0x738>
 804aac3:	51                   	push   ecx
 804aac4:	51                   	push   ecx
 804aac5:	68 31 59 05 08       	push   0x8055931
 804aaca:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804aacd:	e8 ab 2a 00 00       	call   804d57d <httpdGetVariableByName>
 804aad2:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804aad5:	58                   	pop    eax
 804aad6:	5a                   	pop    edx
 804aad7:	68 38 59 05 08       	push   0x8055938
 804aadc:	53                   	push   ebx
 804aadd:	e8 de ec ff ff       	call   80497c0 <strcmp@plt>
 804aae2:	83 c4 10             	add    esp,0x10
 804aae5:	85 c0                	test   eax,eax
 804aae7:	74 23                	je     804ab0c <show_radmclient_list+0x3c4>
 804aae9:	50                   	push   eax
 804aaea:	50                   	push   eax
 804aaeb:	68 3d 59 05 08       	push   0x805593d
 804aaf0:	53                   	push   ebx
 804aaf1:	e8 ca ec ff ff       	call   80497c0 <strcmp@plt>
 804aaf6:	83 c4 10             	add    esp,0x10
 804aaf9:	c7 85 48 ef ff ff 01 	mov    DWORD PTR [ebp-0x10b8],0x1
 804ab00:	00 00 00 
 804ab03:	85 c0                	test   eax,eax
 804ab05:	74 23                	je     804ab2a <show_radmclient_list+0x3e2>
 804ab07:	e9 5a 0b 00 00       	jmp    804b666 <show_radmclient_list+0xf1e>
 804ab0c:	50                   	push   eax
 804ab0d:	50                   	push   eax
 804ab0e:	68 3d 59 05 08       	push   0x805593d
 804ab13:	53                   	push   ebx
 804ab14:	e8 a7 ec ff ff       	call   80497c0 <strcmp@plt>
 804ab19:	83 c4 10             	add    esp,0x10
 804ab1c:	85 c0                	test   eax,eax
 804ab1e:	0f 94 c0             	sete   al
 804ab21:	0f b6 c0             	movzx  eax,al
 804ab24:	89 85 48 ef ff ff    	mov    DWORD PTR [ebp-0x10b8],eax
 804ab2a:	50                   	push   eax
 804ab2b:	50                   	push   eax
 804ab2c:	ff 35 00 83 05 08    	push   DWORD PTR ds:0x8058300
 804ab32:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804ab35:	e8 43 2a 00 00       	call   804d57d <httpdGetVariableByName>
 804ab3a:	5f                   	pop    edi
 804ab3b:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804ab3e:	89 c6                	mov    esi,eax
 804ab40:	e8 4b ea ff ff       	call   8049590 <atoi@plt>
 804ab45:	83 c4 10             	add    esp,0x10
 804ab48:	39 05 e0 82 05 08    	cmp    DWORD PTR ds:0x80582e0,eax
 804ab4e:	89 c7                	mov    edi,eax
 804ab50:	0f 84 c2 00 00 00    	je     804ac18 <show_radmclient_list+0x4d0>
 804ab56:	53                   	push   ebx
 804ab57:	6a 06                	push   0x6
 804ab59:	6a 01                	push   0x1
 804ab5b:	6a 02                	push   0x2
 804ab5d:	66 c1 c8 08          	ror    ax,0x8
 804ab61:	66 c7 45 c8 02 00    	mov    WORD PTR [ebp-0x38],0x2
 804ab67:	c7 45 cc 00 00 00 00 	mov    DWORD PTR [ebp-0x34],0x0
 804ab6e:	66 89 45 ca          	mov    WORD PTR [ebp-0x36],ax
 804ab72:	e8 f9 e8 ff ff       	call   8049470 <socket@plt>
 804ab77:	83 c4 10             	add    esp,0x10
 804ab7a:	85 c0                	test   eax,eax
 804ab7c:	89 c3                	mov    ebx,eax
 804ab7e:	79 6c                	jns    804abec <show_radmclient_list+0x4a4>
 804ab80:	51                   	push   ecx
 804ab81:	51                   	push   ecx
 804ab82:	68 49 59 05 08       	push   0x8055949
 804ab87:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804ab8d:	e8 5e ea ff ff       	call   80495f0 <fprintf@plt>
 804ab92:	e8 99 e5 ff ff       	call   8049130 <__errno_location@plt>
 804ab97:	83 c4 10             	add    esp,0x10
 804ab9a:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804ab9d:	0f 84 f9 00 00 00    	je     804ac9c <show_radmclient_list+0x554>
 804aba3:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804abaa:	0f 84 b6 0a 00 00    	je     804b666 <show_radmclient_list+0xf1e>
 804abb0:	83 ec 0c             	sub    esp,0xc
 804abb3:	6a 00                	push   0x0
 804abb5:	e8 46 ea ff ff       	call   8049600 <time@plt>
 804abba:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804abc1:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804abc6:	e8 85 e9 ff ff       	call   8049550 <ctime@plt>
 804abcb:	83 c4 0c             	add    esp,0xc
 804abce:	50                   	push   eax
 804abcf:	68 81 60 05 08       	push   0x8056081
 804abd4:	6a 00                	push   0x0
 804abd6:	e8 bc 61 00 00       	call   8050d97 <dprint>
 804abdb:	c7 04 24 42 64 05 08 	mov    DWORD PTR [esp],0x8056442
 804abe2:	68 94 00 00 00       	push   0x94
 804abe7:	e9 fe 00 00 00       	jmp    804acea <show_radmclient_list+0x5a2>
 804abec:	52                   	push   edx
 804abed:	6a 10                	push   0x10
 804abef:	8d 45 c8             	lea    eax,[ebp-0x38]
 804abf2:	50                   	push   eax
 804abf3:	53                   	push   ebx
 804abf4:	e8 67 e9 ff ff       	call   8049560 <bind@plt>
 804abf9:	83 c4 10             	add    esp,0x10
 804abfc:	85 c0                	test   eax,eax
 804abfe:	0f 88 29 01 00 00    	js     804ad2d <show_radmclient_list+0x5e5>
 804ac04:	85 ff                	test   edi,edi
 804ac06:	0f 84 21 01 00 00    	je     804ad2d <show_radmclient_list+0x5e5>
 804ac0c:	83 ec 0c             	sub    esp,0xc
 804ac0f:	53                   	push   ebx
 804ac10:	e8 cb e9 ff ff       	call   80495e0 <close@plt>
 804ac15:	83 c4 10             	add    esp,0x10
 804ac18:	56                   	push   esi
 804ac19:	56                   	push   esi
 804ac1a:	ff 35 0c 83 05 08    	push   DWORD PTR ds:0x805830c
 804ac20:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804ac23:	e8 55 29 00 00       	call   804d57d <httpdGetVariableByName>
 804ac28:	5b                   	pop    ebx
 804ac29:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804ac2c:	89 c6                	mov    esi,eax
 804ac2e:	e8 5d e9 ff ff       	call   8049590 <atoi@plt>
 804ac33:	83 c4 10             	add    esp,0x10
 804ac36:	39 05 e4 82 05 08    	cmp    DWORD PTR ds:0x80582e4,eax
 804ac3c:	0f 84 2e 01 00 00    	je     804ad70 <show_radmclient_list+0x628>
 804ac42:	83 ec 0c             	sub    esp,0xc
 804ac45:	ff 76 04             	push   DWORD PTR [esi+0x4]
 804ac48:	66 c7 45 c8 02 00    	mov    WORD PTR [ebp-0x38],0x2
 804ac4e:	c7 45 cc 00 00 00 00 	mov    DWORD PTR [ebp-0x34],0x0
 804ac55:	e8 36 e9 ff ff       	call   8049590 <atoi@plt>
 804ac5a:	83 c4 0c             	add    esp,0xc
 804ac5d:	6a 06                	push   0x6
 804ac5f:	6a 01                	push   0x1
 804ac61:	6a 02                	push   0x2
 804ac63:	66 c1 c8 08          	ror    ax,0x8
 804ac67:	66 89 45 ca          	mov    WORD PTR [ebp-0x36],ax
 804ac6b:	e8 00 e8 ff ff       	call   8049470 <socket@plt>
 804ac70:	83 c4 10             	add    esp,0x10
 804ac73:	85 c0                	test   eax,eax
 804ac75:	89 c3                	mov    ebx,eax
 804ac77:	0f 89 86 00 00 00    	jns    804ad03 <show_radmclient_list+0x5bb>
 804ac7d:	51                   	push   ecx
 804ac7e:	51                   	push   ecx
 804ac7f:	68 49 59 05 08       	push   0x8055949
 804ac84:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804ac8a:	e8 61 e9 ff ff       	call   80495f0 <fprintf@plt>
 804ac8f:	e8 9c e4 ff ff       	call   8049130 <__errno_location@plt>
 804ac94:	83 c4 10             	add    esp,0x10
 804ac97:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804ac9a:	75 0a                	jne    804aca6 <show_radmclient_list+0x55e>
 804ac9c:	83 ec 0c             	sub    esp,0xc
 804ac9f:	6a 01                	push   0x1
 804aca1:	e8 3a eb ff ff       	call   80497e0 <exit@plt>
 804aca6:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804acad:	0f 84 b3 09 00 00    	je     804b666 <show_radmclient_list+0xf1e>
 804acb3:	83 ec 0c             	sub    esp,0xc
 804acb6:	6a 00                	push   0x0
 804acb8:	e8 43 e9 ff ff       	call   8049600 <time@plt>
 804acbd:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804acc4:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804acc9:	e8 82 e8 ff ff       	call   8049550 <ctime@plt>
 804acce:	83 c4 0c             	add    esp,0xc
 804acd1:	50                   	push   eax
 804acd2:	68 81 60 05 08       	push   0x8056081
 804acd7:	6a 00                	push   0x0
 804acd9:	e8 b9 60 00 00       	call   8050d97 <dprint>
 804acde:	c7 04 24 9d 59 05 08 	mov    DWORD PTR [esp],0x805599d
 804ace5:	68 a9 00 00 00       	push   0xa9
 804acea:	68 2b 56 05 08       	push   0x805562b
 804acef:	68 a6 63 05 08       	push   0x80563a6
 804acf4:	6a 00                	push   0x0
 804acf6:	e8 20 60 00 00       	call   8050d1b <dlog>
 804acfb:	83 c4 20             	add    esp,0x20
 804acfe:	e9 63 09 00 00       	jmp    804b666 <show_radmclient_list+0xf1e>
 804ad03:	52                   	push   edx
 804ad04:	6a 10                	push   0x10
 804ad06:	8d 45 c8             	lea    eax,[ebp-0x38]
 804ad09:	50                   	push   eax
 804ad0a:	53                   	push   ebx
 804ad0b:	e8 50 e8 ff ff       	call   8049560 <bind@plt>
 804ad10:	83 c4 10             	add    esp,0x10
 804ad13:	85 c0                	test   eax,eax
 804ad15:	78 16                	js     804ad2d <show_radmclient_list+0x5e5>
 804ad17:	83 ec 0c             	sub    esp,0xc
 804ad1a:	ff 76 04             	push   DWORD PTR [esi+0x4]
 804ad1d:	e8 6e e8 ff ff       	call   8049590 <atoi@plt>
 804ad22:	83 c4 10             	add    esp,0x10
 804ad25:	39 c7                	cmp    edi,eax
 804ad27:	74 04                	je     804ad2d <show_radmclient_list+0x5e5>
 804ad29:	85 c0                	test   eax,eax
 804ad2b:	75 37                	jne    804ad64 <show_radmclient_list+0x61c>
 804ad2d:	50                   	push   eax
 804ad2e:	ff 76 04             	push   DWORD PTR [esi+0x4]
 804ad31:	68 63 59 05 08       	push   0x8055963
 804ad36:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804ad39:	e8 74 21 00 00       	call   804ceb2 <httpdPrintf>
 804ad3e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ad41:	83 c4 0c             	add    esp,0xc
 804ad44:	05 40 18 00 00       	add    eax,0x1840
 804ad49:	50                   	push   eax
 804ad4a:	68 80 59 05 08       	push   0x8055980
 804ad4f:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804ad52:	e8 5b 21 00 00       	call   804ceb2 <httpdPrintf>
 804ad57:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804ad5a:	e8 81 e8 ff ff       	call   80495e0 <close@plt>
 804ad5f:	e9 ff 08 00 00       	jmp    804b663 <show_radmclient_list+0xf1b>
 804ad64:	83 ec 0c             	sub    esp,0xc
 804ad67:	53                   	push   ebx
 804ad68:	e8 73 e8 ff ff       	call   80495e0 <close@plt>
 804ad6d:	83 c4 10             	add    esp,0x10
 804ad70:	57                   	push   edi
 804ad71:	57                   	push   edi
 804ad72:	ff 35 20 83 05 08    	push   DWORD PTR ds:0x8058320
 804ad78:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804ad7b:	e8 fd 27 00 00       	call   804d57d <httpdGetVariableByName>
 804ad80:	83 c4 10             	add    esp,0x10
 804ad83:	85 c0                	test   eax,eax
 804ad85:	74 30                	je     804adb7 <show_radmclient_list+0x66f>
 804ad87:	56                   	push   esi
 804ad88:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804ad8b:	8d 9d 5a f7 ff ff    	lea    ebx,[ebp-0x8a6]
 804ad91:	68 b6 59 05 08       	push   0x80559b6
 804ad96:	53                   	push   ebx
 804ad97:	e8 c4 e3 ff ff       	call   8049160 <sprintf@plt>
 804ad9c:	83 c4 0c             	add    esp,0xc
 804ad9f:	50                   	push   eax
 804ada0:	53                   	push   ebx
 804ada1:	ff 35 48 b6 05 08    	push   DWORD PTR ds:0x805b648
 804ada7:	e8 74 e5 ff ff       	call   8049320 <write@plt>
 804adac:	83 c4 10             	add    esp,0x10
 804adaf:	85 c0                	test   eax,eax
 804adb1:	0f 88 71 05 00 00    	js     804b328 <show_radmclient_list+0xbe0>
 804adb7:	53                   	push   ebx
 804adb8:	53                   	push   ebx
 804adb9:	68 98 65 05 08       	push   0x8056598
 804adbe:	ff 35 f8 82 05 08    	push   DWORD PTR ds:0x80582f8
 804adc4:	e8 17 e7 ff ff       	call   80494e0 <fopen@plt>
 804adc9:	83 c4 10             	add    esp,0x10
 804adcc:	85 c0                	test   eax,eax
 804adce:	89 c6                	mov    esi,eax
 804add0:	75 0c                	jne    804adde <show_radmclient_list+0x696>
 804add2:	51                   	push   ecx
 804add3:	51                   	push   ecx
 804add4:	68 bb 59 05 08       	push   0x80559bb
 804add9:	e9 cc 00 00 00       	jmp    804aeaa <show_radmclient_list+0x762>
 804adde:	52                   	push   edx
 804addf:	31 db                	xor    ebx,ebx
 804ade1:	68 00 04 00 00       	push   0x400
 804ade6:	6a 00                	push   0x0
 804ade8:	8d 85 5a f7 ff ff    	lea    eax,[ebp-0x8a6]
 804adee:	50                   	push   eax
 804adef:	e8 7c e5 ff ff       	call   8049370 <memset@plt>
 804adf4:	83 c4 10             	add    esp,0x10
 804adf7:	50                   	push   eax
 804adf8:	50                   	push   eax
 804adf9:	ff 34 9d 00 83 05 08 	push   DWORD PTR [ebx*4+0x8058300]
 804ae00:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804ae03:	e8 75 27 00 00       	call   804d57d <httpdGetVariableByName>
 804ae08:	83 c4 10             	add    esp,0x10
 804ae0b:	85 c0                	test   eax,eax
 804ae0d:	74 18                	je     804ae27 <show_radmclient_list+0x6df>
 804ae0f:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804ae12:	ff 34 9d 00 83 05 08 	push   DWORD PTR [ebx*4+0x8058300]
 804ae19:	68 e0 59 05 08       	push   0x80559e0
 804ae1e:	56                   	push   esi
 804ae1f:	e8 cc e7 ff ff       	call   80495f0 <fprintf@plt>
 804ae24:	83 c4 10             	add    esp,0x10
 804ae27:	43                   	inc    ebx
 804ae28:	83 fb 09             	cmp    ebx,0x9
 804ae2b:	75 ca                	jne    804adf7 <show_radmclient_list+0x6af>
 804ae2d:	83 ec 0c             	sub    esp,0xc
 804ae30:	56                   	push   esi
 804ae31:	e8 6a e6 ff ff       	call   80494a0 <fclose@plt>
 804ae36:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804ae39:	83 c4 10             	add    esp,0x10
 804ae3c:	83 bd 48 ef ff ff 00 	cmp    DWORD PTR [ebp-0x10b8],0x0
 804ae43:	8d 9f 40 18 00 00    	lea    ebx,[edi+0x1840]
 804ae49:	0f 84 f0 07 00 00    	je     804b63f <show_radmclient_list+0xef7>
 804ae4f:	50                   	push   eax
 804ae50:	68 e9 59 05 08       	push   0x80559e9
 804ae55:	68 06 5a 05 08       	push   0x8055a06
 804ae5a:	57                   	push   edi
 804ae5b:	e8 52 20 00 00       	call   804ceb2 <httpdPrintf>
 804ae60:	83 c4 0c             	add    esp,0xc
 804ae63:	53                   	push   ebx
 804ae64:	68 80 59 05 08       	push   0x8055980
 804ae69:	57                   	push   edi
 804ae6a:	e8 43 20 00 00       	call   804ceb2 <httpdPrintf>
 804ae6f:	58                   	pop    eax
 804ae70:	ff 35 fc 82 05 08    	push   DWORD PTR ds:0x80582fc
 804ae76:	e8 85 e4 ff ff       	call   8049300 <system@plt>
 804ae7b:	e9 e3 07 00 00       	jmp    804b663 <show_radmclient_list+0xf1b>
 804ae80:	50                   	push   eax
 804ae81:	50                   	push   eax
 804ae82:	68 d3 65 05 08       	push   0x80565d3
 804ae87:	ff 35 f8 82 05 08    	push   DWORD PTR ds:0x80582f8
 804ae8d:	e8 4e e6 ff ff       	call   80494e0 <fopen@plt>
 804ae92:	83 c4 10             	add    esp,0x10
 804ae95:	85 c0                	test   eax,eax
 804ae97:	89 85 44 ef ff ff    	mov    DWORD PTR [ebp-0x10bc],eax
 804ae9d:	0f 85 cd 00 00 00    	jne    804af70 <show_radmclient_list+0x828>
 804aea3:	50                   	push   eax
 804aea4:	50                   	push   eax
 804aea5:	68 22 5a 05 08       	push   0x8055a22
 804aeaa:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804aead:	e8 00 20 00 00       	call   804ceb2 <httpdPrintf>
 804aeb2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804aeb5:	83 c4 0c             	add    esp,0xc
 804aeb8:	05 40 18 00 00       	add    eax,0x1840
 804aebd:	50                   	push   eax
 804aebe:	e9 93 07 00 00       	jmp    804b656 <show_radmclient_list+0xf0e>
 804aec3:	50                   	push   eax
 804aec4:	68 00 04 00 00       	push   0x400
 804aec9:	8d 9d 5a f7 ff ff    	lea    ebx,[ebp-0x8a6]
 804aecf:	6a 00                	push   0x0
 804aed1:	53                   	push   ebx
 804aed2:	e8 99 e4 ff ff       	call   8049370 <memset@plt>
 804aed7:	83 c4 0c             	add    esp,0xc
 804aeda:	68 00 04 00 00       	push   0x400
 804aedf:	6a 00                	push   0x0
 804aee1:	8d 85 5a f3 ff ff    	lea    eax,[ebp-0xca6]
 804aee7:	50                   	push   eax
 804aee8:	e8 83 e4 ff ff       	call   8049370 <memset@plt>
 804aeed:	83 c4 0c             	add    esp,0xc
 804aef0:	68 00 04 00 00       	push   0x400
 804aef5:	8d b5 5a ef ff ff    	lea    esi,[ebp-0x10a6]
 804aefb:	6a 00                	push   0x0
 804aefd:	56                   	push   esi
 804aefe:	e8 6d e4 ff ff       	call   8049370 <memset@plt>
 804af03:	83 c4 0c             	add    esp,0xc
 804af06:	ff b5 44 ef ff ff    	push   DWORD PTR [ebp-0x10bc]
 804af0c:	8d bd 5a f3 ff ff    	lea    edi,[ebp-0xca6]
 804af12:	68 00 04 00 00       	push   0x400
 804af17:	53                   	push   ebx
 804af18:	e8 43 e4 ff ff       	call   8049360 <fgets@plt>
 804af1d:	56                   	push   esi
 804af1e:	57                   	push   edi
 804af1f:	68 40 5a 05 08       	push   0x8055a40
 804af24:	53                   	push   ebx
 804af25:	31 db                	xor    ebx,ebx
 804af27:	e8 d4 e7 ff ff       	call   8049700 <sscanf@plt>
 804af2c:	8d b5 5a fb ff ff    	lea    esi,[ebp-0x4a6]
 804af32:	83 c4 20             	add    esp,0x20
 804af35:	57                   	push   edi
 804af36:	6a 06                	push   0x6
 804af38:	ff 34 9d 00 83 05 08 	push   DWORD PTR [ebx*4+0x8058300]
 804af3f:	8d 85 5a f3 ff ff    	lea    eax,[ebp-0xca6]
 804af45:	50                   	push   eax
 804af46:	e8 35 e6 ff ff       	call   8049580 <bcmp@plt>
 804af4b:	83 c4 10             	add    esp,0x10
 804af4e:	85 c0                	test   eax,eax
 804af50:	75 15                	jne    804af67 <show_radmclient_list+0x81f>
 804af52:	51                   	push   ecx
 804af53:	6a 32                	push   0x32
 804af55:	8d 85 5a ef ff ff    	lea    eax,[ebp-0x10a6]
 804af5b:	50                   	push   eax
 804af5c:	56                   	push   esi
 804af5d:	e8 ae e3 ff ff       	call   8049310 <strncpy@plt>
 804af62:	83 c4 10             	add    esp,0x10
 804af65:	eb 09                	jmp    804af70 <show_radmclient_list+0x828>
 804af67:	43                   	inc    ebx
 804af68:	83 c6 32             	add    esi,0x32
 804af6b:	83 fb 09             	cmp    ebx,0x9
 804af6e:	75 c5                	jne    804af35 <show_radmclient_list+0x7ed>
 804af70:	83 ec 0c             	sub    esp,0xc
 804af73:	ff b5 44 ef ff ff    	push   DWORD PTR [ebp-0x10bc]
 804af79:	e8 92 e5 ff ff       	call   8049510 <feof@plt>
 804af7e:	83 c4 10             	add    esp,0x10
 804af81:	85 c0                	test   eax,eax
 804af83:	0f 84 3a ff ff ff    	je     804aec3 <show_radmclient_list+0x77b>
 804af89:	83 ec 0c             	sub    esp,0xc
 804af8c:	ff b5 44 ef ff ff    	push   DWORD PTR [ebp-0x10bc]
 804af92:	e8 09 e5 ff ff       	call   80494a0 <fclose@plt>
 804af97:	58                   	pop    eax
 804af98:	5a                   	pop    edx
 804af99:	68 4e 5a 05 08       	push   0x8055a4e
 804af9e:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804afa1:	e8 0c 1f 00 00       	call   804ceb2 <httpdPrintf>
 804afa6:	5e                   	pop    esi
 804afa7:	5f                   	pop    edi
 804afa8:	68 87 5a 05 08       	push   0x8055a87
 804afad:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804afb0:	e8 fd 1e 00 00       	call   804ceb2 <httpdPrintf>
 804afb5:	59                   	pop    ecx
 804afb6:	5b                   	pop    ebx
 804afb7:	68 e4 5a 05 08       	push   0x8055ae4
 804afbc:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804afbf:	e8 ee 1e 00 00       	call   804ceb2 <httpdPrintf>
 804afc4:	58                   	pop    eax
 804afc5:	5a                   	pop    edx
 804afc6:	68 e4 5a 05 08       	push   0x8055ae4
 804afcb:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804afce:	e8 df 1e 00 00       	call   804ceb2 <httpdPrintf>
 804afd3:	5e                   	pop    esi
 804afd4:	5f                   	pop    edi
 804afd5:	68 ec 5a 05 08       	push   0x8055aec
 804afda:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804afdd:	e8 d0 1e 00 00       	call   804ceb2 <httpdPrintf>
 804afe2:	59                   	pop    ecx
 804afe3:	5b                   	pop    ebx
 804afe4:	68 4d 5b 05 08       	push   0x8055b4d
 804afe9:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804afec:	e8 c1 1e 00 00       	call   804ceb2 <httpdPrintf>
 804aff1:	58                   	pop    eax
 804aff2:	5a                   	pop    edx
 804aff3:	68 58 5b 05 08       	push   0x8055b58
 804aff8:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804affb:	e8 b2 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b000:	5e                   	pop    esi
 804b001:	5f                   	pop    edi
 804b002:	68 c7 5b 05 08       	push   0x8055bc7
 804b007:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b00a:	e8 a3 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b00f:	59                   	pop    ecx
 804b010:	5b                   	pop    ebx
 804b011:	68 4d 5b 05 08       	push   0x8055b4d
 804b016:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b019:	e8 94 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b01e:	58                   	pop    eax
 804b01f:	5a                   	pop    edx
 804b020:	68 d2 5b 05 08       	push   0x8055bd2
 804b025:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b028:	e8 85 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b02d:	8d 85 5a fb ff ff    	lea    eax,[ebp-0x4a6]
 804b033:	50                   	push   eax
 804b034:	ff 35 00 83 05 08    	push   DWORD PTR ds:0x8058300
 804b03a:	68 17 5c 05 08       	push   0x8055c17
 804b03f:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b042:	e8 6b 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b047:	83 c4 18             	add    esp,0x18
 804b04a:	68 c7 5b 05 08       	push   0x8055bc7
 804b04f:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b052:	e8 5b 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b057:	5e                   	pop    esi
 804b058:	5f                   	pop    edi
 804b059:	68 4d 5b 05 08       	push   0x8055b4d
 804b05e:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b061:	e8 4c 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b066:	59                   	pop    ecx
 804b067:	5b                   	pop    ebx
 804b068:	68 51 5c 05 08       	push   0x8055c51
 804b06d:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b070:	e8 3d 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b075:	8d 85 8c fb ff ff    	lea    eax,[ebp-0x474]
 804b07b:	50                   	push   eax
 804b07c:	ff 35 04 83 05 08    	push   DWORD PTR ds:0x8058304
 804b082:	68 9a 5c 05 08       	push   0x8055c9a
 804b087:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b08a:	e8 23 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b08f:	83 c4 18             	add    esp,0x18
 804b092:	68 c7 5b 05 08       	push   0x8055bc7
 804b097:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b09a:	e8 13 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b09f:	58                   	pop    eax
 804b0a0:	5a                   	pop    edx
 804b0a1:	68 4d 5b 05 08       	push   0x8055b4d
 804b0a6:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b0a9:	e8 04 1e 00 00       	call   804ceb2 <httpdPrintf>
 804b0ae:	5e                   	pop    esi
 804b0af:	5f                   	pop    edi
 804b0b0:	68 d5 5c 05 08       	push   0x8055cd5
 804b0b5:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b0b8:	e8 f5 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b0bd:	8d 85 be fb ff ff    	lea    eax,[ebp-0x442]
 804b0c3:	50                   	push   eax
 804b0c4:	ff 35 08 83 05 08    	push   DWORD PTR ds:0x8058308
 804b0ca:	68 9a 5c 05 08       	push   0x8055c9a
 804b0cf:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b0d2:	e8 db 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b0d7:	83 c4 18             	add    esp,0x18
 804b0da:	68 c7 5b 05 08       	push   0x8055bc7
 804b0df:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b0e2:	e8 cb 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b0e7:	59                   	pop    ecx
 804b0e8:	5b                   	pop    ebx
 804b0e9:	68 4d 5b 05 08       	push   0x8055b4d
 804b0ee:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b0f1:	e8 bc 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b0f6:	58                   	pop    eax
 804b0f7:	5a                   	pop    edx
 804b0f8:	68 1e 5d 05 08       	push   0x8055d1e
 804b0fd:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b100:	e8 ad 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b105:	8d 85 f0 fb ff ff    	lea    eax,[ebp-0x410]
 804b10b:	50                   	push   eax
 804b10c:	ff 35 0c 83 05 08    	push   DWORD PTR ds:0x805830c
 804b112:	68 9a 5c 05 08       	push   0x8055c9a
 804b117:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b11a:	e8 93 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b11f:	83 c4 18             	add    esp,0x18
 804b122:	68 66 5d 05 08       	push   0x8055d66
 804b127:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b12a:	e8 83 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b12f:	5e                   	pop    esi
 804b130:	5f                   	pop    edi
 804b131:	68 4d 5b 05 08       	push   0x8055b4d
 804b136:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b139:	e8 74 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b13e:	59                   	pop    ecx
 804b13f:	5b                   	pop    ebx
 804b140:	68 73 5d 05 08       	push   0x8055d73
 804b145:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b148:	e8 65 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b14d:	8d 85 22 fc ff ff    	lea    eax,[ebp-0x3de]
 804b153:	50                   	push   eax
 804b154:	ff 35 10 83 05 08    	push   DWORD PTR ds:0x8058310
 804b15a:	68 9a 5c 05 08       	push   0x8055c9a
 804b15f:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b162:	e8 4b 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b167:	83 c4 18             	add    esp,0x18
 804b16a:	68 66 5d 05 08       	push   0x8055d66
 804b16f:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b172:	e8 3b 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b177:	58                   	pop    eax
 804b178:	5a                   	pop    edx
 804b179:	68 4d 5b 05 08       	push   0x8055b4d
 804b17e:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b181:	e8 2c 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b186:	5e                   	pop    esi
 804b187:	5f                   	pop    edi
 804b188:	68 ba 5d 05 08       	push   0x8055dba
 804b18d:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b190:	e8 1d 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b195:	8d 85 54 fc ff ff    	lea    eax,[ebp-0x3ac]
 804b19b:	50                   	push   eax
 804b19c:	ff 35 14 83 05 08    	push   DWORD PTR ds:0x8058314
 804b1a2:	68 9a 5c 05 08       	push   0x8055c9a
 804b1a7:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b1aa:	e8 03 1d 00 00       	call   804ceb2 <httpdPrintf>
 804b1af:	83 c4 18             	add    esp,0x18
 804b1b2:	68 66 5d 05 08       	push   0x8055d66
 804b1b7:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b1ba:	e8 f3 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b1bf:	59                   	pop    ecx
 804b1c0:	5b                   	pop    ebx
 804b1c1:	68 4d 5b 05 08       	push   0x8055b4d
 804b1c6:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b1c9:	e8 e4 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b1ce:	58                   	pop    eax
 804b1cf:	5a                   	pop    edx
 804b1d0:	68 01 5e 05 08       	push   0x8055e01
 804b1d5:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b1d8:	e8 d5 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b1dd:	8d 85 ea fc ff ff    	lea    eax,[ebp-0x316]
 804b1e3:	50                   	push   eax
 804b1e4:	ff 35 20 83 05 08    	push   DWORD PTR ds:0x8058320
 804b1ea:	68 9a 5c 05 08       	push   0x8055c9a
 804b1ef:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b1f2:	e8 bb 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b1f7:	83 c4 18             	add    esp,0x18
 804b1fa:	68 66 5d 05 08       	push   0x8055d66
 804b1ff:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b202:	e8 ab 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b207:	5e                   	pop    esi
 804b208:	5f                   	pop    edi
 804b209:	68 4b 5e 05 08       	push   0x8055e4b
 804b20e:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b211:	e8 9c 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b216:	59                   	pop    ecx
 804b217:	5b                   	pop    ebx
 804b218:	68 4d 5b 05 08       	push   0x8055b4d
 804b21d:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b220:	e8 8d 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b225:	58                   	pop    eax
 804b226:	5a                   	pop    edx
 804b227:	68 58 5e 05 08       	push   0x8055e58
 804b22c:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b22f:	e8 7e 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b234:	5e                   	pop    esi
 804b235:	5f                   	pop    edi
 804b236:	68 ca 5e 05 08       	push   0x8055eca
 804b23b:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b23e:	e8 6f 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b243:	59                   	pop    ecx
 804b244:	5b                   	pop    ebx
 804b245:	68 1b 5f 05 08       	push   0x8055f1b
 804b24a:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b24d:	e8 60 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b252:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b255:	83 c4 0c             	add    esp,0xc
 804b258:	05 40 18 00 00       	add    eax,0x1840
 804b25d:	50                   	push   eax
 804b25e:	68 79 5f 05 08       	push   0x8055f79
 804b263:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b266:	e8 47 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b26b:	58                   	pop    eax
 804b26c:	5a                   	pop    edx
 804b26d:	68 c7 5b 05 08       	push   0x8055bc7
 804b272:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b275:	e8 38 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b27a:	5e                   	pop    esi
 804b27b:	5f                   	pop    edi
 804b27c:	68 0c 60 05 08       	push   0x805600c
 804b281:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b284:	e8 29 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b289:	59                   	pop    ecx
 804b28a:	5b                   	pop    ebx
 804b28b:	68 18 60 05 08       	push   0x8056018
 804b290:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b293:	e8 1a 1c 00 00       	call   804ceb2 <httpdPrintf>
 804b298:	58                   	pop    eax
 804b299:	5a                   	pop    edx
 804b29a:	68 23 60 05 08       	push   0x8056023
 804b29f:	e9 b7 03 00 00       	jmp    804b65b <show_radmclient_list+0xf13>
 804b2a4:	50                   	push   eax
 804b2a5:	50                   	push   eax
 804b2a6:	68 64 64 05 08       	push   0x8056464
 804b2ab:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b2ae:	e8 ca 22 00 00       	call   804d57d <httpdGetVariableByName>
 804b2b3:	83 c4 10             	add    esp,0x10
 804b2b6:	85 c0                	test   eax,eax
 804b2b8:	0f 84 2f 01 00 00    	je     804b3ed <show_radmclient_list+0xca5>
 804b2be:	8b 70 04             	mov    esi,DWORD PTR [eax+0x4]
 804b2c1:	bb 01 00 00 00       	mov    ebx,0x1
 804b2c6:	50                   	push   eax
 804b2c7:	50                   	push   eax
 804b2c8:	68 33 60 05 08       	push   0x8056033
 804b2cd:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b2d0:	e8 a8 22 00 00       	call   804d57d <httpdGetVariableByName>
 804b2d5:	83 c4 10             	add    esp,0x10
 804b2d8:	85 c0                	test   eax,eax
 804b2da:	74 10                	je     804b2ec <show_radmclient_list+0xba4>
 804b2dc:	83 ec 0c             	sub    esp,0xc
 804b2df:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804b2e2:	e8 a9 e2 ff ff       	call   8049590 <atoi@plt>
 804b2e7:	83 c4 10             	add    esp,0x10
 804b2ea:	89 c3                	mov    ebx,eax
 804b2ec:	56                   	push   esi
 804b2ed:	53                   	push   ebx
 804b2ee:	68 38 60 05 08       	push   0x8056038
 804b2f3:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b2f9:	e8 f2 e2 ff ff       	call   80495f0 <fprintf@plt>
 804b2fe:	56                   	push   esi
 804b2ff:	53                   	push   ebx
 804b300:	68 50 60 05 08       	push   0x8056050
 804b305:	8d 9d 5a ef ff ff    	lea    ebx,[ebp-0x10a6]
 804b30b:	53                   	push   ebx
 804b30c:	e8 4f de ff ff       	call   8049160 <sprintf@plt>
 804b311:	83 c4 1c             	add    esp,0x1c
 804b314:	50                   	push   eax
 804b315:	53                   	push   ebx
 804b316:	ff 35 48 b6 05 08    	push   DWORD PTR ds:0x805b648
 804b31c:	e8 ff df ff ff       	call   8049320 <write@plt>
 804b321:	83 c4 10             	add    esp,0x10
 804b324:	85 c0                	test   eax,eax
 804b326:	79 17                	jns    804b33f <show_radmclient_list+0xbf7>
 804b328:	50                   	push   eax
 804b329:	50                   	push   eax
 804b32a:	68 f9 58 05 08       	push   0x80558f9
 804b32f:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b335:	e8 b6 e2 ff ff       	call   80495f0 <fprintf@plt>
 804b33a:	e9 24 03 00 00       	jmp    804b663 <show_radmclient_list+0xf1b>
 804b33f:	57                   	push   edi
 804b340:	57                   	push   edi
 804b341:	68 57 60 05 08       	push   0x8056057
 804b346:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b349:	e8 c0 1c 00 00       	call   804d00e <httpdSetResponse>
 804b34e:	5b                   	pop    ebx
 804b34f:	5e                   	pop    esi
 804b350:	be b0 66 05 08       	mov    esi,0x80566b0
 804b355:	68 66 60 05 08       	push   0x8056066
 804b35a:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b35d:	e8 1b 22 00 00       	call   804d57d <httpdGetVariableByName>
 804b362:	83 c4 10             	add    esp,0x10
 804b365:	85 c0                	test   eax,eax
 804b367:	74 03                	je     804b36c <show_radmclient_list+0xc24>
 804b369:	8b 70 04             	mov    esi,DWORD PTR [eax+0x4]
 804b36c:	51                   	push   ecx
 804b36d:	56                   	push   esi
 804b36e:	68 6c 60 05 08       	push   0x805606c
 804b373:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b379:	8d 9d 5a ef ff ff    	lea    ebx,[ebp-0x10a6]
 804b37f:	e8 6c e2 ff ff       	call   80495f0 <fprintf@plt>
 804b384:	56                   	push   esi
 804b385:	68 77 60 05 08       	push   0x8056077
 804b38a:	68 00 04 00 00       	push   0x400
 804b38f:	53                   	push   ebx
 804b390:	e8 cb e3 ff ff       	call   8049760 <snprintf@plt>
 804b395:	83 c4 18             	add    esp,0x18
 804b398:	53                   	push   ebx
 804b399:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b39c:	e8 df 1b 00 00       	call   804cf80 <httpdAddHeader>
 804b3a1:	58                   	pop    eax
 804b3a2:	5a                   	pop    edx
 804b3a3:	68 9c 58 05 08       	push   0x805589c
 804b3a8:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b3ab:	e8 02 1b 00 00       	call   804ceb2 <httpdPrintf>
 804b3b0:	83 c4 0c             	add    esp,0xc
 804b3b3:	56                   	push   esi
 804b3b4:	68 ab 58 05 08       	push   0x80558ab
 804b3b9:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b3bc:	e8 f1 1a 00 00       	call   804ceb2 <httpdPrintf>
 804b3c1:	5f                   	pop    edi
 804b3c2:	58                   	pop    eax
 804b3c3:	68 cf 6a 05 08       	push   0x8056acf
 804b3c8:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b3cb:	e8 e2 1a 00 00       	call   804ceb2 <httpdPrintf>
 804b3d0:	83 c4 0c             	add    esp,0xc
 804b3d3:	56                   	push   esi
 804b3d4:	68 84 60 05 08       	push   0x8056084
 804b3d9:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b3dc:	e8 d1 1a 00 00       	call   804ceb2 <httpdPrintf>
 804b3e1:	5b                   	pop    ebx
 804b3e2:	5e                   	pop    esi
 804b3e3:	68 7f 6a 05 08       	push   0x8056a7f
 804b3e8:	e9 6e 02 00 00       	jmp    804b65b <show_radmclient_list+0xf13>
 804b3ed:	51                   	push   ecx
 804b3ee:	51                   	push   ecx
 804b3ef:	68 1b 57 05 08       	push   0x805571b
 804b3f4:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b3f7:	e8 b6 1a 00 00       	call   804ceb2 <httpdPrintf>
 804b3fc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b3ff:	83 c4 0c             	add    esp,0xc
 804b402:	05 40 18 00 00       	add    eax,0x1840
 804b407:	50                   	push   eax
 804b408:	68 ae 60 05 08       	push   0x80560ae
 804b40d:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b410:	89 85 3c ef ff ff    	mov    DWORD PTR [ebp-0x10c4],eax
 804b416:	e8 97 1a 00 00       	call   804ceb2 <httpdPrintf>
 804b41b:	58                   	pop    eax
 804b41c:	5a                   	pop    edx
 804b41d:	68 ee 60 05 08       	push   0x80560ee
 804b422:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b425:	e8 88 1a 00 00       	call   804ceb2 <httpdPrintf>
 804b42a:	8b bd 40 ef ff ff    	mov    edi,DWORD PTR [ebp-0x10c0]
 804b430:	5e                   	pop    esi
 804b431:	8b 5f 04             	mov    ebx,DWORD PTR [edi+0x4]
 804b434:	5f                   	pop    edi
 804b435:	68 02 61 05 08       	push   0x8056102
 804b43a:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b43d:	e8 3b 21 00 00       	call   804d57d <httpdGetVariableByName>
 804b442:	89 85 50 ef ff ff    	mov    DWORD PTR [ebp-0x10b0],eax
 804b448:	e9 cf 01 00 00       	jmp    804b61c <show_radmclient_list+0xed4>
 804b44d:	83 bd 50 ef ff ff 00 	cmp    DWORD PTR [ebp-0x10b0],0x0
 804b454:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 804b45b:	74 0b                	je     804b468 <show_radmclient_list+0xd20>
 804b45d:	83 bb 10 01 00 00 03 	cmp    DWORD PTR [ebx+0x110],0x3
 804b464:	74 12                	je     804b478 <show_radmclient_list+0xd30>
 804b466:	eb 09                	jmp    804b471 <show_radmclient_list+0xd29>
 804b468:	83 bb 10 01 00 00 03 	cmp    DWORD PTR [ebx+0x110],0x3
 804b46f:	75 07                	jne    804b478 <show_radmclient_list+0xd30>
 804b471:	8b 1b                	mov    ebx,DWORD PTR [ebx]
 804b473:	e9 a7 01 00 00       	jmp    804b61f <show_radmclient_list+0xed7>
 804b478:	fc                   	cld
 804b479:	8d 55 c8             	lea    edx,[ebp-0x38]
 804b47c:	31 c0                	xor    eax,eax
 804b47e:	89 d7                	mov    edi,edx
 804b480:	ab                   	stos   DWORD PTR es:[edi],eax
 804b481:	ab                   	stos   DWORD PTR es:[edi],eax
 804b482:	ab                   	stos   DWORD PTR es:[edi],eax
 804b483:	89 bd 38 ef ff ff    	mov    DWORD PTR [ebp-0x10c8],edi
 804b489:	ab                   	stos   DWORD PTR es:[edi],eax
 804b48a:	8d 45 ec             	lea    eax,[ebp-0x14]
 804b48d:	51                   	push   ecx
 804b48e:	50                   	push   eax
 804b48f:	52                   	push   edx
 804b490:	ff b3 08 01 00 00    	push   DWORD PTR [ebx+0x108]
 804b496:	e8 35 dd ff ff       	call   80491d0 <getsockname@plt>
 804b49b:	66 8b 45 ca          	mov    ax,WORD PTR [ebp-0x36]
 804b49f:	83 c4 10             	add    esp,0x10
 804b4a2:	66 c1 c8 08          	ror    ax,0x8
 804b4a6:	83 7d cc 00          	cmp    DWORD PTR [ebp-0x34],0x0
 804b4aa:	0f b7 c0             	movzx  eax,ax
 804b4ad:	89 85 4c ef ff ff    	mov    DWORD PTR [ebp-0x10b4],eax
 804b4b3:	75 60                	jne    804b515 <show_radmclient_list+0xdcd>
 804b4b5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b4b8:	8d bd b8 fe ff ff    	lea    edi,[ebp-0x148]
 804b4be:	80 b8 40 18 00 00 00 	cmp    BYTE PTR [eax+0x1840],0x0
 804b4c5:	75 2a                	jne    804b4f1 <show_radmclient_list+0xda9>
 804b4c7:	52                   	push   edx
 804b4c8:	8d 55 e8             	lea    edx,[ebp-0x18]
 804b4cb:	52                   	push   edx
 804b4cc:	8d 45 b8             	lea    eax,[ebp-0x48]
 804b4cf:	50                   	push   eax
 804b4d0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804b4d3:	c7 45 e8 10 00 00 00 	mov    DWORD PTR [ebp-0x18],0x10
 804b4da:	ff 70 08             	push   DWORD PTR [eax+0x8]
 804b4dd:	e8 ee dc ff ff       	call   80491d0 <getsockname@plt>
 804b4e2:	5e                   	pop    esi
 804b4e3:	ff 75 bc             	push   DWORD PTR [ebp-0x44]
 804b4e6:	e8 25 dd ff ff       	call   8049210 <inet_ntoa@plt>
 804b4eb:	5a                   	pop    edx
 804b4ec:	59                   	pop    ecx
 804b4ed:	50                   	push   eax
 804b4ee:	57                   	push   edi
 804b4ef:	eb 39                	jmp    804b52a <show_radmclient_list+0xde2>
 804b4f1:	50                   	push   eax
 804b4f2:	50                   	push   eax
 804b4f3:	ff b5 3c ef ff ff    	push   DWORD PTR [ebp-0x10c4]
 804b4f9:	57                   	push   edi
 804b4fa:	e8 21 e0 ff ff       	call   8049520 <strcpy@plt>
 804b4ff:	5e                   	pop    esi
 804b500:	58                   	pop    eax
 804b501:	6a 3a                	push   0x3a
 804b503:	57                   	push   edi
 804b504:	e8 97 dd ff ff       	call   80492a0 <strchr@plt>
 804b509:	83 c4 10             	add    esp,0x10
 804b50c:	85 c0                	test   eax,eax
 804b50e:	74 22                	je     804b532 <show_radmclient_list+0xdea>
 804b510:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804b513:	eb 1d                	jmp    804b532 <show_radmclient_list+0xdea>
 804b515:	83 ec 0c             	sub    esp,0xc
 804b518:	ff 75 cc             	push   DWORD PTR [ebp-0x34]
 804b51b:	e8 f0 dc ff ff       	call   8049210 <inet_ntoa@plt>
 804b520:	5a                   	pop    edx
 804b521:	59                   	pop    ecx
 804b522:	50                   	push   eax
 804b523:	8d 85 b8 fe ff ff    	lea    eax,[ebp-0x148]
 804b529:	50                   	push   eax
 804b52a:	e8 f1 df ff ff       	call   8049520 <strcpy@plt>
 804b52f:	83 c4 10             	add    esp,0x10
 804b532:	50                   	push   eax
 804b533:	50                   	push   eax
 804b534:	68 09 61 05 08       	push   0x8056109
 804b539:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b53c:	8d 73 08             	lea    esi,[ebx+0x8]
 804b53f:	e8 6e 19 00 00       	call   804ceb2 <httpdPrintf>
 804b544:	83 c4 0c             	add    esp,0xc
 804b547:	56                   	push   esi
 804b548:	68 0f 61 05 08       	push   0x805610f
 804b54d:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b550:	e8 5d 19 00 00       	call   804ceb2 <httpdPrintf>
 804b555:	58                   	pop    eax
 804b556:	ff b3 18 01 00 00    	push   DWORD PTR [ebx+0x118]
 804b55c:	e8 af dc ff ff       	call   8049210 <inet_ntoa@plt>
 804b561:	83 c4 0c             	add    esp,0xc
 804b564:	50                   	push   eax
 804b565:	68 0f 61 05 08       	push   0x805610f
 804b56a:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b56d:	e8 40 19 00 00       	call   804ceb2 <httpdPrintf>
 804b572:	8b 83 10 01 00 00    	mov    eax,DWORD PTR [ebx+0x110]
 804b578:	83 c4 10             	add    esp,0x10
 804b57b:	83 f8 03             	cmp    eax,0x3
 804b57e:	75 28                	jne    804b5a8 <show_radmclient_list+0xe60>
 804b580:	ff b5 4c ef ff ff    	push   DWORD PTR [ebp-0x10b4]
 804b586:	8d 85 b8 fe ff ff    	lea    eax,[ebp-0x148]
 804b58c:	50                   	push   eax
 804b58d:	68 1e 61 05 08       	push   0x805611e
 804b592:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b595:	e8 18 19 00 00       	call   804ceb2 <httpdPrintf>
 804b59a:	56                   	push   esi
 804b59b:	ff b5 3c ef ff ff    	push   DWORD PTR [ebp-0x10c4]
 804b5a1:	68 4d 61 05 08       	push   0x805614d
 804b5a6:	eb 58                	jmp    804b600 <show_radmclient_list+0xeb8>
 804b5a8:	83 f8 01             	cmp    eax,0x1
 804b5ab:	75 28                	jne    804b5d5 <show_radmclient_list+0xe8d>
 804b5ad:	ff b5 4c ef ff ff    	push   DWORD PTR [ebp-0x10b4]
 804b5b3:	8d 85 b8 fe ff ff    	lea    eax,[ebp-0x148]
 804b5b9:	50                   	push   eax
 804b5ba:	68 94 61 05 08       	push   0x8056194
 804b5bf:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b5c2:	e8 eb 18 00 00       	call   804ceb2 <httpdPrintf>
 804b5c7:	56                   	push   esi
 804b5c8:	ff b5 3c ef ff ff    	push   DWORD PTR [ebp-0x10c4]
 804b5ce:	68 c1 61 05 08       	push   0x80561c1
 804b5d3:	eb 2b                	jmp    804b600 <show_radmclient_list+0xeb8>
 804b5d5:	83 f8 02             	cmp    eax,0x2
 804b5d8:	75 31                	jne    804b60b <show_radmclient_list+0xec3>
 804b5da:	ff b5 4c ef ff ff    	push   DWORD PTR [ebp-0x10b4]
 804b5e0:	8d 85 b8 fe ff ff    	lea    eax,[ebp-0x148]
 804b5e6:	50                   	push   eax
 804b5e7:	68 1e 61 05 08       	push   0x805611e
 804b5ec:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b5ef:	e8 be 18 00 00       	call   804ceb2 <httpdPrintf>
 804b5f4:	56                   	push   esi
 804b5f5:	ff b5 3c ef ff ff    	push   DWORD PTR [ebp-0x10c4]
 804b5fb:	68 f7 61 05 08       	push   0x80561f7
 804b600:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b603:	e8 aa 18 00 00       	call   804ceb2 <httpdPrintf>
 804b608:	83 c4 20             	add    esp,0x20
 804b60b:	50                   	push   eax
 804b60c:	50                   	push   eax
 804b60d:	68 cb 5b 05 08       	push   0x8055bcb
 804b612:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b615:	e8 98 18 00 00       	call   804ceb2 <httpdPrintf>
 804b61a:	8b 1b                	mov    ebx,DWORD PTR [ebx]
 804b61c:	83 c4 10             	add    esp,0x10
 804b61f:	85 db                	test   ebx,ebx
 804b621:	0f 85 26 fe ff ff    	jne    804b44d <show_radmclient_list+0xd05>
 804b627:	50                   	push   eax
 804b628:	50                   	push   eax
 804b629:	68 0e 60 05 08       	push   0x805600e
 804b62e:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b631:	e8 7c 18 00 00       	call   804ceb2 <httpdPrintf>
 804b636:	5f                   	pop    edi
 804b637:	58                   	pop    eax
 804b638:	68 2d 62 05 08       	push   0x805622d
 804b63d:	eb 1c                	jmp    804b65b <show_radmclient_list+0xf13>
 804b63f:	56                   	push   esi
 804b640:	68 d5 67 05 08       	push   0x80567d5
 804b645:	68 06 5a 05 08       	push   0x8055a06
 804b64a:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b64d:	e8 60 18 00 00       	call   804ceb2 <httpdPrintf>
 804b652:	83 c4 0c             	add    esp,0xc
 804b655:	53                   	push   ebx
 804b656:	68 80 59 05 08       	push   0x8055980
 804b65b:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804b65e:	e8 4f 18 00 00       	call   804ceb2 <httpdPrintf>
 804b663:	83 c4 10             	add    esp,0x10
 804b666:	8d 65 f4             	lea    esp,[ebp-0xc]
 804b669:	5b                   	pop    ebx
 804b66a:	5e                   	pop    esi
 804b66b:	5f                   	pop    edi
 804b66c:	5d                   	pop    ebp
 804b66d:	c3                   	ret

0804b66e <httpd_accept_callback>:
 804b66e:	55                   	push   ebp
 804b66f:	89 e5                	mov    ebp,esp
 804b671:	56                   	push   esi
 804b672:	53                   	push   ebx
 804b673:	83 ec 10             	sub    esp,0x10
 804b676:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804b679:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 804b680:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804b687:	e8 44 e0 ff ff       	call   80496d0 <fork@plt>
 804b68c:	85 c0                	test   eax,eax
 804b68e:	0f 85 40 01 00 00    	jne    804b7d4 <httpd_accept_callback+0x166>
 804b694:	51                   	push   ecx
 804b695:	51                   	push   ecx
 804b696:	8d 45 f0             	lea    eax,[ebp-0x10]
 804b699:	50                   	push   eax
 804b69a:	56                   	push   esi
 804b69b:	e8 81 26 00 00       	call   804dd21 <httpdGetConnection>
 804b6a0:	89 c3                	mov    ebx,eax
 804b6a2:	58                   	pop    eax
 804b6a3:	5a                   	pop    edx
 804b6a4:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b6aa:	68 3d 62 05 08       	push   0x805623d
 804b6af:	e8 5c da ff ff       	call   8049110 <fputs@plt>
 804b6b4:	83 c4 10             	add    esp,0x10
 804b6b7:	85 db                	test   ebx,ebx
 804b6b9:	7f 7d                	jg     804b738 <httpd_accept_callback+0xca>
 804b6bb:	50                   	push   eax
 804b6bc:	50                   	push   eax
 804b6bd:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b6c3:	68 51 62 05 08       	push   0x8056251
 804b6c8:	e8 43 da ff ff       	call   8049110 <fputs@plt>
 804b6cd:	e8 5e da ff ff       	call   8049130 <__errno_location@plt>
 804b6d2:	83 c4 10             	add    esp,0x10
 804b6d5:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804b6d8:	74 54                	je     804b72e <httpd_accept_callback+0xc0>
 804b6da:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804b6e1:	74 4b                	je     804b72e <httpd_accept_callback+0xc0>
 804b6e3:	83 ec 0c             	sub    esp,0xc
 804b6e6:	6a 00                	push   0x0
 804b6e8:	e8 13 df ff ff       	call   8049600 <time@plt>
 804b6ed:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804b6f4:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804b6f9:	e8 52 de ff ff       	call   8049550 <ctime@plt>
 804b6fe:	83 c4 0c             	add    esp,0xc
 804b701:	50                   	push   eax
 804b702:	68 81 60 05 08       	push   0x8056081
 804b707:	6a 00                	push   0x0
 804b709:	e8 89 56 00 00       	call   8050d97 <dprint>
 804b70e:	c7 04 24 63 62 05 08 	mov    DWORD PTR [esp],0x8056263
 804b715:	68 0a 02 00 00       	push   0x20a
 804b71a:	68 2b 56 05 08       	push   0x805562b
 804b71f:	68 bb 63 05 08       	push   0x80563bb
 804b724:	6a 00                	push   0x0
 804b726:	e8 f0 55 00 00       	call   8050d1b <dlog>
 804b72b:	83 c4 20             	add    esp,0x20
 804b72e:	83 ec 0c             	sub    esp,0xc
 804b731:	6a 01                	push   0x1
 804b733:	e9 97 00 00 00       	jmp    804b7cf <httpd_accept_callback+0x161>
 804b738:	50                   	push   eax
 804b739:	50                   	push   eax
 804b73a:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b740:	68 73 62 05 08       	push   0x8056273
 804b745:	e8 c6 d9 ff ff       	call   8049110 <fputs@plt>
 804b74a:	89 34 24             	mov    DWORD PTR [esp],esi
 804b74d:	e8 a9 20 00 00       	call   804d7fb <httpdReadRequest>
 804b752:	83 c4 10             	add    esp,0x10
 804b755:	85 c0                	test   eax,eax
 804b757:	78 37                	js     804b790 <httpd_accept_callback+0x122>
 804b759:	53                   	push   ebx
 804b75a:	53                   	push   ebx
 804b75b:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b761:	68 87 62 05 08       	push   0x8056287
 804b766:	e8 a5 d9 ff ff       	call   8049110 <fputs@plt>
 804b76b:	83 c4 0c             	add    esp,0xc
 804b76e:	8d 86 40 14 00 00    	lea    eax,[esi+0x1440]
 804b774:	50                   	push   eax
 804b775:	68 9b 62 05 08       	push   0x805629b
 804b77a:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b780:	e8 6b de ff ff       	call   80495f0 <fprintf@plt>
 804b785:	89 34 24             	mov    DWORD PTR [esp],esi
 804b788:	e8 5f 15 00 00       	call   804ccec <httpdProcessRequest>
 804b78d:	83 c4 10             	add    esp,0x10
 804b790:	51                   	push   ecx
 804b791:	51                   	push   ecx
 804b792:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b798:	68 b4 62 05 08       	push   0x80562b4
 804b79d:	e8 6e d9 ff ff       	call   8049110 <fputs@plt>
 804b7a2:	c7 04 24 c8 62 05 08 	mov    DWORD PTR [esp],0x80562c8
 804b7a9:	e8 02 df ff ff       	call   80496b0 <puts@plt>
 804b7ae:	89 34 24             	mov    DWORD PTR [esp],esi
 804b7b1:	e8 5b 1c 00 00       	call   804d411 <httpdEndRequest>
 804b7b6:	58                   	pop    eax
 804b7b7:	5a                   	pop    edx
 804b7b8:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b7be:	68 d8 62 05 08       	push   0x80562d8
 804b7c3:	e8 48 d9 ff ff       	call   8049110 <fputs@plt>
 804b7c8:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804b7cf:	e8 0c e0 ff ff       	call   80497e0 <exit@plt>
 804b7d4:	8d 65 f8             	lea    esp,[ebp-0x8]
 804b7d7:	5b                   	pop    ebx
 804b7d8:	5e                   	pop    esi
 804b7d9:	5d                   	pop    ebp
 804b7da:	c3                   	ret
 804b7db:	90                   	nop

0804b7dc <radmsrv_alloc_addr>:
 804b7dc:	55                   	push   ebp
 804b7dd:	31 c0                	xor    eax,eax
 804b7df:	89 e5                	mov    ebp,esp
 804b7e1:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804b7e4:	fc                   	cld
 804b7e5:	57                   	push   edi
 804b7e6:	89 cf                	mov    edi,ecx
 804b7e8:	ab                   	stos   DWORD PTR es:[edi],eax
 804b7e9:	66 83 3d 4e 83 05 08 	cmp    WORD PTR ds:0x805834e,0x0
 804b7f0:	00 
 804b7f1:	ab                   	stos   DWORD PTR es:[edi],eax
 804b7f2:	ab                   	stos   DWORD PTR es:[edi],eax
 804b7f3:	ab                   	stos   DWORD PTR es:[edi],eax
 804b7f4:	66 c7 01 02 00       	mov    WORD PTR [ecx],0x2
 804b7f9:	74 2d                	je     804b828 <radmsrv_alloc_addr+0x4c>
 804b7fb:	66 a1 50 83 05 08    	mov    ax,ds:0x8058350
 804b801:	8d 50 01             	lea    edx,[eax+0x1]
 804b804:	66 c1 c8 08          	ror    ax,0x8
 804b808:	66 3b 15 4e 83 05 08 	cmp    dx,WORD PTR ds:0x805834e
 804b80f:	66 89 15 50 83 05 08 	mov    WORD PTR ds:0x8058350,dx
 804b816:	66 89 41 02          	mov    WORD PTR [ecx+0x2],ax
 804b81a:	76 0c                	jbe    804b828 <radmsrv_alloc_addr+0x4c>
 804b81c:	66 a1 4c 83 05 08    	mov    ax,ds:0x805834c
 804b822:	66 a3 50 83 05 08    	mov    ds:0x8058350,ax
 804b828:	5f                   	pop    edi
 804b829:	31 c0                	xor    eax,eax
 804b82b:	5d                   	pop    ebp
 804b82c:	c3                   	ret

0804b82d <radmsrv_create>:
 804b82d:	55                   	push   ebp
 804b82e:	89 e5                	mov    ebp,esp
 804b830:	57                   	push   edi
 804b831:	56                   	push   esi
 804b832:	53                   	push   ebx
 804b833:	83 ec 10             	sub    esp,0x10
 804b836:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804b839:	6a 10                	push   0x10
 804b83b:	56                   	push   esi
 804b83c:	6a ff                	push   0xffffffff
 804b83e:	e8 89 66 00 00       	call   8051ecc <tcp_bind>
 804b843:	83 c4 10             	add    esp,0x10
 804b846:	85 c0                	test   eax,eax
 804b848:	89 c3                	mov    ebx,eax
 804b84a:	0f 89 94 00 00 00    	jns    804b8e4 <radmsrv_create+0xb7>
 804b850:	e8 db d8 ff ff       	call   8049130 <__errno_location@plt>
 804b855:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804b858:	0f 84 a5 00 00 00    	je     804b903 <radmsrv_create+0xd6>
 804b85e:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804b865:	74 4b                	je     804b8b2 <radmsrv_create+0x85>
 804b867:	83 ec 0c             	sub    esp,0xc
 804b86a:	6a 00                	push   0x0
 804b86c:	e8 8f dd ff ff       	call   8049600 <time@plt>
 804b871:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804b878:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804b87d:	e8 ce dc ff ff       	call   8049550 <ctime@plt>
 804b882:	83 c4 0c             	add    esp,0xc
 804b885:	50                   	push   eax
 804b886:	68 81 60 05 08       	push   0x8056081
 804b88b:	6a 00                	push   0x0
 804b88d:	e8 05 55 00 00       	call   8050d97 <dprint>
 804b892:	c7 04 24 42 64 05 08 	mov    DWORD PTR [esp],0x8056442
 804b899:	68 19 01 00 00       	push   0x119
 804b89e:	68 d1 63 05 08       	push   0x80563d1
 804b8a3:	68 e3 64 05 08       	push   0x80564e3
 804b8a8:	6a 00                	push   0x0
 804b8aa:	e8 6c 54 00 00       	call   8050d1b <dlog>
 804b8af:	83 c4 20             	add    esp,0x20
 804b8b2:	83 ec 0c             	sub    esp,0xc
 804b8b5:	66 8b 5e 02          	mov    bx,WORD PTR [esi+0x2]
 804b8b9:	ff 76 04             	push   DWORD PTR [esi+0x4]
 804b8bc:	31 f6                	xor    esi,esi
 804b8be:	66 c1 cb 08          	ror    bx,0x8
 804b8c2:	0f b7 db             	movzx  ebx,bx
 804b8c5:	e8 46 d9 ff ff       	call   8049210 <inet_ntoa@plt>
 804b8ca:	53                   	push   ebx
 804b8cb:	50                   	push   eax
 804b8cc:	68 d8 63 05 08       	push   0x80563d8
 804b8d1:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b8d7:	e8 14 dd ff ff       	call   80495f0 <fprintf@plt>
 804b8dc:	83 c4 20             	add    esp,0x20
 804b8df:	e9 e1 00 00 00       	jmp    804b9c5 <radmsrv_create+0x198>
 804b8e4:	51                   	push   ecx
 804b8e5:	51                   	push   ecx
 804b8e6:	6a 05                	push   0x5
 804b8e8:	50                   	push   eax
 804b8e9:	e8 52 da ff ff       	call   8049340 <listen@plt>
 804b8ee:	83 c4 10             	add    esp,0x10
 804b8f1:	85 c0                	test   eax,eax
 804b8f3:	0f 89 81 00 00 00    	jns    804b97a <radmsrv_create+0x14d>
 804b8f9:	e8 32 d8 ff ff       	call   8049130 <__errno_location@plt>
 804b8fe:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804b901:	75 0a                	jne    804b90d <radmsrv_create+0xe0>
 804b903:	83 ec 0c             	sub    esp,0xc
 804b906:	6a 01                	push   0x1
 804b908:	e8 d3 de ff ff       	call   80497e0 <exit@plt>
 804b90d:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804b914:	74 4b                	je     804b961 <radmsrv_create+0x134>
 804b916:	83 ec 0c             	sub    esp,0xc
 804b919:	6a 00                	push   0x0
 804b91b:	e8 e0 dc ff ff       	call   8049600 <time@plt>
 804b920:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804b927:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804b92c:	e8 1f dc ff ff       	call   8049550 <ctime@plt>
 804b931:	83 c4 0c             	add    esp,0xc
 804b934:	50                   	push   eax
 804b935:	68 81 60 05 08       	push   0x8056081
 804b93a:	6a 00                	push   0x0
 804b93c:	e8 56 54 00 00       	call   8050d97 <dprint>
 804b941:	c7 04 24 42 64 05 08 	mov    DWORD PTR [esp],0x8056442
 804b948:	68 1f 01 00 00       	push   0x11f
 804b94d:	68 d1 63 05 08       	push   0x80563d1
 804b952:	68 e3 64 05 08       	push   0x80564e3
 804b957:	6a 00                	push   0x0
 804b959:	e8 bd 53 00 00       	call   8050d1b <dlog>
 804b95e:	83 c4 20             	add    esp,0x20
 804b961:	52                   	push   edx
 804b962:	31 f6                	xor    esi,esi
 804b964:	52                   	push   edx
 804b965:	68 f8 63 05 08       	push   0x80563f8
 804b96a:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804b970:	e8 7b dc ff ff       	call   80495f0 <fprintf@plt>
 804b975:	83 c4 10             	add    esp,0x10
 804b978:	eb 4b                	jmp    804b9c5 <radmsrv_create+0x198>
 804b97a:	83 ec 0c             	sub    esp,0xc
 804b97d:	6a 14                	push   0x14
 804b97f:	e8 8c dc ff ff       	call   8049610 <malloc@plt>
 804b984:	fc                   	cld
 804b985:	89 c6                	mov    esi,eax
 804b987:	31 c0                	xor    eax,eax
 804b989:	89 f7                	mov    edi,esi
 804b98b:	ab                   	stos   DWORD PTR es:[edi],eax
 804b98c:	ab                   	stos   DWORD PTR es:[edi],eax
 804b98d:	ab                   	stos   DWORD PTR es:[edi],eax
 804b98e:	ab                   	stos   DWORD PTR es:[edi],eax
 804b98f:	ab                   	stos   DWORD PTR es:[edi],eax
 804b990:	89 1e                	mov    DWORD PTR [esi],ebx
 804b992:	58                   	pop    eax
 804b993:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804b996:	e8 e5 dd ff ff       	call   8049780 <strdup@plt>
 804b99b:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804b99e:	83 c9 ff             	or     ecx,0xffffffff
 804b9a1:	fc                   	cld
 804b9a2:	89 46 0c             	mov    DWORD PTR [esi+0xc],eax
 804b9a5:	31 c0                	xor    eax,eax
 804b9a7:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804b9a9:	f7 d1                	not    ecx
 804b9ab:	49                   	dec    ecx
 804b9ac:	89 4e 10             	mov    DWORD PTR [esi+0x10],ecx
 804b9af:	68 cf b9 04 08       	push   0x804b9cf
 804b9b4:	56                   	push   esi
 804b9b5:	6a 01                	push   0x1
 804b9b7:	53                   	push   ebx
 804b9b8:	e8 22 41 00 00       	call   804fadf <register_sock>
 804b9bd:	83 c4 20             	add    esp,0x20
 804b9c0:	e8 af e6 ff ff       	call   804a074 <ip_list_init>
 804b9c5:	8d 65 f4             	lea    esp,[ebp-0xc]
 804b9c8:	89 f0                	mov    eax,esi
 804b9ca:	5b                   	pop    ebx
 804b9cb:	5e                   	pop    esi
 804b9cc:	5f                   	pop    edi
 804b9cd:	5d                   	pop    ebp
 804b9ce:	c3                   	ret

0804b9cf <radmsrv_accept_callback>:
 804b9cf:	55                   	push   ebp
 804b9d0:	89 e5                	mov    ebp,esp
 804b9d2:	57                   	push   edi
 804b9d3:	56                   	push   esi
 804b9d4:	53                   	push   ebx
 804b9d5:	83 ec 30             	sub    esp,0x30
 804b9d8:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804b9db:	8d 45 f0             	lea    eax,[ebp-0x10]
 804b9de:	50                   	push   eax
 804b9df:	8d 45 e0             	lea    eax,[ebp-0x20]
 804b9e2:	50                   	push   eax
 804b9e3:	ff 37                	push   DWORD PTR [edi]
 804b9e5:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 804b9ec:	e8 5f da ff ff       	call   8049450 <accept@plt>
 804b9f1:	83 c4 10             	add    esp,0x10
 804b9f4:	85 c0                	test   eax,eax
 804b9f6:	89 c6                	mov    esi,eax
 804b9f8:	79 7f                	jns    804ba79 <radmsrv_accept_callback+0xaa>
 804b9fa:	e8 31 d7 ff ff       	call   8049130 <__errno_location@plt>
 804b9ff:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804ba02:	75 0a                	jne    804ba0e <radmsrv_accept_callback+0x3f>
 804ba04:	83 ec 0c             	sub    esp,0xc
 804ba07:	6a 01                	push   0x1
 804ba09:	e8 d2 dd ff ff       	call   80497e0 <exit@plt>
 804ba0e:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804ba15:	74 4b                	je     804ba62 <radmsrv_accept_callback+0x93>
 804ba17:	83 ec 0c             	sub    esp,0xc
 804ba1a:	6a 00                	push   0x0
 804ba1c:	e8 df db ff ff       	call   8049600 <time@plt>
 804ba21:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804ba28:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804ba2d:	e8 1e db ff ff       	call   8049550 <ctime@plt>
 804ba32:	83 c4 0c             	add    esp,0xc
 804ba35:	50                   	push   eax
 804ba36:	68 81 60 05 08       	push   0x8056081
 804ba3b:	6a 00                	push   0x0
 804ba3d:	e8 55 53 00 00       	call   8050d97 <dprint>
 804ba42:	c7 04 24 42 64 05 08 	mov    DWORD PTR [esp],0x8056442
 804ba49:	68 03 01 00 00       	push   0x103
 804ba4e:	68 d1 63 05 08       	push   0x80563d1
 804ba53:	68 f2 64 05 08       	push   0x80564f2
 804ba58:	6a 00                	push   0x0
 804ba5a:	e8 bc 52 00 00       	call   8050d1b <dlog>
 804ba5f:	83 c4 20             	add    esp,0x20
 804ba62:	53                   	push   ebx
 804ba63:	53                   	push   ebx
 804ba64:	68 0b 64 05 08       	push   0x805640b
 804ba69:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804ba6f:	e8 7c db ff ff       	call   80495f0 <fprintf@plt>
 804ba74:	83 c4 10             	add    esp,0x10
 804ba77:	eb 6f                	jmp    804bae8 <radmsrv_accept_callback+0x119>
 804ba79:	83 ec 0c             	sub    esp,0xc
 804ba7c:	68 24 01 00 00       	push   0x124
 804ba81:	e8 8a db ff ff       	call   8049610 <malloc@plt>
 804ba86:	83 c4 0c             	add    esp,0xc
 804ba89:	68 24 01 00 00       	push   0x124
 804ba8e:	6a 00                	push   0x0
 804ba90:	50                   	push   eax
 804ba91:	89 c3                	mov    ebx,eax
 804ba93:	e8 d8 d8 ff ff       	call   8049370 <memset@plt>
 804ba98:	83 c4 0c             	add    esp,0xc
 804ba9b:	6a 10                	push   0x10
 804ba9d:	8d 55 e0             	lea    edx,[ebp-0x20]
 804baa0:	52                   	push   edx
 804baa1:	8d 83 10 01 00 00    	lea    eax,[ebx+0x110]
 804baa7:	50                   	push   eax
 804baa8:	89 b3 0c 01 00 00    	mov    DWORD PTR [ebx+0x10c],esi
 804baae:	89 7b 04             	mov    DWORD PTR [ebx+0x4],edi
 804bab1:	e8 1a da ff ff       	call   80494d0 <memcpy@plt>
 804bab6:	c7 04 24 08 04 00 00 	mov    DWORD PTR [esp],0x408
 804babd:	e8 4e db ff ff       	call   8049610 <malloc@plt>
 804bac2:	83 c4 0c             	add    esp,0xc
 804bac5:	ff 77 10             	push   DWORD PTR [edi+0x10]
 804bac8:	ff 77 0c             	push   DWORD PTR [edi+0xc]
 804bacb:	50                   	push   eax
 804bacc:	89 83 20 01 00 00    	mov    DWORD PTR [ebx+0x120],eax
 804bad2:	e8 ad 6b 00 00       	call   8052684 <rc4_setup>
 804bad7:	68 da be 04 08       	push   0x804beda
 804badc:	53                   	push   ebx
 804badd:	6a 01                	push   0x1
 804badf:	56                   	push   esi
 804bae0:	e8 fa 3f 00 00       	call   804fadf <register_sock>
 804bae5:	83 c4 20             	add    esp,0x20
 804bae8:	8d 65 f4             	lea    esp,[ebp-0xc]
 804baeb:	5b                   	pop    ebx
 804baec:	5e                   	pop    esi
 804baed:	5f                   	pop    edi
 804baee:	5d                   	pop    ebp
 804baef:	c3                   	ret

0804baf0 <radmsrv_new_client>:
 804baf0:	55                   	push   ebp
 804baf1:	89 e5                	mov    ebp,esp
 804baf3:	57                   	push   edi
 804baf4:	56                   	push   esi
 804baf5:	53                   	push   ebx
 804baf6:	83 ec 30             	sub    esp,0x30
 804baf9:	6a 06                	push   0x6
 804bafb:	6a 01                	push   0x1
 804bafd:	6a 02                	push   0x2
 804baff:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 804bb06:	e8 65 d9 ff ff       	call   8049470 <socket@plt>
 804bb0b:	83 c4 10             	add    esp,0x10
 804bb0e:	85 c0                	test   eax,eax
 804bb10:	89 c6                	mov    esi,eax
 804bb12:	79 6b                	jns    804bb7f <radmsrv_new_client+0x8f>
 804bb14:	e8 17 d6 ff ff       	call   8049130 <__errno_location@plt>
 804bb19:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804bb1c:	0f 84 9a 01 00 00    	je     804bcbc <radmsrv_new_client+0x1cc>
 804bb22:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804bb29:	74 48                	je     804bb73 <radmsrv_new_client+0x83>
 804bb2b:	83 ec 0c             	sub    esp,0xc
 804bb2e:	6a 00                	push   0x0
 804bb30:	e8 cb da ff ff       	call   8049600 <time@plt>
 804bb35:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804bb3c:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804bb41:	e8 0a da ff ff       	call   8049550 <ctime@plt>
 804bb46:	83 c4 0c             	add    esp,0xc
 804bb49:	50                   	push   eax
 804bb4a:	68 81 60 05 08       	push   0x8056081
 804bb4f:	6a 00                	push   0x0
 804bb51:	e8 41 52 00 00       	call   8050d97 <dprint>
 804bb56:	c7 04 24 9d 59 05 08 	mov    DWORD PTR [esp],0x805599d
 804bb5d:	6a 73                	push   0x73
 804bb5f:	68 d1 63 05 08       	push   0x80563d1
 804bb64:	68 20 65 05 08       	push   0x8056520
 804bb69:	6a 00                	push   0x0
 804bb6b:	e8 ab 51 00 00       	call   8050d1b <dlog>
 804bb70:	83 c4 20             	add    esp,0x20
 804bb73:	56                   	push   esi
 804bb74:	56                   	push   esi
 804bb75:	68 49 59 05 08       	push   0x8055949
 804bb7a:	e9 a2 01 00 00       	jmp    804bd21 <radmsrv_new_client+0x231>
 804bb7f:	53                   	push   ebx
 804bb80:	31 ff                	xor    edi,edi
 804bb82:	53                   	push   ebx
 804bb83:	50                   	push   eax
 804bb84:	68 1e 64 05 08       	push   0x805641e
 804bb89:	6a 77                	push   0x77
 804bb8b:	68 d1 63 05 08       	push   0x80563d1
 804bb90:	68 20 65 05 08       	push   0x8056520
 804bb95:	6a 00                	push   0x0
 804bb97:	e8 7f 51 00 00       	call   8050d1b <dlog>
 804bb9c:	83 c4 1c             	add    esp,0x1c
 804bb9f:	56                   	push   esi
 804bba0:	68 1e 64 05 08       	push   0x805641e
 804bba5:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804bbab:	e8 40 da ff ff       	call   80495f0 <fprintf@plt>
 804bbb0:	83 c4 10             	add    esp,0x10
 804bbb3:	8d 5d e0             	lea    ebx,[ebp-0x20]
 804bbb6:	53                   	push   ebx
 804bbb7:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804bbba:	e8 1d fc ff ff       	call   804b7dc <radmsrv_alloc_addr>
 804bbbf:	5a                   	pop    edx
 804bbc0:	59                   	pop    ecx
 804bbc1:	85 c0                	test   eax,eax
 804bbc3:	0f 88 85 02 00 00    	js     804be4e <radmsrv_new_client+0x35e>
 804bbc9:	50                   	push   eax
 804bbca:	6a 10                	push   0x10
 804bbcc:	53                   	push   ebx
 804bbcd:	56                   	push   esi
 804bbce:	e8 8d d9 ff ff       	call   8049560 <bind@plt>
 804bbd3:	83 c4 10             	add    esp,0x10
 804bbd6:	85 c0                	test   eax,eax
 804bbd8:	0f 89 b3 00 00 00    	jns    804bc91 <radmsrv_new_client+0x1a1>
 804bbde:	e8 4d d5 ff ff       	call   8049130 <__errno_location@plt>
 804bbe3:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804bbe6:	0f 84 d0 00 00 00    	je     804bcbc <radmsrv_new_client+0x1cc>
 804bbec:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804bbf3:	74 62                	je     804bc57 <radmsrv_new_client+0x167>
 804bbf5:	83 ec 0c             	sub    esp,0xc
 804bbf8:	6a 00                	push   0x0
 804bbfa:	e8 01 da ff ff       	call   8049600 <time@plt>
 804bbff:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804bc06:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804bc0b:	e8 40 d9 ff ff       	call   8049550 <ctime@plt>
 804bc10:	83 c4 0c             	add    esp,0xc
 804bc13:	50                   	push   eax
 804bc14:	68 81 60 05 08       	push   0x8056081
 804bc19:	6a 00                	push   0x0
 804bc1b:	e8 77 51 00 00       	call   8050d97 <dprint>
 804bc20:	66 8b 5d e2          	mov    bx,WORD PTR [ebp-0x1e]
 804bc24:	58                   	pop    eax
 804bc25:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 804bc28:	66 c1 cb 08          	ror    bx,0x8
 804bc2c:	0f b7 db             	movzx  ebx,bx
 804bc2f:	e8 dc d5 ff ff       	call   8049210 <inet_ntoa@plt>
 804bc34:	83 c4 0c             	add    esp,0xc
 804bc37:	53                   	push   ebx
 804bc38:	50                   	push   eax
 804bc39:	68 26 64 05 08       	push   0x8056426
 804bc3e:	68 81 00 00 00       	push   0x81
 804bc43:	68 d1 63 05 08       	push   0x80563d1
 804bc48:	68 20 65 05 08       	push   0x8056520
 804bc4d:	6a 00                	push   0x0
 804bc4f:	e8 c7 50 00 00       	call   8050d1b <dlog>
 804bc54:	83 c4 20             	add    esp,0x20
 804bc57:	83 ec 0c             	sub    esp,0xc
 804bc5a:	66 8b 5d e2          	mov    bx,WORD PTR [ebp-0x1e]
 804bc5e:	47                   	inc    edi
 804bc5f:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 804bc62:	66 c1 cb 08          	ror    bx,0x8
 804bc66:	0f b7 db             	movzx  ebx,bx
 804bc69:	e8 a2 d5 ff ff       	call   8049210 <inet_ntoa@plt>
 804bc6e:	53                   	push   ebx
 804bc6f:	50                   	push   eax
 804bc70:	68 d8 63 05 08       	push   0x80563d8
 804bc75:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804bc7b:	e8 70 d9 ff ff       	call   80495f0 <fprintf@plt>
 804bc80:	83 c4 20             	add    esp,0x20
 804bc83:	83 ff 0a             	cmp    edi,0xa
 804bc86:	0f 84 c2 01 00 00    	je     804be4e <radmsrv_new_client+0x35e>
 804bc8c:	e9 22 ff ff ff       	jmp    804bbb3 <radmsrv_new_client+0xc3>
 804bc91:	50                   	push   eax
 804bc92:	50                   	push   eax
 804bc93:	6a 05                	push   0x5
 804bc95:	56                   	push   esi
 804bc96:	e8 a5 d6 ff ff       	call   8049340 <listen@plt>
 804bc9b:	83 c4 10             	add    esp,0x10
 804bc9e:	85 c0                	test   eax,eax
 804bca0:	0f 89 8b 00 00 00    	jns    804bd31 <radmsrv_new_client+0x241>
 804bca6:	83 ec 0c             	sub    esp,0xc
 804bca9:	56                   	push   esi
 804bcaa:	e8 31 d9 ff ff       	call   80495e0 <close@plt>
 804bcaf:	e8 7c d4 ff ff       	call   8049130 <__errno_location@plt>
 804bcb4:	83 c4 10             	add    esp,0x10
 804bcb7:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804bcba:	75 0a                	jne    804bcc6 <radmsrv_new_client+0x1d6>
 804bcbc:	83 ec 0c             	sub    esp,0xc
 804bcbf:	6a 01                	push   0x1
 804bcc1:	e8 1a db ff ff       	call   80497e0 <exit@plt>
 804bcc6:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804bccd:	74 4b                	je     804bd1a <radmsrv_new_client+0x22a>
 804bccf:	83 ec 0c             	sub    esp,0xc
 804bcd2:	6a 00                	push   0x0
 804bcd4:	e8 27 d9 ff ff       	call   8049600 <time@plt>
 804bcd9:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804bce0:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804bce5:	e8 66 d8 ff ff       	call   8049550 <ctime@plt>
 804bcea:	83 c4 0c             	add    esp,0xc
 804bced:	50                   	push   eax
 804bcee:	68 81 60 05 08       	push   0x8056081
 804bcf3:	6a 00                	push   0x0
 804bcf5:	e8 9d 50 00 00       	call   8050d97 <dprint>
 804bcfa:	c7 04 24 42 64 05 08 	mov    DWORD PTR [esp],0x8056442
 804bd01:	68 8c 00 00 00       	push   0x8c
 804bd06:	68 d1 63 05 08       	push   0x80563d1
 804bd0b:	68 20 65 05 08       	push   0x8056520
 804bd10:	6a 00                	push   0x0
 804bd12:	e8 04 50 00 00       	call   8050d1b <dlog>
 804bd17:	83 c4 20             	add    esp,0x20
 804bd1a:	50                   	push   eax
 804bd1b:	50                   	push   eax
 804bd1c:	68 f8 63 05 08       	push   0x80563f8
 804bd21:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804bd27:	e8 c4 d8 ff ff       	call   80495f0 <fprintf@plt>
 804bd2c:	e9 26 01 00 00       	jmp    804be57 <radmsrv_new_client+0x367>
 804bd31:	50                   	push   eax
 804bd32:	8d 45 f0             	lea    eax,[ebp-0x10]
 804bd35:	50                   	push   eax
 804bd36:	53                   	push   ebx
 804bd37:	56                   	push   esi
 804bd38:	e8 93 d4 ff ff       	call   80491d0 <getsockname@plt>
 804bd3d:	66 8b 5d e2          	mov    bx,WORD PTR [ebp-0x1e]
 804bd41:	5f                   	pop    edi
 804bd42:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 804bd45:	66 c1 cb 08          	ror    bx,0x8
 804bd49:	0f b7 db             	movzx  ebx,bx
 804bd4c:	e8 bf d4 ff ff       	call   8049210 <inet_ntoa@plt>
 804bd51:	83 c4 0c             	add    esp,0xc
 804bd54:	53                   	push   ebx
 804bd55:	50                   	push   eax
 804bd56:	68 45 64 05 08       	push   0x8056445
 804bd5b:	68 92 00 00 00       	push   0x92
 804bd60:	68 d1 63 05 08       	push   0x80563d1
 804bd65:	68 20 65 05 08       	push   0x8056520
 804bd6a:	6a 00                	push   0x0
 804bd6c:	e8 aa 4f 00 00       	call   8050d1b <dlog>
 804bd71:	83 c4 14             	add    esp,0x14
 804bd74:	66 8b 5d e2          	mov    bx,WORD PTR [ebp-0x1e]
 804bd78:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 804bd7b:	66 c1 cb 08          	ror    bx,0x8
 804bd7f:	0f b7 db             	movzx  ebx,bx
 804bd82:	e8 89 d4 ff ff       	call   8049210 <inet_ntoa@plt>
 804bd87:	53                   	push   ebx
 804bd88:	50                   	push   eax
 804bd89:	68 45 64 05 08       	push   0x8056445
 804bd8e:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804bd94:	e8 57 d8 ff ff       	call   80495f0 <fprintf@plt>
 804bd99:	83 c4 14             	add    esp,0x14
 804bd9c:	68 2c 01 00 00       	push   0x12c
 804bda1:	e8 6a d8 ff ff       	call   8049610 <malloc@plt>
 804bda6:	83 c4 0c             	add    esp,0xc
 804bda9:	68 2c 01 00 00       	push   0x12c
 804bdae:	6a 00                	push   0x0
 804bdb0:	50                   	push   eax
 804bdb1:	89 c7                	mov    edi,eax
 804bdb3:	e8 b8 d5 ff ff       	call   8049370 <memset@plt>
 804bdb8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdbb:	83 c4 0c             	add    esp,0xc
 804bdbe:	89 b7 08 01 00 00    	mov    DWORD PTR [edi+0x108],esi
 804bdc4:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
 804bdc7:	8d 47 08             	lea    eax,[edi+0x8]
 804bdca:	68 ff 00 00 00       	push   0xff
 804bdcf:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804bdd2:	50                   	push   eax
 804bdd3:	e8 38 d5 ff ff       	call   8049310 <strncpy@plt>
 804bdd8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bddb:	83 c4 10             	add    esp,0x10
 804bdde:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804bde1:	85 db                	test   ebx,ebx
 804bde3:	74 15                	je     804bdfa <radmsrv_new_client+0x30a>
 804bde5:	56                   	push   esi
 804bde6:	56                   	push   esi
 804bde7:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804bdea:	8d 43 08             	lea    eax,[ebx+0x8]
 804bded:	50                   	push   eax
 804bdee:	e8 cd d9 ff ff       	call   80497c0 <strcmp@plt>
 804bdf3:	83 c4 10             	add    esp,0x10
 804bdf6:	85 c0                	test   eax,eax
 804bdf8:	7e 21                	jle    804be1b <radmsrv_new_client+0x32b>
 804bdfa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804bdfd:	89 1f                	mov    DWORD PTR [edi],ebx
 804bdff:	89 78 04             	mov    DWORD PTR [eax+0x4],edi
 804be02:	eb 23                	jmp    804be27 <radmsrv_new_client+0x337>
 804be04:	51                   	push   ecx
 804be05:	51                   	push   ecx
 804be06:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804be09:	8d 46 08             	lea    eax,[esi+0x8]
 804be0c:	50                   	push   eax
 804be0d:	e8 ae d9 ff ff       	call   80497c0 <strcmp@plt>
 804be12:	83 c4 10             	add    esp,0x10
 804be15:	85 c0                	test   eax,eax
 804be17:	7f 0a                	jg     804be23 <radmsrv_new_client+0x333>
 804be19:	89 f3                	mov    ebx,esi
 804be1b:	8b 33                	mov    esi,DWORD PTR [ebx]
 804be1d:	85 f6                	test   esi,esi
 804be1f:	75 e3                	jne    804be04 <radmsrv_new_client+0x314>
 804be21:	eb 02                	jmp    804be25 <radmsrv_new_client+0x335>
 804be23:	89 37                	mov    DWORD PTR [edi],esi
 804be25:	89 3b                	mov    DWORD PTR [ebx],edi
 804be27:	68 5c 64 05 08       	push   0x805645c
 804be2c:	68 40 c2 04 08       	push   0x804c240
 804be31:	57                   	push   edi
 804be32:	68 40 77 1b 00       	push   0x1b7740
 804be37:	e8 a3 82 00 00       	call   80540df <_create_timer>
 804be3c:	89 87 28 01 00 00    	mov    DWORD PTR [edi+0x128],eax
 804be42:	5e                   	pop    esi
 804be43:	5a                   	pop    edx
 804be44:	6a 01                	push   0x1
 804be46:	50                   	push   eax
 804be47:	e8 4a 83 00 00       	call   8054196 <start_timer>
 804be4c:	eb 0b                	jmp    804be59 <radmsrv_new_client+0x369>
 804be4e:	83 ec 0c             	sub    esp,0xc
 804be51:	56                   	push   esi
 804be52:	e8 89 d7 ff ff       	call   80495e0 <close@plt>
 804be57:	31 ff                	xor    edi,edi
 804be59:	89 f8                	mov    eax,edi
 804be5b:	83 c4 10             	add    esp,0x10
 804be5e:	8d 65 f4             	lea    esp,[ebp-0xc]
 804be61:	5b                   	pop    ebx
 804be62:	5e                   	pop    esi
 804be63:	5f                   	pop    edi
 804be64:	5d                   	pop    ebp
 804be65:	c3                   	ret

0804be66 <radmsrv_find_client>:
 804be66:	55                   	push   ebp
 804be67:	89 e5                	mov    ebp,esp
 804be69:	57                   	push   edi
 804be6a:	56                   	push   esi
 804be6b:	53                   	push   ebx
 804be6c:	83 ec 0c             	sub    esp,0xc
 804be6f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804be72:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804be75:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804be78:	eb 52                	jmp    804becc <radmsrv_find_client+0x66>
 804be7a:	50                   	push   eax
 804be7b:	50                   	push   eax
 804be7c:	57                   	push   edi
 804be7d:	8d 73 08             	lea    esi,[ebx+0x8]
 804be80:	56                   	push   esi
 804be81:	e8 3a d9 ff ff       	call   80497c0 <strcmp@plt>
 804be86:	83 c4 10             	add    esp,0x10
 804be89:	85 c0                	test   eax,eax
 804be8b:	75 3d                	jne    804beca <radmsrv_find_client+0x64>
 804be8d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804be90:	39 83 10 01 00 00    	cmp    DWORD PTR [ebx+0x110],eax
 804be96:	75 32                	jne    804beca <radmsrv_find_client+0x64>
 804be98:	57                   	push   edi
 804be99:	56                   	push   esi
 804be9a:	68 68 64 05 08       	push   0x8056468
 804be9f:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804bea5:	e8 46 d7 ff ff       	call   80495f0 <fprintf@plt>
 804beaa:	58                   	pop    eax
 804beab:	ff b3 28 01 00 00    	push   DWORD PTR [ebx+0x128]
 804beb1:	e8 da 80 00 00       	call   8053f90 <stop_timer>
 804beb6:	5f                   	pop    edi
 804beb7:	58                   	pop    eax
 804beb8:	6a 01                	push   0x1
 804beba:	ff b3 28 01 00 00    	push   DWORD PTR [ebx+0x128]
 804bec0:	e8 d1 82 00 00       	call   8054196 <start_timer>
 804bec5:	83 c4 10             	add    esp,0x10
 804bec8:	eb 06                	jmp    804bed0 <radmsrv_find_client+0x6a>
 804beca:	8b 1b                	mov    ebx,DWORD PTR [ebx]
 804becc:	85 db                	test   ebx,ebx
 804bece:	75 aa                	jne    804be7a <radmsrv_find_client+0x14>
 804bed0:	8d 65 f4             	lea    esp,[ebp-0xc]
 804bed3:	89 d8                	mov    eax,ebx
 804bed5:	5b                   	pop    ebx
 804bed6:	5e                   	pop    esi
 804bed7:	5f                   	pop    edi
 804bed8:	5d                   	pop    ebp
 804bed9:	c3                   	ret

0804beda <radmsrv_conn_callback>:
 804beda:	55                   	push   ebp
 804bedb:	89 e5                	mov    ebp,esp
 804bedd:	57                   	push   edi
 804bede:	56                   	push   esi
 804bedf:	53                   	push   ebx
 804bee0:	83 ec 0c             	sub    esp,0xc
 804bee3:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804bee6:	f6 45 0c 08          	test   BYTE PTR [ebp+0xc],0x8
 804beea:	0f 85 1e 02 00 00    	jne    804c10e <radmsrv_conn_callback+0x234>
 804bef0:	8b 96 08 01 00 00    	mov    edx,DWORD PTR [esi+0x108]
 804bef6:	b8 00 01 00 00       	mov    eax,0x100
 804befb:	6a 00                	push   0x0
 804befd:	8d 7e 08             	lea    edi,[esi+0x8]
 804bf00:	29 d0                	sub    eax,edx
 804bf02:	50                   	push   eax
 804bf03:	8d 14 17             	lea    edx,[edi+edx*1]
 804bf06:	52                   	push   edx
 804bf07:	ff b6 0c 01 00 00    	push   DWORD PTR [esi+0x10c]
 804bf0d:	e8 ae d3 ff ff       	call   80492c0 <recv@plt>
 804bf12:	83 c4 10             	add    esp,0x10
 804bf15:	85 c0                	test   eax,eax
 804bf17:	89 c3                	mov    ebx,eax
 804bf19:	0f 8f 82 00 00 00    	jg     804bfa1 <radmsrv_conn_callback+0xc7>
 804bf1f:	e8 0c d2 ff ff       	call   8049130 <__errno_location@plt>
 804bf24:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804bf27:	75 0a                	jne    804bf33 <radmsrv_conn_callback+0x59>
 804bf29:	83 ec 0c             	sub    esp,0xc
 804bf2c:	6a 01                	push   0x1
 804bf2e:	e8 ad d8 ff ff       	call   80497e0 <exit@plt>
 804bf33:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804bf3a:	74 4b                	je     804bf87 <radmsrv_conn_callback+0xad>
 804bf3c:	83 ec 0c             	sub    esp,0xc
 804bf3f:	6a 00                	push   0x0
 804bf41:	e8 ba d6 ff ff       	call   8049600 <time@plt>
 804bf46:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804bf4b:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804bf52:	e8 f9 d5 ff ff       	call   8049550 <ctime@plt>
 804bf57:	83 c4 0c             	add    esp,0xc
 804bf5a:	50                   	push   eax
 804bf5b:	68 81 60 05 08       	push   0x8056081
 804bf60:	6a 00                	push   0x0
 804bf62:	e8 30 4e 00 00       	call   8050d97 <dprint>
 804bf67:	c7 04 24 42 64 05 08 	mov    DWORD PTR [esp],0x8056442
 804bf6e:	68 c2 00 00 00       	push   0xc2
 804bf73:	68 d1 63 05 08       	push   0x80563d1
 804bf78:	68 0a 65 05 08       	push   0x805650a
 804bf7d:	6a 00                	push   0x0
 804bf7f:	e8 97 4d 00 00       	call   8050d1b <dlog>
 804bf84:	83 c4 20             	add    esp,0x20
 804bf87:	50                   	push   eax
 804bf88:	50                   	push   eax
 804bf89:	68 7c 64 05 08       	push   0x805647c
 804bf8e:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804bf94:	e8 57 d6 ff ff       	call   80495f0 <fprintf@plt>
 804bf99:	83 c4 10             	add    esp,0x10
 804bf9c:	e9 6d 01 00 00       	jmp    804c10e <radmsrv_conn_callback+0x234>
 804bfa1:	50                   	push   eax
 804bfa2:	89 f8                	mov    eax,edi
 804bfa4:	53                   	push   ebx
 804bfa5:	03 86 08 01 00 00    	add    eax,DWORD PTR [esi+0x108]
 804bfab:	50                   	push   eax
 804bfac:	ff b6 20 01 00 00    	push   DWORD PTR [esi+0x120]
 804bfb2:	e8 d2 70 00 00       	call   8053089 <rc4_crypt>
 804bfb7:	89 d8                	mov    eax,ebx
 804bfb9:	83 c4 10             	add    esp,0x10
 804bfbc:	03 86 08 01 00 00    	add    eax,DWORD PTR [esi+0x108]
 804bfc2:	89 86 08 01 00 00    	mov    DWORD PTR [esi+0x108],eax
 804bfc8:	48                   	dec    eax
 804bfc9:	80 7c 06 08 0a       	cmp    BYTE PTR [esi+eax*1+0x8],0xa
 804bfce:	0f 85 76 01 00 00    	jne    804c14a <radmsrv_conn_callback+0x270>
 804bfd4:	c6 44 06 08 00       	mov    BYTE PTR [esi+eax*1+0x8],0x0
 804bfd9:	50                   	push   eax
 804bfda:	6a 08                	push   0x8
 804bfdc:	68 95 64 05 08       	push   0x8056495
 804bfe1:	57                   	push   edi
 804bfe2:	e8 39 d7 ff ff       	call   8049720 <strncmp@plt>
 804bfe7:	83 c4 10             	add    esp,0x10
 804bfea:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 804bff1:	85 c0                	test   eax,eax
 804bff3:	74 3c                	je     804c031 <radmsrv_conn_callback+0x157>
 804bff5:	50                   	push   eax
 804bff6:	6a 08                	push   0x8
 804bff8:	68 9e 64 05 08       	push   0x805649e
 804bffd:	57                   	push   edi
 804bffe:	e8 1d d7 ff ff       	call   8049720 <strncmp@plt>
 804c003:	83 c4 10             	add    esp,0x10
 804c006:	c7 45 f0 02 00 00 00 	mov    DWORD PTR [ebp-0x10],0x2
 804c00d:	85 c0                	test   eax,eax
 804c00f:	74 20                	je     804c031 <radmsrv_conn_callback+0x157>
 804c011:	50                   	push   eax
 804c012:	6a 08                	push   0x8
 804c014:	68 a7 64 05 08       	push   0x80564a7
 804c019:	57                   	push   edi
 804c01a:	e8 01 d7 ff ff       	call   8049720 <strncmp@plt>
 804c01f:	83 c4 10             	add    esp,0x10
 804c022:	85 c0                	test   eax,eax
 804c024:	0f 85 e4 00 00 00    	jne    804c10e <radmsrv_conn_callback+0x234>
 804c02a:	c7 45 f0 03 00 00 00 	mov    DWORD PTR [ebp-0x10],0x3
 804c031:	50                   	push   eax
 804c032:	83 c7 08             	add    edi,0x8
 804c035:	50                   	push   eax
 804c036:	57                   	push   edi
 804c037:	68 b0 64 05 08       	push   0x80564b0
 804c03c:	68 d9 00 00 00       	push   0xd9
 804c041:	68 d1 63 05 08       	push   0x80563d1
 804c046:	68 0a 65 05 08       	push   0x805650a
 804c04b:	6a 00                	push   0x0
 804c04d:	e8 c9 4c 00 00       	call   8050d1b <dlog>
 804c052:	83 c4 1c             	add    esp,0x1c
 804c055:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 804c058:	57                   	push   edi
 804c059:	ff 76 04             	push   DWORD PTR [esi+0x4]
 804c05c:	e8 05 fe ff ff       	call   804be66 <radmsrv_find_client>
 804c061:	83 c4 10             	add    esp,0x10
 804c064:	85 c0                	test   eax,eax
 804c066:	89 c3                	mov    ebx,eax
 804c068:	75 18                	jne    804c082 <radmsrv_conn_callback+0x1a8>
 804c06a:	53                   	push   ebx
 804c06b:	53                   	push   ebx
 804c06c:	57                   	push   edi
 804c06d:	ff 76 04             	push   DWORD PTR [esi+0x4]
 804c070:	e8 7b fa ff ff       	call   804baf0 <radmsrv_new_client>
 804c075:	83 c4 10             	add    esp,0x10
 804c078:	85 c0                	test   eax,eax
 804c07a:	89 c3                	mov    ebx,eax
 804c07c:	0f 84 8c 00 00 00    	je     804c10e <radmsrv_conn_callback+0x234>
 804c082:	8b 83 0c 01 00 00    	mov    eax,DWORD PTR [ebx+0x10c]
 804c088:	85 c0                	test   eax,eax
 804c08a:	7e 0c                	jle    804c098 <radmsrv_conn_callback+0x1be>
 804c08c:	83 ec 0c             	sub    esp,0xc
 804c08f:	50                   	push   eax
 804c090:	e8 4b d5 ff ff       	call   80495e0 <close@plt>
 804c095:	83 c4 10             	add    esp,0x10
 804c098:	8b 83 24 01 00 00    	mov    eax,DWORD PTR [ebx+0x124]
 804c09e:	85 c0                	test   eax,eax
 804c0a0:	74 0c                	je     804c0ae <radmsrv_conn_callback+0x1d4>
 804c0a2:	83 ec 0c             	sub    esp,0xc
 804c0a5:	50                   	push   eax
 804c0a6:	e8 85 d3 ff ff       	call   8049430 <free@plt>
 804c0ab:	83 c4 10             	add    esp,0x10
 804c0ae:	8b 86 0c 01 00 00    	mov    eax,DWORD PTR [esi+0x10c]
 804c0b4:	8d 93 14 01 00 00    	lea    edx,[ebx+0x114]
 804c0ba:	89 83 0c 01 00 00    	mov    DWORD PTR [ebx+0x10c],eax
 804c0c0:	8d 86 10 01 00 00    	lea    eax,[esi+0x110]
 804c0c6:	51                   	push   ecx
 804c0c7:	6a 10                	push   0x10
 804c0c9:	50                   	push   eax
 804c0ca:	52                   	push   edx
 804c0cb:	e8 00 d4 ff ff       	call   80494d0 <memcpy@plt>
 804c0d0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804c0d3:	89 83 10 01 00 00    	mov    DWORD PTR [ebx+0x110],eax
 804c0d9:	8b 86 20 01 00 00    	mov    eax,DWORD PTR [esi+0x120]
 804c0df:	89 83 24 01 00 00    	mov    DWORD PTR [ebx+0x124],eax
 804c0e5:	68 77 c2 04 08       	push   0x804c277
 804c0ea:	53                   	push   ebx
 804c0eb:	6a 01                	push   0x1
 804c0ed:	ff b3 08 01 00 00    	push   DWORD PTR [ebx+0x108]
 804c0f3:	e8 e7 39 00 00       	call   804fadf <register_sock>
 804c0f8:	83 c4 1c             	add    esp,0x1c
 804c0fb:	68 da be 04 08       	push   0x804beda
 804c100:	56                   	push   esi
 804c101:	ff b6 0c 01 00 00    	push   DWORD PTR [esi+0x10c]
 804c107:	e8 ed 31 00 00       	call   804f2f9 <unregister_sock>
 804c10c:	eb 2a                	jmp    804c138 <radmsrv_conn_callback+0x25e>
 804c10e:	50                   	push   eax
 804c10f:	68 da be 04 08       	push   0x804beda
 804c114:	56                   	push   esi
 804c115:	ff b6 0c 01 00 00    	push   DWORD PTR [esi+0x10c]
 804c11b:	e8 d9 31 00 00       	call   804f2f9 <unregister_sock>
 804c120:	58                   	pop    eax
 804c121:	ff b6 0c 01 00 00    	push   DWORD PTR [esi+0x10c]
 804c127:	e8 b4 d4 ff ff       	call   80495e0 <close@plt>
 804c12c:	58                   	pop    eax
 804c12d:	ff b6 20 01 00 00    	push   DWORD PTR [esi+0x120]
 804c133:	e8 f8 d2 ff ff       	call   8049430 <free@plt>
 804c138:	89 75 08             	mov    DWORD PTR [ebp+0x8],esi
 804c13b:	83 c4 10             	add    esp,0x10
 804c13e:	8d 65 f4             	lea    esp,[ebp-0xc]
 804c141:	5b                   	pop    ebx
 804c142:	5e                   	pop    esi
 804c143:	5f                   	pop    edi
 804c144:	5d                   	pop    ebp
 804c145:	e9 e6 d2 ff ff       	jmp    8049430 <free@plt>
 804c14a:	8d 65 f4             	lea    esp,[ebp-0xc]
 804c14d:	5b                   	pop    ebx
 804c14e:	5e                   	pop    esi
 804c14f:	5f                   	pop    edi
 804c150:	5d                   	pop    ebp
 804c151:	c3                   	ret

0804c152 <radmcli_release>:
 804c152:	55                   	push   ebp
 804c153:	89 e5                	mov    ebp,esp
 804c155:	53                   	push   ebx
 804c156:	83 ec 10             	sub    esp,0x10
 804c159:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804c15c:	ff b3 28 01 00 00    	push   DWORD PTR [ebx+0x128]
 804c162:	e8 29 7e 00 00       	call   8053f90 <stop_timer>
 804c167:	58                   	pop    eax
 804c168:	ff b3 28 01 00 00    	push   DWORD PTR [ebx+0x128]
 804c16e:	e8 76 80 00 00       	call   80541e9 <destroy_timer>
 804c173:	83 c4 0c             	add    esp,0xc
 804c176:	68 77 c2 04 08       	push   0x804c277
 804c17b:	53                   	push   ebx
 804c17c:	ff b3 08 01 00 00    	push   DWORD PTR [ebx+0x108]
 804c182:	e8 72 31 00 00       	call   804f2f9 <unregister_sock>
 804c187:	59                   	pop    ecx
 804c188:	ff b3 08 01 00 00    	push   DWORD PTR [ebx+0x108]
 804c18e:	e8 4d d4 ff ff       	call   80495e0 <close@plt>
 804c193:	5a                   	pop    edx
 804c194:	ff b3 0c 01 00 00    	push   DWORD PTR [ebx+0x10c]
 804c19a:	e8 41 d4 ff ff       	call   80495e0 <close@plt>
 804c19f:	8b 83 24 01 00 00    	mov    eax,DWORD PTR [ebx+0x124]
 804c1a5:	83 c4 10             	add    esp,0x10
 804c1a8:	85 c0                	test   eax,eax
 804c1aa:	74 0c                	je     804c1b8 <radmcli_release+0x66>
 804c1ac:	83 ec 0c             	sub    esp,0xc
 804c1af:	50                   	push   eax
 804c1b0:	e8 7b d2 ff ff       	call   8049430 <free@plt>
 804c1b5:	83 c4 10             	add    esp,0x10
 804c1b8:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 804c1bb:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804c1be:	c9                   	leave
 804c1bf:	e9 6c d2 ff ff       	jmp    8049430 <free@plt>

0804c1c4 <radmsrv_del>:
 804c1c4:	55                   	push   ebp
 804c1c5:	89 e5                	mov    ebp,esp
 804c1c7:	57                   	push   edi
 804c1c8:	56                   	push   esi
 804c1c9:	53                   	push   ebx
 804c1ca:	83 ec 14             	sub    esp,0x14
 804c1cd:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804c1d0:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 804c1d3:	8b 73 04             	mov    esi,DWORD PTR [ebx+0x4]
 804c1d6:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804c1d9:	8d 46 08             	lea    eax,[esi+0x8]
 804c1dc:	50                   	push   eax
 804c1dd:	e8 de d5 ff ff       	call   80497c0 <strcmp@plt>
 804c1e2:	83 c4 10             	add    esp,0x10
 804c1e5:	85 c0                	test   eax,eax
 804c1e7:	75 46                	jne    804c22f <radmsrv_del+0x6b>
 804c1e9:	39 be 10 01 00 00    	cmp    DWORD PTR [esi+0x110],edi
 804c1ef:	75 3e                	jne    804c22f <radmsrv_del+0x6b>
 804c1f1:	8b 06                	mov    eax,DWORD PTR [esi]
 804c1f3:	83 ec 0c             	sub    esp,0xc
 804c1f6:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 804c1f9:	56                   	push   esi
 804c1fa:	eb 08                	jmp    804c204 <radmsrv_del+0x40>
 804c1fc:	8b 03                	mov    eax,DWORD PTR [ebx]
 804c1fe:	83 ec 0c             	sub    esp,0xc
 804c201:	89 06                	mov    DWORD PTR [esi],eax
 804c203:	53                   	push   ebx
 804c204:	e8 49 ff ff ff       	call   804c152 <radmcli_release>
 804c209:	31 c0                	xor    eax,eax
 804c20b:	83 c4 10             	add    esp,0x10
 804c20e:	eb 28                	jmp    804c238 <radmsrv_del+0x74>
 804c210:	50                   	push   eax
 804c211:	50                   	push   eax
 804c212:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804c215:	8d 43 08             	lea    eax,[ebx+0x8]
 804c218:	50                   	push   eax
 804c219:	e8 a2 d5 ff ff       	call   80497c0 <strcmp@plt>
 804c21e:	83 c4 10             	add    esp,0x10
 804c221:	85 c0                	test   eax,eax
 804c223:	75 08                	jne    804c22d <radmsrv_del+0x69>
 804c225:	39 bb 10 01 00 00    	cmp    DWORD PTR [ebx+0x110],edi
 804c22b:	74 cf                	je     804c1fc <radmsrv_del+0x38>
 804c22d:	89 de                	mov    esi,ebx
 804c22f:	8b 1e                	mov    ebx,DWORD PTR [esi]
 804c231:	85 db                	test   ebx,ebx
 804c233:	75 db                	jne    804c210 <radmsrv_del+0x4c>
 804c235:	83 c8 ff             	or     eax,0xffffffff
 804c238:	8d 65 f4             	lea    esp,[ebp-0xc]
 804c23b:	5b                   	pop    ebx
 804c23c:	5e                   	pop    esi
 804c23d:	5f                   	pop    edi
 804c23e:	5d                   	pop    ebp
 804c23f:	c3                   	ret

0804c240 <timeout_del>:
 804c240:	55                   	push   ebp
 804c241:	89 e5                	mov    ebp,esp
 804c243:	53                   	push   ebx
 804c244:	83 ec 0c             	sub    esp,0xc
 804c247:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804c24a:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c250:	68 b6 64 05 08       	push   0x80564b6
 804c255:	e8 b6 ce ff ff       	call   8049110 <fputs@plt>
 804c25a:	83 c4 0c             	add    esp,0xc
 804c25d:	ff b3 10 01 00 00    	push   DWORD PTR [ebx+0x110]
 804c263:	8d 43 08             	lea    eax,[ebx+0x8]
 804c266:	50                   	push   eax
 804c267:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 804c26a:	e8 55 ff ff ff       	call   804c1c4 <radmsrv_del>
 804c26f:	83 c4 10             	add    esp,0x10
 804c272:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804c275:	c9                   	leave
 804c276:	c3                   	ret

0804c277 <radmcli_accept_callback>:
 804c277:	55                   	push   ebp
 804c278:	89 e5                	mov    ebp,esp
 804c27a:	57                   	push   edi
 804c27b:	56                   	push   esi
 804c27c:	53                   	push   ebx
 804c27d:	83 ec 30             	sub    esp,0x30
 804c280:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804c283:	8d 45 f0             	lea    eax,[ebp-0x10]
 804c286:	50                   	push   eax
 804c287:	8d 55 e0             	lea    edx,[ebp-0x20]
 804c28a:	52                   	push   edx
 804c28b:	ff b6 08 01 00 00    	push   DWORD PTR [esi+0x108]
 804c291:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 804c298:	e8 b3 d1 ff ff       	call   8049450 <accept@plt>
 804c29d:	83 c4 10             	add    esp,0x10
 804c2a0:	85 c0                	test   eax,eax
 804c2a2:	89 c7                	mov    edi,eax
 804c2a4:	79 7c                	jns    804c322 <radmcli_accept_callback+0xab>
 804c2a6:	e8 85 ce ff ff       	call   8049130 <__errno_location@plt>
 804c2ab:	83 38 18             	cmp    DWORD PTR [eax],0x18
 804c2ae:	75 0a                	jne    804c2ba <radmcli_accept_callback+0x43>
 804c2b0:	83 ec 0c             	sub    esp,0xc
 804c2b3:	6a 01                	push   0x1
 804c2b5:	e8 26 d5 ff ff       	call   80497e0 <exit@plt>
 804c2ba:	83 3d e8 82 05 08 00 	cmp    DWORD PTR ds:0x80582e8,0x0
 804c2c1:	74 48                	je     804c30b <radmcli_accept_callback+0x94>
 804c2c3:	83 ec 0c             	sub    esp,0xc
 804c2c6:	6a 00                	push   0x0
 804c2c8:	e8 33 d3 ff ff       	call   8049600 <time@plt>
 804c2cd:	c7 04 24 40 b6 05 08 	mov    DWORD PTR [esp],0x805b640
 804c2d4:	a3 40 b6 05 08       	mov    ds:0x805b640,eax
 804c2d9:	e8 72 d2 ff ff       	call   8049550 <ctime@plt>
 804c2de:	83 c4 0c             	add    esp,0xc
 804c2e1:	50                   	push   eax
 804c2e2:	68 81 60 05 08       	push   0x8056081
 804c2e7:	6a 00                	push   0x0
 804c2e9:	e8 a9 4a 00 00       	call   8050d97 <dprint>
 804c2ee:	c7 04 24 c0 64 05 08 	mov    DWORD PTR [esp],0x80564c0
 804c2f5:	6a 20                	push   0x20
 804c2f7:	68 d1 63 05 08       	push   0x80563d1
 804c2fc:	68 33 65 05 08       	push   0x8056533
 804c301:	6a 00                	push   0x0
 804c303:	e8 13 4a 00 00       	call   8050d1b <dlog>
 804c308:	83 c4 20             	add    esp,0x20
 804c30b:	50                   	push   eax
 804c30c:	50                   	push   eax
 804c30d:	68 d1 64 05 08       	push   0x80564d1
 804c312:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c318:	e8 d3 d2 ff ff       	call   80495f0 <fprintf@plt>
 804c31d:	e9 9b 00 00 00       	jmp    804c3bd <radmcli_accept_callback+0x146>
 804c322:	83 ec 0c             	sub    esp,0xc
 804c325:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 804c328:	e8 e3 ce ff ff       	call   8049210 <inet_ntoa@plt>
 804c32d:	89 04 24             	mov    DWORD PTR [esp],eax
 804c330:	e8 bb cf ff ff       	call   80492f0 <inet_addr@plt>
 804c335:	89 04 24             	mov    DWORD PTR [esp],eax
 804c338:	89 c3                	mov    ebx,eax
 804c33a:	e8 58 df ff ff       	call   804a297 <check_white_ip>
 804c33f:	83 c4 10             	add    esp,0x10
 804c342:	85 c0                	test   eax,eax
 804c344:	75 1b                	jne    804c361 <radmcli_accept_callback+0xea>
 804c346:	83 ec 0c             	sub    esp,0xc
 804c349:	53                   	push   ebx
 804c34a:	e8 e6 dd ff ff       	call   804a135 <get_ip_data>
 804c34f:	83 c4 10             	add    esp,0x10
 804c352:	85 c0                	test   eax,eax
 804c354:	75 0b                	jne    804c361 <radmcli_accept_callback+0xea>
 804c356:	83 ec 0c             	sub    esp,0xc
 804c359:	57                   	push   edi
 804c35a:	e8 81 d2 ff ff       	call   80495e0 <close@plt>
 804c35f:	eb 5c                	jmp    804c3bd <radmcli_accept_callback+0x146>
 804c361:	83 ec 0c             	sub    esp,0xc
 804c364:	68 08 04 00 00       	push   0x408
 804c369:	e8 a2 d2 ff ff       	call   8049610 <malloc@plt>
 804c36e:	83 c4 0c             	add    esp,0xc
 804c371:	89 c3                	mov    ebx,eax
 804c373:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
 804c376:	ff 70 10             	push   DWORD PTR [eax+0x10]
 804c379:	ff 70 0c             	push   DWORD PTR [eax+0xc]
 804c37c:	53                   	push   ebx
 804c37d:	e8 02 63 00 00       	call   8052684 <rc4_setup>
 804c382:	ff b6 24 01 00 00    	push   DWORD PTR [esi+0x124]
 804c388:	53                   	push   ebx
 804c389:	57                   	push   edi
 804c38a:	ff b6 0c 01 00 00    	push   DWORD PTR [esi+0x10c]
 804c390:	e8 03 d9 ff ff       	call   8049c98 <do_forward>
 804c395:	83 c4 1c             	add    esp,0x1c
 804c398:	c7 86 0c 01 00 00 ff 	mov    DWORD PTR [esi+0x10c],0xffffffff
 804c39f:	ff ff ff 
 804c3a2:	c7 86 24 01 00 00 00 	mov    DWORD PTR [esi+0x124],0x0
 804c3a9:	00 00 00 
 804c3ac:	68 77 c2 04 08       	push   0x804c277
 804c3b1:	56                   	push   esi
 804c3b2:	ff b6 08 01 00 00    	push   DWORD PTR [esi+0x108]
 804c3b8:	e8 3c 2f 00 00       	call   804f2f9 <unregister_sock>
 804c3bd:	83 c4 10             	add    esp,0x10
 804c3c0:	8d 65 f4             	lea    esp,[ebp-0xc]
 804c3c3:	5b                   	pop    ebx
 804c3c4:	5e                   	pop    esi
 804c3c5:	5f                   	pop    edi
 804c3c6:	5d                   	pop    ebp
 804c3c7:	c3                   	ret

0804c3c8 <mysystem>:
 804c3c8:	55                   	push   ebp
 804c3c9:	89 e5                	mov    ebp,esp
 804c3cb:	83 ec 08             	sub    esp,0x8
 804c3ce:	e8 fd d2 ff ff       	call   80496d0 <fork@plt>
 804c3d3:	83 f8 ff             	cmp    eax,0xffffffff
 804c3d6:	74 06                	je     804c3de <mysystem+0x16>
 804c3d8:	85 c0                	test   eax,eax
 804c3da:	74 1d                	je     804c3f9 <mysystem+0x31>
 804c3dc:	eb 4e                	jmp    804c42c <mysystem+0x64>
 804c3de:	50                   	push   eax
 804c3df:	50                   	push   eax
 804c3e0:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c3e6:	68 4b 65 05 08       	push   0x805654b
 804c3eb:	e8 20 cd ff ff       	call   8049110 <fputs@plt>
 804c3f0:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 804c3f7:	eb 2e                	jmp    804c427 <mysystem+0x5f>
 804c3f9:	51                   	push   ecx
 804c3fa:	51                   	push   ecx
 804c3fb:	ff 35 24 83 05 08    	push   DWORD PTR ds:0x8058324
 804c401:	ff 35 e0 82 05 08    	push   DWORD PTR ds:0x80582e0
 804c407:	83 ec 10             	sub    esp,0x10
 804c40a:	89 e0                	mov    eax,esp
 804c40c:	52                   	push   edx
 804c40d:	6a 10                	push   0x10
 804c40f:	68 54 b6 05 08       	push   0x805b654
 804c414:	50                   	push   eax
 804c415:	e8 b6 d0 ff ff       	call   80494d0 <memcpy@plt>
 804c41a:	83 c4 10             	add    esp,0x10
 804c41d:	e8 df e1 ff ff       	call   804a601 <radmsrv_main>
 804c422:	83 c4 14             	add    esp,0x14
 804c425:	6a 00                	push   0x0
 804c427:	e8 b4 d3 ff ff       	call   80497e0 <exit@plt>
 804c42c:	c9                   	leave
 804c42d:	c3                   	ret

0804c42e <child_exit>:
 804c42e:	55                   	push   ebp
 804c42f:	89 e5                	mov    ebp,esp
 804c431:	83 ec 1c             	sub    esp,0x1c
 804c434:	6a 01                	push   0x1
 804c436:	8d 45 fc             	lea    eax,[ebp-0x4]
 804c439:	50                   	push   eax
 804c43a:	6a ff                	push   0xffffffff
 804c43c:	e8 bf d0 ff ff       	call   8049500 <waitpid@plt>
 804c441:	83 c4 10             	add    esp,0x10
 804c444:	85 c0                	test   eax,eax
 804c446:	79 0f                	jns    804c457 <child_exit+0x29>
 804c448:	50                   	push   eax
 804c449:	50                   	push   eax
 804c44a:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c450:	68 57 65 05 08       	push   0x8056557
 804c455:	eb 30                	jmp    804c487 <child_exit+0x59>
 804c457:	51                   	push   ecx
 804c458:	51                   	push   ecx
 804c459:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c45f:	68 67 65 05 08       	push   0x8056567
 804c464:	e8 a7 cc ff ff       	call   8049110 <fputs@plt>
 804c469:	c7 04 24 0a 00 00 00 	mov    DWORD PTR [esp],0xa
 804c470:	e8 cb d1 ff ff       	call   8049640 <sleep@plt>
 804c475:	e8 4e ff ff ff       	call   804c3c8 <mysystem>
 804c47a:	58                   	pop    eax
 804c47b:	5a                   	pop    edx
 804c47c:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c482:	68 73 65 05 08       	push   0x8056573
 804c487:	e8 84 cc ff ff       	call   8049110 <fputs@plt>
 804c48c:	83 c4 10             	add    esp,0x10
 804c48f:	c9                   	leave
 804c490:	c3                   	ret

0804c491 <closeall>:
 804c491:	55                   	push   ebp
 804c492:	89 e5                	mov    ebp,esp
 804c494:	57                   	push   edi
 804c495:	56                   	push   esi
 804c496:	53                   	push   ebx
 804c497:	83 ec 18             	sub    esp,0x18
 804c49a:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804c49d:	6a 04                	push   0x4
 804c49f:	e8 4c cd ff ff       	call   80491f0 <sysconf@plt>
 804c4a4:	89 c7                	mov    edi,eax
 804c4a6:	eb 0e                	jmp    804c4b6 <closeall+0x25>
 804c4a8:	83 ec 0c             	sub    esp,0xc
 804c4ab:	56                   	push   esi
 804c4ac:	e8 2f d1 ff ff       	call   80495e0 <close@plt>
 804c4b1:	8d 5e 01             	lea    ebx,[esi+0x1]
 804c4b4:	89 de                	mov    esi,ebx
 804c4b6:	83 c4 10             	add    esp,0x10
 804c4b9:	39 fe                	cmp    esi,edi
 804c4bb:	7c eb                	jl     804c4a8 <closeall+0x17>
 804c4bd:	8d 65 f4             	lea    esp,[ebp-0xc]
 804c4c0:	5b                   	pop    ebx
 804c4c1:	5e                   	pop    esi
 804c4c2:	5f                   	pop    edi
 804c4c3:	5d                   	pop    ebp
 804c4c4:	c3                   	ret

0804c4c5 <daemon>:
 804c4c5:	55                   	push   ebp
 804c4c6:	89 e5                	mov    ebp,esp
 804c4c8:	83 ec 08             	sub    esp,0x8
 804c4cb:	e8 00 d2 ff ff       	call   80496d0 <fork@plt>
 804c4d0:	83 f8 ff             	cmp    eax,0xffffffff
 804c4d3:	0f 84 8c 00 00 00    	je     804c565 <daemon+0xa0>
 804c4d9:	85 c0                	test   eax,eax
 804c4db:	75 29                	jne    804c506 <daemon+0x41>
 804c4dd:	e8 ae ce ff ff       	call   8049390 <setsid@plt>
 804c4e2:	85 c0                	test   eax,eax
 804c4e4:	79 12                	jns    804c4f8 <daemon+0x33>
 804c4e6:	83 ec 0c             	sub    esp,0xc
 804c4e9:	68 7f 65 05 08       	push   0x805657f
 804c4ee:	e8 ed ce ff ff       	call   80493e0 <perror@plt>
 804c4f3:	83 c8 ff             	or     eax,0xffffffff
 804c4f6:	eb 68                	jmp    804c560 <daemon+0x9b>
 804c4f8:	e8 d3 d1 ff ff       	call   80496d0 <fork@plt>
 804c4fd:	83 f8 ff             	cmp    eax,0xffffffff
 804c500:	74 63                	je     804c565 <daemon+0xa0>
 804c502:	85 c0                	test   eax,eax
 804c504:	74 0a                	je     804c510 <daemon+0x4b>
 804c506:	83 ec 0c             	sub    esp,0xc
 804c509:	6a 00                	push   0x0
 804c50b:	e8 a0 ce ff ff       	call   80493b0 <_exit@plt>
 804c510:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 804c514:	75 10                	jne    804c526 <daemon+0x61>
 804c516:	83 ec 0c             	sub    esp,0xc
 804c519:	68 b0 66 05 08       	push   0x80566b0
 804c51e:	e8 1d d0 ff ff       	call   8049540 <chdir@plt>
 804c523:	83 c4 10             	add    esp,0x10
 804c526:	31 c0                	xor    eax,eax
 804c528:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 804c52c:	75 3a                	jne    804c568 <daemon+0xa3>
 804c52e:	83 ec 0c             	sub    esp,0xc
 804c531:	6a 00                	push   0x0
 804c533:	e8 59 ff ff ff       	call   804c491 <closeall>
 804c538:	58                   	pop    eax
 804c539:	5a                   	pop    edx
 804c53a:	6a 02                	push   0x2
 804c53c:	68 86 65 05 08       	push   0x8056586
 804c541:	e8 3a cc ff ff       	call   8049180 <open@plt>
 804c546:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804c54d:	e8 5e cf ff ff       	call   80494b0 <dup@plt>
 804c552:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804c559:	e8 52 cf ff ff       	call   80494b0 <dup@plt>
 804c55e:	31 c0                	xor    eax,eax
 804c560:	83 c4 10             	add    esp,0x10
 804c563:	eb 03                	jmp    804c568 <daemon+0xa3>
 804c565:	83 c8 ff             	or     eax,0xffffffff
 804c568:	c9                   	leave
 804c569:	c3                   	ret

0804c56a <main>:
 804c56a:	8d 4c 24 04          	lea    ecx,[esp+0x4]
 804c56e:	83 e4 f0             	and    esp,0xfffffff0
 804c571:	ff 71 fc             	push   DWORD PTR [ecx-0x4]
 804c574:	55                   	push   ebp
 804c575:	89 e5                	mov    ebp,esp
 804c577:	57                   	push   edi
 804c578:	bf 54 b6 05 08       	mov    edi,0x805b654
 804c57d:	56                   	push   esi
 804c57e:	53                   	push   ebx
 804c57f:	bb 01 00 00 00       	mov    ebx,0x1
 804c584:	51                   	push   ecx
 804c585:	81 ec a0 00 00 00    	sub    esp,0xa0
 804c58b:	8b 01                	mov    eax,DWORD PTR [ecx]
 804c58d:	8b 71 04             	mov    esi,DWORD PTR [ecx+0x4]
 804c590:	89 85 58 ff ff ff    	mov    DWORD PTR [ebp-0xa8],eax
 804c596:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c59c:	68 90 65 05 08       	push   0x8056590
 804c5a1:	e8 6a cb ff ff       	call   8049110 <fputs@plt>
 804c5a6:	31 c0                	xor    eax,eax
 804c5a8:	83 c4 10             	add    esp,0x10
 804c5ab:	fc                   	cld
 804c5ac:	c7 85 5c ff ff ff 00 	mov    DWORD PTR [ebp-0xa4],0x0
 804c5b3:	00 00 00 
 804c5b6:	ab                   	stos   DWORD PTR es:[edi],eax
 804c5b7:	66 c7 05 54 b6 05 08 	mov    WORD PTR ds:0x805b654,0x2
 804c5be:	02 00 
 804c5c0:	ab                   	stos   DWORD PTR es:[edi],eax
 804c5c1:	ab                   	stos   DWORD PTR es:[edi],eax
 804c5c2:	ab                   	stos   DWORD PTR es:[edi],eax
 804c5c3:	e9 56 02 00 00       	jmp    804c81e <main+0x2b4>
 804c5c8:	8b 3c 9e             	mov    edi,DWORD PTR [esi+ebx*4]
 804c5cb:	51                   	push   ecx
 804c5cc:	51                   	push   ecx
 804c5cd:	68 97 65 05 08       	push   0x8056597
 804c5d2:	57                   	push   edi
 804c5d3:	e8 e8 d1 ff ff       	call   80497c0 <strcmp@plt>
 804c5d8:	83 c4 10             	add    esp,0x10
 804c5db:	85 c0                	test   eax,eax
 804c5dd:	75 19                	jne    804c5f8 <main+0x8e>
 804c5df:	43                   	inc    ebx
 804c5e0:	83 ec 0c             	sub    esp,0xc
 804c5e3:	ff 34 9e             	push   DWORD PTR [esi+ebx*4]
 804c5e6:	e8 a5 cf ff ff       	call   8049590 <atoi@plt>
 804c5eb:	83 c4 10             	add    esp,0x10
 804c5ee:	a3 e0 82 05 08       	mov    ds:0x80582e0,eax
 804c5f3:	e9 25 02 00 00       	jmp    804c81d <main+0x2b3>
 804c5f8:	52                   	push   edx
 804c5f9:	52                   	push   edx
 804c5fa:	68 9a 65 05 08       	push   0x805659a
 804c5ff:	57                   	push   edi
 804c600:	e8 bb d1 ff ff       	call   80497c0 <strcmp@plt>
 804c605:	83 c4 10             	add    esp,0x10
 804c608:	85 c0                	test   eax,eax
 804c60a:	75 1c                	jne    804c628 <main+0xbe>
 804c60c:	43                   	inc    ebx
 804c60d:	50                   	push   eax
 804c60e:	68 00 01 00 00       	push   0x100
 804c613:	ff 34 9e             	push   DWORD PTR [esi+ebx*4]
 804c616:	68 40 b5 05 08       	push   0x805b540
 804c61b:	e8 f0 cc ff ff       	call   8049310 <strncpy@plt>
 804c620:	83 c4 10             	add    esp,0x10
 804c623:	e9 f5 01 00 00       	jmp    804c81d <main+0x2b3>
 804c628:	50                   	push   eax
 804c629:	50                   	push   eax
 804c62a:	68 9d 65 05 08       	push   0x805659d
 804c62f:	57                   	push   edi
 804c630:	e8 8b d1 ff ff       	call   80497c0 <strcmp@plt>
 804c635:	83 c4 10             	add    esp,0x10
 804c638:	85 c0                	test   eax,eax
 804c63a:	75 19                	jne    804c655 <main+0xeb>
 804c63c:	43                   	inc    ebx
 804c63d:	83 ec 0c             	sub    esp,0xc
 804c640:	ff 34 9e             	push   DWORD PTR [esi+ebx*4]
 804c643:	e8 48 cf ff ff       	call   8049590 <atoi@plt>
 804c648:	83 c4 10             	add    esp,0x10
 804c64b:	a3 e4 82 05 08       	mov    ds:0x80582e4,eax
 804c650:	e9 c8 01 00 00       	jmp    804c81d <main+0x2b3>
 804c655:	50                   	push   eax
 804c656:	50                   	push   eax
 804c657:	68 a0 65 05 08       	push   0x80565a0
 804c65c:	57                   	push   edi
 804c65d:	e8 5e d1 ff ff       	call   80497c0 <strcmp@plt>
 804c662:	83 c4 10             	add    esp,0x10
 804c665:	85 c0                	test   eax,eax
 804c667:	75 2a                	jne    804c693 <main+0x129>
 804c669:	43                   	inc    ebx
 804c66a:	50                   	push   eax
 804c66b:	50                   	push   eax
 804c66c:	8d 3c 9e             	lea    edi,[esi+ebx*4]
 804c66f:	68 58 b6 05 08       	push   0x805b658
 804c674:	ff 37                	push   DWORD PTR [edi]
 804c676:	e8 15 ce ff ff       	call   8049490 <inet_aton@plt>
 804c67b:	83 c4 10             	add    esp,0x10
 804c67e:	85 c0                	test   eax,eax
 804c680:	0f 85 97 01 00 00    	jne    804c81d <main+0x2b3>
 804c686:	50                   	push   eax
 804c687:	ff 37                	push   DWORD PTR [edi]
 804c689:	68 a3 65 05 08       	push   0x80565a3
 804c68e:	e9 6d 01 00 00       	jmp    804c800 <main+0x296>
 804c693:	50                   	push   eax
 804c694:	50                   	push   eax
 804c695:	68 b9 65 05 08       	push   0x80565b9
 804c69a:	57                   	push   edi
 804c69b:	e8 20 d1 ff ff       	call   80497c0 <strcmp@plt>
 804c6a0:	83 c4 10             	add    esp,0x10
 804c6a3:	85 c0                	test   eax,eax
 804c6a5:	75 0e                	jne    804c6b5 <main+0x14b>
 804c6a7:	43                   	inc    ebx
 804c6a8:	8b 04 9e             	mov    eax,DWORD PTR [esi+ebx*4]
 804c6ab:	a3 24 83 05 08       	mov    ds:0x8058324,eax
 804c6b0:	e9 68 01 00 00       	jmp    804c81d <main+0x2b3>
 804c6b5:	51                   	push   ecx
 804c6b6:	51                   	push   ecx
 804c6b7:	68 bc 65 05 08       	push   0x80565bc
 804c6bc:	57                   	push   edi
 804c6bd:	e8 fe d0 ff ff       	call   80497c0 <strcmp@plt>
 804c6c2:	83 c4 10             	add    esp,0x10
 804c6c5:	85 c0                	test   eax,eax
 804c6c7:	75 0e                	jne    804c6d7 <main+0x16d>
 804c6c9:	43                   	inc    ebx
 804c6ca:	8b 04 9e             	mov    eax,DWORD PTR [esi+ebx*4]
 804c6cd:	a3 ec 82 05 08       	mov    ds:0x80582ec,eax
 804c6d2:	e9 46 01 00 00       	jmp    804c81d <main+0x2b3>
 804c6d7:	52                   	push   edx
 804c6d8:	52                   	push   edx
 804c6d9:	68 bf 65 05 08       	push   0x80565bf
 804c6de:	57                   	push   edi
 804c6df:	e8 dc d0 ff ff       	call   80497c0 <strcmp@plt>
 804c6e4:	83 c4 10             	add    esp,0x10
 804c6e7:	85 c0                	test   eax,eax
 804c6e9:	75 0e                	jne    804c6f9 <main+0x18f>
 804c6eb:	43                   	inc    ebx
 804c6ec:	8b 04 9e             	mov    eax,DWORD PTR [esi+ebx*4]
 804c6ef:	a3 f0 82 05 08       	mov    ds:0x80582f0,eax
 804c6f4:	e9 24 01 00 00       	jmp    804c81d <main+0x2b3>
 804c6f9:	50                   	push   eax
 804c6fa:	50                   	push   eax
 804c6fb:	68 c2 65 05 08       	push   0x80565c2
 804c700:	57                   	push   edi
 804c701:	e8 ba d0 ff ff       	call   80497c0 <strcmp@plt>
 804c706:	83 c4 10             	add    esp,0x10
 804c709:	85 c0                	test   eax,eax
 804c70b:	75 0e                	jne    804c71b <main+0x1b1>
 804c70d:	43                   	inc    ebx
 804c70e:	8b 04 9e             	mov    eax,DWORD PTR [esi+ebx*4]
 804c711:	a3 f4 82 05 08       	mov    ds:0x80582f4,eax
 804c716:	e9 02 01 00 00       	jmp    804c81d <main+0x2b3>
 804c71b:	50                   	push   eax
 804c71c:	50                   	push   eax
 804c71d:	68 c5 65 05 08       	push   0x80565c5
 804c722:	57                   	push   edi
 804c723:	e8 98 d0 ff ff       	call   80497c0 <strcmp@plt>
 804c728:	83 c4 10             	add    esp,0x10
 804c72b:	85 c0                	test   eax,eax
 804c72d:	0f 84 e0 00 00 00    	je     804c813 <main+0x2a9>
 804c733:	50                   	push   eax
 804c734:	50                   	push   eax
 804c735:	68 c8 65 05 08       	push   0x80565c8
 804c73a:	57                   	push   edi
 804c73b:	e8 80 d0 ff ff       	call   80497c0 <strcmp@plt>
 804c740:	83 c4 10             	add    esp,0x10
 804c743:	85 c0                	test   eax,eax
 804c745:	75 0e                	jne    804c755 <main+0x1eb>
 804c747:	43                   	inc    ebx
 804c748:	8b 04 9e             	mov    eax,DWORD PTR [esi+ebx*4]
 804c74b:	a3 f8 82 05 08       	mov    ds:0x80582f8,eax
 804c750:	e9 c8 00 00 00       	jmp    804c81d <main+0x2b3>
 804c755:	50                   	push   eax
 804c756:	50                   	push   eax
 804c757:	68 cb 65 05 08       	push   0x80565cb
 804c75c:	57                   	push   edi
 804c75d:	e8 5e d0 ff ff       	call   80497c0 <strcmp@plt>
 804c762:	83 c4 10             	add    esp,0x10
 804c765:	85 c0                	test   eax,eax
 804c767:	75 0e                	jne    804c777 <main+0x20d>
 804c769:	43                   	inc    ebx
 804c76a:	8b 04 9e             	mov    eax,DWORD PTR [esi+ebx*4]
 804c76d:	a3 fc 82 05 08       	mov    ds:0x80582fc,eax
 804c772:	e9 a6 00 00 00       	jmp    804c81d <main+0x2b3>
 804c777:	50                   	push   eax
 804c778:	50                   	push   eax
 804c779:	68 ce 65 05 08       	push   0x80565ce
 804c77e:	57                   	push   edi
 804c77f:	e8 3c d0 ff ff       	call   80497c0 <strcmp@plt>
 804c784:	83 c4 10             	add    esp,0x10
 804c787:	85 c0                	test   eax,eax
 804c789:	75 0f                	jne    804c79a <main+0x230>
 804c78b:	c7 05 e8 82 05 08 00 	mov    DWORD PTR ds:0x80582e8,0x0
 804c792:	00 00 00 
 804c795:	e9 83 00 00 00       	jmp    804c81d <main+0x2b3>
 804c79a:	50                   	push   eax
 804c79b:	50                   	push   eax
 804c79c:	68 d2 65 05 08       	push   0x80565d2
 804c7a1:	57                   	push   edi
 804c7a2:	e8 19 d0 ff ff       	call   80497c0 <strcmp@plt>
 804c7a7:	83 c4 10             	add    esp,0x10
 804c7aa:	85 c0                	test   eax,eax
 804c7ac:	75 4b                	jne    804c7f9 <main+0x28f>
 804c7ae:	68 4e 83 05 08       	push   0x805834e
 804c7b3:	43                   	inc    ebx
 804c7b4:	68 4c 83 05 08       	push   0x805834c
 804c7b9:	68 d5 65 05 08       	push   0x80565d5
 804c7be:	ff 34 9e             	push   DWORD PTR [esi+ebx*4]
 804c7c1:	e8 3a cf ff ff       	call   8049700 <sscanf@plt>
 804c7c6:	66 a1 4c 83 05 08    	mov    ax,ds:0x805834c
 804c7cc:	83 c4 10             	add    esp,0x10
 804c7cf:	66 85 c0             	test   ax,ax
 804c7d2:	74 09                	je     804c7dd <main+0x273>
 804c7d4:	66 39 05 4e 83 05 08 	cmp    WORD PTR ds:0x805834e,ax
 804c7db:	77 14                	ja     804c7f1 <main+0x287>
 804c7dd:	66 c7 05 4c 83 05 08 	mov    WORD PTR ds:0x805834c,0x0
 804c7e4:	00 00 
 804c7e6:	66 c7 05 4e 83 05 08 	mov    WORD PTR ds:0x805834e,0x0
 804c7ed:	00 00 
 804c7ef:	eb 2c                	jmp    804c81d <main+0x2b3>
 804c7f1:	66 a3 50 83 05 08    	mov    ds:0x8058350,ax
 804c7f7:	eb 24                	jmp    804c81d <main+0x2b3>
 804c7f9:	56                   	push   esi
 804c7fa:	57                   	push   edi
 804c7fb:	68 db 65 05 08       	push   0x80565db
 804c800:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c806:	e8 e5 cd ff ff       	call   80495f0 <fprintf@plt>
 804c80b:	83 c8 ff             	or     eax,0xffffffff
 804c80e:	e9 a6 00 00 00       	jmp    804c8b9 <main+0x34f>
 804c813:	c7 85 5c ff ff ff 01 	mov    DWORD PTR [ebp-0xa4],0x1
 804c81a:	00 00 00 
 804c81d:	43                   	inc    ebx
 804c81e:	3b 9d 58 ff ff ff    	cmp    ebx,DWORD PTR [ebp-0xa8]
 804c824:	0f 8c 9e fd ff ff    	jl     804c5c8 <main+0x5e>
 804c82a:	a1 e4 82 05 08       	mov    eax,ds:0x80582e4
 804c82f:	66 c1 c8 08          	ror    ax,0x8
 804c833:	66 a3 56 b6 05 08    	mov    ds:0x805b656,ax
 804c839:	53                   	push   ebx
 804c83a:	53                   	push   ebx
 804c83b:	ff b5 5c ff ff ff    	push   DWORD PTR [ebp-0xa4]
 804c841:	6a 01                	push   0x1
 804c843:	e8 7d fc ff ff       	call   804c4c5 <daemon>
 804c848:	83 c4 10             	add    esp,0x10
 804c84b:	85 c0                	test   eax,eax
 804c84d:	79 19                	jns    804c868 <main+0x2fe>
 804c84f:	83 ec 0c             	sub    esp,0xc
 804c852:	68 ee 65 05 08       	push   0x80565ee
 804c857:	e8 84 cb ff ff       	call   80493e0 <perror@plt>
 804c85c:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804c863:	e8 78 cf ff ff       	call   80497e0 <exit@plt>
 804c868:	83 ec 0c             	sub    esp,0xc
 804c86b:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 804c871:	c7 85 64 ff ff ff 2e 	mov    DWORD PTR [ebp-0x9c],0x804c42e
 804c878:	c4 04 08 
 804c87b:	8d 9d 64 ff ff ff    	lea    ebx,[ebp-0x9c]
 804c881:	50                   	push   eax
 804c882:	e8 b9 c8 ff ff       	call   8049140 <sigemptyset@plt>
 804c887:	83 c4 0c             	add    esp,0xc
 804c88a:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 804c891:	6a 00                	push   0x0
 804c893:	53                   	push   ebx
 804c894:	6a 11                	push   0x11
 804c896:	e8 a5 cb ff ff       	call   8049440 <sigaction@plt>
 804c89b:	83 c4 10             	add    esp,0x10
 804c89e:	85 c0                	test   eax,eax
 804c8a0:	79 26                	jns    804c8c8 <main+0x35e>
 804c8a2:	51                   	push   ecx
 804c8a3:	51                   	push   ecx
 804c8a4:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c8aa:	68 f5 65 05 08       	push   0x80565f5
 804c8af:	e8 5c c8 ff ff       	call   8049110 <fputs@plt>
 804c8b4:	b8 01 00 00 00       	mov    eax,0x1
 804c8b9:	83 c4 10             	add    esp,0x10
 804c8bc:	8d 65 f0             	lea    esp,[ebp-0x10]
 804c8bf:	59                   	pop    ecx
 804c8c0:	5b                   	pop    ebx
 804c8c1:	5e                   	pop    esi
 804c8c2:	5f                   	pop    edi
 804c8c3:	5d                   	pop    ebp
 804c8c4:	8d 61 fc             	lea    esp,[ecx-0x4]
 804c8c7:	c3                   	ret
 804c8c8:	e8 fb fa ff ff       	call   804c3c8 <mysystem>
 804c8cd:	e8 be cd ff ff       	call   8049690 <pause@plt>
 804c8d2:	eb f9                	jmp    804c8cd <main+0x363>

0804c8d4 <lockfile>:
 804c8d4:	55                   	push   ebp
 804c8d5:	89 e5                	mov    ebp,esp
 804c8d7:	83 ec 1c             	sub    esp,0x1c
 804c8da:	8d 45 f0             	lea    eax,[ebp-0x10]
 804c8dd:	50                   	push   eax
 804c8de:	6a 06                	push   0x6
 804c8e0:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804c8e3:	66 c7 45 f0 01 00    	mov    WORD PTR [ebp-0x10],0x1
 804c8e9:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 804c8f0:	66 c7 45 f2 00 00    	mov    WORD PTR [ebp-0xe],0x0
 804c8f6:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 804c8fd:	e8 ee cd ff ff       	call   80496f0 <fcntl@plt>
 804c902:	c9                   	leave
 804c903:	c3                   	ret

0804c904 <already_running>:
 804c904:	55                   	push   ebp
 804c905:	89 e5                	mov    ebp,esp
 804c907:	57                   	push   edi
 804c908:	53                   	push   ebx
 804c909:	83 ec 24             	sub    esp,0x24
 804c90c:	68 a4 01 00 00       	push   0x1a4
 804c911:	6a 42                	push   0x42
 804c913:	68 07 66 05 08       	push   0x8056607
 804c918:	e8 63 c8 ff ff       	call   8049180 <open@plt>
 804c91d:	83 c4 10             	add    esp,0x10
 804c920:	85 c0                	test   eax,eax
 804c922:	89 c3                	mov    ebx,eax
 804c924:	79 1c                	jns    804c942 <already_running+0x3e>
 804c926:	e8 05 c8 ff ff       	call   8049130 <__errno_location@plt>
 804c92b:	83 ec 0c             	sub    esp,0xc
 804c92e:	ff 30                	push   DWORD PTR [eax]
 804c930:	e8 8b c8 ff ff       	call   80491c0 <strerror@plt>
 804c935:	50                   	push   eax
 804c936:	68 07 66 05 08       	push   0x8056607
 804c93b:	68 18 66 05 08       	push   0x8056618
 804c940:	eb 5c                	jmp    804c99e <already_running+0x9a>
 804c942:	83 ec 0c             	sub    esp,0xc
 804c945:	50                   	push   eax
 804c946:	e8 89 ff ff ff       	call   804c8d4 <lockfile>
 804c94b:	83 c4 10             	add    esp,0x10
 804c94e:	85 c0                	test   eax,eax
 804c950:	79 5e                	jns    804c9b0 <already_running+0xac>
 804c952:	e8 d9 c7 ff ff       	call   8049130 <__errno_location@plt>
 804c957:	8b 00                	mov    eax,DWORD PTR [eax]
 804c959:	83 f8 0d             	cmp    eax,0xd
 804c95c:	74 05                	je     804c963 <already_running+0x5f>
 804c95e:	83 f8 0b             	cmp    eax,0xb
 804c961:	75 27                	jne    804c98a <already_running+0x86>
 804c963:	83 ec 0c             	sub    esp,0xc
 804c966:	53                   	push   ebx
 804c967:	e8 74 cc ff ff       	call   80495e0 <close@plt>
 804c96c:	58                   	pop    eax
 804c96d:	5a                   	pop    edx
 804c96e:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c974:	68 2c 66 05 08       	push   0x805662c
 804c979:	e8 92 c7 ff ff       	call   8049110 <fputs@plt>
 804c97e:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 804c985:	e8 56 ce ff ff       	call   80497e0 <exit@plt>
 804c98a:	83 ec 0c             	sub    esp,0xc
 804c98d:	50                   	push   eax
 804c98e:	e8 2d c8 ff ff       	call   80491c0 <strerror@plt>
 804c993:	50                   	push   eax
 804c994:	68 07 66 05 08       	push   0x8056607
 804c999:	68 3c 66 05 08       	push   0x805663c
 804c99e:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c9a4:	e8 47 cc ff ff       	call   80495f0 <fprintf@plt>
 804c9a9:	83 c4 14             	add    esp,0x14
 804c9ac:	6a 01                	push   0x1
 804c9ae:	eb d5                	jmp    804c985 <already_running+0x81>
 804c9b0:	50                   	push   eax
 804c9b1:	50                   	push   eax
 804c9b2:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804c9b8:	68 50 66 05 08       	push   0x8056650
 804c9bd:	e8 4e c7 ff ff       	call   8049110 <fputs@plt>
 804c9c2:	5f                   	pop    edi
 804c9c3:	58                   	pop    eax
 804c9c4:	6a 00                	push   0x0
 804c9c6:	53                   	push   ebx
 804c9c7:	e8 04 cc ff ff       	call   80495d0 <ftruncate@plt>
 804c9cc:	e8 df c7 ff ff       	call   80491b0 <getpid@plt>
 804c9d1:	83 c4 0c             	add    esp,0xc
 804c9d4:	50                   	push   eax
 804c9d5:	68 5d 66 05 08       	push   0x805665d
 804c9da:	8d 45 e8             	lea    eax,[ebp-0x18]
 804c9dd:	50                   	push   eax
 804c9de:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804c9e1:	e8 7a c7 ff ff       	call   8049160 <sprintf@plt>
 804c9e6:	8b 7d e4             	mov    edi,DWORD PTR [ebp-0x1c]
 804c9e9:	31 c0                	xor    eax,eax
 804c9eb:	fc                   	cld
 804c9ec:	83 c9 ff             	or     ecx,0xffffffff
 804c9ef:	83 c4 0c             	add    esp,0xc
 804c9f2:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804c9f4:	8d 45 e8             	lea    eax,[ebp-0x18]
 804c9f7:	f7 d1                	not    ecx
 804c9f9:	51                   	push   ecx
 804c9fa:	50                   	push   eax
 804c9fb:	53                   	push   ebx
 804c9fc:	e8 1f c9 ff ff       	call   8049320 <write@plt>
 804ca01:	8d 65 f8             	lea    esp,[ebp-0x8]
 804ca04:	31 c0                	xor    eax,eax
 804ca06:	5b                   	pop    ebx
 804ca07:	5f                   	pop    edi
 804ca08:	5d                   	pop    ebp
 804ca09:	c3                   	ret
 804ca0a:	90                   	nop
 804ca0b:	90                   	nop

0804ca0c <httpdSetAccessLog>:
 804ca0c:	55                   	push   ebp
 804ca0d:	89 e5                	mov    ebp,esp
 804ca0f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ca12:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca15:	89 90 5c 39 00 00    	mov    DWORD PTR [eax+0x395c],edx
 804ca1b:	5d                   	pop    ebp
 804ca1c:	c3                   	ret

0804ca1d <httpdSetErrorLog>:
 804ca1d:	55                   	push   ebp
 804ca1e:	89 e5                	mov    ebp,esp
 804ca20:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804ca23:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca26:	89 90 60 39 00 00    	mov    DWORD PTR [eax+0x3960],edx
 804ca2c:	5d                   	pop    ebp
 804ca2d:	c3                   	ret

0804ca2e <httpdSetContentType>:
 804ca2e:	55                   	push   ebp
 804ca2f:	89 e5                	mov    ebp,esp
 804ca31:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ca34:	05 4d 35 00 00       	add    eax,0x354d
 804ca39:	89 45 08             	mov    DWORD PTR [ebp+0x8],eax
 804ca3c:	5d                   	pop    ebp
 804ca3d:	e9 de ca ff ff       	jmp    8049520 <strcpy@plt>

0804ca42 <httpdSendHeaders>:
 804ca42:	55                   	push   ebp
 804ca43:	89 e5                	mov    ebp,esp
 804ca45:	83 ec 0c             	sub    esp,0xc
 804ca48:	6a 00                	push   0x0
 804ca4a:	6a 00                	push   0x0
 804ca4c:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804ca4f:	e8 14 1f 00 00       	call   804e968 <_httpd_sendHeaders>
 804ca54:	83 c4 10             	add    esp,0x10
 804ca57:	c9                   	leave
 804ca58:	c3                   	ret

0804ca59 <httpdSendFile>:
 804ca59:	55                   	push   ebp
 804ca5a:	89 e5                	mov    ebp,esp
 804ca5c:	57                   	push   edi
 804ca5d:	56                   	push   esi
 804ca5e:	53                   	push   ebx
 804ca5f:	83 ec 74             	sub    esp,0x74
 804ca62:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804ca65:	6a 2e                	push   0x2e
 804ca67:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804ca6a:	57                   	push   edi
 804ca6b:	e8 50 c9 ff ff       	call   80493c0 <strrchr@plt>
 804ca70:	83 c4 10             	add    esp,0x10
 804ca73:	85 c0                	test   eax,eax
 804ca75:	89 c3                	mov    ebx,eax
 804ca77:	0f 84 d2 00 00 00    	je     804cb4f <httpdSendFile+0xf6>
 804ca7d:	50                   	push   eax
 804ca7e:	50                   	push   eax
 804ca7f:	68 61 66 05 08       	push   0x8056661
 804ca84:	53                   	push   ebx
 804ca85:	e8 16 cb ff ff       	call   80495a0 <strcasecmp@plt>
 804ca8a:	83 c4 10             	add    esp,0x10
 804ca8d:	85 c0                	test   eax,eax
 804ca8f:	75 16                	jne    804caa7 <httpdSendFile+0x4e>
 804ca91:	50                   	push   eax
 804ca92:	50                   	push   eax
 804ca93:	68 66 66 05 08       	push   0x8056666
 804ca98:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804ca9e:	50                   	push   eax
 804ca9f:	e8 7c ca ff ff       	call   8049520 <strcpy@plt>
 804caa4:	83 c4 10             	add    esp,0x10
 804caa7:	50                   	push   eax
 804caa8:	50                   	push   eax
 804caa9:	68 70 66 05 08       	push   0x8056670
 804caae:	53                   	push   ebx
 804caaf:	e8 ec ca ff ff       	call   80495a0 <strcasecmp@plt>
 804cab4:	83 c4 10             	add    esp,0x10
 804cab7:	85 c0                	test   eax,eax
 804cab9:	75 16                	jne    804cad1 <httpdSendFile+0x78>
 804cabb:	51                   	push   ecx
 804cabc:	51                   	push   ecx
 804cabd:	68 75 66 05 08       	push   0x8056675
 804cac2:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804cac8:	50                   	push   eax
 804cac9:	e8 52 ca ff ff       	call   8049520 <strcpy@plt>
 804cace:	83 c4 10             	add    esp,0x10
 804cad1:	52                   	push   edx
 804cad2:	52                   	push   edx
 804cad3:	68 80 66 05 08       	push   0x8056680
 804cad8:	53                   	push   ebx
 804cad9:	e8 c2 ca ff ff       	call   80495a0 <strcasecmp@plt>
 804cade:	83 c4 10             	add    esp,0x10
 804cae1:	85 c0                	test   eax,eax
 804cae3:	75 16                	jne    804cafb <httpdSendFile+0xa2>
 804cae5:	50                   	push   eax
 804cae6:	50                   	push   eax
 804cae7:	68 85 66 05 08       	push   0x8056685
 804caec:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804caf2:	50                   	push   eax
 804caf3:	e8 28 ca ff ff       	call   8049520 <strcpy@plt>
 804caf8:	83 c4 10             	add    esp,0x10
 804cafb:	50                   	push   eax
 804cafc:	50                   	push   eax
 804cafd:	68 8f 66 05 08       	push   0x805668f
 804cb02:	53                   	push   ebx
 804cb03:	e8 98 ca ff ff       	call   80495a0 <strcasecmp@plt>
 804cb08:	83 c4 10             	add    esp,0x10
 804cb0b:	85 c0                	test   eax,eax
 804cb0d:	75 16                	jne    804cb25 <httpdSendFile+0xcc>
 804cb0f:	50                   	push   eax
 804cb10:	50                   	push   eax
 804cb11:	68 94 66 05 08       	push   0x8056694
 804cb16:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804cb1c:	50                   	push   eax
 804cb1d:	e8 fe c9 ff ff       	call   8049520 <strcpy@plt>
 804cb22:	83 c4 10             	add    esp,0x10
 804cb25:	50                   	push   eax
 804cb26:	50                   	push   eax
 804cb27:	68 9e 66 05 08       	push   0x805669e
 804cb2c:	53                   	push   ebx
 804cb2d:	e8 6e ca ff ff       	call   80495a0 <strcasecmp@plt>
 804cb32:	83 c4 10             	add    esp,0x10
 804cb35:	85 c0                	test   eax,eax
 804cb37:	75 16                	jne    804cb4f <httpdSendFile+0xf6>
 804cb39:	50                   	push   eax
 804cb3a:	50                   	push   eax
 804cb3b:	68 a3 66 05 08       	push   0x80566a3
 804cb40:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804cb46:	50                   	push   eax
 804cb47:	e8 d4 c9 ff ff       	call   8049520 <strcpy@plt>
 804cb4c:	83 c4 10             	add    esp,0x10
 804cb4f:	50                   	push   eax
 804cb50:	8d 45 9c             	lea    eax,[ebp-0x64]
 804cb53:	50                   	push   eax
 804cb54:	57                   	push   edi
 804cb55:	6a 03                	push   0x3
 804cb57:	e8 f4 c6 ff ff       	call   8049250 <__xstat@plt>
 804cb5c:	83 c4 10             	add    esp,0x10
 804cb5f:	85 c0                	test   eax,eax
 804cb61:	79 0b                	jns    804cb6e <httpdSendFile+0x115>
 804cb63:	83 ec 0c             	sub    esp,0xc
 804cb66:	56                   	push   esi
 804cb67:	e8 09 20 00 00       	call   804eb75 <_httpd_send404>
 804cb6c:	eb 56                	jmp    804cbc4 <httpdSendFile+0x16b>
 804cb6e:	53                   	push   ebx
 804cb6f:	53                   	push   ebx
 804cb70:	ff 75 dc             	push   DWORD PTR [ebp-0x24]
 804cb73:	56                   	push   esi
 804cb74:	e8 66 1b 00 00       	call   804e6df <_httpd_checkLastModified>
 804cb79:	83 c4 10             	add    esp,0x10
 804cb7c:	85 c0                	test   eax,eax
 804cb7e:	75 0b                	jne    804cb8b <httpdSendFile+0x132>
 804cb80:	83 ec 0c             	sub    esp,0xc
 804cb83:	56                   	push   esi
 804cb84:	e8 e3 20 00 00       	call   804ec6c <_httpd_send304>
 804cb89:	eb 39                	jmp    804cbc4 <httpdSendFile+0x16b>
 804cb8b:	51                   	push   ecx
 804cb8c:	ff 75 dc             	push   DWORD PTR [ebp-0x24]
 804cb8f:	ff 75 c8             	push   DWORD PTR [ebp-0x38]
 804cb92:	56                   	push   esi
 804cb93:	e8 d0 1d 00 00       	call   804e968 <_httpd_sendHeaders>
 804cb98:	83 c4 0c             	add    esp,0xc
 804cb9b:	6a 05                	push   0x5
 804cb9d:	68 ac 66 05 08       	push   0x80566ac
 804cba2:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804cba8:	50                   	push   eax
 804cba9:	e8 72 cb ff ff       	call   8049720 <strncmp@plt>
 804cbae:	83 c4 10             	add    esp,0x10
 804cbb1:	85 c0                	test   eax,eax
 804cbb3:	75 05                	jne    804cbba <httpdSendFile+0x161>
 804cbb5:	52                   	push   edx
 804cbb6:	6a 01                	push   0x1
 804cbb8:	eb 03                	jmp    804cbbd <httpdSendFile+0x164>
 804cbba:	50                   	push   eax
 804cbbb:	6a 02                	push   0x2
 804cbbd:	57                   	push   edi
 804cbbe:	56                   	push   esi
 804cbbf:	e8 94 22 00 00       	call   804ee58 <_httpd_catFile>
 804cbc4:	83 c4 10             	add    esp,0x10
 804cbc7:	8d 65 f4             	lea    esp,[ebp-0xc]
 804cbca:	5b                   	pop    ebx
 804cbcb:	5e                   	pop    esi
 804cbcc:	5f                   	pop    edi
 804cbcd:	5d                   	pop    ebp
 804cbce:	c3                   	ret

0804cbcf <httpdRequestMethodName>:
 804cbcf:	55                   	push   ebp
 804cbd0:	89 e5                	mov    ebp,esp
 804cbd2:	83 ec 08             	sub    esp,0x8
 804cbd5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cbd8:	8b 90 34 14 00 00    	mov    edx,DWORD PTR [eax+0x1434]
 804cbde:	b8 b2 66 05 08       	mov    eax,0x80566b2
 804cbe3:	83 fa 01             	cmp    edx,0x1
 804cbe6:	74 27                	je     804cc0f <httpdRequestMethodName+0x40>
 804cbe8:	83 fa 02             	cmp    edx,0x2
 804cbeb:	b8 b6 66 05 08       	mov    eax,0x80566b6
 804cbf0:	74 1d                	je     804cc0f <httpdRequestMethodName+0x40>
 804cbf2:	52                   	push   edx
 804cbf3:	68 bb 66 05 08       	push   0x80566bb
 804cbf8:	68 ff 00 00 00       	push   0xff
 804cbfd:	68 c0 ab 05 08       	push   0x805abc0
 804cc02:	e8 59 cb ff ff       	call   8049760 <snprintf@plt>
 804cc07:	b8 c0 ab 05 08       	mov    eax,0x805abc0
 804cc0c:	83 c4 10             	add    esp,0x10
 804cc0f:	c9                   	leave
 804cc10:	c3                   	ret

0804cc11 <httpdSetErrorFunction>:
 804cc11:	55                   	push   ebp
 804cc12:	89 e5                	mov    ebp,esp
 804cc14:	53                   	push   ebx
 804cc15:	83 ec 04             	sub    esp,0x4
 804cc18:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804cc1b:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804cc1e:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 804cc21:	3d 93 01 00 00       	cmp    eax,0x193
 804cc26:	74 19                	je     804cc41 <httpdSetErrorFunction+0x30>
 804cc28:	3d 94 01 00 00       	cmp    eax,0x194
 804cc2d:	74 1a                	je     804cc49 <httpdSetErrorFunction+0x38>
 804cc2f:	3d 30 01 00 00       	cmp    eax,0x130
 804cc34:	75 1d                	jne    804cc53 <httpdSetErrorFunction+0x42>
 804cc36:	66 31 c0             	xor    ax,ax
 804cc39:	89 93 64 39 00 00    	mov    DWORD PTR [ebx+0x3964],edx
 804cc3f:	eb 3d                	jmp    804cc7e <httpdSetErrorFunction+0x6d>
 804cc41:	89 93 68 39 00 00    	mov    DWORD PTR [ebx+0x3968],edx
 804cc47:	eb 06                	jmp    804cc4f <httpdSetErrorFunction+0x3e>
 804cc49:	89 93 6c 39 00 00    	mov    DWORD PTR [ebx+0x396c],edx
 804cc4f:	31 c0                	xor    eax,eax
 804cc51:	eb 2b                	jmp    804cc7e <httpdSetErrorFunction+0x6d>
 804cc53:	50                   	push   eax
 804cc54:	68 cf 66 05 08       	push   0x80566cf
 804cc59:	6a 50                	push   0x50
 804cc5b:	68 60 83 05 08       	push   0x8058360
 804cc60:	e8 fb ca ff ff       	call   8049760 <snprintf@plt>
 804cc65:	83 c4 0c             	add    esp,0xc
 804cc68:	68 60 83 05 08       	push   0x8058360
 804cc6d:	68 fb 66 05 08       	push   0x80566fb
 804cc72:	53                   	push   ebx
 804cc73:	e8 99 1b 00 00       	call   804e811 <_httpd_writeErrorLog>
 804cc78:	83 c8 ff             	or     eax,0xffffffff
 804cc7b:	83 c4 10             	add    esp,0x10
 804cc7e:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804cc81:	c9                   	leave
 804cc82:	c3                   	ret

0804cc83 <httpdSetFileBase>:
 804cc83:	55                   	push   ebp
 804cc84:	89 e5                	mov    ebp,esp
 804cc86:	83 ec 0c             	sub    esp,0xc
 804cc89:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cc8c:	68 00 04 00 00       	push   0x400
 804cc91:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804cc94:	83 c0 25             	add    eax,0x25
 804cc97:	50                   	push   eax
 804cc98:	e8 73 c6 ff ff       	call   8049310 <strncpy@plt>
 804cc9d:	83 c4 10             	add    esp,0x10
 804cca0:	c9                   	leave
 804cca1:	c3                   	ret

0804cca2 <httpdDumpVariables>:
 804cca2:	55                   	push   ebp
 804cca3:	89 e5                	mov    ebp,esp
 804cca5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804cca8:	56                   	push   esi
 804cca9:	53                   	push   ebx
 804ccaa:	8b b0 50 39 00 00    	mov    esi,DWORD PTR [eax+0x3950]
 804ccb0:	eb 2f                	jmp    804cce1 <httpdDumpVariables+0x3f>
 804ccb2:	50                   	push   eax
 804ccb3:	89 f3                	mov    ebx,esi
 804ccb5:	50                   	push   eax
 804ccb6:	ff 36                	push   DWORD PTR [esi]
 804ccb8:	68 01 67 05 08       	push   0x8056701
 804ccbd:	e8 6e c8 ff ff       	call   8049530 <printf@plt>
 804ccc2:	83 c4 10             	add    esp,0x10
 804ccc5:	50                   	push   eax
 804ccc6:	50                   	push   eax
 804ccc7:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 804ccca:	68 10 67 05 08       	push   0x8056710
 804cccf:	e8 5c c8 ff ff       	call   8049530 <printf@plt>
 804ccd4:	8b 5b 08             	mov    ebx,DWORD PTR [ebx+0x8]
 804ccd7:	83 c4 10             	add    esp,0x10
 804ccda:	85 db                	test   ebx,ebx
 804ccdc:	75 e7                	jne    804ccc5 <httpdDumpVariables+0x23>
 804ccde:	8b 76 0c             	mov    esi,DWORD PTR [esi+0xc]
 804cce1:	85 f6                	test   esi,esi
 804cce3:	75 cd                	jne    804ccb2 <httpdDumpVariables+0x10>
 804cce5:	8d 65 f8             	lea    esp,[ebp-0x8]
 804cce8:	5b                   	pop    ebx
 804cce9:	5e                   	pop    esi
 804ccea:	5d                   	pop    ebp
 804cceb:	c3                   	ret

0804ccec <httpdProcessRequest>:
 804ccec:	55                   	push   ebp
 804cced:	89 e5                	mov    ebp,esp
 804ccef:	57                   	push   edi
 804ccf0:	56                   	push   esi
 804ccf1:	53                   	push   ebx
 804ccf2:	81 ec 10 08 00 00    	sub    esp,0x810
 804ccf8:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804ccfb:	8d bd f4 fb ff ff    	lea    edi,[ebp-0x40c]
 804cd01:	c7 86 44 2d 00 00 00 	mov    DWORD PTR [esi+0x2d44],0x0
 804cd08:	00 00 00 
 804cd0b:	8d 86 40 14 00 00    	lea    eax,[esi+0x1440]
 804cd11:	68 00 04 00 00       	push   0x400
 804cd16:	50                   	push   eax
 804cd17:	57                   	push   edi
 804cd18:	e8 f3 c5 ff ff       	call   8049310 <strncpy@plt>
 804cd1d:	5b                   	pop    ebx
 804cd1e:	58                   	pop    eax
 804cd1f:	6a 2f                	push   0x2f
 804cd21:	57                   	push   edi
 804cd22:	e8 99 c6 ff ff       	call   80493c0 <strrchr@plt>
 804cd27:	83 c4 10             	add    esp,0x10
 804cd2a:	85 c0                	test   eax,eax
 804cd2c:	89 c3                	mov    ebx,eax
 804cd2e:	75 12                	jne    804cd42 <httpdProcessRequest+0x56>
 804cd30:	51                   	push   ecx
 804cd31:	51                   	push   ecx
 804cd32:	57                   	push   edi
 804cd33:	68 19 67 05 08       	push   0x8056719
 804cd38:	e8 f3 c7 ff ff       	call   8049530 <printf@plt>
 804cd3d:	e9 d8 00 00 00       	jmp    804ce1a <httpdProcessRequest+0x12e>
 804cd42:	52                   	push   edx
 804cd43:	68 00 04 00 00       	push   0x400
 804cd48:	8d 40 01             	lea    eax,[eax+0x1]
 804cd4b:	50                   	push   eax
 804cd4c:	8d 85 f4 f7 ff ff    	lea    eax,[ebp-0x80c]
 804cd52:	50                   	push   eax
 804cd53:	e8 b8 c5 ff ff       	call   8049310 <strncpy@plt>
 804cd58:	83 c4 10             	add    esp,0x10
 804cd5b:	39 fb                	cmp    ebx,edi
 804cd5d:	74 05                	je     804cd64 <httpdProcessRequest+0x78>
 804cd5f:	c6 03 00             	mov    BYTE PTR [ebx],0x0
 804cd62:	eb 07                	jmp    804cd6b <httpdProcessRequest+0x7f>
 804cd64:	c6 85 f5 fb ff ff 00 	mov    BYTE PTR [ebp-0x40b],0x0
 804cd6b:	50                   	push   eax
 804cd6c:	6a 00                	push   0x0
 804cd6e:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 804cd74:	50                   	push   eax
 804cd75:	56                   	push   esi
 804cd76:	e8 43 18 00 00       	call   804e5be <_httpd_findContentDir>
 804cd7b:	83 c4 10             	add    esp,0x10
 804cd7e:	85 c0                	test   eax,eax
 804cd80:	89 c2                	mov    edx,eax
 804cd82:	74 18                	je     804cd9c <httpdProcessRequest+0xb0>
 804cd84:	8d 85 f4 f7 ff ff    	lea    eax,[ebp-0x80c]
 804cd8a:	57                   	push   edi
 804cd8b:	50                   	push   eax
 804cd8c:	52                   	push   edx
 804cd8d:	56                   	push   esi
 804cd8e:	e8 d9 17 00 00       	call   804e56c <_httpd_findContentEntry>
 804cd93:	83 c4 10             	add    esp,0x10
 804cd96:	85 c0                	test   eax,eax
 804cd98:	89 c3                	mov    ebx,eax
 804cd9a:	75 0c                	jne    804cda8 <httpdProcessRequest+0xbc>
 804cd9c:	83 ec 0c             	sub    esp,0xc
 804cd9f:	56                   	push   esi
 804cda0:	e8 d0 1d 00 00       	call   804eb75 <_httpd_send404>
 804cda5:	5b                   	pop    ebx
 804cda6:	eb 6c                	jmp    804ce14 <httpdProcessRequest+0x128>
 804cda8:	8b 40 18             	mov    eax,DWORD PTR [eax+0x18]
 804cdab:	85 c0                	test   eax,eax
 804cdad:	74 0d                	je     804cdbc <httpdProcessRequest+0xd0>
 804cdaf:	83 ec 0c             	sub    esp,0xc
 804cdb2:	56                   	push   esi
 804cdb3:	ff d0                	call   eax
 804cdb5:	83 c4 10             	add    esp,0x10
 804cdb8:	85 c0                	test   eax,eax
 804cdba:	78 55                	js     804ce11 <httpdProcessRequest+0x125>
 804cdbc:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 804cdbf:	48                   	dec    eax
 804cdc0:	83 f8 05             	cmp    eax,0x5
 804cdc3:	77 4c                	ja     804ce11 <httpdProcessRequest+0x125>
 804cdc5:	ff 24 85 b4 68 05 08 	jmp    DWORD PTR [eax*4+0x80568b4]
 804cdcc:	83 ec 0c             	sub    esp,0xc
 804cdcf:	56                   	push   esi
 804cdd0:	ff 53 0c             	call   DWORD PTR [ebx+0xc]
 804cdd3:	eb 39                	jmp    804ce0e <httpdProcessRequest+0x122>
 804cdd5:	51                   	push   ecx
 804cdd6:	51                   	push   ecx
 804cdd7:	ff 73 10             	push   DWORD PTR [ebx+0x10]
 804cdda:	56                   	push   esi
 804cddb:	e8 cd 1e 00 00       	call   804ecad <_httpd_sendStatic>
 804cde0:	eb 2c                	jmp    804ce0e <httpdProcessRequest+0x122>
 804cde2:	52                   	push   edx
 804cde3:	52                   	push   edx
 804cde4:	ff 73 14             	push   DWORD PTR [ebx+0x14]
 804cde7:	56                   	push   esi
 804cde8:	e8 6c fc ff ff       	call   804ca59 <httpdSendFile>
 804cded:	eb 1f                	jmp    804ce0e <httpdProcessRequest+0x122>
 804cdef:	50                   	push   eax
 804cdf0:	8d 85 f4 f7 ff ff    	lea    eax,[ebp-0x80c]
 804cdf6:	50                   	push   eax
 804cdf7:	53                   	push   ebx
 804cdf8:	56                   	push   esi
 804cdf9:	e8 6c 22 00 00       	call   804f06a <_httpd_sendDirectoryEntry>
 804cdfe:	83 c4 10             	add    esp,0x10
 804ce01:	85 c0                	test   eax,eax
 804ce03:	79 0c                	jns    804ce11 <httpdProcessRequest+0x125>
 804ce05:	83 ec 0c             	sub    esp,0xc
 804ce08:	56                   	push   esi
 804ce09:	e8 67 1d 00 00       	call   804eb75 <_httpd_send404>
 804ce0e:	83 c4 10             	add    esp,0x10
 804ce11:	83 ec 0c             	sub    esp,0xc
 804ce14:	56                   	push   esi
 804ce15:	e8 76 1a 00 00       	call   804e890 <_httpd_writeAccessLog>
 804ce1a:	83 c4 10             	add    esp,0x10
 804ce1d:	8d 65 f4             	lea    esp,[ebp-0xc]
 804ce20:	5b                   	pop    ebx
 804ce21:	5e                   	pop    esi
 804ce22:	5f                   	pop    edi
 804ce23:	5d                   	pop    ebp
 804ce24:	c3                   	ret

0804ce25 <httpdGetNextVariableByPrefix>:
 804ce25:	55                   	push   ebp
 804ce26:	89 e5                	mov    ebp,esp
 804ce28:	57                   	push   edi
 804ce29:	53                   	push   ebx
 804ce2a:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804ce2d:	85 db                	test   ebx,ebx
 804ce2f:	eb 1f                	jmp    804ce50 <httpdGetNextVariableByPrefix+0x2b>
 804ce31:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804ce34:	31 c0                	xor    eax,eax
 804ce36:	83 c9 ff             	or     ecx,0xffffffff
 804ce39:	fc                   	cld
 804ce3a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ce3c:	50                   	push   eax
 804ce3d:	f7 d1                	not    ecx
 804ce3f:	49                   	dec    ecx
 804ce40:	51                   	push   ecx
 804ce41:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804ce44:	ff 33                	push   DWORD PTR [ebx]
 804ce46:	e8 d5 c8 ff ff       	call   8049720 <strncmp@plt>
 804ce4b:	83 c4 10             	add    esp,0x10
 804ce4e:	85 c0                	test   eax,eax
 804ce50:	74 07                	je     804ce59 <httpdGetNextVariableByPrefix+0x34>
 804ce52:	8b 5b 0c             	mov    ebx,DWORD PTR [ebx+0xc]
 804ce55:	85 db                	test   ebx,ebx
 804ce57:	75 d8                	jne    804ce31 <httpdGetNextVariableByPrefix+0xc>
 804ce59:	8d 65 f8             	lea    esp,[ebp-0x8]
 804ce5c:	89 d8                	mov    eax,ebx
 804ce5e:	5b                   	pop    ebx
 804ce5f:	5f                   	pop    edi
 804ce60:	5d                   	pop    ebp
 804ce61:	c3                   	ret

0804ce62 <httpdGetVariableByPrefix>:
 804ce62:	55                   	push   ebp
 804ce63:	89 e5                	mov    ebp,esp
 804ce65:	57                   	push   edi
 804ce66:	56                   	push   esi
 804ce67:	53                   	push   ebx
 804ce68:	83 ec 0c             	sub    esp,0xc
 804ce6b:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ce6e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ce71:	85 f6                	test   esi,esi
 804ce73:	8b 80 50 39 00 00    	mov    eax,DWORD PTR [eax+0x3950]
 804ce79:	75 04                	jne    804ce7f <httpdGetVariableByPrefix+0x1d>
 804ce7b:	89 c3                	mov    ebx,eax
 804ce7d:	eb 29                	jmp    804cea8 <httpdGetVariableByPrefix+0x46>
 804ce7f:	89 c3                	mov    ebx,eax
 804ce81:	eb 21                	jmp    804cea4 <httpdGetVariableByPrefix+0x42>
 804ce83:	fc                   	cld
 804ce84:	31 c0                	xor    eax,eax
 804ce86:	83 c9 ff             	or     ecx,0xffffffff
 804ce89:	89 f7                	mov    edi,esi
 804ce8b:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ce8d:	50                   	push   eax
 804ce8e:	f7 d1                	not    ecx
 804ce90:	49                   	dec    ecx
 804ce91:	51                   	push   ecx
 804ce92:	56                   	push   esi
 804ce93:	ff 33                	push   DWORD PTR [ebx]
 804ce95:	e8 86 c8 ff ff       	call   8049720 <strncmp@plt>
 804ce9a:	83 c4 10             	add    esp,0x10
 804ce9d:	85 c0                	test   eax,eax
 804ce9f:	74 07                	je     804cea8 <httpdGetVariableByPrefix+0x46>
 804cea1:	8b 5b 0c             	mov    ebx,DWORD PTR [ebx+0xc]
 804cea4:	85 db                	test   ebx,ebx
 804cea6:	75 db                	jne    804ce83 <httpdGetVariableByPrefix+0x21>
 804cea8:	8d 65 f4             	lea    esp,[ebp-0xc]
 804ceab:	89 d8                	mov    eax,ebx
 804cead:	5b                   	pop    ebx
 804ceae:	5e                   	pop    esi
 804ceaf:	5f                   	pop    edi
 804ceb0:	5d                   	pop    ebp
 804ceb1:	c3                   	ret

0804ceb2 <httpdPrintf>:
 804ceb2:	55                   	push   ebp
 804ceb3:	89 e5                	mov    ebp,esp
 804ceb5:	57                   	push   edi
 804ceb6:	53                   	push   ebx
 804ceb7:	81 ec 20 28 00 00    	sub    esp,0x2820
 804cebd:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804cec0:	8d 45 10             	lea    eax,[ebp+0x10]
 804cec3:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804cec6:	80 bb 4c 2d 00 00 00 	cmp    BYTE PTR [ebx+0x2d4c],0x0
 804cecd:	75 0c                	jne    804cedb <httpdPrintf+0x29>
 804cecf:	83 ec 0c             	sub    esp,0xc
 804ced2:	53                   	push   ebx
 804ced3:	e8 6a fb ff ff       	call   804ca42 <httpdSendHeaders>
 804ced8:	83 c4 10             	add    esp,0x10
 804cedb:	ff 75 f4             	push   DWORD PTR [ebp-0xc]
 804cede:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804cee1:	8d 85 f4 d7 ff ff    	lea    eax,[ebp-0x280c]
 804cee7:	89 85 e0 d7 ff ff    	mov    DWORD PTR [ebp-0x2820],eax
 804ceed:	68 00 28 00 00       	push   0x2800
 804cef2:	50                   	push   eax
 804cef3:	e8 b8 c3 ff ff       	call   80492b0 <vsnprintf@plt>
 804cef8:	8b bd e0 d7 ff ff    	mov    edi,DWORD PTR [ebp-0x2820]
 804cefe:	83 ca ff             	or     edx,0xffffffff
 804cf01:	fc                   	cld
 804cf02:	31 c0                	xor    eax,eax
 804cf04:	89 d1                	mov    ecx,edx
 804cf06:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804cf08:	8b bd e0 d7 ff ff    	mov    edi,DWORD PTR [ebp-0x2820]
 804cf0e:	83 c4 0c             	add    esp,0xc
 804cf11:	f7 d1                	not    ecx
 804cf13:	49                   	dec    ecx
 804cf14:	01 8b 44 2d 00 00    	add    DWORD PTR [ebx+0x2d44],ecx
 804cf1a:	89 d1                	mov    ecx,edx
 804cf1c:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804cf1e:	8d 85 f4 d7 ff ff    	lea    eax,[ebp-0x280c]
 804cf24:	f7 d1                	not    ecx
 804cf26:	49                   	dec    ecx
 804cf27:	51                   	push   ecx
 804cf28:	50                   	push   eax
 804cf29:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804cf2c:	e8 e9 19 00 00       	call   804e91a <_httpd_net_write>
 804cf31:	83 c4 10             	add    esp,0x10
 804cf34:	8d 65 f8             	lea    esp,[ebp-0x8]
 804cf37:	5b                   	pop    ebx
 804cf38:	5f                   	pop    edi
 804cf39:	5d                   	pop    ebp
 804cf3a:	c3                   	ret

0804cf3b <httpdWrite>:
 804cf3b:	55                   	push   ebp
 804cf3c:	89 e5                	mov    ebp,esp
 804cf3e:	57                   	push   edi
 804cf3f:	56                   	push   esi
 804cf40:	53                   	push   ebx
 804cf41:	83 ec 0c             	sub    esp,0xc
 804cf44:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804cf47:	8b 75 10             	mov    esi,DWORD PTR [ebp+0x10]
 804cf4a:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804cf4d:	01 b3 44 2d 00 00    	add    DWORD PTR [ebx+0x2d44],esi
 804cf53:	80 bb 4c 2d 00 00 00 	cmp    BYTE PTR [ebx+0x2d4c],0x0
 804cf5a:	75 0c                	jne    804cf68 <httpdWrite+0x2d>
 804cf5c:	83 ec 0c             	sub    esp,0xc
 804cf5f:	53                   	push   ebx
 804cf60:	e8 dd fa ff ff       	call   804ca42 <httpdSendHeaders>
 804cf65:	83 c4 10             	add    esp,0x10
 804cf68:	89 75 10             	mov    DWORD PTR [ebp+0x10],esi
 804cf6b:	89 7d 0c             	mov    DWORD PTR [ebp+0xc],edi
 804cf6e:	8b 43 08             	mov    eax,DWORD PTR [ebx+0x8]
 804cf71:	89 45 08             	mov    DWORD PTR [ebp+0x8],eax
 804cf74:	8d 65 f4             	lea    esp,[ebp-0xc]
 804cf77:	5b                   	pop    ebx
 804cf78:	5e                   	pop    esi
 804cf79:	5f                   	pop    edi
 804cf7a:	5d                   	pop    ebp
 804cf7b:	e9 9a 19 00 00       	jmp    804e91a <_httpd_net_write>

0804cf80 <httpdAddHeader>:
 804cf80:	55                   	push   ebp
 804cf81:	89 e5                	mov    ebp,esp
 804cf83:	57                   	push   edi
 804cf84:	53                   	push   ebx
 804cf85:	83 ec 18             	sub    esp,0x18
 804cf88:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804cf8b:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804cf8e:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804cf91:	81 c3 4d 2d 00 00    	add    ebx,0x2d4d
 804cf97:	50                   	push   eax
 804cf98:	53                   	push   ebx
 804cf99:	e8 e2 c6 ff ff       	call   8049680 <strcat@plt>
 804cf9e:	8b 7d f4             	mov    edi,DWORD PTR [ebp-0xc]
 804cfa1:	31 c0                	xor    eax,eax
 804cfa3:	fc                   	cld
 804cfa4:	83 c9 ff             	or     ecx,0xffffffff
 804cfa7:	83 c4 10             	add    esp,0x10
 804cfaa:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804cfac:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804cfaf:	f7 d1                	not    ecx
 804cfb1:	80 7c 01 fe 0a       	cmp    BYTE PTR [ecx+eax*1-0x2],0xa
 804cfb6:	74 15                	je     804cfcd <httpdAddHeader+0x4d>
 804cfb8:	c7 45 0c d4 67 05 08 	mov    DWORD PTR [ebp+0xc],0x80567d4
 804cfbf:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 804cfc2:	8d 65 f8             	lea    esp,[ebp-0x8]
 804cfc5:	5b                   	pop    ebx
 804cfc6:	5f                   	pop    edi
 804cfc7:	5d                   	pop    ebp
 804cfc8:	e9 b3 c6 ff ff       	jmp    8049680 <strcat@plt>
 804cfcd:	8d 65 f8             	lea    esp,[ebp-0x8]
 804cfd0:	5b                   	pop    ebx
 804cfd1:	5f                   	pop    edi
 804cfd2:	5d                   	pop    ebp
 804cfd3:	c3                   	ret

0804cfd4 <httpdSetCookie>:
 804cfd4:	55                   	push   ebp
 804cfd5:	89 e5                	mov    ebp,esp
 804cfd7:	53                   	push   ebx
 804cfd8:	81 ec 10 04 00 00    	sub    esp,0x410
 804cfde:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804cfe1:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804cfe4:	8d 9d fc fb ff ff    	lea    ebx,[ebp-0x404]
 804cfea:	68 34 67 05 08       	push   0x8056734
 804cfef:	68 00 04 00 00       	push   0x400
 804cff4:	53                   	push   ebx
 804cff5:	e8 66 c7 ff ff       	call   8049760 <snprintf@plt>
 804cffa:	83 c4 18             	add    esp,0x18
 804cffd:	53                   	push   ebx
 804cffe:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804d001:	e8 7a ff ff ff       	call   804cf80 <httpdAddHeader>
 804d006:	83 c4 10             	add    esp,0x10
 804d009:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804d00c:	c9                   	leave
 804d00d:	c3                   	ret

0804d00e <httpdSetResponse>:
 804d00e:	55                   	push   ebp
 804d00f:	89 e5                	mov    ebp,esp
 804d011:	57                   	push   edi
 804d012:	53                   	push   ebx
 804d013:	83 ec 14             	sub    esp,0x14
 804d016:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d019:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804d01c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 804d01f:	68 00 04 00 00       	push   0x400
 804d024:	81 c3 4d 31 00 00    	add    ebx,0x314d
 804d02a:	50                   	push   eax
 804d02b:	53                   	push   ebx
 804d02c:	e8 df c2 ff ff       	call   8049310 <strncpy@plt>
 804d031:	8b 7d f4             	mov    edi,DWORD PTR [ebp-0xc]
 804d034:	31 c0                	xor    eax,eax
 804d036:	fc                   	cld
 804d037:	83 c9 ff             	or     ecx,0xffffffff
 804d03a:	83 c4 10             	add    esp,0x10
 804d03d:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d03f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804d042:	f7 d1                	not    ecx
 804d044:	80 7c 01 fe 0a       	cmp    BYTE PTR [ecx+eax*1-0x2],0xa
 804d049:	74 15                	je     804d060 <httpdSetResponse+0x52>
 804d04b:	c7 45 0c d4 67 05 08 	mov    DWORD PTR [ebp+0xc],0x80567d4
 804d052:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 804d055:	8d 65 f8             	lea    esp,[ebp-0x8]
 804d058:	5b                   	pop    ebx
 804d059:	5f                   	pop    edi
 804d05a:	5d                   	pop    ebp
 804d05b:	e9 20 c6 ff ff       	jmp    8049680 <strcat@plt>
 804d060:	8d 65 f8             	lea    esp,[ebp-0x8]
 804d063:	5b                   	pop    ebx
 804d064:	5f                   	pop    edi
 804d065:	5d                   	pop    ebp
 804d066:	c3                   	ret

0804d067 <httpdAddCWildcardContent>:
 804d067:	55                   	push   ebp
 804d068:	89 e5                	mov    ebp,esp
 804d06a:	57                   	push   edi
 804d06b:	53                   	push   ebx
 804d06c:	50                   	push   eax
 804d06d:	6a 01                	push   0x1
 804d06f:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d072:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804d075:	e8 44 15 00 00       	call   804e5be <_httpd_findContentDir>
 804d07a:	c7 04 24 20 00 00 00 	mov    DWORD PTR [esp],0x20
 804d081:	89 c3                	mov    ebx,eax
 804d083:	e8 88 c5 ff ff       	call   8049610 <malloc@plt>
 804d088:	83 c4 10             	add    esp,0x10
 804d08b:	89 c2                	mov    edx,eax
 804d08d:	83 c8 ff             	or     eax,0xffffffff
 804d090:	85 d2                	test   edx,edx
 804d092:	74 37                	je     804d0cb <httpdAddCWildcardContent+0x64>
 804d094:	fc                   	cld
 804d095:	31 c0                	xor    eax,eax
 804d097:	b9 08 00 00 00       	mov    ecx,0x8
 804d09c:	89 d7                	mov    edi,edx
 804d09e:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804d0a0:	c7 02 00 00 00 00    	mov    DWORD PTR [edx],0x0
 804d0a6:	c7 42 04 06 00 00 00 	mov    DWORD PTR [edx+0x4],0x6
 804d0ad:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804d0b0:	c7 42 08 00 00 00 00 	mov    DWORD PTR [edx+0x8],0x0
 804d0b7:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 804d0ba:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804d0bd:	89 42 18             	mov    DWORD PTR [edx+0x18],eax
 804d0c0:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 804d0c3:	89 42 1c             	mov    DWORD PTR [edx+0x1c],eax
 804d0c6:	31 c0                	xor    eax,eax
 804d0c8:	89 53 0c             	mov    DWORD PTR [ebx+0xc],edx
 804d0cb:	8d 65 f8             	lea    esp,[ebp-0x8]
 804d0ce:	5b                   	pop    ebx
 804d0cf:	5f                   	pop    edi
 804d0d0:	5d                   	pop    ebp
 804d0d1:	c3                   	ret

0804d0d2 <httpdAddEmberContect>:
 804d0d2:	55                   	push   ebp
 804d0d3:	89 e5                	mov    ebp,esp
 804d0d5:	57                   	push   edi
 804d0d6:	56                   	push   esi
 804d0d7:	53                   	push   ebx
 804d0d8:	83 ec 10             	sub    esp,0x10
 804d0db:	6a 01                	push   0x1
 804d0dd:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d0e0:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804d0e3:	e8 d6 14 00 00       	call   804e5be <_httpd_findContentDir>
 804d0e8:	c7 04 24 20 00 00 00 	mov    DWORD PTR [esp],0x20
 804d0ef:	89 c6                	mov    esi,eax
 804d0f1:	e8 1a c5 ff ff       	call   8049610 <malloc@plt>
 804d0f6:	83 c4 10             	add    esp,0x10
 804d0f9:	89 c3                	mov    ebx,eax
 804d0fb:	83 c8 ff             	or     eax,0xffffffff
 804d0fe:	85 db                	test   ebx,ebx
 804d100:	74 40                	je     804d142 <httpdAddEmberContect+0x70>
 804d102:	fc                   	cld
 804d103:	31 c0                	xor    eax,eax
 804d105:	b9 08 00 00 00       	mov    ecx,0x8
 804d10a:	89 df                	mov    edi,ebx
 804d10c:	83 ec 0c             	sub    esp,0xc
 804d10f:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804d111:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804d114:	e8 67 c6 ff ff       	call   8049780 <strdup@plt>
 804d119:	83 c4 10             	add    esp,0x10
 804d11c:	c7 43 04 03 00 00 00 	mov    DWORD PTR [ebx+0x4],0x3
 804d123:	89 03                	mov    DWORD PTR [ebx],eax
 804d125:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804d128:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 804d12b:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 804d12e:	89 43 10             	mov    DWORD PTR [ebx+0x10],eax
 804d131:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804d134:	89 43 18             	mov    DWORD PTR [ebx+0x18],eax
 804d137:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
 804d13a:	89 43 1c             	mov    DWORD PTR [ebx+0x1c],eax
 804d13d:	31 c0                	xor    eax,eax
 804d13f:	89 5e 0c             	mov    DWORD PTR [esi+0xc],ebx
 804d142:	8d 65 f4             	lea    esp,[ebp-0xc]
 804d145:	5b                   	pop    ebx
 804d146:	5e                   	pop    esi
 804d147:	5f                   	pop    edi
 804d148:	5d                   	pop    ebp
 804d149:	c3                   	ret

0804d14a <httpdAddStaticContent>:
 804d14a:	55                   	push   ebp
 804d14b:	89 e5                	mov    ebp,esp
 804d14d:	57                   	push   edi
 804d14e:	56                   	push   esi
 804d14f:	53                   	push   ebx
 804d150:	83 ec 10             	sub    esp,0x10
 804d153:	6a 01                	push   0x1
 804d155:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d158:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804d15b:	e8 5e 14 00 00       	call   804e5be <_httpd_findContentDir>
 804d160:	c7 04 24 20 00 00 00 	mov    DWORD PTR [esp],0x20
 804d167:	89 c6                	mov    esi,eax
 804d169:	e8 a2 c4 ff ff       	call   8049610 <malloc@plt>
 804d16e:	83 c4 10             	add    esp,0x10
 804d171:	89 c3                	mov    ebx,eax
 804d173:	83 c8 ff             	or     eax,0xffffffff
 804d176:	85 db                	test   ebx,ebx
 804d178:	74 40                	je     804d1ba <httpdAddStaticContent+0x70>
 804d17a:	fc                   	cld
 804d17b:	31 c0                	xor    eax,eax
 804d17d:	b9 08 00 00 00       	mov    ecx,0x8
 804d182:	89 df                	mov    edi,ebx
 804d184:	83 ec 0c             	sub    esp,0xc
 804d187:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804d189:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804d18c:	e8 ef c5 ff ff       	call   8049780 <strdup@plt>
 804d191:	83 c4 10             	add    esp,0x10
 804d194:	c7 43 04 04 00 00 00 	mov    DWORD PTR [ebx+0x4],0x4
 804d19b:	89 03                	mov    DWORD PTR [ebx],eax
 804d19d:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804d1a0:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 804d1a3:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 804d1a6:	89 43 10             	mov    DWORD PTR [ebx+0x10],eax
 804d1a9:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804d1ac:	89 43 18             	mov    DWORD PTR [ebx+0x18],eax
 804d1af:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
 804d1b2:	89 43 1c             	mov    DWORD PTR [ebx+0x1c],eax
 804d1b5:	31 c0                	xor    eax,eax
 804d1b7:	89 5e 0c             	mov    DWORD PTR [esi+0xc],ebx
 804d1ba:	8d 65 f4             	lea    esp,[ebp-0xc]
 804d1bd:	5b                   	pop    ebx
 804d1be:	5e                   	pop    esi
 804d1bf:	5f                   	pop    edi
 804d1c0:	5d                   	pop    ebp
 804d1c1:	c3                   	ret

0804d1c2 <httpdAddCContent>:
 804d1c2:	55                   	push   ebp
 804d1c3:	89 e5                	mov    ebp,esp
 804d1c5:	57                   	push   edi
 804d1c6:	56                   	push   esi
 804d1c7:	53                   	push   ebx
 804d1c8:	83 ec 10             	sub    esp,0x10
 804d1cb:	6a 01                	push   0x1
 804d1cd:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d1d0:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804d1d3:	e8 e6 13 00 00       	call   804e5be <_httpd_findContentDir>
 804d1d8:	c7 04 24 20 00 00 00 	mov    DWORD PTR [esp],0x20
 804d1df:	89 c6                	mov    esi,eax
 804d1e1:	e8 2a c4 ff ff       	call   8049610 <malloc@plt>
 804d1e6:	83 c4 10             	add    esp,0x10
 804d1e9:	89 c3                	mov    ebx,eax
 804d1eb:	83 c8 ff             	or     eax,0xffffffff
 804d1ee:	85 db                	test   ebx,ebx
 804d1f0:	74 40                	je     804d232 <httpdAddCContent+0x70>
 804d1f2:	fc                   	cld
 804d1f3:	31 c0                	xor    eax,eax
 804d1f5:	b9 08 00 00 00       	mov    ecx,0x8
 804d1fa:	89 df                	mov    edi,ebx
 804d1fc:	83 ec 0c             	sub    esp,0xc
 804d1ff:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804d201:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804d204:	e8 77 c5 ff ff       	call   8049780 <strdup@plt>
 804d209:	83 c4 10             	add    esp,0x10
 804d20c:	c7 43 04 02 00 00 00 	mov    DWORD PTR [ebx+0x4],0x2
 804d213:	89 03                	mov    DWORD PTR [ebx],eax
 804d215:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804d218:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 804d21b:	8b 45 1c             	mov    eax,DWORD PTR [ebp+0x1c]
 804d21e:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 804d221:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804d224:	89 43 18             	mov    DWORD PTR [ebx+0x18],eax
 804d227:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
 804d22a:	89 43 1c             	mov    DWORD PTR [ebx+0x1c],eax
 804d22d:	31 c0                	xor    eax,eax
 804d22f:	89 5e 0c             	mov    DWORD PTR [esi+0xc],ebx
 804d232:	8d 65 f4             	lea    esp,[ebp-0xc]
 804d235:	5b                   	pop    ebx
 804d236:	5e                   	pop    esi
 804d237:	5f                   	pop    edi
 804d238:	5d                   	pop    ebp
 804d239:	c3                   	ret

0804d23a <httpdAddWildcardContent>:
 804d23a:	55                   	push   ebp
 804d23b:	89 e5                	mov    ebp,esp
 804d23d:	57                   	push   edi
 804d23e:	56                   	push   esi
 804d23f:	53                   	push   ebx
 804d240:	83 ec 20             	sub    esp,0x20
 804d243:	8b 75 14             	mov    esi,DWORD PTR [ebp+0x14]
 804d246:	6a 01                	push   0x1
 804d248:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d24b:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804d24e:	e8 6b 13 00 00       	call   804e5be <_httpd_findContentDir>
 804d253:	c7 04 24 20 00 00 00 	mov    DWORD PTR [esp],0x20
 804d25a:	89 c3                	mov    ebx,eax
 804d25c:	e8 af c3 ff ff       	call   8049610 <malloc@plt>
 804d261:	83 c4 10             	add    esp,0x10
 804d264:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804d267:	83 c8 ff             	or     eax,0xffffffff
 804d26a:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804d26e:	0f 84 9c 00 00 00    	je     804d310 <httpdAddWildcardContent+0xd6>
 804d274:	8b 7d e4             	mov    edi,DWORD PTR [ebp-0x1c]
 804d277:	31 c0                	xor    eax,eax
 804d279:	b9 08 00 00 00       	mov    ecx,0x8
 804d27e:	fc                   	cld
 804d27f:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804d281:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804d284:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d287:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 804d28d:	c7 40 04 05 00 00 00 	mov    DWORD PTR [eax+0x4],0x5
 804d294:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 804d29b:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804d29e:	89 42 18             	mov    DWORD PTR [edx+0x18],eax
 804d2a1:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 804d2a4:	89 42 1c             	mov    DWORD PTR [edx+0x1c],eax
 804d2a7:	89 53 0c             	mov    DWORD PTR [ebx+0xc],edx
 804d2aa:	80 3e 2f             	cmp    BYTE PTR [esi],0x2f
 804d2ad:	75 16                	jne    804d2c5 <httpdAddWildcardContent+0x8b>
 804d2af:	83 ec 0c             	sub    esp,0xc
 804d2b2:	56                   	push   esi
 804d2b3:	e8 c8 c4 ff ff       	call   8049780 <strdup@plt>
 804d2b8:	8b 4d e4             	mov    ecx,DWORD PTR [ebp-0x1c]
 804d2bb:	83 c4 10             	add    esp,0x10
 804d2be:	89 41 14             	mov    DWORD PTR [ecx+0x14],eax
 804d2c1:	31 c0                	xor    eax,eax
 804d2c3:	eb 4b                	jmp    804d310 <httpdAddWildcardContent+0xd6>
 804d2c5:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804d2c8:	31 d2                	xor    edx,edx
 804d2ca:	83 c9 ff             	or     ecx,0xffffffff
 804d2cd:	fc                   	cld
 804d2ce:	88 d0                	mov    al,dl
 804d2d0:	83 ec 0c             	sub    esp,0xc
 804d2d3:	83 c3 25             	add    ebx,0x25
 804d2d6:	89 df                	mov    edi,ebx
 804d2d8:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d2da:	89 f7                	mov    edi,esi
 804d2dc:	f7 d1                	not    ecx
 804d2de:	89 4d e0             	mov    DWORD PTR [ebp-0x20],ecx
 804d2e1:	83 c9 ff             	or     ecx,0xffffffff
 804d2e4:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d2e6:	f7 d1                	not    ecx
 804d2e8:	03 4d e0             	add    ecx,DWORD PTR [ebp-0x20]
 804d2eb:	51                   	push   ecx
 804d2ec:	e8 1f c3 ff ff       	call   8049610 <malloc@plt>
 804d2f1:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d2f4:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 804d2f7:	89 34 24             	mov    DWORD PTR [esp],esi
 804d2fa:	53                   	push   ebx
 804d2fb:	68 4f 67 05 08       	push   0x805674f
 804d300:	68 00 04 00 00       	push   0x400
 804d305:	50                   	push   eax
 804d306:	e8 55 c4 ff ff       	call   8049760 <snprintf@plt>
 804d30b:	31 c0                	xor    eax,eax
 804d30d:	83 c4 20             	add    esp,0x20
 804d310:	8d 65 f4             	lea    esp,[ebp-0xc]
 804d313:	5b                   	pop    ebx
 804d314:	5e                   	pop    esi
 804d315:	5f                   	pop    edi
 804d316:	5d                   	pop    ebp
 804d317:	c3                   	ret

0804d318 <httpdAddFileContent>:
 804d318:	55                   	push   ebp
 804d319:	89 e5                	mov    ebp,esp
 804d31b:	57                   	push   edi
 804d31c:	56                   	push   esi
 804d31d:	53                   	push   ebx
 804d31e:	83 ec 20             	sub    esp,0x20
 804d321:	8b 75 1c             	mov    esi,DWORD PTR [ebp+0x1c]
 804d324:	6a 01                	push   0x1
 804d326:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d329:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804d32c:	e8 8d 12 00 00       	call   804e5be <_httpd_findContentDir>
 804d331:	c7 04 24 20 00 00 00 	mov    DWORD PTR [esp],0x20
 804d338:	89 c3                	mov    ebx,eax
 804d33a:	e8 d1 c2 ff ff       	call   8049610 <malloc@plt>
 804d33f:	83 c4 10             	add    esp,0x10
 804d342:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804d345:	83 c8 ff             	or     eax,0xffffffff
 804d348:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
 804d34c:	0f 84 a2 00 00 00    	je     804d3f4 <httpdAddFileContent+0xdc>
 804d352:	8b 7d e4             	mov    edi,DWORD PTR [ebp-0x1c]
 804d355:	31 c0                	xor    eax,eax
 804d357:	b9 08 00 00 00       	mov    ecx,0x8
 804d35c:	fc                   	cld
 804d35d:	83 ec 0c             	sub    esp,0xc
 804d360:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804d362:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804d365:	e8 16 c4 ff ff       	call   8049780 <strdup@plt>
 804d36a:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d36d:	83 c4 10             	add    esp,0x10
 804d370:	c7 42 04 01 00 00 00 	mov    DWORD PTR [edx+0x4],0x1
 804d377:	89 02                	mov    DWORD PTR [edx],eax
 804d379:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804d37c:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 804d37f:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
 804d382:	89 42 18             	mov    DWORD PTR [edx+0x18],eax
 804d385:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 804d388:	89 42 1c             	mov    DWORD PTR [edx+0x1c],eax
 804d38b:	89 53 0c             	mov    DWORD PTR [ebx+0xc],edx
 804d38e:	80 3e 2f             	cmp    BYTE PTR [esi],0x2f
 804d391:	75 16                	jne    804d3a9 <httpdAddFileContent+0x91>
 804d393:	83 ec 0c             	sub    esp,0xc
 804d396:	56                   	push   esi
 804d397:	e8 e4 c3 ff ff       	call   8049780 <strdup@plt>
 804d39c:	8b 4d e4             	mov    ecx,DWORD PTR [ebp-0x1c]
 804d39f:	83 c4 10             	add    esp,0x10
 804d3a2:	89 41 14             	mov    DWORD PTR [ecx+0x14],eax
 804d3a5:	31 c0                	xor    eax,eax
 804d3a7:	eb 4b                	jmp    804d3f4 <httpdAddFileContent+0xdc>
 804d3a9:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804d3ac:	31 d2                	xor    edx,edx
 804d3ae:	83 c9 ff             	or     ecx,0xffffffff
 804d3b1:	fc                   	cld
 804d3b2:	88 d0                	mov    al,dl
 804d3b4:	83 ec 0c             	sub    esp,0xc
 804d3b7:	83 c3 25             	add    ebx,0x25
 804d3ba:	89 df                	mov    edi,ebx
 804d3bc:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d3be:	89 f7                	mov    edi,esi
 804d3c0:	f7 d1                	not    ecx
 804d3c2:	89 4d e0             	mov    DWORD PTR [ebp-0x20],ecx
 804d3c5:	83 c9 ff             	or     ecx,0xffffffff
 804d3c8:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d3ca:	f7 d1                	not    ecx
 804d3cc:	03 4d e0             	add    ecx,DWORD PTR [ebp-0x20]
 804d3cf:	51                   	push   ecx
 804d3d0:	e8 3b c2 ff ff       	call   8049610 <malloc@plt>
 804d3d5:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
 804d3d8:	89 42 14             	mov    DWORD PTR [edx+0x14],eax
 804d3db:	89 34 24             	mov    DWORD PTR [esp],esi
 804d3de:	53                   	push   ebx
 804d3df:	68 4f 67 05 08       	push   0x805674f
 804d3e4:	68 00 04 00 00       	push   0x400
 804d3e9:	50                   	push   eax
 804d3ea:	e8 71 c3 ff ff       	call   8049760 <snprintf@plt>
 804d3ef:	31 c0                	xor    eax,eax
 804d3f1:	83 c4 20             	add    esp,0x20
 804d3f4:	8d 65 f4             	lea    esp,[ebp-0xc]
 804d3f7:	5b                   	pop    ebx
 804d3f8:	5e                   	pop    esi
 804d3f9:	5f                   	pop    edi
 804d3fa:	5d                   	pop    ebp
 804d3fb:	c3                   	ret

0804d3fc <httpdFreeVariables>:
 804d3fc:	55                   	push   ebp
 804d3fd:	89 e5                	mov    ebp,esp
 804d3ff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d402:	8b 80 50 39 00 00    	mov    eax,DWORD PTR [eax+0x3950]
 804d408:	89 45 08             	mov    DWORD PTR [ebp+0x8],eax
 804d40b:	5d                   	pop    ebp
 804d40c:	e9 af 13 00 00       	jmp    804e7c0 <_httpd_freeVariables>

0804d411 <httpdEndRequest>:
 804d411:	55                   	push   ebp
 804d412:	89 e5                	mov    ebp,esp
 804d414:	53                   	push   ebx
 804d415:	83 ec 10             	sub    esp,0x10
 804d418:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804d41b:	ff b3 50 39 00 00    	push   DWORD PTR [ebx+0x3950]
 804d421:	e8 9a 13 00 00       	call   804e7c0 <_httpd_freeVariables>
 804d426:	c7 83 50 39 00 00 00 	mov    DWORD PTR [ebx+0x3950],0x0
 804d42d:	00 00 00 
 804d430:	58                   	pop    eax
 804d431:	5a                   	pop    edx
 804d432:	6a 02                	push   0x2
 804d434:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804d437:	e8 f4 bd ff ff       	call   8049230 <shutdown@plt>
 804d43c:	58                   	pop    eax
 804d43d:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804d440:	e8 9b c1 ff ff       	call   80495e0 <close@plt>
 804d445:	83 c4 0c             	add    esp,0xc
 804d448:	68 10 19 00 00       	push   0x1910
 804d44d:	8d 83 34 14 00 00    	lea    eax,[ebx+0x1434]
 804d453:	81 c3 44 2d 00 00    	add    ebx,0x2d44
 804d459:	6a 00                	push   0x0
 804d45b:	50                   	push   eax
 804d45c:	e8 0f bf ff ff       	call   8049370 <memset@plt>
 804d461:	83 c4 0c             	add    esp,0xc
 804d464:	68 0c 0c 00 00       	push   0xc0c
 804d469:	6a 00                	push   0x0
 804d46b:	53                   	push   ebx
 804d46c:	e8 ff be ff ff       	call   8049370 <memset@plt>
 804d471:	83 c4 10             	add    esp,0x10
 804d474:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804d477:	c9                   	leave
 804d478:	c3                   	ret

0804d479 <httpdAddVariable>:
 804d479:	55                   	push   ebp
 804d47a:	89 e5                	mov    ebp,esp
 804d47c:	57                   	push   edi
 804d47d:	56                   	push   esi
 804d47e:	53                   	push   ebx
 804d47f:	83 ec 0c             	sub    esp,0xc
 804d482:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804d485:	eb 01                	jmp    804d488 <httpdAddVariable+0xf>
 804d487:	46                   	inc    esi
 804d488:	8a 06                	mov    al,BYTE PTR [esi]
 804d48a:	3c 20                	cmp    al,0x20
 804d48c:	74 f9                	je     804d487 <httpdAddVariable+0xe>
 804d48e:	3c 09                	cmp    al,0x9
 804d490:	74 f5                	je     804d487 <httpdAddVariable+0xe>
 804d492:	83 ec 0c             	sub    esp,0xc
 804d495:	6a 10                	push   0x10
 804d497:	e8 74 c1 ff ff       	call   8049610 <malloc@plt>
 804d49c:	fc                   	cld
 804d49d:	89 c3                	mov    ebx,eax
 804d49f:	31 c0                	xor    eax,eax
 804d4a1:	89 df                	mov    edi,ebx
 804d4a3:	ab                   	stos   DWORD PTR es:[edi],eax
 804d4a4:	ab                   	stos   DWORD PTR es:[edi],eax
 804d4a5:	ab                   	stos   DWORD PTR es:[edi],eax
 804d4a6:	ab                   	stos   DWORD PTR es:[edi],eax
 804d4a7:	89 34 24             	mov    DWORD PTR [esp],esi
 804d4aa:	e8 d1 c2 ff ff       	call   8049780 <strdup@plt>
 804d4af:	5f                   	pop    edi
 804d4b0:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804d4b3:	89 03                	mov    DWORD PTR [ebx],eax
 804d4b5:	e8 c6 c2 ff ff       	call   8049780 <strdup@plt>
 804d4ba:	83 c4 10             	add    esp,0x10
 804d4bd:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 804d4c0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d4c3:	8b b8 50 39 00 00    	mov    edi,DWORD PTR [eax+0x3950]
 804d4c9:	31 c0                	xor    eax,eax
 804d4cb:	eb 26                	jmp    804d4f3 <httpdAddVariable+0x7a>
 804d4cd:	51                   	push   ecx
 804d4ce:	51                   	push   ecx
 804d4cf:	56                   	push   esi
 804d4d0:	ff 37                	push   DWORD PTR [edi]
 804d4d2:	e8 e9 c2 ff ff       	call   80497c0 <strcmp@plt>
 804d4d7:	83 c4 10             	add    esp,0x10
 804d4da:	85 c0                	test   eax,eax
 804d4dc:	74 09                	je     804d4e7 <httpdAddVariable+0x6e>
 804d4de:	89 f8                	mov    eax,edi
 804d4e0:	8b 7f 0c             	mov    edi,DWORD PTR [edi+0xc]
 804d4e3:	eb 0e                	jmp    804d4f3 <httpdAddVariable+0x7a>
 804d4e5:	89 c7                	mov    edi,eax
 804d4e7:	8b 47 08             	mov    eax,DWORD PTR [edi+0x8]
 804d4ea:	85 c0                	test   eax,eax
 804d4ec:	75 f7                	jne    804d4e5 <httpdAddVariable+0x6c>
 804d4ee:	89 5f 08             	mov    DWORD PTR [edi+0x8],ebx
 804d4f1:	eb 16                	jmp    804d509 <httpdAddVariable+0x90>
 804d4f3:	85 ff                	test   edi,edi
 804d4f5:	75 d6                	jne    804d4cd <httpdAddVariable+0x54>
 804d4f7:	85 c0                	test   eax,eax
 804d4f9:	74 05                	je     804d500 <httpdAddVariable+0x87>
 804d4fb:	89 58 0c             	mov    DWORD PTR [eax+0xc],ebx
 804d4fe:	eb 09                	jmp    804d509 <httpdAddVariable+0x90>
 804d500:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d503:	89 98 50 39 00 00    	mov    DWORD PTR [eax+0x3950],ebx
 804d509:	8d 65 f4             	lea    esp,[ebp-0xc]
 804d50c:	31 c0                	xor    eax,eax
 804d50e:	5b                   	pop    ebx
 804d50f:	5e                   	pop    esi
 804d510:	5f                   	pop    edi
 804d511:	5d                   	pop    ebp
 804d512:	c3                   	ret

0804d513 <httpdGetVariableByPrefixedName>:
 804d513:	55                   	push   ebp
 804d514:	89 e5                	mov    ebp,esp
 804d516:	57                   	push   edi
 804d517:	56                   	push   esi
 804d518:	53                   	push   ebx
 804d519:	83 ec 0c             	sub    esp,0xc
 804d51c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d51f:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 804d523:	8b 80 50 39 00 00    	mov    eax,DWORD PTR [eax+0x3950]
 804d529:	75 04                	jne    804d52f <httpdGetVariableByPrefixedName+0x1c>
 804d52b:	89 c3                	mov    ebx,eax
 804d52d:	eb 44                	jmp    804d573 <httpdGetVariableByPrefixedName+0x60>
 804d52f:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804d532:	89 c3                	mov    ebx,eax
 804d534:	83 c9 ff             	or     ecx,0xffffffff
 804d537:	fc                   	cld
 804d538:	31 c0                	xor    eax,eax
 804d53a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d53c:	f7 d1                	not    ecx
 804d53e:	8d 71 ff             	lea    esi,[ecx-0x1]
 804d541:	eb 2c                	jmp    804d56f <httpdGetVariableByPrefixedName+0x5c>
 804d543:	8b 3b                	mov    edi,DWORD PTR [ebx]
 804d545:	50                   	push   eax
 804d546:	56                   	push   esi
 804d547:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d54a:	57                   	push   edi
 804d54b:	e8 d0 c1 ff ff       	call   8049720 <strncmp@plt>
 804d550:	83 c4 10             	add    esp,0x10
 804d553:	85 c0                	test   eax,eax
 804d555:	75 15                	jne    804d56c <httpdGetVariableByPrefixedName+0x59>
 804d557:	50                   	push   eax
 804d558:	50                   	push   eax
 804d559:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804d55c:	8d 04 37             	lea    eax,[edi+esi*1]
 804d55f:	50                   	push   eax
 804d560:	e8 5b c2 ff ff       	call   80497c0 <strcmp@plt>
 804d565:	83 c4 10             	add    esp,0x10
 804d568:	85 c0                	test   eax,eax
 804d56a:	74 07                	je     804d573 <httpdGetVariableByPrefixedName+0x60>
 804d56c:	8b 5b 0c             	mov    ebx,DWORD PTR [ebx+0xc]
 804d56f:	85 db                	test   ebx,ebx
 804d571:	75 d0                	jne    804d543 <httpdGetVariableByPrefixedName+0x30>
 804d573:	8d 65 f4             	lea    esp,[ebp-0xc]
 804d576:	89 d8                	mov    eax,ebx
 804d578:	5b                   	pop    ebx
 804d579:	5e                   	pop    esi
 804d57a:	5f                   	pop    edi
 804d57b:	5d                   	pop    ebp
 804d57c:	c3                   	ret

0804d57d <httpdGetVariableByName>:
 804d57d:	55                   	push   ebp
 804d57e:	89 e5                	mov    ebp,esp
 804d580:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804d583:	56                   	push   esi
 804d584:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804d587:	53                   	push   ebx
 804d588:	8b 98 50 39 00 00    	mov    ebx,DWORD PTR [eax+0x3950]
 804d58e:	eb 14                	jmp    804d5a4 <httpdGetVariableByName+0x27>
 804d590:	50                   	push   eax
 804d591:	50                   	push   eax
 804d592:	56                   	push   esi
 804d593:	ff 33                	push   DWORD PTR [ebx]
 804d595:	e8 26 c2 ff ff       	call   80497c0 <strcmp@plt>
 804d59a:	83 c4 10             	add    esp,0x10
 804d59d:	85 c0                	test   eax,eax
 804d59f:	74 07                	je     804d5a8 <httpdGetVariableByName+0x2b>
 804d5a1:	8b 5b 0c             	mov    ebx,DWORD PTR [ebx+0xc]
 804d5a4:	85 db                	test   ebx,ebx
 804d5a6:	75 e8                	jne    804d590 <httpdGetVariableByName+0x13>
 804d5a8:	8d 65 f8             	lea    esp,[ebp-0x8]
 804d5ab:	89 d8                	mov    eax,ebx
 804d5ad:	5b                   	pop    ebx
 804d5ae:	5e                   	pop    esi
 804d5af:	5d                   	pop    ebp
 804d5b0:	c3                   	ret

0804d5b1 <httpdOutput>:
 804d5b1:	55                   	push   ebp
 804d5b2:	89 e5                	mov    ebp,esp
 804d5b4:	57                   	push   edi
 804d5b5:	56                   	push   esi
 804d5b6:	53                   	push   ebx
 804d5b7:	81 ec 6c 28 00 00    	sub    esp,0x286c
 804d5bd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804d5c0:	8d b5 a4 d7 ff ff    	lea    esi,[ebp-0x285c]
 804d5c6:	c7 85 9c d7 ff ff 00 	mov    DWORD PTR [ebp-0x2864],0x0
 804d5cd:	00 00 00 
 804d5d0:	89 85 98 d7 ff ff    	mov    DWORD PTR [ebp-0x2868],eax
 804d5d6:	e9 f0 00 00 00       	jmp    804d6cb <httpdOutput+0x11a>
 804d5db:	31 ff                	xor    edi,edi
 804d5dd:	3c 24                	cmp    al,0x24
 804d5df:	74 0a                	je     804d5eb <httpdOutput+0x3a>
 804d5e1:	e9 d6 00 00 00       	jmp    804d6bc <httpdOutput+0x10b>
 804d5e6:	88 5c 3d a4          	mov    BYTE PTR [ebp+edi*1-0x5c],bl
 804d5ea:	47                   	inc    edi
 804d5eb:	8b 85 98 d7 ff ff    	mov    eax,DWORD PTR [ebp-0x2868]
 804d5f1:	8d 54 3d a4          	lea    edx,[ebp+edi*1-0x5c]
 804d5f5:	89 95 a0 d7 ff ff    	mov    DWORD PTR [ebp-0x2860],edx
 804d5fb:	8a 5c 07 01          	mov    bl,BYTE PTR [edi+eax*1+0x1]
 804d5ff:	84 db                	test   bl,bl
 804d601:	74 1a                	je     804d61d <httpdOutput+0x6c>
 804d603:	e8 78 be ff ff       	call   8049480 <__ctype_b_loc@plt>
 804d608:	0f be d3             	movsx  edx,bl
 804d60b:	8b 00                	mov    eax,DWORD PTR [eax]
 804d60d:	f6 04 50 08          	test   BYTE PTR [eax+edx*2],0x8
 804d611:	75 05                	jne    804d618 <httpdOutput+0x67>
 804d613:	80 fb 5f             	cmp    bl,0x5f
 804d616:	75 05                	jne    804d61d <httpdOutput+0x6c>
 804d618:	83 ff 50             	cmp    edi,0x50
 804d61b:	75 c9                	jne    804d5e6 <httpdOutput+0x35>
 804d61d:	8b 95 a0 d7 ff ff    	mov    edx,DWORD PTR [ebp-0x2860]
 804d623:	8d 45 a4             	lea    eax,[ebp-0x5c]
 804d626:	c6 02 00             	mov    BYTE PTR [edx],0x0
 804d629:	51                   	push   ecx
 804d62a:	51                   	push   ecx
 804d62b:	50                   	push   eax
 804d62c:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804d62f:	89 85 90 d7 ff ff    	mov    DWORD PTR [ebp-0x2870],eax
 804d635:	e8 43 ff ff ff       	call   804d57d <httpdGetVariableByName>
 804d63a:	83 c4 10             	add    esp,0x10
 804d63d:	85 c0                	test   eax,eax
 804d63f:	74 37                	je     804d678 <httpdOutput+0xc7>
 804d641:	52                   	push   edx
 804d642:	89 f7                	mov    edi,esi
 804d644:	52                   	push   edx
 804d645:	ff 70 04             	push   DWORD PTR [eax+0x4]
 804d648:	56                   	push   esi
 804d649:	e8 d2 be ff ff       	call   8049520 <strcpy@plt>
 804d64e:	83 ca ff             	or     edx,0xffffffff
 804d651:	31 c0                	xor    eax,eax
 804d653:	fc                   	cld
 804d654:	89 d1                	mov    ecx,edx
 804d656:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d658:	f7 d1                	not    ecx
 804d65a:	8d 74 31 ff          	lea    esi,[ecx+esi*1-0x1]
 804d65e:	89 d1                	mov    ecx,edx
 804d660:	89 f7                	mov    edi,esi
 804d662:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d664:	8b 85 9c d7 ff ff    	mov    eax,DWORD PTR [ebp-0x2864]
 804d66a:	f7 d1                	not    ecx
 804d66c:	8d 44 01 ff          	lea    eax,[ecx+eax*1-0x1]
 804d670:	89 85 9c d7 ff ff    	mov    DWORD PTR [ebp-0x2864],eax
 804d676:	eb 2c                	jmp    804d6a4 <httpdOutput+0xf3>
 804d678:	c6 06 24             	mov    BYTE PTR [esi],0x24
 804d67b:	8d 55 a4             	lea    edx,[ebp-0x5c]
 804d67e:	50                   	push   eax
 804d67f:	50                   	push   eax
 804d680:	8d 5e 01             	lea    ebx,[esi+0x1]
 804d683:	52                   	push   edx
 804d684:	53                   	push   ebx
 804d685:	e8 96 be ff ff       	call   8049520 <strcpy@plt>
 804d68a:	8b bd 90 d7 ff ff    	mov    edi,DWORD PTR [ebp-0x2870]
 804d690:	83 c9 ff             	or     ecx,0xffffffff
 804d693:	fc                   	cld
 804d694:	31 c0                	xor    eax,eax
 804d696:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d698:	f7 d1                	not    ecx
 804d69a:	01 8d 9c d7 ff ff    	add    DWORD PTR [ebp-0x2864],ecx
 804d6a0:	8d 74 19 ff          	lea    esi,[ecx+ebx*1-0x1]
 804d6a4:	fc                   	cld
 804d6a5:	8d 7d a4             	lea    edi,[ebp-0x5c]
 804d6a8:	83 c9 ff             	or     ecx,0xffffffff
 804d6ab:	31 c0                	xor    eax,eax
 804d6ad:	83 c4 10             	add    esp,0x10
 804d6b0:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d6b2:	f7 d1                	not    ecx
 804d6b4:	01 8d 98 d7 ff ff    	add    DWORD PTR [ebp-0x2868],ecx
 804d6ba:	eb 0f                	jmp    804d6cb <httpdOutput+0x11a>
 804d6bc:	88 06                	mov    BYTE PTR [esi],al
 804d6be:	46                   	inc    esi
 804d6bf:	ff 85 98 d7 ff ff    	inc    DWORD PTR [ebp-0x2868]
 804d6c5:	ff 85 9c d7 ff ff    	inc    DWORD PTR [ebp-0x2864]
 804d6cb:	8b 95 98 d7 ff ff    	mov    edx,DWORD PTR [ebp-0x2868]
 804d6d1:	8a 02                	mov    al,BYTE PTR [edx]
 804d6d3:	84 c0                	test   al,al
 804d6d5:	74 10                	je     804d6e7 <httpdOutput+0x136>
 804d6d7:	81 bd 9c d7 ff ff ff 	cmp    DWORD PTR [ebp-0x2864],0x27ff
 804d6de:	27 00 00 
 804d6e1:	0f 8e f4 fe ff ff    	jle    804d5db <httpdOutput+0x2a>
 804d6e7:	c6 06 00             	mov    BYTE PTR [esi],0x0
 804d6ea:	8d 9d a4 d7 ff ff    	lea    ebx,[ebp-0x285c]
 804d6f0:	31 f6                	xor    esi,esi
 804d6f2:	fc                   	cld
 804d6f3:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d6f6:	83 c9 ff             	or     ecx,0xffffffff
 804d6f9:	89 df                	mov    edi,ebx
 804d6fb:	89 f0                	mov    eax,esi
 804d6fd:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d6ff:	f7 d1                	not    ecx
 804d701:	49                   	dec    ecx
 804d702:	01 8a 44 2d 00 00    	add    DWORD PTR [edx+0x2d44],ecx
 804d708:	80 ba 4c 2d 00 00 00 	cmp    BYTE PTR [edx+0x2d4c],0x0
 804d70f:	75 0c                	jne    804d71d <httpdOutput+0x16c>
 804d711:	83 ec 0c             	sub    esp,0xc
 804d714:	52                   	push   edx
 804d715:	e8 28 f3 ff ff       	call   804ca42 <httpdSendHeaders>
 804d71a:	83 c4 10             	add    esp,0x10
 804d71d:	fc                   	cld
 804d71e:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804d721:	89 f0                	mov    eax,esi
 804d723:	89 df                	mov    edi,ebx
 804d725:	83 c9 ff             	or     ecx,0xffffffff
 804d728:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804d72a:	50                   	push   eax
 804d72b:	f7 d1                	not    ecx
 804d72d:	49                   	dec    ecx
 804d72e:	51                   	push   ecx
 804d72f:	53                   	push   ebx
 804d730:	ff 72 08             	push   DWORD PTR [edx+0x8]
 804d733:	e8 e2 11 00 00       	call   804e91a <_httpd_net_write>
 804d738:	83 c4 10             	add    esp,0x10
 804d73b:	8d 65 f4             	lea    esp,[ebp-0xc]
 804d73e:	5b                   	pop    ebx
 804d73f:	5e                   	pop    esi
 804d740:	5f                   	pop    edi
 804d741:	5d                   	pop    ebp
 804d742:	c3                   	ret

0804d743 <httpdForceAuthenticate>:
 804d743:	55                   	push   ebp
 804d744:	89 e5                	mov    ebp,esp
 804d746:	56                   	push   esi
 804d747:	53                   	push   ebx
 804d748:	81 ec 08 01 00 00    	sub    esp,0x108
 804d74e:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804d751:	68 55 67 05 08       	push   0x8056755
 804d756:	8d 9d f9 fe ff ff    	lea    ebx,[ebp-0x107]
 804d75c:	56                   	push   esi
 804d75d:	e8 ac f8 ff ff       	call   804d00e <httpdSetResponse>
 804d762:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d765:	68 6d 67 05 08       	push   0x805676d
 804d76a:	68 ff 00 00 00       	push   0xff
 804d76f:	53                   	push   ebx
 804d770:	e8 eb bf ff ff       	call   8049760 <snprintf@plt>
 804d775:	83 c4 18             	add    esp,0x18
 804d778:	53                   	push   ebx
 804d779:	56                   	push   esi
 804d77a:	e8 01 f8 ff ff       	call   804cf80 <httpdAddHeader>
 804d77f:	5b                   	pop    ebx
 804d780:	58                   	pop    eax
 804d781:	68 d4 67 05 08       	push   0x80567d4
 804d786:	56                   	push   esi
 804d787:	e8 25 fe ff ff       	call   804d5b1 <httpdOutput>
 804d78c:	83 c4 10             	add    esp,0x10
 804d78f:	8d 65 f8             	lea    esp,[ebp-0x8]
 804d792:	5b                   	pop    ebx
 804d793:	5e                   	pop    esi
 804d794:	5d                   	pop    ebp
 804d795:	c3                   	ret

0804d796 <httpdAuthenticate>:
 804d796:	55                   	push   ebp
 804d797:	b8 01 00 00 00       	mov    eax,0x1
 804d79c:	89 e5                	mov    ebp,esp
 804d79e:	56                   	push   esi
 804d79f:	53                   	push   ebx
 804d7a0:	81 ec 00 01 00 00    	sub    esp,0x100
 804d7a6:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804d7a9:	83 be 3c 14 00 00 00 	cmp    DWORD PTR [esi+0x143c],0x0
 804d7b0:	75 42                	jne    804d7f4 <httpdAuthenticate+0x5e>
 804d7b2:	51                   	push   ecx
 804d7b3:	51                   	push   ecx
 804d7b4:	68 55 67 05 08       	push   0x8056755
 804d7b9:	56                   	push   esi
 804d7ba:	e8 4f f8 ff ff       	call   804d00e <httpdSetResponse>
 804d7bf:	8d 9d f9 fe ff ff    	lea    ebx,[ebp-0x107]
 804d7c5:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804d7c8:	68 6d 67 05 08       	push   0x805676d
 804d7cd:	68 ff 00 00 00       	push   0xff
 804d7d2:	53                   	push   ebx
 804d7d3:	e8 88 bf ff ff       	call   8049760 <snprintf@plt>
 804d7d8:	83 c4 18             	add    esp,0x18
 804d7db:	53                   	push   ebx
 804d7dc:	56                   	push   esi
 804d7dd:	e8 9e f7 ff ff       	call   804cf80 <httpdAddHeader>
 804d7e2:	58                   	pop    eax
 804d7e3:	5a                   	pop    edx
 804d7e4:	68 d4 67 05 08       	push   0x80567d4
 804d7e9:	56                   	push   esi
 804d7ea:	e8 c2 fd ff ff       	call   804d5b1 <httpdOutput>
 804d7ef:	31 c0                	xor    eax,eax
 804d7f1:	83 c4 10             	add    esp,0x10
 804d7f4:	8d 65 f8             	lea    esp,[ebp-0x8]
 804d7f7:	5b                   	pop    ebx
 804d7f8:	5e                   	pop    esi
 804d7f9:	5d                   	pop    ebp
 804d7fa:	c3                   	ret

0804d7fb <httpdReadRequest>:
 804d7fb:	55                   	push   ebp
 804d7fc:	89 e5                	mov    ebp,esp
 804d7fe:	57                   	push   edi
 804d7ff:	56                   	push   esi
 804d800:	53                   	push   ebx
 804d801:	81 ec 88 00 00 00    	sub    esp,0x88
 804d807:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804d80a:	68 91 67 05 08       	push   0x8056791
 804d80f:	e8 9c be ff ff       	call   80496b0 <puts@plt>
 804d814:	59                   	pop    ecx
 804d815:	5b                   	pop    ebx
 804d816:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804d81c:	68 93 67 05 08       	push   0x8056793
 804d821:	50                   	push   eax
 804d822:	e8 f9 bc ff ff       	call   8049520 <strcpy@plt>
 804d827:	58                   	pop    eax
 804d828:	5a                   	pop    edx
 804d829:	8d 86 4d 31 00 00    	lea    eax,[esi+0x314d]
 804d82f:	68 9d 67 05 08       	push   0x805679d
 804d834:	50                   	push   eax
 804d835:	e8 e6 bc ff ff       	call   8049520 <strcpy@plt>
 804d83a:	c6 86 4c 2d 00 00 00 	mov    BYTE PTR [esi+0x2d4c],0x0
 804d841:	c7 04 24 a5 67 05 08 	mov    DWORD PTR [esp],0x80567a5
 804d848:	e8 63 be ff ff       	call   80496b0 <puts@plt>
 804d84d:	c7 85 7c ff ff ff 00 	mov    DWORD PTR [ebp-0x84],0x0
 804d854:	00 00 00 
 804d857:	e9 ca 00 00 00       	jmp    804d926 <httpdReadRequest+0x12b>
 804d85c:	ff 85 7c ff ff ff    	inc    DWORD PTR [ebp-0x84]
 804d862:	83 bd 7c ff ff ff 01 	cmp    DWORD PTR [ebp-0x84],0x1
 804d869:	0f 85 bf 00 00 00    	jne    804d92e <httpdReadRequest+0x133>
 804d86f:	83 ec 0c             	sub    esp,0xc
 804d872:	bb c0 83 05 08       	mov    ebx,0x80583c0
 804d877:	68 a7 67 05 08       	push   0x80567a7
 804d87c:	e8 2f be ff ff       	call   80496b0 <puts@plt>
 804d881:	e8 fa bb ff ff       	call   8049480 <__ctype_b_loc@plt>
 804d886:	83 c4 10             	add    esp,0x10
 804d889:	8b 10                	mov    edx,DWORD PTR [eax]
 804d88b:	eb 01                	jmp    804d88e <httpdReadRequest+0x93>
 804d88d:	43                   	inc    ebx
 804d88e:	0f be 03             	movsx  eax,BYTE PTR [ebx]
 804d891:	f6 44 42 01 04       	test   BYTE PTR [edx+eax*2+0x1],0x4
 804d896:	75 f5                	jne    804d88d <httpdReadRequest+0x92>
 804d898:	c6 03 00             	mov    BYTE PTR [ebx],0x0
 804d89b:	50                   	push   eax
 804d89c:	50                   	push   eax
 804d89d:	68 b2 66 05 08       	push   0x80566b2
 804d8a2:	68 c0 83 05 08       	push   0x80583c0
 804d8a7:	e8 f4 bc ff ff       	call   80495a0 <strcasecmp@plt>
 804d8ac:	83 c4 10             	add    esp,0x10
 804d8af:	85 c0                	test   eax,eax
 804d8b1:	75 0a                	jne    804d8bd <httpdReadRequest+0xc2>
 804d8b3:	c7 86 34 14 00 00 01 	mov    DWORD PTR [esi+0x1434],0x1
 804d8ba:	00 00 00 
 804d8bd:	50                   	push   eax
 804d8be:	50                   	push   eax
 804d8bf:	68 b6 66 05 08       	push   0x80566b6
 804d8c4:	68 c0 83 05 08       	push   0x80583c0
 804d8c9:	e8 d2 bc ff ff       	call   80495a0 <strcasecmp@plt>
 804d8ce:	83 c4 10             	add    esp,0x10
 804d8d1:	85 c0                	test   eax,eax
 804d8d3:	75 0c                	jne    804d8e1 <httpdReadRequest+0xe6>
 804d8d5:	c7 86 34 14 00 00 02 	mov    DWORD PTR [esi+0x1434],0x2
 804d8dc:	00 00 00 
 804d8df:	eb 0d                	jmp    804d8ee <httpdReadRequest+0xf3>
 804d8e1:	83 be 34 14 00 00 00 	cmp    DWORD PTR [esi+0x1434],0x0
 804d8e8:	0f 84 71 03 00 00    	je     804dc5f <httpdReadRequest+0x464>
 804d8ee:	89 d9                	mov    ecx,ebx
 804d8f0:	8a 41 01             	mov    al,BYTE PTR [ecx+0x1]
 804d8f3:	41                   	inc    ecx
 804d8f4:	3c 20                	cmp    al,0x20
 804d8f6:	74 f8                	je     804d8f0 <httpdReadRequest+0xf5>
 804d8f8:	89 c8                	mov    eax,ecx
 804d8fa:	eb 01                	jmp    804d8fd <httpdReadRequest+0x102>
 804d8fc:	40                   	inc    eax
 804d8fd:	8a 10                	mov    dl,BYTE PTR [eax]
 804d8ff:	80 fa 20             	cmp    dl,0x20
 804d902:	74 04                	je     804d908 <httpdReadRequest+0x10d>
 804d904:	84 d2                	test   dl,dl
 804d906:	75 f4                	jne    804d8fc <httpdReadRequest+0x101>
 804d908:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804d90b:	8d 9e 40 14 00 00    	lea    ebx,[esi+0x1440]
 804d911:	50                   	push   eax
 804d912:	68 00 04 00 00       	push   0x400
 804d917:	51                   	push   ecx
 804d918:	53                   	push   ebx
 804d919:	e8 f2 b9 ff ff       	call   8049310 <strncpy@plt>
 804d91e:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804d921:	e8 04 0b 00 00       	call   804e42a <_httpd_sanitiseUrl>
 804d926:	83 c4 10             	add    esp,0x10
 804d929:	e9 92 02 00 00       	jmp    804dbc0 <httpdReadRequest+0x3c5>
 804d92e:	80 3d c0 83 05 08 00 	cmp    BYTE PTR ds:0x80583c0,0x0
 804d935:	0f 84 a1 02 00 00    	je     804dbdc <httpdReadRequest+0x3e1>
 804d93b:	50                   	push   eax
 804d93c:	6a 07                	push   0x7
 804d93e:	68 ee 67 05 08       	push   0x80567ee
 804d943:	68 c0 83 05 08       	push   0x80583c0
 804d948:	e8 23 bd ff ff       	call   8049670 <strncasecmp@plt>
 804d94d:	83 c4 10             	add    esp,0x10
 804d950:	85 c0                	test   eax,eax
 804d952:	75 4e                	jne    804d9a2 <httpdReadRequest+0x1a7>
 804d954:	57                   	push   edi
 804d955:	57                   	push   edi
 804d956:	6a 3a                	push   0x3a
 804d958:	68 c0 83 05 08       	push   0x80583c0
 804d95d:	e8 3e b9 ff ff       	call   80492a0 <strchr@plt>
 804d962:	eb 37                	jmp    804d99b <httpdReadRequest+0x1a0>
 804d964:	53                   	push   ebx
 804d965:	40                   	inc    eax
 804d966:	53                   	push   ebx
 804d967:	6a 3d                	push   0x3d
 804d969:	50                   	push   eax
 804d96a:	89 45 80             	mov    DWORD PTR [ebp-0x80],eax
 804d96d:	e8 2e b9 ff ff       	call   80492a0 <strchr@plt>
 804d972:	5a                   	pop    edx
 804d973:	59                   	pop    ecx
 804d974:	8d 78 01             	lea    edi,[eax+0x1]
 804d977:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804d97a:	6a 3b                	push   0x3b
 804d97c:	57                   	push   edi
 804d97d:	e8 1e b9 ff ff       	call   80492a0 <strchr@plt>
 804d982:	83 c4 10             	add    esp,0x10
 804d985:	85 c0                	test   eax,eax
 804d987:	89 c3                	mov    ebx,eax
 804d989:	74 03                	je     804d98e <httpdReadRequest+0x193>
 804d98b:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804d98e:	50                   	push   eax
 804d98f:	57                   	push   edi
 804d990:	ff 75 80             	push   DWORD PTR [ebp-0x80]
 804d993:	56                   	push   esi
 804d994:	e8 e0 fa ff ff       	call   804d479 <httpdAddVariable>
 804d999:	89 d8                	mov    eax,ebx
 804d99b:	83 c4 10             	add    esp,0x10
 804d99e:	85 c0                	test   eax,eax
 804d9a0:	75 c2                	jne    804d964 <httpdReadRequest+0x169>
 804d9a2:	50                   	push   eax
 804d9a3:	6a 0f                	push   0xf
 804d9a5:	68 f7 67 05 08       	push   0x80567f7
 804d9aa:	68 c0 83 05 08       	push   0x80583c0
 804d9af:	e8 bc bc ff ff       	call   8049670 <strncasecmp@plt>
 804d9b4:	83 c4 10             	add    esp,0x10
 804d9b7:	85 c0                	test   eax,eax
 804d9b9:	0f 85 9b 00 00 00    	jne    804da5a <httpdReadRequest+0x25f>
 804d9bf:	50                   	push   eax
 804d9c0:	50                   	push   eax
 804d9c1:	6a 3a                	push   0x3a
 804d9c3:	68 c0 83 05 08       	push   0x80583c0
 804d9c8:	e8 d3 b8 ff ff       	call   80492a0 <strchr@plt>
 804d9cd:	83 c4 0c             	add    esp,0xc
 804d9d0:	6a 06                	push   0x6
 804d9d2:	68 07 68 05 08       	push   0x8056807
 804d9d7:	8d 58 02             	lea    ebx,[eax+0x2]
 804d9da:	53                   	push   ebx
 804d9db:	e8 40 bd ff ff       	call   8049720 <strncmp@plt>
 804d9e0:	83 c4 10             	add    esp,0x10
 804d9e3:	85 c0                	test   eax,eax
 804d9e5:	75 73                	jne    804da5a <httpdReadRequest+0x25f>
 804d9e7:	50                   	push   eax
 804d9e8:	50                   	push   eax
 804d9e9:	6a 20                	push   0x20
 804d9eb:	53                   	push   ebx
 804d9ec:	e8 af b8 ff ff       	call   80492a0 <strchr@plt>
 804d9f1:	83 c4 0c             	add    esp,0xc
 804d9f4:	6a 64                	push   0x64
 804d9f6:	8d 5d 90             	lea    ebx,[ebp-0x70]
 804d9f9:	53                   	push   ebx
 804d9fa:	89 df                	mov    edi,ebx
 804d9fc:	40                   	inc    eax
 804d9fd:	50                   	push   eax
 804d9fe:	e8 c9 08 00 00       	call   804e2cc <_httpd_decode>
 804da03:	83 c9 ff             	or     ecx,0xffffffff
 804da06:	fc                   	cld
 804da07:	c6 44 05 90 00       	mov    BYTE PTR [ebp+eax*1-0x70],0x0
 804da0c:	31 c0                	xor    eax,eax
 804da0e:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804da10:	f7 d1                	not    ecx
 804da12:	49                   	dec    ecx
 804da13:	89 8e 3c 14 00 00    	mov    DWORD PTR [esi+0x143c],ecx
 804da19:	59                   	pop    ecx
 804da1a:	5f                   	pop    edi
 804da1b:	6a 3a                	push   0x3a
 804da1d:	53                   	push   ebx
 804da1e:	e8 7d b8 ff ff       	call   80492a0 <strchr@plt>
 804da23:	83 c4 10             	add    esp,0x10
 804da26:	85 c0                	test   eax,eax
 804da28:	74 1a                	je     804da44 <httpdReadRequest+0x249>
 804da2a:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804da2d:	40                   	inc    eax
 804da2e:	52                   	push   edx
 804da2f:	68 80 00 00 00       	push   0x80
 804da34:	50                   	push   eax
 804da35:	8d 86 c0 2c 00 00    	lea    eax,[esi+0x2cc0]
 804da3b:	50                   	push   eax
 804da3c:	e8 cf b8 ff ff       	call   8049310 <strncpy@plt>
 804da41:	83 c4 10             	add    esp,0x10
 804da44:	57                   	push   edi
 804da45:	68 80 00 00 00       	push   0x80
 804da4a:	53                   	push   ebx
 804da4b:	8d 86 40 2c 00 00    	lea    eax,[esi+0x2c40]
 804da51:	50                   	push   eax
 804da52:	e8 b9 b8 ff ff       	call   8049310 <strncpy@plt>
 804da57:	83 c4 10             	add    esp,0x10
 804da5a:	53                   	push   ebx
 804da5b:	6a 06                	push   0x6
 804da5d:	68 0e 68 05 08       	push   0x805680e
 804da62:	68 c0 83 05 08       	push   0x80583c0
 804da67:	e8 04 bc ff ff       	call   8049670 <strncasecmp@plt>
 804da6c:	83 c4 10             	add    esp,0x10
 804da6f:	85 c0                	test   eax,eax
 804da71:	75 2c                	jne    804da9f <httpdReadRequest+0x2a4>
 804da73:	51                   	push   ecx
 804da74:	51                   	push   ecx
 804da75:	6a 3a                	push   0x3a
 804da77:	68 c0 83 05 08       	push   0x80583c0
 804da7c:	e8 1f b8 ff ff       	call   80492a0 <strchr@plt>
 804da81:	83 c4 10             	add    esp,0x10
 804da84:	83 c0 02             	add    eax,0x2
 804da87:	74 16                	je     804da9f <httpdReadRequest+0x2a4>
 804da89:	52                   	push   edx
 804da8a:	68 00 04 00 00       	push   0x400
 804da8f:	50                   	push   eax
 804da90:	8d 86 40 18 00 00    	lea    eax,[esi+0x1840]
 804da96:	50                   	push   eax
 804da97:	e8 74 b8 ff ff       	call   8049310 <strncpy@plt>
 804da9c:	83 c4 10             	add    esp,0x10
 804da9f:	50                   	push   eax
 804daa0:	6a 09                	push   0x9
 804daa2:	68 15 68 05 08       	push   0x8056815
 804daa7:	68 c0 83 05 08       	push   0x80583c0
 804daac:	e8 bf bb ff ff       	call   8049670 <strncasecmp@plt>
 804dab1:	83 c4 10             	add    esp,0x10
 804dab4:	85 c0                	test   eax,eax
 804dab6:	75 2c                	jne    804dae4 <httpdReadRequest+0x2e9>
 804dab8:	50                   	push   eax
 804dab9:	50                   	push   eax
 804daba:	6a 3a                	push   0x3a
 804dabc:	68 c0 83 05 08       	push   0x80583c0
 804dac1:	e8 da b7 ff ff       	call   80492a0 <strchr@plt>
 804dac6:	83 c4 10             	add    esp,0x10
 804dac9:	83 c0 02             	add    eax,0x2
 804dacc:	74 16                	je     804dae4 <httpdReadRequest+0x2e9>
 804dace:	57                   	push   edi
 804dacf:	68 00 04 00 00       	push   0x400
 804dad4:	50                   	push   eax
 804dad5:	8d 86 40 20 00 00    	lea    eax,[esi+0x2040]
 804dadb:	50                   	push   eax
 804dadc:	e8 2f b8 ff ff       	call   8049310 <strncpy@plt>
 804dae1:	83 c4 10             	add    esp,0x10
 804dae4:	53                   	push   ebx
 804dae5:	6a 13                	push   0x13
 804dae7:	68 1f 68 05 08       	push   0x805681f
 804daec:	68 c0 83 05 08       	push   0x80583c0
 804daf1:	e8 7a bb ff ff       	call   8049670 <strncasecmp@plt>
 804daf6:	83 c4 10             	add    esp,0x10
 804daf9:	85 c0                	test   eax,eax
 804dafb:	75 3d                	jne    804db3a <httpdReadRequest+0x33f>
 804dafd:	51                   	push   ecx
 804dafe:	51                   	push   ecx
 804daff:	6a 3a                	push   0x3a
 804db01:	68 c0 83 05 08       	push   0x80583c0
 804db06:	e8 95 b7 ff ff       	call   80492a0 <strchr@plt>
 804db0b:	83 c4 10             	add    esp,0x10
 804db0e:	83 c0 02             	add    eax,0x2
 804db11:	74 27                	je     804db3a <httpdReadRequest+0x33f>
 804db13:	52                   	push   edx
 804db14:	68 00 04 00 00       	push   0x400
 804db19:	50                   	push   eax
 804db1a:	8d 9e 40 24 00 00    	lea    ebx,[esi+0x2440]
 804db20:	53                   	push   ebx
 804db21:	e8 ea b7 ff ff       	call   8049310 <strncpy@plt>
 804db26:	5f                   	pop    edi
 804db27:	58                   	pop    eax
 804db28:	6a 3b                	push   0x3b
 804db2a:	53                   	push   ebx
 804db2b:	e8 70 b7 ff ff       	call   80492a0 <strchr@plt>
 804db30:	83 c4 10             	add    esp,0x10
 804db33:	85 c0                	test   eax,eax
 804db35:	74 03                	je     804db3a <httpdReadRequest+0x33f>
 804db37:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804db3a:	53                   	push   ebx
 804db3b:	6a 0e                	push   0xe
 804db3d:	68 33 68 05 08       	push   0x8056833
 804db42:	68 c0 83 05 08       	push   0x80583c0
 804db47:	e8 24 bb ff ff       	call   8049670 <strncasecmp@plt>
 804db4c:	83 c4 10             	add    esp,0x10
 804db4f:	85 c0                	test   eax,eax
 804db51:	75 2c                	jne    804db7f <httpdReadRequest+0x384>
 804db53:	51                   	push   ecx
 804db54:	51                   	push   ecx
 804db55:	6a 3a                	push   0x3a
 804db57:	68 c0 83 05 08       	push   0x80583c0
 804db5c:	e8 3f b7 ff ff       	call   80492a0 <strchr@plt>
 804db61:	83 c4 10             	add    esp,0x10
 804db64:	83 c0 02             	add    eax,0x2
 804db67:	74 16                	je     804db7f <httpdReadRequest+0x384>
 804db69:	52                   	push   edx
 804db6a:	68 00 04 00 00       	push   0x400
 804db6f:	50                   	push   eax
 804db70:	8d 86 40 28 00 00    	lea    eax,[esi+0x2840]
 804db76:	50                   	push   eax
 804db77:	e8 94 b7 ff ff       	call   8049310 <strncpy@plt>
 804db7c:	83 c4 10             	add    esp,0x10
 804db7f:	50                   	push   eax
 804db80:	6a 10                	push   0x10
 804db82:	68 42 68 05 08       	push   0x8056842
 804db87:	68 c0 83 05 08       	push   0x80583c0
 804db8c:	e8 df ba ff ff       	call   8049670 <strncasecmp@plt>
 804db91:	83 c4 10             	add    esp,0x10
 804db94:	85 c0                	test   eax,eax
 804db96:	75 28                	jne    804dbc0 <httpdReadRequest+0x3c5>
 804db98:	50                   	push   eax
 804db99:	50                   	push   eax
 804db9a:	6a 3a                	push   0x3a
 804db9c:	68 c0 83 05 08       	push   0x80583c0
 804dba1:	e8 fa b6 ff ff       	call   80492a0 <strchr@plt>
 804dba6:	83 c4 10             	add    esp,0x10
 804dba9:	83 c0 02             	add    eax,0x2
 804dbac:	74 12                	je     804dbc0 <httpdReadRequest+0x3c5>
 804dbae:	83 ec 0c             	sub    esp,0xc
 804dbb1:	50                   	push   eax
 804dbb2:	e8 d9 b9 ff ff       	call   8049590 <atoi@plt>
 804dbb7:	83 c4 10             	add    esp,0x10
 804dbba:	89 86 38 14 00 00    	mov    DWORD PTR [esi+0x1438],eax
 804dbc0:	50                   	push   eax
 804dbc1:	68 00 28 00 00       	push   0x2800
 804dbc6:	68 c0 83 05 08       	push   0x80583c0
 804dbcb:	56                   	push   esi
 804dbcc:	e8 86 16 00 00       	call   804f257 <_httpd_readLine>
 804dbd1:	83 c4 10             	add    esp,0x10
 804dbd4:	85 c0                	test   eax,eax
 804dbd6:	0f 8f 80 fc ff ff    	jg     804d85c <httpdReadRequest+0x61>
 804dbdc:	ff b6 38 14 00 00    	push   DWORD PTR [esi+0x1438]
 804dbe2:	8d 9e 40 28 00 00    	lea    ebx,[esi+0x2840]
 804dbe8:	53                   	push   ebx
 804dbe9:	68 53 68 05 08       	push   0x8056853
 804dbee:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804dbf4:	e8 f7 b9 ff ff       	call   80495f0 <fprintf@plt>
 804dbf9:	83 c4 10             	add    esp,0x10
 804dbfc:	83 be 38 14 00 00 00 	cmp    DWORD PTR [esi+0x1438],0x0
 804dc03:	0f 8e ca 00 00 00    	jle    804dcd3 <httpdReadRequest+0x4d8>
 804dc09:	83 ec 0c             	sub    esp,0xc
 804dc0c:	68 6f 68 05 08       	push   0x805686f
 804dc11:	e8 9a ba ff ff       	call   80496b0 <puts@plt>
 804dc16:	5f                   	pop    edi
 804dc17:	58                   	pop    eax
 804dc18:	68 71 68 05 08       	push   0x8056871
 804dc1d:	53                   	push   ebx
 804dc1e:	e8 9d bb ff ff       	call   80497c0 <strcmp@plt>
 804dc23:	83 c4 10             	add    esp,0x10
 804dc26:	85 c0                	test   eax,eax
 804dc28:	75 7e                	jne    804dca8 <httpdReadRequest+0x4ad>
 804dc2a:	51                   	push   ecx
 804dc2b:	68 00 28 00 00       	push   0x2800
 804dc30:	6a 00                	push   0x0
 804dc32:	68 c0 83 05 08       	push   0x80583c0
 804dc37:	e8 34 b7 ff ff       	call   8049370 <memset@plt>
 804dc3c:	83 c4 0c             	add    esp,0xc
 804dc3f:	ff b6 38 14 00 00    	push   DWORD PTR [esi+0x1438]
 804dc45:	68 c0 83 05 08       	push   0x80583c0
 804dc4a:	56                   	push   esi
 804dc4b:	e8 c3 15 00 00       	call   804f213 <_httpd_readBuf>
 804dc50:	58                   	pop    eax
 804dc51:	5a                   	pop    edx
 804dc52:	68 c0 83 05 08       	push   0x80583c0
 804dc57:	56                   	push   esi
 804dc58:	e8 bb 0a 00 00       	call   804e718 <_httpd_storeData>
 804dc5d:	eb 71                	jmp    804dcd0 <httpdReadRequest+0x4d5>
 804dc5f:	50                   	push   eax
 804dc60:	bf c0 83 05 08       	mov    edi,0x80583c0
 804dc65:	6a 28                	push   0x28
 804dc67:	68 ad 67 05 08       	push   0x80567ad
 804dc6c:	ff 76 08             	push   DWORD PTR [esi+0x8]
 804dc6f:	e8 a6 0c 00 00       	call   804e91a <_httpd_net_write>
 804dc74:	31 c0                	xor    eax,eax
 804dc76:	83 c9 ff             	or     ecx,0xffffffff
 804dc79:	fc                   	cld
 804dc7a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804dc7c:	83 c4 0c             	add    esp,0xc
 804dc7f:	f7 d1                	not    ecx
 804dc81:	49                   	dec    ecx
 804dc82:	51                   	push   ecx
 804dc83:	68 c0 83 05 08       	push   0x80583c0
 804dc88:	ff 76 08             	push   DWORD PTR [esi+0x8]
 804dc8b:	e8 8a 0c 00 00       	call   804e91a <_httpd_net_write>
 804dc90:	83 c4 0c             	add    esp,0xc
 804dc93:	68 d6 67 05 08       	push   0x80567d6
 804dc98:	68 fb 66 05 08       	push   0x80566fb
 804dc9d:	56                   	push   esi
 804dc9e:	e8 6e 0b 00 00       	call   804e811 <_httpd_writeErrorLog>
 804dca3:	83 c8 ff             	or     eax,0xffffffff
 804dca6:	eb 6e                	jmp    804dd16 <httpdReadRequest+0x51b>
 804dca8:	ff b6 40 2d 00 00    	push   DWORD PTR [esi+0x2d40]
 804dcae:	ff 76 0c             	push   DWORD PTR [esi+0xc]
 804dcb1:	68 93 68 05 08       	push   0x8056893
 804dcb6:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804dcbc:	e8 2f b9 ff ff       	call   80495f0 <fprintf@plt>
 804dcc1:	8b 86 38 14 00 00    	mov    eax,DWORD PTR [esi+0x1438]
 804dcc7:	2b 46 0c             	sub    eax,DWORD PTR [esi+0xc]
 804dcca:	89 86 40 2d 00 00    	mov    DWORD PTR [esi+0x2d40],eax
 804dcd0:	83 c4 10             	add    esp,0x10
 804dcd3:	83 ec 0c             	sub    esp,0xc
 804dcd6:	68 33 74 05 08       	push   0x8057433
 804dcdb:	e8 d0 b9 ff ff       	call   80496b0 <puts@plt>
 804dce0:	5f                   	pop    edi
 804dce1:	58                   	pop    eax
 804dce2:	8d 86 40 14 00 00    	lea    eax,[esi+0x1440]
 804dce8:	6a 3f                	push   0x3f
 804dcea:	50                   	push   eax
 804dceb:	e8 b0 b5 ff ff       	call   80492a0 <strchr@plt>
 804dcf0:	83 c4 10             	add    esp,0x10
 804dcf3:	85 c0                	test   eax,eax
 804dcf5:	74 10                	je     804dd07 <httpdReadRequest+0x50c>
 804dcf7:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804dcfa:	40                   	inc    eax
 804dcfb:	53                   	push   ebx
 804dcfc:	53                   	push   ebx
 804dcfd:	50                   	push   eax
 804dcfe:	56                   	push   esi
 804dcff:	e8 14 0a 00 00       	call   804e718 <_httpd_storeData>
 804dd04:	83 c4 10             	add    esp,0x10
 804dd07:	83 ec 0c             	sub    esp,0xc
 804dd0a:	68 ae 68 05 08       	push   0x80568ae
 804dd0f:	e8 9c b9 ff ff       	call   80496b0 <puts@plt>
 804dd14:	31 c0                	xor    eax,eax
 804dd16:	83 c4 10             	add    esp,0x10
 804dd19:	8d 65 f4             	lea    esp,[ebp-0xc]
 804dd1c:	5b                   	pop    ebx
 804dd1d:	5e                   	pop    esi
 804dd1e:	5f                   	pop    edi
 804dd1f:	5d                   	pop    ebp
 804dd20:	c3                   	ret

0804dd21 <httpdGetConnection>:
 804dd21:	55                   	push   ebp
 804dd22:	31 c0                	xor    eax,eax
 804dd24:	89 e5                	mov    ebp,esp
 804dd26:	b9 20 00 00 00       	mov    ecx,0x20
 804dd2b:	57                   	push   edi
 804dd2c:	56                   	push   esi
 804dd2d:	53                   	push   ebx
 804dd2e:	81 ec ac 00 00 00    	sub    esp,0xac
 804dd34:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804dd37:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804dd3a:	8d bd 60 ff ff ff    	lea    edi,[ebp-0xa0]
 804dd40:	fc                   	cld
 804dd41:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804dd43:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 804dd46:	89 c2                	mov    edx,eax
 804dd48:	83 e0 1f             	and    eax,0x1f
 804dd4b:	c1 ea 05             	shr    edx,0x5
 804dd4e:	0f ab 84 95 60 ff ff 	bts    DWORD PTR [ebp+edx*4-0xa0],eax
 804dd55:	ff 
 804dd56:	eb 14                	jmp    804dd6c <httpdGetConnection+0x4b>
 804dd58:	85 f6                	test   esi,esi
 804dd5a:	74 0c                	je     804dd68 <httpdGetConnection+0x47>
 804dd5c:	31 d2                	xor    edx,edx
 804dd5e:	85 c0                	test   eax,eax
 804dd60:	0f 84 bc 00 00 00    	je     804de22 <httpdGetConnection+0x101>
 804dd66:	eb 2c                	jmp    804dd94 <httpdGetConnection+0x73>
 804dd68:	85 c0                	test   eax,eax
 804dd6a:	75 28                	jne    804dd94 <httpdGetConnection+0x73>
 804dd6c:	83 ec 0c             	sub    esp,0xc
 804dd6f:	56                   	push   esi
 804dd70:	6a 00                	push   0x0
 804dd72:	6a 00                	push   0x0
 804dd74:	8d 85 60 ff ff ff    	lea    eax,[ebp-0xa0]
 804dd7a:	50                   	push   eax
 804dd7b:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 804dd7e:	40                   	inc    eax
 804dd7f:	50                   	push   eax
 804dd80:	e8 2b b8 ff ff       	call   80495b0 <select@plt>
 804dd85:	83 c4 20             	add    esp,0x20
 804dd88:	85 c0                	test   eax,eax
 804dd8a:	79 cc                	jns    804dd58 <httpdGetConnection+0x37>
 804dd8c:	83 ca ff             	or     edx,0xffffffff
 804dd8f:	e9 8e 00 00 00       	jmp    804de22 <httpdGetConnection+0x101>
 804dd94:	fc                   	cld
 804dd95:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 804dd9c:	8d 55 e0             	lea    edx,[ebp-0x20]
 804dd9f:	31 c0                	xor    eax,eax
 804dda1:	89 d7                	mov    edi,edx
 804dda3:	ab                   	stos   DWORD PTR es:[edi],eax
 804dda4:	ab                   	stos   DWORD PTR es:[edi],eax
 804dda5:	ab                   	stos   DWORD PTR es:[edi],eax
 804dda6:	ab                   	stos   DWORD PTR es:[edi],eax
 804dda7:	8d 45 f0             	lea    eax,[ebp-0x10]
 804ddaa:	51                   	push   ecx
 804ddab:	50                   	push   eax
 804ddac:	52                   	push   edx
 804ddad:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 804ddb0:	e8 9b b6 ff ff       	call   8049450 <accept@plt>
 804ddb5:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 804ddb8:	58                   	pop    eax
 804ddb9:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 804ddbc:	e8 4f b4 ff ff       	call   8049210 <inet_ntoa@plt>
 804ddc1:	83 c4 10             	add    esp,0x10
 804ddc4:	85 c0                	test   eax,eax
 804ddc6:	74 12                	je     804ddda <httpdGetConnection+0xb9>
 804ddc8:	57                   	push   edi
 804ddc9:	6a 11                	push   0x11
 804ddcb:	50                   	push   eax
 804ddcc:	8d 43 14             	lea    eax,[ebx+0x14]
 804ddcf:	50                   	push   eax
 804ddd0:	e8 3b b5 ff ff       	call   8049310 <strncpy@plt>
 804ddd5:	83 c4 10             	add    esp,0x10
 804ddd8:	eb 04                	jmp    804ddde <httpdGetConnection+0xbd>
 804ddda:	c6 43 14 00          	mov    BYTE PTR [ebx+0x14],0x0
 804ddde:	8b 83 58 39 00 00    	mov    eax,DWORD PTR [ebx+0x3958]
 804dde4:	c7 43 0c 00 00 00 00 	mov    DWORD PTR [ebx+0xc],0x0
 804ddeb:	c7 83 30 14 00 00 00 	mov    DWORD PTR [ebx+0x1430],0x0
 804ddf2:	00 00 00 
 804ddf5:	85 c0                	test   eax,eax
 804ddf7:	74 24                	je     804de1d <httpdGetConnection+0xfc>
 804ddf9:	56                   	push   esi
 804ddfa:	56                   	push   esi
 804ddfb:	50                   	push   eax
 804ddfc:	53                   	push   ebx
 804ddfd:	e8 84 03 00 00       	call   804e186 <httpdCheckAcl>
 804de02:	83 c4 10             	add    esp,0x10
 804de05:	83 f8 02             	cmp    eax,0x2
 804de08:	75 13                	jne    804de1d <httpdGetConnection+0xfc>
 804de0a:	83 ec 0c             	sub    esp,0xc
 804de0d:	53                   	push   ebx
 804de0e:	e8 fe f5 ff ff       	call   804d411 <httpdEndRequest>
 804de13:	ba fe ff ff ff       	mov    edx,0xfffffffe
 804de18:	83 c4 10             	add    esp,0x10
 804de1b:	eb 05                	jmp    804de22 <httpdGetConnection+0x101>
 804de1d:	ba 01 00 00 00       	mov    edx,0x1
 804de22:	8d 65 f4             	lea    esp,[ebp-0xc]
 804de25:	89 d0                	mov    eax,edx
 804de27:	5b                   	pop    ebx
 804de28:	5e                   	pop    esi
 804de29:	5f                   	pop    edi
 804de2a:	5d                   	pop    ebp
 804de2b:	c3                   	ret

0804de2c <httpdDestroy>:
 804de2c:	55                   	push   ebp
 804de2d:	89 e5                	mov    ebp,esp
 804de2f:	53                   	push   ebx
 804de30:	83 ec 04             	sub    esp,0x4
 804de33:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804de36:	85 db                	test   ebx,ebx
 804de38:	74 22                	je     804de5c <httpdDestroy+0x30>
 804de3a:	8b 83 28 04 00 00    	mov    eax,DWORD PTR [ebx+0x428]
 804de40:	85 c0                	test   eax,eax
 804de42:	74 0c                	je     804de50 <httpdDestroy+0x24>
 804de44:	83 ec 0c             	sub    esp,0xc
 804de47:	50                   	push   eax
 804de48:	e8 e3 b5 ff ff       	call   8049430 <free@plt>
 804de4d:	83 c4 10             	add    esp,0x10
 804de50:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 804de53:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804de56:	c9                   	leave
 804de57:	e9 d4 b5 ff ff       	jmp    8049430 <free@plt>
 804de5c:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804de5f:	c9                   	leave
 804de60:	c3                   	ret

0804de61 <httpdSetVariableValue>:
 804de61:	55                   	push   ebp
 804de62:	89 e5                	mov    ebp,esp
 804de64:	57                   	push   edi
 804de65:	56                   	push   esi
 804de66:	53                   	push   ebx
 804de67:	83 ec 14             	sub    esp,0x14
 804de6a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804de6d:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804de70:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804de73:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804de76:	56                   	push   esi
 804de77:	57                   	push   edi
 804de78:	e8 00 f7 ff ff       	call   804d57d <httpdGetVariableByName>
 804de7d:	83 c4 10             	add    esp,0x10
 804de80:	85 c0                	test   eax,eax
 804de82:	89 c3                	mov    ebx,eax
 804de84:	74 15                	je     804de9b <httpdSetVariableValue+0x3a>
 804de86:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 804de89:	85 c0                	test   eax,eax
 804de8b:	74 26                	je     804deb3 <httpdSetVariableValue+0x52>
 804de8d:	83 ec 0c             	sub    esp,0xc
 804de90:	50                   	push   eax
 804de91:	e8 9a b5 ff ff       	call   8049430 <free@plt>
 804de96:	83 c4 10             	add    esp,0x10
 804de99:	eb 18                	jmp    804deb3 <httpdSetVariableValue+0x52>
 804de9b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804de9e:	89 75 0c             	mov    DWORD PTR [ebp+0xc],esi
 804dea1:	89 7d 08             	mov    DWORD PTR [ebp+0x8],edi
 804dea4:	89 45 10             	mov    DWORD PTR [ebp+0x10],eax
 804dea7:	8d 65 f4             	lea    esp,[ebp-0xc]
 804deaa:	5b                   	pop    ebx
 804deab:	5e                   	pop    esi
 804deac:	5f                   	pop    edi
 804dead:	5d                   	pop    ebp
 804deae:	e9 c6 f5 ff ff       	jmp    804d479 <httpdAddVariable>
 804deb3:	83 ec 0c             	sub    esp,0xc
 804deb6:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 804deb9:	e8 c2 b8 ff ff       	call   8049780 <strdup@plt>
 804debe:	83 c4 10             	add    esp,0x10
 804dec1:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 804dec4:	8d 65 f4             	lea    esp,[ebp-0xc]
 804dec7:	31 c0                	xor    eax,eax
 804dec9:	5b                   	pop    ebx
 804deca:	5e                   	pop    esi
 804decb:	5f                   	pop    edi
 804decc:	5d                   	pop    ebp
 804decd:	c3                   	ret

0804dece <httpdCreate>:
 804dece:	55                   	push   ebp
 804decf:	89 e5                	mov    ebp,esp
 804ded1:	57                   	push   edi
 804ded2:	56                   	push   esi
 804ded3:	53                   	push   ebx
 804ded4:	83 ec 38             	sub    esp,0x38
 804ded7:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804deda:	68 70 39 00 00       	push   0x3970
 804dedf:	e8 2c b7 ff ff       	call   8049610 <malloc@plt>
 804dee4:	83 c4 10             	add    esp,0x10
 804dee7:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 804deee:	85 c0                	test   eax,eax
 804def0:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 804def3:	0f 84 4b 01 00 00    	je     804e044 <httpdCreate+0x176>
 804def9:	51                   	push   ecx
 804defa:	68 70 39 00 00       	push   0x3970
 804deff:	6a 00                	push   0x0
 804df01:	50                   	push   eax
 804df02:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804df05:	e8 66 b4 ff ff       	call   8049370 <memset@plt>
 804df0a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804df0d:	83 c4 10             	add    esp,0x10
 804df10:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 804df13:	85 db                	test   ebx,ebx
 804df15:	89 02                	mov    DWORD PTR [edx],eax
 804df17:	75 0c                	jne    804df25 <httpdCreate+0x57>
 804df19:	c7 82 28 04 00 00 00 	mov    DWORD PTR [edx+0x428],0x0
 804df20:	00 00 00 
 804df23:	eb 15                	jmp    804df3a <httpdCreate+0x6c>
 804df25:	83 ec 0c             	sub    esp,0xc
 804df28:	53                   	push   ebx
 804df29:	e8 52 b8 ff ff       	call   8049780 <strdup@plt>
 804df2e:	8b 7d d0             	mov    edi,DWORD PTR [ebp-0x30]
 804df31:	83 c4 10             	add    esp,0x10
 804df34:	89 87 28 04 00 00    	mov    DWORD PTR [edi+0x428],eax
 804df3a:	83 ec 0c             	sub    esp,0xc
 804df3d:	31 f6                	xor    esi,esi
 804df3f:	6a 10                	push   0x10
 804df41:	e8 ca b6 ff ff       	call   8049610 <malloc@plt>
 804df46:	fc                   	cld
 804df47:	89 c3                	mov    ebx,eax
 804df49:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 804df4c:	89 df                	mov    edi,ebx
 804df4e:	89 98 54 39 00 00    	mov    DWORD PTR [eax+0x3954],ebx
 804df54:	89 f0                	mov    eax,esi
 804df56:	ab                   	stos   DWORD PTR es:[edi],eax
 804df57:	ab                   	stos   DWORD PTR es:[edi],eax
 804df58:	ab                   	stos   DWORD PTR es:[edi],eax
 804df59:	ab                   	stos   DWORD PTR es:[edi],eax
 804df5a:	c7 04 24 d5 67 05 08 	mov    DWORD PTR [esp],0x80567d5
 804df61:	e8 1a b8 ff ff       	call   8049780 <strdup@plt>
 804df66:	83 c4 0c             	add    esp,0xc
 804df69:	89 03                	mov    DWORD PTR [ebx],eax
 804df6b:	6a 00                	push   0x0
 804df6d:	6a 01                	push   0x1
 804df6f:	6a 02                	push   0x2
 804df71:	e8 fa b4 ff ff       	call   8049470 <socket@plt>
 804df76:	83 c4 10             	add    esp,0x10
 804df79:	85 c0                	test   eax,eax
 804df7b:	89 c3                	mov    ebx,eax
 804df7d:	79 0b                	jns    804df8a <httpdCreate+0xbc>
 804df7f:	83 ec 0c             	sub    esp,0xc
 804df82:	ff 75 cc             	push   DWORD PTR [ebp-0x34]
 804df85:	e9 8a 00 00 00       	jmp    804e014 <httpdCreate+0x146>
 804df8a:	83 ec 0c             	sub    esp,0xc
 804df8d:	6a 04                	push   0x4
 804df8f:	8d 45 f0             	lea    eax,[ebp-0x10]
 804df92:	50                   	push   eax
 804df93:	6a 02                	push   0x2
 804df95:	6a 01                	push   0x1
 804df97:	53                   	push   ebx
 804df98:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 804df9f:	e8 3c b7 ff ff       	call   80496e0 <setsockopt@plt>
 804dfa4:	8b 55 cc             	mov    edx,DWORD PTR [ebp-0x34]
 804dfa7:	89 f0                	mov    eax,esi
 804dfa9:	fc                   	cld
 804dfaa:	83 c4 20             	add    esp,0x20
 804dfad:	89 5a 04             	mov    DWORD PTR [edx+0x4],ebx
 804dfb0:	8d 55 e0             	lea    edx,[ebp-0x20]
 804dfb3:	89 d7                	mov    edi,edx
 804dfb5:	ab                   	stos   DWORD PTR es:[edi],eax
 804dfb6:	66 c7 45 e0 02 00    	mov    WORD PTR [ebp-0x20],0x2
 804dfbc:	ab                   	stos   DWORD PTR es:[edi],eax
 804dfbd:	ab                   	stos   DWORD PTR es:[edi],eax
 804dfbe:	89 7d c8             	mov    DWORD PTR [ebp-0x38],edi
 804dfc1:	ab                   	stos   DWORD PTR es:[edi],eax
 804dfc2:	8b 55 cc             	mov    edx,DWORD PTR [ebp-0x34]
 804dfc5:	8b 82 28 04 00 00    	mov    eax,DWORD PTR [edx+0x428]
 804dfcb:	85 c0                	test   eax,eax
 804dfcd:	75 09                	jne    804dfd8 <httpdCreate+0x10a>
 804dfcf:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x0
 804dfd6:	eb 0f                	jmp    804dfe7 <httpdCreate+0x119>
 804dfd8:	83 ec 0c             	sub    esp,0xc
 804dfdb:	50                   	push   eax
 804dfdc:	e8 0f b3 ff ff       	call   80492f0 <inet_addr@plt>
 804dfe1:	83 c4 10             	add    esp,0x10
 804dfe4:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 804dfe7:	8b 7d cc             	mov    edi,DWORD PTR [ebp-0x34]
 804dfea:	8b 07                	mov    eax,DWORD PTR [edi]
 804dfec:	52                   	push   edx
 804dfed:	6a 10                	push   0x10
 804dfef:	66 c1 c8 08          	ror    ax,0x8
 804dff3:	66 89 45 e2          	mov    WORD PTR [ebp-0x1e],ax
 804dff7:	8d 45 e0             	lea    eax,[ebp-0x20]
 804dffa:	50                   	push   eax
 804dffb:	53                   	push   ebx
 804dffc:	e8 5f b5 ff ff       	call   8049560 <bind@plt>
 804e001:	83 c4 10             	add    esp,0x10
 804e004:	85 c0                	test   eax,eax
 804e006:	79 1a                	jns    804e022 <httpdCreate+0x154>
 804e008:	83 ec 0c             	sub    esp,0xc
 804e00b:	53                   	push   ebx
 804e00c:	e8 cf b5 ff ff       	call   80495e0 <close@plt>
 804e011:	89 3c 24             	mov    DWORD PTR [esp],edi
 804e014:	e8 17 b4 ff ff       	call   8049430 <free@plt>
 804e019:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 804e020:	eb 1f                	jmp    804e041 <httpdCreate+0x173>
 804e022:	56                   	push   esi
 804e023:	56                   	push   esi
 804e024:	68 80 00 00 00       	push   0x80
 804e029:	53                   	push   ebx
 804e02a:	e8 11 b3 ff ff       	call   8049340 <listen@plt>
 804e02f:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804e036:	e8 c5 b5 ff ff       	call   8049600 <time@plt>
 804e03b:	8b 55 cc             	mov    edx,DWORD PTR [ebp-0x34]
 804e03e:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 804e041:	83 c4 10             	add    esp,0x10
 804e044:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 804e047:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e04a:	5b                   	pop    ebx
 804e04b:	5e                   	pop    esi
 804e04c:	5f                   	pop    edi
 804e04d:	5d                   	pop    ebp
 804e04e:	c3                   	ret

0804e04f <httpdUrlEncode>:
 804e04f:	55                   	push   ebp
 804e050:	89 e5                	mov    ebp,esp
 804e052:	83 ec 14             	sub    esp,0x14
 804e055:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804e058:	e8 5f 04 00 00       	call   804e4bc <_httpd_escape>
 804e05d:	83 c4 10             	add    esp,0x10
 804e060:	85 c0                	test   eax,eax
 804e062:	89 c2                	mov    edx,eax
 804e064:	75 0b                	jne    804e071 <httpdUrlEncode+0x22>
 804e066:	eb 0f                	jmp    804e077 <httpdUrlEncode+0x28>
 804e068:	80 f9 20             	cmp    cl,0x20
 804e06b:	75 03                	jne    804e070 <httpdUrlEncode+0x21>
 804e06d:	c6 02 2b             	mov    BYTE PTR [edx],0x2b
 804e070:	42                   	inc    edx
 804e071:	8a 0a                	mov    cl,BYTE PTR [edx]
 804e073:	84 c9                	test   cl,cl
 804e075:	75 f1                	jne    804e068 <httpdUrlEncode+0x19>
 804e077:	c9                   	leave
 804e078:	c3                   	ret
 804e079:	90                   	nop
 804e07a:	90                   	nop
 804e07b:	90                   	nop

0804e07c <httpdSetDefaultAcl>:
 804e07c:	55                   	push   ebp
 804e07d:	89 e5                	mov    ebp,esp
 804e07f:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e082:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e085:	89 90 58 39 00 00    	mov    DWORD PTR [eax+0x3958],edx
 804e08b:	5d                   	pop    ebp
 804e08c:	c3                   	ret

0804e08d <scanCidr>:
 804e08d:	55                   	push   ebp
 804e08e:	89 e5                	mov    ebp,esp
 804e090:	57                   	push   edi
 804e091:	56                   	push   esi
 804e092:	53                   	push   ebx
 804e093:	89 c3                	mov    ebx,eax
 804e095:	83 ec 28             	sub    esp,0x28
 804e098:	50                   	push   eax
 804e099:	89 55 e8             	mov    DWORD PTR [ebp-0x18],edx
 804e09c:	89 4d e4             	mov    DWORD PTR [ebp-0x1c],ecx
 804e09f:	e8 ec b4 ff ff       	call   8049590 <atoi@plt>
 804e0a4:	5f                   	pop    edi
 804e0a5:	5a                   	pop    edx
 804e0a6:	6a 2e                	push   0x2e
 804e0a8:	53                   	push   ebx
 804e0a9:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804e0ac:	e8 ef b1 ff ff       	call   80492a0 <strchr@plt>
 804e0b1:	83 c4 10             	add    esp,0x10
 804e0b4:	85 c0                	test   eax,eax
 804e0b6:	0f 84 bf 00 00 00    	je     804e17b <scanCidr+0xee>
 804e0bc:	83 ec 0c             	sub    esp,0xc
 804e0bf:	8d 58 01             	lea    ebx,[eax+0x1]
 804e0c2:	53                   	push   ebx
 804e0c3:	e8 c8 b4 ff ff       	call   8049590 <atoi@plt>
 804e0c8:	59                   	pop    ecx
 804e0c9:	5e                   	pop    esi
 804e0ca:	6a 2e                	push   0x2e
 804e0cc:	53                   	push   ebx
 804e0cd:	89 c7                	mov    edi,eax
 804e0cf:	e8 cc b1 ff ff       	call   80492a0 <strchr@plt>
 804e0d4:	83 c4 10             	add    esp,0x10
 804e0d7:	85 c0                	test   eax,eax
 804e0d9:	0f 84 9c 00 00 00    	je     804e17b <scanCidr+0xee>
 804e0df:	83 ec 0c             	sub    esp,0xc
 804e0e2:	8d 58 01             	lea    ebx,[eax+0x1]
 804e0e5:	53                   	push   ebx
 804e0e6:	e8 a5 b4 ff ff       	call   8049590 <atoi@plt>
 804e0eb:	5e                   	pop    esi
 804e0ec:	5a                   	pop    edx
 804e0ed:	6a 2e                	push   0x2e
 804e0ef:	53                   	push   ebx
 804e0f0:	89 c6                	mov    esi,eax
 804e0f2:	e8 a9 b1 ff ff       	call   80492a0 <strchr@plt>
 804e0f7:	83 c4 10             	add    esp,0x10
 804e0fa:	85 c0                	test   eax,eax
 804e0fc:	74 7d                	je     804e17b <scanCidr+0xee>
 804e0fe:	83 ec 0c             	sub    esp,0xc
 804e101:	8d 58 01             	lea    ebx,[eax+0x1]
 804e104:	53                   	push   ebx
 804e105:	e8 86 b4 ff ff       	call   8049590 <atoi@plt>
 804e10a:	5a                   	pop    edx
 804e10b:	59                   	pop    ecx
 804e10c:	6a 2f                	push   0x2f
 804e10e:	53                   	push   ebx
 804e10f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e112:	e8 89 b1 ff ff       	call   80492a0 <strchr@plt>
 804e117:	83 c4 10             	add    esp,0x10
 804e11a:	ba 20 00 00 00       	mov    edx,0x20
 804e11f:	85 c0                	test   eax,eax
 804e121:	74 0f                	je     804e132 <scanCidr+0xa5>
 804e123:	83 ec 0c             	sub    esp,0xc
 804e126:	40                   	inc    eax
 804e127:	50                   	push   eax
 804e128:	e8 63 b4 ff ff       	call   8049590 <atoi@plt>
 804e12d:	83 c4 10             	add    esp,0x10
 804e130:	89 c2                	mov    edx,eax
 804e132:	81 7d ec ff 00 00 00 	cmp    DWORD PTR [ebp-0x14],0xff
 804e139:	77 40                	ja     804e17b <scanCidr+0xee>
 804e13b:	81 ff ff 00 00 00    	cmp    edi,0xff
 804e141:	77 38                	ja     804e17b <scanCidr+0xee>
 804e143:	81 fe ff 00 00 00    	cmp    esi,0xff
 804e149:	77 30                	ja     804e17b <scanCidr+0xee>
 804e14b:	81 7d f0 ff 00 00 00 	cmp    DWORD PTR [ebp-0x10],0xff
 804e152:	77 27                	ja     804e17b <scanCidr+0xee>
 804e154:	83 fa 20             	cmp    edx,0x20
 804e157:	77 22                	ja     804e17b <scanCidr+0xee>
 804e159:	c1 65 ec 18          	shl    DWORD PTR [ebp-0x14],0x18
 804e15d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804e160:	c1 e7 10             	shl    edi,0x10
 804e163:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
 804e166:	c1 e6 08             	shl    esi,0x8
 804e169:	01 f8                	add    eax,edi
 804e16b:	03 45 f0             	add    eax,DWORD PTR [ebp-0x10]
 804e16e:	01 f0                	add    eax,esi
 804e170:	89 01                	mov    DWORD PTR [ecx],eax
 804e172:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804e175:	89 10                	mov    DWORD PTR [eax],edx
 804e177:	31 c0                	xor    eax,eax
 804e179:	eb 03                	jmp    804e17e <scanCidr+0xf1>
 804e17b:	83 c8 ff             	or     eax,0xffffffff
 804e17e:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e181:	5b                   	pop    ebx
 804e182:	5e                   	pop    esi
 804e183:	5f                   	pop    edi
 804e184:	5d                   	pop    ebp
 804e185:	c3                   	ret

0804e186 <httpdCheckAcl>:
 804e186:	55                   	push   ebp
 804e187:	89 e5                	mov    ebp,esp
 804e189:	57                   	push   edi
 804e18a:	56                   	push   esi
 804e18b:	53                   	push   ebx
 804e18c:	83 ec 1c             	sub    esp,0x1c
 804e18f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e192:	8d 4d ec             	lea    ecx,[ebp-0x14]
 804e195:	8d 55 f0             	lea    edx,[ebp-0x10]
 804e198:	83 c0 14             	add    eax,0x14
 804e19b:	e8 ed fe ff ff       	call   804e08d <scanCidr>
 804e1a0:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 804e1a3:	eb 49                	jmp    804e1ee <httpdCheckAcl+0x68>
 804e1a5:	0f be 43 04          	movsx  eax,BYTE PTR [ebx+0x4]
 804e1a9:	31 c9                	xor    ecx,ecx
 804e1ab:	31 f6                	xor    esi,esi
 804e1ad:	39 45 ec             	cmp    DWORD PTR [ebp-0x14],eax
 804e1b0:	8b 7d f0             	mov    edi,DWORD PTR [ebp-0x10]
 804e1b3:	8b 13                	mov    edx,DWORD PTR [ebx]
 804e1b5:	7d 1d                	jge    804e1d4 <httpdCheckAcl+0x4e>
 804e1b7:	51                   	push   ecx
 804e1b8:	68 cc 68 05 08       	push   0x80568cc
 804e1bd:	68 fb 66 05 08       	push   0x80566fb
 804e1c2:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804e1c5:	e8 47 06 00 00       	call   804e811 <_httpd_writeErrorLog>
 804e1ca:	83 c4 10             	add    esp,0x10
 804e1cd:	eb 1c                	jmp    804e1eb <httpdCheckAcl+0x65>
 804e1cf:	8d 74 36 01          	lea    esi,[esi+esi*1+0x1]
 804e1d3:	41                   	inc    ecx
 804e1d4:	39 c1                	cmp    ecx,eax
 804e1d6:	7c f7                	jl     804e1cf <httpdCheckAcl+0x49>
 804e1d8:	b9 20 00 00 00       	mov    ecx,0x20
 804e1dd:	29 c1                	sub    ecx,eax
 804e1df:	d3 e6                	shl    esi,cl
 804e1e1:	89 f1                	mov    ecx,esi
 804e1e3:	21 f2                	and    edx,esi
 804e1e5:	21 f9                	and    ecx,edi
 804e1e7:	39 ca                	cmp    edx,ecx
 804e1e9:	74 2e                	je     804e219 <httpdCheckAcl+0x93>
 804e1eb:	8b 5b 08             	mov    ebx,DWORD PTR [ebx+0x8]
 804e1ee:	85 db                	test   ebx,ebx
 804e1f0:	75 b3                	jne    804e1a5 <httpdCheckAcl+0x1f>
 804e1f2:	b3 02                	mov    bl,0x2
 804e1f4:	83 ec 0c             	sub    esp,0xc
 804e1f7:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804e1fa:	e8 12 0a 00 00       	call   804ec11 <_httpd_send403>
 804e1ff:	83 c4 0c             	add    esp,0xc
 804e202:	68 00 69 05 08       	push   0x8056900
 804e207:	68 fb 66 05 08       	push   0x80566fb
 804e20c:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804e20f:	e8 fd 05 00 00       	call   804e811 <_httpd_writeErrorLog>
 804e214:	83 c4 10             	add    esp,0x10
 804e217:	eb 0a                	jmp    804e223 <httpdCheckAcl+0x9d>
 804e219:	8a 43 05             	mov    al,BYTE PTR [ebx+0x5]
 804e21c:	3c 02                	cmp    al,0x2
 804e21e:	0f be d8             	movsx  ebx,al
 804e221:	74 d1                	je     804e1f4 <httpdCheckAcl+0x6e>
 804e223:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e226:	89 d8                	mov    eax,ebx
 804e228:	5b                   	pop    ebx
 804e229:	5e                   	pop    esi
 804e22a:	5f                   	pop    edi
 804e22b:	5d                   	pop    ebp
 804e22c:	c3                   	ret

0804e22d <httpdAddAcl>:
 804e22d:	55                   	push   ebp
 804e22e:	89 e5                	mov    ebp,esp
 804e230:	56                   	push   esi
 804e231:	53                   	push   ebx
 804e232:	83 ec 10             	sub    esp,0x10
 804e235:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804e238:	8d 4d f0             	lea    ecx,[ebp-0x10]
 804e23b:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804e23e:	8d 55 f4             	lea    edx,[ebp-0xc]
 804e241:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804e244:	e8 44 fe ff ff       	call   804e08d <scanCidr>
 804e249:	85 c0                	test   eax,eax
 804e24b:	79 08                	jns    804e255 <httpdAddAcl+0x28>
 804e24d:	50                   	push   eax
 804e24e:	68 15 69 05 08       	push   0x8056915
 804e253:	eb 0f                	jmp    804e264 <httpdAddAcl+0x37>
 804e255:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804e258:	48                   	dec    eax
 804e259:	83 f8 01             	cmp    eax,0x1
 804e25c:	76 18                	jbe    804e276 <httpdAddAcl+0x49>
 804e25e:	56                   	push   esi
 804e25f:	68 2f 69 05 08       	push   0x805692f
 804e264:	68 fb 66 05 08       	push   0x80566fb
 804e269:	31 f6                	xor    esi,esi
 804e26b:	53                   	push   ebx
 804e26c:	e8 a0 05 00 00       	call   804e811 <_httpd_writeErrorLog>
 804e271:	83 c4 10             	add    esp,0x10
 804e274:	eb 4b                	jmp    804e2c1 <httpdAddAcl+0x94>
 804e276:	85 f6                	test   esi,esi
 804e278:	74 1e                	je     804e298 <httpdAddAcl+0x6b>
 804e27a:	89 f3                	mov    ebx,esi
 804e27c:	8b 43 08             	mov    eax,DWORD PTR [ebx+0x8]
 804e27f:	85 c0                	test   eax,eax
 804e281:	74 04                	je     804e287 <httpdAddAcl+0x5a>
 804e283:	89 c3                	mov    ebx,eax
 804e285:	eb f5                	jmp    804e27c <httpdAddAcl+0x4f>
 804e287:	83 ec 0c             	sub    esp,0xc
 804e28a:	6a 0c                	push   0xc
 804e28c:	e8 7f b3 ff ff       	call   8049610 <malloc@plt>
 804e291:	89 c2                	mov    edx,eax
 804e293:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 804e296:	eb 0e                	jmp    804e2a6 <httpdAddAcl+0x79>
 804e298:	83 ec 0c             	sub    esp,0xc
 804e29b:	6a 0c                	push   0xc
 804e29d:	e8 6e b3 ff ff       	call   8049610 <malloc@plt>
 804e2a2:	89 c6                	mov    esi,eax
 804e2a4:	89 c2                	mov    edx,eax
 804e2a6:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 804e2a9:	83 c4 10             	add    esp,0x10
 804e2ac:	c7 42 08 00 00 00 00 	mov    DWORD PTR [edx+0x8],0x0
 804e2b3:	89 02                	mov    DWORD PTR [edx],eax
 804e2b5:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804e2b8:	88 42 04             	mov    BYTE PTR [edx+0x4],al
 804e2bb:	8a 45 14             	mov    al,BYTE PTR [ebp+0x14]
 804e2be:	88 42 05             	mov    BYTE PTR [edx+0x5],al
 804e2c1:	8d 65 f8             	lea    esp,[ebp-0x8]
 804e2c4:	89 f0                	mov    eax,esi
 804e2c6:	5b                   	pop    ebx
 804e2c7:	5e                   	pop    esi
 804e2c8:	5d                   	pop    ebp
 804e2c9:	c3                   	ret
 804e2ca:	90                   	nop
 804e2cb:	90                   	nop

0804e2cc <_httpd_decode>:
 804e2cc:	55                   	push   ebp
 804e2cd:	31 d2                	xor    edx,edx
 804e2cf:	89 e5                	mov    ebp,esp
 804e2d1:	57                   	push   edi
 804e2d2:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804e2d5:	56                   	push   esi
 804e2d6:	31 f6                	xor    esi,esi
 804e2d8:	53                   	push   ebx
 804e2d9:	31 db                	xor    ebx,ebx
 804e2db:	e9 9b 00 00 00       	jmp    804e37b <_httpd_decode+0xaf>
 804e2e0:	0f be c0             	movsx  eax,al
 804e2e3:	8b 0c 85 00 6c 05 08 	mov    ecx,DWORD PTR [eax*4+0x8056c00]
 804e2ea:	83 f9 ff             	cmp    ecx,0xffffffff
 804e2ed:	0f 84 87 00 00 00    	je     804e37a <_httpd_decode+0xae>
 804e2f3:	83 fa 01             	cmp    edx,0x1
 804e2f6:	74 21                	je     804e319 <_httpd_decode+0x4d>
 804e2f8:	7f 06                	jg     804e300 <_httpd_decode+0x34>
 804e2fa:	85 d2                	test   edx,edx
 804e2fc:	74 0e                	je     804e30c <_httpd_decode+0x40>
 804e2fe:	eb 15                	jmp    804e315 <_httpd_decode+0x49>
 804e300:	83 fa 02             	cmp    edx,0x2
 804e303:	74 3a                	je     804e33f <_httpd_decode+0x73>
 804e305:	83 fa 03             	cmp    edx,0x3
 804e308:	75 0b                	jne    804e315 <_httpd_decode+0x49>
 804e30a:	eb 57                	jmp    804e363 <_httpd_decode+0x97>
 804e30c:	89 cb                	mov    ebx,ecx
 804e30e:	ba 01 00 00 00       	mov    edx,0x1
 804e313:	eb 65                	jmp    804e37a <_httpd_decode+0xae>
 804e315:	89 cb                	mov    ebx,ecx
 804e317:	eb 61                	jmp    804e37a <_httpd_decode+0xae>
 804e319:	3b 75 10             	cmp    esi,DWORD PTR [ebp+0x10]
 804e31c:	7d 18                	jge    804e336 <_httpd_decode+0x6a>
 804e31e:	89 c8                	mov    eax,ecx
 804e320:	83 e0 30             	and    eax,0x30
 804e323:	c1 f8 04             	sar    eax,0x4
 804e326:	8d 14 9d 00 00 00 00 	lea    edx,[ebx*4+0x0]
 804e32d:	09 c2                	or     edx,eax
 804e32f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e332:	88 14 30             	mov    BYTE PTR [eax+esi*1],dl
 804e335:	46                   	inc    esi
 804e336:	89 cb                	mov    ebx,ecx
 804e338:	ba 02 00 00 00       	mov    edx,0x2
 804e33d:	eb 3b                	jmp    804e37a <_httpd_decode+0xae>
 804e33f:	3b 75 10             	cmp    esi,DWORD PTR [ebp+0x10]
 804e342:	7d 16                	jge    804e35a <_httpd_decode+0x8e>
 804e344:	89 c8                	mov    eax,ecx
 804e346:	88 da                	mov    dl,bl
 804e348:	83 e0 3c             	and    eax,0x3c
 804e34b:	c1 f8 02             	sar    eax,0x2
 804e34e:	c1 e2 04             	shl    edx,0x4
 804e351:	09 c2                	or     edx,eax
 804e353:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e356:	88 14 30             	mov    BYTE PTR [eax+esi*1],dl
 804e359:	46                   	inc    esi
 804e35a:	89 cb                	mov    ebx,ecx
 804e35c:	ba 03 00 00 00       	mov    edx,0x3
 804e361:	eb 17                	jmp    804e37a <_httpd_decode+0xae>
 804e363:	3b 75 10             	cmp    esi,DWORD PTR [ebp+0x10]
 804e366:	7d 0e                	jge    804e376 <_httpd_decode+0xaa>
 804e368:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e36b:	88 d8                	mov    al,bl
 804e36d:	c1 e0 06             	shl    eax,0x6
 804e370:	09 c8                	or     eax,ecx
 804e372:	88 04 32             	mov    BYTE PTR [edx+esi*1],al
 804e375:	46                   	inc    esi
 804e376:	89 cb                	mov    ebx,ecx
 804e378:	31 d2                	xor    edx,edx
 804e37a:	47                   	inc    edi
 804e37b:	8a 07                	mov    al,BYTE PTR [edi]
 804e37d:	84 c0                	test   al,al
 804e37f:	0f 85 5b ff ff ff    	jne    804e2e0 <_httpd_decode+0x14>
 804e385:	89 f0                	mov    eax,esi
 804e387:	5b                   	pop    ebx
 804e388:	5e                   	pop    esi
 804e389:	5f                   	pop    edi
 804e38a:	5d                   	pop    ebp
 804e38b:	c3                   	ret

0804e38c <_httpd_from_hex>:
 804e38c:	55                   	push   ebp
 804e38d:	89 e5                	mov    ebp,esp
 804e38f:	8a 55 08             	mov    dl,BYTE PTR [ebp+0x8]
 804e392:	8d 42 d0             	lea    eax,[edx-0x30]
 804e395:	3c 09                	cmp    al,0x9
 804e397:	76 0f                	jbe    804e3a8 <_httpd_from_hex+0x1c>
 804e399:	8d 42 bf             	lea    eax,[edx-0x41]
 804e39c:	3c 05                	cmp    al,0x5
 804e39e:	77 05                	ja     804e3a5 <_httpd_from_hex+0x19>
 804e3a0:	8d 42 c9             	lea    eax,[edx-0x37]
 804e3a3:	eb 03                	jmp    804e3a8 <_httpd_from_hex+0x1c>
 804e3a5:	8d 42 a9             	lea    eax,[edx-0x57]
 804e3a8:	5d                   	pop    ebp
 804e3a9:	0f be c0             	movsx  eax,al
 804e3ac:	c3                   	ret

0804e3ad <_httpd_unescape>:
 804e3ad:	55                   	push   ebp
 804e3ae:	89 e5                	mov    ebp,esp
 804e3b0:	57                   	push   edi
 804e3b1:	56                   	push   esi
 804e3b2:	53                   	push   ebx
 804e3b3:	83 ec 04             	sub    esp,0x4
 804e3b6:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804e3b9:	85 ff                	test   edi,edi
 804e3bb:	89 fb                	mov    ebx,edi
 804e3bd:	89 fe                	mov    esi,edi
 804e3bf:	75 56                	jne    804e417 <_httpd_unescape+0x6a>
 804e3c1:	bf 28 83 05 08       	mov    edi,0x8058328
 804e3c6:	eb 58                	jmp    804e420 <_httpd_unescape+0x73>
 804e3c8:	3c 25                	cmp    al,0x25
 804e3ca:	75 36                	jne    804e402 <_httpd_unescape+0x55>
 804e3cc:	43                   	inc    ebx
 804e3cd:	8a 03                	mov    al,BYTE PTR [ebx]
 804e3cf:	84 c0                	test   al,al
 804e3d1:	74 2c                	je     804e3ff <_httpd_unescape+0x52>
 804e3d3:	0f be c0             	movsx  eax,al
 804e3d6:	43                   	inc    ebx
 804e3d7:	50                   	push   eax
 804e3d8:	e8 af ff ff ff       	call   804e38c <_httpd_from_hex>
 804e3dd:	59                   	pop    ecx
 804e3de:	0f be c0             	movsx  eax,al
 804e3e1:	c1 e0 04             	shl    eax,0x4
 804e3e4:	88 45 f3             	mov    BYTE PTR [ebp-0xd],al
 804e3e7:	88 06                	mov    BYTE PTR [esi],al
 804e3e9:	8a 03                	mov    al,BYTE PTR [ebx]
 804e3eb:	84 c0                	test   al,al
 804e3ed:	74 10                	je     804e3ff <_httpd_unescape+0x52>
 804e3ef:	0f be c0             	movsx  eax,al
 804e3f2:	43                   	inc    ebx
 804e3f3:	50                   	push   eax
 804e3f4:	e8 93 ff ff ff       	call   804e38c <_httpd_from_hex>
 804e3f9:	5a                   	pop    edx
 804e3fa:	02 45 f3             	add    al,BYTE PTR [ebp-0xd]
 804e3fd:	88 06                	mov    BYTE PTR [esi],al
 804e3ff:	46                   	inc    esi
 804e400:	eb 15                	jmp    804e417 <_httpd_unescape+0x6a>
 804e402:	3c 2b                	cmp    al,0x2b
 804e404:	8d 4b 01             	lea    ecx,[ebx+0x1]
 804e407:	8d 56 01             	lea    edx,[esi+0x1]
 804e40a:	75 05                	jne    804e411 <_httpd_unescape+0x64>
 804e40c:	c6 06 20             	mov    BYTE PTR [esi],0x20
 804e40f:	eb 02                	jmp    804e413 <_httpd_unescape+0x66>
 804e411:	88 06                	mov    BYTE PTR [esi],al
 804e413:	89 d6                	mov    esi,edx
 804e415:	89 cb                	mov    ebx,ecx
 804e417:	8a 03                	mov    al,BYTE PTR [ebx]
 804e419:	84 c0                	test   al,al
 804e41b:	75 ab                	jne    804e3c8 <_httpd_unescape+0x1b>
 804e41d:	c6 06 00             	mov    BYTE PTR [esi],0x0
 804e420:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e423:	89 f8                	mov    eax,edi
 804e425:	5b                   	pop    ebx
 804e426:	5e                   	pop    esi
 804e427:	5f                   	pop    edi
 804e428:	5d                   	pop    ebp
 804e429:	c3                   	ret

0804e42a <_httpd_sanitiseUrl>:
 804e42a:	55                   	push   ebp
 804e42b:	89 e5                	mov    ebp,esp
 804e42d:	56                   	push   esi
 804e42e:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804e431:	53                   	push   ebx
 804e432:	89 f2                	mov    edx,esi
 804e434:	89 f1                	mov    ecx,esi
 804e436:	eb 15                	jmp    804e44d <_httpd_sanitiseUrl+0x23>
 804e438:	3c 2f                	cmp    al,0x2f
 804e43a:	75 09                	jne    804e445 <_httpd_sanitiseUrl+0x1b>
 804e43c:	80 7a 01 2f          	cmp    BYTE PTR [edx+0x1],0x2f
 804e440:	8d 5a 01             	lea    ebx,[edx+0x1]
 804e443:	74 06                	je     804e44b <_httpd_sanitiseUrl+0x21>
 804e445:	88 01                	mov    BYTE PTR [ecx],al
 804e447:	8d 5a 01             	lea    ebx,[edx+0x1]
 804e44a:	41                   	inc    ecx
 804e44b:	89 da                	mov    edx,ebx
 804e44d:	8a 02                	mov    al,BYTE PTR [edx]
 804e44f:	84 c0                	test   al,al
 804e451:	75 e5                	jne    804e438 <_httpd_sanitiseUrl+0xe>
 804e453:	89 f0                	mov    eax,esi
 804e455:	89 f3                	mov    ebx,esi
 804e457:	c6 01 00             	mov    BYTE PTR [ecx],0x0
 804e45a:	eb 1c                	jmp    804e478 <_httpd_sanitiseUrl+0x4e>
 804e45c:	80 fa 2f             	cmp    dl,0x2f
 804e45f:	75 0f                	jne    804e470 <_httpd_sanitiseUrl+0x46>
 804e461:	80 78 01 2e          	cmp    BYTE PTR [eax+0x1],0x2e
 804e465:	75 09                	jne    804e470 <_httpd_sanitiseUrl+0x46>
 804e467:	80 78 02 2f          	cmp    BYTE PTR [eax+0x2],0x2f
 804e46b:	8d 48 02             	lea    ecx,[eax+0x2]
 804e46e:	74 06                	je     804e476 <_httpd_sanitiseUrl+0x4c>
 804e470:	88 13                	mov    BYTE PTR [ebx],dl
 804e472:	8d 48 01             	lea    ecx,[eax+0x1]
 804e475:	43                   	inc    ebx
 804e476:	89 c8                	mov    eax,ecx
 804e478:	8a 10                	mov    dl,BYTE PTR [eax]
 804e47a:	84 d2                	test   dl,dl
 804e47c:	75 de                	jne    804e45c <_httpd_sanitiseUrl+0x32>
 804e47e:	89 f2                	mov    edx,esi
 804e480:	89 f0                	mov    eax,esi
 804e482:	c6 03 00             	mov    BYTE PTR [ebx],0x0
 804e485:	eb 28                	jmp    804e4af <_httpd_sanitiseUrl+0x85>
 804e487:	80 f9 2f             	cmp    cl,0x2f
 804e48a:	75 1b                	jne    804e4a7 <_httpd_sanitiseUrl+0x7d>
 804e48c:	80 78 01 2e          	cmp    BYTE PTR [eax+0x1],0x2e
 804e490:	75 13                	jne    804e4a5 <_httpd_sanitiseUrl+0x7b>
 804e492:	80 78 02 2e          	cmp    BYTE PTR [eax+0x2],0x2e
 804e496:	75 0d                	jne    804e4a5 <_httpd_sanitiseUrl+0x7b>
 804e498:	80 78 03 2f          	cmp    BYTE PTR [eax+0x3],0x2f
 804e49c:	8d 58 03             	lea    ebx,[eax+0x3]
 804e49f:	75 04                	jne    804e4a5 <_httpd_sanitiseUrl+0x7b>
 804e4a1:	89 f2                	mov    edx,esi
 804e4a3:	eb 08                	jmp    804e4ad <_httpd_sanitiseUrl+0x83>
 804e4a5:	89 d6                	mov    esi,edx
 804e4a7:	88 0a                	mov    BYTE PTR [edx],cl
 804e4a9:	8d 58 01             	lea    ebx,[eax+0x1]
 804e4ac:	42                   	inc    edx
 804e4ad:	89 d8                	mov    eax,ebx
 804e4af:	8a 08                	mov    cl,BYTE PTR [eax]
 804e4b1:	84 c9                	test   cl,cl
 804e4b3:	75 d2                	jne    804e487 <_httpd_sanitiseUrl+0x5d>
 804e4b5:	c6 02 00             	mov    BYTE PTR [edx],0x0
 804e4b8:	5b                   	pop    ebx
 804e4b9:	5e                   	pop    esi
 804e4ba:	5d                   	pop    ebp
 804e4bb:	c3                   	ret

0804e4bc <_httpd_escape>:
 804e4bc:	55                   	push   ebp
 804e4bd:	31 c9                	xor    ecx,ecx
 804e4bf:	89 e5                	mov    ebp,esp
 804e4c1:	57                   	push   edi
 804e4c2:	56                   	push   esi
 804e4c3:	53                   	push   ebx
 804e4c4:	83 ec 0c             	sub    esp,0xc
 804e4c7:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e4ca:	eb 17                	jmp    804e4e3 <_httpd_escape+0x27>
 804e4cc:	8d 43 e0             	lea    eax,[ebx-0x20]
 804e4cf:	3c 5f                	cmp    al,0x5f
 804e4d1:	77 0c                	ja     804e4df <_httpd_escape+0x23>
 804e4d3:	0f b6 c3             	movzx  eax,bl
 804e4d6:	f6 80 60 6b 05 08 02 	test   BYTE PTR [eax+0x8056b60],0x2
 804e4dd:	75 03                	jne    804e4e2 <_httpd_escape+0x26>
 804e4df:	83 c1 02             	add    ecx,0x2
 804e4e2:	42                   	inc    edx
 804e4e3:	8a 1a                	mov    bl,BYTE PTR [edx]
 804e4e5:	84 db                	test   bl,bl
 804e4e7:	75 e3                	jne    804e4cc <_httpd_escape+0x10>
 804e4e9:	b8 01 00 00 00       	mov    eax,0x1
 804e4ee:	83 ec 0c             	sub    esp,0xc
 804e4f1:	2b 45 08             	sub    eax,DWORD PTR [ebp+0x8]
 804e4f4:	01 c8                	add    eax,ecx
 804e4f6:	01 d0                	add    eax,edx
 804e4f8:	50                   	push   eax
 804e4f9:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e4fc:	e8 0f b1 ff ff       	call   8049610 <malloc@plt>
 804e501:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 804e504:	83 c4 10             	add    esp,0x10
 804e507:	fc                   	cld
 804e508:	89 c6                	mov    esi,eax
 804e50a:	89 c7                	mov    edi,eax
 804e50c:	85 f6                	test   esi,esi
 804e50e:	88 d8                	mov    al,bl
 804e510:	f3 aa                	rep stos BYTE PTR es:[edi],al
 804e512:	74 4e                	je     804e562 <_httpd_escape+0xa6>
 804e514:	8b 3d e0 6b 05 08    	mov    edi,DWORD PTR ds:0x8056be0
 804e51a:	89 f2                	mov    edx,esi
 804e51c:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804e51f:	eb 38                	jmp    804e559 <_httpd_escape+0x9d>
 804e521:	8d 41 e0             	lea    eax,[ecx-0x20]
 804e524:	3c 5f                	cmp    al,0x5f
 804e526:	77 0c                	ja     804e534 <_httpd_escape+0x78>
 804e528:	0f b6 c1             	movzx  eax,cl
 804e52b:	f6 80 60 6b 05 08 02 	test   BYTE PTR [eax+0x8056b60],0x2
 804e532:	75 21                	jne    804e555 <_httpd_escape+0x99>
 804e534:	88 c8                	mov    al,cl
 804e536:	c0 e8 04             	shr    al,0x4
 804e539:	0f b6 c0             	movzx  eax,al
 804e53c:	c6 02 25             	mov    BYTE PTR [edx],0x25
 804e53f:	8a 04 07             	mov    al,BYTE PTR [edi+eax*1]
 804e542:	88 42 01             	mov    BYTE PTR [edx+0x1],al
 804e545:	89 c8                	mov    eax,ecx
 804e547:	83 e0 0f             	and    eax,0xf
 804e54a:	8a 04 07             	mov    al,BYTE PTR [edi+eax*1]
 804e54d:	88 42 02             	mov    BYTE PTR [edx+0x2],al
 804e550:	83 c2 03             	add    edx,0x3
 804e553:	eb 03                	jmp    804e558 <_httpd_escape+0x9c>
 804e555:	88 0a                	mov    BYTE PTR [edx],cl
 804e557:	42                   	inc    edx
 804e558:	43                   	inc    ebx
 804e559:	8a 0b                	mov    cl,BYTE PTR [ebx]
 804e55b:	84 c9                	test   cl,cl
 804e55d:	75 c2                	jne    804e521 <_httpd_escape+0x65>
 804e55f:	c6 02 00             	mov    BYTE PTR [edx],0x0
 804e562:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e565:	89 f0                	mov    eax,esi
 804e567:	5b                   	pop    ebx
 804e568:	5e                   	pop    esi
 804e569:	5f                   	pop    edi
 804e56a:	5d                   	pop    ebp
 804e56b:	c3                   	ret

0804e56c <_httpd_findContentEntry>:
 804e56c:	55                   	push   ebp
 804e56d:	89 e5                	mov    ebp,esp
 804e56f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804e572:	56                   	push   esi
 804e573:	8b 75 10             	mov    esi,DWORD PTR [ebp+0x10]
 804e576:	53                   	push   ebx
 804e577:	8b 58 0c             	mov    ebx,DWORD PTR [eax+0xc]
 804e57a:	eb 2a                	jmp    804e5a6 <_httpd_findContentEntry+0x3a>
 804e57c:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 804e57f:	83 e8 05             	sub    eax,0x5
 804e582:	83 f8 01             	cmp    eax,0x1
 804e585:	76 25                	jbe    804e5ac <_httpd_findContentEntry+0x40>
 804e587:	80 3e 00             	cmp    BYTE PTR [esi],0x0
 804e58a:	75 06                	jne    804e592 <_httpd_findContentEntry+0x26>
 804e58c:	83 7b 08 00          	cmp    DWORD PTR [ebx+0x8],0x0
 804e590:	75 1a                	jne    804e5ac <_httpd_findContentEntry+0x40>
 804e592:	50                   	push   eax
 804e593:	50                   	push   eax
 804e594:	56                   	push   esi
 804e595:	ff 33                	push   DWORD PTR [ebx]
 804e597:	e8 24 b2 ff ff       	call   80497c0 <strcmp@plt>
 804e59c:	83 c4 10             	add    esp,0x10
 804e59f:	85 c0                	test   eax,eax
 804e5a1:	74 09                	je     804e5ac <_httpd_findContentEntry+0x40>
 804e5a3:	8b 5b 1c             	mov    ebx,DWORD PTR [ebx+0x1c]
 804e5a6:	85 db                	test   ebx,ebx
 804e5a8:	75 d2                	jne    804e57c <_httpd_findContentEntry+0x10>
 804e5aa:	eb 09                	jmp    804e5b5 <_httpd_findContentEntry+0x49>
 804e5ac:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5af:	89 98 48 2d 00 00    	mov    DWORD PTR [eax+0x2d48],ebx
 804e5b5:	8d 65 f8             	lea    esp,[ebp-0x8]
 804e5b8:	89 d8                	mov    eax,ebx
 804e5ba:	5b                   	pop    ebx
 804e5bb:	5e                   	pop    esi
 804e5bc:	5d                   	pop    ebp
 804e5bd:	c3                   	ret

0804e5be <_httpd_findContentDir>:
 804e5be:	55                   	push   ebp
 804e5bf:	89 e5                	mov    ebp,esp
 804e5c1:	57                   	push   edi
 804e5c2:	56                   	push   esi
 804e5c3:	53                   	push   ebx
 804e5c4:	81 ec 20 04 00 00    	sub    esp,0x420
 804e5ca:	68 00 04 00 00       	push   0x400
 804e5cf:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804e5d2:	8d 9d f0 fb ff ff    	lea    ebx,[ebp-0x410]
 804e5d8:	53                   	push   ebx
 804e5d9:	e8 32 ad ff ff       	call   8049310 <strncpy@plt>
 804e5de:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804e5e1:	83 c4 0c             	add    esp,0xc
 804e5e4:	8b 80 54 39 00 00    	mov    eax,DWORD PTR [eax+0x3954]
 804e5ea:	89 85 e0 fb ff ff    	mov    DWORD PTR [ebp-0x420],eax
 804e5f0:	8d 45 f0             	lea    eax,[ebp-0x10]
 804e5f3:	50                   	push   eax
 804e5f4:	68 b0 66 05 08       	push   0x80566b0
 804e5f9:	53                   	push   ebx
 804e5fa:	e8 61 b0 ff ff       	call   8049660 <strtok_r@plt>
 804e5ff:	89 c6                	mov    esi,eax
 804e601:	eb 7f                	jmp    804e682 <_httpd_findContentDir+0xc4>
 804e603:	8b 85 e0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x420]
 804e609:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 804e60c:	eb 14                	jmp    804e622 <_httpd_findContentDir+0x64>
 804e60e:	50                   	push   eax
 804e60f:	50                   	push   eax
 804e610:	56                   	push   esi
 804e611:	ff 33                	push   DWORD PTR [ebx]
 804e613:	e8 a8 b1 ff ff       	call   80497c0 <strcmp@plt>
 804e618:	83 c4 10             	add    esp,0x10
 804e61b:	85 c0                	test   eax,eax
 804e61d:	74 4a                	je     804e669 <_httpd_findContentDir+0xab>
 804e61f:	8b 5b 08             	mov    ebx,DWORD PTR [ebx+0x8]
 804e622:	85 db                	test   ebx,ebx
 804e624:	75 e8                	jne    804e60e <_httpd_findContentDir+0x50>
 804e626:	83 7d 10 01          	cmp    DWORD PTR [ebp+0x10],0x1
 804e62a:	74 0c                	je     804e638 <_httpd_findContentDir+0x7a>
 804e62c:	c7 85 e0 fb ff ff 00 	mov    DWORD PTR [ebp-0x420],0x0
 804e633:	00 00 00 
 804e636:	eb 55                	jmp    804e68d <_httpd_findContentDir+0xcf>
 804e638:	83 ec 0c             	sub    esp,0xc
 804e63b:	6a 10                	push   0x10
 804e63d:	e8 ce af ff ff       	call   8049610 <malloc@plt>
 804e642:	fc                   	cld
 804e643:	89 c3                	mov    ebx,eax
 804e645:	31 c0                	xor    eax,eax
 804e647:	89 df                	mov    edi,ebx
 804e649:	ab                   	stos   DWORD PTR es:[edi],eax
 804e64a:	ab                   	stos   DWORD PTR es:[edi],eax
 804e64b:	ab                   	stos   DWORD PTR es:[edi],eax
 804e64c:	ab                   	stos   DWORD PTR es:[edi],eax
 804e64d:	89 34 24             	mov    DWORD PTR [esp],esi
 804e650:	e8 2b b1 ff ff       	call   8049780 <strdup@plt>
 804e655:	8b 95 e0 fb ff ff    	mov    edx,DWORD PTR [ebp-0x420]
 804e65b:	83 c4 10             	add    esp,0x10
 804e65e:	89 03                	mov    DWORD PTR [ebx],eax
 804e660:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 804e663:	89 5a 04             	mov    DWORD PTR [edx+0x4],ebx
 804e666:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 804e669:	50                   	push   eax
 804e66a:	8d 45 f0             	lea    eax,[ebp-0x10]
 804e66d:	50                   	push   eax
 804e66e:	68 b0 66 05 08       	push   0x80566b0
 804e673:	6a 00                	push   0x0
 804e675:	e8 e6 af ff ff       	call   8049660 <strtok_r@plt>
 804e67a:	89 9d e0 fb ff ff    	mov    DWORD PTR [ebp-0x420],ebx
 804e680:	89 c6                	mov    esi,eax
 804e682:	83 c4 10             	add    esp,0x10
 804e685:	85 f6                	test   esi,esi
 804e687:	0f 85 76 ff ff ff    	jne    804e603 <_httpd_findContentDir+0x45>
 804e68d:	8b 85 e0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x420]
 804e693:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e696:	5b                   	pop    ebx
 804e697:	5e                   	pop    esi
 804e698:	5f                   	pop    edi
 804e699:	5d                   	pop    ebp
 804e69a:	c3                   	ret

0804e69b <_httpd_formatTimeString>:
 804e69b:	55                   	push   ebp
 804e69c:	89 e5                	mov    ebp,esp
 804e69e:	53                   	push   ebx
 804e69f:	83 ec 34             	sub    esp,0x34
 804e6a2:	83 7d 10 00          	cmp    DWORD PTR [ebp+0x10],0x0
 804e6a6:	75 10                	jne    804e6b8 <_httpd_formatTimeString+0x1d>
 804e6a8:	83 ec 0c             	sub    esp,0xc
 804e6ab:	6a 00                	push   0x0
 804e6ad:	e8 4e af ff ff       	call   8049600 <time@plt>
 804e6b2:	83 c4 10             	add    esp,0x10
 804e6b5:	89 45 10             	mov    DWORD PTR [ebp+0x10],eax
 804e6b8:	52                   	push   edx
 804e6b9:	52                   	push   edx
 804e6ba:	8d 5d d0             	lea    ebx,[ebp-0x30]
 804e6bd:	53                   	push   ebx
 804e6be:	8d 45 10             	lea    eax,[ebp+0x10]
 804e6c1:	50                   	push   eax
 804e6c2:	e8 29 ad ff ff       	call   80493f0 <gmtime_r@plt>
 804e6c7:	53                   	push   ebx
 804e6c8:	68 42 69 05 08       	push   0x8056942
 804e6cd:	6a 28                	push   0x28
 804e6cf:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804e6d2:	e8 79 b0 ff ff       	call   8049750 <strftime@plt>
 804e6d7:	83 c4 20             	add    esp,0x20
 804e6da:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804e6dd:	c9                   	leave
 804e6de:	c3                   	ret

0804e6df <_httpd_checkLastModified>:
 804e6df:	55                   	push   ebp
 804e6e0:	89 e5                	mov    ebp,esp
 804e6e2:	56                   	push   esi
 804e6e3:	53                   	push   ebx
 804e6e4:	83 ec 34             	sub    esp,0x34
 804e6e7:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804e6ea:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804e6ed:	8d 75 d0             	lea    esi,[ebp-0x30]
 804e6f0:	56                   	push   esi
 804e6f1:	53                   	push   ebx
 804e6f2:	81 c3 40 24 00 00    	add    ebx,0x2440
 804e6f8:	e8 9e ff ff ff       	call   804e69b <_httpd_formatTimeString>
 804e6fd:	59                   	pop    ecx
 804e6fe:	58                   	pop    eax
 804e6ff:	53                   	push   ebx
 804e700:	56                   	push   esi
 804e701:	e8 ba b0 ff ff       	call   80497c0 <strcmp@plt>
 804e706:	83 c4 10             	add    esp,0x10
 804e709:	85 c0                	test   eax,eax
 804e70b:	0f 95 c0             	setne  al
 804e70e:	8d 65 f8             	lea    esp,[ebp-0x8]
 804e711:	0f b6 c0             	movzx  eax,al
 804e714:	5b                   	pop    ebx
 804e715:	5e                   	pop    esi
 804e716:	5d                   	pop    ebp
 804e717:	c3                   	ret

0804e718 <_httpd_storeData>:
 804e718:	55                   	push   ebp
 804e719:	89 e5                	mov    ebp,esp
 804e71b:	57                   	push   edi
 804e71c:	56                   	push   esi
 804e71d:	53                   	push   ebx
 804e71e:	83 ec 4c             	sub    esp,0x4c
 804e721:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804e724:	85 d2                	test   edx,edx
 804e726:	0f 84 8c 00 00 00    	je     804e7b8 <_httpd_storeData+0xa0>
 804e72c:	8d 5d c2             	lea    ebx,[ebp-0x3e]
 804e72f:	b9 32 00 00 00       	mov    ecx,0x32
 804e734:	fc                   	cld
 804e735:	89 df                	mov    edi,ebx
 804e737:	31 c0                	xor    eax,eax
 804e739:	f3 aa                	rep stos BYTE PTR es:[edi],al
 804e73b:	89 d6                	mov    esi,edx
 804e73d:	89 df                	mov    edi,ebx
 804e73f:	31 db                	xor    ebx,ebx
 804e741:	eb 56                	jmp    804e799 <_httpd_storeData+0x81>
 804e743:	3c 3d                	cmp    al,0x3d
 804e745:	75 08                	jne    804e74f <_httpd_storeData+0x37>
 804e747:	46                   	inc    esi
 804e748:	89 f3                	mov    ebx,esi
 804e74a:	c6 07 00             	mov    BYTE PTR [edi],0x0
 804e74d:	eb 4a                	jmp    804e799 <_httpd_storeData+0x81>
 804e74f:	3c 26                	cmp    al,0x26
 804e751:	75 1d                	jne    804e770 <_httpd_storeData+0x58>
 804e753:	c6 06 00             	mov    BYTE PTR [esi],0x0
 804e756:	46                   	inc    esi
 804e757:	53                   	push   ebx
 804e758:	e8 50 fc ff ff       	call   804e3ad <_httpd_unescape>
 804e75d:	8d 5d c2             	lea    ebx,[ebp-0x3e]
 804e760:	89 df                	mov    edi,ebx
 804e762:	50                   	push   eax
 804e763:	53                   	push   ebx
 804e764:	31 db                	xor    ebx,ebx
 804e766:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804e769:	e8 0b ed ff ff       	call   804d479 <httpdAddVariable>
 804e76e:	eb 23                	jmp    804e793 <_httpd_storeData+0x7b>
 804e770:	85 db                	test   ebx,ebx
 804e772:	8d 56 01             	lea    edx,[esi+0x1]
 804e775:	74 04                	je     804e77b <_httpd_storeData+0x63>
 804e777:	89 d6                	mov    esi,edx
 804e779:	eb 1e                	jmp    804e799 <_httpd_storeData+0x81>
 804e77b:	3c 2e                	cmp    al,0x2e
 804e77d:	89 d6                	mov    esi,edx
 804e77f:	88 07                	mov    BYTE PTR [edi],al
 804e781:	75 15                	jne    804e798 <_httpd_storeData+0x80>
 804e783:	50                   	push   eax
 804e784:	50                   	push   eax
 804e785:	68 56 69 05 08       	push   0x8056956
 804e78a:	57                   	push   edi
 804e78b:	83 c7 05             	add    edi,0x5
 804e78e:	e8 8d ad ff ff       	call   8049520 <strcpy@plt>
 804e793:	83 c4 10             	add    esp,0x10
 804e796:	eb 01                	jmp    804e799 <_httpd_storeData+0x81>
 804e798:	47                   	inc    edi
 804e799:	8a 06                	mov    al,BYTE PTR [esi]
 804e79b:	84 c0                	test   al,al
 804e79d:	75 a4                	jne    804e743 <_httpd_storeData+0x2b>
 804e79f:	c6 06 00             	mov    BYTE PTR [esi],0x0
 804e7a2:	53                   	push   ebx
 804e7a3:	e8 05 fc ff ff       	call   804e3ad <_httpd_unescape>
 804e7a8:	50                   	push   eax
 804e7a9:	8d 45 c2             	lea    eax,[ebp-0x3e]
 804e7ac:	50                   	push   eax
 804e7ad:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804e7b0:	e8 c4 ec ff ff       	call   804d479 <httpdAddVariable>
 804e7b5:	83 c4 10             	add    esp,0x10
 804e7b8:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e7bb:	5b                   	pop    ebx
 804e7bc:	5e                   	pop    esi
 804e7bd:	5f                   	pop    edi
 804e7be:	5d                   	pop    ebp
 804e7bf:	c3                   	ret

0804e7c0 <_httpd_freeVariables>:
 804e7c0:	55                   	push   ebp
 804e7c1:	89 e5                	mov    ebp,esp
 804e7c3:	56                   	push   esi
 804e7c4:	53                   	push   ebx
 804e7c5:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804e7c8:	85 db                	test   ebx,ebx
 804e7ca:	74 3e                	je     804e80a <_httpd_freeVariables+0x4a>
 804e7cc:	83 ec 0c             	sub    esp,0xc
 804e7cf:	ff 73 0c             	push   DWORD PTR [ebx+0xc]
 804e7d2:	e8 e9 ff ff ff       	call   804e7c0 <_httpd_freeVariables>
 804e7d7:	83 c4 10             	add    esp,0x10
 804e7da:	c7 43 0c 00 00 00 00 	mov    DWORD PTR [ebx+0xc],0x0
 804e7e1:	83 ec 0c             	sub    esp,0xc
 804e7e4:	8b 73 08             	mov    esi,DWORD PTR [ebx+0x8]
 804e7e7:	ff 33                	push   DWORD PTR [ebx]
 804e7e9:	e8 42 ac ff ff       	call   8049430 <free@plt>
 804e7ee:	58                   	pop    eax
 804e7ef:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 804e7f2:	e8 39 ac ff ff       	call   8049430 <free@plt>
 804e7f7:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804e7fa:	e8 31 ac ff ff       	call   8049430 <free@plt>
 804e7ff:	83 c4 10             	add    esp,0x10
 804e802:	85 f6                	test   esi,esi
 804e804:	74 04                	je     804e80a <_httpd_freeVariables+0x4a>
 804e806:	89 f3                	mov    ebx,esi
 804e808:	eb d7                	jmp    804e7e1 <_httpd_freeVariables+0x21>
 804e80a:	8d 65 f8             	lea    esp,[ebp-0x8]
 804e80d:	5b                   	pop    ebx
 804e80e:	5e                   	pop    esi
 804e80f:	5d                   	pop    ebp
 804e810:	c3                   	ret

0804e811 <_httpd_writeErrorLog>:
 804e811:	55                   	push   ebp
 804e812:	89 e5                	mov    ebp,esp
 804e814:	57                   	push   edi
 804e815:	56                   	push   esi
 804e816:	53                   	push   ebx
 804e817:	83 ec 3c             	sub    esp,0x3c
 804e81a:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804e81d:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 804e820:	83 be 60 39 00 00 00 	cmp    DWORD PTR [esi+0x3960],0x0
 804e827:	74 5f                	je     804e888 <_httpd_writeErrorLog+0x77>
 804e829:	83 ec 0c             	sub    esp,0xc
 804e82c:	6a 00                	push   0x0
 804e82e:	e8 cd ad ff ff       	call   8049600 <time@plt>
 804e833:	8d 5d d2             	lea    ebx,[ebp-0x2e]
 804e836:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e839:	8d 45 f0             	lea    eax,[ebp-0x10]
 804e83c:	89 04 24             	mov    DWORD PTR [esp],eax
 804e83f:	e8 3c aa ff ff       	call   8049280 <localtime@plt>
 804e844:	50                   	push   eax
 804e845:	68 5c 69 05 08       	push   0x805695c
 804e84a:	6a 1e                	push   0x1e
 804e84c:	53                   	push   ebx
 804e84d:	e8 fe ae ff ff       	call   8049750 <strftime@plt>
 804e852:	83 c4 20             	add    esp,0x20
 804e855:	80 7e 14 00          	cmp    BYTE PTR [esi+0x14],0x0
 804e859:	74 12                	je     804e86d <_httpd_writeErrorLog+0x5c>
 804e85b:	50                   	push   eax
 804e85c:	50                   	push   eax
 804e85d:	57                   	push   edi
 804e85e:	8d 46 14             	lea    eax,[esi+0x14]
 804e861:	50                   	push   eax
 804e862:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804e865:	53                   	push   ebx
 804e866:	68 6b 69 05 08       	push   0x805696b
 804e86b:	eb 0d                	jmp    804e87a <_httpd_writeErrorLog+0x69>
 804e86d:	83 ec 0c             	sub    esp,0xc
 804e870:	57                   	push   edi
 804e871:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804e874:	53                   	push   ebx
 804e875:	68 85 69 05 08       	push   0x8056985
 804e87a:	ff b6 60 39 00 00    	push   DWORD PTR [esi+0x3960]
 804e880:	e8 6b ad ff ff       	call   80495f0 <fprintf@plt>
 804e885:	83 c4 20             	add    esp,0x20
 804e888:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e88b:	5b                   	pop    ebx
 804e88c:	5e                   	pop    esi
 804e88d:	5f                   	pop    edi
 804e88e:	5d                   	pop    ebp
 804e88f:	c3                   	ret

0804e890 <_httpd_writeAccessLog>:
 804e890:	55                   	push   ebp
 804e891:	89 e5                	mov    ebp,esp
 804e893:	57                   	push   edi
 804e894:	56                   	push   esi
 804e895:	53                   	push   ebx
 804e896:	83 ec 3c             	sub    esp,0x3c
 804e899:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804e89c:	83 bf 5c 39 00 00 00 	cmp    DWORD PTR [edi+0x395c],0x0
 804e8a3:	74 6d                	je     804e912 <_httpd_writeAccessLog+0x82>
 804e8a5:	83 ec 0c             	sub    esp,0xc
 804e8a8:	6a 00                	push   0x0
 804e8aa:	e8 51 ad ff ff       	call   8049600 <time@plt>
 804e8af:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804e8b2:	8d 45 f0             	lea    eax,[ebp-0x10]
 804e8b5:	89 04 24             	mov    DWORD PTR [esp],eax
 804e8b8:	e8 c3 a9 ff ff       	call   8049280 <localtime@plt>
 804e8bd:	50                   	push   eax
 804e8be:	68 93 69 05 08       	push   0x8056993
 804e8c3:	6a 1e                	push   0x1e
 804e8c5:	8d 45 d2             	lea    eax,[ebp-0x2e]
 804e8c8:	50                   	push   eax
 804e8c9:	e8 82 ae ff ff       	call   8049750 <strftime@plt>
 804e8ce:	83 c4 14             	add    esp,0x14
 804e8d1:	8d 87 4d 31 00 00    	lea    eax,[edi+0x314d]
 804e8d7:	50                   	push   eax
 804e8d8:	e8 b3 ac ff ff       	call   8049590 <atoi@plt>
 804e8dd:	8b 9f 44 2d 00 00    	mov    ebx,DWORD PTR [edi+0x2d44]
 804e8e3:	89 3c 24             	mov    DWORD PTR [esp],edi
 804e8e6:	89 c6                	mov    esi,eax
 804e8e8:	e8 e2 e2 ff ff       	call   804cbcf <httpdRequestMethodName>
 804e8ed:	8d 97 40 14 00 00    	lea    edx,[edi+0x1440]
 804e8f3:	53                   	push   ebx
 804e8f4:	56                   	push   esi
 804e8f5:	52                   	push   edx
 804e8f6:	50                   	push   eax
 804e8f7:	8d 45 d2             	lea    eax,[ebp-0x2e]
 804e8fa:	50                   	push   eax
 804e8fb:	8d 47 14             	lea    eax,[edi+0x14]
 804e8fe:	50                   	push   eax
 804e8ff:	68 a2 69 05 08       	push   0x80569a2
 804e904:	ff b7 5c 39 00 00    	push   DWORD PTR [edi+0x395c]
 804e90a:	e8 e1 ac ff ff       	call   80495f0 <fprintf@plt>
 804e90f:	83 c4 30             	add    esp,0x30
 804e912:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e915:	5b                   	pop    ebx
 804e916:	5e                   	pop    esi
 804e917:	5f                   	pop    edi
 804e918:	5d                   	pop    ebp
 804e919:	c3                   	ret

0804e91a <_httpd_net_write>:
 804e91a:	55                   	push   ebp
 804e91b:	89 e5                	mov    ebp,esp
 804e91d:	5d                   	pop    ebp
 804e91e:	e9 fd a9 ff ff       	jmp    8049320 <write@plt>

0804e923 <_httpd_sendText>:
 804e923:	55                   	push   ebp
 804e924:	89 e5                	mov    ebp,esp
 804e926:	57                   	push   edi
 804e927:	56                   	push   esi
 804e928:	83 ce ff             	or     esi,0xffffffff
 804e92b:	53                   	push   ebx
 804e92c:	31 db                	xor    ebx,ebx
 804e92e:	83 ec 10             	sub    esp,0x10
 804e931:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804e934:	88 d8                	mov    al,bl
 804e936:	fc                   	cld
 804e937:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804e93a:	89 f1                	mov    ecx,esi
 804e93c:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804e93e:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804e941:	f7 d1                	not    ecx
 804e943:	49                   	dec    ecx
 804e944:	01 8a 44 2d 00 00    	add    DWORD PTR [edx+0x2d44],ecx
 804e94a:	89 f1                	mov    ecx,esi
 804e94c:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804e94e:	f7 d1                	not    ecx
 804e950:	49                   	dec    ecx
 804e951:	51                   	push   ecx
 804e952:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804e955:	ff 72 08             	push   DWORD PTR [edx+0x8]
 804e958:	e8 bd ff ff ff       	call   804e91a <_httpd_net_write>
 804e95d:	83 c4 10             	add    esp,0x10
 804e960:	8d 65 f4             	lea    esp,[ebp-0xc]
 804e963:	5b                   	pop    ebx
 804e964:	5e                   	pop    esi
 804e965:	5f                   	pop    edi
 804e966:	5d                   	pop    ebp
 804e967:	c3                   	ret

0804e968 <_httpd_sendHeaders>:
 804e968:	55                   	push   ebp
 804e969:	89 e5                	mov    ebp,esp
 804e96b:	57                   	push   edi
 804e96c:	56                   	push   esi
 804e96d:	53                   	push   ebx
 804e96e:	81 ec ac 00 00 00    	sub    esp,0xac
 804e974:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804e977:	80 bb 4c 2d 00 00 00 	cmp    BYTE PTR [ebx+0x2d4c],0x0
 804e97e:	0f 85 e9 01 00 00    	jne    804eb6d <_httpd_sendHeaders+0x205>
 804e984:	c6 83 4c 2d 00 00 01 	mov    BYTE PTR [ebx+0x2d4c],0x1
 804e98b:	8d 75 cc             	lea    esi,[ebp-0x34]
 804e98e:	52                   	push   edx
 804e98f:	6a 09                	push   0x9
 804e991:	68 bd 69 05 08       	push   0x80569bd
 804e996:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804e999:	e8 7c ff ff ff       	call   804e91a <_httpd_net_write>
 804e99e:	8d 83 4d 31 00 00    	lea    eax,[ebx+0x314d]
 804e9a4:	83 c9 ff             	or     ecx,0xffffffff
 804e9a7:	fc                   	cld
 804e9a8:	89 85 68 ff ff ff    	mov    DWORD PTR [ebp-0x98],eax
 804e9ae:	89 c7                	mov    edi,eax
 804e9b0:	31 c0                	xor    eax,eax
 804e9b2:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804e9b4:	83 c4 0c             	add    esp,0xc
 804e9b7:	8d bb 4d 2d 00 00    	lea    edi,[ebx+0x2d4d]
 804e9bd:	f7 d1                	not    ecx
 804e9bf:	49                   	dec    ecx
 804e9c0:	51                   	push   ecx
 804e9c1:	ff b5 68 ff ff ff    	push   DWORD PTR [ebp-0x98]
 804e9c7:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804e9ca:	e8 4b ff ff ff       	call   804e91a <_httpd_net_write>
 804e9cf:	31 c0                	xor    eax,eax
 804e9d1:	83 c9 ff             	or     ecx,0xffffffff
 804e9d4:	fc                   	cld
 804e9d5:	89 bd 6c ff ff ff    	mov    DWORD PTR [ebp-0x94],edi
 804e9db:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804e9dd:	83 c4 0c             	add    esp,0xc
 804e9e0:	89 f7                	mov    edi,esi
 804e9e2:	f7 d1                	not    ecx
 804e9e4:	49                   	dec    ecx
 804e9e5:	51                   	push   ecx
 804e9e6:	ff b5 6c ff ff ff    	push   DWORD PTR [ebp-0x94]
 804e9ec:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804e9ef:	e8 26 ff ff ff       	call   804e91a <_httpd_net_write>
 804e9f4:	83 c4 0c             	add    esp,0xc
 804e9f7:	6a 00                	push   0x0
 804e9f9:	56                   	push   esi
 804e9fa:	53                   	push   ebx
 804e9fb:	e8 9b fc ff ff       	call   804e69b <_httpd_formatTimeString>
 804ea00:	83 c4 0c             	add    esp,0xc
 804ea03:	6a 06                	push   0x6
 804ea05:	68 c7 69 05 08       	push   0x80569c7
 804ea0a:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804ea0d:	e8 08 ff ff ff       	call   804e91a <_httpd_net_write>
 804ea12:	31 c0                	xor    eax,eax
 804ea14:	83 c9 ff             	or     ecx,0xffffffff
 804ea17:	fc                   	cld
 804ea18:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ea1a:	83 c4 0c             	add    esp,0xc
 804ea1d:	f7 d1                	not    ecx
 804ea1f:	49                   	dec    ecx
 804ea20:	51                   	push   ecx
 804ea21:	56                   	push   esi
 804ea22:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804ea25:	e8 f0 fe ff ff       	call   804e91a <_httpd_net_write>
 804ea2a:	83 c4 0c             	add    esp,0xc
 804ea2d:	6a 01                	push   0x1
 804ea2f:	68 d4 67 05 08       	push   0x80567d4
 804ea34:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804ea37:	e8 de fe ff ff       	call   804e91a <_httpd_net_write>
 804ea3c:	83 c4 0c             	add    esp,0xc
 804ea3f:	6a 12                	push   0x12
 804ea41:	68 ce 69 05 08       	push   0x80569ce
 804ea46:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804ea49:	e8 cc fe ff ff       	call   804e91a <_httpd_net_write>
 804ea4e:	83 c4 0c             	add    esp,0xc
 804ea51:	6a 0e                	push   0xe
 804ea53:	68 33 68 05 08       	push   0x8056833
 804ea58:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804ea5b:	e8 ba fe ff ff       	call   804e91a <_httpd_net_write>
 804ea60:	8d 83 4d 35 00 00    	lea    eax,[ebx+0x354d]
 804ea66:	83 c9 ff             	or     ecx,0xffffffff
 804ea69:	fc                   	cld
 804ea6a:	89 85 70 ff ff ff    	mov    DWORD PTR [ebp-0x90],eax
 804ea70:	89 c7                	mov    edi,eax
 804ea72:	31 c0                	xor    eax,eax
 804ea74:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ea76:	f7 d1                	not    ecx
 804ea78:	49                   	dec    ecx
 804ea79:	83 c4 0c             	add    esp,0xc
 804ea7c:	51                   	push   ecx
 804ea7d:	ff b5 70 ff ff ff    	push   DWORD PTR [ebp-0x90]
 804ea83:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804ea86:	e8 8f fe ff ff       	call   804e91a <_httpd_net_write>
 804ea8b:	83 c4 0c             	add    esp,0xc
 804ea8e:	6a 01                	push   0x1
 804ea90:	68 d4 67 05 08       	push   0x80567d4
 804ea95:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804ea98:	e8 7d fe ff ff       	call   804e91a <_httpd_net_write>
 804ea9d:	83 c4 10             	add    esp,0x10
 804eaa0:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 804eaa4:	0f 8e b0 00 00 00    	jle    804eb5a <_httpd_sendHeaders+0x1f2>
 804eaaa:	50                   	push   eax
 804eaab:	6a 10                	push   0x10
 804eaad:	68 42 68 05 08       	push   0x8056842
 804eab2:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804eab5:	e8 60 fe ff ff       	call   804e91a <_httpd_net_write>
 804eaba:	8d 85 7c ff ff ff    	lea    eax,[ebp-0x84]
 804eac0:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804eac3:	89 85 50 ff ff ff    	mov    DWORD PTR [ebp-0xb0],eax
 804eac9:	68 8c 77 05 08       	push   0x805778c
 804eace:	6a 50                	push   0x50
 804ead0:	50                   	push   eax
 804ead1:	e8 8a ac ff ff       	call   8049760 <snprintf@plt>
 804ead6:	8b bd 50 ff ff ff    	mov    edi,DWORD PTR [ebp-0xb0]
 804eadc:	31 c0                	xor    eax,eax
 804eade:	fc                   	cld
 804eadf:	83 c9 ff             	or     ecx,0xffffffff
 804eae2:	83 c4 1c             	add    esp,0x1c
 804eae5:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804eae7:	8d 85 7c ff ff ff    	lea    eax,[ebp-0x84]
 804eaed:	89 f7                	mov    edi,esi
 804eaef:	f7 d1                	not    ecx
 804eaf1:	49                   	dec    ecx
 804eaf2:	51                   	push   ecx
 804eaf3:	50                   	push   eax
 804eaf4:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804eaf7:	e8 1e fe ff ff       	call   804e91a <_httpd_net_write>
 804eafc:	83 c4 0c             	add    esp,0xc
 804eaff:	6a 01                	push   0x1
 804eb01:	68 d4 67 05 08       	push   0x80567d4
 804eb06:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804eb09:	e8 0c fe ff ff       	call   804e91a <_httpd_net_write>
 804eb0e:	83 c4 0c             	add    esp,0xc
 804eb11:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804eb14:	56                   	push   esi
 804eb15:	53                   	push   ebx
 804eb16:	e8 80 fb ff ff       	call   804e69b <_httpd_formatTimeString>
 804eb1b:	83 c4 0c             	add    esp,0xc
 804eb1e:	6a 0f                	push   0xf
 804eb20:	68 e1 69 05 08       	push   0x80569e1
 804eb25:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804eb28:	e8 ed fd ff ff       	call   804e91a <_httpd_net_write>
 804eb2d:	31 c0                	xor    eax,eax
 804eb2f:	83 c9 ff             	or     ecx,0xffffffff
 804eb32:	fc                   	cld
 804eb33:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804eb35:	83 c4 0c             	add    esp,0xc
 804eb38:	f7 d1                	not    ecx
 804eb3a:	49                   	dec    ecx
 804eb3b:	51                   	push   ecx
 804eb3c:	56                   	push   esi
 804eb3d:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804eb40:	e8 d5 fd ff ff       	call   804e91a <_httpd_net_write>
 804eb45:	83 c4 0c             	add    esp,0xc
 804eb48:	6a 01                	push   0x1
 804eb4a:	68 d4 67 05 08       	push   0x80567d4
 804eb4f:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804eb52:	e8 c3 fd ff ff       	call   804e91a <_httpd_net_write>
 804eb57:	83 c4 10             	add    esp,0x10
 804eb5a:	50                   	push   eax
 804eb5b:	6a 01                	push   0x1
 804eb5d:	68 d4 67 05 08       	push   0x80567d4
 804eb62:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804eb65:	e8 b0 fd ff ff       	call   804e91a <_httpd_net_write>
 804eb6a:	83 c4 10             	add    esp,0x10
 804eb6d:	8d 65 f4             	lea    esp,[ebp-0xc]
 804eb70:	5b                   	pop    ebx
 804eb71:	5e                   	pop    esi
 804eb72:	5f                   	pop    edi
 804eb73:	5d                   	pop    ebp
 804eb74:	c3                   	ret

0804eb75 <_httpd_send404>:
 804eb75:	55                   	push   ebp
 804eb76:	89 e5                	mov    ebp,esp
 804eb78:	56                   	push   esi
 804eb79:	53                   	push   ebx
 804eb7a:	81 ec 00 04 00 00    	sub    esp,0x400
 804eb80:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804eb83:	8d 9d f8 fb ff ff    	lea    ebx,[ebp-0x408]
 804eb89:	8d 86 40 14 00 00    	lea    eax,[esi+0x1440]
 804eb8f:	50                   	push   eax
 804eb90:	68 f1 69 05 08       	push   0x80569f1
 804eb95:	68 00 04 00 00       	push   0x400
 804eb9a:	53                   	push   ebx
 804eb9b:	e8 c0 ab ff ff       	call   8049760 <snprintf@plt>
 804eba0:	83 c4 0c             	add    esp,0xc
 804eba3:	53                   	push   ebx
 804eba4:	68 fb 66 05 08       	push   0x80566fb
 804eba9:	56                   	push   esi
 804ebaa:	e8 62 fc ff ff       	call   804e811 <_httpd_writeErrorLog>
 804ebaf:	59                   	pop    ecx
 804ebb0:	5b                   	pop    ebx
 804ebb1:	68 09 6a 05 08       	push   0x8056a09
 804ebb6:	56                   	push   esi
 804ebb7:	e8 52 e4 ff ff       	call   804d00e <httpdSetResponse>
 804ebbc:	8b 86 6c 39 00 00    	mov    eax,DWORD PTR [esi+0x396c]
 804ebc2:	83 c4 10             	add    esp,0x10
 804ebc5:	85 c0                	test   eax,eax
 804ebc7:	74 0c                	je     804ebd5 <_httpd_send404+0x60>
 804ebc9:	52                   	push   edx
 804ebca:	52                   	push   edx
 804ebcb:	68 94 01 00 00       	push   0x194
 804ebd0:	56                   	push   esi
 804ebd1:	ff d0                	call   eax
 804ebd3:	eb 32                	jmp    804ec07 <_httpd_send404+0x92>
 804ebd5:	50                   	push   eax
 804ebd6:	6a 00                	push   0x0
 804ebd8:	6a 00                	push   0x0
 804ebda:	56                   	push   esi
 804ebdb:	e8 88 fd ff ff       	call   804e968 <_httpd_sendHeaders>
 804ebe0:	59                   	pop    ecx
 804ebe1:	5b                   	pop    ebx
 804ebe2:	68 18 6a 05 08       	push   0x8056a18
 804ebe7:	56                   	push   esi
 804ebe8:	e8 36 fd ff ff       	call   804e923 <_httpd_sendText>
 804ebed:	58                   	pop    eax
 804ebee:	5a                   	pop    edx
 804ebef:	68 49 6a 05 08       	push   0x8056a49
 804ebf4:	56                   	push   esi
 804ebf5:	e8 29 fd ff ff       	call   804e923 <_httpd_sendText>
 804ebfa:	59                   	pop    ecx
 804ebfb:	5b                   	pop    ebx
 804ebfc:	68 78 6a 05 08       	push   0x8056a78
 804ec01:	56                   	push   esi
 804ec02:	e8 1c fd ff ff       	call   804e923 <_httpd_sendText>
 804ec07:	83 c4 10             	add    esp,0x10
 804ec0a:	8d 65 f8             	lea    esp,[ebp-0x8]
 804ec0d:	5b                   	pop    ebx
 804ec0e:	5e                   	pop    esi
 804ec0f:	5d                   	pop    ebp
 804ec10:	c3                   	ret

0804ec11 <_httpd_send403>:
 804ec11:	55                   	push   ebp
 804ec12:	89 e5                	mov    ebp,esp
 804ec14:	53                   	push   ebx
 804ec15:	83 ec 0c             	sub    esp,0xc
 804ec18:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804ec1b:	68 88 6a 05 08       	push   0x8056a88
 804ec20:	53                   	push   ebx
 804ec21:	e8 e8 e3 ff ff       	call   804d00e <httpdSetResponse>
 804ec26:	8b 83 68 39 00 00    	mov    eax,DWORD PTR [ebx+0x3968]
 804ec2c:	83 c4 10             	add    esp,0x10
 804ec2f:	85 c0                	test   eax,eax
 804ec31:	74 0c                	je     804ec3f <_httpd_send403+0x2e>
 804ec33:	52                   	push   edx
 804ec34:	52                   	push   edx
 804ec35:	68 93 01 00 00       	push   0x193
 804ec3a:	53                   	push   ebx
 804ec3b:	ff d0                	call   eax
 804ec3d:	eb 25                	jmp    804ec64 <_httpd_send403+0x53>
 804ec3f:	50                   	push   eax
 804ec40:	6a 00                	push   0x0
 804ec42:	6a 00                	push   0x0
 804ec44:	53                   	push   ebx
 804ec45:	e8 1e fd ff ff       	call   804e968 <_httpd_sendHeaders>
 804ec4a:	59                   	pop    ecx
 804ec4b:	58                   	pop    eax
 804ec4c:	68 9f 6a 05 08       	push   0x8056a9f
 804ec51:	53                   	push   ebx
 804ec52:	e8 cc fc ff ff       	call   804e923 <_httpd_sendText>
 804ec57:	58                   	pop    eax
 804ec58:	5a                   	pop    edx
 804ec59:	68 d8 6a 05 08       	push   0x8056ad8
 804ec5e:	53                   	push   ebx
 804ec5f:	e8 bf fc ff ff       	call   804e923 <_httpd_sendText>
 804ec64:	83 c4 10             	add    esp,0x10
 804ec67:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804ec6a:	c9                   	leave
 804ec6b:	c3                   	ret

0804ec6c <_httpd_send304>:
 804ec6c:	55                   	push   ebp
 804ec6d:	89 e5                	mov    ebp,esp
 804ec6f:	53                   	push   ebx
 804ec70:	83 ec 0c             	sub    esp,0xc
 804ec73:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804ec76:	68 0e 6b 05 08       	push   0x8056b0e
 804ec7b:	53                   	push   ebx
 804ec7c:	e8 8d e3 ff ff       	call   804d00e <httpdSetResponse>
 804ec81:	8b 83 64 39 00 00    	mov    eax,DWORD PTR [ebx+0x3964]
 804ec87:	83 c4 10             	add    esp,0x10
 804ec8a:	85 c0                	test   eax,eax
 804ec8c:	74 0c                	je     804ec9a <_httpd_send304+0x2e>
 804ec8e:	52                   	push   edx
 804ec8f:	52                   	push   edx
 804ec90:	68 30 01 00 00       	push   0x130
 804ec95:	53                   	push   ebx
 804ec96:	ff d0                	call   eax
 804ec98:	eb 0b                	jmp    804eca5 <_httpd_send304+0x39>
 804ec9a:	51                   	push   ecx
 804ec9b:	6a 00                	push   0x0
 804ec9d:	6a 00                	push   0x0
 804ec9f:	53                   	push   ebx
 804eca0:	e8 c3 fc ff ff       	call   804e968 <_httpd_sendHeaders>
 804eca5:	83 c4 10             	add    esp,0x10
 804eca8:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804ecab:	c9                   	leave
 804ecac:	c3                   	ret

0804ecad <_httpd_sendStatic>:
 804ecad:	55                   	push   ebp
 804ecae:	89 e5                	mov    ebp,esp
 804ecb0:	57                   	push   edi
 804ecb1:	56                   	push   esi
 804ecb2:	53                   	push   ebx
 804ecb3:	83 ec 14             	sub    esp,0x14
 804ecb6:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804ecb9:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ecbc:	ff 73 10             	push   DWORD PTR [ebx+0x10]
 804ecbf:	53                   	push   ebx
 804ecc0:	e8 1a fa ff ff       	call   804e6df <_httpd_checkLastModified>
 804ecc5:	83 c4 10             	add    esp,0x10
 804ecc8:	85 c0                	test   eax,eax
 804ecca:	75 0c                	jne    804ecd8 <_httpd_sendStatic+0x2b>
 804eccc:	83 ec 0c             	sub    esp,0xc
 804eccf:	53                   	push   ebx
 804ecd0:	e8 97 ff ff ff       	call   804ec6c <_httpd_send304>
 804ecd5:	83 c4 10             	add    esp,0x10
 804ecd8:	fc                   	cld
 804ecd9:	89 f7                	mov    edi,esi
 804ecdb:	31 c0                	xor    eax,eax
 804ecdd:	83 c9 ff             	or     ecx,0xffffffff
 804ece0:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ece2:	f7 d1                	not    ecx
 804ece4:	57                   	push   edi
 804ece5:	49                   	dec    ecx
 804ece6:	51                   	push   ecx
 804ece7:	ff 73 10             	push   DWORD PTR [ebx+0x10]
 804ecea:	53                   	push   ebx
 804eceb:	e8 78 fc ff ff       	call   804e968 <_httpd_sendHeaders>
 804ecf0:	83 c4 10             	add    esp,0x10
 804ecf3:	89 75 0c             	mov    DWORD PTR [ebp+0xc],esi
 804ecf6:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 804ecf9:	8d 65 f4             	lea    esp,[ebp-0xc]
 804ecfc:	5b                   	pop    ebx
 804ecfd:	5e                   	pop    esi
 804ecfe:	5f                   	pop    edi
 804ecff:	5d                   	pop    ebp
 804ed00:	e9 ac e8 ff ff       	jmp    804d5b1 <httpdOutput>

0804ed05 <_httpd_sendExpandedText>:
 804ed05:	55                   	push   ebp
 804ed06:	89 e5                	mov    ebp,esp
 804ed08:	57                   	push   edi
 804ed09:	56                   	push   esi
 804ed0a:	53                   	push   ebx
 804ed0b:	83 ec 6c             	sub    esp,0x6c
 804ed0e:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 804ed11:	c7 45 a8 00 00 00 00 	mov    DWORD PTR [ebp-0x58],0x0
 804ed18:	c7 45 b0 00 00 00 00 	mov    DWORD PTR [ebp-0x50],0x0
 804ed1f:	e9 1d 01 00 00       	jmp    804ee41 <_httpd_sendExpandedText+0x13c>
 804ed24:	50                   	push   eax
 804ed25:	50                   	push   eax
 804ed26:	6a 24                	push   0x24
 804ed28:	56                   	push   esi
 804ed29:	e8 72 a5 ff ff       	call   80492a0 <strchr@plt>
 804ed2e:	83 c4 10             	add    esp,0x10
 804ed31:	85 c0                	test   eax,eax
 804ed33:	89 c7                	mov    edi,eax
 804ed35:	75 1f                	jne    804ed56 <_httpd_sendExpandedText+0x51>
 804ed37:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 804ed3a:	2b 5d b0             	sub    ebx,DWORD PTR [ebp-0x50]
 804ed3d:	50                   	push   eax
 804ed3e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed41:	53                   	push   ebx
 804ed42:	56                   	push   esi
 804ed43:	ff 70 08             	push   DWORD PTR [eax+0x8]
 804ed46:	e8 cf fb ff ff       	call   804e91a <_httpd_net_write>
 804ed4b:	83 c4 10             	add    esp,0x10
 804ed4e:	01 5d a8             	add    DWORD PTR [ebp-0x58],ebx
 804ed51:	e9 f7 00 00 00       	jmp    804ee4d <_httpd_sendExpandedText+0x148>
 804ed56:	89 c3                	mov    ebx,eax
 804ed58:	50                   	push   eax
 804ed59:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ed5c:	29 f3                	sub    ebx,esi
 804ed5e:	53                   	push   ebx
 804ed5f:	56                   	push   esi
 804ed60:	ff 70 08             	push   DWORD PTR [eax+0x8]
 804ed63:	e8 b2 fb ff ff       	call   804e91a <_httpd_net_write>
 804ed68:	5e                   	pop    esi
 804ed69:	58                   	pop    eax
 804ed6a:	01 5d a8             	add    DWORD PTR [ebp-0x58],ebx
 804ed6d:	03 5d b0             	add    ebx,DWORD PTR [ebp-0x50]
 804ed70:	6a 7d                	push   0x7d
 804ed72:	57                   	push   edi
 804ed73:	8d 77 01             	lea    esi,[edi+0x1]
 804ed76:	89 5d ac             	mov    DWORD PTR [ebp-0x54],ebx
 804ed79:	e8 22 a5 ff ff       	call   80492a0 <strchr@plt>
 804ed7e:	83 c4 10             	add    esp,0x10
 804ed81:	89 45 a4             	mov    DWORD PTR [ebp-0x5c],eax
 804ed84:	80 7f 01 7b          	cmp    BYTE PTR [edi+0x1],0x7b
 804ed88:	75 12                	jne    804ed9c <_httpd_sendExpandedText+0x97>
 804ed8a:	85 c0                	test   eax,eax
 804ed8c:	74 0e                	je     804ed9c <_httpd_sendExpandedText+0x97>
 804ed8e:	8b 55 a4             	mov    edx,DWORD PTR [ebp-0x5c]
 804ed91:	8d 5f 02             	lea    ebx,[edi+0x2]
 804ed94:	4a                   	dec    edx
 804ed95:	29 da                	sub    edx,ebx
 804ed97:	83 fa 30             	cmp    edx,0x30
 804ed9a:	7e 22                	jle    804edbe <_httpd_sendExpandedText+0xb9>
 804ed9c:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804ed9f:	53                   	push   ebx
 804eda0:	6a 01                	push   0x1
 804eda2:	68 20 6b 05 08       	push   0x8056b20
 804eda7:	ff 77 08             	push   DWORD PTR [edi+0x8]
 804edaa:	e8 6b fb ff ff       	call   804e91a <_httpd_net_write>
 804edaf:	8b 45 ac             	mov    eax,DWORD PTR [ebp-0x54]
 804edb2:	ff 45 a8             	inc    DWORD PTR [ebp-0x58]
 804edb5:	40                   	inc    eax
 804edb6:	89 45 b0             	mov    DWORD PTR [ebp-0x50],eax
 804edb9:	e9 80 00 00 00       	jmp    804ee3e <_httpd_sendExpandedText+0x139>
 804edbe:	8d 75 c3             	lea    esi,[ebp-0x3d]
 804edc1:	31 c0                	xor    eax,eax
 804edc3:	fc                   	cld
 804edc4:	89 f7                	mov    edi,esi
 804edc6:	b9 0c 00 00 00       	mov    ecx,0xc
 804edcb:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804edcd:	8d 42 01             	lea    eax,[edx+0x1]
 804edd0:	89 f7                	mov    edi,esi
 804edd2:	51                   	push   ecx
 804edd3:	50                   	push   eax
 804edd4:	53                   	push   ebx
 804edd5:	56                   	push   esi
 804edd6:	e8 35 a5 ff ff       	call   8049310 <strncpy@plt>
 804eddb:	31 c0                	xor    eax,eax
 804eddd:	83 c9 ff             	or     ecx,0xffffffff
 804ede0:	fc                   	cld
 804ede1:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ede3:	8b 45 ac             	mov    eax,DWORD PTR [ebp-0x54]
 804ede6:	f7 d1                	not    ecx
 804ede8:	8d 4c 01 02          	lea    ecx,[ecx+eax*1+0x2]
 804edec:	58                   	pop    eax
 804eded:	5a                   	pop    edx
 804edee:	89 4d b0             	mov    DWORD PTR [ebp-0x50],ecx
 804edf1:	56                   	push   esi
 804edf2:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804edf5:	e8 83 e7 ff ff       	call   804d57d <httpdGetVariableByName>
 804edfa:	8b 7d a4             	mov    edi,DWORD PTR [ebp-0x5c]
 804edfd:	83 c4 10             	add    esp,0x10
 804ee00:	8d 77 01             	lea    esi,[edi+0x1]
 804ee03:	85 c0                	test   eax,eax
 804ee05:	89 c3                	mov    ebx,eax
 804ee07:	74 38                	je     804ee41 <_httpd_sendExpandedText+0x13c>
 804ee09:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 804ee0c:	83 c9 ff             	or     ecx,0xffffffff
 804ee0f:	31 c0                	xor    eax,eax
 804ee11:	fc                   	cld
 804ee12:	89 d7                	mov    edi,edx
 804ee14:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ee16:	50                   	push   eax
 804ee17:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804ee1a:	f7 d1                	not    ecx
 804ee1c:	49                   	dec    ecx
 804ee1d:	51                   	push   ecx
 804ee1e:	52                   	push   edx
 804ee1f:	ff 70 08             	push   DWORD PTR [eax+0x8]
 804ee22:	e8 f3 fa ff ff       	call   804e91a <_httpd_net_write>
 804ee27:	8b 7b 04             	mov    edi,DWORD PTR [ebx+0x4]
 804ee2a:	83 c9 ff             	or     ecx,0xffffffff
 804ee2d:	fc                   	cld
 804ee2e:	31 c0                	xor    eax,eax
 804ee30:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804ee32:	8b 7d a8             	mov    edi,DWORD PTR [ebp-0x58]
 804ee35:	f7 d1                	not    ecx
 804ee37:	8d 4c 39 ff          	lea    ecx,[ecx+edi*1-0x1]
 804ee3b:	89 4d a8             	mov    DWORD PTR [ebp-0x58],ecx
 804ee3e:	83 c4 10             	add    esp,0x10
 804ee41:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804ee44:	39 45 b0             	cmp    DWORD PTR [ebp-0x50],eax
 804ee47:	0f 8c d7 fe ff ff    	jl     804ed24 <_httpd_sendExpandedText+0x1f>
 804ee4d:	8b 45 a8             	mov    eax,DWORD PTR [ebp-0x58]
 804ee50:	8d 65 f4             	lea    esp,[ebp-0xc]
 804ee53:	5b                   	pop    ebx
 804ee54:	5e                   	pop    esi
 804ee55:	5f                   	pop    edi
 804ee56:	5d                   	pop    ebp
 804ee57:	c3                   	ret

0804ee58 <_httpd_catFile>:
 804ee58:	55                   	push   ebp
 804ee59:	89 e5                	mov    ebp,esp
 804ee5b:	57                   	push   edi
 804ee5c:	56                   	push   esi
 804ee5d:	53                   	push   ebx
 804ee5e:	81 ec 14 28 00 00    	sub    esp,0x2814
 804ee64:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804ee67:	6a 00                	push   0x0
 804ee69:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 804ee6c:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804ee6f:	e8 0c a3 ff ff       	call   8049180 <open@plt>
 804ee74:	83 c4 10             	add    esp,0x10
 804ee77:	85 c0                	test   eax,eax
 804ee79:	89 c3                	mov    ebx,eax
 804ee7b:	78 60                	js     804eedd <_httpd_catFile+0x85>
 804ee7d:	eb 38                	jmp    804eeb7 <_httpd_catFile+0x5f>
 804ee7f:	83 ff 02             	cmp    edi,0x2
 804ee82:	8d 95 f4 d7 ff ff    	lea    edx,[ebp-0x280c]
 804ee88:	75 13                	jne    804ee9d <_httpd_catFile+0x45>
 804ee8a:	01 86 44 2d 00 00    	add    DWORD PTR [esi+0x2d44],eax
 804ee90:	51                   	push   ecx
 804ee91:	50                   	push   eax
 804ee92:	52                   	push   edx
 804ee93:	ff 76 08             	push   DWORD PTR [esi+0x8]
 804ee96:	e8 7f fa ff ff       	call   804e91a <_httpd_net_write>
 804ee9b:	eb 17                	jmp    804eeb4 <_httpd_catFile+0x5c>
 804ee9d:	51                   	push   ecx
 804ee9e:	50                   	push   eax
 804ee9f:	52                   	push   edx
 804eea0:	56                   	push   esi
 804eea1:	c6 84 05 f4 d7 ff ff 	mov    BYTE PTR [ebp+eax*1-0x280c],0x0
 804eea8:	00 
 804eea9:	e8 57 fe ff ff       	call   804ed05 <_httpd_sendExpandedText>
 804eeae:	01 86 44 2d 00 00    	add    DWORD PTR [esi+0x2d44],eax
 804eeb4:	83 c4 10             	add    esp,0x10
 804eeb7:	50                   	push   eax
 804eeb8:	68 ff 27 00 00       	push   0x27ff
 804eebd:	8d 85 f4 d7 ff ff    	lea    eax,[ebp-0x280c]
 804eec3:	50                   	push   eax
 804eec4:	53                   	push   ebx
 804eec5:	e8 06 a5 ff ff       	call   80493d0 <read@plt>
 804eeca:	83 c4 10             	add    esp,0x10
 804eecd:	85 c0                	test   eax,eax
 804eecf:	7f ae                	jg     804ee7f <_httpd_catFile+0x27>
 804eed1:	83 ec 0c             	sub    esp,0xc
 804eed4:	53                   	push   ebx
 804eed5:	e8 06 a7 ff ff       	call   80495e0 <close@plt>
 804eeda:	83 c4 10             	add    esp,0x10
 804eedd:	8d 65 f4             	lea    esp,[ebp-0xc]
 804eee0:	5b                   	pop    ebx
 804eee1:	5e                   	pop    esi
 804eee2:	5f                   	pop    edi
 804eee3:	5d                   	pop    ebp
 804eee4:	c3                   	ret

0804eee5 <_httpd_sendFile>:
 804eee5:	55                   	push   ebp
 804eee6:	89 e5                	mov    ebp,esp
 804eee8:	57                   	push   edi
 804eee9:	56                   	push   esi
 804eeea:	53                   	push   ebx
 804eeeb:	83 ec 74             	sub    esp,0x74
 804eeee:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804eef1:	6a 2e                	push   0x2e
 804eef3:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804eef6:	57                   	push   edi
 804eef7:	e8 c4 a4 ff ff       	call   80493c0 <strrchr@plt>
 804eefc:	83 c4 10             	add    esp,0x10
 804eeff:	85 c0                	test   eax,eax
 804ef01:	89 c3                	mov    ebx,eax
 804ef03:	0f 84 01 01 00 00    	je     804f00a <_httpd_sendFile+0x125>
 804ef09:	50                   	push   eax
 804ef0a:	50                   	push   eax
 804ef0b:	68 61 66 05 08       	push   0x8056661
 804ef10:	53                   	push   ebx
 804ef11:	e8 8a a6 ff ff       	call   80495a0 <strcasecmp@plt>
 804ef16:	83 c4 10             	add    esp,0x10
 804ef19:	85 c0                	test   eax,eax
 804ef1b:	75 0c                	jne    804ef29 <_httpd_sendFile+0x44>
 804ef1d:	50                   	push   eax
 804ef1e:	50                   	push   eax
 804ef1f:	68 66 66 05 08       	push   0x8056666
 804ef24:	e9 a6 00 00 00       	jmp    804efcf <_httpd_sendFile+0xea>
 804ef29:	50                   	push   eax
 804ef2a:	50                   	push   eax
 804ef2b:	68 70 66 05 08       	push   0x8056670
 804ef30:	53                   	push   ebx
 804ef31:	e8 6a a6 ff ff       	call   80495a0 <strcasecmp@plt>
 804ef36:	83 c4 10             	add    esp,0x10
 804ef39:	85 c0                	test   eax,eax
 804ef3b:	75 0c                	jne    804ef49 <_httpd_sendFile+0x64>
 804ef3d:	50                   	push   eax
 804ef3e:	50                   	push   eax
 804ef3f:	68 75 66 05 08       	push   0x8056675
 804ef44:	e9 86 00 00 00       	jmp    804efcf <_httpd_sendFile+0xea>
 804ef49:	50                   	push   eax
 804ef4a:	50                   	push   eax
 804ef4b:	68 80 66 05 08       	push   0x8056680
 804ef50:	53                   	push   ebx
 804ef51:	e8 4a a6 ff ff       	call   80495a0 <strcasecmp@plt>
 804ef56:	83 c4 10             	add    esp,0x10
 804ef59:	85 c0                	test   eax,eax
 804ef5b:	75 09                	jne    804ef66 <_httpd_sendFile+0x81>
 804ef5d:	53                   	push   ebx
 804ef5e:	53                   	push   ebx
 804ef5f:	68 85 66 05 08       	push   0x8056685
 804ef64:	eb 69                	jmp    804efcf <_httpd_sendFile+0xea>
 804ef66:	51                   	push   ecx
 804ef67:	51                   	push   ecx
 804ef68:	68 8f 66 05 08       	push   0x805668f
 804ef6d:	53                   	push   ebx
 804ef6e:	e8 2d a6 ff ff       	call   80495a0 <strcasecmp@plt>
 804ef73:	83 c4 10             	add    esp,0x10
 804ef76:	85 c0                	test   eax,eax
 804ef78:	75 09                	jne    804ef83 <_httpd_sendFile+0x9e>
 804ef7a:	52                   	push   edx
 804ef7b:	52                   	push   edx
 804ef7c:	68 94 66 05 08       	push   0x8056694
 804ef81:	eb 4c                	jmp    804efcf <_httpd_sendFile+0xea>
 804ef83:	50                   	push   eax
 804ef84:	50                   	push   eax
 804ef85:	68 9e 66 05 08       	push   0x805669e
 804ef8a:	53                   	push   ebx
 804ef8b:	e8 10 a6 ff ff       	call   80495a0 <strcasecmp@plt>
 804ef90:	83 c4 10             	add    esp,0x10
 804ef93:	85 c0                	test   eax,eax
 804ef95:	75 09                	jne    804efa0 <_httpd_sendFile+0xbb>
 804ef97:	50                   	push   eax
 804ef98:	50                   	push   eax
 804ef99:	68 a3 66 05 08       	push   0x80566a3
 804ef9e:	eb 2f                	jmp    804efcf <_httpd_sendFile+0xea>
 804efa0:	50                   	push   eax
 804efa1:	50                   	push   eax
 804efa2:	68 22 6b 05 08       	push   0x8056b22
 804efa7:	53                   	push   ebx
 804efa8:	e8 f3 a5 ff ff       	call   80495a0 <strcasecmp@plt>
 804efad:	83 c4 10             	add    esp,0x10
 804efb0:	85 c0                	test   eax,eax
 804efb2:	74 14                	je     804efc8 <_httpd_sendFile+0xe3>
 804efb4:	50                   	push   eax
 804efb5:	50                   	push   eax
 804efb6:	68 90 56 05 08       	push   0x8055690
 804efbb:	53                   	push   ebx
 804efbc:	e8 df a5 ff ff       	call   80495a0 <strcasecmp@plt>
 804efc1:	83 c4 10             	add    esp,0x10
 804efc4:	85 c0                	test   eax,eax
 804efc6:	75 0f                	jne    804efd7 <_httpd_sendFile+0xf2>
 804efc8:	50                   	push   eax
 804efc9:	50                   	push   eax
 804efca:	68 93 67 05 08       	push   0x8056793
 804efcf:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804efd5:	eb 2a                	jmp    804f001 <_httpd_sendFile+0x11c>
 804efd7:	50                   	push   eax
 804efd8:	50                   	push   eax
 804efd9:	68 27 6b 05 08       	push   0x8056b27
 804efde:	53                   	push   ebx
 804efdf:	e8 bc a5 ff ff       	call   80495a0 <strcasecmp@plt>
 804efe4:	83 c4 10             	add    esp,0x10
 804efe7:	85 c0                	test   eax,eax
 804efe9:	8d 86 4d 35 00 00    	lea    eax,[esi+0x354d]
 804efef:	75 09                	jne    804effa <_httpd_sendFile+0x115>
 804eff1:	51                   	push   ecx
 804eff2:	51                   	push   ecx
 804eff3:	68 2c 6b 05 08       	push   0x8056b2c
 804eff8:	eb 07                	jmp    804f001 <_httpd_sendFile+0x11c>
 804effa:	52                   	push   edx
 804effb:	52                   	push   edx
 804effc:	68 37 6b 05 08       	push   0x8056b37
 804f001:	50                   	push   eax
 804f002:	e8 19 a5 ff ff       	call   8049520 <strcpy@plt>
 804f007:	83 c4 10             	add    esp,0x10
 804f00a:	50                   	push   eax
 804f00b:	8d 45 9c             	lea    eax,[ebp-0x64]
 804f00e:	50                   	push   eax
 804f00f:	57                   	push   edi
 804f010:	6a 03                	push   0x3
 804f012:	e8 39 a2 ff ff       	call   8049250 <__xstat@plt>
 804f017:	83 c4 10             	add    esp,0x10
 804f01a:	85 c0                	test   eax,eax
 804f01c:	79 0b                	jns    804f029 <_httpd_sendFile+0x144>
 804f01e:	83 ec 0c             	sub    esp,0xc
 804f021:	56                   	push   esi
 804f022:	e8 4e fb ff ff       	call   804eb75 <_httpd_send404>
 804f027:	eb 36                	jmp    804f05f <_httpd_sendFile+0x17a>
 804f029:	50                   	push   eax
 804f02a:	50                   	push   eax
 804f02b:	ff 75 dc             	push   DWORD PTR [ebp-0x24]
 804f02e:	56                   	push   esi
 804f02f:	e8 ab f6 ff ff       	call   804e6df <_httpd_checkLastModified>
 804f034:	83 c4 10             	add    esp,0x10
 804f037:	85 c0                	test   eax,eax
 804f039:	75 0b                	jne    804f046 <_httpd_sendFile+0x161>
 804f03b:	83 ec 0c             	sub    esp,0xc
 804f03e:	56                   	push   esi
 804f03f:	e8 28 fc ff ff       	call   804ec6c <_httpd_send304>
 804f044:	eb 19                	jmp    804f05f <_httpd_sendFile+0x17a>
 804f046:	53                   	push   ebx
 804f047:	ff 75 dc             	push   DWORD PTR [ebp-0x24]
 804f04a:	ff 75 c8             	push   DWORD PTR [ebp-0x38]
 804f04d:	56                   	push   esi
 804f04e:	e8 15 f9 ff ff       	call   804e968 <_httpd_sendHeaders>
 804f053:	83 c4 0c             	add    esp,0xc
 804f056:	6a 02                	push   0x2
 804f058:	57                   	push   edi
 804f059:	56                   	push   esi
 804f05a:	e8 f9 fd ff ff       	call   804ee58 <_httpd_catFile>
 804f05f:	83 c4 10             	add    esp,0x10
 804f062:	8d 65 f4             	lea    esp,[ebp-0xc]
 804f065:	5b                   	pop    ebx
 804f066:	5e                   	pop    esi
 804f067:	5f                   	pop    edi
 804f068:	5d                   	pop    ebp
 804f069:	c3                   	ret

0804f06a <_httpd_sendDirectoryEntry>:
 804f06a:	55                   	push   ebp
 804f06b:	89 e5                	mov    ebp,esp
 804f06d:	53                   	push   ebx
 804f06e:	81 ec 10 04 00 00    	sub    esp,0x410
 804f074:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804f077:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804f07a:	8d 9d fc fb ff ff    	lea    ebx,[ebp-0x404]
 804f080:	ff 70 14             	push   DWORD PTR [eax+0x14]
 804f083:	68 4f 67 05 08       	push   0x805674f
 804f088:	68 00 04 00 00       	push   0x400
 804f08d:	53                   	push   ebx
 804f08e:	e8 cd a6 ff ff       	call   8049760 <snprintf@plt>
 804f093:	83 c4 18             	add    esp,0x18
 804f096:	53                   	push   ebx
 804f097:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804f09a:	e8 46 fe ff ff       	call   804eee5 <_httpd_sendFile>
 804f09f:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804f0a2:	31 c0                	xor    eax,eax
 804f0a4:	c9                   	leave
 804f0a5:	c3                   	ret

0804f0a6 <_httpd_net_read>:
 804f0a6:	55                   	push   ebp
 804f0a7:	31 c0                	xor    eax,eax
 804f0a9:	89 e5                	mov    ebp,esp
 804f0ab:	b9 20 00 00 00       	mov    ecx,0x20
 804f0b0:	57                   	push   edi
 804f0b1:	56                   	push   esi
 804f0b2:	8d 95 6c ff ff ff    	lea    edx,[ebp-0x94]
 804f0b8:	53                   	push   ebx
 804f0b9:	89 d7                	mov    edi,edx
 804f0bb:	81 ec a8 00 00 00    	sub    esp,0xa8
 804f0c1:	c7 45 ec 03 00 00 00 	mov    DWORD PTR [ebp-0x14],0x3
 804f0c8:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 804f0cf:	89 95 60 ff ff ff    	mov    DWORD PTR [ebp-0xa0],edx
 804f0d5:	fc                   	cld
 804f0d6:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 804f0d8:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804f0db:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804f0de:	c1 ee 05             	shr    esi,0x5
 804f0e1:	83 e3 1f             	and    ebx,0x1f
 804f0e4:	0f ab 9c b5 6c ff ff 	bts    DWORD PTR [ebp+esi*4-0x94],ebx
 804f0eb:	ff 
 804f0ec:	8d 45 ec             	lea    eax,[ebp-0x14]
 804f0ef:	50                   	push   eax
 804f0f0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f0f3:	6a 00                	push   0x0
 804f0f5:	6a 00                	push   0x0
 804f0f7:	52                   	push   edx
 804f0f8:	40                   	inc    eax
 804f0f9:	50                   	push   eax
 804f0fa:	e8 b1 a4 ff ff       	call   80495b0 <select@plt>
 804f0ff:	83 c4 20             	add    esp,0x20
 804f102:	83 f8 00             	cmp    eax,0x0
 804f105:	7d 33                	jge    804f13a <_httpd_net_read+0x94>
 804f107:	e8 24 a0 ff ff       	call   8049130 <__errno_location@plt>
 804f10c:	83 ec 0c             	sub    esp,0xc
 804f10f:	ff 30                	push   DWORD PTR [eax]
 804f111:	e8 aa a0 ff ff       	call   80491c0 <strerror@plt>
 804f116:	5f                   	pop    edi
 804f117:	5a                   	pop    edx
 804f118:	50                   	push   eax
 804f119:	6a 3d                	push   0x3d
 804f11b:	68 00 70 05 08       	push   0x8057000
 804f120:	68 50 6b 05 08       	push   0x8056b50
 804f125:	68 5b 6b 05 08       	push   0x8056b5b
 804f12a:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804f130:	e8 bb a4 ff ff       	call   80495f0 <fprintf@plt>
 804f135:	83 c4 20             	add    esp,0x20
 804f138:	eb 02                	jmp    804f13c <_httpd_net_read+0x96>
 804f13a:	74 5b                	je     804f197 <_httpd_net_read+0xf1>
 804f13c:	0f a3 9c b5 6c ff ff 	bt     DWORD PTR [ebp+esi*4-0x94],ebx
 804f143:	ff 
 804f144:	0f 92 c0             	setb   al
 804f147:	84 c0                	test   al,al
 804f149:	74 4c                	je     804f197 <_httpd_net_read+0xf1>
 804f14b:	53                   	push   ebx
 804f14c:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804f14f:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804f152:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804f155:	e8 76 a2 ff ff       	call   80493d0 <read@plt>
 804f15a:	83 c4 10             	add    esp,0x10
 804f15d:	85 c0                	test   eax,eax
 804f15f:	79 38                	jns    804f199 <_httpd_net_read+0xf3>
 804f161:	e8 ca 9f ff ff       	call   8049130 <__errno_location@plt>
 804f166:	83 ec 0c             	sub    esp,0xc
 804f169:	ff 30                	push   DWORD PTR [eax]
 804f16b:	e8 50 a0 ff ff       	call   80491c0 <strerror@plt>
 804f170:	5a                   	pop    edx
 804f171:	59                   	pop    ecx
 804f172:	50                   	push   eax
 804f173:	6a 55                	push   0x55
 804f175:	68 00 70 05 08       	push   0x8057000
 804f17a:	68 50 6b 05 08       	push   0x8056b50
 804f17f:	68 5b 6b 05 08       	push   0x8056b5b
 804f184:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804f18a:	e8 61 a4 ff ff       	call   80495f0 <fprintf@plt>
 804f18f:	83 c8 ff             	or     eax,0xffffffff
 804f192:	83 c4 20             	add    esp,0x20
 804f195:	eb 02                	jmp    804f199 <_httpd_net_read+0xf3>
 804f197:	31 c0                	xor    eax,eax
 804f199:	8d 65 f4             	lea    esp,[ebp-0xc]
 804f19c:	5b                   	pop    ebx
 804f19d:	5e                   	pop    esi
 804f19e:	5f                   	pop    edi
 804f19f:	5d                   	pop    ebp
 804f1a0:	c3                   	ret

0804f1a1 <_httpd_readChar>:
 804f1a1:	55                   	push   ebp
 804f1a2:	89 e5                	mov    ebp,esp
 804f1a4:	56                   	push   esi
 804f1a5:	53                   	push   ebx
 804f1a6:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 804f1a9:	83 7b 0c 00          	cmp    DWORD PTR [ebx+0xc],0x0
 804f1ad:	75 3f                	jne    804f1ee <_httpd_readChar+0x4d>
 804f1af:	51                   	push   ecx
 804f1b0:	68 01 10 00 00       	push   0x1001
 804f1b5:	6a 00                	push   0x0
 804f1b7:	8d b3 2c 04 00 00    	lea    esi,[ebx+0x42c]
 804f1bd:	56                   	push   esi
 804f1be:	e8 ad a1 ff ff       	call   8049370 <memset@plt>
 804f1c3:	83 c4 0c             	add    esp,0xc
 804f1c6:	68 00 10 00 00       	push   0x1000
 804f1cb:	56                   	push   esi
 804f1cc:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 804f1cf:	e8 d2 fe ff ff       	call   804f0a6 <_httpd_net_read>
 804f1d4:	83 c4 10             	add    esp,0x10
 804f1d7:	31 d2                	xor    edx,edx
 804f1d9:	85 c0                	test   eax,eax
 804f1db:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 804f1de:	7e 2a                	jle    804f20a <_httpd_readChar+0x69>
 804f1e0:	c6 84 18 2c 04 00 00 	mov    BYTE PTR [eax+ebx*1+0x42c],0x0
 804f1e7:	00 
 804f1e8:	89 b3 30 14 00 00    	mov    DWORD PTR [ebx+0x1430],esi
 804f1ee:	8b 83 30 14 00 00    	mov    eax,DWORD PTR [ebx+0x1430]
 804f1f4:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804f1f7:	8a 08                	mov    cl,BYTE PTR [eax]
 804f1f9:	40                   	inc    eax
 804f1fa:	88 0a                	mov    BYTE PTR [edx],cl
 804f1fc:	ba 01 00 00 00       	mov    edx,0x1
 804f201:	ff 4b 0c             	dec    DWORD PTR [ebx+0xc]
 804f204:	89 83 30 14 00 00    	mov    DWORD PTR [ebx+0x1430],eax
 804f20a:	8d 65 f8             	lea    esp,[ebp-0x8]
 804f20d:	89 d0                	mov    eax,edx
 804f20f:	5b                   	pop    ebx
 804f210:	5e                   	pop    esi
 804f211:	5d                   	pop    ebp
 804f212:	c3                   	ret

0804f213 <_httpd_readBuf>:
 804f213:	55                   	push   ebp
 804f214:	89 e5                	mov    ebp,esp
 804f216:	57                   	push   edi
 804f217:	56                   	push   esi
 804f218:	53                   	push   ebx
 804f219:	31 db                	xor    ebx,ebx
 804f21b:	83 ec 1c             	sub    esp,0x1c
 804f21e:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804f221:	8b 75 10             	mov    esi,DWORD PTR [ebp+0x10]
 804f224:	eb 20                	jmp    804f246 <_httpd_readBuf+0x33>
 804f226:	50                   	push   eax
 804f227:	50                   	push   eax
 804f228:	8d 45 f3             	lea    eax,[ebp-0xd]
 804f22b:	50                   	push   eax
 804f22c:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804f22f:	e8 6d ff ff ff       	call   804f1a1 <_httpd_readChar>
 804f234:	83 c4 10             	add    esp,0x10
 804f237:	85 c0                	test   eax,eax
 804f239:	7f 04                	jg     804f23f <_httpd_readBuf+0x2c>
 804f23b:	31 c0                	xor    eax,eax
 804f23d:	eb 10                	jmp    804f24f <_httpd_readBuf+0x3c>
 804f23f:	8a 45 f3             	mov    al,BYTE PTR [ebp-0xd]
 804f242:	88 04 3b             	mov    BYTE PTR [ebx+edi*1],al
 804f245:	43                   	inc    ebx
 804f246:	39 f3                	cmp    ebx,esi
 804f248:	7c dc                	jl     804f226 <_httpd_readBuf+0x13>
 804f24a:	b8 01 00 00 00       	mov    eax,0x1
 804f24f:	8d 65 f4             	lea    esp,[ebp-0xc]
 804f252:	5b                   	pop    ebx
 804f253:	5e                   	pop    esi
 804f254:	5f                   	pop    edi
 804f255:	5d                   	pop    ebp
 804f256:	c3                   	ret

0804f257 <_httpd_readLine>:
 804f257:	55                   	push   ebp
 804f258:	89 e5                	mov    ebp,esp
 804f25a:	57                   	push   edi
 804f25b:	56                   	push   esi
 804f25c:	31 f6                	xor    esi,esi
 804f25e:	53                   	push   ebx
 804f25f:	83 ec 1c             	sub    esp,0x1c
 804f262:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 804f265:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 804f268:	eb 28                	jmp    804f292 <_httpd_readLine+0x3b>
 804f26a:	50                   	push   eax
 804f26b:	50                   	push   eax
 804f26c:	8d 45 f3             	lea    eax,[ebp-0xd]
 804f26f:	50                   	push   eax
 804f270:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804f273:	e8 29 ff ff ff       	call   804f1a1 <_httpd_readChar>
 804f278:	83 c4 10             	add    esp,0x10
 804f27b:	85 c0                	test   eax,eax
 804f27d:	7f 04                	jg     804f283 <_httpd_readLine+0x2c>
 804f27f:	31 c0                	xor    eax,eax
 804f281:	eb 1b                	jmp    804f29e <_httpd_readLine+0x47>
 804f283:	8a 45 f3             	mov    al,BYTE PTR [ebp-0xd]
 804f286:	3c 0a                	cmp    al,0xa
 804f288:	74 0c                	je     804f296 <_httpd_readLine+0x3f>
 804f28a:	3c 0d                	cmp    al,0xd
 804f28c:	74 04                	je     804f292 <_httpd_readLine+0x3b>
 804f28e:	88 03                	mov    BYTE PTR [ebx],al
 804f290:	46                   	inc    esi
 804f291:	43                   	inc    ebx
 804f292:	39 fe                	cmp    esi,edi
 804f294:	7c d4                	jl     804f26a <_httpd_readLine+0x13>
 804f296:	c6 03 00             	mov    BYTE PTR [ebx],0x0
 804f299:	b8 01 00 00 00       	mov    eax,0x1
 804f29e:	8d 65 f4             	lea    esp,[ebp-0xc]
 804f2a1:	5b                   	pop    ebx
 804f2a2:	5e                   	pop    esi
 804f2a3:	5f                   	pop    edi
 804f2a4:	5d                   	pop    ebp
 804f2a5:	c3                   	ret
 804f2a6:	90                   	nop
 804f2a7:	90                   	nop

0804f2a8 <find_registered_sock>:
 804f2a8:	55                   	push   ebp
 804f2a9:	89 e5                	mov    ebp,esp
 804f2ab:	57                   	push   edi
 804f2ac:	56                   	push   esi
 804f2ad:	53                   	push   ebx
 804f2ae:	83 ec 08             	sub    esp,0x8
 804f2b1:	a1 c4 ac 05 08       	mov    eax,ds:0x805acc4
 804f2b6:	8b 0d d4 ac 05 08    	mov    ecx,DWORD PTR ds:0x805acd4
 804f2bc:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 804f2bf:	8b 75 10             	mov    esi,DWORD PTR [ebp+0x10]
 804f2c2:	8b 15 d8 ac 05 08    	mov    edx,DWORD PTR ds:0x805acd8
 804f2c8:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f2cb:	31 c0                	xor    eax,eax
 804f2cd:	89 4d f0             	mov    DWORD PTR [ebp-0x10],ecx
 804f2d0:	eb 18                	jmp    804f2ea <find_registered_sock+0x42>
 804f2d2:	8b 5d f0             	mov    ebx,DWORD PTR [ebp-0x10]
 804f2d5:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 804f2d8:	3b 0c c3             	cmp    ecx,DWORD PTR [ebx+eax*8]
 804f2db:	75 09                	jne    804f2e6 <find_registered_sock+0x3e>
 804f2dd:	3b 3a                	cmp    edi,DWORD PTR [edx]
 804f2df:	75 05                	jne    804f2e6 <find_registered_sock+0x3e>
 804f2e1:	3b 72 04             	cmp    esi,DWORD PTR [edx+0x4]
 804f2e4:	74 0c                	je     804f2f2 <find_registered_sock+0x4a>
 804f2e6:	40                   	inc    eax
 804f2e7:	83 c2 0c             	add    edx,0xc
 804f2ea:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
 804f2ed:	7c e3                	jl     804f2d2 <find_registered_sock+0x2a>
 804f2ef:	83 c8 ff             	or     eax,0xffffffff
 804f2f2:	5a                   	pop    edx
 804f2f3:	59                   	pop    ecx
 804f2f4:	5b                   	pop    ebx
 804f2f5:	5e                   	pop    esi
 804f2f6:	5f                   	pop    edi
 804f2f7:	5d                   	pop    ebp
 804f2f8:	c3                   	ret

0804f2f9 <unregister_sock>:
 804f2f9:	55                   	push   ebp
 804f2fa:	89 e5                	mov    ebp,esp
 804f2fc:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804f2ff:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 804f302:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 804f305:	e8 9e ff ff ff       	call   804f2a8 <find_registered_sock>
 804f30a:	83 c4 0c             	add    esp,0xc
 804f30d:	85 c0                	test   eax,eax
 804f30f:	78 1b                	js     804f32c <unregister_sock+0x33>
 804f311:	c1 e0 03             	shl    eax,0x3
 804f314:	03 05 d4 ac 05 08    	add    eax,DWORD PTR ds:0x805acd4
 804f31a:	c7 00 ff ff ff ff    	mov    DWORD PTR [eax],0xffffffff
 804f320:	ff 05 c8 ac 05 08    	inc    DWORD PTR ds:0x805acc8
 804f326:	66 c7 40 04 00 00    	mov    WORD PTR [eax+0x4],0x0
 804f32c:	c9                   	leave
 804f32d:	c3                   	ret

0804f32e <pfd_defragment>:
 804f32e:	55                   	push   ebp
 804f32f:	89 e5                	mov    ebp,esp
 804f331:	57                   	push   edi
 804f332:	56                   	push   esi
 804f333:	53                   	push   ebx
 804f334:	31 db                	xor    ebx,ebx
 804f336:	83 ec 0c             	sub    esp,0xc
 804f339:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804f33e:	8b 15 c4 ac 05 08    	mov    edx,DWORD PTR ds:0x805acc4
 804f344:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804f347:	eb 2b                	jmp    804f374 <pfd_defragment+0x46>
 804f349:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f34c:	83 3c d8 ff          	cmp    DWORD PTR [eax+ebx*8],0xffffffff
 804f350:	8d 43 01             	lea    eax,[ebx+0x1]
 804f353:	75 1d                	jne    804f372 <pfd_defragment+0x44>
 804f355:	89 df                	mov    edi,ebx
 804f357:	89 c3                	mov    ebx,eax
 804f359:	a1 d8 ac 05 08       	mov    eax,ds:0x805acd8
 804f35e:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 804f361:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f364:	8d 34 d8             	lea    esi,[eax+ebx*8]
 804f367:	6b c3 0c             	imul   eax,ebx,0xc
 804f36a:	03 45 ec             	add    eax,DWORD PTR [ebp-0x14]
 804f36d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 804f370:	eb 47                	jmp    804f3b9 <pfd_defragment+0x8b>
 804f372:	89 c3                	mov    ebx,eax
 804f374:	39 d3                	cmp    ebx,edx
 804f376:	7c d1                	jl     804f349 <pfd_defragment+0x1b>
 804f378:	31 ff                	xor    edi,edi
 804f37a:	eb dd                	jmp    804f359 <pfd_defragment+0x2b>
 804f37c:	8b 0e                	mov    ecx,DWORD PTR [esi]
 804f37e:	83 f9 ff             	cmp    ecx,0xffffffff
 804f381:	74 2e                	je     804f3b1 <pfd_defragment+0x83>
 804f383:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 804f386:	8d 14 f8             	lea    edx,[eax+edi*8]
 804f389:	66 8b 46 06          	mov    ax,WORD PTR [esi+0x6]
 804f38d:	89 0a                	mov    DWORD PTR [edx],ecx
 804f38f:	66 89 42 06          	mov    WORD PTR [edx+0x6],ax
 804f393:	66 8b 46 04          	mov    ax,WORD PTR [esi+0x4]
 804f397:	66 89 42 04          	mov    WORD PTR [edx+0x4],ax
 804f39b:	6b c7 0c             	imul   eax,edi,0xc
 804f39e:	47                   	inc    edi
 804f39f:	52                   	push   edx
 804f3a0:	6a 0c                	push   0xc
 804f3a2:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 804f3a5:	03 45 ec             	add    eax,DWORD PTR [ebp-0x14]
 804f3a8:	50                   	push   eax
 804f3a9:	e8 22 a1 ff ff       	call   80494d0 <memcpy@plt>
 804f3ae:	83 c4 10             	add    esp,0x10
 804f3b1:	83 45 f0 0c          	add    DWORD PTR [ebp-0x10],0xc
 804f3b5:	43                   	inc    ebx
 804f3b6:	83 c6 08             	add    esi,0x8
 804f3b9:	3b 1d c4 ac 05 08    	cmp    ebx,DWORD PTR ds:0x805acc4
 804f3bf:	7c bb                	jl     804f37c <pfd_defragment+0x4e>
 804f3c1:	89 3d c4 ac 05 08    	mov    DWORD PTR ds:0x805acc4,edi
 804f3c7:	c7 05 c8 ac 05 08 00 	mov    DWORD PTR ds:0x805acc8,0x0
 804f3ce:	00 00 00 
 804f3d1:	8d 65 f4             	lea    esp,[ebp-0xc]
 804f3d4:	5b                   	pop    ebx
 804f3d5:	5e                   	pop    esi
 804f3d6:	5f                   	pop    edi
 804f3d7:	5d                   	pop    ebp
 804f3d8:	c3                   	ret

0804f3d9 <app_quit>:
 804f3d9:	55                   	push   ebp
 804f3da:	89 e5                	mov    ebp,esp
 804f3dc:	0f b6 45 08          	movzx  eax,BYTE PTR [ebp+0x8]
 804f3e0:	5d                   	pop    ebp
 804f3e1:	80 cc 01             	or     ah,0x1
 804f3e4:	a3 d0 ac 05 08       	mov    ds:0x805acd0,eax
 804f3e9:	c3                   	ret

0804f3ea <parse_list>:
 804f3ea:	55                   	push   ebp
 804f3eb:	89 e5                	mov    ebp,esp
 804f3ed:	57                   	push   edi
 804f3ee:	89 c7                	mov    edi,eax
 804f3f0:	56                   	push   esi
 804f3f1:	31 f6                	xor    esi,esi
 804f3f3:	53                   	push   ebx
 804f3f4:	89 d3                	mov    ebx,edx
 804f3f6:	83 ec 04             	sub    esp,0x4
 804f3f9:	88 4d f3             	mov    BYTE PTR [ebp-0xd],cl
 804f3fc:	89 c1                	mov    ecx,eax
 804f3fe:	eb 01                	jmp    804f401 <parse_list+0x17>
 804f400:	46                   	inc    esi
 804f401:	8a 01                	mov    al,BYTE PTR [ecx]
 804f403:	89 ca                	mov    edx,ecx
 804f405:	84 c0                	test   al,al
 804f407:	74 08                	je     804f411 <parse_list+0x27>
 804f409:	3a 45 f3             	cmp    al,BYTE PTR [ebp-0xd]
 804f40c:	8d 49 01             	lea    ecx,[ecx+0x1]
 804f40f:	75 ef                	jne    804f400 <parse_list+0x16>
 804f411:	85 db                	test   ebx,ebx
 804f413:	74 0f                	je     804f424 <parse_list+0x3a>
 804f415:	3a 45 f3             	cmp    al,BYTE PTR [ebp-0xd]
 804f418:	75 08                	jne    804f422 <parse_list+0x38>
 804f41a:	8d 44 37 01          	lea    eax,[edi+esi*1+0x1]
 804f41e:	89 03                	mov    DWORD PTR [ebx],eax
 804f420:	eb 02                	jmp    804f424 <parse_list+0x3a>
 804f422:	89 13                	mov    DWORD PTR [ebx],edx
 804f424:	59                   	pop    ecx
 804f425:	89 f0                	mov    eax,esi
 804f427:	5b                   	pop    ebx
 804f428:	5e                   	pop    esi
 804f429:	5f                   	pop    edi
 804f42a:	5d                   	pop    ebp
 804f42b:	c3                   	ret

0804f42c <find_optent>:
 804f42c:	55                   	push   ebp
 804f42d:	89 e5                	mov    ebp,esp
 804f42f:	56                   	push   esi
 804f430:	89 c6                	mov    esi,eax
 804f432:	53                   	push   ebx
 804f433:	8b 1d cc ac 05 08    	mov    ebx,DWORD PTR ds:0x805accc
 804f439:	eb 21                	jmp    804f45c <find_optent+0x30>
 804f43b:	8b 03                	mov    eax,DWORD PTR [ebx]
 804f43d:	39 f0                	cmp    eax,esi
 804f43f:	74 1f                	je     804f460 <find_optent+0x34>
 804f441:	85 f6                	test   esi,esi
 804f443:	74 14                	je     804f459 <find_optent+0x2d>
 804f445:	85 c0                	test   eax,eax
 804f447:	74 10                	je     804f459 <find_optent+0x2d>
 804f449:	52                   	push   edx
 804f44a:	52                   	push   edx
 804f44b:	56                   	push   esi
 804f44c:	50                   	push   eax
 804f44d:	e8 6e a3 ff ff       	call   80497c0 <strcmp@plt>
 804f452:	83 c4 10             	add    esp,0x10
 804f455:	85 c0                	test   eax,eax
 804f457:	74 07                	je     804f460 <find_optent+0x34>
 804f459:	8b 5b 14             	mov    ebx,DWORD PTR [ebx+0x14]
 804f45c:	85 db                	test   ebx,ebx
 804f45e:	75 db                	jne    804f43b <find_optent+0xf>
 804f460:	8d 65 f8             	lea    esp,[ebp-0x8]
 804f463:	89 d8                	mov    eax,ebx
 804f465:	5b                   	pop    ebx
 804f466:	5e                   	pop    esi
 804f467:	5d                   	pop    ebp
 804f468:	c3                   	ret

0804f469 <app_getopt>:
 804f469:	55                   	push   ebp
 804f46a:	89 e5                	mov    ebp,esp
 804f46c:	53                   	push   ebx
 804f46d:	83 ec 14             	sub    esp,0x14
 804f470:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f473:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 804f476:	e8 b1 ff ff ff       	call   804f42c <find_optent>
 804f47b:	f6 c3 02             	test   bl,0x2
 804f47e:	89 c2                	mov    edx,eax
 804f480:	74 14                	je     804f496 <app_getopt+0x2d>
 804f482:	8d 45 14             	lea    eax,[ebp+0x14]
 804f485:	31 c9                	xor    ecx,ecx
 804f487:	85 d2                	test   edx,edx
 804f489:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f48c:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804f48f:	74 03                	je     804f494 <app_getopt+0x2b>
 804f491:	8b 4a 08             	mov    ecx,DWORD PTR [edx+0x8]
 804f494:	89 08                	mov    DWORD PTR [eax],ecx
 804f496:	85 d2                	test   edx,edx
 804f498:	74 42                	je     804f4dc <app_getopt+0x73>
 804f49a:	8b 4a 0c             	mov    ecx,DWORD PTR [edx+0xc]
 804f49d:	85 c9                	test   ecx,ecx
 804f49f:	74 3b                	je     804f4dc <app_getopt+0x73>
 804f4a1:	80 e3 01             	and    bl,0x1
 804f4a4:	8b 52 04             	mov    edx,DWORD PTR [edx+0x4]
 804f4a7:	74 29                	je     804f4d2 <app_getopt+0x69>
 804f4a9:	8d 45 14             	lea    eax,[ebp+0x14]
 804f4ac:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 804f4af:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 804f4b2:	31 c0                	xor    eax,eax
 804f4b4:	84 d2                	test   dl,dl
 804f4b6:	78 09                	js     804f4c1 <app_getopt+0x58>
 804f4b8:	eb 10                	jmp    804f4ca <app_getopt+0x61>
 804f4ba:	83 3c 81 00          	cmp    DWORD PTR [ecx+eax*4],0x0
 804f4be:	74 1c                	je     804f4dc <app_getopt+0x73>
 804f4c0:	40                   	inc    eax
 804f4c1:	39 d8                	cmp    eax,ebx
 804f4c3:	7c f5                	jl     804f4ba <app_getopt+0x51>
 804f4c5:	8b 04 81             	mov    eax,DWORD PTR [ecx+eax*4]
 804f4c8:	eb 14                	jmp    804f4de <app_getopt+0x75>
 804f4ca:	85 db                	test   ebx,ebx
 804f4cc:	89 c8                	mov    eax,ecx
 804f4ce:	74 0e                	je     804f4de <app_getopt+0x75>
 804f4d0:	eb 0a                	jmp    804f4dc <app_getopt+0x73>
 804f4d2:	84 d2                	test   dl,dl
 804f4d4:	89 c8                	mov    eax,ecx
 804f4d6:	79 06                	jns    804f4de <app_getopt+0x75>
 804f4d8:	8b 01                	mov    eax,DWORD PTR [ecx]
 804f4da:	eb 02                	jmp    804f4de <app_getopt+0x75>
 804f4dc:	31 c0                	xor    eax,eax
 804f4de:	83 c4 14             	add    esp,0x14
 804f4e1:	5b                   	pop    ebx
 804f4e2:	5d                   	pop    ebp
 804f4e3:	c3                   	ret

0804f4e4 <app_opt_isset>:
 804f4e4:	55                   	push   ebp
 804f4e5:	89 e5                	mov    ebp,esp
 804f4e7:	56                   	push   esi
 804f4e8:	53                   	push   ebx
 804f4e9:	83 ec 18             	sub    esp,0x18
 804f4ec:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 804f4ef:	6a 00                	push   0x0
 804f4f1:	56                   	push   esi
 804f4f2:	e8 72 ff ff ff       	call   804f469 <app_getopt>
 804f4f7:	83 c4 10             	add    esp,0x10
 804f4fa:	85 c0                	test   eax,eax
 804f4fc:	89 c3                	mov    ebx,eax
 804f4fe:	75 0f                	jne    804f50f <app_opt_isset+0x2b>
 804f500:	50                   	push   eax
 804f501:	50                   	push   eax
 804f502:	56                   	push   esi
 804f503:	68 10 70 05 08       	push   0x8057010
 804f508:	68 40 05 00 00       	push   0x540
 804f50d:	eb 49                	jmp    804f558 <app_opt_isset+0x74>
 804f50f:	50                   	push   eax
 804f510:	50                   	push   eax
 804f511:	68 21 70 05 08       	push   0x8057021
 804f516:	53                   	push   ebx
 804f517:	e8 84 a0 ff ff       	call   80495a0 <strcasecmp@plt>
 804f51c:	83 c4 10             	add    esp,0x10
 804f51f:	85 c0                	test   eax,eax
 804f521:	75 0f                	jne    804f532 <app_opt_isset+0x4e>
 804f523:	50                   	push   eax
 804f524:	50                   	push   eax
 804f525:	56                   	push   esi
 804f526:	68 26 70 05 08       	push   0x8057026
 804f52b:	68 45 05 00 00       	push   0x545
 804f530:	eb 48                	jmp    804f57a <app_opt_isset+0x96>
 804f532:	50                   	push   eax
 804f533:	6a 00                	push   0x0
 804f535:	8d 45 f4             	lea    eax,[ebp-0xc]
 804f538:	50                   	push   eax
 804f539:	53                   	push   ebx
 804f53a:	e8 e1 9e ff ff       	call   8049420 <strtol@plt>
 804f53f:	83 c4 10             	add    esp,0x10
 804f542:	39 5d f4             	cmp    DWORD PTR [ebp-0xc],ebx
 804f545:	74 04                	je     804f54b <app_opt_isset+0x67>
 804f547:	85 c0                	test   eax,eax
 804f549:	75 22                	jne    804f56d <app_opt_isset+0x89>
 804f54b:	53                   	push   ebx
 804f54c:	53                   	push   ebx
 804f54d:	56                   	push   esi
 804f54e:	68 10 70 05 08       	push   0x8057010
 804f553:	68 4b 05 00 00       	push   0x54b
 804f558:	68 1b 70 05 08       	push   0x805701b
 804f55d:	68 8d 71 05 08       	push   0x805718d
 804f562:	6a 00                	push   0x0
 804f564:	e8 b2 17 00 00       	call   8050d1b <dlog>
 804f569:	31 c0                	xor    eax,eax
 804f56b:	eb 23                	jmp    804f590 <app_opt_isset+0xac>
 804f56d:	51                   	push   ecx
 804f56e:	51                   	push   ecx
 804f56f:	56                   	push   esi
 804f570:	68 26 70 05 08       	push   0x8057026
 804f575:	68 4f 05 00 00       	push   0x54f
 804f57a:	68 1b 70 05 08       	push   0x805701b
 804f57f:	68 8d 71 05 08       	push   0x805718d
 804f584:	6a 00                	push   0x0
 804f586:	e8 90 17 00 00       	call   8050d1b <dlog>
 804f58b:	b8 01 00 00 00       	mov    eax,0x1
 804f590:	83 c4 20             	add    esp,0x20
 804f593:	8d 65 f8             	lea    esp,[ebp-0x8]
 804f596:	5b                   	pop    ebx
 804f597:	5e                   	pop    esi
 804f598:	5d                   	pop    ebp
 804f599:	c3                   	ret

0804f59a <app_getoptv>:
 804f59a:	55                   	push   ebp
 804f59b:	89 e5                	mov    ebp,esp
 804f59d:	83 ec 08             	sub    esp,0x8
 804f5a0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 804f5a3:	e8 84 fe ff ff       	call   804f42c <find_optent>
 804f5a8:	31 d2                	xor    edx,edx
 804f5aa:	85 c0                	test   eax,eax
 804f5ac:	74 03                	je     804f5b1 <app_getoptv+0x17>
 804f5ae:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
 804f5b1:	c9                   	leave
 804f5b2:	89 d0                	mov    eax,edx
 804f5b4:	c3                   	ret

0804f5b5 <dispatch_sock_events>:
 804f5b5:	55                   	push   ebp
 804f5b6:	89 e5                	mov    ebp,esp
 804f5b8:	57                   	push   edi
 804f5b9:	31 ff                	xor    edi,edi
 804f5bb:	56                   	push   esi
 804f5bc:	53                   	push   ebx
 804f5bd:	83 ec 0c             	sub    esp,0xc
 804f5c0:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804f5c3:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 804f5ca:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 804f5d1:	e9 7c 01 00 00       	jmp    804f752 <dispatch_sock_events+0x19d>
 804f5d6:	89 f8                	mov    eax,edi
 804f5d8:	03 05 d4 ac 05 08    	add    eax,DWORD PTR ds:0x805acd4
 804f5de:	66 8b 50 06          	mov    dx,WORD PTR [eax+0x6]
 804f5e2:	66 85 d2             	test   dx,dx
 804f5e5:	0f 84 5d 01 00 00    	je     804f748 <dispatch_sock_events+0x193>
 804f5eb:	83 38 00             	cmp    DWORD PTR [eax],0x0
 804f5ee:	0f 88 54 01 00 00    	js     804f748 <dispatch_sock_events+0x193>
 804f5f4:	0f bf d2             	movsx  edx,dx
 804f5f7:	31 c0                	xor    eax,eax
 804f5f9:	f6 c2 03             	test   dl,0x3
 804f5fc:	0f 95 c0             	setne  al
 804f5ff:	f6 c2 04             	test   dl,0x4
 804f602:	89 c6                	mov    esi,eax
 804f604:	74 03                	je     804f609 <dispatch_sock_events+0x54>
 804f606:	83 ce 04             	or     esi,0x4
 804f609:	80 e2 08             	and    dl,0x8
 804f60c:	74 40                	je     804f64e <dispatch_sock_events+0x99>
 804f60e:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f611:	83 ec 0c             	sub    esp,0xc
 804f614:	83 ce 08             	or     esi,0x8
 804f617:	a1 d8 ac 05 08       	mov    eax,ds:0x805acd8
 804f61c:	8b 5c 10 04          	mov    ebx,DWORD PTR [eax+edx*1+0x4]
 804f620:	53                   	push   ebx
 804f621:	e8 f2 58 00 00       	call   8054f18 <addr_to_name>
 804f626:	53                   	push   ebx
 804f627:	50                   	push   eax
 804f628:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804f62d:	ff 34 38             	push   DWORD PTR [eax+edi*1]
 804f630:	68 30 70 05 08       	push   0x8057030
 804f635:	68 5b 02 00 00       	push   0x25b
 804f63a:	68 1b 70 05 08       	push   0x805701b
 804f63f:	68 9b 71 05 08       	push   0x805719b
 804f644:	6a 00                	push   0x0
 804f646:	e8 d0 16 00 00       	call   8050d1b <dlog>
 804f64b:	83 c4 30             	add    esp,0x30
 804f64e:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804f653:	f6 44 38 06 20       	test   BYTE PTR [eax+edi*1+0x6],0x20
 804f658:	74 40                	je     804f69a <dispatch_sock_events+0xe5>
 804f65a:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f65d:	83 ec 0c             	sub    esp,0xc
 804f660:	83 ce 08             	or     esi,0x8
 804f663:	a1 d8 ac 05 08       	mov    eax,ds:0x805acd8
 804f668:	8b 5c 10 04          	mov    ebx,DWORD PTR [eax+edx*1+0x4]
 804f66c:	53                   	push   ebx
 804f66d:	e8 a6 58 00 00       	call   8054f18 <addr_to_name>
 804f672:	53                   	push   ebx
 804f673:	50                   	push   eax
 804f674:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804f679:	ff 34 38             	push   DWORD PTR [eax+edi*1]
 804f67c:	68 4b 70 05 08       	push   0x805704b
 804f681:	68 61 02 00 00       	push   0x261
 804f686:	68 1b 70 05 08       	push   0x805701b
 804f68b:	68 9b 71 05 08       	push   0x805719b
 804f690:	6a 00                	push   0x0
 804f692:	e8 84 16 00 00       	call   8050d1b <dlog>
 804f697:	83 c4 30             	add    esp,0x30
 804f69a:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804f69f:	f6 44 38 06 10       	test   BYTE PTR [eax+edi*1+0x6],0x10
 804f6a4:	74 42                	je     804f6e8 <dispatch_sock_events+0x133>
 804f6a6:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f6a9:	83 ec 0c             	sub    esp,0xc
 804f6ac:	83 ce 08             	or     esi,0x8
 804f6af:	a1 d8 ac 05 08       	mov    eax,ds:0x805acd8
 804f6b4:	8b 5c 10 04          	mov    ebx,DWORD PTR [eax+edx*1+0x4]
 804f6b8:	53                   	push   ebx
 804f6b9:	e8 5a 58 00 00       	call   8054f18 <addr_to_name>
 804f6be:	53                   	push   ebx
 804f6bf:	50                   	push   eax
 804f6c0:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804f6c5:	ff 34 38             	push   DWORD PTR [eax+edi*1]
 804f6c8:	68 68 70 05 08       	push   0x8057068
 804f6cd:	68 67 02 00 00       	push   0x267
 804f6d2:	68 1b 70 05 08       	push   0x805701b
 804f6d7:	68 9b 71 05 08       	push   0x805719b
 804f6dc:	6a 00                	push   0x0
 804f6de:	e8 38 16 00 00       	call   8050d1b <dlog>
 804f6e3:	83 c4 30             	add    esp,0x30
 804f6e6:	eb 04                	jmp    804f6ec <dispatch_sock_events+0x137>
 804f6e8:	85 f6                	test   esi,esi
 804f6ea:	74 36                	je     804f722 <dispatch_sock_events+0x16d>
 804f6ec:	a1 d8 ac 05 08       	mov    eax,ds:0x805acd8
 804f6f1:	83 ec 0c             	sub    esp,0xc
 804f6f4:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f6f7:	ff 74 10 04          	push   DWORD PTR [eax+edx*1+0x4]
 804f6fb:	e8 f2 13 00 00       	call   8050af2 <log_function_enter>
 804f700:	83 c4 10             	add    esp,0x10
 804f703:	85 c0                	test   eax,eax
 804f705:	74 1b                	je     804f722 <dispatch_sock_events+0x16d>
 804f707:	50                   	push   eax
 804f708:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804f70d:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f710:	03 15 d8 ac 05 08    	add    edx,DWORD PTR ds:0x805acd8
 804f716:	ff 34 38             	push   DWORD PTR [eax+edi*1]
 804f719:	56                   	push   esi
 804f71a:	ff 32                	push   DWORD PTR [edx]
 804f71c:	ff 52 04             	call   DWORD PTR [edx+0x4]
 804f71f:	83 c4 10             	add    esp,0x10
 804f722:	a1 d8 ac 05 08       	mov    eax,ds:0x805acd8
 804f727:	83 ec 0c             	sub    esp,0xc
 804f72a:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804f72d:	ff 74 10 04          	push   DWORD PTR [eax+edx*1+0x4]
 804f731:	e8 d6 13 00 00       	call   8050b0c <log_function_exit>
 804f736:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804f73b:	83 c4 10             	add    esp,0x10
 804f73e:	ff 4d e8             	dec    DWORD PTR [ebp-0x18]
 804f741:	66 c7 44 38 06 00 00 	mov    WORD PTR [eax+edi*1+0x6],0x0
 804f748:	ff 45 ec             	inc    DWORD PTR [ebp-0x14]
 804f74b:	83 c7 08             	add    edi,0x8
 804f74e:	83 45 f0 0c          	add    DWORD PTR [ebp-0x10],0xc
 804f752:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804f755:	3b 05 c4 ac 05 08    	cmp    eax,DWORD PTR ds:0x805acc4
 804f75b:	7d 0a                	jge    804f767 <dispatch_sock_events+0x1b2>
 804f75d:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 804f761:	0f 85 6f fe ff ff    	jne    804f5d6 <dispatch_sock_events+0x21>
 804f767:	8d 65 f4             	lea    esp,[ebp-0xc]
 804f76a:	5b                   	pop    ebx
 804f76b:	5e                   	pop    esi
 804f76c:	5f                   	pop    edi
 804f76d:	5d                   	pop    ebp
 804f76e:	c3                   	ret

0804f76f <_app_schedule>:
 804f76f:	55                   	push   ebp
 804f770:	89 e5                	mov    ebp,esp
 804f772:	83 ec 08             	sub    esp,0x8
 804f775:	83 3d c8 ac 05 08 00 	cmp    DWORD PTR ds:0x805acc8,0x0
 804f77c:	74 05                	je     804f783 <_app_schedule+0x14>
 804f77e:	e8 ab fb ff ff       	call   804f32e <pfd_defragment>
 804f783:	50                   	push   eax
 804f784:	6a 00                	push   0x0
 804f786:	ff 35 c4 ac 05 08    	push   DWORD PTR ds:0x805acc4
 804f78c:	ff 35 d4 ac 05 08    	push   DWORD PTR ds:0x805acd4
 804f792:	e8 99 9e ff ff       	call   8049630 <poll@plt>
 804f797:	83 c4 10             	add    esp,0x10
 804f79a:	85 c0                	test   eax,eax
 804f79c:	7e 05                	jle    804f7a3 <_app_schedule+0x34>
 804f79e:	e8 12 fe ff ff       	call   804f5b5 <dispatch_sock_events>
 804f7a3:	c9                   	leave
 804f7a4:	e9 5c 4a 00 00       	jmp    8054205 <timer_check_timeout>

0804f7a9 <app_run>:
 804f7a9:	55                   	push   ebp
 804f7aa:	89 e5                	mov    ebp,esp
 804f7ac:	53                   	push   ebx
 804f7ad:	83 ec 04             	sub    esp,0x4
 804f7b0:	83 3d dc ac 05 08 01 	cmp    DWORD PTR ds:0x805acdc,0x1
 804f7b7:	0f 85 93 01 00 00    	jne    804f950 <app_run+0x1a7>
 804f7bd:	e9 a2 00 00 00       	jmp    804f864 <app_run+0xbb>
 804f7c2:	83 3d c8 ac 05 08 00 	cmp    DWORD PTR ds:0x805acc8,0x0
 804f7c9:	74 05                	je     804f7d0 <app_run+0x27>
 804f7cb:	e8 5e fb ff ff       	call   804f32e <pfd_defragment>
 804f7d0:	53                   	push   ebx
 804f7d1:	6a 00                	push   0x0
 804f7d3:	ff 35 c4 ac 05 08    	push   DWORD PTR ds:0x805acc4
 804f7d9:	ff 35 d4 ac 05 08    	push   DWORD PTR ds:0x805acd4
 804f7df:	e8 4c 9e ff ff       	call   8049630 <poll@plt>
 804f7e4:	83 c4 10             	add    esp,0x10
 804f7e7:	83 f8 00             	cmp    eax,0x0
 804f7ea:	89 c3                	mov    ebx,eax
 804f7ec:	7e 07                	jle    804f7f5 <app_run+0x4c>
 804f7ee:	e8 c2 fd ff ff       	call   804f5b5 <dispatch_sock_events>
 804f7f3:	eb 2c                	jmp    804f821 <app_run+0x78>
 804f7f5:	7d 2a                	jge    804f821 <app_run+0x78>
 804f7f7:	e8 34 99 ff ff       	call   8049130 <__errno_location@plt>
 804f7fc:	8b 00                	mov    eax,DWORD PTR [eax]
 804f7fe:	83 f8 04             	cmp    eax,0x4
 804f801:	74 2b                	je     804f82e <app_run+0x85>
 804f803:	83 f8 0b             	cmp    eax,0xb
 804f806:	74 26                	je     804f82e <app_run+0x85>
 804f808:	68 99 02 00 00       	push   0x299
 804f80d:	68 1b 70 05 08       	push   0x805701b
 804f812:	68 b0 71 05 08       	push   0x80571b0
 804f817:	6a 00                	push   0x0
 804f819:	e8 9b 14 00 00       	call   8050cb9 <logsyserr>
 804f81e:	83 c4 10             	add    esp,0x10
 804f821:	83 3d d0 ac 05 08 00 	cmp    DWORD PTR ds:0x805acd0,0x0
 804f828:	75 04                	jne    804f82e <app_run+0x85>
 804f82a:	85 db                	test   ebx,ebx
 804f82c:	7f 94                	jg     804f7c2 <app_run+0x19>
 804f82e:	e8 d2 49 00 00       	call   8054205 <timer_check_timeout>
 804f833:	83 3d d0 ac 05 08 00 	cmp    DWORD PTR ds:0x805acd0,0x0
 804f83a:	0f 85 1d 01 00 00    	jne    804f95d <app_run+0x1b4>
 804f840:	83 3d c8 ac 05 08 00 	cmp    DWORD PTR ds:0x805acc8,0x0
 804f847:	74 05                	je     804f84e <app_run+0xa5>
 804f849:	e8 e0 fa ff ff       	call   804f32e <pfd_defragment>
 804f84e:	69 05 2c 83 05 08 e8 	imul   eax,DWORD PTR ds:0x805832c,0x3e8
 804f855:	03 00 00 
 804f858:	83 ec 0c             	sub    esp,0xc
 804f85b:	50                   	push   eax
 804f85c:	e8 9f 9b ff ff       	call   8049400 <usleep@plt>
 804f861:	83 c4 10             	add    esp,0x10
 804f864:	83 3d d0 ac 05 08 00 	cmp    DWORD PTR ds:0x805acd0,0x0
 804f86b:	0f 84 51 ff ff ff    	je     804f7c2 <app_run+0x19>
 804f871:	e9 e7 00 00 00       	jmp    804f95d <app_run+0x1b4>
 804f876:	83 3d c8 ac 05 08 00 	cmp    DWORD PTR ds:0x805acc8,0x0
 804f87d:	74 05                	je     804f884 <app_run+0xdb>
 804f87f:	e8 aa fa ff ff       	call   804f32e <pfd_defragment>
 804f884:	51                   	push   ecx
 804f885:	6a 00                	push   0x0
 804f887:	ff 35 c4 ac 05 08    	push   DWORD PTR ds:0x805acc4
 804f88d:	ff 35 d4 ac 05 08    	push   DWORD PTR ds:0x805acd4
 804f893:	e8 98 9d ff ff       	call   8049630 <poll@plt>
 804f898:	83 c4 10             	add    esp,0x10
 804f89b:	83 f8 00             	cmp    eax,0x0
 804f89e:	7e 07                	jle    804f8a7 <app_run+0xfe>
 804f8a0:	e8 10 fd ff ff       	call   804f5b5 <dispatch_sock_events>
 804f8a5:	eb 34                	jmp    804f8db <app_run+0x132>
 804f8a7:	7d 32                	jge    804f8db <app_run+0x132>
 804f8a9:	e8 82 98 ff ff       	call   8049130 <__errno_location@plt>
 804f8ae:	8b 00                	mov    eax,DWORD PTR [eax]
 804f8b0:	83 f8 04             	cmp    eax,0x4
 804f8b3:	0f 84 97 00 00 00    	je     804f950 <app_run+0x1a7>
 804f8b9:	83 f8 0b             	cmp    eax,0xb
 804f8bc:	0f 84 8e 00 00 00    	je     804f950 <app_run+0x1a7>
 804f8c2:	68 b3 02 00 00       	push   0x2b3
 804f8c7:	68 1b 70 05 08       	push   0x805701b
 804f8cc:	68 b0 71 05 08       	push   0x80571b0
 804f8d1:	6a 00                	push   0x0
 804f8d3:	e8 e1 13 00 00       	call   8050cb9 <logsyserr>
 804f8d8:	83 c4 10             	add    esp,0x10
 804f8db:	83 3d d0 ac 05 08 00 	cmp    DWORD PTR ds:0x805acd0,0x0
 804f8e2:	75 79                	jne    804f95d <app_run+0x1b4>
 804f8e4:	e8 1c 49 00 00       	call   8054205 <timer_check_timeout>
 804f8e9:	83 3d d0 ac 05 08 00 	cmp    DWORD PTR ds:0x805acd0,0x0
 804f8f0:	89 c3                	mov    ebx,eax
 804f8f2:	75 69                	jne    804f95d <app_run+0x1b4>
 804f8f4:	83 3d c8 ac 05 08 00 	cmp    DWORD PTR ds:0x805acc8,0x0
 804f8fb:	74 05                	je     804f902 <app_run+0x159>
 804f8fd:	e8 2c fa ff ff       	call   804f32e <pfd_defragment>
 804f902:	52                   	push   edx
 804f903:	53                   	push   ebx
 804f904:	ff 35 c4 ac 05 08    	push   DWORD PTR ds:0x805acc4
 804f90a:	ff 35 d4 ac 05 08    	push   DWORD PTR ds:0x805acd4
 804f910:	e8 1b 9d ff ff       	call   8049630 <poll@plt>
 804f915:	83 c4 10             	add    esp,0x10
 804f918:	83 f8 00             	cmp    eax,0x0
 804f91b:	7e 07                	jle    804f924 <app_run+0x17b>
 804f91d:	e8 93 fc ff ff       	call   804f5b5 <dispatch_sock_events>
 804f922:	eb 2c                	jmp    804f950 <app_run+0x1a7>
 804f924:	7d 2a                	jge    804f950 <app_run+0x1a7>
 804f926:	e8 05 98 ff ff       	call   8049130 <__errno_location@plt>
 804f92b:	8b 00                	mov    eax,DWORD PTR [eax]
 804f92d:	83 f8 04             	cmp    eax,0x4
 804f930:	74 1e                	je     804f950 <app_run+0x1a7>
 804f932:	83 f8 0b             	cmp    eax,0xb
 804f935:	74 19                	je     804f950 <app_run+0x1a7>
 804f937:	68 c1 02 00 00       	push   0x2c1
 804f93c:	68 1b 70 05 08       	push   0x805701b
 804f941:	68 b0 71 05 08       	push   0x80571b0
 804f946:	6a 00                	push   0x0
 804f948:	e8 6c 13 00 00       	call   8050cb9 <logsyserr>
 804f94d:	83 c4 10             	add    esp,0x10
 804f950:	83 3d d0 ac 05 08 00 	cmp    DWORD PTR ds:0x805acd0,0x0
 804f957:	0f 84 19 ff ff ff    	je     804f876 <app_run+0xcd>
 804f95d:	31 db                	xor    ebx,ebx
 804f95f:	43                   	inc    ebx
 804f960:	e8 a0 48 00 00       	call   8054205 <timer_check_timeout>
 804f965:	81 fb e8 03 00 00    	cmp    ebx,0x3e8
 804f96b:	75 f2                	jne    804f95f <app_run+0x1b6>
 804f96d:	0f b6 05 d0 ac 05 08 	movzx  eax,BYTE PTR ds:0x805acd0
 804f974:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804f977:	c9                   	leave
 804f978:	c3                   	ret

0804f979 <app_set_loop_type>:
 804f979:	55                   	push   ebp
 804f97a:	89 e5                	mov    ebp,esp
 804f97c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 804f97f:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804f982:	85 d2                	test   edx,edx
 804f984:	74 08                	je     804f98e <app_set_loop_type+0x15>
 804f986:	83 c8 ff             	or     eax,0xffffffff
 804f989:	4a                   	dec    edx
 804f98a:	75 27                	jne    804f9b3 <app_set_loop_type+0x3a>
 804f98c:	eb 0c                	jmp    804f99a <app_set_loop_type+0x21>
 804f98e:	c7 05 dc ac 05 08 00 	mov    DWORD PTR ds:0x805acdc,0x0
 804f995:	00 00 00 
 804f998:	eb 17                	jmp    804f9b1 <app_set_loop_type+0x38>
 804f99a:	31 c0                	xor    eax,eax
 804f99c:	85 c9                	test   ecx,ecx
 804f99e:	c7 05 dc ac 05 08 01 	mov    DWORD PTR ds:0x805acdc,0x1
 804f9a5:	00 00 00 
 804f9a8:	74 09                	je     804f9b3 <app_set_loop_type+0x3a>
 804f9aa:	8b 01                	mov    eax,DWORD PTR [ecx]
 804f9ac:	a3 2c 83 05 08       	mov    ds:0x805832c,eax
 804f9b1:	31 c0                	xor    eax,eax
 804f9b3:	5d                   	pop    ebp
 804f9b4:	c3                   	ret

0804f9b5 <find_option>:
 804f9b5:	55                   	push   ebp
 804f9b6:	89 e5                	mov    ebp,esp
 804f9b8:	57                   	push   edi
 804f9b9:	56                   	push   esi
 804f9ba:	89 d6                	mov    esi,edx
 804f9bc:	53                   	push   ebx
 804f9bd:	89 c3                	mov    ebx,eax
 804f9bf:	83 ec 0c             	sub    esp,0xc
 804f9c2:	89 4d f0             	mov    DWORD PTR [ebp-0x10],ecx
 804f9c5:	eb 3c                	jmp    804fa03 <find_option+0x4e>
 804f9c7:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
 804f9cb:	7e 1f                	jle    804f9ec <find_option+0x37>
 804f9cd:	fc                   	cld
 804f9ce:	31 c0                	xor    eax,eax
 804f9d0:	83 c9 ff             	or     ecx,0xffffffff
 804f9d3:	89 d7                	mov    edi,edx
 804f9d5:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804f9d7:	f7 d1                	not    ecx
 804f9d9:	8d 41 ff             	lea    eax,[ecx-0x1]
 804f9dc:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 804f9df:	75 1f                	jne    804fa00 <find_option+0x4b>
 804f9e1:	51                   	push   ecx
 804f9e2:	50                   	push   eax
 804f9e3:	56                   	push   esi
 804f9e4:	52                   	push   edx
 804f9e5:	e8 36 9d ff ff       	call   8049720 <strncmp@plt>
 804f9ea:	eb 0d                	jmp    804f9f9 <find_option+0x44>
 804f9ec:	85 f6                	test   esi,esi
 804f9ee:	74 10                	je     804fa00 <find_option+0x4b>
 804f9f0:	57                   	push   edi
 804f9f1:	57                   	push   edi
 804f9f2:	56                   	push   esi
 804f9f3:	52                   	push   edx
 804f9f4:	e8 c7 9d ff ff       	call   80497c0 <strcmp@plt>
 804f9f9:	83 c4 10             	add    esp,0x10
 804f9fc:	85 c0                	test   eax,eax
 804f9fe:	74 10                	je     804fa10 <find_option+0x5b>
 804fa00:	83 c3 14             	add    ebx,0x14
 804fa03:	8b 13                	mov    edx,DWORD PTR [ebx]
 804fa05:	85 d2                	test   edx,edx
 804fa07:	75 be                	jne    804f9c7 <find_option+0x12>
 804fa09:	83 fe 01             	cmp    esi,0x1
 804fa0c:	19 c0                	sbb    eax,eax
 804fa0e:	21 c3                	and    ebx,eax
 804fa10:	8d 65 f4             	lea    esp,[ebp-0xc]
 804fa13:	89 d8                	mov    eax,ebx
 804fa15:	5b                   	pop    ebx
 804fa16:	5e                   	pop    esi
 804fa17:	5f                   	pop    edi
 804fa18:	5d                   	pop    ebp
 804fa19:	c3                   	ret

0804fa1a <add_value>:
 804fa1a:	55                   	push   ebp
 804fa1b:	89 e5                	mov    ebp,esp
 804fa1d:	57                   	push   edi
 804fa1e:	89 c7                	mov    edi,eax
 804fa20:	56                   	push   esi
 804fa21:	89 ce                	mov    esi,ecx
 804fa23:	53                   	push   ebx
 804fa24:	83 ec 0c             	sub    esp,0xc
 804fa27:	8b 58 0c             	mov    ebx,DWORD PTR [eax+0xc]
 804fa2a:	89 55 ec             	mov    DWORD PTR [ebp-0x14],edx
 804fa2d:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 804fa34:	85 db                	test   ebx,ebx
 804fa36:	75 26                	jne    804fa5e <add_value+0x44>
 804fa38:	83 ec 0c             	sub    esp,0xc
 804fa3b:	6a 10                	push   0x10
 804fa3d:	e8 ce 9b ff ff       	call   8049610 <malloc@plt>
 804fa42:	83 c4 10             	add    esp,0x10
 804fa45:	85 c0                	test   eax,eax
 804fa47:	0f 84 87 00 00 00    	je     804fad4 <add_value+0xba>
 804fa4d:	89 c3                	mov    ebx,eax
 804fa4f:	89 47 0c             	mov    DWORD PTR [edi+0xc],eax
 804fa52:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 804fa59:	eb 2c                	jmp    804fa87 <add_value+0x6d>
 804fa5b:	ff 45 f0             	inc    DWORD PTR [ebp-0x10]
 804fa5e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 804fa61:	83 3c 83 00          	cmp    DWORD PTR [ebx+eax*4],0x0
 804fa65:	75 f4                	jne    804fa5b <add_value+0x41>
 804fa67:	a8 03                	test   al,0x3
 804fa69:	75 1c                	jne    804fa87 <add_value+0x6d>
 804fa6b:	52                   	push   edx
 804fa6c:	52                   	push   edx
 804fa6d:	8d 04 85 10 00 00 00 	lea    eax,[eax*4+0x10]
 804fa74:	50                   	push   eax
 804fa75:	53                   	push   ebx
 804fa76:	e8 f5 97 ff ff       	call   8049270 <realloc@plt>
 804fa7b:	83 c4 10             	add    esp,0x10
 804fa7e:	85 c0                	test   eax,eax
 804fa80:	74 52                	je     804fad4 <add_value+0xba>
 804fa82:	89 c3                	mov    ebx,eax
 804fa84:	89 47 0c             	mov    DWORD PTR [edi+0xc],eax
 804fa87:	85 f6                	test   esi,esi
 804fa89:	7f 10                	jg     804fa9b <add_value+0x81>
 804fa8b:	8b 7d ec             	mov    edi,DWORD PTR [ebp-0x14]
 804fa8e:	83 c9 ff             	or     ecx,0xffffffff
 804fa91:	31 c0                	xor    eax,eax
 804fa93:	fc                   	cld
 804fa94:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804fa96:	f7 d1                	not    ecx
 804fa98:	8d 71 ff             	lea    esi,[ecx-0x1]
 804fa9b:	83 ec 0c             	sub    esp,0xc
 804fa9e:	8d 46 01             	lea    eax,[esi+0x1]
 804faa1:	50                   	push   eax
 804faa2:	e8 69 9b ff ff       	call   8049610 <malloc@plt>
 804faa7:	83 c4 10             	add    esp,0x10
 804faaa:	85 c0                	test   eax,eax
 804faac:	89 c7                	mov    edi,eax
 804faae:	74 24                	je     804fad4 <add_value+0xba>
 804fab0:	50                   	push   eax
 804fab1:	56                   	push   esi
 804fab2:	ff 75 ec             	push   DWORD PTR [ebp-0x14]
 804fab5:	57                   	push   edi
 804fab6:	e8 15 9a ff ff       	call   80494d0 <memcpy@plt>
 804fabb:	31 c0                	xor    eax,eax
 804fabd:	83 c4 10             	add    esp,0x10
 804fac0:	c6 04 37 00          	mov    BYTE PTR [edi+esi*1],0x0
 804fac4:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 804fac7:	89 3c 93             	mov    DWORD PTR [ebx+edx*4],edi
 804faca:	c7 44 93 04 00 00 00 	mov    DWORD PTR [ebx+edx*4+0x4],0x0
 804fad1:	00 
 804fad2:	eb 03                	jmp    804fad7 <add_value+0xbd>
 804fad4:	83 c8 ff             	or     eax,0xffffffff
 804fad7:	8d 65 f4             	lea    esp,[ebp-0xc]
 804fada:	5b                   	pop    ebx
 804fadb:	5e                   	pop    esi
 804fadc:	5f                   	pop    edi
 804fadd:	5d                   	pop    ebp
 804fade:	c3                   	ret

0804fadf <register_sock>:
 804fadf:	55                   	push   ebp
 804fae0:	89 e5                	mov    ebp,esp
 804fae2:	57                   	push   edi
 804fae3:	56                   	push   esi
 804fae4:	53                   	push   ebx
 804fae5:	83 ec 0c             	sub    esp,0xc
 804fae8:	8b 75 14             	mov    esi,DWORD PTR [ebp+0x14]
 804faeb:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 804faee:	56                   	push   esi
 804faef:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 804faf2:	57                   	push   edi
 804faf3:	e8 b0 f7 ff ff       	call   804f2a8 <find_registered_sock>
 804faf8:	83 c4 0c             	add    esp,0xc
 804fafb:	85 c0                	test   eax,eax
 804fafd:	89 c2                	mov    edx,eax
 804faff:	78 12                	js     804fb13 <register_sock+0x34>
 804fb01:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804fb06:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804fb09:	66 89 4c d0 04       	mov    WORD PTR [eax+edx*8+0x4],cx
 804fb0e:	e9 9f 00 00 00       	jmp    804fbb2 <register_sock+0xd3>
 804fb13:	a1 c4 ac 05 08       	mov    eax,ds:0x805acc4
 804fb18:	8b 15 c0 ac 05 08    	mov    edx,DWORD PTR ds:0x805acc0
 804fb1e:	40                   	inc    eax
 804fb1f:	39 d0                	cmp    eax,edx
 804fb21:	7e 47                	jle    804fb6a <register_sock+0x8b>
 804fb23:	8d 5a 10             	lea    ebx,[edx+0x10]
 804fb26:	50                   	push   eax
 804fb27:	50                   	push   eax
 804fb28:	8d 04 dd 00 00 00 00 	lea    eax,[ebx*8+0x0]
 804fb2f:	50                   	push   eax
 804fb30:	ff 35 d4 ac 05 08    	push   DWORD PTR ds:0x805acd4
 804fb36:	e8 35 97 ff ff       	call   8049270 <realloc@plt>
 804fb3b:	83 c4 10             	add    esp,0x10
 804fb3e:	85 c0                	test   eax,eax
 804fb40:	74 6d                	je     804fbaf <register_sock+0xd0>
 804fb42:	a3 d4 ac 05 08       	mov    ds:0x805acd4,eax
 804fb47:	6b c3 0c             	imul   eax,ebx,0xc
 804fb4a:	51                   	push   ecx
 804fb4b:	51                   	push   ecx
 804fb4c:	50                   	push   eax
 804fb4d:	ff 35 d8 ac 05 08    	push   DWORD PTR ds:0x805acd8
 804fb53:	e8 18 97 ff ff       	call   8049270 <realloc@plt>
 804fb58:	83 c4 10             	add    esp,0x10
 804fb5b:	85 c0                	test   eax,eax
 804fb5d:	74 50                	je     804fbaf <register_sock+0xd0>
 804fb5f:	a3 d8 ac 05 08       	mov    ds:0x805acd8,eax
 804fb64:	89 1d c0 ac 05 08    	mov    DWORD PTR ds:0x805acc0,ebx
 804fb6a:	8b 1d c4 ac 05 08    	mov    ebx,DWORD PTR ds:0x805acc4
 804fb70:	83 ec 0c             	sub    esp,0xc
 804fb73:	a1 d4 ac 05 08       	mov    eax,ds:0x805acd4
 804fb78:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 804fb7b:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 804fb7e:	89 3c d8             	mov    DWORD PTR [eax+ebx*8],edi
 804fb81:	66 89 54 d8 04       	mov    WORD PTR [eax+ebx*8+0x4],dx
 804fb86:	6b db 0c             	imul   ebx,ebx,0xc
 804fb89:	03 1d d8 ac 05 08    	add    ebx,DWORD PTR ds:0x805acd8
 804fb8f:	89 0b                	mov    DWORD PTR [ebx],ecx
 804fb91:	89 73 04             	mov    DWORD PTR [ebx+0x4],esi
 804fb94:	56                   	push   esi
 804fb95:	e8 7e 53 00 00       	call   8054f18 <addr_to_name>
 804fb9a:	8b 15 c4 ac 05 08    	mov    edx,DWORD PTR ds:0x805acc4
 804fba0:	83 c4 10             	add    esp,0x10
 804fba3:	42                   	inc    edx
 804fba4:	89 15 c4 ac 05 08    	mov    DWORD PTR ds:0x805acc4,edx
 804fbaa:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 804fbad:	eb 03                	jmp    804fbb2 <register_sock+0xd3>
 804fbaf:	83 ca ff             	or     edx,0xffffffff
 804fbb2:	8d 65 f4             	lea    esp,[ebp-0xc]
 804fbb5:	89 d0                	mov    eax,edx
 804fbb7:	5b                   	pop    ebx
 804fbb8:	5e                   	pop    esi
 804fbb9:	5f                   	pop    edi
 804fbba:	5d                   	pop    ebp
 804fbbb:	c3                   	ret

0804fbbc <set_value>:
 804fbbc:	55                   	push   ebp
 804fbbd:	89 e5                	mov    ebp,esp
 804fbbf:	56                   	push   esi
 804fbc0:	89 d6                	mov    esi,edx
 804fbc2:	53                   	push   ebx
 804fbc3:	89 c3                	mov    ebx,eax
 804fbc5:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 804fbc8:	85 c0                	test   eax,eax
 804fbca:	74 0c                	je     804fbd8 <set_value+0x1c>
 804fbcc:	83 ec 0c             	sub    esp,0xc
 804fbcf:	50                   	push   eax
 804fbd0:	e8 5b 98 ff ff       	call   8049430 <free@plt>
 804fbd5:	83 c4 10             	add    esp,0x10
 804fbd8:	83 ec 0c             	sub    esp,0xc
 804fbdb:	56                   	push   esi
 804fbdc:	e8 9f 9b ff ff       	call   8049780 <strdup@plt>
 804fbe1:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 804fbe4:	8d 65 f8             	lea    esp,[ebp-0x8]
 804fbe7:	31 c0                	xor    eax,eax
 804fbe9:	5b                   	pop    ebx
 804fbea:	5e                   	pop    esi
 804fbeb:	5d                   	pop    ebp
 804fbec:	c3                   	ret

0804fbed <setopt_arg>:
 804fbed:	55                   	push   ebp
 804fbee:	89 e5                	mov    ebp,esp
 804fbf0:	57                   	push   edi
 804fbf1:	56                   	push   esi
 804fbf2:	53                   	push   ebx
 804fbf3:	89 d3                	mov    ebx,edx
 804fbf5:	83 ec 3c             	sub    esp,0x3c
 804fbf8:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 804fbfb:	8b 00                	mov    eax,DWORD PTR [eax]
 804fbfd:	e8 2a f8 ff ff       	call   804f42c <find_optent>
 804fc02:	85 c0                	test   eax,eax
 804fc04:	89 c6                	mov    esi,eax
 804fc06:	75 3c                	jne    804fc44 <setopt_arg+0x57>
 804fc08:	83 ec 0c             	sub    esp,0xc
 804fc0b:	6a 18                	push   0x18
 804fc0d:	e8 fe 99 ff ff       	call   8049610 <malloc@plt>
 804fc12:	83 c4 10             	add    esp,0x10
 804fc15:	fc                   	cld
 804fc16:	89 c6                	mov    esi,eax
 804fc18:	31 c0                	xor    eax,eax
 804fc1a:	89 f7                	mov    edi,esi
 804fc1c:	ab                   	stos   DWORD PTR es:[edi],eax
 804fc1d:	ab                   	stos   DWORD PTR es:[edi],eax
 804fc1e:	ab                   	stos   DWORD PTR es:[edi],eax
 804fc1f:	ab                   	stos   DWORD PTR es:[edi],eax
 804fc20:	ab                   	stos   DWORD PTR es:[edi],eax
 804fc21:	ab                   	stos   DWORD PTR es:[edi],eax
 804fc22:	8b 4d c4             	mov    ecx,DWORD PTR [ebp-0x3c]
 804fc25:	8b 01                	mov    eax,DWORD PTR [ecx]
 804fc27:	85 c0                	test   eax,eax
 804fc29:	74 02                	je     804fc2d <setopt_arg+0x40>
 804fc2b:	89 06                	mov    DWORD PTR [esi],eax
 804fc2d:	8b 55 c4             	mov    edx,DWORD PTR [ebp-0x3c]
 804fc30:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 804fc33:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
 804fc36:	a1 cc ac 05 08       	mov    eax,ds:0x805accc
 804fc3b:	89 46 14             	mov    DWORD PTR [esi+0x14],eax
 804fc3e:	89 35 cc ac 05 08    	mov    DWORD PTR ds:0x805accc,esi
 804fc44:	8b 4d c4             	mov    ecx,DWORD PTR [ebp-0x3c]
 804fc47:	8b 41 0c             	mov    eax,DWORD PTR [ecx+0xc]
 804fc4a:	84 c0                	test   al,al
 804fc4c:	0f 89 8c 01 00 00    	jns    804fdde <setopt_arg+0x1f1>
 804fc52:	25 7f ff ff ff       	and    eax,0xffffff7f
 804fc57:	74 0e                	je     804fc67 <setopt_arg+0x7a>
 804fc59:	83 f8 02             	cmp    eax,0x2
 804fc5c:	0f 85 6f 01 00 00    	jne    804fdd1 <setopt_arg+0x1e4>
 804fc62:	e9 3f 01 00 00       	jmp    804fda6 <setopt_arg+0x1b9>
 804fc67:	83 7e 10 00          	cmp    DWORD PTR [esi+0x10],0x0
 804fc6b:	75 10                	jne    804fc7d <setopt_arg+0x90>
 804fc6d:	83 ec 0c             	sub    esp,0xc
 804fc70:	6a 04                	push   0x4
 804fc72:	e8 99 99 ff ff       	call   8049610 <malloc@plt>
 804fc77:	83 c4 10             	add    esp,0x10
 804fc7a:	89 46 10             	mov    DWORD PTR [esi+0x10],eax
 804fc7d:	8b 46 10             	mov    eax,DWORD PTR [esi+0x10]
 804fc80:	ff 00                	inc    DWORD PTR [eax]
 804fc82:	e9 ca 01 00 00       	jmp    804fe51 <setopt_arg+0x264>
 804fc87:	8d 55 f0             	lea    edx,[ebp-0x10]
 804fc8a:	b9 2c 00 00 00       	mov    ecx,0x2c
 804fc8f:	89 d8                	mov    eax,ebx
 804fc91:	e8 54 f7 ff ff       	call   804f3ea <parse_list>
 804fc96:	89 da                	mov    edx,ebx
 804fc98:	89 c1                	mov    ecx,eax
 804fc9a:	89 c7                	mov    edi,eax
 804fc9c:	89 f0                	mov    eax,esi
 804fc9e:	e8 77 fd ff ff       	call   804fa1a <add_value>
 804fca3:	85 c0                	test   eax,eax
 804fca5:	0f 88 a1 01 00 00    	js     804fe4c <setopt_arg+0x25f>
 804fcab:	8b 56 10             	mov    edx,DWORD PTR [esi+0x10]
 804fcae:	85 d2                	test   edx,edx
 804fcb0:	75 24                	jne    804fcd6 <setopt_arg+0xe9>
 804fcb2:	83 ec 0c             	sub    esp,0xc
 804fcb5:	6a 10                	push   0x10
 804fcb7:	e8 54 99 ff ff       	call   8049610 <malloc@plt>
 804fcbc:	83 c4 10             	add    esp,0x10
 804fcbf:	85 c0                	test   eax,eax
 804fcc1:	0f 84 85 01 00 00    	je     804fe4c <setopt_arg+0x25f>
 804fcc7:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804fcca:	89 46 10             	mov    DWORD PTR [esi+0x10],eax
 804fccd:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 804fcd4:	eb 2d                	jmp    804fd03 <setopt_arg+0x116>
 804fcd6:	8b 02                	mov    eax,DWORD PTR [edx]
 804fcd8:	89 55 c8             	mov    DWORD PTR [ebp-0x38],edx
 804fcdb:	a8 03                	test   al,0x3
 804fcdd:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 804fce0:	75 21                	jne    804fd03 <setopt_arg+0x116>
 804fce2:	51                   	push   ecx
 804fce3:	51                   	push   ecx
 804fce4:	8d 04 85 10 00 00 00 	lea    eax,[eax*4+0x10]
 804fceb:	50                   	push   eax
 804fcec:	52                   	push   edx
 804fced:	e8 7e 95 ff ff       	call   8049270 <realloc@plt>
 804fcf2:	83 c4 10             	add    esp,0x10
 804fcf5:	85 c0                	test   eax,eax
 804fcf7:	0f 84 4f 01 00 00    	je     804fe4c <setopt_arg+0x25f>
 804fcfd:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
 804fd00:	89 46 10             	mov    DWORD PTR [esi+0x10],eax
 804fd03:	e8 78 97 ff ff       	call   8049480 <__ctype_b_loc@plt>
 804fd08:	8b 00                	mov    eax,DWORD PTR [eax]
 804fd0a:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 804fd0d:	eb 01                	jmp    804fd10 <setopt_arg+0x123>
 804fd0f:	43                   	inc    ebx
 804fd10:	0f be 03             	movsx  eax,BYTE PTR [ebx]
 804fd13:	8b 55 cc             	mov    edx,DWORD PTR [ebp-0x34]
 804fd16:	f6 44 42 01 20       	test   BYTE PTR [edx+eax*2+0x1],0x20
 804fd1b:	75 f2                	jne    804fd0f <setopt_arg+0x122>
 804fd1d:	85 ff                	test   edi,edi
 804fd1f:	7f 0f                	jg     804fd30 <setopt_arg+0x143>
 804fd21:	fc                   	cld
 804fd22:	89 df                	mov    edi,ebx
 804fd24:	83 c9 ff             	or     ecx,0xffffffff
 804fd27:	31 c0                	xor    eax,eax
 804fd29:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804fd2b:	f7 d1                	not    ecx
 804fd2d:	8d 79 ff             	lea    edi,[ecx-0x1]
 804fd30:	8d 54 3b ff          	lea    edx,[ebx+edi*1-0x1]
 804fd34:	eb 01                	jmp    804fd37 <setopt_arg+0x14a>
 804fd36:	4f                   	dec    edi
 804fd37:	0f be 02             	movsx  eax,BYTE PTR [edx]
 804fd3a:	4a                   	dec    edx
 804fd3b:	8b 4d cc             	mov    ecx,DWORD PTR [ebp-0x34]
 804fd3e:	f6 44 41 01 20       	test   BYTE PTR [ecx+eax*2+0x1],0x20
 804fd43:	75 f1                	jne    804fd36 <setopt_arg+0x149>
 804fd45:	85 ff                	test   edi,edi
 804fd47:	0f 84 ff 00 00 00    	je     804fe4c <setopt_arg+0x25f>
 804fd4d:	83 ff 13             	cmp    edi,0x13
 804fd50:	0f 8f f6 00 00 00    	jg     804fe4c <setopt_arg+0x25f>
 804fd56:	52                   	push   edx
 804fd57:	57                   	push   edi
 804fd58:	8d 45 d8             	lea    eax,[ebp-0x28]
 804fd5b:	53                   	push   ebx
 804fd5c:	50                   	push   eax
 804fd5d:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
 804fd60:	e8 6b 97 ff ff       	call   80494d0 <memcpy@plt>
 804fd65:	83 c4 0c             	add    esp,0xc
 804fd68:	6a 00                	push   0x0
 804fd6a:	8d 45 ec             	lea    eax,[ebp-0x14]
 804fd6d:	50                   	push   eax
 804fd6e:	8d 4d d8             	lea    ecx,[ebp-0x28]
 804fd71:	51                   	push   ecx
 804fd72:	c6 44 3d d8 00       	mov    BYTE PTR [ebp+edi*1-0x28],0x0
 804fd77:	e8 a4 96 ff ff       	call   8049420 <strtol@plt>
 804fd7c:	8b 55 d0             	mov    edx,DWORD PTR [ebp-0x30]
 804fd7f:	83 c4 10             	add    esp,0x10
 804fd82:	8b 4d c8             	mov    ecx,DWORD PTR [ebp-0x38]
 804fd85:	89 44 91 04          	mov    DWORD PTR [ecx+edx*4+0x4],eax
 804fd89:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fd8c:	3b 45 c0             	cmp    eax,DWORD PTR [ebp-0x40]
 804fd8f:	0f 84 b7 00 00 00    	je     804fe4c <setopt_arg+0x25f>
 804fd95:	80 38 00             	cmp    BYTE PTR [eax],0x0
 804fd98:	0f 85 ae 00 00 00    	jne    804fe4c <setopt_arg+0x25f>
 804fd9e:	8b 5d f0             	mov    ebx,DWORD PTR [ebp-0x10]
 804fda1:	89 d0                	mov    eax,edx
 804fda3:	40                   	inc    eax
 804fda4:	89 01                	mov    DWORD PTR [ecx],eax
 804fda6:	80 3b 00             	cmp    BYTE PTR [ebx],0x0
 804fda9:	0f 85 d8 fe ff ff    	jne    804fc87 <setopt_arg+0x9a>
 804fdaf:	e9 9d 00 00 00       	jmp    804fe51 <setopt_arg+0x264>
 804fdb4:	8d 55 ec             	lea    edx,[ebp-0x14]
 804fdb7:	b9 2c 00 00 00       	mov    ecx,0x2c
 804fdbc:	89 d8                	mov    eax,ebx
 804fdbe:	e8 27 f6 ff ff       	call   804f3ea <parse_list>
 804fdc3:	89 da                	mov    edx,ebx
 804fdc5:	89 c1                	mov    ecx,eax
 804fdc7:	89 f0                	mov    eax,esi
 804fdc9:	e8 4c fc ff ff       	call   804fa1a <add_value>
 804fdce:	8b 5d ec             	mov    ebx,DWORD PTR [ebp-0x14]
 804fdd1:	80 3b 00             	cmp    BYTE PTR [ebx],0x0
 804fdd4:	75 de                	jne    804fdb4 <setopt_arg+0x1c7>
 804fdd6:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
 804fdd9:	89 46 10             	mov    DWORD PTR [esi+0x10],eax
 804fddc:	eb 73                	jmp    804fe51 <setopt_arg+0x264>
 804fdde:	85 c0                	test   eax,eax
 804fde0:	74 07                	je     804fde9 <setopt_arg+0x1fc>
 804fde2:	83 f8 02             	cmp    eax,0x2
 804fde5:	75 58                	jne    804fe3f <setopt_arg+0x252>
 804fde7:	eb 0e                	jmp    804fdf7 <setopt_arg+0x20a>
 804fde9:	ba d5 67 05 08       	mov    edx,0x80567d5
 804fdee:	89 f0                	mov    eax,esi
 804fdf0:	e8 c7 fd ff ff       	call   804fbbc <set_value>
 804fdf5:	eb 5a                	jmp    804fe51 <setopt_arg+0x264>
 804fdf7:	50                   	push   eax
 804fdf8:	6a 00                	push   0x0
 804fdfa:	8d 45 ec             	lea    eax,[ebp-0x14]
 804fdfd:	50                   	push   eax
 804fdfe:	53                   	push   ebx
 804fdff:	e8 1c 96 ff ff       	call   8049420 <strtol@plt>
 804fe04:	83 c4 10             	add    esp,0x10
 804fe07:	89 c7                	mov    edi,eax
 804fe09:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 804fe0c:	39 d8                	cmp    eax,ebx
 804fe0e:	74 3c                	je     804fe4c <setopt_arg+0x25f>
 804fe10:	80 38 00             	cmp    BYTE PTR [eax],0x0
 804fe13:	75 37                	jne    804fe4c <setopt_arg+0x25f>
 804fe15:	89 da                	mov    edx,ebx
 804fe17:	89 f0                	mov    eax,esi
 804fe19:	e8 9e fd ff ff       	call   804fbbc <set_value>
 804fe1e:	85 c0                	test   eax,eax
 804fe20:	78 2a                	js     804fe4c <setopt_arg+0x25f>
 804fe22:	83 7e 10 00          	cmp    DWORD PTR [esi+0x10],0x0
 804fe26:	75 10                	jne    804fe38 <setopt_arg+0x24b>
 804fe28:	83 ec 0c             	sub    esp,0xc
 804fe2b:	6a 04                	push   0x4
 804fe2d:	e8 de 97 ff ff       	call   8049610 <malloc@plt>
 804fe32:	83 c4 10             	add    esp,0x10
 804fe35:	89 46 10             	mov    DWORD PTR [esi+0x10],eax
 804fe38:	8b 46 10             	mov    eax,DWORD PTR [esi+0x10]
 804fe3b:	89 38                	mov    DWORD PTR [eax],edi
 804fe3d:	eb 12                	jmp    804fe51 <setopt_arg+0x264>
 804fe3f:	89 da                	mov    edx,ebx
 804fe41:	89 f0                	mov    eax,esi
 804fe43:	e8 74 fd ff ff       	call   804fbbc <set_value>
 804fe48:	85 c0                	test   eax,eax
 804fe4a:	79 05                	jns    804fe51 <setopt_arg+0x264>
 804fe4c:	83 c8 ff             	or     eax,0xffffffff
 804fe4f:	eb 02                	jmp    804fe53 <setopt_arg+0x266>
 804fe51:	31 c0                	xor    eax,eax
 804fe53:	8d 65 f4             	lea    esp,[ebp-0xc]
 804fe56:	5b                   	pop    ebx
 804fe57:	5e                   	pop    esi
 804fe58:	5f                   	pop    edi
 804fe59:	5d                   	pop    ebp
 804fe5a:	c3                   	ret

0804fe5b <parse_config_file>:
 804fe5b:	55                   	push   ebp
 804fe5c:	89 e5                	mov    ebp,esp
 804fe5e:	57                   	push   edi
 804fe5f:	56                   	push   esi
 804fe60:	53                   	push   ebx
 804fe61:	81 ec 10 04 00 00    	sub    esp,0x410
 804fe67:	68 00 04 00 00       	push   0x400
 804fe6c:	6a 00                	push   0x0
 804fe6e:	89 85 ec fb ff ff    	mov    DWORD PTR [ebp-0x414],eax
 804fe74:	8d 85 f4 fb ff ff    	lea    eax,[ebp-0x40c]
 804fe7a:	50                   	push   eax
 804fe7b:	89 95 e8 fb ff ff    	mov    DWORD PTR [ebp-0x418],edx
 804fe81:	e8 ea 94 ff ff       	call   8049370 <memset@plt>
 804fe86:	e9 98 00 00 00       	jmp    804ff23 <parse_config_file+0xc8>
 804fe8b:	43                   	inc    ebx
 804fe8c:	8a 13                	mov    dl,BYTE PTR [ebx]
 804fe8e:	0f be c2             	movsx  eax,dl
 804fe91:	f6 44 46 01 20       	test   BYTE PTR [esi+eax*2+0x1],0x20
 804fe96:	75 f3                	jne    804fe8b <parse_config_file+0x30>
 804fe98:	80 fa 23             	cmp    dl,0x23
 804fe9b:	0f 84 9b 00 00 00    	je     804ff3c <parse_config_file+0xe1>
 804fea1:	84 d2                	test   dl,dl
 804fea3:	0f 84 93 00 00 00    	je     804ff3c <parse_config_file+0xe1>
 804fea9:	fc                   	cld
 804feaa:	83 c9 ff             	or     ecx,0xffffffff
 804fead:	31 c0                	xor    eax,eax
 804feaf:	89 df                	mov    edi,ebx
 804feb1:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 804feb3:	f7 d1                	not    ecx
 804feb5:	8d 54 0b fe          	lea    edx,[ebx+ecx*1-0x2]
 804feb9:	eb 01                	jmp    804febc <parse_config_file+0x61>
 804febb:	4a                   	dec    edx
 804febc:	0f be 02             	movsx  eax,BYTE PTR [edx]
 804febf:	f6 44 46 01 20       	test   BYTE PTR [esi+eax*2+0x1],0x20
 804fec4:	75 f5                	jne    804febb <parse_config_file+0x60>
 804fec6:	c6 02 00             	mov    BYTE PTR [edx],0x0
 804fec9:	57                   	push   edi
 804feca:	57                   	push   edi
 804fecb:	6a 3d                	push   0x3d
 804fecd:	53                   	push   ebx
 804fece:	e8 cd 93 ff ff       	call   80492a0 <strchr@plt>
 804fed3:	83 c4 10             	add    esp,0x10
 804fed6:	85 c0                	test   eax,eax
 804fed8:	89 c6                	mov    esi,eax
 804feda:	74 1f                	je     804fefb <parse_config_file+0xa0>
 804fedc:	8d 48 ff             	lea    ecx,[eax-0x1]
 804fedf:	c6 00 00             	mov    BYTE PTR [eax],0x0
 804fee2:	eb 04                	jmp    804fee8 <parse_config_file+0x8d>
 804fee4:	c6 01 00             	mov    BYTE PTR [ecx],0x0
 804fee7:	49                   	dec    ecx
 804fee8:	8b bd f0 fb ff ff    	mov    edi,DWORD PTR [ebp-0x410]
 804feee:	0f be 11             	movsx  edx,BYTE PTR [ecx]
 804fef1:	8b 07                	mov    eax,DWORD PTR [edi]
 804fef3:	f6 44 50 01 20       	test   BYTE PTR [eax+edx*2+0x1],0x20
 804fef8:	75 ea                	jne    804fee4 <parse_config_file+0x89>
 804fefa:	46                   	inc    esi
 804fefb:	8b 85 ec fb ff ff    	mov    eax,DWORD PTR [ebp-0x414]
 804ff01:	31 c9                	xor    ecx,ecx
 804ff03:	89 da                	mov    edx,ebx
 804ff05:	e8 ab fa ff ff       	call   804f9b5 <find_option>
 804ff0a:	85 c0                	test   eax,eax
 804ff0c:	89 c7                	mov    edi,eax
 804ff0e:	75 18                	jne    804ff28 <parse_config_file+0xcd>
 804ff10:	56                   	push   esi
 804ff11:	6a 00                	push   0x0
 804ff13:	68 85 70 05 08       	push   0x8057085
 804ff18:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 804ff1e:	e8 cd 96 ff ff       	call   80495f0 <fprintf@plt>
 804ff23:	83 c4 10             	add    esp,0x10
 804ff26:	eb 14                	jmp    804ff3c <parse_config_file+0xe1>
 804ff28:	8b 00                	mov    eax,DWORD PTR [eax]
 804ff2a:	e8 fd f4 ff ff       	call   804f42c <find_optent>
 804ff2f:	85 c0                	test   eax,eax
 804ff31:	75 09                	jne    804ff3c <parse_config_file+0xe1>
 804ff33:	89 f2                	mov    edx,esi
 804ff35:	89 f8                	mov    eax,edi
 804ff37:	e8 b1 fc ff ff       	call   804fbed <setopt_arg>
 804ff3c:	53                   	push   ebx
 804ff3d:	ff b5 e8 fb ff ff    	push   DWORD PTR [ebp-0x418]
 804ff43:	8d bd f4 fb ff ff    	lea    edi,[ebp-0x40c]
 804ff49:	68 ff 03 00 00       	push   0x3ff
 804ff4e:	57                   	push   edi
 804ff4f:	e8 0c 94 ff ff       	call   8049360 <fgets@plt>
 804ff54:	83 c4 10             	add    esp,0x10
 804ff57:	85 c0                	test   eax,eax
 804ff59:	74 14                	je     804ff6f <parse_config_file+0x114>
 804ff5b:	e8 20 95 ff ff       	call   8049480 <__ctype_b_loc@plt>
 804ff60:	89 fb                	mov    ebx,edi
 804ff62:	8b 30                	mov    esi,DWORD PTR [eax]
 804ff64:	89 85 f0 fb ff ff    	mov    DWORD PTR [ebp-0x410],eax
 804ff6a:	e9 1d ff ff ff       	jmp    804fe8c <parse_config_file+0x31>
 804ff6f:	8d 65 f4             	lea    esp,[ebp-0xc]
 804ff72:	5b                   	pop    ebx
 804ff73:	5e                   	pop    esi
 804ff74:	5f                   	pop    edi
 804ff75:	5d                   	pop    ebp
 804ff76:	c3                   	ret

0804ff77 <app_atexit>:
 804ff77:	55                   	push   ebp
 804ff78:	89 e5                	mov    ebp,esp
 804ff7a:	53                   	push   ebx
 804ff7b:	31 db                	xor    ebx,ebx
 804ff7d:	83 ec 04             	sub    esp,0x4
 804ff80:	e8 67 0e 00 00       	call   8050dec <flush_log_msg>
 804ff85:	83 ec 0c             	sub    esp,0xc
 804ff88:	53                   	push   ebx
 804ff89:	e8 32 95 ff ff       	call   80494c0 <fsync@plt>
 804ff8e:	89 1c 24             	mov    DWORD PTR [esp],ebx
 804ff91:	43                   	inc    ebx
 804ff92:	e8 49 96 ff ff       	call   80495e0 <close@plt>
 804ff97:	83 c4 10             	add    esp,0x10
 804ff9a:	81 fb 00 01 00 00    	cmp    ebx,0x100
 804ffa0:	75 e3                	jne    804ff85 <app_atexit+0xe>
 804ffa2:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 804ffa5:	c9                   	leave
 804ffa6:	c3                   	ret

0804ffa7 <setup_sighandler>:
 804ffa7:	55                   	push   ebp
 804ffa8:	89 e5                	mov    ebp,esp
 804ffaa:	83 ec 08             	sub    esp,0x8
 804ffad:	e8 1a 34 00 00       	call   80533cc <signal_handler_init>
 804ffb2:	50                   	push   eax
 804ffb3:	50                   	push   eax
 804ffb4:	68 5d 05 05 08       	push   0x805055d
 804ffb9:	6a 03                	push   0x3
 804ffbb:	e8 80 92 ff ff       	call   8049240 <signal@plt>
 804ffc0:	83 c4 10             	add    esp,0x10
 804ffc3:	c9                   	leave
 804ffc4:	c3                   	ret

0804ffc5 <app_init>:
 804ffc5:	55                   	push   ebp
 804ffc6:	89 e5                	mov    ebp,esp
 804ffc8:	57                   	push   edi
 804ffc9:	56                   	push   esi
 804ffca:	53                   	push   ebx
 804ffcb:	81 ec 2c 01 00 00    	sub    esp,0x12c
 804ffd1:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 804ffd4:	83 7d 10 00          	cmp    DWORD PTR [ebp+0x10],0x0
 804ffd8:	c7 85 d0 fe ff ff 00 	mov    DWORD PTR [ebp-0x130],0x0
 804ffdf:	00 00 00 
 804ffe2:	a3 e4 ac 05 08       	mov    ds:0x805ace4,eax
 804ffe7:	0f 85 ea 01 00 00    	jne    80501d7 <app_init+0x212>
 804ffed:	e9 58 03 00 00       	jmp    805034a <app_init+0x385>
 804fff2:	8b 95 d0 fe ff ff    	mov    edx,DWORD PTR [ebp-0x130]
 804fff8:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 804fffb:	8d 34 91             	lea    esi,[ecx+edx*4]
 804fffe:	8b 06                	mov    eax,DWORD PTR [esi]
 8050000:	80 38 2d             	cmp    BYTE PTR [eax],0x2d
 8050003:	0f 85 9c 01 00 00    	jne    80501a5 <app_init+0x1e0>
 8050009:	8a 50 01             	mov    dl,BYTE PTR [eax+0x1]
 805000c:	8d 58 01             	lea    ebx,[eax+0x1]
 805000f:	80 fa 2d             	cmp    dl,0x2d
 8050012:	0f 85 0e 01 00 00    	jne    8050126 <app_init+0x161>
 8050018:	80 78 02 00          	cmp    BYTE PTR [eax+0x2],0x0
 805001c:	8d 70 02             	lea    esi,[eax+0x2]
 805001f:	75 4f                	jne    8050070 <app_init+0xab>
 8050021:	ff 85 d0 fe ff ff    	inc    DWORD PTR [ebp-0x130]
 8050027:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 805002a:	39 b5 d0 fe ff ff    	cmp    DWORD PTR [ebp-0x130],esi
 8050030:	0f 8d a1 01 00 00    	jge    80501d7 <app_init+0x212>
 8050036:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8050039:	31 c9                	xor    ecx,ecx
 805003b:	31 d2                	xor    edx,edx
 805003d:	e8 73 f9 ff ff       	call   804f9b5 <find_option>
 8050042:	83 78 0c 00          	cmp    DWORD PTR [eax+0xc],0x0
 8050046:	89 c3                	mov    ebx,eax
 8050048:	75 15                	jne    805005f <app_init+0x9a>
 805004a:	50                   	push   eax
 805004b:	50                   	push   eax
 805004c:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8050052:	68 96 70 05 08       	push   0x8057096
 8050057:	e8 b4 90 ff ff       	call   8049110 <fputs@plt>
 805005c:	83 c4 10             	add    esp,0x10
 805005f:	8b 85 d0 fe ff ff    	mov    eax,DWORD PTR [ebp-0x130]
 8050065:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8050068:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
 805006b:	e9 60 01 00 00       	jmp    80501d0 <app_init+0x20b>
 8050070:	50                   	push   eax
 8050071:	50                   	push   eax
 8050072:	6a 3d                	push   0x3d
 8050074:	56                   	push   esi
 8050075:	e8 26 92 ff ff       	call   80492a0 <strchr@plt>
 805007a:	83 c4 10             	add    esp,0x10
 805007d:	85 c0                	test   eax,eax
 805007f:	89 c3                	mov    ebx,eax
 8050081:	74 06                	je     8050089 <app_init+0xc4>
 8050083:	89 c1                	mov    ecx,eax
 8050085:	29 f1                	sub    ecx,esi
 8050087:	eb 0d                	jmp    8050096 <app_init+0xd1>
 8050089:	fc                   	cld
 805008a:	83 c9 ff             	or     ecx,0xffffffff
 805008d:	31 c0                	xor    eax,eax
 805008f:	89 f7                	mov    edi,esi
 8050091:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8050093:	f7 d1                	not    ecx
 8050095:	49                   	dec    ecx
 8050096:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8050099:	89 f2                	mov    edx,esi
 805009b:	e8 15 f9 ff ff       	call   804f9b5 <find_option>
 80500a0:	85 c0                	test   eax,eax
 80500a2:	89 c6                	mov    esi,eax
 80500a4:	0f 84 47 01 00 00    	je     80501f1 <app_init+0x22c>
 80500aa:	f7 40 0c 7f ff ff ff 	test   DWORD PTR [eax+0xc],0xffffff7f
 80500b1:	74 43                	je     80500f6 <app_init+0x131>
 80500b3:	85 db                	test   ebx,ebx
 80500b5:	8d 53 01             	lea    edx,[ebx+0x1]
 80500b8:	75 58                	jne    8050112 <app_init+0x14d>
 80500ba:	ff 85 d0 fe ff ff    	inc    DWORD PTR [ebp-0x130]
 80500c0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80500c3:	39 85 d0 fe ff ff    	cmp    DWORD PTR [ebp-0x130],eax
 80500c9:	74 17                	je     80500e2 <app_init+0x11d>
 80500cb:	8b 8d d0 fe ff ff    	mov    ecx,DWORD PTR [ebp-0x130]
 80500d1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80500d4:	8b 14 88             	mov    edx,DWORD PTR [eax+ecx*4]
 80500d7:	80 3a 2d             	cmp    BYTE PTR [edx],0x2d
 80500da:	75 36                	jne    8050112 <app_init+0x14d>
 80500dc:	80 7a 01 00          	cmp    BYTE PTR [edx+0x1],0x0
 80500e0:	74 30                	je     8050112 <app_init+0x14d>
 80500e2:	8b 95 d0 fe ff ff    	mov    edx,DWORD PTR [ebp-0x130]
 80500e8:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 80500eb:	50                   	push   eax
 80500ec:	ff 34 91             	push   DWORD PTR [ecx+edx*4]
 80500ef:	68 b4 70 05 08       	push   0x80570b4
 80500f4:	eb 76                	jmp    805016c <app_init+0x1a7>
 80500f6:	85 db                	test   ebx,ebx
 80500f8:	74 16                	je     8050110 <app_init+0x14b>
 80500fa:	50                   	push   eax
 80500fb:	ff 36                	push   DWORD PTR [esi]
 80500fd:	68 d5 70 05 08       	push   0x80570d5
 8050102:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8050108:	e8 e3 94 ff ff       	call   80495f0 <fprintf@plt>
 805010d:	83 c4 10             	add    esp,0x10
 8050110:	31 d2                	xor    edx,edx
 8050112:	89 f0                	mov    eax,esi
 8050114:	e8 d4 fa ff ff       	call   804fbed <setopt_arg>
 8050119:	85 c0                	test   eax,eax
 805011b:	0f 89 b6 00 00 00    	jns    80501d7 <app_init+0x212>
 8050121:	e9 d4 00 00 00       	jmp    80501fa <app_init+0x235>
 8050126:	84 d2                	test   dl,dl
 8050128:	74 7b                	je     80501a5 <app_init+0x1e0>
 805012a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 805012d:	eb 08                	jmp    8050137 <app_init+0x172>
 805012f:	38 50 04             	cmp    BYTE PTR [eax+0x4],dl
 8050132:	74 0d                	je     8050141 <app_init+0x17c>
 8050134:	83 c0 14             	add    eax,0x14
 8050137:	83 38 00             	cmp    DWORD PTR [eax],0x0
 805013a:	75 f3                	jne    805012f <app_init+0x16a>
 805013c:	e9 b0 00 00 00       	jmp    80501f1 <app_init+0x22c>
 8050141:	43                   	inc    ebx
 8050142:	f7 40 0c 7f ff ff ff 	test   DWORD PTR [eax+0xc],0xffffff7f
 8050149:	74 44                	je     805018f <app_init+0x1ca>
 805014b:	80 3b 00             	cmp    BYTE PTR [ebx],0x0
 805014e:	75 11                	jne    8050161 <app_init+0x19c>
 8050150:	ff 85 d0 fe ff ff    	inc    DWORD PTR [ebp-0x130]
 8050156:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8050159:	39 b5 d0 fe ff ff    	cmp    DWORD PTR [ebp-0x130],esi
 805015f:	7c 1b                	jl     805017c <app_init+0x1b7>
 8050161:	50                   	push   eax
 8050162:	0f be 43 ff          	movsx  eax,BYTE PTR [ebx-0x1]
 8050166:	50                   	push   eax
 8050167:	68 09 71 05 08       	push   0x8057109
 805016c:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8050172:	e8 79 94 ff ff       	call   80495f0 <fprintf@plt>
 8050177:	83 c4 10             	add    esp,0x10
 805017a:	eb 7e                	jmp    80501fa <app_init+0x235>
 805017c:	8b 8d d0 fe ff ff    	mov    ecx,DWORD PTR [ebp-0x130]
 8050182:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8050185:	8b 14 8e             	mov    edx,DWORD PTR [esi+ecx*4]
 8050188:	e8 60 fa ff ff       	call   804fbed <setopt_arg>
 805018d:	eb 0e                	jmp    805019d <app_init+0x1d8>
 805018f:	ba d5 67 05 08       	mov    edx,0x80567d5
 8050194:	e8 54 fa ff ff       	call   804fbed <setopt_arg>
 8050199:	85 c0                	test   eax,eax
 805019b:	78 5d                	js     80501fa <app_init+0x235>
 805019d:	8a 13                	mov    dl,BYTE PTR [ebx]
 805019f:	84 d2                	test   dl,dl
 80501a1:	74 34                	je     80501d7 <app_init+0x212>
 80501a3:	eb 85                	jmp    805012a <app_init+0x165>
 80501a5:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80501a8:	31 c9                	xor    ecx,ecx
 80501aa:	31 d2                	xor    edx,edx
 80501ac:	e8 04 f8 ff ff       	call   804f9b5 <find_option>
 80501b1:	83 78 0c 00          	cmp    DWORD PTR [eax+0xc],0x0
 80501b5:	89 c3                	mov    ebx,eax
 80501b7:	75 15                	jne    80501ce <app_init+0x209>
 80501b9:	57                   	push   edi
 80501ba:	57                   	push   edi
 80501bb:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 80501c1:	68 96 70 05 08       	push   0x8057096
 80501c6:	e8 45 8f ff ff       	call   8049110 <fputs@plt>
 80501cb:	83 c4 10             	add    esp,0x10
 80501ce:	8b 16                	mov    edx,DWORD PTR [esi]
 80501d0:	89 d8                	mov    eax,ebx
 80501d2:	e8 16 fa ff ff       	call   804fbed <setopt_arg>
 80501d7:	ff 85 d0 fe ff ff    	inc    DWORD PTR [ebp-0x130]
 80501dd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80501e0:	39 85 d0 fe ff ff    	cmp    DWORD PTR [ebp-0x130],eax
 80501e6:	0f 8c 06 fe ff ff    	jl     804fff2 <app_init+0x2d>
 80501ec:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 80501ef:	eb 1c                	jmp    805020d <app_init+0x248>
 80501f1:	83 bd d0 fe ff ff 00 	cmp    DWORD PTR [ebp-0x130],0x0
 80501f8:	79 f2                	jns    80501ec <app_init+0x227>
 80501fa:	83 ec 0c             	sub    esp,0xc
 80501fd:	6a ff                	push   0xffffffff
 80501ff:	e8 dc 95 ff ff       	call   80497e0 <exit@plt>
 8050204:	83 7b 0c 7f          	cmp    DWORD PTR [ebx+0xc],0x7f
 8050208:	74 0a                	je     8050214 <app_init+0x24f>
 805020a:	83 c3 14             	add    ebx,0x14
 805020d:	83 3b 00             	cmp    DWORD PTR [ebx],0x0
 8050210:	75 f2                	jne    8050204 <app_init+0x23f>
 8050212:	eb 5f                	jmp    8050273 <app_init+0x2ae>
 8050214:	51                   	push   ecx
 8050215:	6a 00                	push   0x0
 8050217:	6a 01                	push   0x1
 8050219:	ff 33                	push   DWORD PTR [ebx]
 805021b:	e8 49 f2 ff ff       	call   804f469 <app_getopt>
 8050220:	83 c4 10             	add    esp,0x10
 8050223:	31 d2                	xor    edx,edx
 8050225:	85 c0                	test   eax,eax
 8050227:	75 30                	jne    8050259 <app_init+0x294>
 8050229:	eb 48                	jmp    8050273 <app_init+0x2ae>
 805022b:	52                   	push   edx
 805022c:	52                   	push   edx
 805022d:	68 d3 65 05 08       	push   0x80565d3
 8050232:	50                   	push   eax
 8050233:	e8 a8 92 ff ff       	call   80494e0 <fopen@plt>
 8050238:	83 c4 10             	add    esp,0x10
 805023b:	85 c0                	test   eax,eax
 805023d:	89 c7                	mov    edi,eax
 805023f:	74 16                	je     8050257 <app_init+0x292>
 8050241:	89 c2                	mov    edx,eax
 8050243:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8050246:	e8 10 fc ff ff       	call   804fe5b <parse_config_file>
 805024b:	83 ec 0c             	sub    esp,0xc
 805024e:	57                   	push   edi
 805024f:	e8 4c 92 ff ff       	call   80494a0 <fclose@plt>
 8050254:	83 c4 10             	add    esp,0x10
 8050257:	89 f2                	mov    edx,esi
 8050259:	57                   	push   edi
 805025a:	52                   	push   edx
 805025b:	6a 01                	push   0x1
 805025d:	ff 33                	push   DWORD PTR [ebx]
 805025f:	8d 72 01             	lea    esi,[edx+0x1]
 8050262:	e8 02 f2 ff ff       	call   804f469 <app_getopt>
 8050267:	83 c4 10             	add    esp,0x10
 805026a:	85 c0                	test   eax,eax
 805026c:	75 bd                	jne    805022b <app_init+0x266>
 805026e:	e9 cf 00 00 00       	jmp    8050342 <app_init+0x37d>
 8050273:	83 ec 0c             	sub    esp,0xc
 8050276:	68 2b 71 05 08       	push   0x805712b
 805027b:	e8 50 90 ff ff       	call   80492d0 <getenv@plt>
 8050280:	8d 9d e0 fe ff ff    	lea    ebx,[ebp-0x120]
 8050286:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 8050289:	50                   	push   eax
 805028a:	68 30 71 05 08       	push   0x8057130
 805028f:	53                   	push   ebx
 8050290:	e8 cb 8e ff ff       	call   8049160 <sprintf@plt>
 8050295:	83 c4 18             	add    esp,0x18
 8050298:	68 d3 65 05 08       	push   0x80565d3
 805029d:	53                   	push   ebx
 805029e:	e8 3d 92 ff ff       	call   80494e0 <fopen@plt>
 80502a3:	83 c4 10             	add    esp,0x10
 80502a6:	85 c0                	test   eax,eax
 80502a8:	89 c7                	mov    edi,eax
 80502aa:	74 16                	je     80502c2 <app_init+0x2fd>
 80502ac:	89 c2                	mov    edx,eax
 80502ae:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80502b1:	e8 a5 fb ff ff       	call   804fe5b <parse_config_file>
 80502b6:	83 ec 0c             	sub    esp,0xc
 80502b9:	57                   	push   edi
 80502ba:	e8 e1 91 ff ff       	call   80494a0 <fclose@plt>
 80502bf:	83 c4 10             	add    esp,0x10
 80502c2:	56                   	push   esi
 80502c3:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 80502c6:	68 39 71 05 08       	push   0x8057139
 80502cb:	53                   	push   ebx
 80502cc:	e8 8f 8e ff ff       	call   8049160 <sprintf@plt>
 80502d1:	5a                   	pop    edx
 80502d2:	59                   	pop    ecx
 80502d3:	68 d3 65 05 08       	push   0x80565d3
 80502d8:	53                   	push   ebx
 80502d9:	e8 02 92 ff ff       	call   80494e0 <fopen@plt>
 80502de:	83 c4 10             	add    esp,0x10
 80502e1:	85 c0                	test   eax,eax
 80502e3:	89 c7                	mov    edi,eax
 80502e5:	74 5b                	je     8050342 <app_init+0x37d>
 80502e7:	89 c2                	mov    edx,eax
 80502e9:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80502ec:	e8 6a fb ff ff       	call   804fe5b <parse_config_file>
 80502f1:	83 ec 0c             	sub    esp,0xc
 80502f4:	57                   	push   edi
 80502f5:	e8 a6 91 ff ff       	call   80494a0 <fclose@plt>
 80502fa:	83 c4 10             	add    esp,0x10
 80502fd:	eb 43                	jmp    8050342 <app_init+0x37d>
 80502ff:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8050302:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 8050305:	85 c0                	test   eax,eax
 8050307:	74 35                	je     805033e <app_init+0x379>
 8050309:	83 ec 0c             	sub    esp,0xc
 805030c:	50                   	push   eax
 805030d:	e8 ca 3a 00 00       	call   8053ddc <getsyscfg>
 8050312:	83 c4 10             	add    esp,0x10
 8050315:	85 c0                	test   eax,eax
 8050317:	89 c7                	mov    edi,eax
 8050319:	74 23                	je     805033e <app_init+0x379>
 805031b:	80 38 00             	cmp    BYTE PTR [eax],0x0
 805031e:	74 1e                	je     805033e <app_init+0x379>
 8050320:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 8050323:	8b 01                	mov    eax,DWORD PTR [ecx]
 8050325:	e8 02 f1 ff ff       	call   804f42c <find_optent>
 805032a:	85 c0                	test   eax,eax
 805032c:	74 06                	je     8050334 <app_init+0x36f>
 805032e:	83 78 0c 00          	cmp    DWORD PTR [eax+0xc],0x0
 8050332:	75 0a                	jne    805033e <app_init+0x379>
 8050334:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8050337:	89 fa                	mov    edx,edi
 8050339:	e8 af f8 ff ff       	call   804fbed <setopt_arg>
 805033e:	83 45 10 14          	add    DWORD PTR [ebp+0x10],0x14
 8050342:	8b 75 10             	mov    esi,DWORD PTR [ebp+0x10]
 8050345:	83 3e 00             	cmp    DWORD PTR [esi],0x0
 8050348:	75 b5                	jne    80502ff <app_init+0x33a>
 805034a:	50                   	push   eax
 805034b:	50                   	push   eax
 805034c:	68 00 08 00 00       	push   0x800
 8050351:	68 46 71 05 08       	push   0x8057146
 8050356:	e8 25 8e ff ff       	call   8049180 <open@plt>
 805035b:	83 c4 10             	add    esp,0x10
 805035e:	85 c0                	test   eax,eax
 8050360:	89 c7                	mov    edi,eax
 8050362:	78 17                	js     805037b <app_init+0x3b6>
 8050364:	50                   	push   eax
 8050365:	6a 04                	push   0x4
 8050367:	8d 45 e8             	lea    eax,[ebp-0x18]
 805036a:	50                   	push   eax
 805036b:	57                   	push   edi
 805036c:	e8 5f 90 ff ff       	call   80493d0 <read@plt>
 8050371:	89 3c 24             	mov    DWORD PTR [esp],edi
 8050374:	e8 67 92 ff ff       	call   80495e0 <close@plt>
 8050379:	eb 13                	jmp    805038e <app_init+0x3c9>
 805037b:	50                   	push   eax
 805037c:	50                   	push   eax
 805037d:	6a 00                	push   0x0
 805037f:	8d 45 e0             	lea    eax,[ebp-0x20]
 8050382:	50                   	push   eax
 8050383:	e8 88 90 ff ff       	call   8049410 <gettimeofday@plt>
 8050388:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 805038b:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 805038e:	58                   	pop    eax
 805038f:	ff 75 e8             	push   DWORD PTR [ebp-0x18]
 8050392:	e8 d9 8d ff ff       	call   8049170 <srand@plt>
 8050397:	58                   	pop    eax
 8050398:	ff 75 e8             	push   DWORD PTR [ebp-0x18]
 805039b:	e8 20 92 ff ff       	call   80495c0 <srandom@plt>
 80503a0:	e8 1c 02 00 00       	call   80505c1 <btrace_init>
 80503a5:	c7 04 24 53 71 05 08 	mov    DWORD PTR [esp],0x8057153
 80503ac:	e8 1f 8f ff ff       	call   80492d0 <getenv@plt>
 80503b1:	83 c4 10             	add    esp,0x10
 80503b4:	85 c0                	test   eax,eax
 80503b6:	0f 84 8d 00 00 00    	je     8050449 <app_init+0x484>
 80503bc:	83 ec 0c             	sub    esp,0xc
 80503bf:	68 53 71 05 08       	push   0x8057153
 80503c4:	8d 9d 60 ff ff ff    	lea    ebx,[ebp-0xa0]
 80503ca:	c7 45 f0 80 00 00 00 	mov    DWORD PTR [ebp-0x10],0x80
 80503d1:	e8 fa 8e ff ff       	call   80492d0 <getenv@plt>
 80503d6:	83 c4 0c             	add    esp,0xc
 80503d9:	8d 55 f0             	lea    edx,[ebp-0x10]
 80503dc:	52                   	push   edx
 80503dd:	53                   	push   ebx
 80503de:	50                   	push   eax
 80503df:	e8 a9 32 00 00       	call   805368d <sock_aton>
 80503e4:	83 c4 10             	add    esp,0x10
 80503e7:	85 c0                	test   eax,eax
 80503e9:	75 5e                	jne    8050449 <app_init+0x484>
 80503eb:	83 ec 0c             	sub    esp,0xc
 80503ee:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 80503f1:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 80503f8:	e8 13 92 ff ff       	call   8049610 <malloc@plt>
 80503fd:	83 c4 0c             	add    esp,0xc
 8050400:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 8050403:	53                   	push   ebx
 8050404:	50                   	push   eax
 8050405:	a3 e0 ac 05 08       	mov    ds:0x805ace0,eax
 805040a:	e8 c1 90 ff ff       	call   80494d0 <memcpy@plt>
 805040f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050412:	83 c4 0c             	add    esp,0xc
 8050415:	6a 00                	push   0x0
 8050417:	6a 02                	push   0x2
 8050419:	a3 ec ac 05 08       	mov    ds:0x805acec,eax
 805041e:	a1 e0 ac 05 08       	mov    eax,ds:0x805ace0
 8050423:	0f b7 00             	movzx  eax,WORD PTR [eax]
 8050426:	50                   	push   eax
 8050427:	e8 44 90 ff ff       	call   8049470 <socket@plt>
 805042c:	8d 55 ec             	lea    edx,[ebp-0x14]
 805042f:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 8050436:	52                   	push   edx
 8050437:	6a 06                	push   0x6
 8050439:	6a 01                	push   0x1
 805043b:	50                   	push   eax
 805043c:	a3 e8 ac 05 08       	mov    ds:0x805ace8,eax
 8050441:	e8 9a 92 ff ff       	call   80496e0 <setsockopt@plt>
 8050446:	83 c4 20             	add    esp,0x20
 8050449:	83 ec 0c             	sub    esp,0xc
 805044c:	68 64 b6 05 08       	push   0x805b664
 8050451:	e8 65 2f 00 00       	call   80533bb <scheduler_init>
 8050456:	e8 4c fb ff ff       	call   804ffa7 <setup_sighandler>
 805045b:	c7 04 24 77 ff 04 08 	mov    DWORD PTR [esp],0x804ff77
 8050462:	e8 a9 4f 00 00       	call   8055410 <atexit>
 8050467:	8d 65 f4             	lea    esp,[ebp-0xc]
 805046a:	31 c0                	xor    eax,eax
 805046c:	5b                   	pop    ebx
 805046d:	5e                   	pop    esi
 805046e:	5f                   	pop    edi
 805046f:	5d                   	pop    ebp
 8050470:	c3                   	ret

08050471 <sigio_handler>:
 8050471:	55                   	push   ebp
 8050472:	89 e5                	mov    ebp,esp
 8050474:	83 ec 10             	sub    esp,0x10
 8050477:	68 71 04 05 08       	push   0x8050471
 805047c:	6a 0d                	push   0xd
 805047e:	e8 bd 8d ff ff       	call   8049240 <signal@plt>
 8050483:	c7 04 24 60 71 05 08 	mov    DWORD PTR [esp],0x8057160
 805048a:	68 ca 00 00 00       	push   0xca
 805048f:	68 1b 70 05 08       	push   0x805701b
 8050494:	68 cb 71 05 08       	push   0x80571cb
 8050499:	6a 00                	push   0x0
 805049b:	e8 7b 08 00 00       	call   8050d1b <dlog>
 80504a0:	83 c4 20             	add    esp,0x20
 80504a3:	c9                   	leave
 80504a4:	c3                   	ret

080504a5 <send_debug_message>:
 80504a5:	55                   	push   ebp
 80504a6:	89 e5                	mov    ebp,esp
 80504a8:	83 ec 08             	sub    esp,0x8
 80504ab:	83 3d e0 ac 05 08 00 	cmp    DWORD PTR ds:0x805ace0,0x0
 80504b2:	74 48                	je     80504fc <send_debug_message+0x57>
 80504b4:	50                   	push   eax
 80504b5:	50                   	push   eax
 80504b6:	ff 35 e4 ac 05 08    	push   DWORD PTR ds:0x805ace4
 80504bc:	68 69 71 05 08       	push   0x8057169
 80504c1:	68 d7 00 00 00       	push   0xd7
 80504c6:	68 1b 70 05 08       	push   0x805701b
 80504cb:	68 b8 71 05 08       	push   0x80571b8
 80504d0:	6a 00                	push   0x0
 80504d2:	e8 44 08 00 00       	call   8050d1b <dlog>
 80504d7:	83 c4 18             	add    esp,0x18
 80504da:	ff 35 ec ac 05 08    	push   DWORD PTR ds:0x805acec
 80504e0:	ff 35 e0 ac 05 08    	push   DWORD PTR ds:0x805ace0
 80504e6:	6a 00                	push   0x0
 80504e8:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 80504eb:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80504ee:	ff 35 e8 ac 05 08    	push   DWORD PTR ds:0x805ace8
 80504f4:	e8 37 8e ff ff       	call   8049330 <sendto@plt>
 80504f9:	83 c4 20             	add    esp,0x20
 80504fc:	c9                   	leave
 80504fd:	c3                   	ret

080504fe <unregister_object>:
 80504fe:	55                   	push   ebp
 80504ff:	31 c9                	xor    ecx,ecx
 8050501:	89 e5                	mov    ebp,esp
 8050503:	57                   	push   edi
 8050504:	56                   	push   esi
 8050505:	53                   	push   ebx
 8050506:	83 ec 0c             	sub    esp,0xc
 8050509:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 805050c:	8b 1d d4 ac 05 08    	mov    ebx,DWORD PTR ds:0x805acd4
 8050512:	8b 15 d8 ac 05 08    	mov    edx,DWORD PTR ds:0x805acd8
 8050518:	a1 c8 ac 05 08       	mov    eax,ds:0x805acc8
 805051d:	8b 35 c4 ac 05 08    	mov    esi,DWORD PTR ds:0x805acc4
 8050523:	eb 17                	jmp    805053c <unregister_object+0x3e>
 8050525:	3b 3a                	cmp    edi,DWORD PTR [edx]
 8050527:	75 0f                	jne    8050538 <unregister_object+0x3a>
 8050529:	c7 04 cb ff ff ff ff 	mov    DWORD PTR [ebx+ecx*8],0xffffffff
 8050530:	40                   	inc    eax
 8050531:	66 c7 44 cb 04 00 00 	mov    WORD PTR [ebx+ecx*8+0x4],0x0
 8050538:	41                   	inc    ecx
 8050539:	83 c2 0c             	add    edx,0xc
 805053c:	39 f1                	cmp    ecx,esi
 805053e:	7c e5                	jl     8050525 <unregister_object+0x27>
 8050540:	52                   	push   edx
 8050541:	52                   	push   edx
 8050542:	57                   	push   edi
 8050543:	68 64 b6 05 08       	push   0x805b664
 8050548:	a3 c8 ac 05 08       	mov    ds:0x805acc8,eax
 805054d:	e8 b6 2b 00 00       	call   8053108 <scheduler_delete_all>
 8050552:	83 c4 10             	add    esp,0x10
 8050555:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050558:	5b                   	pop    ebx
 8050559:	5e                   	pop    esi
 805055a:	5f                   	pop    edi
 805055b:	5d                   	pop    ebp
 805055c:	c3                   	ret

0805055d <sigquit_handler>:
 805055d:	55                   	push   ebp
 805055e:	89 e5                	mov    ebp,esp
 8050560:	5d                   	pop    ebp
 8050561:	c7 05 d0 ac 05 08 00 	mov    DWORD PTR ds:0x805acd0,0x100
 8050568:	01 00 00 
 805056b:	c3                   	ret

0805056c <btrace_from>:
 805056c:	55                   	push   ebp
 805056d:	89 e5                	mov    ebp,esp
 805056f:	57                   	push   edi
 8050570:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8050573:	56                   	push   esi
 8050574:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 8050577:	8b 75 14             	mov    esi,DWORD PTR [ebp+0x14]
 805057a:	53                   	push   ebx
 805057b:	31 db                	xor    ebx,ebx
 805057d:	eb 23                	jmp    80505a2 <btrace_from+0x36>
 805057f:	3b 4d 0c             	cmp    ecx,DWORD PTR [ebp+0xc]
 8050582:	72 22                	jb     80505a6 <btrace_from+0x3a>
 8050584:	8b 41 04             	mov    eax,DWORD PTR [ecx+0x4]
 8050587:	8b 11                	mov    edx,DWORD PTR [ecx]
 8050589:	89 04 9f             	mov    DWORD PTR [edi+ebx*4],eax
 805058c:	43                   	inc    ebx
 805058d:	85 d2                	test   edx,edx
 805058f:	74 15                	je     80505a6 <btrace_from+0x3a>
 8050591:	39 ca                	cmp    edx,ecx
 8050593:	72 11                	jb     80505a6 <btrace_from+0x3a>
 8050595:	89 d0                	mov    eax,edx
 8050597:	29 c8                	sub    eax,ecx
 8050599:	3d 00 00 10 00       	cmp    eax,0x100000
 805059e:	77 06                	ja     80505a6 <btrace_from+0x3a>
 80505a0:	89 d1                	mov    ecx,edx
 80505a2:	39 f3                	cmp    ebx,esi
 80505a4:	7c d9                	jl     805057f <btrace_from+0x13>
 80505a6:	89 d8                	mov    eax,ebx
 80505a8:	5b                   	pop    ebx
 80505a9:	5e                   	pop    esi
 80505aa:	5f                   	pop    edi
 80505ab:	5d                   	pop    ebp
 80505ac:	c3                   	ret

080505ad <btrace>:
 80505ad:	55                   	push   ebp
 80505ae:	89 e5                	mov    ebp,esp
 80505b0:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 80505b3:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80505b6:	54                   	push   esp
 80505b7:	ff 75 00             	push   DWORD PTR [ebp+0x0]
 80505ba:	e8 ad ff ff ff       	call   805056c <btrace_from>
 80505bf:	c9                   	leave
 80505c0:	c3                   	ret

080505c1 <btrace_init>:
 80505c1:	55                   	push   ebp
 80505c2:	31 c0                	xor    eax,eax
 80505c4:	89 e5                	mov    ebp,esp
 80505c6:	5d                   	pop    ebp
 80505c7:	c3                   	ret

080505c8 <__btrace_from>:
 80505c8:	55                   	push   ebp
 80505c9:	89 e5                	mov    ebp,esp
 80505cb:	5d                   	pop    ebp
 80505cc:	e9 9b ff ff ff       	jmp    805056c <btrace_from>
 80505d1:	90                   	nop
 80505d2:	90                   	nop
 80505d3:	90                   	nop

080505d4 <datalist_ref>:
 80505d4:	55                   	push   ebp
 80505d5:	89 e5                	mov    ebp,esp
 80505d7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80505da:	ff 40 08             	inc    DWORD PTR [eax+0x8]
 80505dd:	5d                   	pop    ebp
 80505de:	c3                   	ret

080505df <datalist_size>:
 80505df:	55                   	push   ebp
 80505e0:	89 e5                	mov    ebp,esp
 80505e2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80505e5:	5d                   	pop    ebp
 80505e6:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 80505e9:	c3                   	ret

080505ea <datalist_getdata>:
 80505ea:	55                   	push   ebp
 80505eb:	89 e5                	mov    ebp,esp
 80505ed:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80505f0:	53                   	push   ebx
 80505f1:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 80505f4:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 80505f7:	39 d9                	cmp    ecx,ebx
 80505f9:	7d 27                	jge    8050622 <datalist_getdata+0x38>
 80505fb:	85 c9                	test   ecx,ecx
 80505fd:	78 23                	js     8050622 <datalist_getdata+0x38>
 80505ff:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050602:	31 d2                	xor    edx,edx
 8050604:	85 c0                	test   eax,eax
 8050606:	75 16                	jne    805061e <datalist_getdata+0x34>
 8050608:	eb 18                	jmp    8050622 <datalist_getdata+0x38>
 805060a:	39 ca                	cmp    edx,ecx
 805060c:	75 0c                	jne    805061a <datalist_getdata+0x30>
 805060e:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
 8050611:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8050614:	89 10                	mov    DWORD PTR [eax],edx
 8050616:	31 c0                	xor    eax,eax
 8050618:	eb 0b                	jmp    8050625 <datalist_getdata+0x3b>
 805061a:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 805061d:	42                   	inc    edx
 805061e:	39 da                	cmp    edx,ebx
 8050620:	7c e8                	jl     805060a <datalist_getdata+0x20>
 8050622:	83 c8 ff             	or     eax,0xffffffff
 8050625:	5b                   	pop    ebx
 8050626:	5d                   	pop    ebp
 8050627:	c3                   	ret

08050628 <datalist_get>:
 8050628:	55                   	push   ebp
 8050629:	89 e5                	mov    ebp,esp
 805062b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805062e:	53                   	push   ebx
 805062f:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8050632:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 8050635:	39 d9                	cmp    ecx,ebx
 8050637:	7d 20                	jge    8050659 <datalist_get+0x31>
 8050639:	85 c9                	test   ecx,ecx
 805063b:	78 1c                	js     8050659 <datalist_get+0x31>
 805063d:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050640:	31 d2                	xor    edx,edx
 8050642:	85 c0                	test   eax,eax
 8050644:	75 0f                	jne    8050655 <datalist_get+0x2d>
 8050646:	eb 11                	jmp    8050659 <datalist_get+0x31>
 8050648:	39 ca                	cmp    edx,ecx
 805064a:	75 05                	jne    8050651 <datalist_get+0x29>
 805064c:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 805064f:	eb 0a                	jmp    805065b <datalist_get+0x33>
 8050651:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8050654:	42                   	inc    edx
 8050655:	39 da                	cmp    edx,ebx
 8050657:	7c ef                	jl     8050648 <datalist_get+0x20>
 8050659:	31 c0                	xor    eax,eax
 805065b:	5b                   	pop    ebx
 805065c:	5d                   	pop    ebp
 805065d:	c3                   	ret

0805065e <datalist_first>:
 805065e:	55                   	push   ebp
 805065f:	89 e5                	mov    ebp,esp
 8050661:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050664:	5d                   	pop    ebp
 8050665:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8050668:	c3                   	ret

08050669 <datalist_last>:
 8050669:	55                   	push   ebp
 805066a:	89 e5                	mov    ebp,esp
 805066c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805066f:	5d                   	pop    ebp
 8050670:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 8050673:	c3                   	ret

08050674 <datalist_next>:
 8050674:	55                   	push   ebp
 8050675:	31 c0                	xor    eax,eax
 8050677:	89 e5                	mov    ebp,esp
 8050679:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 805067c:	85 d2                	test   edx,edx
 805067e:	74 03                	je     8050683 <datalist_next+0xf>
 8050680:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 8050683:	5d                   	pop    ebp
 8050684:	c3                   	ret

08050685 <datalist_itdata>:
 8050685:	55                   	push   ebp
 8050686:	31 c0                	xor    eax,eax
 8050688:	89 e5                	mov    ebp,esp
 805068a:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 805068d:	85 d2                	test   edx,edx
 805068f:	74 03                	je     8050694 <datalist_itdata+0xf>
 8050691:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 8050694:	5d                   	pop    ebp
 8050695:	c3                   	ret

08050696 <datalist_init>:
 8050696:	55                   	push   ebp
 8050697:	31 c0                	xor    eax,eax
 8050699:	89 e5                	mov    ebp,esp
 805069b:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 805069e:	fc                   	cld
 805069f:	57                   	push   edi
 80506a0:	89 d7                	mov    edi,edx
 80506a2:	ab                   	stos   DWORD PTR es:[edi],eax
 80506a3:	ab                   	stos   DWORD PTR es:[edi],eax
 80506a4:	ab                   	stos   DWORD PTR es:[edi],eax
 80506a5:	ab                   	stos   DWORD PTR es:[edi],eax
 80506a6:	ab                   	stos   DWORD PTR es:[edi],eax
 80506a7:	ab                   	stos   DWORD PTR es:[edi],eax
 80506a8:	ff 42 08             	inc    DWORD PTR [edx+0x8]
 80506ab:	5f                   	pop    edi
 80506ac:	5d                   	pop    ebp
 80506ad:	c3                   	ret

080506ae <free_datalist_iterator>:
 80506ae:	55                   	push   ebp
 80506af:	89 d1                	mov    ecx,edx
 80506b1:	89 e5                	mov    ebp,esp
 80506b3:	31 d2                	xor    edx,edx
 80506b5:	57                   	push   edi
 80506b6:	89 cf                	mov    edi,ecx
 80506b8:	fc                   	cld
 80506b9:	53                   	push   ebx
 80506ba:	89 c3                	mov    ebx,eax
 80506bc:	89 d0                	mov    eax,edx
 80506be:	ab                   	stos   DWORD PTR es:[edi],eax
 80506bf:	ab                   	stos   DWORD PTR es:[edi],eax
 80506c0:	ab                   	stos   DWORD PTR es:[edi],eax
 80506c1:	8b 53 14             	mov    edx,DWORD PTR [ebx+0x14]
 80506c4:	89 51 08             	mov    DWORD PTR [ecx+0x8],edx
 80506c7:	89 4b 14             	mov    DWORD PTR [ebx+0x14],ecx
 80506ca:	5b                   	pop    ebx
 80506cb:	5f                   	pop    edi
 80506cc:	5d                   	pop    ebp
 80506cd:	c3                   	ret

080506ce <datalist_remove>:
 80506ce:	55                   	push   ebp
 80506cf:	89 e5                	mov    ebp,esp
 80506d1:	57                   	push   edi
 80506d2:	56                   	push   esi
 80506d3:	53                   	push   ebx
 80506d4:	83 ec 04             	sub    esp,0x4
 80506d7:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 80506da:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 80506dd:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 80506e0:	39 c7                	cmp    edi,eax
 80506e2:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80506e5:	7d 4e                	jge    8050735 <datalist_remove+0x67>
 80506e7:	85 ff                	test   edi,edi
 80506e9:	78 4a                	js     8050735 <datalist_remove+0x67>
 80506eb:	8b 4b 0c             	mov    ecx,DWORD PTR [ebx+0xc]
 80506ee:	85 c9                	test   ecx,ecx
 80506f0:	74 43                	je     8050735 <datalist_remove+0x67>
 80506f2:	85 ff                	test   edi,edi
 80506f4:	8b 51 08             	mov    edx,DWORD PTR [ecx+0x8]
 80506f7:	be 01 00 00 00       	mov    esi,0x1
 80506fc:	75 32                	jne    8050730 <datalist_remove+0x62>
 80506fe:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 8050701:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 8050704:	89 53 0c             	mov    DWORD PTR [ebx+0xc],edx
 8050707:	89 ca                	mov    edx,ecx
 8050709:	eb 12                	jmp    805071d <datalist_remove+0x4f>
 805070b:	39 fe                	cmp    esi,edi
 805070d:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 8050710:	75 19                	jne    805072b <datalist_remove+0x5d>
 8050712:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 8050715:	3b 53 10             	cmp    edx,DWORD PTR [ebx+0x10]
 8050718:	75 03                	jne    805071d <datalist_remove+0x4f>
 805071a:	89 4b 10             	mov    DWORD PTR [ebx+0x10],ecx
 805071d:	89 d8                	mov    eax,ebx
 805071f:	e8 8a ff ff ff       	call   80506ae <free_datalist_iterator>
 8050724:	31 c0                	xor    eax,eax
 8050726:	ff 4b 04             	dec    DWORD PTR [ebx+0x4]
 8050729:	eb 0d                	jmp    8050738 <datalist_remove+0x6a>
 805072b:	89 d1                	mov    ecx,edx
 805072d:	46                   	inc    esi
 805072e:	89 c2                	mov    edx,eax
 8050730:	3b 75 f0             	cmp    esi,DWORD PTR [ebp-0x10]
 8050733:	7c d6                	jl     805070b <datalist_remove+0x3d>
 8050735:	83 c8 ff             	or     eax,0xffffffff
 8050738:	5a                   	pop    edx
 8050739:	5b                   	pop    ebx
 805073a:	5e                   	pop    esi
 805073b:	5f                   	pop    edi
 805073c:	5d                   	pop    ebp
 805073d:	c3                   	ret

0805073e <datalist_remove_data>:
 805073e:	55                   	push   ebp
 805073f:	89 e5                	mov    ebp,esp
 8050741:	53                   	push   ebx
 8050742:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8050745:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050748:	8b 53 0c             	mov    edx,DWORD PTR [ebx+0xc]
 805074b:	85 d2                	test   edx,edx
 805074d:	74 45                	je     8050794 <datalist_remove_data+0x56>
 805074f:	39 42 04             	cmp    DWORD PTR [edx+0x4],eax
 8050752:	75 39                	jne    805078d <datalist_remove_data+0x4f>
 8050754:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 8050757:	3b 53 10             	cmp    edx,DWORD PTR [ebx+0x10]
 805075a:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 805075d:	75 1e                	jne    805077d <datalist_remove_data+0x3f>
 805075f:	c7 43 10 00 00 00 00 	mov    DWORD PTR [ebx+0x10],0x0
 8050766:	eb 15                	jmp    805077d <datalist_remove_data+0x3f>
 8050768:	39 41 04             	cmp    DWORD PTR [ecx+0x4],eax
 805076b:	75 1e                	jne    805078b <datalist_remove_data+0x4d>
 805076d:	8b 41 08             	mov    eax,DWORD PTR [ecx+0x8]
 8050770:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8050773:	3b 4b 10             	cmp    ecx,DWORD PTR [ebx+0x10]
 8050776:	75 03                	jne    805077b <datalist_remove_data+0x3d>
 8050778:	89 53 10             	mov    DWORD PTR [ebx+0x10],edx
 805077b:	89 ca                	mov    edx,ecx
 805077d:	89 d8                	mov    eax,ebx
 805077f:	e8 2a ff ff ff       	call   80506ae <free_datalist_iterator>
 8050784:	31 c0                	xor    eax,eax
 8050786:	ff 4b 04             	dec    DWORD PTR [ebx+0x4]
 8050789:	eb 0c                	jmp    8050797 <datalist_remove_data+0x59>
 805078b:	89 ca                	mov    edx,ecx
 805078d:	8b 4a 08             	mov    ecx,DWORD PTR [edx+0x8]
 8050790:	85 c9                	test   ecx,ecx
 8050792:	75 d4                	jne    8050768 <datalist_remove_data+0x2a>
 8050794:	83 c8 ff             	or     eax,0xffffffff
 8050797:	5b                   	pop    ebx
 8050798:	5d                   	pop    ebp
 8050799:	c3                   	ret

0805079a <datalist_allocmem>:
 805079a:	55                   	push   ebp
 805079b:	89 e5                	mov    ebp,esp
 805079d:	5d                   	pop    ebp
 805079e:	e9 0e 46 00 00       	jmp    8054db1 <memblk_alloc>

080507a3 <create_datalist>:
 80507a3:	55                   	push   ebp
 80507a4:	89 e5                	mov    ebp,esp
 80507a6:	57                   	push   edi
 80507a7:	83 ec 1c             	sub    esp,0x1c
 80507aa:	6a 18                	push   0x18
 80507ac:	8d 45 f8             	lea    eax,[ebp-0x8]
 80507af:	50                   	push   eax
 80507b0:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 80507b7:	e8 f5 45 00 00       	call   8054db1 <memblk_alloc>
 80507bc:	83 c4 10             	add    esp,0x10
 80507bf:	31 d2                	xor    edx,edx
 80507c1:	85 c0                	test   eax,eax
 80507c3:	89 c7                	mov    edi,eax
 80507c5:	74 13                	je     80507da <create_datalist+0x37>
 80507c7:	fc                   	cld
 80507c8:	89 c2                	mov    edx,eax
 80507ca:	31 c0                	xor    eax,eax
 80507cc:	ab                   	stos   DWORD PTR es:[edi],eax
 80507cd:	ab                   	stos   DWORD PTR es:[edi],eax
 80507ce:	ab                   	stos   DWORD PTR es:[edi],eax
 80507cf:	ab                   	stos   DWORD PTR es:[edi],eax
 80507d0:	ab                   	stos   DWORD PTR es:[edi],eax
 80507d1:	ab                   	stos   DWORD PTR es:[edi],eax
 80507d2:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 80507d5:	ff 42 08             	inc    DWORD PTR [edx+0x8]
 80507d8:	89 02                	mov    DWORD PTR [edx],eax
 80507da:	8b 7d fc             	mov    edi,DWORD PTR [ebp-0x4]
 80507dd:	89 d0                	mov    eax,edx
 80507df:	c9                   	leave
 80507e0:	c3                   	ret

080507e1 <alloc_datalist_iterator>:
 80507e1:	55                   	push   ebp
 80507e2:	89 c1                	mov    ecx,eax
 80507e4:	89 e5                	mov    ebp,esp
 80507e6:	57                   	push   edi
 80507e7:	83 ec 04             	sub    esp,0x4
 80507ea:	8b 50 14             	mov    edx,DWORD PTR [eax+0x14]
 80507ed:	85 d2                	test   edx,edx
 80507ef:	75 19                	jne    805080a <alloc_datalist_iterator+0x29>
 80507f1:	57                   	push   edi
 80507f2:	57                   	push   edi
 80507f3:	6a 0c                	push   0xc
 80507f5:	50                   	push   eax
 80507f6:	e8 b6 45 00 00       	call   8054db1 <memblk_alloc>
 80507fb:	83 c4 10             	add    esp,0x10
 80507fe:	fc                   	cld
 80507ff:	89 c2                	mov    edx,eax
 8050801:	31 c0                	xor    eax,eax
 8050803:	89 d7                	mov    edi,edx
 8050805:	ab                   	stos   DWORD PTR es:[edi],eax
 8050806:	ab                   	stos   DWORD PTR es:[edi],eax
 8050807:	ab                   	stos   DWORD PTR es:[edi],eax
 8050808:	eb 0d                	jmp    8050817 <alloc_datalist_iterator+0x36>
 805080a:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
 805080d:	89 41 14             	mov    DWORD PTR [ecx+0x14],eax
 8050810:	c7 42 08 00 00 00 00 	mov    DWORD PTR [edx+0x8],0x0
 8050817:	8b 7d fc             	mov    edi,DWORD PTR [ebp-0x4]
 805081a:	89 d0                	mov    eax,edx
 805081c:	c9                   	leave
 805081d:	c3                   	ret

0805081e <datalist_append_type>:
 805081e:	55                   	push   ebp
 805081f:	89 e5                	mov    ebp,esp
 8050821:	57                   	push   edi
 8050822:	56                   	push   esi
 8050823:	53                   	push   ebx
 8050824:	83 ec 18             	sub    esp,0x18
 8050827:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 805082a:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 805082d:	57                   	push   edi
 805082e:	e8 30 44 00 00       	call   8054c63 <type_create>
 8050833:	83 c4 10             	add    esp,0x10
 8050836:	85 c0                	test   eax,eax
 8050838:	89 c6                	mov    esi,eax
 805083a:	74 38                	je     8050874 <datalist_append_type+0x56>
 805083c:	89 d8                	mov    eax,ebx
 805083e:	e8 9e ff ff ff       	call   80507e1 <alloc_datalist_iterator>
 8050843:	85 c0                	test   eax,eax
 8050845:	75 10                	jne    8050857 <datalist_append_type+0x39>
 8050847:	50                   	push   eax
 8050848:	50                   	push   eax
 8050849:	56                   	push   esi
 805084a:	31 f6                	xor    esi,esi
 805084c:	57                   	push   edi
 805084d:	e8 6a 43 00 00       	call   8054bbc <type_free>
 8050852:	83 c4 10             	add    esp,0x10
 8050855:	eb 1d                	jmp    8050874 <datalist_append_type+0x56>
 8050857:	8b 53 10             	mov    edx,DWORD PTR [ebx+0x10]
 805085a:	89 70 04             	mov    DWORD PTR [eax+0x4],esi
 805085d:	89 38                	mov    DWORD PTR [eax],edi
 805085f:	85 d2                	test   edx,edx
 8050861:	75 08                	jne    805086b <datalist_append_type+0x4d>
 8050863:	89 43 10             	mov    DWORD PTR [ebx+0x10],eax
 8050866:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 8050869:	eb 06                	jmp    8050871 <datalist_append_type+0x53>
 805086b:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 805086e:	89 43 10             	mov    DWORD PTR [ebx+0x10],eax
 8050871:	ff 43 04             	inc    DWORD PTR [ebx+0x4]
 8050874:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050877:	89 f0                	mov    eax,esi
 8050879:	5b                   	pop    ebx
 805087a:	5e                   	pop    esi
 805087b:	5f                   	pop    edi
 805087c:	5d                   	pop    ebp
 805087d:	c3                   	ret

0805087e <datalist_append>:
 805087e:	55                   	push   ebp
 805087f:	89 e5                	mov    ebp,esp
 8050881:	53                   	push   ebx
 8050882:	83 ec 04             	sub    esp,0x4
 8050885:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8050888:	89 d8                	mov    eax,ebx
 805088a:	e8 52 ff ff ff       	call   80507e1 <alloc_datalist_iterator>
 805088f:	89 c2                	mov    edx,eax
 8050891:	83 c8 ff             	or     eax,0xffffffff
 8050894:	85 d2                	test   edx,edx
 8050896:	74 20                	je     80508b8 <datalist_append+0x3a>
 8050898:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 805089b:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 805089e:	8b 43 10             	mov    eax,DWORD PTR [ebx+0x10]
 80508a1:	85 c0                	test   eax,eax
 80508a3:	75 08                	jne    80508ad <datalist_append+0x2f>
 80508a5:	89 53 10             	mov    DWORD PTR [ebx+0x10],edx
 80508a8:	89 53 0c             	mov    DWORD PTR [ebx+0xc],edx
 80508ab:	eb 06                	jmp    80508b3 <datalist_append+0x35>
 80508ad:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 80508b0:	89 53 10             	mov    DWORD PTR [ebx+0x10],edx
 80508b3:	ff 43 04             	inc    DWORD PTR [ebx+0x4]
 80508b6:	31 c0                	xor    eax,eax
 80508b8:	5a                   	pop    edx
 80508b9:	5b                   	pop    ebx
 80508ba:	5d                   	pop    ebp
 80508bb:	c3                   	ret

080508bc <datalist_copy>:
 80508bc:	55                   	push   ebp
 80508bd:	89 e5                	mov    ebp,esp
 80508bf:	57                   	push   edi
 80508c0:	56                   	push   esi
 80508c1:	53                   	push   ebx
 80508c2:	83 ec 0c             	sub    esp,0xc
 80508c5:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 80508c8:	8b 5e 0c             	mov    ebx,DWORD PTR [esi+0xc]
 80508cb:	85 db                	test   ebx,ebx
 80508cd:	74 36                	je     8050905 <datalist_copy+0x49>
 80508cf:	8b 03                	mov    eax,DWORD PTR [ebx]
 80508d1:	8b 7b 08             	mov    edi,DWORD PTR [ebx+0x8]
 80508d4:	85 c0                	test   eax,eax
 80508d6:	74 0e                	je     80508e6 <datalist_copy+0x2a>
 80508d8:	51                   	push   ecx
 80508d9:	51                   	push   ecx
 80508da:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 80508dd:	50                   	push   eax
 80508de:	e8 d9 42 00 00       	call   8054bbc <type_free>
 80508e3:	83 c4 10             	add    esp,0x10
 80508e6:	89 da                	mov    edx,ebx
 80508e8:	89 f0                	mov    eax,esi
 80508ea:	e8 bf fd ff ff       	call   80506ae <free_datalist_iterator>
 80508ef:	85 ff                	test   edi,edi
 80508f1:	74 04                	je     80508f7 <datalist_copy+0x3b>
 80508f3:	89 fb                	mov    ebx,edi
 80508f5:	eb d8                	jmp    80508cf <datalist_copy+0x13>
 80508f7:	c7 46 10 00 00 00 00 	mov    DWORD PTR [esi+0x10],0x0
 80508fe:	c7 46 0c 00 00 00 00 	mov    DWORD PTR [esi+0xc],0x0
 8050905:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8050908:	8b 58 0c             	mov    ebx,DWORD PTR [eax+0xc]
 805090b:	eb 3c                	jmp    8050949 <datalist_copy+0x8d>
 805090d:	8b 03                	mov    eax,DWORD PTR [ebx]
 805090f:	85 c0                	test   eax,eax
 8050911:	74 25                	je     8050938 <datalist_copy+0x7c>
 8050913:	52                   	push   edx
 8050914:	52                   	push   edx
 8050915:	50                   	push   eax
 8050916:	56                   	push   esi
 8050917:	e8 02 ff ff ff       	call   805081e <datalist_append_type>
 805091c:	83 c4 10             	add    esp,0x10
 805091f:	85 c0                	test   eax,eax
 8050921:	74 2f                	je     8050952 <datalist_copy+0x96>
 8050923:	57                   	push   edi
 8050924:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 8050927:	50                   	push   eax
 8050928:	ff 33                	push   DWORD PTR [ebx]
 805092a:	e8 b6 42 00 00       	call   8054be5 <type_copy>
 805092f:	83 c4 10             	add    esp,0x10
 8050932:	85 c0                	test   eax,eax
 8050934:	79 10                	jns    8050946 <datalist_copy+0x8a>
 8050936:	eb 1a                	jmp    8050952 <datalist_copy+0x96>
 8050938:	51                   	push   ecx
 8050939:	51                   	push   ecx
 805093a:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 805093d:	56                   	push   esi
 805093e:	e8 3b ff ff ff       	call   805087e <datalist_append>
 8050943:	83 c4 10             	add    esp,0x10
 8050946:	8b 5b 08             	mov    ebx,DWORD PTR [ebx+0x8]
 8050949:	85 db                	test   ebx,ebx
 805094b:	75 c0                	jne    805090d <datalist_copy+0x51>
 805094d:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
 8050950:	eb 03                	jmp    8050955 <datalist_copy+0x99>
 8050952:	83 c8 ff             	or     eax,0xffffffff
 8050955:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050958:	5b                   	pop    ebx
 8050959:	5e                   	pop    esi
 805095a:	5f                   	pop    edi
 805095b:	5d                   	pop    ebp
 805095c:	c3                   	ret

0805095d <datalist_insert_type>:
 805095d:	55                   	push   ebp
 805095e:	89 e5                	mov    ebp,esp
 8050960:	57                   	push   edi
 8050961:	56                   	push   esi
 8050962:	53                   	push   ebx
 8050963:	83 ec 18             	sub    esp,0x18
 8050966:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 8050969:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 805096c:	57                   	push   edi
 805096d:	e8 f1 42 00 00       	call   8054c63 <type_create>
 8050972:	83 c4 10             	add    esp,0x10
 8050975:	85 c0                	test   eax,eax
 8050977:	89 c6                	mov    esi,eax
 8050979:	74 66                	je     80509e1 <datalist_insert_type+0x84>
 805097b:	89 d8                	mov    eax,ebx
 805097d:	e8 5f fe ff ff       	call   80507e1 <alloc_datalist_iterator>
 8050982:	85 c0                	test   eax,eax
 8050984:	89 c2                	mov    edx,eax
 8050986:	75 10                	jne    8050998 <datalist_insert_type+0x3b>
 8050988:	53                   	push   ebx
 8050989:	53                   	push   ebx
 805098a:	56                   	push   esi
 805098b:	31 f6                	xor    esi,esi
 805098d:	57                   	push   edi
 805098e:	e8 29 42 00 00       	call   8054bbc <type_free>
 8050993:	83 c4 10             	add    esp,0x10
 8050996:	eb 49                	jmp    80509e1 <datalist_insert_type+0x84>
 8050998:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 805099c:	89 70 04             	mov    DWORD PTR [eax+0x4],esi
 805099f:	89 38                	mov    DWORD PTR [eax],edi
 80509a1:	75 11                	jne    80509b4 <datalist_insert_type+0x57>
 80509a3:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 80509a6:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 80509a9:	83 7b 10 00          	cmp    DWORD PTR [ebx+0x10],0x0
 80509ad:	89 53 0c             	mov    DWORD PTR [ebx+0xc],edx
 80509b0:	75 2c                	jne    80509de <datalist_insert_type+0x81>
 80509b2:	eb 0e                	jmp    80509c2 <datalist_insert_type+0x65>
 80509b4:	8b 7b 04             	mov    edi,DWORD PTR [ebx+0x4]
 80509b7:	39 7d 0c             	cmp    DWORD PTR [ebp+0xc],edi
 80509ba:	7c 0b                	jl     80509c7 <datalist_insert_type+0x6a>
 80509bc:	8b 43 10             	mov    eax,DWORD PTR [ebx+0x10]
 80509bf:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 80509c2:	89 53 10             	mov    DWORD PTR [ebx+0x10],edx
 80509c5:	eb 17                	jmp    80509de <datalist_insert_type+0x81>
 80509c7:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 80509ca:	31 c9                	xor    ecx,ecx
 80509cc:	eb 09                	jmp    80509d7 <datalist_insert_type+0x7a>
 80509ce:	3b 4d 0c             	cmp    ecx,DWORD PTR [ebp+0xc]
 80509d1:	74 08                	je     80509db <datalist_insert_type+0x7e>
 80509d3:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 80509d6:	41                   	inc    ecx
 80509d7:	39 f9                	cmp    ecx,edi
 80509d9:	7c f3                	jl     80509ce <datalist_insert_type+0x71>
 80509db:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 80509de:	ff 43 04             	inc    DWORD PTR [ebx+0x4]
 80509e1:	8d 65 f4             	lea    esp,[ebp-0xc]
 80509e4:	89 f0                	mov    eax,esi
 80509e6:	5b                   	pop    ebx
 80509e7:	5e                   	pop    esi
 80509e8:	5f                   	pop    edi
 80509e9:	5d                   	pop    ebp
 80509ea:	c3                   	ret

080509eb <datalist_insert>:
 80509eb:	55                   	push   ebp
 80509ec:	89 e5                	mov    ebp,esp
 80509ee:	57                   	push   edi
 80509ef:	56                   	push   esi
 80509f0:	53                   	push   ebx
 80509f1:	83 ec 0c             	sub    esp,0xc
 80509f4:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 80509f7:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 80509fa:	89 d8                	mov    eax,ebx
 80509fc:	e8 e0 fd ff ff       	call   80507e1 <alloc_datalist_iterator>
 8050a01:	89 c2                	mov    edx,eax
 8050a03:	83 c8 ff             	or     eax,0xffffffff
 8050a06:	85 d2                	test   edx,edx
 8050a08:	74 48                	je     8050a52 <datalist_insert+0x67>
 8050a0a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8050a0d:	85 ff                	test   edi,edi
 8050a0f:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8050a12:	75 11                	jne    8050a25 <datalist_insert+0x3a>
 8050a14:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 8050a17:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8050a1a:	83 7b 10 00          	cmp    DWORD PTR [ebx+0x10],0x0
 8050a1e:	89 53 0c             	mov    DWORD PTR [ebx+0xc],edx
 8050a21:	75 2a                	jne    8050a4d <datalist_insert+0x62>
 8050a23:	eb 0d                	jmp    8050a32 <datalist_insert+0x47>
 8050a25:	8b 73 04             	mov    esi,DWORD PTR [ebx+0x4]
 8050a28:	39 f7                	cmp    edi,esi
 8050a2a:	7c 0b                	jl     8050a37 <datalist_insert+0x4c>
 8050a2c:	8b 43 10             	mov    eax,DWORD PTR [ebx+0x10]
 8050a2f:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
 8050a32:	89 53 10             	mov    DWORD PTR [ebx+0x10],edx
 8050a35:	eb 16                	jmp    8050a4d <datalist_insert+0x62>
 8050a37:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 8050a3a:	31 c9                	xor    ecx,ecx
 8050a3c:	eb 08                	jmp    8050a46 <datalist_insert+0x5b>
 8050a3e:	39 f9                	cmp    ecx,edi
 8050a40:	74 08                	je     8050a4a <datalist_insert+0x5f>
 8050a42:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
 8050a45:	41                   	inc    ecx
 8050a46:	39 f1                	cmp    ecx,esi
 8050a48:	7c f4                	jl     8050a3e <datalist_insert+0x53>
 8050a4a:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8050a4d:	ff 43 04             	inc    DWORD PTR [ebx+0x4]
 8050a50:	31 c0                	xor    eax,eax
 8050a52:	83 c4 0c             	add    esp,0xc
 8050a55:	5b                   	pop    ebx
 8050a56:	5e                   	pop    esi
 8050a57:	5f                   	pop    edi
 8050a58:	5d                   	pop    ebp
 8050a59:	c3                   	ret

08050a5a <datalist_free>:
 8050a5a:	55                   	push   ebp
 8050a5b:	89 e5                	mov    ebp,esp
 8050a5d:	57                   	push   edi
 8050a5e:	56                   	push   esi
 8050a5f:	53                   	push   ebx
 8050a60:	83 ec 1c             	sub    esp,0x1c
 8050a63:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8050a66:	8b 46 08             	mov    eax,DWORD PTR [esi+0x8]
 8050a69:	83 f8 01             	cmp    eax,0x1
 8050a6c:	7e 27                	jle    8050a95 <datalist_free+0x3b>
 8050a6e:	83 ec 0c             	sub    esp,0xc
 8050a71:	48                   	dec    eax
 8050a72:	89 46 08             	mov    DWORD PTR [esi+0x8],eax
 8050a75:	68 d9 71 05 08       	push   0x80571d9
 8050a7a:	6a 4a                	push   0x4a
 8050a7c:	68 f0 71 05 08       	push   0x80571f0
 8050a81:	68 18 72 05 08       	push   0x8057218
 8050a86:	6a 00                	push   0x0
 8050a88:	e8 8e 02 00 00       	call   8050d1b <dlog>
 8050a8d:	83 c4 20             	add    esp,0x20
 8050a90:	e8 8b 86 ff ff       	call   8049120 <abort@plt>
 8050a95:	8b 06                	mov    eax,DWORD PTR [esi]
 8050a97:	8b 5e 0c             	mov    ebx,DWORD PTR [esi+0xc]
 8050a9a:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050a9d:	eb 17                	jmp    8050ab6 <datalist_free+0x5c>
 8050a9f:	8b 03                	mov    eax,DWORD PTR [ebx]
 8050aa1:	85 c0                	test   eax,eax
 8050aa3:	74 0e                	je     8050ab3 <datalist_free+0x59>
 8050aa5:	57                   	push   edi
 8050aa6:	57                   	push   edi
 8050aa7:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 8050aaa:	50                   	push   eax
 8050aab:	e8 0c 41 00 00       	call   8054bbc <type_free>
 8050ab0:	83 c4 10             	add    esp,0x10
 8050ab3:	8b 5b 08             	mov    ebx,DWORD PTR [ebx+0x8]
 8050ab6:	85 db                	test   ebx,ebx
 8050ab8:	75 e5                	jne    8050a9f <datalist_free+0x45>
 8050aba:	fc                   	cld
 8050abb:	89 d8                	mov    eax,ebx
 8050abd:	89 f7                	mov    edi,esi
 8050abf:	ab                   	stos   DWORD PTR es:[edi],eax
 8050ac0:	83 ec 0c             	sub    esp,0xc
 8050ac3:	ab                   	stos   DWORD PTR es:[edi],eax
 8050ac4:	ab                   	stos   DWORD PTR es:[edi],eax
 8050ac5:	ab                   	stos   DWORD PTR es:[edi],eax
 8050ac6:	ab                   	stos   DWORD PTR es:[edi],eax
 8050ac7:	ab                   	stos   DWORD PTR es:[edi],eax
 8050ac8:	8d 45 f0             	lea    eax,[ebp-0x10]
 8050acb:	50                   	push   eax
 8050acc:	e8 b3 42 00 00       	call   8054d84 <memblk_free>
 8050ad1:	83 c4 10             	add    esp,0x10
 8050ad4:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050ad7:	5b                   	pop    ebx
 8050ad8:	5e                   	pop    esi
 8050ad9:	5f                   	pop    edi
 8050ada:	5d                   	pop    ebp
 8050adb:	c3                   	ret

08050adc <set_debug_level>:
 8050adc:	55                   	push   ebp
 8050add:	89 e5                	mov    ebp,esp
 8050adf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050ae2:	85 c0                	test   eax,eax
 8050ae4:	7e 05                	jle    8050aeb <set_debug_level+0xf>
 8050ae6:	a3 04 ad 05 08       	mov    ds:0x805ad04,eax
 8050aeb:	a1 04 ad 05 08       	mov    eax,ds:0x805ad04
 8050af0:	5d                   	pop    ebp
 8050af1:	c3                   	ret

08050af2 <log_function_enter>:
 8050af2:	55                   	push   ebp
 8050af3:	a1 00 ad 05 08       	mov    eax,ds:0x805ad00
 8050af8:	89 e5                	mov    ebp,esp
 8050afa:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8050afd:	5d                   	pop    ebp
 8050afe:	89 14 85 20 ad 05 08 	mov    DWORD PTR [eax*4+0x805ad20],edx
 8050b05:	40                   	inc    eax
 8050b06:	a3 00 ad 05 08       	mov    ds:0x805ad00,eax
 8050b0b:	c3                   	ret

08050b0c <log_function_exit>:
 8050b0c:	a1 00 ad 05 08       	mov    eax,ds:0x805ad00
 8050b11:	55                   	push   ebp
 8050b12:	89 e5                	mov    ebp,esp
 8050b14:	85 c0                	test   eax,eax
 8050b16:	7e 15                	jle    8050b2d <log_function_exit+0x21>
 8050b18:	8d 50 ff             	lea    edx,[eax-0x1]
 8050b1b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050b1e:	3b 04 95 20 ad 05 08 	cmp    eax,DWORD PTR [edx*4+0x805ad20]
 8050b25:	75 06                	jne    8050b2d <log_function_exit+0x21>
 8050b27:	89 15 00 ad 05 08    	mov    DWORD PTR ds:0x805ad00,edx
 8050b2d:	5d                   	pop    ebp
 8050b2e:	c3                   	ret

08050b2f <__debug_dump_logged_call_stack>:
 8050b2f:	55                   	push   ebp
 8050b30:	89 e5                	mov    ebp,esp
 8050b32:	56                   	push   esi
 8050b33:	31 f6                	xor    esi,esi
 8050b35:	53                   	push   ebx
 8050b36:	50                   	push   eax
 8050b37:	50                   	push   eax
 8050b38:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8050b3e:	68 26 72 05 08       	push   0x8057226
 8050b43:	e8 c8 85 ff ff       	call   8049110 <fputs@plt>
 8050b48:	83 c4 10             	add    esp,0x10
 8050b4b:	eb 3c                	jmp    8050b89 <__debug_dump_logged_call_stack+0x5a>
 8050b4d:	48                   	dec    eax
 8050b4e:	83 ec 0c             	sub    esp,0xc
 8050b51:	8b 1c 85 20 ad 05 08 	mov    ebx,DWORD PTR [eax*4+0x805ad20]
 8050b58:	a3 00 ad 05 08       	mov    ds:0x805ad00,eax
 8050b5d:	53                   	push   ebx
 8050b5e:	e8 b5 43 00 00       	call   8054f18 <addr_to_name>
 8050b63:	83 c4 10             	add    esp,0x10
 8050b66:	85 c0                	test   eax,eax
 8050b68:	75 05                	jne    8050b6f <__debug_dump_logged_call_stack+0x40>
 8050b6a:	b8 39 72 05 08       	mov    eax,0x8057239
 8050b6f:	83 ec 0c             	sub    esp,0xc
 8050b72:	53                   	push   ebx
 8050b73:	50                   	push   eax
 8050b74:	56                   	push   esi
 8050b75:	46                   	inc    esi
 8050b76:	68 3d 72 05 08       	push   0x805723d
 8050b7b:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8050b81:	e8 6a 8a ff ff       	call   80495f0 <fprintf@plt>
 8050b86:	83 c4 20             	add    esp,0x20
 8050b89:	a1 00 ad 05 08       	mov    eax,ds:0x805ad00
 8050b8e:	85 c0                	test   eax,eax
 8050b90:	7f bb                	jg     8050b4d <__debug_dump_logged_call_stack+0x1e>
 8050b92:	8d 65 f8             	lea    esp,[ebp-0x8]
 8050b95:	5b                   	pop    ebx
 8050b96:	5e                   	pop    esi
 8050b97:	5d                   	pop    ebp
 8050b98:	c3                   	ret

08050b99 <set_log_file_app>:
 8050b99:	55                   	push   ebp
 8050b9a:	89 e5                	mov    ebp,esp
 8050b9c:	83 ec 0c             	sub    esp,0xc
 8050b9f:	68 80 01 00 00       	push   0x180
 8050ba4:	68 41 04 00 00       	push   0x441
 8050ba9:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8050bac:	e8 cf 85 ff ff       	call   8049180 <open@plt>
 8050bb1:	83 c4 10             	add    esp,0x10
 8050bb4:	83 ca ff             	or     edx,0xffffffff
 8050bb7:	85 c0                	test   eax,eax
 8050bb9:	78 07                	js     8050bc2 <set_log_file_app+0x29>
 8050bbb:	a3 30 83 05 08       	mov    ds:0x8058330,eax
 8050bc0:	31 d2                	xor    edx,edx
 8050bc2:	c9                   	leave
 8050bc3:	89 d0                	mov    eax,edx
 8050bc5:	c3                   	ret

08050bc6 <set_log_file>:
 8050bc6:	55                   	push   ebp
 8050bc7:	89 e5                	mov    ebp,esp
 8050bc9:	83 ec 0c             	sub    esp,0xc
 8050bcc:	68 80 01 00 00       	push   0x180
 8050bd1:	68 41 02 00 00       	push   0x241
 8050bd6:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8050bd9:	e8 a2 85 ff ff       	call   8049180 <open@plt>
 8050bde:	83 c4 10             	add    esp,0x10
 8050be1:	83 ca ff             	or     edx,0xffffffff
 8050be4:	85 c0                	test   eax,eax
 8050be6:	78 07                	js     8050bef <set_log_file+0x29>
 8050be8:	a3 30 83 05 08       	mov    ds:0x8058330,eax
 8050bed:	31 d2                	xor    edx,edx
 8050bef:	c9                   	leave
 8050bf0:	89 d0                	mov    eax,edx
 8050bf2:	c3                   	ret

08050bf3 <log_msg>:
 8050bf3:	55                   	push   ebp
 8050bf4:	89 e5                	mov    ebp,esp
 8050bf6:	83 ec 0c             	sub    esp,0xc
 8050bf9:	52                   	push   edx
 8050bfa:	50                   	push   eax
 8050bfb:	ff 35 30 83 05 08    	push   DWORD PTR ds:0x8058330
 8050c01:	e8 1a 87 ff ff       	call   8049320 <write@plt>
 8050c06:	83 c4 10             	add    esp,0x10
 8050c09:	c9                   	leave
 8050c0a:	c3                   	ret

08050c0b <checkpoint>:
 8050c0b:	55                   	push   ebp
 8050c0c:	89 e5                	mov    ebp,esp
 8050c0e:	57                   	push   edi
 8050c0f:	56                   	push   esi
 8050c10:	53                   	push   ebx
 8050c11:	81 ec 0c 01 00 00    	sub    esp,0x10c
 8050c17:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c1a:	3b 05 04 ad 05 08    	cmp    eax,DWORD PTR ds:0x805ad04
 8050c20:	7c 38                	jl     8050c5a <checkpoint+0x4f>
 8050c22:	e8 09 85 ff ff       	call   8049130 <__errno_location@plt>
 8050c27:	8d 9d f4 fe ff ff    	lea    ebx,[ebp-0x10c]
 8050c2d:	8b 38                	mov    edi,DWORD PTR [eax]
 8050c2f:	89 c6                	mov    esi,eax
 8050c31:	52                   	push   edx
 8050c32:	52                   	push   edx
 8050c33:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 8050c36:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8050c39:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8050c3c:	68 4a 72 05 08       	push   0x805724a
 8050c41:	68 ff 00 00 00       	push   0xff
 8050c46:	53                   	push   ebx
 8050c47:	e8 14 8b ff ff       	call   8049760 <snprintf@plt>
 8050c4c:	83 c4 20             	add    esp,0x20
 8050c4f:	89 c2                	mov    edx,eax
 8050c51:	89 d8                	mov    eax,ebx
 8050c53:	e8 9b ff ff ff       	call   8050bf3 <log_msg>
 8050c58:	89 3e                	mov    DWORD PTR [esi],edi
 8050c5a:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050c5d:	5b                   	pop    ebx
 8050c5e:	5e                   	pop    esi
 8050c5f:	5f                   	pop    edi
 8050c60:	5d                   	pop    ebp
 8050c61:	c3                   	ret

08050c62 <logfail>:
 8050c62:	55                   	push   ebp
 8050c63:	89 e5                	mov    ebp,esp
 8050c65:	57                   	push   edi
 8050c66:	56                   	push   esi
 8050c67:	53                   	push   ebx
 8050c68:	81 ec 0c 01 00 00    	sub    esp,0x10c
 8050c6e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050c71:	3b 05 04 ad 05 08    	cmp    eax,DWORD PTR ds:0x805ad04
 8050c77:	7c 38                	jl     8050cb1 <logfail+0x4f>
 8050c79:	e8 b2 84 ff ff       	call   8049130 <__errno_location@plt>
 8050c7e:	8d 9d f4 fe ff ff    	lea    ebx,[ebp-0x10c]
 8050c84:	8b 38                	mov    edi,DWORD PTR [eax]
 8050c86:	89 c6                	mov    esi,eax
 8050c88:	51                   	push   ecx
 8050c89:	51                   	push   ecx
 8050c8a:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 8050c8d:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8050c90:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8050c93:	68 66 72 05 08       	push   0x8057266
 8050c98:	68 ff 00 00 00       	push   0xff
 8050c9d:	53                   	push   ebx
 8050c9e:	e8 bd 8a ff ff       	call   8049760 <snprintf@plt>
 8050ca3:	83 c4 20             	add    esp,0x20
 8050ca6:	89 c2                	mov    edx,eax
 8050ca8:	89 d8                	mov    eax,ebx
 8050caa:	e8 44 ff ff ff       	call   8050bf3 <log_msg>
 8050caf:	89 3e                	mov    DWORD PTR [esi],edi
 8050cb1:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050cb4:	5b                   	pop    ebx
 8050cb5:	5e                   	pop    esi
 8050cb6:	5f                   	pop    edi
 8050cb7:	5d                   	pop    ebp
 8050cb8:	c3                   	ret

08050cb9 <logsyserr>:
 8050cb9:	55                   	push   ebp
 8050cba:	89 e5                	mov    ebp,esp
 8050cbc:	57                   	push   edi
 8050cbd:	56                   	push   esi
 8050cbe:	53                   	push   ebx
 8050cbf:	81 ec 0c 01 00 00    	sub    esp,0x10c
 8050cc5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050cc8:	3b 05 04 ad 05 08    	cmp    eax,DWORD PTR ds:0x805ad04
 8050cce:	7c 43                	jl     8050d13 <logsyserr+0x5a>
 8050cd0:	e8 5b 84 ff ff       	call   8049130 <__errno_location@plt>
 8050cd5:	83 ec 0c             	sub    esp,0xc
 8050cd8:	8d 9d f4 fe ff ff    	lea    ebx,[ebp-0x10c]
 8050cde:	8b 30                	mov    esi,DWORD PTR [eax]
 8050ce0:	89 c7                	mov    edi,eax
 8050ce2:	56                   	push   esi
 8050ce3:	e8 d8 84 ff ff       	call   80491c0 <strerror@plt>
 8050ce8:	83 c4 0c             	add    esp,0xc
 8050ceb:	50                   	push   eax
 8050cec:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 8050cef:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8050cf2:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8050cf5:	68 7e 72 05 08       	push   0x805727e
 8050cfa:	68 ff 00 00 00       	push   0xff
 8050cff:	53                   	push   ebx
 8050d00:	e8 5b 8a ff ff       	call   8049760 <snprintf@plt>
 8050d05:	83 c4 20             	add    esp,0x20
 8050d08:	89 c2                	mov    edx,eax
 8050d0a:	89 d8                	mov    eax,ebx
 8050d0c:	e8 e2 fe ff ff       	call   8050bf3 <log_msg>
 8050d11:	89 37                	mov    DWORD PTR [edi],esi
 8050d13:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050d16:	5b                   	pop    ebx
 8050d17:	5e                   	pop    esi
 8050d18:	5f                   	pop    edi
 8050d19:	5d                   	pop    ebp
 8050d1a:	c3                   	ret

08050d1b <dlog>:
 8050d1b:	55                   	push   ebp
 8050d1c:	89 e5                	mov    ebp,esp
 8050d1e:	57                   	push   edi
 8050d1f:	56                   	push   esi
 8050d20:	53                   	push   ebx
 8050d21:	81 ec 3c 02 00 00    	sub    esp,0x23c
 8050d27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050d2a:	3b 05 04 ad 05 08    	cmp    eax,DWORD PTR ds:0x805ad04
 8050d30:	7c 5d                	jl     8050d8f <dlog+0x74>
 8050d32:	e8 f9 83 ff ff       	call   8049130 <__errno_location@plt>
 8050d37:	8d 9d f0 fe ff ff    	lea    ebx,[ebp-0x110]
 8050d3d:	8b 38                	mov    edi,DWORD PTR [eax]
 8050d3f:	89 c6                	mov    esi,eax
 8050d41:	8d 45 1c             	lea    eax,[ebp+0x1c]
 8050d44:	50                   	push   eax
 8050d45:	ff 75 18             	push   DWORD PTR [ebp+0x18]
 8050d48:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050d4b:	68 ff 00 00 00       	push   0xff
 8050d50:	53                   	push   ebx
 8050d51:	e8 5a 85 ff ff       	call   80492b0 <vsnprintf@plt>
 8050d56:	83 c4 0c             	add    esp,0xc
 8050d59:	53                   	push   ebx
 8050d5a:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 8050d5d:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8050d60:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8050d63:	8d 9d c4 fd ff ff    	lea    ebx,[ebp-0x23c]
 8050d69:	c6 45 ef 00          	mov    BYTE PTR [ebp-0x11],0x0
 8050d6d:	68 9c 72 05 08       	push   0x805729c
 8050d72:	68 2b 01 00 00       	push   0x12b
 8050d77:	53                   	push   ebx
 8050d78:	e8 e3 89 ff ff       	call   8049760 <snprintf@plt>
 8050d7d:	83 c4 20             	add    esp,0x20
 8050d80:	85 c0                	test   eax,eax
 8050d82:	7e 09                	jle    8050d8d <dlog+0x72>
 8050d84:	89 c2                	mov    edx,eax
 8050d86:	89 d8                	mov    eax,ebx
 8050d88:	e8 66 fe ff ff       	call   8050bf3 <log_msg>
 8050d8d:	89 3e                	mov    DWORD PTR [esi],edi
 8050d8f:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050d92:	5b                   	pop    ebx
 8050d93:	5e                   	pop    esi
 8050d94:	5f                   	pop    edi
 8050d95:	5d                   	pop    ebp
 8050d96:	c3                   	ret

08050d97 <dprint>:
 8050d97:	55                   	push   ebp
 8050d98:	89 e5                	mov    ebp,esp
 8050d9a:	57                   	push   edi
 8050d9b:	56                   	push   esi
 8050d9c:	53                   	push   ebx
 8050d9d:	81 ec 1c 01 00 00    	sub    esp,0x11c
 8050da3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8050da6:	3b 05 04 ad 05 08    	cmp    eax,DWORD PTR ds:0x805ad04
 8050dac:	7c 36                	jl     8050de4 <dprint+0x4d>
 8050dae:	e8 7d 83 ff ff       	call   8049130 <__errno_location@plt>
 8050db3:	8d b5 f0 fe ff ff    	lea    esi,[ebp-0x110]
 8050db9:	8b 38                	mov    edi,DWORD PTR [eax]
 8050dbb:	89 c3                	mov    ebx,eax
 8050dbd:	8d 45 10             	lea    eax,[ebp+0x10]
 8050dc0:	50                   	push   eax
 8050dc1:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8050dc4:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8050dc7:	68 ff 00 00 00       	push   0xff
 8050dcc:	56                   	push   esi
 8050dcd:	e8 de 84 ff ff       	call   80492b0 <vsnprintf@plt>
 8050dd2:	83 c4 10             	add    esp,0x10
 8050dd5:	85 c0                	test   eax,eax
 8050dd7:	7e 09                	jle    8050de2 <dprint+0x4b>
 8050dd9:	89 c2                	mov    edx,eax
 8050ddb:	89 f0                	mov    eax,esi
 8050ddd:	e8 11 fe ff ff       	call   8050bf3 <log_msg>
 8050de2:	89 3b                	mov    DWORD PTR [ebx],edi
 8050de4:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050de7:	5b                   	pop    ebx
 8050de8:	5e                   	pop    esi
 8050de9:	5f                   	pop    edi
 8050dea:	5d                   	pop    ebp
 8050deb:	c3                   	ret

08050dec <flush_log_msg>:
 8050dec:	55                   	push   ebp
 8050ded:	89 e5                	mov    ebp,esp
 8050def:	83 ec 14             	sub    esp,0x14
 8050df2:	ff 35 30 83 05 08    	push   DWORD PTR ds:0x8058330
 8050df8:	e8 c3 86 ff ff       	call   80494c0 <fsync@plt>
 8050dfd:	83 c4 10             	add    esp,0x10
 8050e00:	c9                   	leave
 8050e01:	c3                   	ret
 8050e02:	90                   	nop
 8050e03:	90                   	nop

08050e04 <ifaddr_match>:
 8050e04:	55                   	push   ebp
 8050e05:	89 e5                	mov    ebp,esp
 8050e07:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8050e0a:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8050e0d:	66 8b 02             	mov    ax,WORD PTR [edx]
 8050e10:	66 3b 01             	cmp    ax,WORD PTR [ecx]
 8050e13:	75 1c                	jne    8050e31 <ifaddr_match+0x2d>
 8050e15:	66 83 f8 02          	cmp    ax,0x2
 8050e19:	75 16                	jne    8050e31 <ifaddr_match+0x2d>
 8050e1b:	8b 52 04             	mov    edx,DWORD PTR [edx+0x4]
 8050e1e:	b8 01 00 00 00       	mov    eax,0x1
 8050e23:	85 d2                	test   edx,edx
 8050e25:	74 0c                	je     8050e33 <ifaddr_match+0x2f>
 8050e27:	31 c0                	xor    eax,eax
 8050e29:	3b 51 04             	cmp    edx,DWORD PTR [ecx+0x4]
 8050e2c:	0f 94 c0             	sete   al
 8050e2f:	eb 02                	jmp    8050e33 <ifaddr_match+0x2f>
 8050e31:	31 c0                	xor    eax,eax
 8050e33:	5d                   	pop    ebp
 8050e34:	c3                   	ret

08050e35 <is_lan_addr>:
 8050e35:	55                   	push   ebp
 8050e36:	89 e5                	mov    ebp,esp
 8050e38:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8050e3b:	0f b6 c2             	movzx  eax,dl
 8050e3e:	83 f8 0a             	cmp    eax,0xa
 8050e41:	74 05                	je     8050e48 <is_lan_addr+0x13>
 8050e43:	83 f8 7f             	cmp    eax,0x7f
 8050e46:	75 07                	jne    8050e4f <is_lan_addr+0x1a>
 8050e48:	b8 01 00 00 00       	mov    eax,0x1
 8050e4d:	eb 0a                	jmp    8050e59 <is_lan_addr+0x24>
 8050e4f:	31 c0                	xor    eax,eax
 8050e51:	66 81 fa c0 a8       	cmp    dx,0xa8c0
 8050e56:	0f 94 c0             	sete   al
 8050e59:	5d                   	pop    ebp
 8050e5a:	c3                   	ret

08050e5b <ifi_dest_match>:
 8050e5b:	55                   	push   ebp
 8050e5c:	89 e5                	mov    ebp,esp
 8050e5e:	57                   	push   edi
 8050e5f:	56                   	push   esi
 8050e60:	53                   	push   ebx
 8050e61:	83 ec 0c             	sub    esp,0xc
 8050e64:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8050e67:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8050e6a:	8b 42 1c             	mov    eax,DWORD PTR [edx+0x1c]
 8050e6d:	66 8b 31             	mov    si,WORD PTR [ecx]
 8050e70:	66 8b 18             	mov    bx,WORD PTR [eax]
 8050e73:	66 39 f3             	cmp    bx,si
 8050e76:	74 36                	je     8050eae <ifi_dest_match+0x53>
 8050e78:	57                   	push   edi
 8050e79:	57                   	push   edi
 8050e7a:	6a 10                	push   0x10
 8050e7c:	50                   	push   eax
 8050e7d:	e8 66 29 00 00       	call   80537e8 <sock_ntop_host>
 8050e82:	0f b7 d6             	movzx  edx,si
 8050e85:	83 ce ff             	or     esi,0xffffffff
 8050e88:	52                   	push   edx
 8050e89:	0f b7 d3             	movzx  edx,bx
 8050e8c:	52                   	push   edx
 8050e8d:	50                   	push   eax
 8050e8e:	68 b0 72 05 08       	push   0x80572b0
 8050e93:	68 ce 02 00 00       	push   0x2ce
 8050e98:	68 e4 72 05 08       	push   0x80572e4
 8050e9d:	68 e6 74 05 08       	push   0x80574e6
 8050ea2:	6a 00                	push   0x0
 8050ea4:	e8 72 fe ff ff       	call   8050d1b <dlog>
 8050ea9:	83 c4 30             	add    esp,0x30
 8050eac:	eb 6b                	jmp    8050f19 <ifi_dest_match+0xbe>
 8050eae:	31 f6                	xor    esi,esi
 8050eb0:	66 83 fb 02          	cmp    bx,0x2
 8050eb4:	75 63                	jne    8050f19 <ifi_dest_match+0xbe>
 8050eb6:	8b 58 04             	mov    ebx,DWORD PTR [eax+0x4]
 8050eb9:	66 be 05 00          	mov    si,0x5
 8050ebd:	8b 42 20             	mov    eax,DWORD PTR [edx+0x20]
 8050ec0:	8b 49 04             	mov    ecx,DWORD PTR [ecx+0x4]
 8050ec3:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 8050ec6:	89 4d f0             	mov    DWORD PTR [ebp-0x10],ecx
 8050ec9:	89 c2                	mov    edx,eax
 8050ecb:	21 c8                	and    eax,ecx
 8050ecd:	21 da                	and    edx,ebx
 8050ecf:	39 c2                	cmp    edx,eax
 8050ed1:	74 46                	je     8050f19 <ifi_dest_match+0xbe>
 8050ed3:	66 31 f6             	xor    si,si
 8050ed6:	b9 ff 00 00 00       	mov    ecx,0xff
 8050edb:	31 ff                	xor    edi,edi
 8050edd:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8050ee0:	89 ca                	mov    edx,ecx
 8050ee2:	21 da                	and    edx,ebx
 8050ee4:	21 c8                	and    eax,ecx
 8050ee6:	39 c2                	cmp    edx,eax
 8050ee8:	0f 94 c0             	sete   al
 8050eeb:	47                   	inc    edi
 8050eec:	0f b6 c0             	movzx  eax,al
 8050eef:	01 c6                	add    esi,eax
 8050ef1:	83 ff 03             	cmp    edi,0x3
 8050ef4:	74 08                	je     8050efe <ifi_dest_match+0xa3>
 8050ef6:	c1 e1 08             	shl    ecx,0x8
 8050ef9:	80 c9 ff             	or     cl,0xff
 8050efc:	eb df                	jmp    8050edd <ifi_dest_match+0x82>
 8050efe:	53                   	push   ebx
 8050eff:	e8 31 ff ff ff       	call   8050e35 <is_lan_addr>
 8050f04:	59                   	pop    ecx
 8050f05:	85 c0                	test   eax,eax
 8050f07:	75 10                	jne    8050f19 <ifi_dest_match+0xbe>
 8050f09:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 8050f0c:	e8 24 ff ff ff       	call   8050e35 <is_lan_addr>
 8050f11:	5a                   	pop    edx
 8050f12:	85 c0                	test   eax,eax
 8050f14:	75 03                	jne    8050f19 <ifi_dest_match+0xbe>
 8050f16:	83 c6 02             	add    esi,0x2
 8050f19:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050f1c:	89 f0                	mov    eax,esi
 8050f1e:	5b                   	pop    ebx
 8050f1f:	5e                   	pop    esi
 8050f20:	5f                   	pop    edi
 8050f21:	5d                   	pop    ebp
 8050f22:	c3                   	ret

08050f23 <getifaddr>:
 8050f23:	55                   	push   ebp
 8050f24:	89 e5                	mov    ebp,esp
 8050f26:	57                   	push   edi
 8050f27:	56                   	push   esi
 8050f28:	53                   	push   ebx
 8050f29:	83 ec 30             	sub    esp,0x30
 8050f2c:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 8050f2f:	6a 00                	push   0x0
 8050f31:	6a 02                	push   0x2
 8050f33:	6a 11                	push   0x11
 8050f35:	e8 36 85 ff ff       	call   8049470 <socket@plt>
 8050f3a:	83 c4 10             	add    esp,0x10
 8050f3d:	85 c0                	test   eax,eax
 8050f3f:	89 c6                	mov    esi,eax
 8050f41:	79 07                	jns    8050f4a <getifaddr+0x27>
 8050f43:	68 22 04 00 00       	push   0x422
 8050f48:	eb 6f                	jmp    8050fb9 <getifaddr+0x96>
 8050f4a:	50                   	push   eax
 8050f4b:	6a 10                	push   0x10
 8050f4d:	57                   	push   edi
 8050f4e:	8d 5d d4             	lea    ebx,[ebp-0x2c]
 8050f51:	53                   	push   ebx
 8050f52:	e8 b9 83 ff ff       	call   8049310 <strncpy@plt>
 8050f57:	83 c4 0c             	add    esp,0xc
 8050f5a:	53                   	push   ebx
 8050f5b:	68 15 89 00 00       	push   0x8915
 8050f60:	56                   	push   esi
 8050f61:	e8 fa 84 ff ff       	call   8049460 <ioctl@plt>
 8050f66:	83 c4 10             	add    esp,0x10
 8050f69:	85 c0                	test   eax,eax
 8050f6b:	79 25                	jns    8050f92 <getifaddr+0x6f>
 8050f6d:	50                   	push   eax
 8050f6e:	50                   	push   eax
 8050f6f:	57                   	push   edi
 8050f70:	68 ea 72 05 08       	push   0x80572ea
 8050f75:	68 2a 04 00 00       	push   0x42a
 8050f7a:	68 e4 72 05 08       	push   0x80572e4
 8050f7f:	68 a2 74 05 08       	push   0x80574a2
 8050f84:	6a 00                	push   0x0
 8050f86:	e8 90 fd ff ff       	call   8050d1b <dlog>
 8050f8b:	31 c0                	xor    eax,eax
 8050f8d:	83 c4 20             	add    esp,0x20
 8050f90:	eb 47                	jmp    8050fd9 <getifaddr+0xb6>
 8050f92:	83 ec 0c             	sub    esp,0xc
 8050f95:	8d 5d e4             	lea    ebx,[ebp-0x1c]
 8050f98:	53                   	push   ebx
 8050f99:	e8 5e 26 00 00       	call   80535fc <socklen>
 8050f9e:	50                   	push   eax
 8050f9f:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8050fa2:	53                   	push   ebx
 8050fa3:	ff 30                	push   DWORD PTR [eax]
 8050fa5:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8050fa8:	e8 e6 28 00 00       	call   8053893 <sockncpy>
 8050fad:	83 c4 20             	add    esp,0x20
 8050fb0:	85 c0                	test   eax,eax
 8050fb2:	79 1e                	jns    8050fd2 <getifaddr+0xaf>
 8050fb4:	68 2f 04 00 00       	push   0x42f
 8050fb9:	68 e4 72 05 08       	push   0x80572e4
 8050fbe:	68 a2 74 05 08       	push   0x80574a2
 8050fc3:	6a 00                	push   0x0
 8050fc5:	e8 98 fc ff ff       	call   8050c62 <logfail>
 8050fca:	83 c8 ff             	or     eax,0xffffffff
 8050fcd:	83 c4 10             	add    esp,0x10
 8050fd0:	eb 07                	jmp    8050fd9 <getifaddr+0xb6>
 8050fd2:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8050fd5:	89 02                	mov    DWORD PTR [edx],eax
 8050fd7:	31 c0                	xor    eax,eax
 8050fd9:	8d 65 f4             	lea    esp,[ebp-0xc]
 8050fdc:	5b                   	pop    ebx
 8050fdd:	5e                   	pop    esi
 8050fde:	5f                   	pop    edi
 8050fdf:	5d                   	pop    ebp
 8050fe0:	c3                   	ret

08050fe1 <trace_gateway_addr>:
 8050fe1:	55                   	push   ebp
 8050fe2:	89 e5                	mov    ebp,esp
 8050fe4:	57                   	push   edi
 8050fe5:	53                   	push   ebx
 8050fe6:	83 ec 10             	sub    esp,0x10
 8050fe9:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8050fec:	66 83 3a 02          	cmp    WORD PTR [edx],0x2
 8050ff0:	74 20                	je     8051012 <trace_gateway_addr+0x31>
 8050ff2:	68 e6 03 00 00       	push   0x3e6
 8050ff7:	31 ff                	xor    edi,edi
 8050ff9:	68 e4 72 05 08       	push   0x80572e4
 8050ffe:	68 ac 74 05 08       	push   0x80574ac
 8051003:	6a 00                	push   0x0
 8051005:	e8 58 fc ff ff       	call   8050c62 <logfail>
 805100a:	83 c4 10             	add    esp,0x10
 805100d:	e9 d3 00 00 00       	jmp    80510e5 <trace_gateway_addr+0x104>
 8051012:	fc                   	cld
 8051013:	31 c0                	xor    eax,eax
 8051015:	bf 20 b1 05 08       	mov    edi,0x805b120
 805101a:	ab                   	stos   DWORD PTR es:[edi],eax
 805101b:	83 ec 0c             	sub    esp,0xc
 805101e:	ab                   	stos   DWORD PTR es:[edi],eax
 805101f:	ab                   	stos   DWORD PTR es:[edi],eax
 8051020:	ab                   	stos   DWORD PTR es:[edi],eax
 8051021:	31 ff                	xor    edi,edi
 8051023:	8b 5a 04             	mov    ebx,DWORD PTR [edx+0x4]
 8051026:	68 03 73 05 08       	push   0x8057303
 805102b:	e8 a0 82 ff ff       	call   80492d0 <getenv@plt>
 8051030:	83 c4 10             	add    esp,0x10
 8051033:	85 c0                	test   eax,eax
 8051035:	74 0e                	je     8051045 <trace_gateway_addr+0x64>
 8051037:	83 ec 0c             	sub    esp,0xc
 805103a:	50                   	push   eax
 805103b:	e8 50 85 ff ff       	call   8049590 <atoi@plt>
 8051040:	83 c4 10             	add    esp,0x10
 8051043:	89 c7                	mov    edi,eax
 8051045:	83 ec 0c             	sub    esp,0xc
 8051048:	68 0f 73 05 08       	push   0x805730f
 805104d:	e8 7e 82 ff ff       	call   80492d0 <getenv@plt>
 8051052:	83 c4 10             	add    esp,0x10
 8051055:	ba b8 0b 00 00       	mov    edx,0xbb8
 805105a:	85 c0                	test   eax,eax
 805105c:	74 0e                	je     805106c <trace_gateway_addr+0x8b>
 805105e:	83 ec 0c             	sub    esp,0xc
 8051061:	50                   	push   eax
 8051062:	e8 09 85 ff ff       	call   8049570 <atol@plt>
 8051067:	83 c4 10             	add    esp,0x10
 805106a:	89 c2                	mov    edx,eax
 805106c:	8d 45 f4             	lea    eax,[ebp-0xc]
 805106f:	50                   	push   eax
 8051070:	52                   	push   edx
 8051071:	8d 47 01             	lea    eax,[edi+0x1]
 8051074:	50                   	push   eax
 8051075:	53                   	push   ebx
 8051076:	e8 c3 3a 00 00       	call   8054b3e <get_gate_addr>
 805107b:	83 c4 10             	add    esp,0x10
 805107e:	85 c0                	test   eax,eax
 8051080:	74 22                	je     80510a4 <trace_gateway_addr+0xc3>
 8051082:	57                   	push   edi
 8051083:	57                   	push   edi
 8051084:	31 ff                	xor    edi,edi
 8051086:	50                   	push   eax
 8051087:	68 1c 73 05 08       	push   0x805731c
 805108c:	68 02 04 00 00       	push   0x402
 8051091:	68 e4 72 05 08       	push   0x80572e4
 8051096:	68 ac 74 05 08       	push   0x80574ac
 805109b:	6a 00                	push   0x0
 805109d:	e8 79 fc ff ff       	call   8050d1b <dlog>
 80510a2:	eb 3e                	jmp    80510e2 <trace_gateway_addr+0x101>
 80510a4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 80510a7:	bf 20 b1 05 08       	mov    edi,0x805b120
 80510ac:	53                   	push   ebx
 80510ad:	53                   	push   ebx
 80510ae:	6a 10                	push   0x10
 80510b0:	57                   	push   edi
 80510b1:	66 c7 05 20 b1 05 08 	mov    WORD PTR ds:0x805b120,0x2
 80510b8:	02 00 
 80510ba:	a3 24 b1 05 08       	mov    ds:0x805b124,eax
 80510bf:	e8 24 27 00 00       	call   80537e8 <sock_ntop_host>
 80510c4:	5a                   	pop    edx
 80510c5:	59                   	pop    ecx
 80510c6:	50                   	push   eax
 80510c7:	68 81 60 05 08       	push   0x8056081
 80510cc:	68 09 04 00 00       	push   0x409
 80510d1:	68 e4 72 05 08       	push   0x80572e4
 80510d6:	68 ac 74 05 08       	push   0x80574ac
 80510db:	6a 00                	push   0x0
 80510dd:	e8 39 fc ff ff       	call   8050d1b <dlog>
 80510e2:	83 c4 20             	add    esp,0x20
 80510e5:	8d 65 f8             	lea    esp,[ebp-0x8]
 80510e8:	89 f8                	mov    eax,edi
 80510ea:	5b                   	pop    ebx
 80510eb:	5f                   	pop    edi
 80510ec:	5d                   	pop    ebp
 80510ed:	c3                   	ret

080510ee <wait_socket>:
 80510ee:	55                   	push   ebp
 80510ef:	89 e5                	mov    ebp,esp
 80510f1:	83 ec 1c             	sub    esp,0x1c
 80510f4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80510f7:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 80510fa:	66 c7 45 fe 00 00    	mov    WORD PTR [ebp-0x2],0x0
 8051100:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8051103:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8051106:	6a 01                	push   0x1
 8051108:	66 89 45 fc          	mov    WORD PTR [ebp-0x4],ax
 805110c:	8d 45 f8             	lea    eax,[ebp-0x8]
 805110f:	50                   	push   eax
 8051110:	e8 1b 85 ff ff       	call   8049630 <poll@plt>
 8051115:	83 c4 10             	add    esp,0x10
 8051118:	85 c0                	test   eax,eax
 805111a:	7e 04                	jle    8051120 <wait_socket+0x32>
 805111c:	0f bf 45 fe          	movsx  eax,WORD PTR [ebp-0x2]
 8051120:	c9                   	leave
 8051121:	c3                   	ret

08051122 <print_ifi_info>:
 8051122:	55                   	push   ebp
 8051123:	89 e5                	mov    ebp,esp
 8051125:	53                   	push   ebx
 8051126:	83 ec 0c             	sub    esp,0xc
 8051129:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 805112c:	53                   	push   ebx
 805112d:	68 27 73 05 08       	push   0x8057327
 8051132:	e8 f9 83 ff ff       	call   8049530 <printf@plt>
 8051137:	83 c4 10             	add    esp,0x10
 805113a:	f6 43 1a 01          	test   BYTE PTR [ebx+0x1a],0x1
 805113e:	74 10                	je     8051150 <print_ifi_info+0x2e>
 8051140:	83 ec 0c             	sub    esp,0xc
 8051143:	68 2e 73 05 08       	push   0x805732e
 8051148:	e8 e3 83 ff ff       	call   8049530 <printf@plt>
 805114d:	83 c4 10             	add    esp,0x10
 8051150:	f6 43 1a 02          	test   BYTE PTR [ebx+0x1a],0x2
 8051154:	74 10                	je     8051166 <print_ifi_info+0x44>
 8051156:	83 ec 0c             	sub    esp,0xc
 8051159:	68 32 73 05 08       	push   0x8057332
 805115e:	e8 cd 83 ff ff       	call   8049530 <printf@plt>
 8051163:	83 c4 10             	add    esp,0x10
 8051166:	f6 43 1b 10          	test   BYTE PTR [ebx+0x1b],0x10
 805116a:	74 10                	je     805117c <print_ifi_info+0x5a>
 805116c:	83 ec 0c             	sub    esp,0xc
 805116f:	68 39 73 05 08       	push   0x8057339
 8051174:	e8 b7 83 ff ff       	call   8049530 <printf@plt>
 8051179:	83 c4 10             	add    esp,0x10
 805117c:	f6 43 1a 08          	test   BYTE PTR [ebx+0x1a],0x8
 8051180:	74 10                	je     8051192 <print_ifi_info+0x70>
 8051182:	83 ec 0c             	sub    esp,0xc
 8051185:	68 40 73 05 08       	push   0x8057340
 805118a:	e8 a1 83 ff ff       	call   8049530 <printf@plt>
 805118f:	83 c4 10             	add    esp,0x10
 8051192:	f6 43 1a 10          	test   BYTE PTR [ebx+0x1a],0x10
 8051196:	74 10                	je     80511a8 <print_ifi_info+0x86>
 8051198:	83 ec 0c             	sub    esp,0xc
 805119b:	68 46 73 05 08       	push   0x8057346
 80511a0:	e8 8b 83 ff ff       	call   8049530 <printf@plt>
 80511a5:	83 c4 10             	add    esp,0x10
 80511a8:	83 ec 0c             	sub    esp,0xc
 80511ab:	68 9b 59 05 08       	push   0x805599b
 80511b0:	e8 fb 84 ff ff       	call   80496b0 <puts@plt>
 80511b5:	8b 43 1c             	mov    eax,DWORD PTR [ebx+0x1c]
 80511b8:	83 c4 10             	add    esp,0x10
 80511bb:	85 c0                	test   eax,eax
 80511bd:	74 1a                	je     80511d9 <print_ifi_info+0xb7>
 80511bf:	52                   	push   edx
 80511c0:	52                   	push   edx
 80511c1:	6a 10                	push   0x10
 80511c3:	50                   	push   eax
 80511c4:	e8 1f 26 00 00       	call   80537e8 <sock_ntop_host>
 80511c9:	5a                   	pop    edx
 80511ca:	59                   	pop    ecx
 80511cb:	50                   	push   eax
 80511cc:	68 4b 73 05 08       	push   0x805734b
 80511d1:	e8 5a 83 ff ff       	call   8049530 <printf@plt>
 80511d6:	83 c4 10             	add    esp,0x10
 80511d9:	8b 43 24             	mov    eax,DWORD PTR [ebx+0x24]
 80511dc:	85 c0                	test   eax,eax
 80511de:	74 1a                	je     80511fa <print_ifi_info+0xd8>
 80511e0:	51                   	push   ecx
 80511e1:	51                   	push   ecx
 80511e2:	6a 10                	push   0x10
 80511e4:	50                   	push   eax
 80511e5:	e8 fe 25 00 00       	call   80537e8 <sock_ntop_host>
 80511ea:	59                   	pop    ecx
 80511eb:	5a                   	pop    edx
 80511ec:	50                   	push   eax
 80511ed:	68 59 73 05 08       	push   0x8057359
 80511f2:	e8 39 83 ff ff       	call   8049530 <printf@plt>
 80511f7:	83 c4 10             	add    esp,0x10
 80511fa:	8b 43 28             	mov    eax,DWORD PTR [ebx+0x28]
 80511fd:	85 c0                	test   eax,eax
 80511ff:	74 1a                	je     805121b <print_ifi_info+0xf9>
 8051201:	52                   	push   edx
 8051202:	52                   	push   edx
 8051203:	6a 10                	push   0x10
 8051205:	50                   	push   eax
 8051206:	e8 dd 25 00 00       	call   80537e8 <sock_ntop_host>
 805120b:	5a                   	pop    edx
 805120c:	59                   	pop    ecx
 805120d:	50                   	push   eax
 805120e:	68 6e 73 05 08       	push   0x805736e
 8051213:	e8 18 83 ff ff       	call   8049530 <printf@plt>
 8051218:	83 c4 10             	add    esp,0x10
 805121b:	8b 43 20             	mov    eax,DWORD PTR [ebx+0x20]
 805121e:	85 c0                	test   eax,eax
 8051220:	74 1a                	je     805123c <print_ifi_info+0x11a>
 8051222:	53                   	push   ebx
 8051223:	53                   	push   ebx
 8051224:	6a 10                	push   0x10
 8051226:	50                   	push   eax
 8051227:	e8 bc 25 00 00       	call   80537e8 <sock_ntop_host>
 805122c:	5a                   	pop    edx
 805122d:	59                   	pop    ecx
 805122e:	50                   	push   eax
 805122f:	68 85 73 05 08       	push   0x8057385
 8051234:	e8 f7 82 ff ff       	call   8049530 <printf@plt>
 8051239:	83 c4 10             	add    esp,0x10
 805123c:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 805123f:	c9                   	leave
 8051240:	c3                   	ret

08051241 <findsaddr>:
 8051241:	55                   	push   ebp
 8051242:	89 e5                	mov    ebp,esp
 8051244:	57                   	push   edi
 8051245:	56                   	push   esi
 8051246:	53                   	push   ebx
 8051247:	81 ec 34 02 00 00    	sub    esp,0x234
 805124d:	8b 1d d8 74 05 08    	mov    ebx,DWORD PTR ds:0x80574d8
 8051253:	68 d3 65 05 08       	push   0x80565d3
 8051258:	53                   	push   ebx
 8051259:	e8 82 82 ff ff       	call   80494e0 <fopen@plt>
 805125e:	83 c4 10             	add    esp,0x10
 8051261:	85 c0                	test   eax,eax
 8051263:	89 c6                	mov    esi,eax
 8051265:	75 12                	jne    8051279 <findsaddr+0x38>
 8051267:	50                   	push   eax
 8051268:	50                   	push   eax
 8051269:	53                   	push   ebx
 805126a:	68 97 73 05 08       	push   0x8057397
 805126f:	68 fe 02 00 00       	push   0x2fe
 8051274:	e9 1a 01 00 00       	jmp    8051393 <findsaddr+0x152>
 8051279:	c6 05 40 b1 05 08 00 	mov    BYTE PTR ds:0x805b140,0x0
 8051280:	c7 85 c8 fd ff ff 00 	mov    DWORD PTR [ebp-0x238],0x0
 8051287:	00 00 00 
 805128a:	c7 85 cc fd ff ff 00 	mov    DWORD PTR [ebp-0x234],0x0
 8051291:	00 00 00 
 8051294:	c7 85 d0 fd ff ff ff 	mov    DWORD PTR [ebp-0x230],0xffffffff
 805129b:	ff ff ff 
 805129e:	e9 ab 00 00 00       	jmp    805134e <findsaddr+0x10d>
 80512a3:	ff 85 c8 fd ff ff    	inc    DWORD PTR [ebp-0x238]
 80512a9:	83 bd c8 fd ff ff 01 	cmp    DWORD PTR [ebp-0x238],0x1
 80512b0:	75 19                	jne    80512cb <findsaddr+0x8a>
 80512b2:	50                   	push   eax
 80512b3:	6a 05                	push   0x5
 80512b5:	68 a4 73 05 08       	push   0x80573a4
 80512ba:	53                   	push   ebx
 80512bb:	e8 60 84 ff ff       	call   8049720 <strncmp@plt>
 80512c0:	83 c4 10             	add    esp,0x10
 80512c3:	85 c0                	test   eax,eax
 80512c5:	0f 84 83 00 00 00    	je     805134e <findsaddr+0x10d>
 80512cb:	50                   	push   eax
 80512cc:	50                   	push   eax
 80512cd:	8d 45 ec             	lea    eax,[ebp-0x14]
 80512d0:	50                   	push   eax
 80512d1:	8d 45 d8             	lea    eax,[ebp-0x28]
 80512d4:	50                   	push   eax
 80512d5:	8d 45 dc             	lea    eax,[ebp-0x24]
 80512d8:	50                   	push   eax
 80512d9:	8d 45 e0             	lea    eax,[ebp-0x20]
 80512dc:	50                   	push   eax
 80512dd:	8d 45 e4             	lea    eax,[ebp-0x1c]
 80512e0:	50                   	push   eax
 80512e1:	8d 45 e8             	lea    eax,[ebp-0x18]
 80512e4:	50                   	push   eax
 80512e5:	8d 45 f0             	lea    eax,[ebp-0x10]
 80512e8:	50                   	push   eax
 80512e9:	8d bd d8 fd ff ff    	lea    edi,[ebp-0x228]
 80512ef:	57                   	push   edi
 80512f0:	68 aa 73 05 08       	push   0x80573aa
 80512f5:	53                   	push   ebx
 80512f6:	e8 05 84 ff ff       	call   8049700 <sscanf@plt>
 80512fb:	83 c4 30             	add    esp,0x30
 80512fe:	83 f8 08             	cmp    eax,0x8
 8051301:	75 4b                	jne    805134e <findsaddr+0x10d>
 8051303:	8b 5d ec             	mov    ebx,DWORD PTR [ebp-0x14]
 8051306:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8051309:	89 d8                	mov    eax,ebx
 805130b:	23 42 04             	and    eax,DWORD PTR [edx+0x4]
 805130e:	3b 45 f0             	cmp    eax,DWORD PTR [ebp-0x10]
 8051311:	75 3b                	jne    805134e <findsaddr+0x10d>
 8051313:	3b 9d cc fd ff ff    	cmp    ebx,DWORD PTR [ebp-0x234]
 8051319:	77 09                	ja     8051324 <findsaddr+0xe3>
 805131b:	83 bd cc fd ff ff 00 	cmp    DWORD PTR [ebp-0x234],0x0
 8051322:	75 2a                	jne    805134e <findsaddr+0x10d>
 8051324:	8b 85 d0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x230]
 805132a:	39 45 e8             	cmp    DWORD PTR [ebp-0x18],eax
 805132d:	73 1f                	jae    805134e <findsaddr+0x10d>
 805132f:	50                   	push   eax
 8051330:	50                   	push   eax
 8051331:	57                   	push   edi
 8051332:	68 40 b1 05 08       	push   0x805b140
 8051337:	e8 e4 81 ff ff       	call   8049520 <strcpy@plt>
 805133c:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 805133f:	83 c4 10             	add    esp,0x10
 8051342:	89 9d cc fd ff ff    	mov    DWORD PTR [ebp-0x234],ebx
 8051348:	89 95 d0 fd ff ff    	mov    DWORD PTR [ebp-0x230],edx
 805134e:	51                   	push   ecx
 805134f:	56                   	push   esi
 8051350:	68 00 01 00 00       	push   0x100
 8051355:	8d 9d d8 fe ff ff    	lea    ebx,[ebp-0x128]
 805135b:	53                   	push   ebx
 805135c:	e8 ff 7f ff ff       	call   8049360 <fgets@plt>
 8051361:	83 c4 10             	add    esp,0x10
 8051364:	85 c0                	test   eax,eax
 8051366:	0f 85 37 ff ff ff    	jne    80512a3 <findsaddr+0x62>
 805136c:	83 ec 0c             	sub    esp,0xc
 805136f:	56                   	push   esi
 8051370:	e8 2b 81 ff ff       	call   80494a0 <fclose@plt>
 8051375:	83 c4 10             	add    esp,0x10
 8051378:	b8 40 b1 05 08       	mov    eax,0x805b140
 805137d:	80 3d 40 b1 05 08 00 	cmp    BYTE PTR ds:0x805b140,0x0
 8051384:	75 23                	jne    80513a9 <findsaddr+0x168>
 8051386:	83 ec 0c             	sub    esp,0xc
 8051389:	68 c2 73 05 08       	push   0x80573c2
 805138e:	68 1b 03 00 00       	push   0x31b
 8051393:	68 e4 72 05 08       	push   0x80572e4
 8051398:	68 dc 74 05 08       	push   0x80574dc
 805139d:	6a 00                	push   0x0
 805139f:	e8 77 f9 ff ff       	call   8050d1b <dlog>
 80513a4:	31 c0                	xor    eax,eax
 80513a6:	83 c4 20             	add    esp,0x20
 80513a9:	8d 65 f4             	lea    esp,[ebp-0xc]
 80513ac:	5b                   	pop    ebx
 80513ad:	5e                   	pop    esi
 80513ae:	5f                   	pop    edi
 80513af:	5d                   	pop    ebp
 80513b0:	c3                   	ret

080513b1 <free_ifi_info>:
 80513b1:	55                   	push   ebp
 80513b2:	89 e5                	mov    ebp,esp
 80513b4:	56                   	push   esi
 80513b5:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 80513b8:	53                   	push   ebx
 80513b9:	eb 5d                	jmp    8051418 <free_ifi_info+0x67>
 80513bb:	8b 46 1c             	mov    eax,DWORD PTR [esi+0x1c]
 80513be:	85 c0                	test   eax,eax
 80513c0:	74 0c                	je     80513ce <free_ifi_info+0x1d>
 80513c2:	83 ec 0c             	sub    esp,0xc
 80513c5:	50                   	push   eax
 80513c6:	e8 65 80 ff ff       	call   8049430 <free@plt>
 80513cb:	83 c4 10             	add    esp,0x10
 80513ce:	8b 46 24             	mov    eax,DWORD PTR [esi+0x24]
 80513d1:	85 c0                	test   eax,eax
 80513d3:	74 0c                	je     80513e1 <free_ifi_info+0x30>
 80513d5:	83 ec 0c             	sub    esp,0xc
 80513d8:	50                   	push   eax
 80513d9:	e8 52 80 ff ff       	call   8049430 <free@plt>
 80513de:	83 c4 10             	add    esp,0x10
 80513e1:	8b 46 28             	mov    eax,DWORD PTR [esi+0x28]
 80513e4:	85 c0                	test   eax,eax
 80513e6:	74 0c                	je     80513f4 <free_ifi_info+0x43>
 80513e8:	83 ec 0c             	sub    esp,0xc
 80513eb:	50                   	push   eax
 80513ec:	e8 3f 80 ff ff       	call   8049430 <free@plt>
 80513f1:	83 c4 10             	add    esp,0x10
 80513f4:	8b 46 20             	mov    eax,DWORD PTR [esi+0x20]
 80513f7:	85 c0                	test   eax,eax
 80513f9:	74 0c                	je     8051407 <free_ifi_info+0x56>
 80513fb:	83 ec 0c             	sub    esp,0xc
 80513fe:	50                   	push   eax
 80513ff:	e8 2c 80 ff ff       	call   8049430 <free@plt>
 8051404:	83 c4 10             	add    esp,0x10
 8051407:	8b 5e 2c             	mov    ebx,DWORD PTR [esi+0x2c]
 805140a:	83 ec 0c             	sub    esp,0xc
 805140d:	56                   	push   esi
 805140e:	e8 1d 80 ff ff       	call   8049430 <free@plt>
 8051413:	83 c4 10             	add    esp,0x10
 8051416:	89 de                	mov    esi,ebx
 8051418:	85 f6                	test   esi,esi
 805141a:	75 9f                	jne    80513bb <free_ifi_info+0xa>
 805141c:	8d 65 f8             	lea    esp,[ebp-0x8]
 805141f:	5b                   	pop    ebx
 8051420:	5e                   	pop    esi
 8051421:	5d                   	pop    ebp
 8051422:	c3                   	ret

08051423 <get_ifi_info>:
 8051423:	55                   	push   ebp
 8051424:	89 e5                	mov    ebp,esp
 8051426:	57                   	push   edi
 8051427:	56                   	push   esi
 8051428:	53                   	push   ebx
 8051429:	81 ec d0 00 00 00    	sub    esp,0xd0
 805142f:	8d 45 ec             	lea    eax,[ebp-0x14]
 8051432:	50                   	push   eax
 8051433:	8d 85 34 ff ff ff    	lea    eax,[ebp-0xcc]
 8051439:	50                   	push   eax
 805143a:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 805143d:	c7 45 ec 80 00 00 00 	mov    DWORD PTR [ebp-0x14],0x80
 8051444:	e8 87 7d ff ff       	call   80491d0 <getsockname@plt>
 8051449:	83 c4 10             	add    esp,0x10
 805144c:	85 c0                	test   eax,eax
 805144e:	0f 88 a1 02 00 00    	js     80516f5 <get_ifi_info+0x2d2>
 8051454:	bb 80 0c 00 00       	mov    ebx,0xc80
 8051459:	31 f6                	xor    esi,esi
 805145b:	83 ec 0c             	sub    esp,0xc
 805145e:	53                   	push   ebx
 805145f:	e8 ac 81 ff ff       	call   8049610 <malloc@plt>
 8051464:	83 c4 10             	add    esp,0x10
 8051467:	85 c0                	test   eax,eax
 8051469:	89 85 28 ff ff ff    	mov    DWORD PTR [ebp-0xd8],eax
 805146f:	0f 84 80 02 00 00    	je     80516f5 <get_ifi_info+0x2d2>
 8051475:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8051478:	8d 45 e4             	lea    eax,[ebp-0x1c]
 805147b:	51                   	push   ecx
 805147c:	50                   	push   eax
 805147d:	68 12 89 00 00       	push   0x8912
 8051482:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8051485:	89 5d e4             	mov    DWORD PTR [ebp-0x1c],ebx
 8051488:	e8 d3 7f ff ff       	call   8049460 <ioctl@plt>
 805148d:	83 c4 10             	add    esp,0x10
 8051490:	85 c0                	test   eax,eax
 8051492:	79 2b                	jns    80514bf <get_ifi_info+0x9c>
 8051494:	e8 97 7c ff ff       	call   8049130 <__errno_location@plt>
 8051499:	83 38 16             	cmp    DWORD PTR [eax],0x16
 805149c:	75 04                	jne    80514a2 <get_ifi_info+0x7f>
 805149e:	85 f6                	test   esi,esi
 80514a0:	74 26                	je     80514c8 <get_ifi_info+0xa5>
 80514a2:	68 42 02 00 00       	push   0x242
 80514a7:	68 e4 72 05 08       	push   0x80572e4
 80514ac:	68 f5 74 05 08       	push   0x80574f5
 80514b1:	6a 00                	push   0x0
 80514b3:	e8 aa f7 ff ff       	call   8050c62 <logfail>
 80514b8:	31 c0                	xor    eax,eax
 80514ba:	e9 2c 02 00 00       	jmp    80516eb <get_ifi_info+0x2c8>
 80514bf:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80514c2:	39 f0                	cmp    eax,esi
 80514c4:	74 1e                	je     80514e4 <get_ifi_info+0xc1>
 80514c6:	89 c6                	mov    esi,eax
 80514c8:	83 ec 0c             	sub    esp,0xc
 80514cb:	81 c3 40 01 00 00    	add    ebx,0x140
 80514d1:	ff b5 28 ff ff ff    	push   DWORD PTR [ebp-0xd8]
 80514d7:	e8 54 7f ff ff       	call   8049430 <free@plt>
 80514dc:	83 c4 10             	add    esp,0x10
 80514df:	e9 77 ff ff ff       	jmp    805145b <get_ifi_info+0x38>
 80514e4:	8b bd 28 ff ff ff    	mov    edi,DWORD PTR [ebp-0xd8]
 80514ea:	8d 45 f0             	lea    eax,[ebp-0x10]
 80514ed:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80514f4:	c6 45 d4 00          	mov    BYTE PTR [ebp-0x2c],0x0
 80514f8:	89 85 2c ff ff ff    	mov    DWORD PTR [ebp-0xd4],eax
 80514fe:	e9 c6 01 00 00       	jmp    80516c9 <get_ifi_info+0x2a6>
 8051503:	8d 5f 10             	lea    ebx,[edi+0x10]
 8051506:	53                   	push   ebx
 8051507:	8d 85 34 ff ff ff    	lea    eax,[ebp-0xcc]
 805150d:	50                   	push   eax
 805150e:	e8 f1 f8 ff ff       	call   8050e04 <ifaddr_match>
 8051513:	5e                   	pop    esi
 8051514:	5a                   	pop    edx
 8051515:	85 c0                	test   eax,eax
 8051517:	0f 84 a9 01 00 00    	je     80516c6 <get_ifi_info+0x2a3>
 805151d:	51                   	push   ecx
 805151e:	51                   	push   ecx
 805151f:	6a 3a                	push   0x3a
 8051521:	57                   	push   edi
 8051522:	e8 79 7d ff ff       	call   80492a0 <strchr@plt>
 8051527:	83 c4 10             	add    esp,0x10
 805152a:	85 c0                	test   eax,eax
 805152c:	74 0a                	je     8051538 <get_ifi_info+0x115>
 805152e:	f6 45 0c 01          	test   BYTE PTR [ebp+0xc],0x1
 8051532:	0f 84 8e 01 00 00    	je     80516c6 <get_ifi_info+0x2a3>
 8051538:	52                   	push   edx
 8051539:	6a 10                	push   0x10
 805153b:	57                   	push   edi
 805153c:	8d 45 d4             	lea    eax,[ebp-0x2c]
 805153f:	50                   	push   eax
 8051540:	e8 8b 7f ff ff       	call   80494d0 <memcpy@plt>
 8051545:	83 c4 0c             	add    esp,0xc
 8051548:	6a 20                	push   0x20
 805154a:	57                   	push   edi
 805154b:	8d 45 b4             	lea    eax,[ebp-0x4c]
 805154e:	50                   	push   eax
 805154f:	e8 7c 7f ff ff       	call   80494d0 <memcpy@plt>
 8051554:	83 c4 0c             	add    esp,0xc
 8051557:	8d 45 b4             	lea    eax,[ebp-0x4c]
 805155a:	50                   	push   eax
 805155b:	68 13 89 00 00       	push   0x8913
 8051560:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8051563:	e8 f8 7e ff ff       	call   8049460 <ioctl@plt>
 8051568:	0f bf 45 c4          	movsx  eax,WORD PTR [ebp-0x3c]
 805156c:	83 c4 10             	add    esp,0x10
 805156f:	a8 01                	test   al,0x1
 8051571:	89 85 30 ff ff ff    	mov    DWORD PTR [ebp-0xd0],eax
 8051577:	0f 84 49 01 00 00    	je     80516c6 <get_ifi_info+0x2a3>
 805157d:	a8 08                	test   al,0x8
 805157f:	74 0a                	je     805158b <get_ifi_info+0x168>
 8051581:	f6 45 0c 02          	test   BYTE PTR [ebp+0xc],0x2
 8051585:	0f 84 3b 01 00 00    	je     80516c6 <get_ifi_info+0x2a3>
 805158b:	50                   	push   eax
 805158c:	50                   	push   eax
 805158d:	6a 30                	push   0x30
 805158f:	6a 01                	push   0x1
 8051591:	e8 4a 7d ff ff       	call   80492e0 <calloc@plt>
 8051596:	83 c4 10             	add    esp,0x10
 8051599:	85 c0                	test   eax,eax
 805159b:	89 c6                	mov    esi,eax
 805159d:	0f 84 4d 01 00 00    	je     80516f0 <get_ifi_info+0x2cd>
 80515a3:	8b 85 2c ff ff ff    	mov    eax,DWORD PTR [ebp-0xd4]
 80515a9:	89 30                	mov    DWORD PTR [eax],esi
 80515ab:	8d 46 2c             	lea    eax,[esi+0x2c]
 80515ae:	89 85 2c ff ff ff    	mov    DWORD PTR [ebp-0xd4],eax
 80515b4:	8b 85 30 ff ff ff    	mov    eax,DWORD PTR [ebp-0xd0]
 80515ba:	66 89 46 1a          	mov    WORD PTR [esi+0x1a],ax
 80515be:	50                   	push   eax
 80515bf:	6a 10                	push   0x10
 80515c1:	57                   	push   edi
 80515c2:	56                   	push   esi
 80515c3:	e8 08 7f ff ff       	call   80494d0 <memcpy@plt>
 80515c8:	83 c4 10             	add    esp,0x10
 80515cb:	c6 46 0f 00          	mov    BYTE PTR [esi+0xf],0x0
 80515cf:	66 83 7f 10 02       	cmp    WORD PTR [edi+0x10],0x2
 80515d4:	0f 85 ec 00 00 00    	jne    80516c6 <get_ifi_info+0x2a3>
 80515da:	83 7e 1c 00          	cmp    DWORD PTR [esi+0x1c],0x0
 80515de:	0f 85 e2 00 00 00    	jne    80516c6 <get_ifi_info+0x2a3>
 80515e4:	50                   	push   eax
 80515e5:	50                   	push   eax
 80515e6:	6a 10                	push   0x10
 80515e8:	6a 01                	push   0x1
 80515ea:	e8 f1 7c ff ff       	call   80492e0 <calloc@plt>
 80515ef:	66 8b 95 36 ff ff ff 	mov    dx,WORD PTR [ebp-0xca]
 80515f6:	83 c4 0c             	add    esp,0xc
 80515f9:	66 89 53 02          	mov    WORD PTR [ebx+0x2],dx
 80515fd:	89 46 1c             	mov    DWORD PTR [esi+0x1c],eax
 8051600:	6a 10                	push   0x10
 8051602:	53                   	push   ebx
 8051603:	50                   	push   eax
 8051604:	e8 c7 7e ff ff       	call   80494d0 <memcpy@plt>
 8051609:	83 c4 10             	add    esp,0x10
 805160c:	f6 85 30 ff ff ff 02 	test   BYTE PTR [ebp-0xd0],0x2
 8051613:	74 38                	je     805164d <get_ifi_info+0x22a>
 8051615:	f6 45 0c 04          	test   BYTE PTR [ebp+0xc],0x4
 8051619:	74 32                	je     805164d <get_ifi_info+0x22a>
 805161b:	8d 45 b4             	lea    eax,[ebp-0x4c]
 805161e:	51                   	push   ecx
 805161f:	50                   	push   eax
 8051620:	68 19 89 00 00       	push   0x8919
 8051625:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8051628:	8d 5d c4             	lea    ebx,[ebp-0x3c]
 805162b:	e8 30 7e ff ff       	call   8049460 <ioctl@plt>
 8051630:	58                   	pop    eax
 8051631:	5a                   	pop    edx
 8051632:	6a 10                	push   0x10
 8051634:	6a 01                	push   0x1
 8051636:	e8 a5 7c ff ff       	call   80492e0 <calloc@plt>
 805163b:	83 c4 0c             	add    esp,0xc
 805163e:	89 46 24             	mov    DWORD PTR [esi+0x24],eax
 8051641:	6a 10                	push   0x10
 8051643:	53                   	push   ebx
 8051644:	50                   	push   eax
 8051645:	e8 86 7e ff ff       	call   80494d0 <memcpy@plt>
 805164a:	83 c4 10             	add    esp,0x10
 805164d:	f6 85 30 ff ff ff 10 	test   BYTE PTR [ebp-0xd0],0x10
 8051654:	74 38                	je     805168e <get_ifi_info+0x26b>
 8051656:	f6 45 0c 08          	test   BYTE PTR [ebp+0xc],0x8
 805165a:	74 32                	je     805168e <get_ifi_info+0x26b>
 805165c:	8d 45 b4             	lea    eax,[ebp-0x4c]
 805165f:	51                   	push   ecx
 8051660:	50                   	push   eax
 8051661:	68 17 89 00 00       	push   0x8917
 8051666:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8051669:	8d 5d c4             	lea    ebx,[ebp-0x3c]
 805166c:	e8 ef 7d ff ff       	call   8049460 <ioctl@plt>
 8051671:	58                   	pop    eax
 8051672:	5a                   	pop    edx
 8051673:	6a 10                	push   0x10
 8051675:	6a 01                	push   0x1
 8051677:	e8 64 7c ff ff       	call   80492e0 <calloc@plt>
 805167c:	83 c4 0c             	add    esp,0xc
 805167f:	89 46 28             	mov    DWORD PTR [esi+0x28],eax
 8051682:	6a 10                	push   0x10
 8051684:	53                   	push   ebx
 8051685:	50                   	push   eax
 8051686:	e8 45 7e ff ff       	call   80494d0 <memcpy@plt>
 805168b:	83 c4 10             	add    esp,0x10
 805168e:	f6 45 0c 10          	test   BYTE PTR [ebp+0xc],0x10
 8051692:	74 32                	je     80516c6 <get_ifi_info+0x2a3>
 8051694:	8d 45 b4             	lea    eax,[ebp-0x4c]
 8051697:	51                   	push   ecx
 8051698:	50                   	push   eax
 8051699:	68 1b 89 00 00       	push   0x891b
 805169e:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80516a1:	8d 5d c4             	lea    ebx,[ebp-0x3c]
 80516a4:	e8 b7 7d ff ff       	call   8049460 <ioctl@plt>
 80516a9:	58                   	pop    eax
 80516aa:	5a                   	pop    edx
 80516ab:	6a 10                	push   0x10
 80516ad:	6a 01                	push   0x1
 80516af:	e8 2c 7c ff ff       	call   80492e0 <calloc@plt>
 80516b4:	83 c4 0c             	add    esp,0xc
 80516b7:	89 46 20             	mov    DWORD PTR [esi+0x20],eax
 80516ba:	6a 10                	push   0x10
 80516bc:	53                   	push   ebx
 80516bd:	50                   	push   eax
 80516be:	e8 0d 7e ff ff       	call   80494d0 <memcpy@plt>
 80516c3:	83 c4 10             	add    esp,0x10
 80516c6:	83 c7 20             	add    edi,0x20
 80516c9:	8b 85 28 ff ff ff    	mov    eax,DWORD PTR [ebp-0xd8]
 80516cf:	03 45 e4             	add    eax,DWORD PTR [ebp-0x1c]
 80516d2:	39 c7                	cmp    edi,eax
 80516d4:	0f 82 29 fe ff ff    	jb     8051503 <get_ifi_info+0xe0>
 80516da:	83 ec 0c             	sub    esp,0xc
 80516dd:	ff b5 28 ff ff ff    	push   DWORD PTR [ebp-0xd8]
 80516e3:	e8 48 7d ff ff       	call   8049430 <free@plt>
 80516e8:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80516eb:	83 c4 10             	add    esp,0x10
 80516ee:	eb 07                	jmp    80516f7 <get_ifi_info+0x2d4>
 80516f0:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 80516f3:	eb 02                	jmp    80516f7 <get_ifi_info+0x2d4>
 80516f5:	31 c0                	xor    eax,eax
 80516f7:	8d 65 f4             	lea    esp,[ebp-0xc]
 80516fa:	5b                   	pop    ebx
 80516fb:	5e                   	pop    esi
 80516fc:	5f                   	pop    edi
 80516fd:	5d                   	pop    ebp
 80516fe:	c3                   	ret

080516ff <ifi_select>:
 80516ff:	55                   	push   ebp
 8051700:	89 e5                	mov    ebp,esp
 8051702:	57                   	push   edi
 8051703:	56                   	push   esi
 8051704:	53                   	push   ebx
 8051705:	31 db                	xor    ebx,ebx
 8051707:	83 ec 14             	sub    esp,0x14
 805170a:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 805170d:	6a 12                	push   0x12
 805170f:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8051712:	e8 0c fd ff ff       	call   8051423 <get_ifi_info>
 8051717:	83 c4 10             	add    esp,0x10
 805171a:	85 c0                	test   eax,eax
 805171c:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 805171f:	0f 84 8d 00 00 00    	je     80517b2 <ifi_select+0xb3>
 8051725:	66 83 3e 02          	cmp    WORD PTR [esi],0x2
 8051729:	75 77                	jne    80517a2 <ifi_select+0xa3>
 805172b:	83 ec 0c             	sub    esp,0xc
 805172e:	56                   	push   esi
 805172f:	e8 0d fb ff ff       	call   8051241 <findsaddr>
 8051734:	83 c4 10             	add    esp,0x10
 8051737:	85 c0                	test   eax,eax
 8051739:	89 c3                	mov    ebx,eax
 805173b:	74 65                	je     80517a2 <ifi_select+0xa3>
 805173d:	8b 75 f0             	mov    esi,DWORD PTR [ebp-0x10]
 8051740:	57                   	push   edi
 8051741:	57                   	push   edi
 8051742:	53                   	push   ebx
 8051743:	56                   	push   esi
 8051744:	e8 77 80 ff ff       	call   80497c0 <strcmp@plt>
 8051749:	83 c4 10             	add    esp,0x10
 805174c:	85 c0                	test   eax,eax
 805174e:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8051751:	75 48                	jne    805179b <ifi_select+0x9c>
 8051753:	83 ec 0c             	sub    esp,0xc
 8051756:	6a 30                	push   0x30
 8051758:	e8 b3 7e ff ff       	call   8049610 <malloc@plt>
 805175d:	83 c4 10             	add    esp,0x10
 8051760:	85 c0                	test   eax,eax
 8051762:	89 c7                	mov    edi,eax
 8051764:	74 3c                	je     80517a2 <ifi_select+0xa3>
 8051766:	89 c3                	mov    ebx,eax
 8051768:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 805176b:	b9 0c 00 00 00       	mov    ecx,0xc
 8051770:	fc                   	cld
 8051771:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8051773:	51                   	push   ecx
 8051774:	51                   	push   ecx
 8051775:	56                   	push   esi
 8051776:	53                   	push   ebx
 8051777:	e8 a4 7d ff ff       	call   8049520 <strcpy@plt>
 805177c:	c7 04 24 10 00 00 00 	mov    DWORD PTR [esp],0x10
 8051783:	e8 88 7e ff ff       	call   8049610 <malloc@plt>
 8051788:	89 43 1c             	mov    DWORD PTR [ebx+0x1c],eax
 805178b:	5f                   	pop    edi
 805178c:	5a                   	pop    edx
 805178d:	ff 76 1c             	push   DWORD PTR [esi+0x1c]
 8051790:	50                   	push   eax
 8051791:	e8 48 21 00 00       	call   80538de <sockcpy>
 8051796:	83 c4 10             	add    esp,0x10
 8051799:	eb 09                	jmp    80517a4 <ifi_select+0xa5>
 805179b:	8b 76 2c             	mov    esi,DWORD PTR [esi+0x2c]
 805179e:	85 f6                	test   esi,esi
 80517a0:	75 9e                	jne    8051740 <ifi_select+0x41>
 80517a2:	31 db                	xor    ebx,ebx
 80517a4:	83 ec 0c             	sub    esp,0xc
 80517a7:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 80517aa:	e8 02 fc ff ff       	call   80513b1 <free_ifi_info>
 80517af:	83 c4 10             	add    esp,0x10
 80517b2:	8d 65 f4             	lea    esp,[ebp-0xc]
 80517b5:	89 d8                	mov    eax,ebx
 80517b7:	5b                   	pop    ebx
 80517b8:	5e                   	pop    esi
 80517b9:	5f                   	pop    edi
 80517ba:	5d                   	pop    ebp
 80517bb:	c3                   	ret

080517bc <getsockifaddr>:
 80517bc:	55                   	push   ebp
 80517bd:	89 e5                	mov    ebp,esp
 80517bf:	57                   	push   edi
 80517c0:	56                   	push   esi
 80517c1:	53                   	push   ebx
 80517c2:	81 ec a0 00 00 00    	sub    esp,0xa0
 80517c8:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 80517cb:	8d 45 f0             	lea    eax,[ebp-0x10]
 80517ce:	50                   	push   eax
 80517cf:	8d b5 70 ff ff ff    	lea    esi,[ebp-0x90]
 80517d5:	56                   	push   esi
 80517d6:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80517d9:	c7 45 f0 80 00 00 00 	mov    DWORD PTR [ebp-0x10],0x80
 80517e0:	e8 eb 79 ff ff       	call   80491d0 <getsockname@plt>
 80517e5:	83 c4 10             	add    esp,0x10
 80517e8:	85 c0                	test   eax,eax
 80517ea:	79 07                	jns    80517f3 <getsockifaddr+0x37>
 80517ec:	68 3f 04 00 00       	push   0x43f
 80517f1:	eb 3a                	jmp    805182d <getsockifaddr+0x71>
 80517f3:	83 ca ff             	or     edx,0xffffffff
 80517f6:	66 83 bd 70 ff ff ff 	cmp    WORD PTR [ebp-0x90],0x2
 80517fd:	02 
 80517fe:	0f 85 86 01 00 00    	jne    805198a <getsockifaddr+0x1ce>
 8051804:	83 bd 74 ff ff ff 00 	cmp    DWORD PTR [ebp-0x8c],0x0
 805180b:	74 39                	je     8051846 <getsockifaddr+0x8a>
 805180d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051810:	6a 10                	push   0x10
 8051812:	56                   	push   esi
 8051813:	ff 30                	push   DWORD PTR [eax]
 8051815:	53                   	push   ebx
 8051816:	e8 78 20 00 00       	call   8053893 <sockncpy>
 805181b:	83 c4 10             	add    esp,0x10
 805181e:	31 d2                	xor    edx,edx
 8051820:	85 c0                	test   eax,eax
 8051822:	0f 89 62 01 00 00    	jns    805198a <getsockifaddr+0x1ce>
 8051828:	68 47 04 00 00       	push   0x447
 805182d:	68 e4 72 05 08       	push   0x80572e4
 8051832:	68 94 74 05 08       	push   0x8057494
 8051837:	6a 00                	push   0x0
 8051839:	e8 24 f4 ff ff       	call   8050c62 <logfail>
 805183e:	83 ca ff             	or     edx,0xffffffff
 8051841:	e9 41 01 00 00       	jmp    8051987 <getsockifaddr+0x1cb>
 8051846:	83 ec 0c             	sub    esp,0xc
 8051849:	68 d5 73 05 08       	push   0x80573d5
 805184e:	e8 7d 7a ff ff       	call   80492d0 <getenv@plt>
 8051853:	83 c4 10             	add    esp,0x10
 8051856:	85 c0                	test   eax,eax
 8051858:	0f 84 8f 00 00 00    	je     80518ed <getsockifaddr+0x131>
 805185e:	52                   	push   edx
 805185f:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8051862:	53                   	push   ebx
 8051863:	50                   	push   eax
 8051864:	e8 ba f6 ff ff       	call   8050f23 <getifaddr>
 8051869:	83 c4 10             	add    esp,0x10
 805186c:	85 c0                	test   eax,eax
 805186e:	79 07                	jns    8051877 <getsockifaddr+0xbb>
 8051870:	68 55 04 00 00       	push   0x455
 8051875:	eb b6                	jmp    805182d <getsockifaddr+0x71>
 8051877:	83 ec 0c             	sub    esp,0xc
 805187a:	56                   	push   esi
 805187b:	e8 4c 1f 00 00       	call   80537cc <getsockport>
 8051880:	83 c4 10             	add    esp,0x10
 8051883:	85 c0                	test   eax,eax
 8051885:	89 c7                	mov    edi,eax
 8051887:	7e 2d                	jle    80518b6 <getsockifaddr+0xfa>
 8051889:	50                   	push   eax
 805188a:	50                   	push   eax
 805188b:	57                   	push   edi
 805188c:	68 e3 73 05 08       	push   0x80573e3
 8051891:	68 5a 04 00 00       	push   0x45a
 8051896:	68 e4 72 05 08       	push   0x80572e4
 805189b:	68 94 74 05 08       	push   0x8057494
 80518a0:	6a 00                	push   0x0
 80518a2:	e8 74 f4 ff ff       	call   8050d1b <dlog>
 80518a7:	83 c4 18             	add    esp,0x18
 80518aa:	57                   	push   edi
 80518ab:	53                   	push   ebx
 80518ac:	e8 f9 1e 00 00       	call   80537aa <setsockport>
 80518b1:	e9 cf 00 00 00       	jmp    8051985 <getsockifaddr+0x1c9>
 80518b6:	83 ec 0c             	sub    esp,0xc
 80518b9:	56                   	push   esi
 80518ba:	e8 3d 1d 00 00       	call   80535fc <socklen>
 80518bf:	5b                   	pop    ebx
 80518c0:	5f                   	pop    edi
 80518c1:	50                   	push   eax
 80518c2:	56                   	push   esi
 80518c3:	e8 20 1f 00 00       	call   80537e8 <sock_ntop_host>
 80518c8:	5a                   	pop    edx
 80518c9:	59                   	pop    ecx
 80518ca:	50                   	push   eax
 80518cb:	68 eb 73 05 08       	push   0x80573eb
 80518d0:	68 5e 04 00 00       	push   0x45e
 80518d5:	68 e4 72 05 08       	push   0x80572e4
 80518da:	68 94 74 05 08       	push   0x8057494
 80518df:	6a 00                	push   0x0
 80518e1:	e8 35 f4 ff ff       	call   8050d1b <dlog>
 80518e6:	31 d2                	xor    edx,edx
 80518e8:	e9 8a 00 00 00       	jmp    8051977 <getsockifaddr+0x1bb>
 80518ed:	50                   	push   eax
 80518ee:	50                   	push   eax
 80518ef:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80518f2:	ff 30                	push   DWORD PTR [eax]
 80518f4:	53                   	push   ebx
 80518f5:	e8 1b 1d 00 00       	call   8053615 <is_valid_addr>
 80518fa:	83 c4 10             	add    esp,0x10
 80518fd:	85 c0                	test   eax,eax
 80518ff:	75 15                	jne    8051916 <getsockifaddr+0x15a>
 8051901:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051904:	89 df                	mov    edi,ebx
 8051906:	fc                   	cld
 8051907:	8b 08                	mov    ecx,DWORD PTR [eax]
 8051909:	31 c0                	xor    eax,eax
 805190b:	f3 aa                	rep stos BYTE PTR es:[edi],al
 805190d:	8b 85 70 ff ff ff    	mov    eax,DWORD PTR [ebp-0x90]
 8051913:	66 89 03             	mov    WORD PTR [ebx],ax
 8051916:	50                   	push   eax
 8051917:	50                   	push   eax
 8051918:	53                   	push   ebx
 8051919:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 805191c:	e8 de fd ff ff       	call   80516ff <ifi_select>
 8051921:	83 c4 10             	add    esp,0x10
 8051924:	85 c0                	test   eax,eax
 8051926:	89 c7                	mov    edi,eax
 8051928:	75 0a                	jne    8051934 <getsockifaddr+0x178>
 805192a:	68 6a 04 00 00       	push   0x46a
 805192f:	e9 f9 fe ff ff       	jmp    805182d <getsockifaddr+0x71>
 8051934:	83 ec 0c             	sub    esp,0xc
 8051937:	ff 70 1c             	push   DWORD PTR [eax+0x1c]
 805193a:	e8 bd 1c 00 00       	call   80535fc <socklen>
 805193f:	50                   	push   eax
 8051940:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8051943:	ff 77 1c             	push   DWORD PTR [edi+0x1c]
 8051946:	ff 30                	push   DWORD PTR [eax]
 8051948:	53                   	push   ebx
 8051949:	e8 45 1f 00 00       	call   8053893 <sockncpy>
 805194e:	83 c4 20             	add    esp,0x20
 8051951:	85 c0                	test   eax,eax
 8051953:	79 27                	jns    805197c <getsockifaddr+0x1c0>
 8051955:	83 ec 0c             	sub    esp,0xc
 8051958:	57                   	push   edi
 8051959:	e8 53 fa ff ff       	call   80513b1 <free_ifi_info>
 805195e:	68 70 04 00 00       	push   0x470
 8051963:	68 e4 72 05 08       	push   0x80572e4
 8051968:	68 94 74 05 08       	push   0x8057494
 805196d:	6a 00                	push   0x0
 805196f:	e8 ee f2 ff ff       	call   8050c62 <logfail>
 8051974:	83 ca ff             	or     edx,0xffffffff
 8051977:	83 c4 20             	add    esp,0x20
 805197a:	eb 0e                	jmp    805198a <getsockifaddr+0x1ce>
 805197c:	83 ec 0c             	sub    esp,0xc
 805197f:	57                   	push   edi
 8051980:	e8 2c fa ff ff       	call   80513b1 <free_ifi_info>
 8051985:	31 d2                	xor    edx,edx
 8051987:	83 c4 10             	add    esp,0x10
 805198a:	8d 65 f4             	lea    esp,[ebp-0xc]
 805198d:	89 d0                	mov    eax,edx
 805198f:	5b                   	pop    ebx
 8051990:	5e                   	pop    esi
 8051991:	5f                   	pop    edi
 8051992:	5d                   	pop    ebp
 8051993:	c3                   	ret

08051994 <broadcast>:
 8051994:	55                   	push   ebp
 8051995:	89 e5                	mov    ebp,esp
 8051997:	57                   	push   edi
 8051998:	56                   	push   esi
 8051999:	53                   	push   ebx
 805199a:	83 ec 28             	sub    esp,0x28
 805199d:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 80519a0:	6a 04                	push   0x4
 80519a2:	8d 45 f0             	lea    eax,[ebp-0x10]
 80519a5:	50                   	push   eax
 80519a6:	6a 06                	push   0x6
 80519a8:	6a 01                	push   0x1
 80519aa:	57                   	push   edi
 80519ab:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 80519b2:	e8 29 7d ff ff       	call   80496e0 <setsockopt@plt>
 80519b7:	83 c4 20             	add    esp,0x20
 80519ba:	85 c0                	test   eax,eax
 80519bc:	79 18                	jns    80519d6 <broadcast+0x42>
 80519be:	68 e7 01 00 00       	push   0x1e7
 80519c3:	68 e4 72 05 08       	push   0x80572e4
 80519c8:	68 02 75 05 08       	push   0x8057502
 80519cd:	6a 00                	push   0x0
 80519cf:	e8 e5 f2 ff ff       	call   8050cb9 <logsyserr>
 80519d4:	eb 32                	jmp    8051a08 <broadcast+0x74>
 80519d6:	51                   	push   ecx
 80519d7:	51                   	push   ecx
 80519d8:	6a 04                	push   0x4
 80519da:	57                   	push   edi
 80519db:	e8 43 fa ff ff       	call   8051423 <get_ifi_info>
 80519e0:	83 c4 10             	add    esp,0x10
 80519e3:	c7 45 e0 ff ff ff ff 	mov    DWORD PTR [ebp-0x20],0xffffffff
 80519ea:	85 c0                	test   eax,eax
 80519ec:	89 c6                	mov    esi,eax
 80519ee:	89 c3                	mov    ebx,eax
 80519f0:	75 3a                	jne    8051a2c <broadcast+0x98>
 80519f2:	68 ec 01 00 00       	push   0x1ec
 80519f7:	68 e4 72 05 08       	push   0x80572e4
 80519fc:	68 02 75 05 08       	push   0x8057502
 8051a01:	6a 00                	push   0x0
 8051a03:	e8 5a f2 ff ff       	call   8050c62 <logfail>
 8051a08:	c7 45 e0 ff ff ff ff 	mov    DWORD PTR [ebp-0x20],0xffffffff
 8051a0f:	eb 65                	jmp    8051a76 <broadcast+0xe2>
 8051a11:	68 f8 01 00 00       	push   0x1f8
 8051a16:	68 e4 72 05 08       	push   0x80572e4
 8051a1b:	68 02 75 05 08       	push   0x8057502
 8051a20:	6a 00                	push   0x0
 8051a22:	e8 92 f2 ff ff       	call   8050cb9 <logsyserr>
 8051a27:	83 c4 10             	add    esp,0x10
 8051a2a:	eb 41                	jmp    8051a6d <broadcast+0xd9>
 8051a2c:	8b 43 24             	mov    eax,DWORD PTR [ebx+0x24]
 8051a2f:	85 c0                	test   eax,eax
 8051a31:	74 33                	je     8051a66 <broadcast+0xd2>
 8051a33:	52                   	push   edx
 8051a34:	52                   	push   edx
 8051a35:	ff 75 18             	push   DWORD PTR [ebp+0x18]
 8051a38:	50                   	push   eax
 8051a39:	e8 6c 1d 00 00       	call   80537aa <setsockport>
 8051a3e:	59                   	pop    ecx
 8051a3f:	ff 73 24             	push   DWORD PTR [ebx+0x24]
 8051a42:	e8 b5 1b 00 00       	call   80535fc <socklen>
 8051a47:	59                   	pop    ecx
 8051a48:	5a                   	pop    edx
 8051a49:	50                   	push   eax
 8051a4a:	ff 73 24             	push   DWORD PTR [ebx+0x24]
 8051a4d:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 8051a50:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8051a53:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8051a56:	57                   	push   edi
 8051a57:	e8 d4 78 ff ff       	call   8049330 <sendto@plt>
 8051a5c:	83 c4 20             	add    esp,0x20
 8051a5f:	85 c0                	test   eax,eax
 8051a61:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8051a64:	78 ab                	js     8051a11 <broadcast+0x7d>
 8051a66:	8b 5b 2c             	mov    ebx,DWORD PTR [ebx+0x2c]
 8051a69:	85 db                	test   ebx,ebx
 8051a6b:	75 bf                	jne    8051a2c <broadcast+0x98>
 8051a6d:	83 ec 0c             	sub    esp,0xc
 8051a70:	56                   	push   esi
 8051a71:	e8 3b f9 ff ff       	call   80513b1 <free_ifi_info>
 8051a76:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8051a79:	83 c4 10             	add    esp,0x10
 8051a7c:	8d 65 f4             	lea    esp,[ebp-0xc]
 8051a7f:	5b                   	pop    ebx
 8051a80:	5e                   	pop    esi
 8051a81:	5f                   	pop    edi
 8051a82:	5d                   	pop    ebp
 8051a83:	c3                   	ret

08051a84 <recv_ctlmsg>:
 8051a84:	55                   	push   ebp
 8051a85:	31 c0                	xor    eax,eax
 8051a87:	89 e5                	mov    ebp,esp
 8051a89:	57                   	push   edi
 8051a8a:	56                   	push   esi
 8051a8b:	fc                   	cld
 8051a8c:	8d 55 ec             	lea    edx,[ebp-0x14]
 8051a8f:	53                   	push   ebx
 8051a90:	89 d7                	mov    edi,edx
 8051a92:	81 ec 3c 10 00 00    	sub    esp,0x103c
 8051a98:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8051a9b:	ab                   	stos   DWORD PTR es:[edi],eax
 8051a9c:	8d 4d d0             	lea    ecx,[ebp-0x30]
 8051a9f:	ab                   	stos   DWORD PTR es:[edi],eax
 8051aa0:	89 cf                	mov    edi,ecx
 8051aa2:	ab                   	stos   DWORD PTR es:[edi],eax
 8051aa3:	c7 45 f0 00 10 00 00 	mov    DWORD PTR [ebp-0x10],0x1000
 8051aaa:	ab                   	stos   DWORD PTR es:[edi],eax
 8051aab:	ab                   	stos   DWORD PTR es:[edi],eax
 8051aac:	89 55 d8             	mov    DWORD PTR [ebp-0x28],edx
 8051aaf:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ab0:	c7 45 dc 01 00 00 00 	mov    DWORD PTR [ebp-0x24],0x1
 8051ab7:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ab8:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ab9:	ab                   	stos   DWORD PTR es:[edi],eax
 8051aba:	8d 85 d0 ef ff ff    	lea    eax,[ebp-0x1030]
 8051ac0:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8051ac3:	8b 46 24             	mov    eax,DWORD PTR [esi+0x24]
 8051ac6:	85 c0                	test   eax,eax
 8051ac8:	74 22                	je     8051aec <recv_ctlmsg+0x68>
 8051aca:	c1 e0 02             	shl    eax,0x2
 8051acd:	8d 50 0c             	lea    edx,[eax+0xc]
 8051ad0:	83 c0 2a             	add    eax,0x2a
 8051ad3:	83 e0 f0             	and    eax,0xfffffff0
 8051ad6:	29 c4                	sub    esp,eax
 8051ad8:	8d 44 24 0f          	lea    eax,[esp+0xf]
 8051adc:	83 e0 f0             	and    eax,0xfffffff0
 8051adf:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8051ae2:	89 55 e4             	mov    DWORD PTR [ebp-0x1c],edx
 8051ae5:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 8051aec:	53                   	push   ebx
 8051aed:	6a 00                	push   0x0
 8051aef:	51                   	push   ecx
 8051af0:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8051af3:	e8 c8 7b ff ff       	call   80496c0 <recvmsg@plt>
 8051af8:	83 c4 10             	add    esp,0x10
 8051afb:	85 c0                	test   eax,eax
 8051afd:	89 c3                	mov    ebx,eax
 8051aff:	79 1b                	jns    8051b1c <recv_ctlmsg+0x98>
 8051b01:	68 ca 01 00 00       	push   0x1ca
 8051b06:	83 cb ff             	or     ebx,0xffffffff
 8051b09:	68 e4 72 05 08       	push   0x80572e4
 8051b0e:	68 0c 75 05 08       	push   0x805750c
 8051b13:	6a 00                	push   0x0
 8051b15:	e8 9f f1 ff ff       	call   8050cb9 <logsyserr>
 8051b1a:	eb 62                	jmp    8051b7e <recv_ctlmsg+0xfa>
 8051b1c:	51                   	push   ecx
 8051b1d:	89 f7                	mov    edi,esi
 8051b1f:	6a 20                	push   0x20
 8051b21:	8d 85 d0 ef ff ff    	lea    eax,[ebp-0x1030]
 8051b27:	50                   	push   eax
 8051b28:	56                   	push   esi
 8051b29:	e8 e2 77 ff ff       	call   8049310 <strncpy@plt>
 8051b2e:	31 c0                	xor    eax,eax
 8051b30:	83 c9 ff             	or     ecx,0xffffffff
 8051b33:	fc                   	cld
 8051b34:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8051b36:	8b 46 2c             	mov    eax,DWORD PTR [esi+0x2c]
 8051b39:	89 df                	mov    edi,ebx
 8051b3b:	83 c4 10             	add    esp,0x10
 8051b3e:	f7 d1                	not    ecx
 8051b40:	29 cf                	sub    edi,ecx
 8051b42:	39 c7                	cmp    edi,eax
 8051b44:	8d 51 ff             	lea    edx,[ecx-0x1]
 8051b47:	76 02                	jbe    8051b4b <recv_ctlmsg+0xc7>
 8051b49:	89 c7                	mov    edi,eax
 8051b4b:	8d 84 15 d1 ef ff ff 	lea    eax,[ebp+edx*1-0x102f]
 8051b52:	52                   	push   edx
 8051b53:	57                   	push   edi
 8051b54:	50                   	push   eax
 8051b55:	ff 76 28             	push   DWORD PTR [esi+0x28]
 8051b58:	e8 73 79 ff ff       	call   80494d0 <memcpy@plt>
 8051b5d:	83 c4 10             	add    esp,0x10
 8051b60:	89 7e 2c             	mov    DWORD PTR [esi+0x2c],edi
 8051b63:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8051b66:	85 c0                	test   eax,eax
 8051b68:	74 17                	je     8051b81 <recv_ctlmsg+0xfd>
 8051b6a:	8b 55 e0             	mov    edx,DWORD PTR [ebp-0x20]
 8051b6d:	83 e8 0c             	sub    eax,0xc
 8051b70:	57                   	push   edi
 8051b71:	50                   	push   eax
 8051b72:	83 c2 0c             	add    edx,0xc
 8051b75:	52                   	push   edx
 8051b76:	ff 76 20             	push   DWORD PTR [esi+0x20]
 8051b79:	e8 52 79 ff ff       	call   80494d0 <memcpy@plt>
 8051b7e:	83 c4 10             	add    esp,0x10
 8051b81:	8d 65 f4             	lea    esp,[ebp-0xc]
 8051b84:	89 d8                	mov    eax,ebx
 8051b86:	5b                   	pop    ebx
 8051b87:	5e                   	pop    esi
 8051b88:	5f                   	pop    edi
 8051b89:	5d                   	pop    ebp
 8051b8a:	c3                   	ret

08051b8b <send_ctlmsg>:
 8051b8b:	55                   	push   ebp
 8051b8c:	31 c0                	xor    eax,eax
 8051b8e:	89 e5                	mov    ebp,esp
 8051b90:	83 c9 ff             	or     ecx,0xffffffff
 8051b93:	57                   	push   edi
 8051b94:	56                   	push   esi
 8051b95:	fc                   	cld
 8051b96:	53                   	push   ebx
 8051b97:	8d 7d c8             	lea    edi,[ebp-0x38]
 8051b9a:	83 ec 3c             	sub    esp,0x3c
 8051b9d:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 8051ba0:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ba1:	8d 55 e4             	lea    edx,[ebp-0x1c]
 8051ba4:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ba5:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ba6:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ba7:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ba8:	ab                   	stos   DWORD PTR es:[edi],eax
 8051ba9:	ab                   	stos   DWORD PTR es:[edi],eax
 8051baa:	89 d7                	mov    edi,edx
 8051bac:	ab                   	stos   DWORD PTR es:[edi],eax
 8051bad:	ab                   	stos   DWORD PTR es:[edi],eax
 8051bae:	ab                   	stos   DWORD PTR es:[edi],eax
 8051baf:	ab                   	stos   DWORD PTR es:[edi],eax
 8051bb0:	89 df                	mov    edi,ebx
 8051bb2:	89 5d e4             	mov    DWORD PTR [ebp-0x1c],ebx
 8051bb5:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8051bb7:	8b 43 28             	mov    eax,DWORD PTR [ebx+0x28]
 8051bba:	89 55 d0             	mov    DWORD PTR [ebp-0x30],edx
 8051bbd:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8051bc0:	f7 d1                	not    ecx
 8051bc2:	89 4d e8             	mov    DWORD PTR [ebp-0x18],ecx
 8051bc5:	8b 43 2c             	mov    eax,DWORD PTR [ebx+0x2c]
 8051bc8:	c7 45 d4 02 00 00 00 	mov    DWORD PTR [ebp-0x2c],0x2
 8051bcf:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8051bd2:	8b 43 24             	mov    eax,DWORD PTR [ebx+0x24]
 8051bd5:	85 c0                	test   eax,eax
 8051bd7:	74 41                	je     8051c1a <send_ctlmsg+0x8f>
 8051bd9:	c1 e0 02             	shl    eax,0x2
 8051bdc:	31 c9                	xor    ecx,ecx
 8051bde:	8d 70 0c             	lea    esi,[eax+0xc]
 8051be1:	83 c0 2a             	add    eax,0x2a
 8051be4:	83 e0 f0             	and    eax,0xfffffff0
 8051be7:	29 c4                	sub    esp,eax
 8051be9:	8d 54 24 0f          	lea    edx,[esp+0xf]
 8051bed:	83 e2 f0             	and    edx,0xfffffff0
 8051bf0:	8d 7a 0c             	lea    edi,[edx+0xc]
 8051bf3:	89 32                	mov    DWORD PTR [edx],esi
 8051bf5:	c7 42 04 01 00 00 00 	mov    DWORD PTR [edx+0x4],0x1
 8051bfc:	c7 42 08 01 00 00 00 	mov    DWORD PTR [edx+0x8],0x1
 8051c03:	eb 0a                	jmp    8051c0f <send_ctlmsg+0x84>
 8051c05:	8b 43 20             	mov    eax,DWORD PTR [ebx+0x20]
 8051c08:	8b 04 88             	mov    eax,DWORD PTR [eax+ecx*4]
 8051c0b:	89 04 8f             	mov    DWORD PTR [edi+ecx*4],eax
 8051c0e:	41                   	inc    ecx
 8051c0f:	3b 4b 24             	cmp    ecx,DWORD PTR [ebx+0x24]
 8051c12:	72 f1                	jb     8051c05 <send_ctlmsg+0x7a>
 8051c14:	89 55 d8             	mov    DWORD PTR [ebp-0x28],edx
 8051c17:	89 75 dc             	mov    DWORD PTR [ebp-0x24],esi
 8051c1a:	56                   	push   esi
 8051c1b:	6a 00                	push   0x0
 8051c1d:	8d 45 c8             	lea    eax,[ebp-0x38]
 8051c20:	50                   	push   eax
 8051c21:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8051c24:	e8 27 77 ff ff       	call   8049350 <sendmsg@plt>
 8051c29:	83 c4 10             	add    esp,0x10
 8051c2c:	85 c0                	test   eax,eax
 8051c2e:	79 1c                	jns    8051c4c <send_ctlmsg+0xc1>
 8051c30:	68 a7 01 00 00       	push   0x1a7
 8051c35:	68 e4 72 05 08       	push   0x80572e4
 8051c3a:	68 18 75 05 08       	push   0x8057518
 8051c3f:	6a 00                	push   0x0
 8051c41:	e8 73 f0 ff ff       	call   8050cb9 <logsyserr>
 8051c46:	83 c8 ff             	or     eax,0xffffffff
 8051c49:	83 c4 10             	add    esp,0x10
 8051c4c:	8d 65 f4             	lea    esp,[ebp-0xc]
 8051c4f:	5b                   	pop    ebx
 8051c50:	5e                   	pop    esi
 8051c51:	5f                   	pop    edi
 8051c52:	5d                   	pop    ebp
 8051c53:	c3                   	ret

08051c54 <unix_connect>:
 8051c54:	55                   	push   ebp
 8051c55:	89 e5                	mov    ebp,esp
 8051c57:	57                   	push   edi
 8051c58:	56                   	push   esi
 8051c59:	53                   	push   ebx
 8051c5a:	83 ec 7c             	sub    esp,0x7c
 8051c5d:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8051c60:	c7 45 80 00 00 00 00 	mov    DWORD PTR [ebp-0x80],0x0
 8051c67:	85 f6                	test   esi,esi
 8051c69:	79 34                	jns    8051c9f <unix_connect+0x4b>
 8051c6b:	50                   	push   eax
 8051c6c:	6a 00                	push   0x0
 8051c6e:	6a 01                	push   0x1
 8051c70:	6a 01                	push   0x1
 8051c72:	e8 f9 77 ff ff       	call   8049470 <socket@plt>
 8051c77:	83 c4 10             	add    esp,0x10
 8051c7a:	c7 45 80 01 00 00 00 	mov    DWORD PTR [ebp-0x80],0x1
 8051c81:	85 c0                	test   eax,eax
 8051c83:	89 c6                	mov    esi,eax
 8051c85:	79 18                	jns    8051c9f <unix_connect+0x4b>
 8051c87:	68 6a 01 00 00       	push   0x16a
 8051c8c:	68 e4 72 05 08       	push   0x80572e4
 8051c91:	68 24 75 05 08       	push   0x8057524
 8051c96:	6a 00                	push   0x0
 8051c98:	e8 1c f0 ff ff       	call   8050cb9 <logsyserr>
 8051c9d:	eb 7a                	jmp    8051d19 <unix_connect+0xc5>
 8051c9f:	57                   	push   edi
 8051ca0:	6a 6e                	push   0x6e
 8051ca2:	6a 00                	push   0x0
 8051ca4:	8d 5d 86             	lea    ebx,[ebp-0x7a]
 8051ca7:	53                   	push   ebx
 8051ca8:	e8 c3 76 ff ff       	call   8049370 <memset@plt>
 8051cad:	83 c4 0c             	add    esp,0xc
 8051cb0:	6a 6b                	push   0x6b
 8051cb2:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8051cb5:	8d 45 88             	lea    eax,[ebp-0x78]
 8051cb8:	66 c7 45 86 01 00    	mov    WORD PTR [ebp-0x7a],0x1
 8051cbe:	89 85 7c ff ff ff    	mov    DWORD PTR [ebp-0x84],eax
 8051cc4:	50                   	push   eax
 8051cc5:	e8 46 76 ff ff       	call   8049310 <strncpy@plt>
 8051cca:	8b bd 7c ff ff ff    	mov    edi,DWORD PTR [ebp-0x84]
 8051cd0:	31 c0                	xor    eax,eax
 8051cd2:	fc                   	cld
 8051cd3:	83 c9 ff             	or     ecx,0xffffffff
 8051cd6:	83 c4 0c             	add    esp,0xc
 8051cd9:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8051cdb:	f7 d9                	neg    ecx
 8051cdd:	51                   	push   ecx
 8051cde:	53                   	push   ebx
 8051cdf:	56                   	push   esi
 8051ce0:	e8 ab 74 ff ff       	call   8049190 <connect@plt>
 8051ce5:	83 c4 10             	add    esp,0x10
 8051ce8:	85 c0                	test   eax,eax
 8051cea:	74 33                	je     8051d1f <unix_connect+0xcb>
 8051cec:	68 76 01 00 00       	push   0x176
 8051cf1:	68 e4 72 05 08       	push   0x80572e4
 8051cf6:	68 24 75 05 08       	push   0x8057524
 8051cfb:	6a 00                	push   0x0
 8051cfd:	e8 b7 ef ff ff       	call   8050cb9 <logsyserr>
 8051d02:	83 c4 10             	add    esp,0x10
 8051d05:	83 7d 80 00          	cmp    DWORD PTR [ebp-0x80],0x0
 8051d09:	75 05                	jne    8051d10 <unix_connect+0xbc>
 8051d0b:	83 ce ff             	or     esi,0xffffffff
 8051d0e:	eb 0f                	jmp    8051d1f <unix_connect+0xcb>
 8051d10:	83 ec 0c             	sub    esp,0xc
 8051d13:	56                   	push   esi
 8051d14:	e8 c7 78 ff ff       	call   80495e0 <close@plt>
 8051d19:	83 ce ff             	or     esi,0xffffffff
 8051d1c:	83 c4 10             	add    esp,0x10
 8051d1f:	8d 65 f4             	lea    esp,[ebp-0xc]
 8051d22:	89 f0                	mov    eax,esi
 8051d24:	5b                   	pop    ebx
 8051d25:	5e                   	pop    esi
 8051d26:	5f                   	pop    edi
 8051d27:	5d                   	pop    ebp
 8051d28:	c3                   	ret

08051d29 <udp_connect>:
 8051d29:	55                   	push   ebp
 8051d2a:	89 e5                	mov    ebp,esp
 8051d2c:	57                   	push   edi
 8051d2d:	56                   	push   esi
 8051d2e:	53                   	push   ebx
 8051d2f:	83 ec 14             	sub    esp,0x14
 8051d32:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8051d35:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8051d38:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8051d3b:	56                   	push   esi
 8051d3c:	e8 d4 18 00 00       	call   8053615 <is_valid_addr>
 8051d41:	83 c4 10             	add    esp,0x10
 8051d44:	85 c0                	test   eax,eax
 8051d46:	74 7c                	je     8051dc4 <udp_connect+0x9b>
 8051d48:	66 83 3e 02          	cmp    WORD PTR [esi],0x2
 8051d4c:	75 76                	jne    8051dc4 <udp_connect+0x9b>
 8051d4e:	31 ff                	xor    edi,edi
 8051d50:	85 db                	test   ebx,ebx
 8051d52:	7f 31                	jg     8051d85 <udp_connect+0x5c>
 8051d54:	50                   	push   eax
 8051d55:	66 bf 01 00          	mov    di,0x1
 8051d59:	6a 11                	push   0x11
 8051d5b:	6a 02                	push   0x2
 8051d5d:	6a 02                	push   0x2
 8051d5f:	e8 0c 77 ff ff       	call   8049470 <socket@plt>
 8051d64:	83 c4 10             	add    esp,0x10
 8051d67:	85 c0                	test   eax,eax
 8051d69:	89 c3                	mov    ebx,eax
 8051d6b:	79 18                	jns    8051d85 <udp_connect+0x5c>
 8051d6d:	68 bc 00 00 00       	push   0xbc
 8051d72:	68 e4 72 05 08       	push   0x80572e4
 8051d77:	68 46 75 05 08       	push   0x8057546
 8051d7c:	6a 00                	push   0x0
 8051d7e:	e8 36 ef ff ff       	call   8050cb9 <logsyserr>
 8051d83:	eb 37                	jmp    8051dbc <udp_connect+0x93>
 8051d85:	50                   	push   eax
 8051d86:	6a 10                	push   0x10
 8051d88:	56                   	push   esi
 8051d89:	53                   	push   ebx
 8051d8a:	e8 01 74 ff ff       	call   8049190 <connect@plt>
 8051d8f:	83 c4 10             	add    esp,0x10
 8051d92:	85 c0                	test   eax,eax
 8051d94:	79 31                	jns    8051dc7 <udp_connect+0x9e>
 8051d96:	68 c3 00 00 00       	push   0xc3
 8051d9b:	68 e4 72 05 08       	push   0x80572e4
 8051da0:	68 46 75 05 08       	push   0x8057546
 8051da5:	6a 00                	push   0x0
 8051da7:	e8 0d ef ff ff       	call   8050cb9 <logsyserr>
 8051dac:	83 c4 10             	add    esp,0x10
 8051daf:	85 ff                	test   edi,edi
 8051db1:	74 11                	je     8051dc4 <udp_connect+0x9b>
 8051db3:	83 ec 0c             	sub    esp,0xc
 8051db6:	53                   	push   ebx
 8051db7:	e8 24 78 ff ff       	call   80495e0 <close@plt>
 8051dbc:	83 cb ff             	or     ebx,0xffffffff
 8051dbf:	83 c4 10             	add    esp,0x10
 8051dc2:	eb 03                	jmp    8051dc7 <udp_connect+0x9e>
 8051dc4:	83 cb ff             	or     ebx,0xffffffff
 8051dc7:	8d 65 f4             	lea    esp,[ebp-0xc]
 8051dca:	89 d8                	mov    eax,ebx
 8051dcc:	5b                   	pop    ebx
 8051dcd:	5e                   	pop    esi
 8051dce:	5f                   	pop    edi
 8051dcf:	5d                   	pop    ebp
 8051dd0:	c3                   	ret

08051dd1 <tcp_connect>:
 8051dd1:	55                   	push   ebp
 8051dd2:	89 e5                	mov    ebp,esp
 8051dd4:	57                   	push   edi
 8051dd5:	56                   	push   esi
 8051dd6:	53                   	push   ebx
 8051dd7:	83 ec 24             	sub    esp,0x24
 8051dda:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 8051ddd:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8051de0:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8051de3:	57                   	push   edi
 8051de4:	56                   	push   esi
 8051de5:	e8 2b 18 00 00       	call   8053615 <is_valid_addr>
 8051dea:	83 c4 10             	add    esp,0x10
 8051ded:	85 c0                	test   eax,eax
 8051def:	0f 84 ca 00 00 00    	je     8051ebf <tcp_connect+0xee>
 8051df5:	66 83 3e 02          	cmp    WORD PTR [esi],0x2
 8051df9:	0f 85 c0 00 00 00    	jne    8051ebf <tcp_connect+0xee>
 8051dff:	85 db                	test   ebx,ebx
 8051e01:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 8051e08:	7f 31                	jg     8051e3b <tcp_connect+0x6a>
 8051e0a:	50                   	push   eax
 8051e0b:	6a 06                	push   0x6
 8051e0d:	6a 01                	push   0x1
 8051e0f:	6a 02                	push   0x2
 8051e11:	e8 5a 76 ff ff       	call   8049470 <socket@plt>
 8051e16:	83 c4 10             	add    esp,0x10
 8051e19:	c7 45 e0 01 00 00 00 	mov    DWORD PTR [ebp-0x20],0x1
 8051e20:	85 c0                	test   eax,eax
 8051e22:	89 c3                	mov    ebx,eax
 8051e24:	79 15                	jns    8051e3b <tcp_connect+0x6a>
 8051e26:	6a 49                	push   0x49
 8051e28:	68 e4 72 05 08       	push   0x80572e4
 8051e2d:	68 66 75 05 08       	push   0x8057566
 8051e32:	6a 00                	push   0x0
 8051e34:	e8 80 ee ff ff       	call   8050cb9 <logsyserr>
 8051e39:	eb 7c                	jmp    8051eb7 <tcp_connect+0xe6>
 8051e3b:	83 ec 0c             	sub    esp,0xc
 8051e3e:	6a 08                	push   0x8
 8051e40:	8d 45 ec             	lea    eax,[ebp-0x14]
 8051e43:	50                   	push   eax
 8051e44:	6a 0d                	push   0xd
 8051e46:	6a 01                	push   0x1
 8051e48:	53                   	push   ebx
 8051e49:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 8051e50:	c7 45 f0 05 00 00 00 	mov    DWORD PTR [ebp-0x10],0x5
 8051e57:	e8 84 78 ff ff       	call   80496e0 <setsockopt@plt>
 8051e5c:	83 c4 20             	add    esp,0x20
 8051e5f:	85 c0                	test   eax,eax
 8051e61:	79 04                	jns    8051e67 <tcp_connect+0x96>
 8051e63:	6a 51                	push   0x51
 8051e65:	eb 12                	jmp    8051e79 <tcp_connect+0xa8>
 8051e67:	50                   	push   eax
 8051e68:	57                   	push   edi
 8051e69:	56                   	push   esi
 8051e6a:	53                   	push   ebx
 8051e6b:	e8 20 73 ff ff       	call   8049190 <connect@plt>
 8051e70:	83 c4 10             	add    esp,0x10
 8051e73:	85 c0                	test   eax,eax
 8051e75:	79 4b                	jns    8051ec2 <tcp_connect+0xf1>
 8051e77:	6a 56                	push   0x56
 8051e79:	68 e4 72 05 08       	push   0x80572e4
 8051e7e:	68 66 75 05 08       	push   0x8057566
 8051e83:	6a 00                	push   0x0
 8051e85:	e8 2f ee ff ff       	call   8050cb9 <logsyserr>
 8051e8a:	83 c4 10             	add    esp,0x10
 8051e8d:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051e91:	74 2c                	je     8051ebf <tcp_connect+0xee>
 8051e93:	50                   	push   eax
 8051e94:	50                   	push   eax
 8051e95:	53                   	push   ebx
 8051e96:	68 03 74 05 08       	push   0x8057403
 8051e9b:	6a 62                	push   0x62
 8051e9d:	68 e4 72 05 08       	push   0x80572e4
 8051ea2:	68 66 75 05 08       	push   0x8057566
 8051ea7:	6a 00                	push   0x0
 8051ea9:	e8 6d ee ff ff       	call   8050d1b <dlog>
 8051eae:	83 c4 14             	add    esp,0x14
 8051eb1:	53                   	push   ebx
 8051eb2:	e8 29 77 ff ff       	call   80495e0 <close@plt>
 8051eb7:	83 cb ff             	or     ebx,0xffffffff
 8051eba:	83 c4 10             	add    esp,0x10
 8051ebd:	eb 03                	jmp    8051ec2 <tcp_connect+0xf1>
 8051ebf:	83 cb ff             	or     ebx,0xffffffff
 8051ec2:	8d 65 f4             	lea    esp,[ebp-0xc]
 8051ec5:	89 d8                	mov    eax,ebx
 8051ec7:	5b                   	pop    ebx
 8051ec8:	5e                   	pop    esi
 8051ec9:	5f                   	pop    edi
 8051eca:	5d                   	pop    ebp
 8051ecb:	c3                   	ret

08051ecc <tcp_bind>:
 8051ecc:	55                   	push   ebp
 8051ecd:	89 e5                	mov    ebp,esp
 8051ecf:	57                   	push   edi
 8051ed0:	56                   	push   esi
 8051ed1:	53                   	push   ebx
 8051ed2:	83 ec 24             	sub    esp,0x24
 8051ed5:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 8051ed8:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 8051edb:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8051ede:	57                   	push   edi
 8051edf:	56                   	push   esi
 8051ee0:	e8 30 17 00 00       	call   8053615 <is_valid_addr>
 8051ee5:	83 c4 10             	add    esp,0x10
 8051ee8:	85 c0                	test   eax,eax
 8051eea:	0f 84 ab 00 00 00    	je     8051f9b <tcp_bind+0xcf>
 8051ef0:	66 83 3e 02          	cmp    WORD PTR [esi],0x2
 8051ef4:	0f 85 a1 00 00 00    	jne    8051f9b <tcp_bind+0xcf>
 8051efa:	85 db                	test   ebx,ebx
 8051efc:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 8051f03:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
 8051f0a:	7f 31                	jg     8051f3d <tcp_bind+0x71>
 8051f0c:	51                   	push   ecx
 8051f0d:	6a 06                	push   0x6
 8051f0f:	6a 01                	push   0x1
 8051f11:	6a 02                	push   0x2
 8051f13:	e8 58 75 ff ff       	call   8049470 <socket@plt>
 8051f18:	83 c4 10             	add    esp,0x10
 8051f1b:	c7 45 e0 01 00 00 00 	mov    DWORD PTR [ebp-0x20],0x1
 8051f22:	85 c0                	test   eax,eax
 8051f24:	89 c3                	mov    ebx,eax
 8051f26:	79 15                	jns    8051f3d <tcp_bind+0x71>
 8051f28:	6a 75                	push   0x75
 8051f2a:	68 e4 72 05 08       	push   0x80572e4
 8051f2f:	68 5d 75 05 08       	push   0x805755d
 8051f34:	6a 00                	push   0x0
 8051f36:	e8 7e ed ff ff       	call   8050cb9 <logsyserr>
 8051f3b:	eb 56                	jmp    8051f93 <tcp_bind+0xc7>
 8051f3d:	83 ec 0c             	sub    esp,0xc
 8051f40:	6a 04                	push   0x4
 8051f42:	8d 45 f0             	lea    eax,[ebp-0x10]
 8051f45:	50                   	push   eax
 8051f46:	6a 02                	push   0x2
 8051f48:	6a 01                	push   0x1
 8051f4a:	53                   	push   ebx
 8051f4b:	e8 90 77 ff ff       	call   80496e0 <setsockopt@plt>
 8051f50:	83 c4 20             	add    esp,0x20
 8051f53:	85 c0                	test   eax,eax
 8051f55:	79 04                	jns    8051f5b <tcp_bind+0x8f>
 8051f57:	6a 7d                	push   0x7d
 8051f59:	eb 15                	jmp    8051f70 <tcp_bind+0xa4>
 8051f5b:	52                   	push   edx
 8051f5c:	57                   	push   edi
 8051f5d:	56                   	push   esi
 8051f5e:	53                   	push   ebx
 8051f5f:	e8 fc 75 ff ff       	call   8049560 <bind@plt>
 8051f64:	83 c4 10             	add    esp,0x10
 8051f67:	85 c0                	test   eax,eax
 8051f69:	79 33                	jns    8051f9e <tcp_bind+0xd2>
 8051f6b:	68 82 00 00 00       	push   0x82
 8051f70:	68 e4 72 05 08       	push   0x80572e4
 8051f75:	68 5d 75 05 08       	push   0x805755d
 8051f7a:	6a 00                	push   0x0
 8051f7c:	e8 38 ed ff ff       	call   8050cb9 <logsyserr>
 8051f81:	83 c4 10             	add    esp,0x10
 8051f84:	83 7d e0 00          	cmp    DWORD PTR [ebp-0x20],0x0
 8051f88:	74 11                	je     8051f9b <tcp_bind+0xcf>
 8051f8a:	83 ec 0c             	sub    esp,0xc
 8051f8d:	53                   	push   ebx
 8051f8e:	e8 4d 76 ff ff       	call   80495e0 <close@plt>
 8051f93:	83 cb ff             	or     ebx,0xffffffff
 8051f96:	83 c4 10             	add    esp,0x10
 8051f99:	eb 03                	jmp    8051f9e <tcp_bind+0xd2>
 8051f9b:	83 cb ff             	or     ebx,0xffffffff
 8051f9e:	8d 65 f4             	lea    esp,[ebp-0xc]
 8051fa1:	89 d8                	mov    eax,ebx
 8051fa3:	5b                   	pop    ebx
 8051fa4:	5e                   	pop    esi
 8051fa5:	5f                   	pop    edi
 8051fa6:	5d                   	pop    ebp
 8051fa7:	c3                   	ret

08051fa8 <unix_listen>:
 8051fa8:	55                   	push   ebp
 8051fa9:	89 e5                	mov    ebp,esp
 8051fab:	57                   	push   edi
 8051fac:	56                   	push   esi
 8051fad:	53                   	push   ebx
 8051fae:	83 ec 7c             	sub    esp,0x7c
 8051fb1:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8051fb4:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 8051fb7:	c7 45 80 00 00 00 00 	mov    DWORD PTR [ebp-0x80],0x0
 8051fbe:	85 f6                	test   esi,esi
 8051fc0:	79 37                	jns    8051ff9 <unix_listen+0x51>
 8051fc2:	56                   	push   esi
 8051fc3:	6a 00                	push   0x0
 8051fc5:	6a 01                	push   0x1
 8051fc7:	6a 01                	push   0x1
 8051fc9:	e8 a2 74 ff ff       	call   8049470 <socket@plt>
 8051fce:	83 c4 10             	add    esp,0x10
 8051fd1:	c7 45 80 01 00 00 00 	mov    DWORD PTR [ebp-0x80],0x1
 8051fd8:	85 c0                	test   eax,eax
 8051fda:	89 c6                	mov    esi,eax
 8051fdc:	79 1b                	jns    8051ff9 <unix_listen+0x51>
 8051fde:	68 45 01 00 00       	push   0x145
 8051fe3:	68 e4 72 05 08       	push   0x80572e4
 8051fe8:	68 31 75 05 08       	push   0x8057531
 8051fed:	6a 00                	push   0x0
 8051fef:	e8 c5 ec ff ff       	call   8050cb9 <logsyserr>
 8051ff4:	e9 86 00 00 00       	jmp    805207f <unix_listen+0xd7>
 8051ff9:	83 ec 0c             	sub    esp,0xc
 8051ffc:	57                   	push   edi
 8051ffd:	e8 ee 74 ff ff       	call   80494f0 <unlink@plt>
 8052002:	83 c4 0c             	add    esp,0xc
 8052005:	6a 6e                	push   0x6e
 8052007:	6a 00                	push   0x0
 8052009:	8d 5d 86             	lea    ebx,[ebp-0x7a]
 805200c:	53                   	push   ebx
 805200d:	e8 5e 73 ff ff       	call   8049370 <memset@plt>
 8052012:	83 c4 0c             	add    esp,0xc
 8052015:	6a 6b                	push   0x6b
 8052017:	57                   	push   edi
 8052018:	8d 45 88             	lea    eax,[ebp-0x78]
 805201b:	50                   	push   eax
 805201c:	66 c7 45 86 01 00    	mov    WORD PTR [ebp-0x7a],0x1
 8052022:	e8 e9 72 ff ff       	call   8049310 <strncpy@plt>
 8052027:	83 c4 0c             	add    esp,0xc
 805202a:	6a 6e                	push   0x6e
 805202c:	53                   	push   ebx
 805202d:	56                   	push   esi
 805202e:	e8 2d 75 ff ff       	call   8049560 <bind@plt>
 8052033:	83 c4 10             	add    esp,0x10
 8052036:	85 c0                	test   eax,eax
 8052038:	74 07                	je     8052041 <unix_listen+0x99>
 805203a:	68 51 01 00 00       	push   0x151
 805203f:	eb 16                	jmp    8052057 <unix_listen+0xaf>
 8052041:	53                   	push   ebx
 8052042:	53                   	push   ebx
 8052043:	6a 01                	push   0x1
 8052045:	56                   	push   esi
 8052046:	e8 f5 72 ff ff       	call   8049340 <listen@plt>
 805204b:	83 c4 10             	add    esp,0x10
 805204e:	85 c0                	test   eax,eax
 8052050:	74 33                	je     8052085 <unix_listen+0xdd>
 8052052:	68 56 01 00 00       	push   0x156
 8052057:	68 e4 72 05 08       	push   0x80572e4
 805205c:	68 31 75 05 08       	push   0x8057531
 8052061:	6a 00                	push   0x0
 8052063:	e8 51 ec ff ff       	call   8050cb9 <logsyserr>
 8052068:	83 c4 10             	add    esp,0x10
 805206b:	83 7d 80 00          	cmp    DWORD PTR [ebp-0x80],0x0
 805206f:	75 05                	jne    8052076 <unix_listen+0xce>
 8052071:	83 ce ff             	or     esi,0xffffffff
 8052074:	eb 0f                	jmp    8052085 <unix_listen+0xdd>
 8052076:	83 ec 0c             	sub    esp,0xc
 8052079:	56                   	push   esi
 805207a:	e8 61 75 ff ff       	call   80495e0 <close@plt>
 805207f:	83 ce ff             	or     esi,0xffffffff
 8052082:	83 c4 10             	add    esp,0x10
 8052085:	8d 65 f4             	lea    esp,[ebp-0xc]
 8052088:	89 f0                	mov    eax,esi
 805208a:	5b                   	pop    ebx
 805208b:	5e                   	pop    esi
 805208c:	5f                   	pop    edi
 805208d:	5d                   	pop    ebp
 805208e:	c3                   	ret

0805208f <tcp_listen>:
 805208f:	55                   	push   ebp
 8052090:	89 e5                	mov    ebp,esp
 8052092:	57                   	push   edi
 8052093:	56                   	push   esi
 8052094:	53                   	push   ebx
 8052095:	83 ec 20             	sub    esp,0x20
 8052098:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
 805209b:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 805209e:	57                   	push   edi
 805209f:	56                   	push   esi
 80520a0:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80520a3:	e8 24 fe ff ff       	call   8051ecc <tcp_bind>
 80520a8:	83 c4 10             	add    esp,0x10
 80520ab:	85 c0                	test   eax,eax
 80520ad:	89 c3                	mov    ebx,eax
 80520af:	78 74                	js     8052125 <tcp_listen+0x96>
 80520b1:	50                   	push   eax
 80520b2:	50                   	push   eax
 80520b3:	57                   	push   edi
 80520b4:	56                   	push   esi
 80520b5:	e8 5b 15 00 00       	call   8053615 <is_valid_addr>
 80520ba:	83 c4 10             	add    esp,0x10
 80520bd:	85 c0                	test   eax,eax
 80520bf:	74 64                	je     8052125 <tcp_listen+0x96>
 80520c1:	66 83 3e 02          	cmp    WORD PTR [esi],0x2
 80520c5:	75 5e                	jne    8052125 <tcp_listen+0x96>
 80520c7:	83 ec 0c             	sub    esp,0xc
 80520ca:	6a 08                	push   0x8
 80520cc:	8d 45 ec             	lea    eax,[ebp-0x14]
 80520cf:	50                   	push   eax
 80520d0:	6a 0d                	push   0xd
 80520d2:	6a 01                	push   0x1
 80520d4:	53                   	push   ebx
 80520d5:	c7 45 ec 01 00 00 00 	mov    DWORD PTR [ebp-0x14],0x1
 80520dc:	c7 45 f0 05 00 00 00 	mov    DWORD PTR [ebp-0x10],0x5
 80520e3:	e8 f8 75 ff ff       	call   80496e0 <setsockopt@plt>
 80520e8:	83 c4 20             	add    esp,0x20
 80520eb:	85 c0                	test   eax,eax
 80520ed:	79 07                	jns    80520f6 <tcp_listen+0x67>
 80520ef:	68 9f 00 00 00       	push   0x9f
 80520f4:	eb 16                	jmp    805210c <tcp_listen+0x7d>
 80520f6:	57                   	push   edi
 80520f7:	57                   	push   edi
 80520f8:	6a 08                	push   0x8
 80520fa:	53                   	push   ebx
 80520fb:	e8 40 72 ff ff       	call   8049340 <listen@plt>
 8052100:	83 c4 10             	add    esp,0x10
 8052103:	85 c0                	test   eax,eax
 8052105:	79 21                	jns    8052128 <tcp_listen+0x99>
 8052107:	68 a4 00 00 00       	push   0xa4
 805210c:	68 e4 72 05 08       	push   0x80572e4
 8052111:	83 cb ff             	or     ebx,0xffffffff
 8052114:	68 52 75 05 08       	push   0x8057552
 8052119:	6a 00                	push   0x0
 805211b:	e8 99 eb ff ff       	call   8050cb9 <logsyserr>
 8052120:	83 c4 10             	add    esp,0x10
 8052123:	eb 03                	jmp    8052128 <tcp_listen+0x99>
 8052125:	83 cb ff             	or     ebx,0xffffffff
 8052128:	8d 65 f4             	lea    esp,[ebp-0xc]
 805212b:	89 d8                	mov    eax,ebx
 805212d:	5b                   	pop    ebx
 805212e:	5e                   	pop    esi
 805212f:	5f                   	pop    edi
 8052130:	5d                   	pop    ebp
 8052131:	c3                   	ret

08052132 <udp_bind>:
 8052132:	55                   	push   ebp
 8052133:	89 e5                	mov    ebp,esp
 8052135:	57                   	push   edi
 8052136:	56                   	push   esi
 8052137:	53                   	push   ebx
 8052138:	83 ec 34             	sub    esp,0x34
 805213b:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 805213e:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8052141:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8052144:	56                   	push   esi
 8052145:	e8 cb 14 00 00       	call   8053615 <is_valid_addr>
 805214a:	83 c4 10             	add    esp,0x10
 805214d:	85 c0                	test   eax,eax
 805214f:	75 18                	jne    8052169 <udp_bind+0x37>
 8052151:	68 da 00 00 00       	push   0xda
 8052156:	68 e4 72 05 08       	push   0x80572e4
 805215b:	68 3d 75 05 08       	push   0x805753d
 8052160:	6a 00                	push   0x0
 8052162:	e8 fb ea ff ff       	call   8050c62 <logfail>
 8052167:	eb 4e                	jmp    80521b7 <udp_bind+0x85>
 8052169:	66 83 3e 02          	cmp    WORD PTR [esi],0x2
 805216d:	0f 85 7a 01 00 00    	jne    80522ed <udp_bind+0x1bb>
 8052173:	85 db                	test   ebx,ebx
 8052175:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
 805217c:	c7 45 d0 00 00 00 00 	mov    DWORD PTR [ebp-0x30],0x0
 8052183:	7f 3d                	jg     80521c2 <udp_bind+0x90>
 8052185:	50                   	push   eax
 8052186:	6a 00                	push   0x0
 8052188:	6a 02                	push   0x2
 805218a:	6a 02                	push   0x2
 805218c:	e8 df 72 ff ff       	call   8049470 <socket@plt>
 8052191:	83 c4 10             	add    esp,0x10
 8052194:	c7 45 d0 01 00 00 00 	mov    DWORD PTR [ebp-0x30],0x1
 805219b:	85 c0                	test   eax,eax
 805219d:	89 c3                	mov    ebx,eax
 805219f:	79 21                	jns    80521c2 <udp_bind+0x90>
 80521a1:	68 e5 00 00 00       	push   0xe5
 80521a6:	68 e4 72 05 08       	push   0x80572e4
 80521ab:	68 3d 75 05 08       	push   0x805753d
 80521b0:	6a 00                	push   0x0
 80521b2:	e8 02 eb ff ff       	call   8050cb9 <logsyserr>
 80521b7:	83 cb ff             	or     ebx,0xffffffff
 80521ba:	83 c4 10             	add    esp,0x10
 80521bd:	e9 2e 01 00 00       	jmp    80522f0 <udp_bind+0x1be>
 80521c2:	83 ec 0c             	sub    esp,0xc
 80521c5:	6a 04                	push   0x4
 80521c7:	8d 45 f0             	lea    eax,[ebp-0x10]
 80521ca:	50                   	push   eax
 80521cb:	6a 02                	push   0x2
 80521cd:	6a 01                	push   0x1
 80521cf:	53                   	push   ebx
 80521d0:	e8 0b 75 ff ff       	call   80496e0 <setsockopt@plt>
 80521d5:	83 c4 20             	add    esp,0x20
 80521d8:	85 c0                	test   eax,eax
 80521da:	79 0a                	jns    80521e6 <udp_bind+0xb4>
 80521dc:	68 ed 00 00 00       	push   0xed
 80521e1:	e9 df 00 00 00       	jmp    80522c5 <udp_bind+0x193>
 80521e6:	0f b6 46 04          	movzx  eax,BYTE PTR [esi+0x4]
 80521ea:	2d e0 00 00 00       	sub    eax,0xe0
 80521ef:	83 f8 0f             	cmp    eax,0xf
 80521f2:	77 6e                	ja     8052262 <udp_bind+0x130>
 80521f4:	fc                   	cld
 80521f5:	8d 55 d8             	lea    edx,[ebp-0x28]
 80521f8:	31 c0                	xor    eax,eax
 80521fa:	89 d7                	mov    edi,edx
 80521fc:	ab                   	stos   DWORD PTR es:[edi],eax
 80521fd:	66 c7 45 d8 02 00    	mov    WORD PTR [ebp-0x28],0x2
 8052203:	ab                   	stos   DWORD PTR es:[edi],eax
 8052204:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [ebp-0x24],0x0
 805220b:	ab                   	stos   DWORD PTR es:[edi],eax
 805220c:	ab                   	stos   DWORD PTR es:[edi],eax
 805220d:	66 8b 46 02          	mov    ax,WORD PTR [esi+0x2]
 8052211:	66 89 45 da          	mov    WORD PTR [ebp-0x26],ax
 8052215:	50                   	push   eax
 8052216:	6a 10                	push   0x10
 8052218:	52                   	push   edx
 8052219:	53                   	push   ebx
 805221a:	e8 41 73 ff ff       	call   8049560 <bind@plt>
 805221f:	83 c4 10             	add    esp,0x10
 8052222:	85 c0                	test   eax,eax
 8052224:	79 0a                	jns    8052230 <udp_bind+0xfe>
 8052226:	68 fe 00 00 00       	push   0xfe
 805222b:	e9 95 00 00 00       	jmp    80522c5 <udp_bind+0x193>
 8052230:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
 8052233:	83 ec 0c             	sub    esp,0xc
 8052236:	6a 08                	push   0x8
 8052238:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 805223f:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8052242:	8d 45 e8             	lea    eax,[ebp-0x18]
 8052245:	50                   	push   eax
 8052246:	6a 23                	push   0x23
 8052248:	6a 00                	push   0x0
 805224a:	53                   	push   ebx
 805224b:	e8 90 74 ff ff       	call   80496e0 <setsockopt@plt>
 8052250:	83 c4 20             	add    esp,0x20
 8052253:	85 c0                	test   eax,eax
 8052255:	0f 89 95 00 00 00    	jns    80522f0 <udp_bind+0x1be>
 805225b:	68 06 01 00 00       	push   0x106
 8052260:	eb 63                	jmp    80522c5 <udp_bind+0x193>
 8052262:	66 83 7e 02 00       	cmp    WORD PTR [esi+0x2],0x0
 8052267:	75 45                	jne    80522ae <udp_bind+0x17c>
 8052269:	31 ff                	xor    edi,edi
 805226b:	e8 b0 6f ff ff       	call   8049220 <random@plt>
 8052270:	66 3d 87 13          	cmp    ax,0x1387
 8052274:	77 04                	ja     805227a <udp_bind+0x148>
 8052276:	66 05 88 13          	add    ax,0x1388
 805227a:	66 89 46 02          	mov    WORD PTR [esi+0x2],ax
 805227e:	50                   	push   eax
 805227f:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8052282:	56                   	push   esi
 8052283:	53                   	push   ebx
 8052284:	e8 d7 72 ff ff       	call   8049560 <bind@plt>
 8052289:	83 c4 10             	add    esp,0x10
 805228c:	85 c0                	test   eax,eax
 805228e:	79 60                	jns    80522f0 <udp_bind+0x1be>
 8052290:	e8 9b 6e ff ff       	call   8049130 <__errno_location@plt>
 8052295:	83 38 16             	cmp    DWORD PTR [eax],0x16
 8052298:	75 0d                	jne    80522a7 <udp_bind+0x175>
 805229a:	47                   	inc    edi
 805229b:	83 ff 64             	cmp    edi,0x64
 805229e:	75 cb                	jne    805226b <udp_bind+0x139>
 80522a0:	68 24 01 00 00       	push   0x124
 80522a5:	eb 1e                	jmp    80522c5 <udp_bind+0x193>
 80522a7:	68 1b 01 00 00       	push   0x11b
 80522ac:	eb 17                	jmp    80522c5 <udp_bind+0x193>
 80522ae:	50                   	push   eax
 80522af:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 80522b2:	56                   	push   esi
 80522b3:	53                   	push   ebx
 80522b4:	e8 a7 72 ff ff       	call   8049560 <bind@plt>
 80522b9:	83 c4 10             	add    esp,0x10
 80522bc:	85 c0                	test   eax,eax
 80522be:	79 30                	jns    80522f0 <udp_bind+0x1be>
 80522c0:	68 2d 01 00 00       	push   0x12d
 80522c5:	68 e4 72 05 08       	push   0x80572e4
 80522ca:	68 3d 75 05 08       	push   0x805753d
 80522cf:	6a 00                	push   0x0
 80522d1:	e8 e3 e9 ff ff       	call   8050cb9 <logsyserr>
 80522d6:	83 c4 10             	add    esp,0x10
 80522d9:	83 7d d0 00          	cmp    DWORD PTR [ebp-0x30],0x0
 80522dd:	74 0e                	je     80522ed <udp_bind+0x1bb>
 80522df:	83 ec 0c             	sub    esp,0xc
 80522e2:	53                   	push   ebx
 80522e3:	e8 f8 72 ff ff       	call   80495e0 <close@plt>
 80522e8:	e9 ca fe ff ff       	jmp    80521b7 <udp_bind+0x85>
 80522ed:	83 cb ff             	or     ebx,0xffffffff
 80522f0:	8d 65 f4             	lea    esp,[ebp-0xc]
 80522f3:	89 d8                	mov    eax,ebx
 80522f5:	5b                   	pop    ebx
 80522f6:	5e                   	pop    esi
 80522f7:	5f                   	pop    edi
 80522f8:	5d                   	pop    ebp
 80522f9:	c3                   	ret

080522fa <echo_gateway_addr>:
 80522fa:	55                   	push   ebp
 80522fb:	89 e5                	mov    ebp,esp
 80522fd:	57                   	push   edi
 80522fe:	56                   	push   esi
 80522ff:	be 30 b1 05 08       	mov    esi,0x805b130
 8052304:	53                   	push   ebx
 8052305:	81 ec 84 00 00 00    	sub    esp,0x84
 805230b:	6a 10                	push   0x10
 805230d:	56                   	push   esi
 805230e:	e8 02 13 00 00       	call   8053615 <is_valid_addr>
 8052313:	83 c4 10             	add    esp,0x10
 8052316:	85 c0                	test   eax,eax
 8052318:	74 23                	je     805233d <echo_gateway_addr+0x43>
 805231a:	57                   	push   edi
 805231b:	57                   	push   edi
 805231c:	6a 00                	push   0x0
 805231e:	8d 45 e4             	lea    eax,[ebp-0x1c]
 8052321:	50                   	push   eax
 8052322:	e8 e9 70 ff ff       	call   8049410 <gettimeofday@plt>
 8052327:	83 c4 10             	add    esp,0x10
 805232a:	83 7d e4 3c          	cmp    DWORD PTR [ebp-0x1c],0x3c
 805232e:	0f 8e 7b 02 00 00    	jle    80525af <echo_gateway_addr+0x2b5>
 8052334:	fc                   	cld
 8052335:	31 c0                	xor    eax,eax
 8052337:	89 f7                	mov    edi,esi
 8052339:	ab                   	stos   DWORD PTR es:[edi],eax
 805233a:	ab                   	stos   DWORD PTR es:[edi],eax
 805233b:	ab                   	stos   DWORD PTR es:[edi],eax
 805233c:	ab                   	stos   DWORD PTR es:[edi],eax
 805233d:	83 7d 0c 0f          	cmp    DWORD PTR [ebp+0xc],0xf
 8052341:	77 1b                	ja     805235e <echo_gateway_addr+0x64>
 8052343:	68 77 03 00 00       	push   0x377
 8052348:	68 e4 72 05 08       	push   0x80572e4
 805234d:	68 bf 74 05 08       	push   0x80574bf
 8052352:	6a 00                	push   0x0
 8052354:	e8 09 e9 ff ff       	call   8050c62 <logfail>
 8052359:	e9 4c 02 00 00       	jmp    80525aa <echo_gateway_addr+0x2b0>
 805235e:	83 ec 0c             	sub    esp,0xc
 8052361:	68 0c 74 05 08       	push   0x805740c
 8052366:	e8 65 6f ff ff       	call   80492d0 <getenv@plt>
 805236b:	83 c4 10             	add    esp,0x10
 805236e:	85 c0                	test   eax,eax
 8052370:	89 c2                	mov    edx,eax
 8052372:	74 05                	je     8052379 <echo_gateway_addr+0x7f>
 8052374:	80 38 00             	cmp    BYTE PTR [eax],0x0
 8052377:	75 20                	jne    8052399 <echo_gateway_addr+0x9f>
 8052379:	83 ec 0c             	sub    esp,0xc
 805237c:	68 19 74 05 08       	push   0x8057419
 8052381:	e8 4a 6f ff ff       	call   80492d0 <getenv@plt>
 8052386:	83 c4 10             	add    esp,0x10
 8052389:	85 c0                	test   eax,eax
 805238b:	89 c2                	mov    edx,eax
 805238d:	74 05                	je     8052394 <echo_gateway_addr+0x9a>
 805238f:	80 38 00             	cmp    BYTE PTR [eax],0x0
 8052392:	75 05                	jne    8052399 <echo_gateway_addr+0x9f>
 8052394:	ba 20 74 05 08       	mov    edx,0x8057420
 8052399:	fc                   	cld
 805239a:	89 d7                	mov    edi,edx
 805239c:	31 c0                	xor    eax,eax
 805239e:	83 c9 ff             	or     ecx,0xffffffff
 80523a1:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80523a3:	8d 7d 8a             	lea    edi,[ebp-0x76]
 80523a6:	53                   	push   ebx
 80523a7:	f7 d1                	not    ecx
 80523a9:	51                   	push   ecx
 80523aa:	52                   	push   edx
 80523ab:	57                   	push   edi
 80523ac:	e8 1f 71 ff ff       	call   80494d0 <memcpy@plt>
 80523b1:	58                   	pop    eax
 80523b2:	5a                   	pop    edx
 80523b3:	6a 3a                	push   0x3a
 80523b5:	57                   	push   edi
 80523b6:	e8 e5 6e ff ff       	call   80492a0 <strchr@plt>
 80523bb:	83 c4 10             	add    esp,0x10
 80523be:	85 c0                	test   eax,eax
 80523c0:	75 10                	jne    80523d2 <echo_gateway_addr+0xd8>
 80523c2:	50                   	push   eax
 80523c3:	50                   	push   eax
 80523c4:	68 2f 74 05 08       	push   0x805742f
 80523c9:	57                   	push   edi
 80523ca:	e8 b1 72 ff ff       	call   8049680 <strcat@plt>
 80523cf:	83 c4 10             	add    esp,0x10
 80523d2:	50                   	push   eax
 80523d3:	8d 45 f0             	lea    eax,[ebp-0x10]
 80523d6:	50                   	push   eax
 80523d7:	8d 45 cc             	lea    eax,[ebp-0x34]
 80523da:	50                   	push   eax
 80523db:	57                   	push   edi
 80523dc:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 80523e3:	e8 a5 12 00 00       	call   805368d <sock_aton>
 80523e8:	83 c4 10             	add    esp,0x10
 80523eb:	85 c0                	test   eax,eax
 80523ed:	79 28                	jns    8052417 <echo_gateway_addr+0x11d>
 80523ef:	83 ec 0c             	sub    esp,0xc
 80523f2:	31 f6                	xor    esi,esi
 80523f4:	68 36 74 05 08       	push   0x8057436
 80523f9:	68 90 03 00 00       	push   0x390
 80523fe:	68 e4 72 05 08       	push   0x80572e4
 8052403:	68 bf 74 05 08       	push   0x80574bf
 8052408:	6a 00                	push   0x0
 805240a:	e8 0c e9 ff ff       	call   8050d1b <dlog>
 805240f:	83 c4 20             	add    esp,0x20
 8052412:	e9 98 01 00 00       	jmp    80525af <echo_gateway_addr+0x2b5>
 8052417:	50                   	push   eax
 8052418:	50                   	push   eax
 8052419:	57                   	push   edi
 805241a:	68 5a 74 05 08       	push   0x805745a
 805241f:	68 94 03 00 00       	push   0x394
 8052424:	68 e4 72 05 08       	push   0x80572e4
 8052429:	68 bf 74 05 08       	push   0x80574bf
 805242e:	6a 00                	push   0x0
 8052430:	e8 e6 e8 ff ff       	call   8050d1b <dlog>
 8052435:	83 c4 1c             	add    esp,0x1c
 8052438:	6a 10                	push   0x10
 805243a:	8d 45 bc             	lea    eax,[ebp-0x44]
 805243d:	50                   	push   eax
 805243e:	6a ff                	push   0xffffffff
 8052440:	66 c7 45 bc 02 00    	mov    WORD PTR [ebp-0x44],0x2
 8052446:	c7 45 c0 00 00 00 00 	mov    DWORD PTR [ebp-0x40],0x0
 805244d:	66 c7 45 be 00 00    	mov    WORD PTR [ebp-0x42],0x0
 8052453:	e8 da fc ff ff       	call   8052132 <udp_bind>
 8052458:	83 c4 10             	add    esp,0x10
 805245b:	85 c0                	test   eax,eax
 805245d:	89 c3                	mov    ebx,eax
 805245f:	79 47                	jns    80524a8 <echo_gateway_addr+0x1ae>
 8052461:	68 9b 03 00 00       	push   0x39b
 8052466:	68 e4 72 05 08       	push   0x80572e4
 805246b:	68 bf 74 05 08       	push   0x80574bf
 8052470:	6a 00                	push   0x0
 8052472:	e8 42 e8 ff ff       	call   8050cb9 <logsyserr>
 8052477:	e9 2e 01 00 00       	jmp    80525aa <echo_gateway_addr+0x2b0>
 805247c:	68 a4 03 00 00       	push   0x3a4
 8052481:	eb 0c                	jmp    805248f <echo_gateway_addr+0x195>
 8052483:	68 ab 03 00 00       	push   0x3ab
 8052488:	eb 05                	jmp    805248f <echo_gateway_addr+0x195>
 805248a:	68 b5 03 00 00       	push   0x3b5
 805248f:	68 e4 72 05 08       	push   0x80572e4
 8052494:	68 bf 74 05 08       	push   0x80574bf
 8052499:	6a 00                	push   0x0
 805249b:	e8 19 e8 ff ff       	call   8050cb9 <logsyserr>
 80524a0:	83 c4 10             	add    esp,0x10
 80524a3:	e9 f9 00 00 00       	jmp    80525a1 <echo_gateway_addr+0x2a7>
 80524a8:	a1 d4 74 05 08       	mov    eax,ds:0x80574d4
 80524ad:	c7 45 80 07 00 00 00 	mov    DWORD PTR [ebp-0x80],0x7
 80524b4:	89 85 7c ff ff ff    	mov    DWORD PTR [ebp-0x84],eax
 80524ba:	8b bd 7c ff ff ff    	mov    edi,DWORD PTR [ebp-0x84]
 80524c0:	31 c0                	xor    eax,eax
 80524c2:	83 c9 ff             	or     ecx,0xffffffff
 80524c5:	fc                   	cld
 80524c6:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80524c8:	8d 45 cc             	lea    eax,[ebp-0x34]
 80524cb:	57                   	push   edi
 80524cc:	f7 d1                	not    ecx
 80524ce:	57                   	push   edi
 80524cf:	49                   	dec    ecx
 80524d0:	6a 10                	push   0x10
 80524d2:	50                   	push   eax
 80524d3:	6a 00                	push   0x0
 80524d5:	51                   	push   ecx
 80524d6:	ff b5 7c ff ff ff    	push   DWORD PTR [ebp-0x84]
 80524dc:	53                   	push   ebx
 80524dd:	e8 4e 6e ff ff       	call   8049330 <sendto@plt>
 80524e2:	83 c4 20             	add    esp,0x20
 80524e5:	85 c0                	test   eax,eax
 80524e7:	78 93                	js     805247c <echo_gateway_addr+0x182>
 80524e9:	51                   	push   ecx
 80524ea:	68 fa 00 00 00       	push   0xfa
 80524ef:	6a 01                	push   0x1
 80524f1:	8d 45 dc             	lea    eax,[ebp-0x24]
 80524f4:	50                   	push   eax
 80524f5:	89 5d dc             	mov    DWORD PTR [ebp-0x24],ebx
 80524f8:	66 c7 45 e0 01 00    	mov    WORD PTR [ebp-0x20],0x1
 80524fe:	e8 2d 71 ff ff       	call   8049630 <poll@plt>
 8052503:	83 c4 10             	add    esp,0x10
 8052506:	83 f8 00             	cmp    eax,0x0
 8052509:	0f 8c 74 ff ff ff    	jl     8052483 <echo_gateway_addr+0x189>
 805250f:	74 6a                	je     805257b <echo_gateway_addr+0x281>
 8052511:	f6 45 e2 01          	test   BYTE PTR [ebp-0x1e],0x1
 8052515:	74 7d                	je     8052594 <echo_gateway_addr+0x29a>
 8052517:	52                   	push   edx
 8052518:	52                   	push   edx
 8052519:	8d 45 ec             	lea    eax,[ebp-0x14]
 805251c:	50                   	push   eax
 805251d:	8d 45 bc             	lea    eax,[ebp-0x44]
 8052520:	50                   	push   eax
 8052521:	6a 00                	push   0x0
 8052523:	6a 14                	push   0x14
 8052525:	8d 7d a8             	lea    edi,[ebp-0x58]
 8052528:	57                   	push   edi
 8052529:	53                   	push   ebx
 805252a:	c7 45 ec 10 00 00 00 	mov    DWORD PTR [ebp-0x14],0x10
 8052531:	e8 7a 72 ff ff       	call   80497b0 <recvfrom@plt>
 8052536:	83 c4 20             	add    esp,0x20
 8052539:	85 c0                	test   eax,eax
 805253b:	0f 88 49 ff ff ff    	js     805248a <echo_gateway_addr+0x190>
 8052541:	50                   	push   eax
 8052542:	6a 0c                	push   0xc
 8052544:	68 69 74 05 08       	push   0x8057469
 8052549:	57                   	push   edi
 805254a:	e8 d1 71 ff ff       	call   8049720 <strncmp@plt>
 805254f:	83 c4 10             	add    esp,0x10
 8052552:	85 c0                	test   eax,eax
 8052554:	75 3e                	jne    8052594 <echo_gateway_addr+0x29a>
 8052556:	8b 45 b4             	mov    eax,DWORD PTR [ebp-0x4c]
 8052559:	83 ec 0c             	sub    esp,0xc
 805255c:	53                   	push   ebx
 805255d:	66 c7 05 30 b1 05 08 	mov    WORD PTR ds:0x805b130,0x2
 8052564:	02 00 
 8052566:	a3 34 b1 05 08       	mov    ds:0x805b134,eax
 805256b:	8b 45 b8             	mov    eax,DWORD PTR [ebp-0x48]
 805256e:	66 a3 32 b1 05 08    	mov    ds:0x805b132,ax
 8052574:	e8 67 70 ff ff       	call   80495e0 <close@plt>
 8052579:	eb 31                	jmp    80525ac <echo_gateway_addr+0x2b2>
 805257b:	68 c4 03 00 00       	push   0x3c4
 8052580:	68 e4 72 05 08       	push   0x80572e4
 8052585:	68 bf 74 05 08       	push   0x80574bf
 805258a:	6a 00                	push   0x0
 805258c:	e8 d1 e6 ff ff       	call   8050c62 <logfail>
 8052591:	83 c4 10             	add    esp,0x10
 8052594:	ff 4d 80             	dec    DWORD PTR [ebp-0x80]
 8052597:	83 7d 80 ff          	cmp    DWORD PTR [ebp-0x80],0xffffffff
 805259b:	0f 85 19 ff ff ff    	jne    80524ba <echo_gateway_addr+0x1c0>
 80525a1:	83 ec 0c             	sub    esp,0xc
 80525a4:	53                   	push   ebx
 80525a5:	e8 36 70 ff ff       	call   80495e0 <close@plt>
 80525aa:	31 f6                	xor    esi,esi
 80525ac:	83 c4 10             	add    esp,0x10
 80525af:	8d 65 f4             	lea    esp,[ebp-0xc]
 80525b2:	89 f0                	mov    eax,esi
 80525b4:	5b                   	pop    ebx
 80525b5:	5e                   	pop    esi
 80525b6:	5f                   	pop    edi
 80525b7:	5d                   	pop    ebp
 80525b8:	c3                   	ret

080525b9 <detect_gateway_addr>:
 80525b9:	55                   	push   ebp
 80525ba:	89 e5                	mov    ebp,esp
 80525bc:	56                   	push   esi
 80525bd:	53                   	push   ebx
 80525be:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 80525c1:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 80525c4:	50                   	push   eax
 80525c5:	50                   	push   eax
 80525c6:	53                   	push   ebx
 80525c7:	56                   	push   esi
 80525c8:	e8 2d fd ff ff       	call   80522fa <echo_gateway_addr>
 80525cd:	83 c4 10             	add    esp,0x10
 80525d0:	85 c0                	test   eax,eax
 80525d2:	75 11                	jne    80525e5 <detect_gateway_addr+0x2c>
 80525d4:	89 5d 0c             	mov    DWORD PTR [ebp+0xc],ebx
 80525d7:	89 75 08             	mov    DWORD PTR [ebp+0x8],esi
 80525da:	8d 65 f8             	lea    esp,[ebp-0x8]
 80525dd:	5b                   	pop    ebx
 80525de:	5e                   	pop    esi
 80525df:	5d                   	pop    ebp
 80525e0:	e9 fc e9 ff ff       	jmp    8050fe1 <trace_gateway_addr>
 80525e5:	8d 65 f8             	lea    esp,[ebp-0x8]
 80525e8:	5b                   	pop    ebx
 80525e9:	5e                   	pop    esi
 80525ea:	5d                   	pop    ebp
 80525eb:	c3                   	ret

080525ec <getsockerr>:
 80525ec:	55                   	push   ebp
 80525ed:	89 e5                	mov    ebp,esp
 80525ef:	83 ec 24             	sub    esp,0x24
 80525f2:	8d 45 f8             	lea    eax,[ebp-0x8]
 80525f5:	50                   	push   eax
 80525f6:	8d 45 fc             	lea    eax,[ebp-0x4]
 80525f9:	50                   	push   eax
 80525fa:	6a 04                	push   0x4
 80525fc:	6a 01                	push   0x1
 80525fe:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8052601:	c7 45 f8 04 00 00 00 	mov    DWORD PTR [ebp-0x8],0x4
 8052608:	e8 33 71 ff ff       	call   8049740 <getsockopt@plt>
 805260d:	83 c4 20             	add    esp,0x20
 8052610:	83 ca ff             	or     edx,0xffffffff
 8052613:	85 c0                	test   eax,eax
 8052615:	78 03                	js     805261a <getsockerr+0x2e>
 8052617:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
 805261a:	c9                   	leave
 805261b:	89 d0                	mov    eax,edx
 805261d:	c3                   	ret

0805261e <get_hostname>:
 805261e:	55                   	push   ebp
 805261f:	89 e5                	mov    ebp,esp
 8052621:	83 ec 10             	sub    esp,0x10
 8052624:	68 ff 00 00 00       	push   0xff
 8052629:	68 60 b1 05 08       	push   0x805b160
 805262e:	e8 ed 6f ff ff       	call   8049620 <gethostname@plt>
 8052633:	83 c4 10             	add    esp,0x10
 8052636:	c9                   	leave
 8052637:	c1 f8 1f             	sar    eax,0x1f
 805263a:	f7 d0                	not    eax
 805263c:	25 60 b1 05 08       	and    eax,0x805b160
 8052641:	c3                   	ret

08052642 <gethostaddr>:
 8052642:	55                   	push   ebp
 8052643:	89 e5                	mov    ebp,esp
 8052645:	53                   	push   ebx
 8052646:	83 ec 04             	sub    esp,0x4
 8052649:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 805264c:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 805264f:	85 c0                	test   eax,eax
 8052651:	75 05                	jne    8052658 <gethostaddr+0x16>
 8052653:	e8 c6 ff ff ff       	call   805261e <get_hostname>
 8052658:	83 ec 0c             	sub    esp,0xc
 805265b:	50                   	push   eax
 805265c:	e8 3f 71 ff ff       	call   80497a0 <gethostbyname@plt>
 8052661:	83 c4 10             	add    esp,0x10
 8052664:	83 ca ff             	or     edx,0xffffffff
 8052667:	85 c0                	test   eax,eax
 8052669:	74 11                	je     805267c <gethostaddr+0x3a>
 805266b:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
 805266e:	31 d2                	xor    edx,edx
 8052670:	8b 00                	mov    eax,DWORD PTR [eax]
 8052672:	8b 00                	mov    eax,DWORD PTR [eax]
 8052674:	66 c7 03 02 00       	mov    WORD PTR [ebx],0x2
 8052679:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 805267c:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 805267f:	89 d0                	mov    eax,edx
 8052681:	c9                   	leave
 8052682:	c3                   	ret
 8052683:	90                   	nop

08052684 <rc4_setup>:
 8052684:	55                   	push   ebp
 8052685:	89 e5                	mov    ebp,esp
 8052687:	57                   	push   edi
 8052688:	bf 01 00 00 00       	mov    edi,0x1
 805268d:	56                   	push   esi
 805268e:	31 f6                	xor    esi,esi
 8052690:	53                   	push   ebx
 8052691:	83 ec 04             	sub    esp,0x4
 8052694:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8052697:	8d 58 08             	lea    ebx,[eax+0x8]
 805269a:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 80526a0:	c7 40 04 00 00 00 00 	mov    DWORD PTR [eax+0x4],0x0
 80526a7:	c7 40 08 00 00 00 00 	mov    DWORD PTR [eax+0x8],0x0
 80526ae:	c7 43 04 01 00 00 00 	mov    DWORD PTR [ebx+0x4],0x1
 80526b5:	c7 43 08 02 00 00 00 	mov    DWORD PTR [ebx+0x8],0x2
 80526bc:	c7 43 0c 03 00 00 00 	mov    DWORD PTR [ebx+0xc],0x3
 80526c3:	c7 43 10 04 00 00 00 	mov    DWORD PTR [ebx+0x10],0x4
 80526ca:	c7 43 14 05 00 00 00 	mov    DWORD PTR [ebx+0x14],0x5
 80526d1:	c7 43 18 06 00 00 00 	mov    DWORD PTR [ebx+0x18],0x6
 80526d8:	c7 43 1c 07 00 00 00 	mov    DWORD PTR [ebx+0x1c],0x7
 80526df:	c7 43 20 08 00 00 00 	mov    DWORD PTR [ebx+0x20],0x8
 80526e6:	c7 43 24 09 00 00 00 	mov    DWORD PTR [ebx+0x24],0x9
 80526ed:	c7 43 28 0a 00 00 00 	mov    DWORD PTR [ebx+0x28],0xa
 80526f4:	c7 43 2c 0b 00 00 00 	mov    DWORD PTR [ebx+0x2c],0xb
 80526fb:	c7 43 30 0c 00 00 00 	mov    DWORD PTR [ebx+0x30],0xc
 8052702:	c7 43 34 0d 00 00 00 	mov    DWORD PTR [ebx+0x34],0xd
 8052709:	c7 43 38 0e 00 00 00 	mov    DWORD PTR [ebx+0x38],0xe
 8052710:	c7 43 3c 0f 00 00 00 	mov    DWORD PTR [ebx+0x3c],0xf
 8052717:	c7 43 40 10 00 00 00 	mov    DWORD PTR [ebx+0x40],0x10
 805271e:	c7 43 44 11 00 00 00 	mov    DWORD PTR [ebx+0x44],0x11
 8052725:	c7 43 48 12 00 00 00 	mov    DWORD PTR [ebx+0x48],0x12
 805272c:	c7 43 4c 13 00 00 00 	mov    DWORD PTR [ebx+0x4c],0x13
 8052733:	c7 43 50 14 00 00 00 	mov    DWORD PTR [ebx+0x50],0x14
 805273a:	c7 43 54 15 00 00 00 	mov    DWORD PTR [ebx+0x54],0x15
 8052741:	c7 43 58 16 00 00 00 	mov    DWORD PTR [ebx+0x58],0x16
 8052748:	c7 43 5c 17 00 00 00 	mov    DWORD PTR [ebx+0x5c],0x17
 805274f:	c7 43 60 18 00 00 00 	mov    DWORD PTR [ebx+0x60],0x18
 8052756:	c7 43 64 19 00 00 00 	mov    DWORD PTR [ebx+0x64],0x19
 805275d:	c7 43 68 1a 00 00 00 	mov    DWORD PTR [ebx+0x68],0x1a
 8052764:	c7 43 6c 1b 00 00 00 	mov    DWORD PTR [ebx+0x6c],0x1b
 805276b:	c7 43 70 1c 00 00 00 	mov    DWORD PTR [ebx+0x70],0x1c
 8052772:	c7 43 74 1d 00 00 00 	mov    DWORD PTR [ebx+0x74],0x1d
 8052779:	c7 43 78 1e 00 00 00 	mov    DWORD PTR [ebx+0x78],0x1e
 8052780:	c7 43 7c 1f 00 00 00 	mov    DWORD PTR [ebx+0x7c],0x1f
 8052787:	c7 83 80 00 00 00 20 	mov    DWORD PTR [ebx+0x80],0x20
 805278e:	00 00 00 
 8052791:	c7 83 84 00 00 00 21 	mov    DWORD PTR [ebx+0x84],0x21
 8052798:	00 00 00 
 805279b:	c7 83 88 00 00 00 22 	mov    DWORD PTR [ebx+0x88],0x22
 80527a2:	00 00 00 
 80527a5:	c7 83 8c 00 00 00 23 	mov    DWORD PTR [ebx+0x8c],0x23
 80527ac:	00 00 00 
 80527af:	c7 83 90 00 00 00 24 	mov    DWORD PTR [ebx+0x90],0x24
 80527b6:	00 00 00 
 80527b9:	c7 83 94 00 00 00 25 	mov    DWORD PTR [ebx+0x94],0x25
 80527c0:	00 00 00 
 80527c3:	c7 83 98 00 00 00 26 	mov    DWORD PTR [ebx+0x98],0x26
 80527ca:	00 00 00 
 80527cd:	c7 83 9c 00 00 00 27 	mov    DWORD PTR [ebx+0x9c],0x27
 80527d4:	00 00 00 
 80527d7:	c7 83 a0 00 00 00 28 	mov    DWORD PTR [ebx+0xa0],0x28
 80527de:	00 00 00 
 80527e1:	c7 83 a4 00 00 00 29 	mov    DWORD PTR [ebx+0xa4],0x29
 80527e8:	00 00 00 
 80527eb:	c7 83 a8 00 00 00 2a 	mov    DWORD PTR [ebx+0xa8],0x2a
 80527f2:	00 00 00 
 80527f5:	c7 83 ac 00 00 00 2b 	mov    DWORD PTR [ebx+0xac],0x2b
 80527fc:	00 00 00 
 80527ff:	c7 83 b0 00 00 00 2c 	mov    DWORD PTR [ebx+0xb0],0x2c
 8052806:	00 00 00 
 8052809:	c7 83 b4 00 00 00 2d 	mov    DWORD PTR [ebx+0xb4],0x2d
 8052810:	00 00 00 
 8052813:	c7 83 b8 00 00 00 2e 	mov    DWORD PTR [ebx+0xb8],0x2e
 805281a:	00 00 00 
 805281d:	c7 83 bc 00 00 00 2f 	mov    DWORD PTR [ebx+0xbc],0x2f
 8052824:	00 00 00 
 8052827:	c7 83 c0 00 00 00 30 	mov    DWORD PTR [ebx+0xc0],0x30
 805282e:	00 00 00 
 8052831:	c7 83 c4 00 00 00 31 	mov    DWORD PTR [ebx+0xc4],0x31
 8052838:	00 00 00 
 805283b:	c7 83 c8 00 00 00 32 	mov    DWORD PTR [ebx+0xc8],0x32
 8052842:	00 00 00 
 8052845:	c7 83 cc 00 00 00 33 	mov    DWORD PTR [ebx+0xcc],0x33
 805284c:	00 00 00 
 805284f:	c7 83 d0 00 00 00 34 	mov    DWORD PTR [ebx+0xd0],0x34
 8052856:	00 00 00 
 8052859:	c7 83 d4 00 00 00 35 	mov    DWORD PTR [ebx+0xd4],0x35
 8052860:	00 00 00 
 8052863:	c7 83 d8 00 00 00 36 	mov    DWORD PTR [ebx+0xd8],0x36
 805286a:	00 00 00 
 805286d:	c7 83 dc 00 00 00 37 	mov    DWORD PTR [ebx+0xdc],0x37
 8052874:	00 00 00 
 8052877:	c7 83 e0 00 00 00 38 	mov    DWORD PTR [ebx+0xe0],0x38
 805287e:	00 00 00 
 8052881:	c7 83 e4 00 00 00 39 	mov    DWORD PTR [ebx+0xe4],0x39
 8052888:	00 00 00 
 805288b:	c7 83 e8 00 00 00 3a 	mov    DWORD PTR [ebx+0xe8],0x3a
 8052892:	00 00 00 
 8052895:	c7 83 ec 00 00 00 3b 	mov    DWORD PTR [ebx+0xec],0x3b
 805289c:	00 00 00 
 805289f:	c7 83 f0 00 00 00 3c 	mov    DWORD PTR [ebx+0xf0],0x3c
 80528a6:	00 00 00 
 80528a9:	c7 83 f4 00 00 00 3d 	mov    DWORD PTR [ebx+0xf4],0x3d
 80528b0:	00 00 00 
 80528b3:	c7 83 f8 00 00 00 3e 	mov    DWORD PTR [ebx+0xf8],0x3e
 80528ba:	00 00 00 
 80528bd:	c7 83 fc 00 00 00 3f 	mov    DWORD PTR [ebx+0xfc],0x3f
 80528c4:	00 00 00 
 80528c7:	c7 83 00 01 00 00 40 	mov    DWORD PTR [ebx+0x100],0x40
 80528ce:	00 00 00 
 80528d1:	c7 83 04 01 00 00 41 	mov    DWORD PTR [ebx+0x104],0x41
 80528d8:	00 00 00 
 80528db:	c7 83 08 01 00 00 42 	mov    DWORD PTR [ebx+0x108],0x42
 80528e2:	00 00 00 
 80528e5:	c7 83 0c 01 00 00 43 	mov    DWORD PTR [ebx+0x10c],0x43
 80528ec:	00 00 00 
 80528ef:	c7 83 10 01 00 00 44 	mov    DWORD PTR [ebx+0x110],0x44
 80528f6:	00 00 00 
 80528f9:	c7 83 14 01 00 00 45 	mov    DWORD PTR [ebx+0x114],0x45
 8052900:	00 00 00 
 8052903:	c7 83 18 01 00 00 46 	mov    DWORD PTR [ebx+0x118],0x46
 805290a:	00 00 00 
 805290d:	c7 83 1c 01 00 00 47 	mov    DWORD PTR [ebx+0x11c],0x47
 8052914:	00 00 00 
 8052917:	c7 83 20 01 00 00 48 	mov    DWORD PTR [ebx+0x120],0x48
 805291e:	00 00 00 
 8052921:	c7 83 24 01 00 00 49 	mov    DWORD PTR [ebx+0x124],0x49
 8052928:	00 00 00 
 805292b:	c7 83 28 01 00 00 4a 	mov    DWORD PTR [ebx+0x128],0x4a
 8052932:	00 00 00 
 8052935:	c7 83 2c 01 00 00 4b 	mov    DWORD PTR [ebx+0x12c],0x4b
 805293c:	00 00 00 
 805293f:	c7 83 30 01 00 00 4c 	mov    DWORD PTR [ebx+0x130],0x4c
 8052946:	00 00 00 
 8052949:	c7 83 34 01 00 00 4d 	mov    DWORD PTR [ebx+0x134],0x4d
 8052950:	00 00 00 
 8052953:	c7 83 38 01 00 00 4e 	mov    DWORD PTR [ebx+0x138],0x4e
 805295a:	00 00 00 
 805295d:	c7 83 3c 01 00 00 4f 	mov    DWORD PTR [ebx+0x13c],0x4f
 8052964:	00 00 00 
 8052967:	c7 83 40 01 00 00 50 	mov    DWORD PTR [ebx+0x140],0x50
 805296e:	00 00 00 
 8052971:	c7 83 44 01 00 00 51 	mov    DWORD PTR [ebx+0x144],0x51
 8052978:	00 00 00 
 805297b:	c7 83 48 01 00 00 52 	mov    DWORD PTR [ebx+0x148],0x52
 8052982:	00 00 00 
 8052985:	c7 83 4c 01 00 00 53 	mov    DWORD PTR [ebx+0x14c],0x53
 805298c:	00 00 00 
 805298f:	c7 83 50 01 00 00 54 	mov    DWORD PTR [ebx+0x150],0x54
 8052996:	00 00 00 
 8052999:	c7 83 54 01 00 00 55 	mov    DWORD PTR [ebx+0x154],0x55
 80529a0:	00 00 00 
 80529a3:	c7 83 58 01 00 00 56 	mov    DWORD PTR [ebx+0x158],0x56
 80529aa:	00 00 00 
 80529ad:	c7 83 5c 01 00 00 57 	mov    DWORD PTR [ebx+0x15c],0x57
 80529b4:	00 00 00 
 80529b7:	c7 83 60 01 00 00 58 	mov    DWORD PTR [ebx+0x160],0x58
 80529be:	00 00 00 
 80529c1:	c7 83 64 01 00 00 59 	mov    DWORD PTR [ebx+0x164],0x59
 80529c8:	00 00 00 
 80529cb:	c7 83 68 01 00 00 5a 	mov    DWORD PTR [ebx+0x168],0x5a
 80529d2:	00 00 00 
 80529d5:	c7 83 6c 01 00 00 5b 	mov    DWORD PTR [ebx+0x16c],0x5b
 80529dc:	00 00 00 
 80529df:	c7 83 70 01 00 00 5c 	mov    DWORD PTR [ebx+0x170],0x5c
 80529e6:	00 00 00 
 80529e9:	c7 83 74 01 00 00 5d 	mov    DWORD PTR [ebx+0x174],0x5d
 80529f0:	00 00 00 
 80529f3:	c7 83 78 01 00 00 5e 	mov    DWORD PTR [ebx+0x178],0x5e
 80529fa:	00 00 00 
 80529fd:	c7 83 7c 01 00 00 5f 	mov    DWORD PTR [ebx+0x17c],0x5f
 8052a04:	00 00 00 
 8052a07:	c7 83 80 01 00 00 60 	mov    DWORD PTR [ebx+0x180],0x60
 8052a0e:	00 00 00 
 8052a11:	c7 83 84 01 00 00 61 	mov    DWORD PTR [ebx+0x184],0x61
 8052a18:	00 00 00 
 8052a1b:	c7 83 88 01 00 00 62 	mov    DWORD PTR [ebx+0x188],0x62
 8052a22:	00 00 00 
 8052a25:	c7 83 8c 01 00 00 63 	mov    DWORD PTR [ebx+0x18c],0x63
 8052a2c:	00 00 00 
 8052a2f:	c7 83 90 01 00 00 64 	mov    DWORD PTR [ebx+0x190],0x64
 8052a36:	00 00 00 
 8052a39:	c7 83 94 01 00 00 65 	mov    DWORD PTR [ebx+0x194],0x65
 8052a40:	00 00 00 
 8052a43:	c7 83 98 01 00 00 66 	mov    DWORD PTR [ebx+0x198],0x66
 8052a4a:	00 00 00 
 8052a4d:	c7 83 9c 01 00 00 67 	mov    DWORD PTR [ebx+0x19c],0x67
 8052a54:	00 00 00 
 8052a57:	c7 83 a0 01 00 00 68 	mov    DWORD PTR [ebx+0x1a0],0x68
 8052a5e:	00 00 00 
 8052a61:	c7 83 a4 01 00 00 69 	mov    DWORD PTR [ebx+0x1a4],0x69
 8052a68:	00 00 00 
 8052a6b:	c7 83 a8 01 00 00 6a 	mov    DWORD PTR [ebx+0x1a8],0x6a
 8052a72:	00 00 00 
 8052a75:	c7 83 ac 01 00 00 6b 	mov    DWORD PTR [ebx+0x1ac],0x6b
 8052a7c:	00 00 00 
 8052a7f:	c7 83 b0 01 00 00 6c 	mov    DWORD PTR [ebx+0x1b0],0x6c
 8052a86:	00 00 00 
 8052a89:	c7 83 b4 01 00 00 6d 	mov    DWORD PTR [ebx+0x1b4],0x6d
 8052a90:	00 00 00 
 8052a93:	c7 83 b8 01 00 00 6e 	mov    DWORD PTR [ebx+0x1b8],0x6e
 8052a9a:	00 00 00 
 8052a9d:	c7 83 bc 01 00 00 6f 	mov    DWORD PTR [ebx+0x1bc],0x6f
 8052aa4:	00 00 00 
 8052aa7:	c7 83 c0 01 00 00 70 	mov    DWORD PTR [ebx+0x1c0],0x70
 8052aae:	00 00 00 
 8052ab1:	c7 83 c4 01 00 00 71 	mov    DWORD PTR [ebx+0x1c4],0x71
 8052ab8:	00 00 00 
 8052abb:	c7 83 c8 01 00 00 72 	mov    DWORD PTR [ebx+0x1c8],0x72
 8052ac2:	00 00 00 
 8052ac5:	c7 83 cc 01 00 00 73 	mov    DWORD PTR [ebx+0x1cc],0x73
 8052acc:	00 00 00 
 8052acf:	c7 83 d0 01 00 00 74 	mov    DWORD PTR [ebx+0x1d0],0x74
 8052ad6:	00 00 00 
 8052ad9:	c7 83 d4 01 00 00 75 	mov    DWORD PTR [ebx+0x1d4],0x75
 8052ae0:	00 00 00 
 8052ae3:	c7 83 d8 01 00 00 76 	mov    DWORD PTR [ebx+0x1d8],0x76
 8052aea:	00 00 00 
 8052aed:	c7 83 dc 01 00 00 77 	mov    DWORD PTR [ebx+0x1dc],0x77
 8052af4:	00 00 00 
 8052af7:	c7 83 e0 01 00 00 78 	mov    DWORD PTR [ebx+0x1e0],0x78
 8052afe:	00 00 00 
 8052b01:	c7 83 e4 01 00 00 79 	mov    DWORD PTR [ebx+0x1e4],0x79
 8052b08:	00 00 00 
 8052b0b:	c7 83 e8 01 00 00 7a 	mov    DWORD PTR [ebx+0x1e8],0x7a
 8052b12:	00 00 00 
 8052b15:	c7 83 ec 01 00 00 7b 	mov    DWORD PTR [ebx+0x1ec],0x7b
 8052b1c:	00 00 00 
 8052b1f:	c7 83 f0 01 00 00 7c 	mov    DWORD PTR [ebx+0x1f0],0x7c
 8052b26:	00 00 00 
 8052b29:	c7 83 f4 01 00 00 7d 	mov    DWORD PTR [ebx+0x1f4],0x7d
 8052b30:	00 00 00 
 8052b33:	c7 83 f8 01 00 00 7e 	mov    DWORD PTR [ebx+0x1f8],0x7e
 8052b3a:	00 00 00 
 8052b3d:	c7 83 fc 01 00 00 7f 	mov    DWORD PTR [ebx+0x1fc],0x7f
 8052b44:	00 00 00 
 8052b47:	c7 83 00 02 00 00 80 	mov    DWORD PTR [ebx+0x200],0x80
 8052b4e:	00 00 00 
 8052b51:	c7 83 04 02 00 00 81 	mov    DWORD PTR [ebx+0x204],0x81
 8052b58:	00 00 00 
 8052b5b:	c7 83 08 02 00 00 82 	mov    DWORD PTR [ebx+0x208],0x82
 8052b62:	00 00 00 
 8052b65:	c7 83 0c 02 00 00 83 	mov    DWORD PTR [ebx+0x20c],0x83
 8052b6c:	00 00 00 
 8052b6f:	c7 83 10 02 00 00 84 	mov    DWORD PTR [ebx+0x210],0x84
 8052b76:	00 00 00 
 8052b79:	c7 83 14 02 00 00 85 	mov    DWORD PTR [ebx+0x214],0x85
 8052b80:	00 00 00 
 8052b83:	c7 83 18 02 00 00 86 	mov    DWORD PTR [ebx+0x218],0x86
 8052b8a:	00 00 00 
 8052b8d:	c7 83 1c 02 00 00 87 	mov    DWORD PTR [ebx+0x21c],0x87
 8052b94:	00 00 00 
 8052b97:	c7 83 20 02 00 00 88 	mov    DWORD PTR [ebx+0x220],0x88
 8052b9e:	00 00 00 
 8052ba1:	c7 83 24 02 00 00 89 	mov    DWORD PTR [ebx+0x224],0x89
 8052ba8:	00 00 00 
 8052bab:	c7 83 28 02 00 00 8a 	mov    DWORD PTR [ebx+0x228],0x8a
 8052bb2:	00 00 00 
 8052bb5:	c7 83 2c 02 00 00 8b 	mov    DWORD PTR [ebx+0x22c],0x8b
 8052bbc:	00 00 00 
 8052bbf:	c7 83 30 02 00 00 8c 	mov    DWORD PTR [ebx+0x230],0x8c
 8052bc6:	00 00 00 
 8052bc9:	c7 83 34 02 00 00 8d 	mov    DWORD PTR [ebx+0x234],0x8d
 8052bd0:	00 00 00 
 8052bd3:	c7 83 38 02 00 00 8e 	mov    DWORD PTR [ebx+0x238],0x8e
 8052bda:	00 00 00 
 8052bdd:	c7 83 3c 02 00 00 8f 	mov    DWORD PTR [ebx+0x23c],0x8f
 8052be4:	00 00 00 
 8052be7:	c7 83 40 02 00 00 90 	mov    DWORD PTR [ebx+0x240],0x90
 8052bee:	00 00 00 
 8052bf1:	c7 83 44 02 00 00 91 	mov    DWORD PTR [ebx+0x244],0x91
 8052bf8:	00 00 00 
 8052bfb:	c7 83 48 02 00 00 92 	mov    DWORD PTR [ebx+0x248],0x92
 8052c02:	00 00 00 
 8052c05:	c7 83 4c 02 00 00 93 	mov    DWORD PTR [ebx+0x24c],0x93
 8052c0c:	00 00 00 
 8052c0f:	c7 83 50 02 00 00 94 	mov    DWORD PTR [ebx+0x250],0x94
 8052c16:	00 00 00 
 8052c19:	c7 83 54 02 00 00 95 	mov    DWORD PTR [ebx+0x254],0x95
 8052c20:	00 00 00 
 8052c23:	c7 83 58 02 00 00 96 	mov    DWORD PTR [ebx+0x258],0x96
 8052c2a:	00 00 00 
 8052c2d:	c7 83 5c 02 00 00 97 	mov    DWORD PTR [ebx+0x25c],0x97
 8052c34:	00 00 00 
 8052c37:	c7 83 60 02 00 00 98 	mov    DWORD PTR [ebx+0x260],0x98
 8052c3e:	00 00 00 
 8052c41:	c7 83 64 02 00 00 99 	mov    DWORD PTR [ebx+0x264],0x99
 8052c48:	00 00 00 
 8052c4b:	c7 83 68 02 00 00 9a 	mov    DWORD PTR [ebx+0x268],0x9a
 8052c52:	00 00 00 
 8052c55:	c7 83 6c 02 00 00 9b 	mov    DWORD PTR [ebx+0x26c],0x9b
 8052c5c:	00 00 00 
 8052c5f:	c7 83 70 02 00 00 9c 	mov    DWORD PTR [ebx+0x270],0x9c
 8052c66:	00 00 00 
 8052c69:	c7 83 74 02 00 00 9d 	mov    DWORD PTR [ebx+0x274],0x9d
 8052c70:	00 00 00 
 8052c73:	c7 83 78 02 00 00 9e 	mov    DWORD PTR [ebx+0x278],0x9e
 8052c7a:	00 00 00 
 8052c7d:	c7 83 7c 02 00 00 9f 	mov    DWORD PTR [ebx+0x27c],0x9f
 8052c84:	00 00 00 
 8052c87:	c7 83 80 02 00 00 a0 	mov    DWORD PTR [ebx+0x280],0xa0
 8052c8e:	00 00 00 
 8052c91:	c7 83 84 02 00 00 a1 	mov    DWORD PTR [ebx+0x284],0xa1
 8052c98:	00 00 00 
 8052c9b:	c7 83 88 02 00 00 a2 	mov    DWORD PTR [ebx+0x288],0xa2
 8052ca2:	00 00 00 
 8052ca5:	c7 83 8c 02 00 00 a3 	mov    DWORD PTR [ebx+0x28c],0xa3
 8052cac:	00 00 00 
 8052caf:	c7 83 90 02 00 00 a4 	mov    DWORD PTR [ebx+0x290],0xa4
 8052cb6:	00 00 00 
 8052cb9:	c7 83 94 02 00 00 a5 	mov    DWORD PTR [ebx+0x294],0xa5
 8052cc0:	00 00 00 
 8052cc3:	c7 83 98 02 00 00 a6 	mov    DWORD PTR [ebx+0x298],0xa6
 8052cca:	00 00 00 
 8052ccd:	c7 83 9c 02 00 00 a7 	mov    DWORD PTR [ebx+0x29c],0xa7
 8052cd4:	00 00 00 
 8052cd7:	c7 83 a0 02 00 00 a8 	mov    DWORD PTR [ebx+0x2a0],0xa8
 8052cde:	00 00 00 
 8052ce1:	c7 83 a4 02 00 00 a9 	mov    DWORD PTR [ebx+0x2a4],0xa9
 8052ce8:	00 00 00 
 8052ceb:	c7 83 a8 02 00 00 aa 	mov    DWORD PTR [ebx+0x2a8],0xaa
 8052cf2:	00 00 00 
 8052cf5:	c7 83 ac 02 00 00 ab 	mov    DWORD PTR [ebx+0x2ac],0xab
 8052cfc:	00 00 00 
 8052cff:	c7 83 b0 02 00 00 ac 	mov    DWORD PTR [ebx+0x2b0],0xac
 8052d06:	00 00 00 
 8052d09:	c7 83 b4 02 00 00 ad 	mov    DWORD PTR [ebx+0x2b4],0xad
 8052d10:	00 00 00 
 8052d13:	c7 83 b8 02 00 00 ae 	mov    DWORD PTR [ebx+0x2b8],0xae
 8052d1a:	00 00 00 
 8052d1d:	c7 83 bc 02 00 00 af 	mov    DWORD PTR [ebx+0x2bc],0xaf
 8052d24:	00 00 00 
 8052d27:	c7 83 c0 02 00 00 b0 	mov    DWORD PTR [ebx+0x2c0],0xb0
 8052d2e:	00 00 00 
 8052d31:	c7 83 c4 02 00 00 b1 	mov    DWORD PTR [ebx+0x2c4],0xb1
 8052d38:	00 00 00 
 8052d3b:	c7 83 c8 02 00 00 b2 	mov    DWORD PTR [ebx+0x2c8],0xb2
 8052d42:	00 00 00 
 8052d45:	c7 83 cc 02 00 00 b3 	mov    DWORD PTR [ebx+0x2cc],0xb3
 8052d4c:	00 00 00 
 8052d4f:	c7 83 d0 02 00 00 b4 	mov    DWORD PTR [ebx+0x2d0],0xb4
 8052d56:	00 00 00 
 8052d59:	c7 83 d4 02 00 00 b5 	mov    DWORD PTR [ebx+0x2d4],0xb5
 8052d60:	00 00 00 
 8052d63:	c7 83 d8 02 00 00 b6 	mov    DWORD PTR [ebx+0x2d8],0xb6
 8052d6a:	00 00 00 
 8052d6d:	c7 83 dc 02 00 00 b7 	mov    DWORD PTR [ebx+0x2dc],0xb7
 8052d74:	00 00 00 
 8052d77:	c7 83 e0 02 00 00 b8 	mov    DWORD PTR [ebx+0x2e0],0xb8
 8052d7e:	00 00 00 
 8052d81:	c7 83 e4 02 00 00 b9 	mov    DWORD PTR [ebx+0x2e4],0xb9
 8052d88:	00 00 00 
 8052d8b:	c7 83 e8 02 00 00 ba 	mov    DWORD PTR [ebx+0x2e8],0xba
 8052d92:	00 00 00 
 8052d95:	c7 83 ec 02 00 00 bb 	mov    DWORD PTR [ebx+0x2ec],0xbb
 8052d9c:	00 00 00 
 8052d9f:	c7 83 f0 02 00 00 bc 	mov    DWORD PTR [ebx+0x2f0],0xbc
 8052da6:	00 00 00 
 8052da9:	c7 83 f4 02 00 00 bd 	mov    DWORD PTR [ebx+0x2f4],0xbd
 8052db0:	00 00 00 
 8052db3:	c7 83 f8 02 00 00 be 	mov    DWORD PTR [ebx+0x2f8],0xbe
 8052dba:	00 00 00 
 8052dbd:	c7 83 fc 02 00 00 bf 	mov    DWORD PTR [ebx+0x2fc],0xbf
 8052dc4:	00 00 00 
 8052dc7:	c7 83 00 03 00 00 c0 	mov    DWORD PTR [ebx+0x300],0xc0
 8052dce:	00 00 00 
 8052dd1:	c7 83 04 03 00 00 c1 	mov    DWORD PTR [ebx+0x304],0xc1
 8052dd8:	00 00 00 
 8052ddb:	c7 83 08 03 00 00 c2 	mov    DWORD PTR [ebx+0x308],0xc2
 8052de2:	00 00 00 
 8052de5:	c7 83 0c 03 00 00 c3 	mov    DWORD PTR [ebx+0x30c],0xc3
 8052dec:	00 00 00 
 8052def:	c7 83 10 03 00 00 c4 	mov    DWORD PTR [ebx+0x310],0xc4
 8052df6:	00 00 00 
 8052df9:	c7 83 14 03 00 00 c5 	mov    DWORD PTR [ebx+0x314],0xc5
 8052e00:	00 00 00 
 8052e03:	c7 83 18 03 00 00 c6 	mov    DWORD PTR [ebx+0x318],0xc6
 8052e0a:	00 00 00 
 8052e0d:	c7 83 1c 03 00 00 c7 	mov    DWORD PTR [ebx+0x31c],0xc7
 8052e14:	00 00 00 
 8052e17:	c7 83 20 03 00 00 c8 	mov    DWORD PTR [ebx+0x320],0xc8
 8052e1e:	00 00 00 
 8052e21:	c7 83 24 03 00 00 c9 	mov    DWORD PTR [ebx+0x324],0xc9
 8052e28:	00 00 00 
 8052e2b:	c7 83 28 03 00 00 ca 	mov    DWORD PTR [ebx+0x328],0xca
 8052e32:	00 00 00 
 8052e35:	c7 83 2c 03 00 00 cb 	mov    DWORD PTR [ebx+0x32c],0xcb
 8052e3c:	00 00 00 
 8052e3f:	c7 83 30 03 00 00 cc 	mov    DWORD PTR [ebx+0x330],0xcc
 8052e46:	00 00 00 
 8052e49:	c7 83 34 03 00 00 cd 	mov    DWORD PTR [ebx+0x334],0xcd
 8052e50:	00 00 00 
 8052e53:	c7 83 38 03 00 00 ce 	mov    DWORD PTR [ebx+0x338],0xce
 8052e5a:	00 00 00 
 8052e5d:	c7 83 3c 03 00 00 cf 	mov    DWORD PTR [ebx+0x33c],0xcf
 8052e64:	00 00 00 
 8052e67:	c7 83 40 03 00 00 d0 	mov    DWORD PTR [ebx+0x340],0xd0
 8052e6e:	00 00 00 
 8052e71:	c7 83 44 03 00 00 d1 	mov    DWORD PTR [ebx+0x344],0xd1
 8052e78:	00 00 00 
 8052e7b:	c7 83 48 03 00 00 d2 	mov    DWORD PTR [ebx+0x348],0xd2
 8052e82:	00 00 00 
 8052e85:	c7 83 4c 03 00 00 d3 	mov    DWORD PTR [ebx+0x34c],0xd3
 8052e8c:	00 00 00 
 8052e8f:	c7 83 50 03 00 00 d4 	mov    DWORD PTR [ebx+0x350],0xd4
 8052e96:	00 00 00 
 8052e99:	c7 83 54 03 00 00 d5 	mov    DWORD PTR [ebx+0x354],0xd5
 8052ea0:	00 00 00 
 8052ea3:	c7 83 58 03 00 00 d6 	mov    DWORD PTR [ebx+0x358],0xd6
 8052eaa:	00 00 00 
 8052ead:	c7 83 5c 03 00 00 d7 	mov    DWORD PTR [ebx+0x35c],0xd7
 8052eb4:	00 00 00 
 8052eb7:	c7 83 60 03 00 00 d8 	mov    DWORD PTR [ebx+0x360],0xd8
 8052ebe:	00 00 00 
 8052ec1:	c7 83 64 03 00 00 d9 	mov    DWORD PTR [ebx+0x364],0xd9
 8052ec8:	00 00 00 
 8052ecb:	c7 83 68 03 00 00 da 	mov    DWORD PTR [ebx+0x368],0xda
 8052ed2:	00 00 00 
 8052ed5:	c7 83 6c 03 00 00 db 	mov    DWORD PTR [ebx+0x36c],0xdb
 8052edc:	00 00 00 
 8052edf:	c7 83 70 03 00 00 dc 	mov    DWORD PTR [ebx+0x370],0xdc
 8052ee6:	00 00 00 
 8052ee9:	c7 83 74 03 00 00 dd 	mov    DWORD PTR [ebx+0x374],0xdd
 8052ef0:	00 00 00 
 8052ef3:	c7 83 78 03 00 00 de 	mov    DWORD PTR [ebx+0x378],0xde
 8052efa:	00 00 00 
 8052efd:	c7 83 7c 03 00 00 df 	mov    DWORD PTR [ebx+0x37c],0xdf
 8052f04:	00 00 00 
 8052f07:	c7 83 80 03 00 00 e0 	mov    DWORD PTR [ebx+0x380],0xe0
 8052f0e:	00 00 00 
 8052f11:	c7 83 84 03 00 00 e1 	mov    DWORD PTR [ebx+0x384],0xe1
 8052f18:	00 00 00 
 8052f1b:	c7 83 88 03 00 00 e2 	mov    DWORD PTR [ebx+0x388],0xe2
 8052f22:	00 00 00 
 8052f25:	c7 83 8c 03 00 00 e3 	mov    DWORD PTR [ebx+0x38c],0xe3
 8052f2c:	00 00 00 
 8052f2f:	c7 83 90 03 00 00 e4 	mov    DWORD PTR [ebx+0x390],0xe4
 8052f36:	00 00 00 
 8052f39:	c7 83 94 03 00 00 e5 	mov    DWORD PTR [ebx+0x394],0xe5
 8052f40:	00 00 00 
 8052f43:	c7 83 98 03 00 00 e6 	mov    DWORD PTR [ebx+0x398],0xe6
 8052f4a:	00 00 00 
 8052f4d:	c7 83 9c 03 00 00 e7 	mov    DWORD PTR [ebx+0x39c],0xe7
 8052f54:	00 00 00 
 8052f57:	c7 83 a0 03 00 00 e8 	mov    DWORD PTR [ebx+0x3a0],0xe8
 8052f5e:	00 00 00 
 8052f61:	c7 83 a4 03 00 00 e9 	mov    DWORD PTR [ebx+0x3a4],0xe9
 8052f68:	00 00 00 
 8052f6b:	c7 83 a8 03 00 00 ea 	mov    DWORD PTR [ebx+0x3a8],0xea
 8052f72:	00 00 00 
 8052f75:	c7 83 ac 03 00 00 eb 	mov    DWORD PTR [ebx+0x3ac],0xeb
 8052f7c:	00 00 00 
 8052f7f:	c7 83 b0 03 00 00 ec 	mov    DWORD PTR [ebx+0x3b0],0xec
 8052f86:	00 00 00 
 8052f89:	c7 83 b4 03 00 00 ed 	mov    DWORD PTR [ebx+0x3b4],0xed
 8052f90:	00 00 00 
 8052f93:	c7 83 b8 03 00 00 ee 	mov    DWORD PTR [ebx+0x3b8],0xee
 8052f9a:	00 00 00 
 8052f9d:	c7 83 bc 03 00 00 ef 	mov    DWORD PTR [ebx+0x3bc],0xef
 8052fa4:	00 00 00 
 8052fa7:	c7 83 c0 03 00 00 f0 	mov    DWORD PTR [ebx+0x3c0],0xf0
 8052fae:	00 00 00 
 8052fb1:	c7 83 c4 03 00 00 f1 	mov    DWORD PTR [ebx+0x3c4],0xf1
 8052fb8:	00 00 00 
 8052fbb:	c7 83 c8 03 00 00 f2 	mov    DWORD PTR [ebx+0x3c8],0xf2
 8052fc2:	00 00 00 
 8052fc5:	c7 83 cc 03 00 00 f3 	mov    DWORD PTR [ebx+0x3cc],0xf3
 8052fcc:	00 00 00 
 8052fcf:	c7 83 d0 03 00 00 f4 	mov    DWORD PTR [ebx+0x3d0],0xf4
 8052fd6:	00 00 00 
 8052fd9:	c7 83 d4 03 00 00 f5 	mov    DWORD PTR [ebx+0x3d4],0xf5
 8052fe0:	00 00 00 
 8052fe3:	c7 83 d8 03 00 00 f6 	mov    DWORD PTR [ebx+0x3d8],0xf6
 8052fea:	00 00 00 
 8052fed:	c7 83 dc 03 00 00 f7 	mov    DWORD PTR [ebx+0x3dc],0xf7
 8052ff4:	00 00 00 
 8052ff7:	c7 83 e0 03 00 00 f8 	mov    DWORD PTR [ebx+0x3e0],0xf8
 8052ffe:	00 00 00 
 8053001:	c7 83 e4 03 00 00 f9 	mov    DWORD PTR [ebx+0x3e4],0xf9
 8053008:	00 00 00 
 805300b:	c7 83 e8 03 00 00 fa 	mov    DWORD PTR [ebx+0x3e8],0xfa
 8053012:	00 00 00 
 8053015:	c7 83 ec 03 00 00 fb 	mov    DWORD PTR [ebx+0x3ec],0xfb
 805301c:	00 00 00 
 805301f:	c7 83 f0 03 00 00 fc 	mov    DWORD PTR [ebx+0x3f0],0xfc
 8053026:	00 00 00 
 8053029:	c7 83 f4 03 00 00 fd 	mov    DWORD PTR [ebx+0x3f4],0xfd
 8053030:	00 00 00 
 8053033:	c7 83 f8 03 00 00 fe 	mov    DWORD PTR [ebx+0x3f8],0xfe
 805303a:	00 00 00 
 805303d:	c7 83 fc 03 00 00 ff 	mov    DWORD PTR [ebx+0x3fc],0xff
 8053044:	00 00 00 
 8053047:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 805304e:	8b 4c bb fc          	mov    ecx,DWORD PTR [ebx+edi*4-0x4]
 8053052:	8a 45 f0             	mov    al,BYTE PTR [ebp-0x10]
 8053055:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8053058:	01 c8                	add    eax,ecx
 805305a:	02 04 32             	add    al,BYTE PTR [edx+esi*1]
 805305d:	46                   	inc    esi
 805305e:	0f b6 c0             	movzx  eax,al
 8053061:	8d 14 83             	lea    edx,[ebx+eax*4]
 8053064:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053067:	8b 02                	mov    eax,DWORD PTR [edx]
 8053069:	89 44 bb fc          	mov    DWORD PTR [ebx+edi*4-0x4],eax
 805306d:	31 c0                	xor    eax,eax
 805306f:	89 0a                	mov    DWORD PTR [edx],ecx
 8053071:	3b 75 10             	cmp    esi,DWORD PTR [ebp+0x10]
 8053074:	0f 9d c0             	setge  al
 8053077:	47                   	inc    edi
 8053078:	48                   	dec    eax
 8053079:	21 c6                	and    esi,eax
 805307b:	81 ff 01 01 00 00    	cmp    edi,0x101
 8053081:	75 cb                	jne    805304e <rc4_setup+0x9ca>
 8053083:	58                   	pop    eax
 8053084:	5b                   	pop    ebx
 8053085:	5e                   	pop    esi
 8053086:	5f                   	pop    edi
 8053087:	5d                   	pop    ebp
 8053088:	c3                   	ret

08053089 <rc4_crypt>:
 8053089:	55                   	push   ebp
 805308a:	89 e5                	mov    ebp,esp
 805308c:	57                   	push   edi
 805308d:	56                   	push   esi
 805308e:	53                   	push   ebx
 805308f:	83 ec 0c             	sub    esp,0xc
 8053092:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8053095:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053098:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 805309f:	8b 7a 04             	mov    edi,DWORD PTR [edx+0x4]
 80530a2:	83 c2 08             	add    edx,0x8
 80530a5:	8b 00                	mov    eax,DWORD PTR [eax]
 80530a7:	89 55 f0             	mov    DWORD PTR [ebp-0x10],edx
 80530aa:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80530ad:	eb 3b                	jmp    80530ea <rc4_crypt+0x61>
 80530af:	8a 45 ec             	mov    al,BYTE PTR [ebp-0x14]
 80530b2:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 80530b5:	40                   	inc    eax
 80530b6:	0f b6 c0             	movzx  eax,al
 80530b9:	8d 1c 81             	lea    ebx,[ecx+eax*4]
 80530bc:	8b 33                	mov    esi,DWORD PTR [ebx]
 80530be:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80530c1:	8d 04 3e             	lea    eax,[esi+edi*1]
 80530c4:	89 f2                	mov    edx,esi
 80530c6:	0f b6 f8             	movzx  edi,al
 80530c9:	8d 04 b9             	lea    eax,[ecx+edi*4]
 80530cc:	8b 08                	mov    ecx,DWORD PTR [eax]
 80530ce:	89 0b                	mov    DWORD PTR [ebx],ecx
 80530d0:	01 ca                	add    edx,ecx
 80530d2:	8b 4d f0             	mov    ecx,DWORD PTR [ebp-0x10]
 80530d5:	0f b6 d2             	movzx  edx,dl
 80530d8:	89 30                	mov    DWORD PTR [eax],esi
 80530da:	8b 04 91             	mov    eax,DWORD PTR [ecx+edx*4]
 80530dd:	8b 55 e8             	mov    edx,DWORD PTR [ebp-0x18]
 80530e0:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 80530e3:	30 04 0a             	xor    BYTE PTR [edx+ecx*1],al
 80530e6:	42                   	inc    edx
 80530e7:	89 55 e8             	mov    DWORD PTR [ebp-0x18],edx
 80530ea:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80530ed:	39 45 e8             	cmp    DWORD PTR [ebp-0x18],eax
 80530f0:	7c bd                	jl     80530af <rc4_crypt+0x26>
 80530f2:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 80530f5:	8b 55 ec             	mov    edx,DWORD PTR [ebp-0x14]
 80530f8:	89 79 04             	mov    DWORD PTR [ecx+0x4],edi
 80530fb:	89 11                	mov    DWORD PTR [ecx],edx
 80530fd:	83 c4 0c             	add    esp,0xc
 8053100:	5b                   	pop    ebx
 8053101:	5e                   	pop    esi
 8053102:	5f                   	pop    edi
 8053103:	5d                   	pop    ebp
 8053104:	c3                   	ret
 8053105:	90                   	nop
 8053106:	90                   	nop
 8053107:	90                   	nop

08053108 <scheduler_delete_all>:
 8053108:	55                   	push   ebp
 8053109:	89 e5                	mov    ebp,esp
 805310b:	57                   	push   edi
 805310c:	56                   	push   esi
 805310d:	53                   	push   ebx
 805310e:	83 ec 0c             	sub    esp,0xc
 8053111:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8053114:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 8053117:	eb 12                	jmp    805312b <scheduler_delete_all+0x23>
 8053119:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 805311c:	83 ec 0c             	sub    esp,0xc
 805311f:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
 8053122:	53                   	push   ebx
 8053123:	e8 08 63 ff ff       	call   8049430 <free@plt>
 8053128:	83 c4 10             	add    esp,0x10
 805312b:	8b 5e 04             	mov    ebx,DWORD PTR [esi+0x4]
 805312e:	85 db                	test   ebx,ebx
 8053130:	74 29                	je     805315b <scheduler_delete_all+0x53>
 8053132:	39 7b 04             	cmp    DWORD PTR [ebx+0x4],edi
 8053135:	74 e2                	je     8053119 <scheduler_delete_all+0x11>
 8053137:	eb 1b                	jmp    8053154 <scheduler_delete_all+0x4c>
 8053139:	39 7a 04             	cmp    DWORD PTR [edx+0x4],edi
 805313c:	75 14                	jne    8053152 <scheduler_delete_all+0x4a>
 805313e:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 8053141:	83 ec 0c             	sub    esp,0xc
 8053144:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 8053147:	52                   	push   edx
 8053148:	e8 e3 62 ff ff       	call   8049430 <free@plt>
 805314d:	89 da                	mov    edx,ebx
 805314f:	83 c4 10             	add    esp,0x10
 8053152:	89 d3                	mov    ebx,edx
 8053154:	8b 53 0c             	mov    edx,DWORD PTR [ebx+0xc]
 8053157:	85 d2                	test   edx,edx
 8053159:	75 de                	jne    8053139 <scheduler_delete_all+0x31>
 805315b:	8d 65 f4             	lea    esp,[ebp-0xc]
 805315e:	5b                   	pop    ebx
 805315f:	5e                   	pop    esi
 8053160:	5f                   	pop    edi
 8053161:	5d                   	pop    ebp
 8053162:	c3                   	ret

08053163 <cancel_all_task>:
 8053163:	55                   	push   ebp
 8053164:	89 e5                	mov    ebp,esp
 8053166:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053169:	c7 45 08 64 b6 05 08 	mov    DWORD PTR [ebp+0x8],0x805b664
 8053170:	89 45 0c             	mov    DWORD PTR [ebp+0xc],eax
 8053173:	5d                   	pop    ebp
 8053174:	e9 8f ff ff ff       	jmp    8053108 <scheduler_delete_all>

08053179 <scheduler_delete_task>:
 8053179:	55                   	push   ebp
 805317a:	89 e5                	mov    ebp,esp
 805317c:	53                   	push   ebx
 805317d:	83 ec 04             	sub    esp,0x4
 8053180:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8053183:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 8053186:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053189:	8b 51 04             	mov    edx,DWORD PTR [ecx+0x4]
 805318c:	85 d2                	test   edx,edx
 805318e:	74 3f                	je     80531cf <scheduler_delete_task+0x56>
 8053190:	39 5a 04             	cmp    DWORD PTR [edx+0x4],ebx
 8053193:	75 33                	jne    80531c8 <scheduler_delete_task+0x4f>
 8053195:	39 42 08             	cmp    DWORD PTR [edx+0x8],eax
 8053198:	75 2e                	jne    80531c8 <scheduler_delete_task+0x4f>
 805319a:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 805319d:	83 ec 0c             	sub    esp,0xc
 80531a0:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 80531a3:	52                   	push   edx
 80531a4:	eb 0a                	jmp    80531b0 <scheduler_delete_task+0x37>
 80531a6:	8b 41 0c             	mov    eax,DWORD PTR [ecx+0xc]
 80531a9:	83 ec 0c             	sub    esp,0xc
 80531ac:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 80531af:	51                   	push   ecx
 80531b0:	e8 7b 62 ff ff       	call   8049430 <free@plt>
 80531b5:	31 c0                	xor    eax,eax
 80531b7:	83 c4 10             	add    esp,0x10
 80531ba:	eb 16                	jmp    80531d2 <scheduler_delete_task+0x59>
 80531bc:	39 59 04             	cmp    DWORD PTR [ecx+0x4],ebx
 80531bf:	75 05                	jne    80531c6 <scheduler_delete_task+0x4d>
 80531c1:	39 41 08             	cmp    DWORD PTR [ecx+0x8],eax
 80531c4:	74 e0                	je     80531a6 <scheduler_delete_task+0x2d>
 80531c6:	89 ca                	mov    edx,ecx
 80531c8:	8b 4a 0c             	mov    ecx,DWORD PTR [edx+0xc]
 80531cb:	85 c9                	test   ecx,ecx
 80531cd:	75 ed                	jne    80531bc <scheduler_delete_task+0x43>
 80531cf:	83 c8 ff             	or     eax,0xffffffff
 80531d2:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 80531d5:	c9                   	leave
 80531d6:	c3                   	ret

080531d7 <cancel_task>:
 80531d7:	55                   	push   ebp
 80531d8:	89 e5                	mov    ebp,esp
 80531da:	83 ec 0c             	sub    esp,0xc
 80531dd:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 80531e0:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80531e3:	68 64 b6 05 08       	push   0x805b664
 80531e8:	e8 8c ff ff ff       	call   8053179 <scheduler_delete_task>
 80531ed:	83 c4 10             	add    esp,0x10
 80531f0:	c9                   	leave
 80531f1:	c3                   	ret

080531f2 <scheduler_disable>:
 80531f2:	55                   	push   ebp
 80531f3:	89 e5                	mov    ebp,esp
 80531f5:	83 ec 08             	sub    esp,0x8
 80531f8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80531fb:	8b 00                	mov    eax,DWORD PTR [eax]
 80531fd:	85 c0                	test   eax,eax
 80531ff:	74 0c                	je     805320d <scheduler_disable+0x1b>
 8053201:	83 ec 0c             	sub    esp,0xc
 8053204:	50                   	push   eax
 8053205:	e8 86 0d 00 00       	call   8053f90 <stop_timer>
 805320a:	83 c4 10             	add    esp,0x10
 805320d:	c9                   	leave
 805320e:	31 c0                	xor    eax,eax
 8053210:	c3                   	ret

08053211 <scheduler_release>:
 8053211:	55                   	push   ebp
 8053212:	89 e5                	mov    ebp,esp
 8053214:	53                   	push   ebx
 8053215:	83 ec 04             	sub    esp,0x4
 8053218:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 805321b:	8b 03                	mov    eax,DWORD PTR [ebx]
 805321d:	85 c0                	test   eax,eax
 805321f:	74 0c                	je     805322d <scheduler_release+0x1c>
 8053221:	83 ec 0c             	sub    esp,0xc
 8053224:	50                   	push   eax
 8053225:	e8 66 0d 00 00       	call   8053f90 <stop_timer>
 805322a:	83 c4 10             	add    esp,0x10
 805322d:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 8053230:	eb 11                	jmp    8053243 <scheduler_release+0x32>
 8053232:	8b 58 0c             	mov    ebx,DWORD PTR [eax+0xc]
 8053235:	83 ec 0c             	sub    esp,0xc
 8053238:	50                   	push   eax
 8053239:	e8 f2 61 ff ff       	call   8049430 <free@plt>
 805323e:	83 c4 10             	add    esp,0x10
 8053241:	89 d8                	mov    eax,ebx
 8053243:	85 c0                	test   eax,eax
 8053245:	75 eb                	jne    8053232 <scheduler_release+0x21>
 8053247:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 805324a:	c9                   	leave
 805324b:	c3                   	ret

0805324c <scheduler_enable>:
 805324c:	55                   	push   ebp
 805324d:	89 e5                	mov    ebp,esp
 805324f:	53                   	push   ebx
 8053250:	83 ec 04             	sub    esp,0x4
 8053253:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8053256:	83 3b 00             	cmp    DWORD PTR [ebx],0x0
 8053259:	75 1e                	jne    8053279 <scheduler_enable+0x2d>
 805325b:	68 72 75 05 08       	push   0x8057572
 8053260:	68 52 33 05 08       	push   0x8053352
 8053265:	53                   	push   ebx
 8053266:	6a 00                	push   0x0
 8053268:	e8 72 0e 00 00       	call   80540df <_create_timer>
 805326d:	83 c4 10             	add    esp,0x10
 8053270:	83 ca ff             	or     edx,0xffffffff
 8053273:	85 c0                	test   eax,eax
 8053275:	89 03                	mov    DWORD PTR [ebx],eax
 8053277:	74 10                	je     8053289 <scheduler_enable+0x3d>
 8053279:	50                   	push   eax
 805327a:	50                   	push   eax
 805327b:	6a ff                	push   0xffffffff
 805327d:	ff 33                	push   DWORD PTR [ebx]
 805327f:	e8 12 0f 00 00       	call   8054196 <start_timer>
 8053284:	83 c4 10             	add    esp,0x10
 8053287:	89 c2                	mov    edx,eax
 8053289:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 805328c:	89 d0                	mov    eax,edx
 805328e:	c9                   	leave
 805328f:	c3                   	ret

08053290 <scheduler_add_task>:
 8053290:	55                   	push   ebp
 8053291:	89 e5                	mov    ebp,esp
 8053293:	57                   	push   edi
 8053294:	56                   	push   esi
 8053295:	53                   	push   ebx
 8053296:	83 ec 10             	sub    esp,0x10
 8053299:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 805329c:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 805329f:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 80532a2:	8b 7d 14             	mov    edi,DWORD PTR [ebp+0x14]
 80532a5:	56                   	push   esi
 80532a6:	e8 ce fe ff ff       	call   8053179 <scheduler_delete_task>
 80532ab:	c7 04 24 60 00 00 00 	mov    DWORD PTR [esp],0x60
 80532b2:	e8 59 63 ff ff       	call   8049610 <malloc@plt>
 80532b7:	83 c4 10             	add    esp,0x10
 80532ba:	89 c3                	mov    ebx,eax
 80532bc:	83 c8 ff             	or     eax,0xffffffff
 80532bf:	85 db                	test   ebx,ebx
 80532c1:	74 6c                	je     805332f <scheduler_add_task+0x9f>
 80532c3:	52                   	push   edx
 80532c4:	6a 60                	push   0x60
 80532c6:	6a 00                	push   0x0
 80532c8:	53                   	push   ebx
 80532c9:	e8 a2 60 ff ff       	call   8049370 <memset@plt>
 80532ce:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80532d1:	83 c4 10             	add    esp,0x10
 80532d4:	8b 56 04             	mov    edx,DWORD PTR [esi+0x4]
 80532d7:	89 3b                	mov    DWORD PTR [ebx],edi
 80532d9:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 80532dc:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80532df:	85 d2                	test   edx,edx
 80532e1:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
 80532e4:	74 06                	je     80532ec <scheduler_add_task+0x5c>
 80532e6:	3b 3a                	cmp    edi,DWORD PTR [edx]
 80532e8:	7c 3d                	jl     8053327 <scheduler_add_task+0x97>
 80532ea:	eb 20                	jmp    805330c <scheduler_add_task+0x7c>
 80532ec:	83 ec 0c             	sub    esp,0xc
 80532ef:	c7 43 0c 00 00 00 00 	mov    DWORD PTR [ebx+0xc],0x0
 80532f6:	89 5e 04             	mov    DWORD PTR [esi+0x4],ebx
 80532f9:	56                   	push   esi
 80532fa:	e8 4d ff ff ff       	call   805324c <scheduler_enable>
 80532ff:	31 c0                	xor    eax,eax
 8053301:	83 c4 10             	add    esp,0x10
 8053304:	eb 29                	jmp    805332f <scheduler_add_task+0x9f>
 8053306:	3b 38                	cmp    edi,DWORD PTR [eax]
 8053308:	7f 15                	jg     805331f <scheduler_add_task+0x8f>
 805330a:	89 c2                	mov    edx,eax
 805330c:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 805330f:	85 c0                	test   eax,eax
 8053311:	75 f3                	jne    8053306 <scheduler_add_task+0x76>
 8053313:	89 5a 0c             	mov    DWORD PTR [edx+0xc],ebx
 8053316:	c7 43 0c 00 00 00 00 	mov    DWORD PTR [ebx+0xc],0x0
 805331d:	eb 10                	jmp    805332f <scheduler_add_task+0x9f>
 805331f:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 8053322:	89 5a 0c             	mov    DWORD PTR [edx+0xc],ebx
 8053325:	eb 06                	jmp    805332d <scheduler_add_task+0x9d>
 8053327:	89 53 0c             	mov    DWORD PTR [ebx+0xc],edx
 805332a:	89 5e 04             	mov    DWORD PTR [esi+0x4],ebx
 805332d:	31 c0                	xor    eax,eax
 805332f:	8d 65 f4             	lea    esp,[ebp-0xc]
 8053332:	5b                   	pop    ebx
 8053333:	5e                   	pop    esi
 8053334:	5f                   	pop    edi
 8053335:	5d                   	pop    ebp
 8053336:	c3                   	ret

08053337 <schedule_task>:
 8053337:	55                   	push   ebp
 8053338:	89 e5                	mov    ebp,esp
 805333a:	83 ec 08             	sub    esp,0x8
 805333d:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 8053340:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8053343:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8053346:	68 64 b6 05 08       	push   0x805b664
 805334b:	e8 40 ff ff ff       	call   8053290 <scheduler_add_task>
 8053350:	c9                   	leave
 8053351:	c3                   	ret

08053352 <scheduler_callback>:
 8053352:	55                   	push   ebp
 8053353:	89 e5                	mov    ebp,esp
 8053355:	57                   	push   edi
 8053356:	56                   	push   esi
 8053357:	53                   	push   ebx
 8053358:	83 ec 0c             	sub    esp,0xc
 805335b:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 805335e:	8b 56 04             	mov    edx,DWORD PTR [esi+0x4]
 8053361:	85 d2                	test   edx,edx
 8053363:	74 42                	je     80533a7 <scheduler_callback+0x55>
 8053365:	8b 42 0c             	mov    eax,DWORD PTR [edx+0xc]
 8053368:	83 ec 0c             	sub    esp,0xc
 805336b:	8b 5a 08             	mov    ebx,DWORD PTR [edx+0x8]
 805336e:	8b 7a 04             	mov    edi,DWORD PTR [edx+0x4]
 8053371:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
 8053374:	52                   	push   edx
 8053375:	e8 b6 60 ff ff       	call   8049430 <free@plt>
 805337a:	89 1c 24             	mov    DWORD PTR [esp],ebx
 805337d:	e8 70 d7 ff ff       	call   8050af2 <log_function_enter>
 8053382:	83 c4 10             	add    esp,0x10
 8053385:	85 c0                	test   eax,eax
 8053387:	74 09                	je     8053392 <scheduler_callback+0x40>
 8053389:	83 ec 0c             	sub    esp,0xc
 805338c:	57                   	push   edi
 805338d:	ff d3                	call   ebx
 805338f:	83 c4 10             	add    esp,0x10
 8053392:	83 ec 0c             	sub    esp,0xc
 8053395:	53                   	push   ebx
 8053396:	e8 71 d7 ff ff       	call   8050b0c <log_function_exit>
 805339b:	83 c4 10             	add    esp,0x10
 805339e:	83 7e 04 00          	cmp    DWORD PTR [esi+0x4],0x0
 80533a2:	75 0f                	jne    80533b3 <scheduler_callback+0x61>
 80533a4:	89 75 08             	mov    DWORD PTR [ebp+0x8],esi
 80533a7:	8d 65 f4             	lea    esp,[ebp-0xc]
 80533aa:	5b                   	pop    ebx
 80533ab:	5e                   	pop    esi
 80533ac:	5f                   	pop    edi
 80533ad:	5d                   	pop    ebp
 80533ae:	e9 3f fe ff ff       	jmp    80531f2 <scheduler_disable>
 80533b3:	8d 65 f4             	lea    esp,[ebp-0xc]
 80533b6:	5b                   	pop    ebx
 80533b7:	5e                   	pop    esi
 80533b8:	5f                   	pop    edi
 80533b9:	5d                   	pop    ebp
 80533ba:	c3                   	ret

080533bb <scheduler_init>:
 80533bb:	55                   	push   ebp
 80533bc:	31 c0                	xor    eax,eax
 80533be:	89 e5                	mov    ebp,esp
 80533c0:	57                   	push   edi
 80533c1:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 80533c4:	fc                   	cld
 80533c5:	ab                   	stos   DWORD PTR es:[edi],eax
 80533c6:	ab                   	stos   DWORD PTR es:[edi],eax
 80533c7:	5f                   	pop    edi
 80533c8:	5d                   	pop    ebp
 80533c9:	c3                   	ret
 80533ca:	90                   	nop
 80533cb:	90                   	nop

080533cc <signal_handler_init>:
 80533cc:	55                   	push   ebp
 80533cd:	89 e5                	mov    ebp,esp
 80533cf:	83 ec 10             	sub    esp,0x10
 80533d2:	68 0d 34 05 08       	push   0x805340d
 80533d7:	6a 04                	push   0x4
 80533d9:	e8 62 5e ff ff       	call   8049240 <signal@plt>
 80533de:	58                   	pop    eax
 80533df:	5a                   	pop    edx
 80533e0:	68 0d 34 05 08       	push   0x805340d
 80533e5:	6a 0b                	push   0xb
 80533e7:	e8 54 5e ff ff       	call   8049240 <signal@plt>
 80533ec:	59                   	pop    ecx
 80533ed:	58                   	pop    eax
 80533ee:	68 0d 34 05 08       	push   0x805340d
 80533f3:	6a 06                	push   0x6
 80533f5:	e8 46 5e ff ff       	call   8049240 <signal@plt>
 80533fa:	58                   	pop    eax
 80533fb:	5a                   	pop    edx
 80533fc:	68 0d 34 05 08       	push   0x805340d
 8053401:	6a 07                	push   0x7
 8053403:	e8 38 5e ff ff       	call   8049240 <signal@plt>
 8053408:	83 c4 10             	add    esp,0x10
 805340b:	c9                   	leave
 805340c:	c3                   	ret

0805340d <sighandler>:
 805340d:	55                   	push   ebp
 805340e:	89 e5                	mov    ebp,esp
 8053410:	57                   	push   edi
 8053411:	56                   	push   esi
 8053412:	53                   	push   ebx
 8053413:	81 ec a4 00 00 00    	sub    esp,0xa4
 8053419:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 805341c:	8b 4d 28             	mov    ecx,DWORD PTR [ebp+0x28]
 805341f:	8b 45 24             	mov    eax,DWORD PTR [ebp+0x24]
 8053422:	6a 00                	push   0x0
 8053424:	8b 5d 44             	mov    ebx,DWORD PTR [ebp+0x44]
 8053427:	56                   	push   esi
 8053428:	89 4d 80             	mov    DWORD PTR [ebp-0x80],ecx
 805342b:	89 85 7c ff ff ff    	mov    DWORD PTR [ebp-0x84],eax
 8053431:	e8 0a 5e ff ff       	call   8049240 <signal@plt>
 8053436:	83 c4 0c             	add    esp,0xc
 8053439:	6a 0c                	push   0xc
 805343b:	68 85 75 05 08       	push   0x8057585
 8053440:	6a 02                	push   0x2
 8053442:	e8 d9 5e ff ff       	call   8049320 <write@plt>
 8053447:	8d 46 fc             	lea    eax,[esi-0x4]
 805344a:	83 c4 10             	add    esp,0x10
 805344d:	83 f8 0b             	cmp    eax,0xb
 8053450:	77 2a                	ja     805347c <sighandler+0x6f>
 8053452:	ff 24 85 e8 75 05 08 	jmp    DWORD PTR [eax*4+0x80575e8]
 8053459:	ba 92 75 05 08       	mov    edx,0x8057592
 805345e:	eb 7f                	jmp    80534df <sighandler+0xd2>
 8053460:	ba 9e 75 05 08       	mov    edx,0x805759e
 8053465:	eb 78                	jmp    80534df <sighandler+0xd2>
 8053467:	ba a9 75 05 08       	mov    edx,0x80575a9
 805346c:	eb 71                	jmp    80534df <sighandler+0xd2>
 805346e:	ba be 75 05 08       	mov    edx,0x80575be
 8053473:	eb 6a                	jmp    80534df <sighandler+0xd2>
 8053475:	ba cd 75 05 08       	mov    edx,0x80575cd
 805347a:	eb 63                	jmp    80534df <sighandler+0xd2>
 805347c:	50                   	push   eax
 805347d:	6a 0f                	push   0xf
 805347f:	68 d6 75 05 08       	push   0x80575d6
 8053484:	8d 7d d4             	lea    edi,[ebp-0x2c]
 8053487:	57                   	push   edi
 8053488:	e8 43 60 ff ff       	call   80494d0 <memcpy@plt>
 805348d:	83 c4 10             	add    esp,0x10
 8053490:	83 fe 0a             	cmp    esi,0xa
 8053493:	7e 2e                	jle    80534c3 <sighandler+0xb6>
 8053495:	ba 0a 00 00 00       	mov    edx,0xa
 805349a:	89 f0                	mov    eax,esi
 805349c:	89 d1                	mov    ecx,edx
 805349e:	99                   	cdq
 805349f:	f7 f9                	idiv   ecx
 80534a1:	c6 45 e5 0a          	mov    BYTE PTR [ebp-0x1b],0xa
 80534a5:	c6 45 e6 00          	mov    BYTE PTR [ebp-0x1a],0x0
 80534a9:	89 85 68 ff ff ff    	mov    DWORD PTR [ebp-0x98],eax
 80534af:	8a 85 68 ff ff ff    	mov    al,BYTE PTR [ebp-0x98]
 80534b5:	83 c2 30             	add    edx,0x30
 80534b8:	88 55 e4             	mov    BYTE PTR [ebp-0x1c],dl
 80534bb:	83 c0 30             	add    eax,0x30
 80534be:	88 45 e3             	mov    BYTE PTR [ebp-0x1d],al
 80534c1:	eb 1a                	jmp    80534dd <sighandler+0xd0>
 80534c3:	ba 0a 00 00 00       	mov    edx,0xa
 80534c8:	89 f0                	mov    eax,esi
 80534ca:	89 d1                	mov    ecx,edx
 80534cc:	99                   	cdq
 80534cd:	f7 f9                	idiv   ecx
 80534cf:	c6 45 e4 0a          	mov    BYTE PTR [ebp-0x1c],0xa
 80534d3:	c6 45 e5 00          	mov    BYTE PTR [ebp-0x1b],0x0
 80534d7:	83 c2 30             	add    edx,0x30
 80534da:	88 55 e3             	mov    BYTE PTR [ebp-0x1d],dl
 80534dd:	89 fa                	mov    edx,edi
 80534df:	fc                   	cld
 80534e0:	31 c0                	xor    eax,eax
 80534e2:	89 d7                	mov    edi,edx
 80534e4:	83 c9 ff             	or     ecx,0xffffffff
 80534e7:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80534e9:	50                   	push   eax
 80534ea:	f7 d1                	not    ecx
 80534ec:	49                   	dec    ecx
 80534ed:	51                   	push   ecx
 80534ee:	52                   	push   edx
 80534ef:	6a 02                	push   0x2
 80534f1:	e8 2a 5e ff ff       	call   8049320 <write@plt>
 80534f6:	8d 45 88             	lea    eax,[ebp-0x78]
 80534f9:	6a 13                	push   0x13
 80534fb:	50                   	push   eax
 80534fc:	ff 75 80             	push   DWORD PTR [ebp-0x80]
 80534ff:	ff b5 7c ff ff ff    	push   DWORD PTR [ebp-0x84]
 8053505:	89 5d 84             	mov    DWORD PTR [ebp-0x7c],ebx
 8053508:	31 db                	xor    ebx,ebx
 805350a:	e8 5d d0 ff ff       	call   805056c <btrace_from>
 805350f:	83 c4 20             	add    esp,0x20
 8053512:	40                   	inc    eax
 8053513:	89 85 74 ff ff ff    	mov    DWORD PTR [ebp-0x8c],eax
 8053519:	e9 b7 00 00 00       	jmp    80535d5 <sighandler+0x1c8>
 805351e:	8b 44 9d 84          	mov    eax,DWORD PTR [ebp+ebx*4-0x7c]
 8053522:	83 fb 0a             	cmp    ebx,0xa
 8053525:	c6 45 d4 23          	mov    BYTE PTR [ebp-0x2c],0x23
 8053529:	8d 4d d5             	lea    ecx,[ebp-0x2b]
 805352c:	89 85 78 ff ff ff    	mov    DWORD PTR [ebp-0x88],eax
 8053532:	7e 15                	jle    8053549 <sighandler+0x13c>
 8053534:	ba 0a 00 00 00       	mov    edx,0xa
 8053539:	89 d8                	mov    eax,ebx
 805353b:	89 d7                	mov    edi,edx
 805353d:	99                   	cdq
 805353e:	f7 ff                	idiv   edi
 8053540:	8d 4d d6             	lea    ecx,[ebp-0x2a]
 8053543:	8d 40 30             	lea    eax,[eax+0x30]
 8053546:	88 45 d5             	mov    BYTE PTR [ebp-0x2b],al
 8053549:	ba 0a 00 00 00       	mov    edx,0xa
 805354e:	89 d8                	mov    eax,ebx
 8053550:	89 d7                	mov    edi,edx
 8053552:	99                   	cdq
 8053553:	f7 ff                	idiv   edi
 8053555:	66 bf 1c 00          	mov    di,0x1c
 8053559:	c6 41 01 3a          	mov    BYTE PTR [ecx+0x1],0x3a
 805355d:	c6 41 02 20          	mov    BYTE PTR [ecx+0x2],0x20
 8053561:	c6 41 03 30          	mov    BYTE PTR [ecx+0x3],0x30
 8053565:	c6 41 04 78          	mov    BYTE PTR [ecx+0x4],0x78
 8053569:	83 c2 30             	add    edx,0x30
 805356c:	88 11                	mov    BYTE PTR [ecx],dl
 805356e:	83 c1 05             	add    ecx,0x5
 8053571:	89 8d 68 ff ff ff    	mov    DWORD PTR [ebp-0x98],ecx
 8053577:	8b 85 78 ff ff ff    	mov    eax,DWORD PTR [ebp-0x88]
 805357d:	89 f9                	mov    ecx,edi
 805357f:	d3 e8                	shr    eax,cl
 8053581:	8b 8d 68 ff ff ff    	mov    ecx,DWORD PTR [ebp-0x98]
 8053587:	83 e0 0f             	and    eax,0xf
 805358a:	83 f8 09             	cmp    eax,0x9
 805358d:	8d 51 01             	lea    edx,[ecx+0x1]
 8053590:	7e 05                	jle    8053597 <sighandler+0x18a>
 8053592:	83 c0 57             	add    eax,0x57
 8053595:	eb 09                	jmp    80535a0 <sighandler+0x193>
 8053597:	8b 8d 68 ff ff ff    	mov    ecx,DWORD PTR [ebp-0x98]
 805359d:	83 c0 30             	add    eax,0x30
 80535a0:	83 ef 04             	sub    edi,0x4
 80535a3:	83 ff fc             	cmp    edi,0xfffffffc
 80535a6:	88 01                	mov    BYTE PTR [ecx],al
 80535a8:	89 95 68 ff ff ff    	mov    DWORD PTR [ebp-0x98],edx
 80535ae:	75 c7                	jne    8053577 <sighandler+0x16a>
 80535b0:	c6 02 0a             	mov    BYTE PTR [edx],0xa
 80535b3:	31 c0                	xor    eax,eax
 80535b5:	83 c9 ff             	or     ecx,0xffffffff
 80535b8:	c6 42 01 00          	mov    BYTE PTR [edx+0x1],0x0
 80535bc:	8d 55 d4             	lea    edx,[ebp-0x2c]
 80535bf:	43                   	inc    ebx
 80535c0:	fc                   	cld
 80535c1:	89 d7                	mov    edi,edx
 80535c3:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80535c5:	f7 d1                	not    ecx
 80535c7:	57                   	push   edi
 80535c8:	49                   	dec    ecx
 80535c9:	51                   	push   ecx
 80535ca:	52                   	push   edx
 80535cb:	6a 02                	push   0x2
 80535cd:	e8 4e 5d ff ff       	call   8049320 <write@plt>
 80535d2:	83 c4 10             	add    esp,0x10
 80535d5:	3b 9d 74 ff ff ff    	cmp    ebx,DWORD PTR [ebp-0x8c]
 80535db:	0f 8e 3d ff ff ff    	jle    805351e <sighandler+0x111>
 80535e1:	e8 ca 5b ff ff       	call   80491b0 <getpid@plt>
 80535e6:	51                   	push   ecx
 80535e7:	51                   	push   ecx
 80535e8:	56                   	push   esi
 80535e9:	50                   	push   eax
 80535ea:	e8 81 61 ff ff       	call   8049770 <kill@plt>
 80535ef:	83 c4 10             	add    esp,0x10
 80535f2:	8d 65 f4             	lea    esp,[ebp-0xc]
 80535f5:	5b                   	pop    ebx
 80535f6:	5e                   	pop    esi
 80535f7:	5f                   	pop    edi
 80535f8:	5d                   	pop    ebp
 80535f9:	c3                   	ret
 80535fa:	90                   	nop
 80535fb:	90                   	nop

080535fc <socklen>:
 80535fc:	55                   	push   ebp
 80535fd:	89 e5                	mov    ebp,esp
 80535ff:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053602:	5d                   	pop    ebp
 8053603:	66 83 38 01          	cmp    WORD PTR [eax],0x1
 8053607:	0f 94 c0             	sete   al
 805360a:	0f b6 c0             	movzx  eax,al
 805360d:	48                   	dec    eax
 805360e:	83 e0 a2             	and    eax,0xffffffa2
 8053611:	83 c0 6e             	add    eax,0x6e
 8053614:	c3                   	ret

08053615 <is_valid_addr>:
 8053615:	55                   	push   ebp
 8053616:	31 d2                	xor    edx,edx
 8053618:	89 e5                	mov    ebp,esp
 805361a:	83 ec 08             	sub    esp,0x8
 805361d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053620:	66 83 38 02          	cmp    WORD PTR [eax],0x2
 8053624:	75 26                	jne    805364c <is_valid_addr+0x37>
 8053626:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053629:	b2 01                	mov    dl,0x1
 805362b:	48                   	dec    eax
 805362c:	83 f8 0e             	cmp    eax,0xe
 805362f:	77 1b                	ja     805364c <is_valid_addr+0x37>
 8053631:	68 b5 00 00 00       	push   0xb5
 8053636:	68 18 76 05 08       	push   0x8057618
 805363b:	68 40 76 05 08       	push   0x8057640
 8053640:	6a 00                	push   0x0
 8053642:	e8 1b d6 ff ff       	call   8050c62 <logfail>
 8053647:	31 d2                	xor    edx,edx
 8053649:	83 c4 10             	add    esp,0x10
 805364c:	c9                   	leave
 805364d:	89 d0                	mov    eax,edx
 805364f:	c3                   	ret

08053650 <is_multicast_addr>:
 8053650:	55                   	push   ebp
 8053651:	89 e5                	mov    ebp,esp
 8053653:	53                   	push   ebx
 8053654:	83 ec 0c             	sub    esp,0xc
 8053657:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 805365a:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 805365d:	53                   	push   ebx
 805365e:	e8 b2 ff ff ff       	call   8053615 <is_valid_addr>
 8053663:	83 c4 10             	add    esp,0x10
 8053666:	83 ca ff             	or     edx,0xffffffff
 8053669:	85 c0                	test   eax,eax
 805366b:	74 19                	je     8053686 <is_multicast_addr+0x36>
 805366d:	31 d2                	xor    edx,edx
 805366f:	66 83 3b 02          	cmp    WORD PTR [ebx],0x2
 8053673:	75 11                	jne    8053686 <is_multicast_addr+0x36>
 8053675:	0f b6 43 04          	movzx  eax,BYTE PTR [ebx+0x4]
 8053679:	31 d2                	xor    edx,edx
 805367b:	2d e0 00 00 00       	sub    eax,0xe0
 8053680:	83 f8 0f             	cmp    eax,0xf
 8053683:	0f 96 c2             	setbe  dl
 8053686:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8053689:	89 d0                	mov    eax,edx
 805368b:	c9                   	leave
 805368c:	c3                   	ret

0805368d <sock_aton>:
 805368d:	55                   	push   ebp
 805368e:	89 e5                	mov    ebp,esp
 8053690:	57                   	push   edi
 8053691:	56                   	push   esi
 8053692:	53                   	push   ebx
 8053693:	81 ec 9c 00 00 00    	sub    esp,0x9c
 8053699:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 805369c:	e8 df 5d ff ff       	call   8049480 <__ctype_b_loc@plt>
 80536a1:	0f be 13             	movsx  edx,BYTE PTR [ebx]
 80536a4:	c7 85 5c ff ff ff 00 	mov    DWORD PTR [ebp-0xa4],0x0
 80536ab:	00 00 00 
 80536ae:	8b 00                	mov    eax,DWORD PTR [eax]
 80536b0:	0f b7 04 50          	movzx  eax,WORD PTR [eax+edx*2]
 80536b4:	25 00 20 00 00       	and    eax,0x2000
 80536b9:	83 f8 01             	cmp    eax,0x1
 80536bc:	83 db ff             	sbb    ebx,0xffffffff
 80536bf:	51                   	push   ecx
 80536c0:	6a 0a                	push   0xa
 80536c2:	8d 45 f0             	lea    eax,[ebp-0x10]
 80536c5:	50                   	push   eax
 80536c6:	53                   	push   ebx
 80536c7:	e8 54 5d ff ff       	call   8049420 <strtol@plt>
 80536cc:	8b 75 f0             	mov    esi,DWORD PTR [ebp-0x10]
 80536cf:	83 c4 10             	add    esp,0x10
 80536d2:	39 f3                	cmp    ebx,esi
 80536d4:	89 c7                	mov    edi,eax
 80536d6:	0f 84 c3 00 00 00    	je     805379f <sock_aton+0x112>
 80536dc:	e8 4f 5a ff ff       	call   8049130 <__errno_location@plt>
 80536e1:	83 38 22             	cmp    DWORD PTR [eax],0x22
 80536e4:	89 85 60 ff ff ff    	mov    DWORD PTR [ebp-0xa0],eax
 80536ea:	0f 84 af 00 00 00    	je     805379f <sock_aton+0x112>
 80536f0:	83 bd 5c ff ff ff 03 	cmp    DWORD PTR [ebp-0xa4],0x3
 80536f7:	74 09                	je     8053702 <sock_aton+0x75>
 80536f9:	80 3e 2e             	cmp    BYTE PTR [esi],0x2e
 80536fc:	0f 85 9d 00 00 00    	jne    805379f <sock_aton+0x112>
 8053702:	85 ff                	test   edi,edi
 8053704:	0f 88 95 00 00 00    	js     805379f <sock_aton+0x112>
 805370a:	81 ff ff 00 00 00    	cmp    edi,0xff
 8053710:	0f 8f 89 00 00 00    	jg     805379f <sock_aton+0x112>
 8053716:	8b 85 5c ff ff ff    	mov    eax,DWORD PTR [ebp-0xa4]
 805371c:	89 fa                	mov    edx,edi
 805371e:	8d 5e 01             	lea    ebx,[esi+0x1]
 8053721:	88 54 05 ec          	mov    BYTE PTR [ebp+eax*1-0x14],dl
 8053725:	40                   	inc    eax
 8053726:	83 f8 04             	cmp    eax,0x4
 8053729:	89 85 5c ff ff ff    	mov    DWORD PTR [ebp-0xa4],eax
 805372f:	75 8e                	jne    80536bf <sock_aton+0x32>
 8053731:	31 d2                	xor    edx,edx
 8053733:	80 3e 3a             	cmp    BYTE PTR [esi],0x3a
 8053736:	75 29                	jne    8053761 <sock_aton+0xd4>
 8053738:	52                   	push   edx
 8053739:	6a 0a                	push   0xa
 805373b:	8d 55 f0             	lea    edx,[ebp-0x10]
 805373e:	52                   	push   edx
 805373f:	53                   	push   ebx
 8053740:	e8 db 5c ff ff       	call   8049420 <strtol@plt>
 8053745:	83 c4 10             	add    esp,0x10
 8053748:	3b 5d f0             	cmp    ebx,DWORD PTR [ebp-0x10]
 805374b:	74 52                	je     805379f <sock_aton+0x112>
 805374d:	8b 95 60 ff ff ff    	mov    edx,DWORD PTR [ebp-0xa0]
 8053753:	83 3a 22             	cmp    DWORD PTR [edx],0x22
 8053756:	74 47                	je     805379f <sock_aton+0x112>
 8053758:	3d ff ff 00 00       	cmp    eax,0xffff
 805375d:	77 40                	ja     805379f <sock_aton+0x112>
 805375f:	89 c2                	mov    edx,eax
 8053761:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8053764:	8d 8d 6c ff ff ff    	lea    ecx,[ebp-0x94]
 805376a:	66 c1 ca 08          	ror    dx,0x8
 805376e:	66 c7 85 6c ff ff ff 	mov    WORD PTR [ebp-0x94],0x2
 8053775:	02 00 
 8053777:	66 89 95 6e ff ff ff 	mov    WORD PTR [ebp-0x92],dx
 805377e:	89 85 70 ff ff ff    	mov    DWORD PTR [ebp-0x90],eax
 8053784:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053787:	83 38 0f             	cmp    DWORD PTR [eax],0xf
 805378a:	76 13                	jbe    805379f <sock_aton+0x112>
 805378c:	50                   	push   eax
 805378d:	6a 10                	push   0x10
 805378f:	51                   	push   ecx
 8053790:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8053793:	e8 38 5d ff ff       	call   80494d0 <memcpy@plt>
 8053798:	31 c0                	xor    eax,eax
 805379a:	83 c4 10             	add    esp,0x10
 805379d:	eb 03                	jmp    80537a2 <sock_aton+0x115>
 805379f:	83 c8 ff             	or     eax,0xffffffff
 80537a2:	8d 65 f4             	lea    esp,[ebp-0xc]
 80537a5:	5b                   	pop    ebx
 80537a6:	5e                   	pop    esi
 80537a7:	5f                   	pop    edi
 80537a8:	5d                   	pop    ebp
 80537a9:	c3                   	ret

080537aa <setsockport>:
 80537aa:	55                   	push   ebp
 80537ab:	89 e5                	mov    ebp,esp
 80537ad:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 80537b0:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 80537b3:	66 83 39 02          	cmp    WORD PTR [ecx],0x2
 80537b7:	74 05                	je     80537be <setsockport+0x14>
 80537b9:	83 ca ff             	or     edx,0xffffffff
 80537bc:	eb 0a                	jmp    80537c8 <setsockport+0x1e>
 80537be:	89 d0                	mov    eax,edx
 80537c0:	66 c1 c8 08          	ror    ax,0x8
 80537c4:	66 89 41 02          	mov    WORD PTR [ecx+0x2],ax
 80537c8:	5d                   	pop    ebp
 80537c9:	89 d0                	mov    eax,edx
 80537cb:	c3                   	ret

080537cc <getsockport>:
 80537cc:	55                   	push   ebp
 80537cd:	83 c8 ff             	or     eax,0xffffffff
 80537d0:	89 e5                	mov    ebp,esp
 80537d2:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 80537d5:	66 83 3a 02          	cmp    WORD PTR [edx],0x2
 80537d9:	75 0b                	jne    80537e6 <getsockport+0x1a>
 80537db:	66 8b 42 02          	mov    ax,WORD PTR [edx+0x2]
 80537df:	66 c1 c8 08          	ror    ax,0x8
 80537e3:	0f b7 c0             	movzx  eax,ax
 80537e6:	5d                   	pop    ebp
 80537e7:	c3                   	ret

080537e8 <sock_ntop_host>:
 80537e8:	55                   	push   ebp
 80537e9:	89 e5                	mov    ebp,esp
 80537eb:	53                   	push   ebx
 80537ec:	83 ec 14             	sub    esp,0x14
 80537ef:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 80537f2:	66 83 3b 02          	cmp    WORD PTR [ebx],0x2
 80537f6:	75 59                	jne    8053851 <sock_ntop_host+0x69>
 80537f8:	68 80 00 00 00       	push   0x80
 80537fd:	68 60 b2 05 08       	push   0x805b260
 8053802:	8d 43 04             	lea    eax,[ebx+0x4]
 8053805:	50                   	push   eax
 8053806:	6a 02                	push   0x2
 8053808:	e8 43 59 ff ff       	call   8049150 <inet_ntop@plt>
 805380d:	83 c4 10             	add    esp,0x10
 8053810:	85 c0                	test   eax,eax
 8053812:	74 3d                	je     8053851 <sock_ntop_host+0x69>
 8053814:	66 8b 43 02          	mov    ax,WORD PTR [ebx+0x2]
 8053818:	ba 60 b2 05 08       	mov    edx,0x805b260
 805381d:	66 c1 c8 08          	ror    ax,0x8
 8053821:	66 85 c0             	test   ax,ax
 8053824:	74 2d                	je     8053853 <sock_ntop_host+0x6b>
 8053826:	0f b7 c0             	movzx  eax,ax
 8053829:	50                   	push   eax
 805382a:	68 98 58 05 08       	push   0x8055898
 805382f:	6a 07                	push   0x7
 8053831:	8d 5d f5             	lea    ebx,[ebp-0xb]
 8053834:	53                   	push   ebx
 8053835:	e8 26 5f ff ff       	call   8049760 <snprintf@plt>
 805383a:	58                   	pop    eax
 805383b:	5a                   	pop    edx
 805383c:	53                   	push   ebx
 805383d:	68 60 b2 05 08       	push   0x805b260
 8053842:	e8 39 5e ff ff       	call   8049680 <strcat@plt>
 8053847:	ba 60 b2 05 08       	mov    edx,0x805b260
 805384c:	83 c4 10             	add    esp,0x10
 805384f:	eb 02                	jmp    8053853 <sock_ntop_host+0x6b>
 8053851:	31 d2                	xor    edx,edx
 8053853:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8053856:	89 d0                	mov    eax,edx
 8053858:	c9                   	leave
 8053859:	c3                   	ret

0805385a <sockcmp>:
 805385a:	55                   	push   ebp
 805385b:	83 c8 ff             	or     eax,0xffffffff
 805385e:	89 e5                	mov    ebp,esp
 8053860:	53                   	push   ebx
 8053861:	83 ec 04             	sub    esp,0x4
 8053864:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8053867:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 805386a:	66 8b 13             	mov    dx,WORD PTR [ebx]
 805386d:	66 3b 11             	cmp    dx,WORD PTR [ecx]
 8053870:	75 1c                	jne    805388e <sockcmp+0x34>
 8053872:	31 c0                	xor    eax,eax
 8053874:	66 83 fa 01          	cmp    dx,0x1
 8053878:	0f 94 c0             	sete   al
 805387b:	48                   	dec    eax
 805387c:	83 e0 a2             	and    eax,0xffffffa2
 805387f:	52                   	push   edx
 8053880:	83 c0 6e             	add    eax,0x6e
 8053883:	50                   	push   eax
 8053884:	51                   	push   ecx
 8053885:	53                   	push   ebx
 8053886:	e8 75 59 ff ff       	call   8049200 <memcmp@plt>
 805388b:	83 c4 10             	add    esp,0x10
 805388e:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8053891:	c9                   	leave
 8053892:	c3                   	ret

08053893 <sockncpy>:
 8053893:	55                   	push   ebp
 8053894:	89 e5                	mov    ebp,esp
 8053896:	56                   	push   esi
 8053897:	8b 75 10             	mov    esi,DWORD PTR [ebp+0x10]
 805389a:	53                   	push   ebx
 805389b:	53                   	push   ebx
 805389c:	53                   	push   ebx
 805389d:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 80538a0:	56                   	push   esi
 80538a1:	e8 6f fd ff ff       	call   8053615 <is_valid_addr>
 80538a6:	83 c4 10             	add    esp,0x10
 80538a9:	85 c0                	test   eax,eax
 80538ab:	74 27                	je     80538d4 <sockncpy+0x41>
 80538ad:	31 db                	xor    ebx,ebx
 80538af:	66 83 3e 01          	cmp    WORD PTR [esi],0x1
 80538b3:	0f 94 c3             	sete   bl
 80538b6:	4b                   	dec    ebx
 80538b7:	83 e3 a2             	and    ebx,0xffffffa2
 80538ba:	83 c3 6e             	add    ebx,0x6e
 80538bd:	39 5d 0c             	cmp    DWORD PTR [ebp+0xc],ebx
 80538c0:	72 12                	jb     80538d4 <sockncpy+0x41>
 80538c2:	51                   	push   ecx
 80538c3:	53                   	push   ebx
 80538c4:	56                   	push   esi
 80538c5:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 80538c8:	e8 03 5c ff ff       	call   80494d0 <memcpy@plt>
 80538cd:	89 d8                	mov    eax,ebx
 80538cf:	83 c4 10             	add    esp,0x10
 80538d2:	eb 03                	jmp    80538d7 <sockncpy+0x44>
 80538d4:	83 c8 ff             	or     eax,0xffffffff
 80538d7:	8d 65 f8             	lea    esp,[ebp-0x8]
 80538da:	5b                   	pop    ebx
 80538db:	5e                   	pop    esi
 80538dc:	5d                   	pop    ebp
 80538dd:	c3                   	ret

080538de <sockcpy>:
 80538de:	55                   	push   ebp
 80538df:	89 e5                	mov    ebp,esp
 80538e1:	56                   	push   esi
 80538e2:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 80538e5:	53                   	push   ebx
 80538e6:	83 cb ff             	or     ebx,0xffffffff
 80538e9:	50                   	push   eax
 80538ea:	50                   	push   eax
 80538eb:	6a 00                	push   0x0
 80538ed:	56                   	push   esi
 80538ee:	e8 22 fd ff ff       	call   8053615 <is_valid_addr>
 80538f3:	83 c4 10             	add    esp,0x10
 80538f6:	85 c0                	test   eax,eax
 80538f8:	74 1e                	je     8053918 <sockcpy+0x3a>
 80538fa:	31 c0                	xor    eax,eax
 80538fc:	66 83 3e 01          	cmp    WORD PTR [esi],0x1
 8053900:	0f 94 c0             	sete   al
 8053903:	48                   	dec    eax
 8053904:	83 e0 a2             	and    eax,0xffffffa2
 8053907:	8d 58 6e             	lea    ebx,[eax+0x6e]
 805390a:	50                   	push   eax
 805390b:	53                   	push   ebx
 805390c:	56                   	push   esi
 805390d:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8053910:	e8 bb 5b ff ff       	call   80494d0 <memcpy@plt>
 8053915:	83 c4 10             	add    esp,0x10
 8053918:	8d 65 f8             	lea    esp,[ebp-0x8]
 805391b:	89 d8                	mov    eax,ebx
 805391d:	5b                   	pop    ebx
 805391e:	5e                   	pop    esi
 805391f:	5d                   	pop    ebp
 8053920:	c3                   	ret
 8053921:	90                   	nop
 8053922:	90                   	nop
 8053923:	90                   	nop

08053924 <syscfg_p_write>:
 8053924:	55                   	push   ebp
 8053925:	89 e5                	mov    ebp,esp
 8053927:	57                   	push   edi
 8053928:	56                   	push   esi
 8053929:	53                   	push   ebx
 805392a:	81 ec ac 00 00 00    	sub    esp,0xac
 8053930:	83 3d 34 83 05 08 00 	cmp    DWORD PTR ds:0x8058334,0x0
 8053937:	89 85 60 ff ff ff    	mov    DWORD PTR [ebp-0xa0],eax
 805393d:	89 95 5c ff ff ff    	mov    DWORD PTR [ebp-0xa4],edx
 8053943:	0f 89 1b 01 00 00    	jns    8053a64 <syscfg_p_write+0x140>
 8053949:	fc                   	cld
 805394a:	8d 75 d6             	lea    esi,[ebp-0x2a]
 805394d:	31 c0                	xor    eax,eax
 805394f:	b9 1e 00 00 00       	mov    ecx,0x1e
 8053954:	89 f7                	mov    edi,esi
 8053956:	f3 aa                	rep stos BYTE PTR es:[edi],al
 8053958:	e8 53 58 ff ff       	call   80491b0 <getpid@plt>
 805395d:	52                   	push   edx
 805395e:	50                   	push   eax
 805395f:	68 4e 76 05 08       	push   0x805764e
 8053964:	8d 45 d7             	lea    eax,[ebp-0x29]
 8053967:	50                   	push   eax
 8053968:	89 85 50 ff ff ff    	mov    DWORD PTR [ebp-0xb0],eax
 805396e:	e8 ed 57 ff ff       	call   8049160 <sprintf@plt>
 8053973:	83 c4 0c             	add    esp,0xc
 8053976:	6a 00                	push   0x0
 8053978:	6a 02                	push   0x2
 805397a:	6a 01                	push   0x1
 805397c:	e8 ef 5a ff ff       	call   8049470 <socket@plt>
 8053981:	83 c4 10             	add    esp,0x10
 8053984:	85 c0                	test   eax,eax
 8053986:	89 c3                	mov    ebx,eax
 8053988:	79 28                	jns    80539b2 <syscfg_p_write+0x8e>
 805398a:	e8 a1 57 ff ff       	call   8049130 <__errno_location@plt>
 805398f:	83 ec 0c             	sub    esp,0xc
 8053992:	ff 30                	push   DWORD PTR [eax]
 8053994:	e8 27 58 ff ff       	call   80491c0 <strerror@plt>
 8053999:	83 c4 0c             	add    esp,0xc
 805399c:	50                   	push   eax
 805399d:	68 60 76 05 08       	push   0x8057660
 80539a2:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 80539a8:	e8 43 5c ff ff       	call   80495f0 <fprintf@plt>
 80539ad:	e9 9a 00 00 00       	jmp    8053a4c <syscfg_p_write+0x128>
 80539b2:	57                   	push   edi
 80539b3:	6a 6e                	push   0x6e
 80539b5:	6a 00                	push   0x0
 80539b7:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
 80539bd:	50                   	push   eax
 80539be:	e8 ad 59 ff ff       	call   8049370 <memset@plt>
 80539c3:	83 c4 10             	add    esp,0x10
 80539c6:	80 7d d6 00          	cmp    BYTE PTR [ebp-0x2a],0x0
 80539ca:	66 c7 85 68 ff ff ff 	mov    WORD PTR [ebp-0x98],0x1
 80539d1:	01 00 
 80539d3:	75 25                	jne    80539fa <syscfg_p_write+0xd6>
 80539d5:	8b bd 50 ff ff ff    	mov    edi,DWORD PTR [ebp-0xb0]
 80539db:	31 c0                	xor    eax,eax
 80539dd:	83 c9 ff             	or     ecx,0xffffffff
 80539e0:	fc                   	cld
 80539e1:	8d 55 d7             	lea    edx,[ebp-0x29]
 80539e4:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 80539e6:	8d 85 6b ff ff ff    	lea    eax,[ebp-0x95]
 80539ec:	56                   	push   esi
 80539ed:	f7 d1                	not    ecx
 80539ef:	49                   	dec    ecx
 80539f0:	51                   	push   ecx
 80539f1:	52                   	push   edx
 80539f2:	50                   	push   eax
 80539f3:	e8 d8 5a ff ff       	call   80494d0 <memcpy@plt>
 80539f8:	eb 1b                	jmp    8053a15 <syscfg_p_write+0xf1>
 80539fa:	83 ec 0c             	sub    esp,0xc
 80539fd:	56                   	push   esi
 80539fe:	e8 ed 5a ff ff       	call   80494f0 <unlink@plt>
 8053a03:	83 c4 0c             	add    esp,0xc
 8053a06:	6a 6b                	push   0x6b
 8053a08:	56                   	push   esi
 8053a09:	8d 85 6a ff ff ff    	lea    eax,[ebp-0x96]
 8053a0f:	50                   	push   eax
 8053a10:	e8 fb 58 ff ff       	call   8049310 <strncpy@plt>
 8053a15:	8d bd 6a ff ff ff    	lea    edi,[ebp-0x96]
 8053a1b:	31 c0                	xor    eax,eax
 8053a1d:	fc                   	cld
 8053a1e:	89 bd 4c ff ff ff    	mov    DWORD PTR [ebp-0xb4],edi
 8053a24:	83 c9 ff             	or     ecx,0xffffffff
 8053a27:	83 c4 0c             	add    esp,0xc
 8053a2a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8053a2c:	8d 95 68 ff ff ff    	lea    edx,[ebp-0x98]
 8053a32:	f7 d9                	neg    ecx
 8053a34:	51                   	push   ecx
 8053a35:	52                   	push   edx
 8053a36:	53                   	push   ebx
 8053a37:	e8 24 5b ff ff       	call   8049560 <bind@plt>
 8053a3c:	83 c4 10             	add    esp,0x10
 8053a3f:	85 c0                	test   eax,eax
 8053a41:	74 7e                	je     8053ac1 <syscfg_p_write+0x19d>
 8053a43:	83 ec 0c             	sub    esp,0xc
 8053a46:	53                   	push   ebx
 8053a47:	e8 94 5b ff ff       	call   80495e0 <close@plt>
 8053a4c:	59                   	pop    ecx
 8053a4d:	ff b5 60 ff ff ff    	push   DWORD PTR [ebp-0xa0]
 8053a53:	c7 05 34 83 05 08 ff 	mov    DWORD PTR ds:0x8058334,0xffffffff
 8053a5a:	ff ff ff 
 8053a5d:	e8 8e 5a ff ff       	call   80494f0 <unlink@plt>
 8053a62:	eb 55                	jmp    8053ab9 <syscfg_p_write+0x195>
 8053a64:	52                   	push   edx
 8053a65:	52                   	push   edx
 8053a66:	6a 6e                	push   0x6e
 8053a68:	68 c0 76 05 08       	push   0x80576c0
 8053a6d:	68 00 01 00 00       	push   0x100
 8053a72:	ff b5 5c ff ff ff    	push   DWORD PTR [ebp-0xa4]
 8053a78:	ff b5 60 ff ff ff    	push   DWORD PTR [ebp-0xa0]
 8053a7e:	ff 35 34 83 05 08    	push   DWORD PTR ds:0x8058334
 8053a84:	e8 a7 58 ff ff       	call   8049330 <sendto@plt>
 8053a89:	83 c4 20             	add    esp,0x20
 8053a8c:	85 c0                	test   eax,eax
 8053a8e:	7f 39                	jg     8053ac9 <syscfg_p_write+0x1a5>
 8053a90:	6a 76                	push   0x76
 8053a92:	68 71 76 05 08       	push   0x8057671
 8053a97:	68 2e 77 05 08       	push   0x805772e
 8053a9c:	6a 00                	push   0x0
 8053a9e:	e8 16 d2 ff ff       	call   8050cb9 <logsyserr>
 8053aa3:	58                   	pop    eax
 8053aa4:	ff 35 34 83 05 08    	push   DWORD PTR ds:0x8058334
 8053aaa:	e8 31 5b ff ff       	call   80495e0 <close@plt>
 8053aaf:	c7 05 34 83 05 08 ff 	mov    DWORD PTR ds:0x8058334,0xffffffff
 8053ab6:	ff ff ff 
 8053ab9:	83 c8 ff             	or     eax,0xffffffff
 8053abc:	83 c4 10             	add    esp,0x10
 8053abf:	eb 08                	jmp    8053ac9 <syscfg_p_write+0x1a5>
 8053ac1:	89 1d 34 83 05 08    	mov    DWORD PTR ds:0x8058334,ebx
 8053ac7:	eb 9b                	jmp    8053a64 <syscfg_p_write+0x140>
 8053ac9:	8d 65 f4             	lea    esp,[ebp-0xc]
 8053acc:	5b                   	pop    ebx
 8053acd:	5e                   	pop    esi
 8053ace:	5f                   	pop    edi
 8053acf:	5d                   	pop    ebp
 8053ad0:	c3                   	ret

08053ad1 <syscfg_p_read>:
 8053ad1:	55                   	push   ebp
 8053ad2:	89 e5                	mov    ebp,esp
 8053ad4:	57                   	push   edi
 8053ad5:	56                   	push   esi
 8053ad6:	89 c6                	mov    esi,eax
 8053ad8:	53                   	push   ebx
 8053ad9:	83 c8 ff             	or     eax,0xffffffff
 8053adc:	81 ec 8c 00 00 00    	sub    esp,0x8c
 8053ae2:	89 d3                	mov    ebx,edx
 8053ae4:	83 3d 34 83 05 08 00 	cmp    DWORD PTR ds:0x8058334,0x0
 8053aeb:	78 50                	js     8053b3d <syscfg_p_read+0x6c>
 8053aed:	fc                   	cld
 8053aee:	c7 45 f0 6e 00 00 00 	mov    DWORD PTR [ebp-0x10],0x6e
 8053af5:	31 c0                	xor    eax,eax
 8053af7:	89 d1                	mov    ecx,edx
 8053af9:	89 f7                	mov    edi,esi
 8053afb:	f3 aa                	rep stos BYTE PTR es:[edi],al
 8053afd:	8d 45 f0             	lea    eax,[ebp-0x10]
 8053b00:	8d 55 82             	lea    edx,[ebp-0x7e]
 8053b03:	51                   	push   ecx
 8053b04:	51                   	push   ecx
 8053b05:	50                   	push   eax
 8053b06:	52                   	push   edx
 8053b07:	68 00 01 00 00       	push   0x100
 8053b0c:	53                   	push   ebx
 8053b0d:	56                   	push   esi
 8053b0e:	ff 35 34 83 05 08    	push   DWORD PTR ds:0x8058334
 8053b14:	e8 97 5c ff ff       	call   80497b0 <recvfrom@plt>
 8053b19:	83 c4 20             	add    esp,0x20
 8053b1c:	85 c0                	test   eax,eax
 8053b1e:	79 1d                	jns    8053b3d <syscfg_p_read+0x6c>
 8053b20:	83 ec 0c             	sub    esp,0xc
 8053b23:	ff 35 34 83 05 08    	push   DWORD PTR ds:0x8058334
 8053b29:	e8 b2 5a ff ff       	call   80495e0 <close@plt>
 8053b2e:	31 c0                	xor    eax,eax
 8053b30:	83 c4 10             	add    esp,0x10
 8053b33:	c7 05 34 83 05 08 ff 	mov    DWORD PTR ds:0x8058334,0xffffffff
 8053b3a:	ff ff ff 
 8053b3d:	8d 65 f4             	lea    esp,[ebp-0xc]
 8053b40:	5b                   	pop    ebx
 8053b41:	5e                   	pop    esi
 8053b42:	5f                   	pop    edi
 8053b43:	5d                   	pop    ebp
 8053b44:	c3                   	ret

08053b45 <syscfg_reload>:
 8053b45:	55                   	push   ebp
 8053b46:	89 e5                	mov    ebp,esp
 8053b48:	83 ec 10             	sub    esp,0x10
 8053b4b:	68 7a 76 05 08       	push   0x805767a
 8053b50:	68 e0 b2 05 08       	push   0x805b2e0
 8053b55:	e8 06 56 ff ff       	call   8049160 <sprintf@plt>
 8053b5a:	89 c2                	mov    edx,eax
 8053b5c:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053b61:	e8 be fd ff ff       	call   8053924 <syscfg_p_write>
 8053b66:	83 c4 10             	add    esp,0x10
 8053b69:	85 c0                	test   eax,eax
 8053b6b:	79 1a                	jns    8053b87 <syscfg_reload+0x42>
 8053b6d:	50                   	push   eax
 8053b6e:	50                   	push   eax
 8053b6f:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8053b75:	68 83 76 05 08       	push   0x8057683
 8053b7a:	e8 91 55 ff ff       	call   8049110 <fputs@plt>
 8053b7f:	83 c8 ff             	or     eax,0xffffffff
 8053b82:	83 c4 10             	add    esp,0x10
 8053b85:	eb 2b                	jmp    8053bb2 <syscfg_reload+0x6d>
 8053b87:	ba 00 02 00 00       	mov    edx,0x200
 8053b8c:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053b91:	e8 3b ff ff ff       	call   8053ad1 <syscfg_p_read>
 8053b96:	50                   	push   eax
 8053b97:	6a 03                	push   0x3
 8053b99:	68 92 76 05 08       	push   0x8057692
 8053b9e:	68 e0 b2 05 08       	push   0x805b2e0
 8053ba3:	e8 78 5b ff ff       	call   8049720 <strncmp@plt>
 8053ba8:	83 c4 10             	add    esp,0x10
 8053bab:	83 f8 01             	cmp    eax,0x1
 8053bae:	19 c0                	sbb    eax,eax
 8053bb0:	f7 d0                	not    eax
 8053bb2:	c9                   	leave
 8053bb3:	c3                   	ret

08053bb4 <syscfg_save>:
 8053bb4:	55                   	push   ebp
 8053bb5:	89 e5                	mov    ebp,esp
 8053bb7:	83 ec 10             	sub    esp,0x10
 8053bba:	68 96 76 05 08       	push   0x8057696
 8053bbf:	68 e0 b2 05 08       	push   0x805b2e0
 8053bc4:	e8 97 55 ff ff       	call   8049160 <sprintf@plt>
 8053bc9:	89 c2                	mov    edx,eax
 8053bcb:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053bd0:	e8 4f fd ff ff       	call   8053924 <syscfg_p_write>
 8053bd5:	83 c4 10             	add    esp,0x10
 8053bd8:	85 c0                	test   eax,eax
 8053bda:	79 1a                	jns    8053bf6 <syscfg_save+0x42>
 8053bdc:	50                   	push   eax
 8053bdd:	50                   	push   eax
 8053bde:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8053be4:	68 83 76 05 08       	push   0x8057683
 8053be9:	e8 22 55 ff ff       	call   8049110 <fputs@plt>
 8053bee:	83 c8 ff             	or     eax,0xffffffff
 8053bf1:	83 c4 10             	add    esp,0x10
 8053bf4:	eb 2b                	jmp    8053c21 <syscfg_save+0x6d>
 8053bf6:	ba 00 02 00 00       	mov    edx,0x200
 8053bfb:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053c00:	e8 cc fe ff ff       	call   8053ad1 <syscfg_p_read>
 8053c05:	50                   	push   eax
 8053c06:	6a 03                	push   0x3
 8053c08:	68 92 76 05 08       	push   0x8057692
 8053c0d:	68 e0 b2 05 08       	push   0x805b2e0
 8053c12:	e8 09 5b ff ff       	call   8049720 <strncmp@plt>
 8053c17:	83 c4 10             	add    esp,0x10
 8053c1a:	83 f8 01             	cmp    eax,0x1
 8053c1d:	19 c0                	sbb    eax,eax
 8053c1f:	f7 d0                	not    eax
 8053c21:	c9                   	leave
 8053c22:	c3                   	ret

08053c23 <syscfg_apply>:
 8053c23:	55                   	push   ebp
 8053c24:	89 e5                	mov    ebp,esp
 8053c26:	83 ec 10             	sub    esp,0x10
 8053c29:	68 9d 76 05 08       	push   0x805769d
 8053c2e:	68 e0 b2 05 08       	push   0x805b2e0
 8053c33:	e8 28 55 ff ff       	call   8049160 <sprintf@plt>
 8053c38:	89 c2                	mov    edx,eax
 8053c3a:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053c3f:	e8 e0 fc ff ff       	call   8053924 <syscfg_p_write>
 8053c44:	83 c4 10             	add    esp,0x10
 8053c47:	85 c0                	test   eax,eax
 8053c49:	79 1a                	jns    8053c65 <syscfg_apply+0x42>
 8053c4b:	50                   	push   eax
 8053c4c:	50                   	push   eax
 8053c4d:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8053c53:	68 83 76 05 08       	push   0x8057683
 8053c58:	e8 b3 54 ff ff       	call   8049110 <fputs@plt>
 8053c5d:	83 c8 ff             	or     eax,0xffffffff
 8053c60:	83 c4 10             	add    esp,0x10
 8053c63:	eb 2b                	jmp    8053c90 <syscfg_apply+0x6d>
 8053c65:	ba 00 02 00 00       	mov    edx,0x200
 8053c6a:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053c6f:	e8 5d fe ff ff       	call   8053ad1 <syscfg_p_read>
 8053c74:	50                   	push   eax
 8053c75:	6a 03                	push   0x3
 8053c77:	68 92 76 05 08       	push   0x8057692
 8053c7c:	68 e0 b2 05 08       	push   0x805b2e0
 8053c81:	e8 9a 5a ff ff       	call   8049720 <strncmp@plt>
 8053c86:	83 c4 10             	add    esp,0x10
 8053c89:	83 f8 01             	cmp    eax,0x1
 8053c8c:	19 c0                	sbb    eax,eax
 8053c8e:	f7 d0                	not    eax
 8053c90:	c9                   	leave
 8053c91:	c3                   	ret

08053c92 <syscfg_enum>:
 8053c92:	55                   	push   ebp
 8053c93:	ba 05 00 00 00       	mov    edx,0x5
 8053c98:	89 e5                	mov    ebp,esp
 8053c9a:	b8 a5 76 05 08       	mov    eax,0x80576a5
 8053c9f:	57                   	push   edi
 8053ca0:	56                   	push   esi
 8053ca1:	31 f6                	xor    esi,esi
 8053ca3:	53                   	push   ebx
 8053ca4:	83 ec 0c             	sub    esp,0xc
 8053ca7:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 8053caa:	e8 75 fc ff ff       	call   8053924 <syscfg_p_write>
 8053caf:	85 c0                	test   eax,eax
 8053cb1:	79 0a                	jns    8053cbd <syscfg_enum+0x2b>
 8053cb3:	e9 a1 00 00 00       	jmp    8053d59 <syscfg_enum+0xc7>
 8053cb8:	be 01 00 00 00       	mov    esi,0x1
 8053cbd:	ba ff 01 00 00       	mov    edx,0x1ff
 8053cc2:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053cc7:	e8 05 fe ff ff       	call   8053ad1 <syscfg_p_read>
 8053ccc:	85 c0                	test   eax,eax
 8053cce:	0f 88 85 00 00 00    	js     8053d59 <syscfg_enum+0xc7>
 8053cd4:	c6 80 e0 b2 05 08 00 	mov    BYTE PTR [eax+0x805b2e0],0x0
 8053cdb:	50                   	push   eax
 8053cdc:	50                   	push   eax
 8053cdd:	68 e0 b2 05 08       	push   0x805b2e0
 8053ce2:	68 92 76 05 08       	push   0x8057692
 8053ce7:	e8 d4 5a ff ff       	call   80497c0 <strcmp@plt>
 8053cec:	83 c4 10             	add    esp,0x10
 8053cef:	85 c0                	test   eax,eax
 8053cf1:	74 69                	je     8053d5c <syscfg_enum+0xca>
 8053cf3:	80 3d e0 b2 05 08 3e 	cmp    BYTE PTR ds:0x805b2e0,0x3e
 8053cfa:	75 c1                	jne    8053cbd <syscfg_enum+0x2b>
 8053cfc:	85 f6                	test   esi,esi
 8053cfe:	75 bd                	jne    8053cbd <syscfg_enum+0x2b>
 8053d00:	53                   	push   ebx
 8053d01:	53                   	push   ebx
 8053d02:	6a 3d                	push   0x3d
 8053d04:	68 e1 b2 05 08       	push   0x805b2e1
 8053d09:	e8 92 55 ff ff       	call   80492a0 <strchr@plt>
 8053d0e:	83 c4 10             	add    esp,0x10
 8053d11:	85 c0                	test   eax,eax
 8053d13:	89 c2                	mov    edx,eax
 8053d15:	74 42                	je     8053d59 <syscfg_enum+0xc7>
 8053d17:	c6 00 00             	mov    BYTE PTR [eax],0x0
 8053d1a:	8d 40 01             	lea    eax,[eax+0x1]
 8053d1d:	80 7a 01 22          	cmp    BYTE PTR [edx+0x1],0x22
 8053d21:	75 1b                	jne    8053d3e <syscfg_enum+0xac>
 8053d23:	51                   	push   ecx
 8053d24:	51                   	push   ecx
 8053d25:	8d 5a 02             	lea    ebx,[edx+0x2]
 8053d28:	6a 22                	push   0x22
 8053d2a:	53                   	push   ebx
 8053d2b:	e8 70 55 ff ff       	call   80492a0 <strchr@plt>
 8053d30:	83 c4 10             	add    esp,0x10
 8053d33:	89 c2                	mov    edx,eax
 8053d35:	89 d8                	mov    eax,ebx
 8053d37:	85 d2                	test   edx,edx
 8053d39:	74 03                	je     8053d3e <syscfg_enum+0xac>
 8053d3b:	c6 02 00             	mov    BYTE PTR [edx],0x0
 8053d3e:	52                   	push   edx
 8053d3f:	50                   	push   eax
 8053d40:	68 e1 b2 05 08       	push   0x805b2e1
 8053d45:	57                   	push   edi
 8053d46:	ff 55 08             	call   DWORD PTR [ebp+0x8]
 8053d49:	83 c4 10             	add    esp,0x10
 8053d4c:	85 c0                	test   eax,eax
 8053d4e:	0f 85 64 ff ff ff    	jne    8053cb8 <syscfg_enum+0x26>
 8053d54:	e9 64 ff ff ff       	jmp    8053cbd <syscfg_enum+0x2b>
 8053d59:	83 c8 ff             	or     eax,0xffffffff
 8053d5c:	8d 65 f4             	lea    esp,[ebp-0xc]
 8053d5f:	5b                   	pop    ebx
 8053d60:	5e                   	pop    esi
 8053d61:	5f                   	pop    edi
 8053d62:	5d                   	pop    ebp
 8053d63:	c3                   	ret

08053d64 <setsyscfg>:
 8053d64:	55                   	push   ebp
 8053d65:	89 e5                	mov    ebp,esp
 8053d67:	56                   	push   esi
 8053d68:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8053d6b:	53                   	push   ebx
 8053d6c:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 8053d6f:	83 ec 0c             	sub    esp,0xc
 8053d72:	53                   	push   ebx
 8053d73:	56                   	push   esi
 8053d74:	68 ab 76 05 08       	push   0x80576ab
 8053d79:	68 00 02 00 00       	push   0x200
 8053d7e:	68 e0 b2 05 08       	push   0x805b2e0
 8053d83:	e8 d8 59 ff ff       	call   8049760 <snprintf@plt>
 8053d88:	83 c4 20             	add    esp,0x20
 8053d8b:	89 c2                	mov    edx,eax
 8053d8d:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053d92:	e8 8d fb ff ff       	call   8053924 <syscfg_p_write>
 8053d97:	85 c0                	test   eax,eax
 8053d99:	79 0f                	jns    8053daa <setsyscfg+0x46>
 8053d9b:	50                   	push   eax
 8053d9c:	6a 01                	push   0x1
 8053d9e:	53                   	push   ebx
 8053d9f:	56                   	push   esi
 8053da0:	e8 2b 5a ff ff       	call   80497d0 <setenv@plt>
 8053da5:	83 c4 10             	add    esp,0x10
 8053da8:	eb 2b                	jmp    8053dd5 <setsyscfg+0x71>
 8053daa:	ba 00 02 00 00       	mov    edx,0x200
 8053daf:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053db4:	e8 18 fd ff ff       	call   8053ad1 <syscfg_p_read>
 8053db9:	50                   	push   eax
 8053dba:	6a 03                	push   0x3
 8053dbc:	68 92 76 05 08       	push   0x8057692
 8053dc1:	68 e0 b2 05 08       	push   0x805b2e0
 8053dc6:	e8 55 59 ff ff       	call   8049720 <strncmp@plt>
 8053dcb:	83 c4 10             	add    esp,0x10
 8053dce:	83 f8 01             	cmp    eax,0x1
 8053dd1:	19 c0                	sbb    eax,eax
 8053dd3:	f7 d0                	not    eax
 8053dd5:	8d 65 f8             	lea    esp,[ebp-0x8]
 8053dd8:	5b                   	pop    ebx
 8053dd9:	5e                   	pop    esi
 8053dda:	5d                   	pop    ebp
 8053ddb:	c3                   	ret

08053ddc <getsyscfg>:
 8053ddc:	55                   	push   ebp
 8053ddd:	89 e5                	mov    ebp,esp
 8053ddf:	53                   	push   ebx
 8053de0:	83 ec 08             	sub    esp,0x8
 8053de3:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8053de6:	68 00 02 00 00       	push   0x200
 8053deb:	6a 00                	push   0x0
 8053ded:	68 e0 b2 05 08       	push   0x805b2e0
 8053df2:	e8 79 55 ff ff       	call   8049370 <memset@plt>
 8053df7:	53                   	push   ebx
 8053df8:	68 b1 76 05 08       	push   0x80576b1
 8053dfd:	6a 22                	push   0x22
 8053dff:	68 e0 b2 05 08       	push   0x805b2e0
 8053e04:	e8 57 59 ff ff       	call   8049760 <snprintf@plt>
 8053e09:	83 c4 20             	add    esp,0x20
 8053e0c:	89 c2                	mov    edx,eax
 8053e0e:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053e13:	e8 0c fb ff ff       	call   8053924 <syscfg_p_write>
 8053e18:	85 c0                	test   eax,eax
 8053e1a:	79 0c                	jns    8053e28 <getsyscfg+0x4c>
 8053e1c:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 8053e1f:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8053e22:	c9                   	leave
 8053e23:	e9 a8 54 ff ff       	jmp    80492d0 <getenv@plt>
 8053e28:	ba ff 01 00 00       	mov    edx,0x1ff
 8053e2d:	b8 e0 b2 05 08       	mov    eax,0x805b2e0
 8053e32:	e8 9a fc ff ff       	call   8053ad1 <syscfg_p_read>
 8053e37:	85 c0                	test   eax,eax
 8053e39:	78 17                	js     8053e52 <getsyscfg+0x76>
 8053e3b:	80 3d e0 b2 05 08 3e 	cmp    BYTE PTR ds:0x805b2e0,0x3e
 8053e42:	75 0e                	jne    8053e52 <getsyscfg+0x76>
 8053e44:	c6 80 e0 b2 05 08 00 	mov    BYTE PTR [eax+0x805b2e0],0x0
 8053e4b:	b8 e1 b2 05 08       	mov    eax,0x805b2e1
 8053e50:	eb 02                	jmp    8053e54 <getsyscfg+0x78>
 8053e52:	31 c0                	xor    eax,eax
 8053e54:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8053e57:	c9                   	leave
 8053e58:	c3                   	ret
 8053e59:	90                   	nop
 8053e5a:	90                   	nop
 8053e5b:	90                   	nop

08053e5c <tvcmp>:
 8053e5c:	55                   	push   ebp
 8053e5d:	ba e8 03 00 00       	mov    edx,0x3e8
 8053e62:	89 e5                	mov    ebp,esp
 8053e64:	89 d1                	mov    ecx,edx
 8053e66:	57                   	push   edi
 8053e67:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 8053e6a:	56                   	push   esi
 8053e6b:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8053e6e:	53                   	push   ebx
 8053e6f:	5b                   	pop    ebx
 8053e70:	89 f8                	mov    eax,edi
 8053e72:	2b 45 14             	sub    eax,DWORD PTR [ebp+0x14]
 8053e75:	99                   	cdq
 8053e76:	f7 f9                	idiv   ecx
 8053e78:	89 f2                	mov    edx,esi
 8053e7a:	2b 55 10             	sub    edx,DWORD PTR [ebp+0x10]
 8053e7d:	5e                   	pop    esi
 8053e7e:	5f                   	pop    edi
 8053e7f:	69 d2 e8 03 00 00    	imul   edx,edx,0x3e8
 8053e85:	5d                   	pop    ebp
 8053e86:	01 d0                	add    eax,edx
 8053e88:	c3                   	ret

08053e89 <tvsub>:
 8053e89:	55                   	push   ebp
 8053e8a:	89 e5                	mov    ebp,esp
 8053e8c:	57                   	push   edi
 8053e8d:	56                   	push   esi
 8053e8e:	53                   	push   ebx
 8053e8f:	83 ec 04             	sub    esp,0x4
 8053e92:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8053e95:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 8053e98:	8b 55 14             	mov    edx,DWORD PTR [ebp+0x14]
 8053e9b:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8053e9e:	8b 7d 18             	mov    edi,DWORD PTR [ebp+0x18]
 8053ea1:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053ea4:	89 d8                	mov    eax,ebx
 8053ea6:	29 d0                	sub    eax,edx
 8053ea8:	85 c0                	test   eax,eax
 8053eaa:	89 ce                	mov    esi,ecx
 8053eac:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
 8053eaf:	79 09                	jns    8053eba <tvsub+0x31>
 8053eb1:	05 40 42 0f 00       	add    eax,0xf4240
 8053eb6:	4e                   	dec    esi
 8053eb7:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
 8053eba:	2b 75 f0             	sub    esi,DWORD PTR [ebp-0x10]
 8053ebd:	89 37                	mov    DWORD PTR [edi],esi
 8053ebf:	58                   	pop    eax
 8053ec0:	5b                   	pop    ebx
 8053ec1:	5e                   	pop    esi
 8053ec2:	5f                   	pop    edi
 8053ec3:	5d                   	pop    ebp
 8053ec4:	c3                   	ret

08053ec5 <insert_timer>:
 8053ec5:	55                   	push   ebp
 8053ec6:	89 e5                	mov    ebp,esp
 8053ec8:	57                   	push   edi
 8053ec9:	89 c7                	mov    edi,eax
 8053ecb:	56                   	push   esi
 8053ecc:	8b 35 ec b4 05 08    	mov    esi,DWORD PTR ds:0x805b4ec
 8053ed2:	53                   	push   ebx
 8053ed3:	85 f6                	test   esi,esi
 8053ed5:	74 18                	je     8053eef <insert_timer+0x2a>
 8053ed7:	ff 76 08             	push   DWORD PTR [esi+0x8]
 8053eda:	ff 76 04             	push   DWORD PTR [esi+0x4]
 8053edd:	ff 70 08             	push   DWORD PTR [eax+0x8]
 8053ee0:	ff 70 04             	push   DWORD PTR [eax+0x4]
 8053ee3:	e8 74 ff ff ff       	call   8053e5c <tvcmp>
 8053ee8:	83 c4 10             	add    esp,0x10
 8053eeb:	85 c0                	test   eax,eax
 8053eed:	79 25                	jns    8053f14 <insert_timer+0x4f>
 8053eef:	89 77 10             	mov    DWORD PTR [edi+0x10],esi
 8053ef2:	89 3d ec b4 05 08    	mov    DWORD PTR ds:0x805b4ec,edi
 8053ef8:	eb 27                	jmp    8053f21 <insert_timer+0x5c>
 8053efa:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 8053efd:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 8053f00:	ff 77 08             	push   DWORD PTR [edi+0x8]
 8053f03:	ff 77 04             	push   DWORD PTR [edi+0x4]
 8053f06:	e8 51 ff ff ff       	call   8053e5c <tvcmp>
 8053f0b:	83 c4 10             	add    esp,0x10
 8053f0e:	85 c0                	test   eax,eax
 8053f10:	78 09                	js     8053f1b <insert_timer+0x56>
 8053f12:	89 de                	mov    esi,ebx
 8053f14:	8b 5e 10             	mov    ebx,DWORD PTR [esi+0x10]
 8053f17:	85 db                	test   ebx,ebx
 8053f19:	75 df                	jne    8053efa <insert_timer+0x35>
 8053f1b:	89 5f 10             	mov    DWORD PTR [edi+0x10],ebx
 8053f1e:	89 7e 10             	mov    DWORD PTR [esi+0x10],edi
 8053f21:	8d 65 f4             	lea    esp,[ebp-0xc]
 8053f24:	5b                   	pop    ebx
 8053f25:	5e                   	pop    esi
 8053f26:	5f                   	pop    edi
 8053f27:	5d                   	pop    ebp
 8053f28:	c3                   	ret

08053f29 <remove_timer>:
 8053f29:	8b 15 ec b4 05 08    	mov    edx,DWORD PTR ds:0x805b4ec
 8053f2f:	31 c9                	xor    ecx,ecx
 8053f31:	55                   	push   ebp
 8053f32:	89 e5                	mov    ebp,esp
 8053f34:	eb 17                	jmp    8053f4d <remove_timer+0x24>
 8053f36:	39 02                	cmp    DWORD PTR [edx],eax
 8053f38:	75 0e                	jne    8053f48 <remove_timer+0x1f>
 8053f3a:	85 c9                	test   ecx,ecx
 8053f3c:	8b 42 10             	mov    eax,DWORD PTR [edx+0x10]
 8053f3f:	75 2c                	jne    8053f6d <remove_timer+0x44>
 8053f41:	a3 ec b4 05 08       	mov    ds:0x805b4ec,eax
 8053f46:	eb 28                	jmp    8053f70 <remove_timer+0x47>
 8053f48:	89 d1                	mov    ecx,edx
 8053f4a:	8b 52 10             	mov    edx,DWORD PTR [edx+0x10]
 8053f4d:	85 d2                	test   edx,edx
 8053f4f:	75 e5                	jne    8053f36 <remove_timer+0xd>
 8053f51:	8b 15 f4 b4 05 08    	mov    edx,DWORD PTR ds:0x805b4f4
 8053f57:	31 c9                	xor    ecx,ecx
 8053f59:	eb 2c                	jmp    8053f87 <remove_timer+0x5e>
 8053f5b:	39 02                	cmp    DWORD PTR [edx],eax
 8053f5d:	75 23                	jne    8053f82 <remove_timer+0x59>
 8053f5f:	85 c9                	test   ecx,ecx
 8053f61:	8b 42 10             	mov    eax,DWORD PTR [edx+0x10]
 8053f64:	75 07                	jne    8053f6d <remove_timer+0x44>
 8053f66:	a3 f4 b4 05 08       	mov    ds:0x805b4f4,eax
 8053f6b:	eb 03                	jmp    8053f70 <remove_timer+0x47>
 8053f6d:	89 41 10             	mov    DWORD PTR [ecx+0x10],eax
 8053f70:	a1 f0 b4 05 08       	mov    eax,ds:0x805b4f0
 8053f75:	89 42 10             	mov    DWORD PTR [edx+0x10],eax
 8053f78:	31 c0                	xor    eax,eax
 8053f7a:	89 15 f0 b4 05 08    	mov    DWORD PTR ds:0x805b4f0,edx
 8053f80:	eb 0c                	jmp    8053f8e <remove_timer+0x65>
 8053f82:	89 d1                	mov    ecx,edx
 8053f84:	8b 52 10             	mov    edx,DWORD PTR [edx+0x10]
 8053f87:	85 d2                	test   edx,edx
 8053f89:	75 d0                	jne    8053f5b <remove_timer+0x32>
 8053f8b:	83 c8 ff             	or     eax,0xffffffff
 8053f8e:	5d                   	pop    ebp
 8053f8f:	c3                   	ret

08053f90 <stop_timer>:
 8053f90:	55                   	push   ebp
 8053f91:	89 e5                	mov    ebp,esp
 8053f93:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053f96:	5d                   	pop    ebp
 8053f97:	eb 90                	jmp    8053f29 <remove_timer>

08053f99 <stop_itimer>:
 8053f99:	55                   	push   ebp
 8053f9a:	31 c0                	xor    eax,eax
 8053f9c:	89 e5                	mov    ebp,esp
 8053f9e:	fc                   	cld
 8053f9f:	8d 55 ec             	lea    edx,[ebp-0x14]
 8053fa2:	57                   	push   edi
 8053fa3:	89 d7                	mov    edi,edx
 8053fa5:	83 ec 18             	sub    esp,0x18
 8053fa8:	ab                   	stos   DWORD PTR es:[edi],eax
 8053fa9:	ab                   	stos   DWORD PTR es:[edi],eax
 8053faa:	ab                   	stos   DWORD PTR es:[edi],eax
 8053fab:	ab                   	stos   DWORD PTR es:[edi],eax
 8053fac:	6a 00                	push   0x0
 8053fae:	52                   	push   edx
 8053faf:	6a 00                	push   0x0
 8053fb1:	e8 ca 53 ff ff       	call   8049380 <setitimer@plt>
 8053fb6:	8b 7d fc             	mov    edi,DWORD PTR [ebp-0x4]
 8053fb9:	c9                   	leave
 8053fba:	c3                   	ret

08053fbb <start_itimer>:
 8053fbb:	55                   	push   ebp
 8053fbc:	b9 e8 03 00 00       	mov    ecx,0x3e8
 8053fc1:	89 e5                	mov    ebp,esp
 8053fc3:	53                   	push   ebx
 8053fc4:	83 ec 1c             	sub    esp,0x1c
 8053fc7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8053fca:	68 34 40 05 08       	push   0x8054034
 8053fcf:	6a 0e                	push   0xe
 8053fd1:	99                   	cdq
 8053fd2:	f7 f9                	idiv   ecx
 8053fd4:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8053fd7:	69 45 0c e8 03 00 00 	imul   eax,DWORD PTR [ebp+0xc],0x3e8
 8053fde:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8053fe1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8053fe4:	99                   	cdq
 8053fe5:	f7 f9                	idiv   ecx
 8053fe7:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8053fea:	69 45 08 e8 03 00 00 	imul   eax,DWORD PTR [ebp+0x8],0x3e8
 8053ff1:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8053ff4:	e8 47 52 ff ff       	call   8049240 <signal@plt>
 8053ff9:	83 c4 0c             	add    esp,0xc
 8053ffc:	6a 00                	push   0x0
 8053ffe:	8d 45 ec             	lea    eax,[ebp-0x14]
 8054001:	50                   	push   eax
 8054002:	6a 00                	push   0x0
 8054004:	e8 77 53 ff ff       	call   8049380 <setitimer@plt>
 8054009:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 805400c:	c9                   	leave
 805400d:	c3                   	ret

0805400e <register_itimer>:
 805400e:	55                   	push   ebp
 805400f:	89 e5                	mov    ebp,esp
 8054011:	83 ec 10             	sub    esp,0x10
 8054014:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054017:	68 34 40 05 08       	push   0x8054034
 805401c:	6a 0e                	push   0xe
 805401e:	a3 e4 b4 05 08       	mov    ds:0x805b4e4,eax
 8054023:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054026:	a3 e8 b4 05 08       	mov    ds:0x805b4e8,eax
 805402b:	e8 10 52 ff ff       	call   8049240 <signal@plt>
 8054030:	31 c0                	xor    eax,eax
 8054032:	c9                   	leave
 8054033:	c3                   	ret

08054034 <sigalarm_handler>:
 8054034:	55                   	push   ebp
 8054035:	89 e5                	mov    ebp,esp
 8054037:	83 ec 08             	sub    esp,0x8
 805403a:	a1 e8 b4 05 08       	mov    eax,ds:0x805b4e8
 805403f:	85 c0                	test   eax,eax
 8054041:	74 0e                	je     8054051 <sigalarm_handler+0x1d>
 8054043:	83 ec 0c             	sub    esp,0xc
 8054046:	ff 35 e4 b4 05 08    	push   DWORD PTR ds:0x805b4e4
 805404c:	ff d0                	call   eax
 805404e:	83 c4 10             	add    esp,0x10
 8054051:	52                   	push   edx
 8054052:	52                   	push   edx
 8054053:	68 34 40 05 08       	push   0x8054034
 8054058:	6a 0e                	push   0xe
 805405a:	e8 e1 51 ff ff       	call   8049240 <signal@plt>
 805405f:	83 c4 10             	add    esp,0x10
 8054062:	c9                   	leave
 8054063:	c3                   	ret

08054064 <set_timeout>:
 8054064:	55                   	push   ebp
 8054065:	89 e5                	mov    ebp,esp
 8054067:	56                   	push   esi
 8054068:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
 805406b:	53                   	push   ebx
 805406c:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 805406f:	89 d8                	mov    eax,ebx
 8054071:	e8 b3 fe ff ff       	call   8053f29 <remove_timer>
 8054076:	8b 0d f0 b4 05 08    	mov    ecx,DWORD PTR ds:0x805b4f0
 805407c:	85 c9                	test   ecx,ecx
 805407e:	74 0a                	je     805408a <set_timeout+0x26>
 8054080:	8b 41 10             	mov    eax,DWORD PTR [ecx+0x10]
 8054083:	a3 f0 b4 05 08       	mov    ds:0x805b4f0,eax
 8054088:	eb 18                	jmp    80540a2 <set_timeout+0x3e>
 805408a:	83 ec 0c             	sub    esp,0xc
 805408d:	6a 14                	push   0x14
 805408f:	e8 7c 55 ff ff       	call   8049610 <malloc@plt>
 8054094:	83 c4 10             	add    esp,0x10
 8054097:	89 c2                	mov    edx,eax
 8054099:	83 c8 ff             	or     eax,0xffffffff
 805409c:	85 d2                	test   edx,edx
 805409e:	74 38                	je     80540d8 <set_timeout+0x74>
 80540a0:	89 d1                	mov    ecx,edx
 80540a2:	8b 16                	mov    edx,DWORD PTR [esi]
 80540a4:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
 80540a7:	83 3d f8 b4 05 08 00 	cmp    DWORD PTR ds:0x805b4f8,0x0
 80540ae:	89 19                	mov    DWORD PTR [ecx],ebx
 80540b0:	c7 41 0c 01 00 00 00 	mov    DWORD PTR [ecx+0xc],0x1
 80540b7:	89 41 08             	mov    DWORD PTR [ecx+0x8],eax
 80540ba:	89 51 04             	mov    DWORD PTR [ecx+0x4],edx
 80540bd:	74 10                	je     80540cf <set_timeout+0x6b>
 80540bf:	a1 f4 b4 05 08       	mov    eax,ds:0x805b4f4
 80540c4:	89 41 10             	mov    DWORD PTR [ecx+0x10],eax
 80540c7:	89 0d f4 b4 05 08    	mov    DWORD PTR ds:0x805b4f4,ecx
 80540cd:	eb 07                	jmp    80540d6 <set_timeout+0x72>
 80540cf:	89 c8                	mov    eax,ecx
 80540d1:	e8 ef fd ff ff       	call   8053ec5 <insert_timer>
 80540d6:	31 c0                	xor    eax,eax
 80540d8:	8d 65 f8             	lea    esp,[ebp-0x8]
 80540db:	5b                   	pop    ebx
 80540dc:	5e                   	pop    esi
 80540dd:	5d                   	pop    ebp
 80540de:	c3                   	ret

080540df <_create_timer>:
 80540df:	55                   	push   ebp
 80540e0:	89 e5                	mov    ebp,esp
 80540e2:	83 ec 14             	sub    esp,0x14
 80540e5:	6a 10                	push   0x10
 80540e7:	e8 24 55 ff ff       	call   8049610 <malloc@plt>
 80540ec:	83 c4 10             	add    esp,0x10
 80540ef:	31 d2                	xor    edx,edx
 80540f1:	85 c0                	test   eax,eax
 80540f3:	74 19                	je     805410e <_create_timer+0x2f>
 80540f5:	89 c2                	mov    edx,eax
 80540f7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80540fa:	89 02                	mov    DWORD PTR [edx],eax
 80540fc:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80540ff:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8054102:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054105:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8054108:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 805410b:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 805410e:	c9                   	leave
 805410f:	89 d0                	mov    eax,edx
 8054111:	c3                   	ret

08054112 <add_timer>:
 8054112:	55                   	push   ebp
 8054113:	89 e5                	mov    ebp,esp
 8054115:	53                   	push   ebx
 8054116:	89 c3                	mov    ebx,eax
 8054118:	83 ec 1c             	sub    esp,0x1c
 805411b:	6a 00                	push   0x0
 805411d:	8d 45 f4             	lea    eax,[ebp-0xc]
 8054120:	50                   	push   eax
 8054121:	e8 ea 52 ff ff       	call   8049410 <gettimeofday@plt>
 8054126:	83 c4 10             	add    esp,0x10
 8054129:	b9 e8 03 00 00       	mov    ecx,0x3e8
 805412e:	81 7d f8 41 42 0f 00 	cmp    DWORD PTR [ebp-0x8],0xf4241
 8054135:	19 c0                	sbb    eax,eax
 8054137:	21 45 f8             	and    DWORD PTR [ebp-0x8],eax
 805413a:	8b 03                	mov    eax,DWORD PTR [ebx]
 805413c:	8b 10                	mov    edx,DWORD PTR [eax]
 805413e:	89 d0                	mov    eax,edx
 8054140:	31 d2                	xor    edx,edx
 8054142:	f7 f1                	div    ecx
 8054144:	89 c1                	mov    ecx,eax
 8054146:	69 c2 e8 03 00 00    	imul   eax,edx,0x3e8
 805414c:	03 45 f8             	add    eax,DWORD PTR [ebp-0x8]
 805414f:	3d 40 42 0f 00       	cmp    eax,0xf4240
 8054154:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8054157:	7e 09                	jle    8054162 <add_timer+0x50>
 8054159:	2d 40 42 0f 00       	sub    eax,0xf4240
 805415e:	41                   	inc    ecx
 805415f:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8054162:	01 4d f4             	add    DWORD PTR [ebp-0xc],ecx
 8054165:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8054168:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 805416b:	83 3d f8 b4 05 08 00 	cmp    DWORD PTR ds:0x805b4f8,0x0
 8054172:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 8054175:	89 53 08             	mov    DWORD PTR [ebx+0x8],edx
 8054178:	74 10                	je     805418a <add_timer+0x78>
 805417a:	a1 f4 b4 05 08       	mov    eax,ds:0x805b4f4
 805417f:	89 43 10             	mov    DWORD PTR [ebx+0x10],eax
 8054182:	89 1d f4 b4 05 08    	mov    DWORD PTR ds:0x805b4f4,ebx
 8054188:	eb 07                	jmp    8054191 <add_timer+0x7f>
 805418a:	89 d8                	mov    eax,ebx
 805418c:	e8 34 fd ff ff       	call   8053ec5 <insert_timer>
 8054191:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8054194:	c9                   	leave
 8054195:	c3                   	ret

08054196 <start_timer>:
 8054196:	55                   	push   ebp
 8054197:	89 e5                	mov    ebp,esp
 8054199:	53                   	push   ebx
 805419a:	83 ec 04             	sub    esp,0x4
 805419d:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 80541a0:	89 d8                	mov    eax,ebx
 80541a2:	e8 82 fd ff ff       	call   8053f29 <remove_timer>
 80541a7:	8b 15 f0 b4 05 08    	mov    edx,DWORD PTR ds:0x805b4f0
 80541ad:	85 d2                	test   edx,edx
 80541af:	74 0a                	je     80541bb <start_timer+0x25>
 80541b1:	8b 42 10             	mov    eax,DWORD PTR [edx+0x10]
 80541b4:	a3 f0 b4 05 08       	mov    ds:0x805b4f0,eax
 80541b9:	eb 16                	jmp    80541d1 <start_timer+0x3b>
 80541bb:	83 ec 0c             	sub    esp,0xc
 80541be:	6a 14                	push   0x14
 80541c0:	e8 4b 54 ff ff       	call   8049610 <malloc@plt>
 80541c5:	83 c4 10             	add    esp,0x10
 80541c8:	83 ca ff             	or     edx,0xffffffff
 80541cb:	85 c0                	test   eax,eax
 80541cd:	74 13                	je     80541e2 <start_timer+0x4c>
 80541cf:	89 c2                	mov    edx,eax
 80541d1:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80541d4:	89 1a                	mov    DWORD PTR [edx],ebx
 80541d6:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
 80541d9:	89 d0                	mov    eax,edx
 80541db:	e8 32 ff ff ff       	call   8054112 <add_timer>
 80541e0:	31 d2                	xor    edx,edx
 80541e2:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 80541e5:	89 d0                	mov    eax,edx
 80541e7:	c9                   	leave
 80541e8:	c3                   	ret

080541e9 <destroy_timer>:
 80541e9:	55                   	push   ebp
 80541ea:	89 e5                	mov    ebp,esp
 80541ec:	53                   	push   ebx
 80541ed:	83 ec 04             	sub    esp,0x4
 80541f0:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 80541f3:	89 d8                	mov    eax,ebx
 80541f5:	e8 2f fd ff ff       	call   8053f29 <remove_timer>
 80541fa:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 80541fd:	59                   	pop    ecx
 80541fe:	5b                   	pop    ebx
 80541ff:	5d                   	pop    ebp
 8054200:	e9 2b 52 ff ff       	jmp    8049430 <free@plt>

08054205 <timer_check_timeout>:
 8054205:	55                   	push   ebp
 8054206:	89 e5                	mov    ebp,esp
 8054208:	56                   	push   esi
 8054209:	53                   	push   ebx
 805420a:	83 ec 18             	sub    esp,0x18
 805420d:	6a 00                	push   0x0
 805420f:	8d 45 f0             	lea    eax,[ebp-0x10]
 8054212:	50                   	push   eax
 8054213:	e8 f8 51 ff ff       	call   8049410 <gettimeofday@plt>
 8054218:	83 c4 10             	add    esp,0x10
 805421b:	81 7d f4 40 42 0f 00 	cmp    DWORD PTR [ebp-0xc],0xf4240
 8054222:	76 07                	jbe    805422b <timer_check_timeout+0x26>
 8054224:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 805422b:	c7 05 f8 b4 05 08 01 	mov    DWORD PTR ds:0x805b4f8,0x1
 8054232:	00 00 00 
 8054235:	eb 6e                	jmp    80542a5 <timer_check_timeout+0xa0>
 8054237:	74 14                	je     805424d <timer_check_timeout+0x48>
 8054239:	8b 15 e0 b4 05 08    	mov    edx,DWORD PTR ds:0x805b4e0
 805423f:	85 d2                	test   edx,edx
 8054241:	74 05                	je     8054248 <timer_check_timeout+0x43>
 8054243:	8d 04 02             	lea    eax,[edx+eax*1]
 8054246:	d1 f8                	sar    eax,1
 8054248:	a3 e0 b4 05 08       	mov    ds:0x805b4e0,eax
 805424d:	8b 43 10             	mov    eax,DWORD PTR [ebx+0x10]
 8054250:	8b 33                	mov    esi,DWORD PTR [ebx]
 8054252:	a3 ec b4 05 08       	mov    ds:0x805b4ec,eax
 8054257:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
 805425a:	48                   	dec    eax
 805425b:	85 c0                	test   eax,eax
 805425d:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
 8054260:	74 09                	je     805426b <timer_check_timeout+0x66>
 8054262:	89 d8                	mov    eax,ebx
 8054264:	e8 a9 fe ff ff       	call   8054112 <add_timer>
 8054269:	eb 0e                	jmp    8054279 <timer_check_timeout+0x74>
 805426b:	a1 f0 b4 05 08       	mov    eax,ds:0x805b4f0
 8054270:	89 43 10             	mov    DWORD PTR [ebx+0x10],eax
 8054273:	89 1d f0 b4 05 08    	mov    DWORD PTR ds:0x805b4f0,ebx
 8054279:	83 ec 0c             	sub    esp,0xc
 805427c:	ff 76 08             	push   DWORD PTR [esi+0x8]
 805427f:	e8 6e c8 ff ff       	call   8050af2 <log_function_enter>
 8054284:	83 c4 10             	add    esp,0x10
 8054287:	85 c0                	test   eax,eax
 8054289:	74 0c                	je     8054297 <timer_check_timeout+0x92>
 805428b:	83 ec 0c             	sub    esp,0xc
 805428e:	ff 76 04             	push   DWORD PTR [esi+0x4]
 8054291:	ff 56 08             	call   DWORD PTR [esi+0x8]
 8054294:	83 c4 10             	add    esp,0x10
 8054297:	83 ec 0c             	sub    esp,0xc
 805429a:	ff 76 08             	push   DWORD PTR [esi+0x8]
 805429d:	e8 6a c8 ff ff       	call   8050b0c <log_function_exit>
 80542a2:	83 c4 10             	add    esp,0x10
 80542a5:	8b 1d ec b4 05 08    	mov    ebx,DWORD PTR ds:0x805b4ec
 80542ab:	85 db                	test   ebx,ebx
 80542ad:	74 1d                	je     80542cc <timer_check_timeout+0xc7>
 80542af:	ff 73 08             	push   DWORD PTR [ebx+0x8]
 80542b2:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 80542b5:	ff 75 f4             	push   DWORD PTR [ebp-0xc]
 80542b8:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 80542bb:	e8 9c fb ff ff       	call   8053e5c <tvcmp>
 80542c0:	83 c4 10             	add    esp,0x10
 80542c3:	83 f8 00             	cmp    eax,0x0
 80542c6:	0f 8d 6b ff ff ff    	jge    8054237 <timer_check_timeout+0x32>
 80542cc:	a1 f4 b4 05 08       	mov    eax,ds:0x805b4f4
 80542d1:	c7 05 f8 b4 05 08 00 	mov    DWORD PTR ds:0x805b4f8,0x0
 80542d8:	00 00 00 
 80542db:	eb 0a                	jmp    80542e7 <timer_check_timeout+0xe2>
 80542dd:	8b 58 10             	mov    ebx,DWORD PTR [eax+0x10]
 80542e0:	e8 e0 fb ff ff       	call   8053ec5 <insert_timer>
 80542e5:	89 d8                	mov    eax,ebx
 80542e7:	85 c0                	test   eax,eax
 80542e9:	75 f2                	jne    80542dd <timer_check_timeout+0xd8>
 80542eb:	83 ca ff             	or     edx,0xffffffff
 80542ee:	83 3d ec b4 05 08 00 	cmp    DWORD PTR ds:0x805b4ec,0x0
 80542f5:	c7 05 f4 b4 05 08 00 	mov    DWORD PTR ds:0x805b4f4,0x0
 80542fc:	00 00 00 
 80542ff:	74 55                	je     8054356 <timer_check_timeout+0x151>
 8054301:	53                   	push   ebx
 8054302:	53                   	push   ebx
 8054303:	6a 00                	push   0x0
 8054305:	8d 5d f0             	lea    ebx,[ebp-0x10]
 8054308:	53                   	push   ebx
 8054309:	e8 02 51 ff ff       	call   8049410 <gettimeofday@plt>
 805430e:	83 c4 10             	add    esp,0x10
 8054311:	81 7d f4 40 42 0f 00 	cmp    DWORD PTR [ebp-0xc],0xf4240
 8054318:	76 07                	jbe    8054321 <timer_check_timeout+0x11c>
 805431a:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8054321:	a1 ec b4 05 08       	mov    eax,ds:0x805b4ec
 8054326:	53                   	push   ebx
 8054327:	ff 75 f4             	push   DWORD PTR [ebp-0xc]
 805432a:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 805432d:	ff 70 08             	push   DWORD PTR [eax+0x8]
 8054330:	ff 70 04             	push   DWORD PTR [eax+0x4]
 8054333:	e8 51 fb ff ff       	call   8053e89 <tvsub>
 8054338:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 805433b:	ba e8 03 00 00       	mov    edx,0x3e8
 8054340:	89 d1                	mov    ecx,edx
 8054342:	83 c4 14             	add    esp,0x14
 8054345:	99                   	cdq
 8054346:	f7 f9                	idiv   ecx
 8054348:	69 55 f0 e8 03 00 00 	imul   edx,DWORD PTR [ebp-0x10],0x3e8
 805434f:	01 d0                	add    eax,edx
 8054351:	99                   	cdq
 8054352:	f7 d2                	not    edx
 8054354:	21 c2                	and    edx,eax
 8054356:	8d 65 f8             	lea    esp,[ebp-0x8]
 8054359:	89 d0                	mov    eax,edx
 805435b:	5b                   	pop    ebx
 805435c:	5e                   	pop    esi
 805435d:	5d                   	pop    ebp
 805435e:	c3                   	ret
 805435f:	90                   	nop

08054360 <timeval_sub>:
 8054360:	55                   	push   ebp
 8054361:	89 e5                	mov    ebp,esp
 8054363:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8054366:	8b 55 10             	mov    edx,DWORD PTR [ebp+0x10]
 8054369:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 805436c:	53                   	push   ebx
 805436d:	89 d3                	mov    ebx,edx
 805436f:	89 c2                	mov    edx,eax
 8054371:	8b 01                	mov    eax,DWORD PTR [ecx]
 8054373:	39 d0                	cmp    eax,edx
 8054375:	7c 07                	jl     805437e <timeval_sub+0x1e>
 8054377:	75 14                	jne    805438d <timeval_sub+0x2d>
 8054379:	39 59 04             	cmp    DWORD PTR [ecx+0x4],ebx
 805437c:	7f 0f                	jg     805438d <timeval_sub+0x2d>
 805437e:	c7 01 00 00 00 00    	mov    DWORD PTR [ecx],0x0
 8054384:	c7 41 04 00 00 00 00 	mov    DWORD PTR [ecx+0x4],0x0
 805438b:	eb 20                	jmp    80543ad <timeval_sub+0x4d>
 805438d:	39 59 04             	cmp    DWORD PTR [ecx+0x4],ebx
 8054390:	7d 14                	jge    80543a6 <timeval_sub+0x46>
 8054392:	29 d0                	sub    eax,edx
 8054394:	48                   	dec    eax
 8054395:	89 01                	mov    DWORD PTR [ecx],eax
 8054397:	8b 41 04             	mov    eax,DWORD PTR [ecx+0x4]
 805439a:	05 40 42 0f 00       	add    eax,0xf4240
 805439f:	29 d8                	sub    eax,ebx
 80543a1:	89 41 04             	mov    DWORD PTR [ecx+0x4],eax
 80543a4:	eb 07                	jmp    80543ad <timeval_sub+0x4d>
 80543a6:	29 59 04             	sub    DWORD PTR [ecx+0x4],ebx
 80543a9:	29 d0                	sub    eax,edx
 80543ab:	89 01                	mov    DWORD PTR [ecx],eax
 80543ad:	5b                   	pop    ebx
 80543ae:	5d                   	pop    ebp
 80543af:	c3                   	ret

080543b0 <timeval_div>:
 80543b0:	55                   	push   ebp
 80543b1:	89 e5                	mov    ebp,esp
 80543b3:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 80543b6:	53                   	push   ebx
 80543b7:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 80543ba:	85 c9                	test   ecx,ecx
 80543bc:	74 16                	je     80543d4 <timeval_div+0x24>
 80543be:	8b 03                	mov    eax,DWORD PTR [ebx]
 80543c0:	99                   	cdq
 80543c1:	f7 f9                	idiv   ecx
 80543c3:	89 03                	mov    DWORD PTR [ebx],eax
 80543c5:	69 c2 40 42 0f 00    	imul   eax,edx,0xf4240
 80543cb:	03 43 04             	add    eax,DWORD PTR [ebx+0x4]
 80543ce:	99                   	cdq
 80543cf:	f7 f9                	idiv   ecx
 80543d1:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
 80543d4:	5b                   	pop    ebx
 80543d5:	5d                   	pop    ebp
 80543d6:	c3                   	ret

080543d7 <get_gate_addr_ex>:
 80543d7:	55                   	push   ebp
 80543d8:	89 e5                	mov    ebp,esp
 80543da:	57                   	push   edi
 80543db:	56                   	push   esi
 80543dc:	53                   	push   ebx
 80543dd:	81 ec 50 07 00 00    	sub    esp,0x750
 80543e3:	6a 01                	push   0x1
 80543e5:	6a 03                	push   0x3
 80543e7:	6a 02                	push   0x2
 80543e9:	e8 82 50 ff ff       	call   8049470 <socket@plt>
 80543ee:	83 c4 10             	add    esp,0x10
 80543f1:	89 85 b8 f8 ff ff    	mov    DWORD PTR [ebp-0x748],eax
 80543f7:	40                   	inc    eax
 80543f8:	75 14                	jne    805440e <get_gate_addr_ex+0x37>
 80543fa:	83 ec 0c             	sub    esp,0xc
 80543fd:	6a ff                	push   0xffffffff
 80543ff:	e8 dc 51 ff ff       	call   80495e0 <close@plt>
 8054404:	b8 05 00 00 00       	mov    eax,0x5
 8054409:	e9 48 03 00 00       	jmp    8054756 <get_gate_addr_ex+0x37f>
 805440e:	8d 55 88             	lea    edx,[ebp-0x78]
 8054411:	31 f6                	xor    esi,esi
 8054413:	fc                   	cld
 8054414:	83 ec 0c             	sub    esp,0xc
 8054417:	89 d7                	mov    edi,edx
 8054419:	89 f0                	mov    eax,esi
 805441b:	b9 0a 00 00 00       	mov    ecx,0xa
 8054420:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 8054422:	6a 28                	push   0x28
 8054424:	52                   	push   edx
 8054425:	6a 04                	push   0x4
 8054427:	6a 00                	push   0x0
 8054429:	ff b5 b8 f8 ff ff    	push   DWORD PTR [ebp-0x748]
 805442f:	c6 45 88 01          	mov    BYTE PTR [ebp-0x78],0x1
 8054433:	c6 45 89 07          	mov    BYTE PTR [ebp-0x77],0x7
 8054437:	c6 45 8a 27          	mov    BYTE PTR [ebp-0x76],0x27
 805443b:	c6 45 8b 04          	mov    BYTE PTR [ebp-0x75],0x4
 805443f:	e8 9c 52 ff ff       	call   80496e0 <setsockopt@plt>
 8054444:	83 c4 20             	add    esp,0x20
 8054447:	85 c0                	test   eax,eax
 8054449:	79 18                	jns    8054463 <get_gate_addr_ex+0x8c>
 805444b:	83 ec 0c             	sub    esp,0xc
 805444e:	ff b5 b8 f8 ff ff    	push   DWORD PTR [ebp-0x748]
 8054454:	e8 87 51 ff ff       	call   80495e0 <close@plt>
 8054459:	b8 06 00 00 00       	mov    eax,0x6
 805445e:	e9 f3 02 00 00       	jmp    8054756 <get_gate_addr_ex+0x37f>
 8054463:	57                   	push   edi
 8054464:	6a 64                	push   0x64
 8054466:	6a 00                	push   0x0
 8054468:	8d 9d 24 ff ff ff    	lea    ebx,[ebp-0xdc]
 805446e:	53                   	push   ebx
 805446f:	e8 fc 4e ff ff       	call   8049370 <memset@plt>
 8054474:	8d bd a4 fe ff ff    	lea    edi,[ebp-0x15c]
 805447a:	89 9d c0 f8 ff ff    	mov    DWORD PTR [ebp-0x740],ebx
 8054480:	c6 85 24 ff ff ff 08 	mov    BYTE PTR [ebp-0xdc],0x8
 8054487:	c6 85 25 ff ff ff 00 	mov    BYTE PTR [ebp-0xdb],0x0
 805448e:	e8 1d 4d ff ff       	call   80491b0 <getpid@plt>
 8054493:	b9 20 00 00 00       	mov    ecx,0x20
 8054498:	66 c7 45 c0 02 00    	mov    WORD PTR [ebp-0x40],0x2
 805449e:	66 89 85 28 ff ff ff 	mov    WORD PTR [ebp-0xd8],ax
 80544a5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80544a8:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
 80544ab:	89 f0                	mov    eax,esi
 80544ad:	fc                   	cld
 80544ae:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80544b0:	c7 85 bc f8 ff ff 00 	mov    DWORD PTR [ebp-0x744],0x0
 80544b7:	00 00 00 
 80544ba:	83 c4 10             	add    esp,0x10
 80544bd:	8b 95 c0 f8 ff ff    	mov    edx,DWORD PTR [ebp-0x740]
 80544c3:	a1 00 b5 05 08       	mov    eax,ds:0x805b500
 80544c8:	66 c7 42 02 00 00    	mov    WORD PTR [edx+0x2],0x0
 80544ce:	66 89 42 06          	mov    WORD PTR [edx+0x6],ax
 80544d2:	40                   	inc    eax
 80544d3:	53                   	push   ebx
 80544d4:	53                   	push   ebx
 80544d5:	6a 38                	push   0x38
 80544d7:	52                   	push   edx
 80544d8:	a3 00 b5 05 08       	mov    ds:0x805b500,eax
 80544dd:	e8 5e 0e 00 00       	call   8055340 <in_chksum>
 80544e2:	8b 8d c0 f8 ff ff    	mov    ecx,DWORD PTR [ebp-0x740]
 80544e8:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 80544ef:	66 89 41 02          	mov    WORD PTR [ecx+0x2],ax
 80544f3:	8d 45 c0             	lea    eax,[ebp-0x40]
 80544f6:	5a                   	pop    edx
 80544f7:	59                   	pop    ecx
 80544f8:	6a 10                	push   0x10
 80544fa:	50                   	push   eax
 80544fb:	6a 00                	push   0x0
 80544fd:	6a 38                	push   0x38
 80544ff:	8d 85 24 ff ff ff    	lea    eax,[ebp-0xdc]
 8054505:	50                   	push   eax
 8054506:	ff b5 b8 f8 ff ff    	push   DWORD PTR [ebp-0x748]
 805450c:	e8 1f 4e ff ff       	call   8049330 <sendto@plt>
 8054511:	83 c4 20             	add    esp,0x20
 8054514:	83 f8 38             	cmp    eax,0x38
 8054517:	0f 85 fc 01 00 00    	jne    8054719 <get_gate_addr_ex+0x342>
 805451d:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8054520:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 8054523:	8b 13                	mov    edx,DWORD PTR [ebx]
 8054525:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 8054528:	b8 03 00 00 00       	mov    eax,0x3
 805452d:	2b 85 bc f8 ff ff    	sub    eax,DWORD PTR [ebp-0x744]
 8054533:	89 55 d0             	mov    DWORD PTR [ebp-0x30],edx
 8054536:	50                   	push   eax
 8054537:	8d 45 d0             	lea    eax,[ebp-0x30]
 805453a:	50                   	push   eax
 805453b:	e8 70 fe ff ff       	call   80543b0 <timeval_div>
 8054540:	5e                   	pop    esi
 8054541:	5f                   	pop    edi
 8054542:	8b bd b8 f8 ff ff    	mov    edi,DWORD PTR [ebp-0x748]
 8054548:	c1 ef 05             	shr    edi,0x5
 805454b:	89 bd b4 f8 ff ff    	mov    DWORD PTR [ebp-0x74c],edi
 8054551:	8b bd b8 f8 ff ff    	mov    edi,DWORD PTR [ebp-0x748]
 8054557:	8b 85 b4 f8 ff ff    	mov    eax,DWORD PTR [ebp-0x74c]
 805455d:	83 e7 1f             	and    edi,0x1f
 8054560:	0f ab bc 85 a4 fe ff 	bts    DWORD PTR [ebp+eax*4-0x15c],edi
 8054567:	ff 
 8054568:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 805456b:	8b 11                	mov    edx,DWORD PTR [ecx]
 805456d:	39 55 d0             	cmp    DWORD PTR [ebp-0x30],edx
 8054570:	7c 0a                	jl     805457c <get_gate_addr_ex+0x1a5>
 8054572:	75 16                	jne    805458a <get_gate_addr_ex+0x1b3>
 8054574:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
 8054577:	3b 41 04             	cmp    eax,DWORD PTR [ecx+0x4]
 805457a:	7d 0e                	jge    805458a <get_gate_addr_ex+0x1b3>
 805457c:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
 805457f:	8b 55 d4             	mov    edx,DWORD PTR [ebp-0x2c]
 8054582:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
 8054585:	89 55 dc             	mov    DWORD PTR [ebp-0x24],edx
 8054588:	eb 0c                	jmp    8054596 <get_gate_addr_ex+0x1bf>
 805458a:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 805458d:	89 55 d8             	mov    DWORD PTR [ebp-0x28],edx
 8054590:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 8054593:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
 8054596:	53                   	push   ebx
 8054597:	53                   	push   ebx
 8054598:	6a 00                	push   0x0
 805459a:	8d 45 e8             	lea    eax,[ebp-0x18]
 805459d:	50                   	push   eax
 805459e:	e8 6d 4e ff ff       	call   8049410 <gettimeofday@plt>
 80545a3:	8d 45 d8             	lea    eax,[ebp-0x28]
 80545a6:	89 04 24             	mov    DWORD PTR [esp],eax
 80545a9:	8d 85 a4 fe ff ff    	lea    eax,[ebp-0x15c]
 80545af:	6a 00                	push   0x0
 80545b1:	6a 00                	push   0x0
 80545b3:	50                   	push   eax
 80545b4:	8b 85 b8 f8 ff ff    	mov    eax,DWORD PTR [ebp-0x748]
 80545ba:	8d 5d e0             	lea    ebx,[ebp-0x20]
 80545bd:	40                   	inc    eax
 80545be:	50                   	push   eax
 80545bf:	e8 ec 4f ff ff       	call   80495b0 <select@plt>
 80545c4:	83 c4 18             	add    esp,0x18
 80545c7:	6a 00                	push   0x0
 80545c9:	53                   	push   ebx
 80545ca:	89 c6                	mov    esi,eax
 80545cc:	e8 3f 4e ff ff       	call   8049410 <gettimeofday@plt>
 80545d1:	ff 75 ec             	push   DWORD PTR [ebp-0x14]
 80545d4:	ff 75 e8             	push   DWORD PTR [ebp-0x18]
 80545d7:	53                   	push   ebx
 80545d8:	e8 83 fd ff ff       	call   8054360 <timeval_sub>
 80545dd:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 80545e0:	ff 75 e0             	push   DWORD PTR [ebp-0x20]
 80545e3:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 80545e6:	e8 75 fd ff ff       	call   8054360 <timeval_sub>
 80545eb:	83 c4 28             	add    esp,0x28
 80545ee:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 80545f1:	ff 75 e0             	push   DWORD PTR [ebp-0x20]
 80545f4:	8d 45 d0             	lea    eax,[ebp-0x30]
 80545f7:	50                   	push   eax
 80545f8:	e8 63 fd ff ff       	call   8054360 <timeval_sub>
 80545fd:	83 c4 0c             	add    esp,0xc
 8054600:	83 fe 00             	cmp    esi,0x0
 8054603:	0f 8c 25 01 00 00    	jl     805472e <get_gate_addr_ex+0x357>
 8054609:	75 18                	jne    8054623 <get_gate_addr_ex+0x24c>
 805460b:	ff 85 bc f8 ff ff    	inc    DWORD PTR [ebp-0x744]
 8054611:	83 bd bc f8 ff ff 03 	cmp    DWORD PTR [ebp-0x744],0x3
 8054618:	0f 84 25 01 00 00    	je     8054743 <get_gate_addr_ex+0x36c>
 805461e:	e9 9a fe ff ff       	jmp    80544bd <get_gate_addr_ex+0xe6>
 8054623:	8b 95 b4 f8 ff ff    	mov    edx,DWORD PTR [ebp-0x74c]
 8054629:	0f a3 bc 95 a4 fe ff 	bt     DWORD PTR [ebp+edx*4-0x15c],edi
 8054630:	ff 
 8054631:	0f 92 c0             	setb   al
 8054634:	84 c0                	test   al,al
 8054636:	0f 84 06 ff ff ff    	je     8054542 <get_gate_addr_ex+0x16b>
 805463c:	51                   	push   ecx
 805463d:	51                   	push   ecx
 805463e:	8d 45 f0             	lea    eax,[ebp-0x10]
 8054641:	50                   	push   eax
 8054642:	8d 55 b0             	lea    edx,[ebp-0x50]
 8054645:	52                   	push   edx
 8054646:	6a 00                	push   0x0
 8054648:	68 dc 05 00 00       	push   0x5dc
 805464d:	8d b5 c8 f8 ff ff    	lea    esi,[ebp-0x738]
 8054653:	56                   	push   esi
 8054654:	ff b5 b8 f8 ff ff    	push   DWORD PTR [ebp-0x748]
 805465a:	e8 51 51 ff ff       	call   80497b0 <recvfrom@plt>
 805465f:	83 c4 20             	add    esp,0x20
 8054662:	85 c0                	test   eax,eax
 8054664:	89 c2                	mov    edx,eax
 8054666:	0f 88 c2 00 00 00    	js     805472e <get_gate_addr_ex+0x357>
 805466c:	8a 85 c8 f8 ff ff    	mov    al,BYTE PTR [ebp-0x738]
 8054672:	83 e0 0f             	and    eax,0xf
 8054675:	0f b6 c0             	movzx  eax,al
 8054678:	8d 1c 85 00 00 00 00 	lea    ebx,[eax*4+0x0]
 805467f:	83 fb 14             	cmp    ebx,0x14
 8054682:	0f 8e ba fe ff ff    	jle    8054542 <get_gate_addr_ex+0x16b>
 8054688:	29 da                	sub    edx,ebx
 805468a:	83 fa 07             	cmp    edx,0x7
 805468d:	0f 8e af fe ff ff    	jle    8054542 <get_gate_addr_ex+0x16b>
 8054693:	01 de                	add    esi,ebx
 8054695:	89 b5 c0 f8 ff ff    	mov    DWORD PTR [ebp-0x740],esi
 805469b:	80 3e 00             	cmp    BYTE PTR [esi],0x0
 805469e:	0f 85 9e fe ff ff    	jne    8054542 <get_gate_addr_ex+0x16b>
 80546a4:	0f b7 46 04          	movzx  eax,WORD PTR [esi+0x4]
 80546a8:	b9 14 00 00 00       	mov    ecx,0x14
 80546ad:	3b 05 fc b4 05 08    	cmp    eax,DWORD PTR ds:0x805b4fc
 80546b3:	74 06                	je     80546bb <get_gate_addr_ex+0x2e4>
 80546b5:	e9 88 fe ff ff       	jmp    8054542 <get_gate_addr_ex+0x16b>
 80546ba:	41                   	inc    ecx
 80546bb:	39 d9                	cmp    ecx,ebx
 80546bd:	74 0a                	je     80546c9 <get_gate_addr_ex+0x2f2>
 80546bf:	80 bc 0d c8 f8 ff ff 	cmp    BYTE PTR [ebp+ecx*1-0x738],0x1
 80546c6:	01 
 80546c7:	74 f1                	je     80546ba <get_gate_addr_ex+0x2e3>
 80546c9:	80 bc 0d c8 f8 ff ff 	cmp    BYTE PTR [ebp+ecx*1-0x738],0x7
 80546d0:	07 
 80546d1:	0f 85 6b fe ff ff    	jne    8054542 <get_gate_addr_ex+0x16b>
 80546d7:	0f be 84 0d ca f8 ff 	movsx  eax,BYTE PTR [ebp+ecx*1-0x736]
 80546de:	ff 
 80546df:	ba 04 00 00 00       	mov    edx,0x4
 80546e4:	89 d3                	mov    ebx,edx
 80546e6:	83 e8 04             	sub    eax,0x4
 80546e9:	99                   	cdq
 80546ea:	f7 fb                	idiv   ebx
 80546ec:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
 80546ef:	0f 8e 4d fe ff ff    	jle    8054542 <get_gate_addr_ex+0x16b>
 80546f5:	8b 7d 0c             	mov    edi,DWORD PTR [ebp+0xc]
 80546f8:	8d 84 0d cb f8 ff ff 	lea    eax,[ebp+ecx*1-0x735]
 80546ff:	83 ec 0c             	sub    esp,0xc
 8054702:	8b 14 b8             	mov    edx,DWORD PTR [eax+edi*4]
 8054705:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8054708:	89 10                	mov    DWORD PTR [eax],edx
 805470a:	ff b5 b8 f8 ff ff    	push   DWORD PTR [ebp-0x748]
 8054710:	e8 cb 4e ff ff       	call   80495e0 <close@plt>
 8054715:	31 c0                	xor    eax,eax
 8054717:	eb 3d                	jmp    8054756 <get_gate_addr_ex+0x37f>
 8054719:	83 ec 0c             	sub    esp,0xc
 805471c:	ff b5 b8 f8 ff ff    	push   DWORD PTR [ebp-0x748]
 8054722:	e8 b9 4e ff ff       	call   80495e0 <close@plt>
 8054727:	b8 07 00 00 00       	mov    eax,0x7
 805472c:	eb 28                	jmp    8054756 <get_gate_addr_ex+0x37f>
 805472e:	83 ec 0c             	sub    esp,0xc
 8054731:	ff b5 b8 f8 ff ff    	push   DWORD PTR [ebp-0x748]
 8054737:	e8 a4 4e ff ff       	call   80495e0 <close@plt>
 805473c:	b8 08 00 00 00       	mov    eax,0x8
 8054741:	eb 13                	jmp    8054756 <get_gate_addr_ex+0x37f>
 8054743:	83 ec 0c             	sub    esp,0xc
 8054746:	ff b5 b8 f8 ff ff    	push   DWORD PTR [ebp-0x748]
 805474c:	e8 8f 4e ff ff       	call   80495e0 <close@plt>
 8054751:	b8 14 00 00 00       	mov    eax,0x14
 8054756:	83 c4 10             	add    esp,0x10
 8054759:	8d 65 f4             	lea    esp,[ebp-0xc]
 805475c:	5b                   	pop    ebx
 805475d:	5e                   	pop    esi
 805475e:	5f                   	pop    edi
 805475f:	5d                   	pop    ebp
 8054760:	c3                   	ret

08054761 <get_outside_addr>:
 8054761:	55                   	push   ebp
 8054762:	89 e5                	mov    ebp,esp
 8054764:	57                   	push   edi
 8054765:	56                   	push   esi
 8054766:	53                   	push   ebx
 8054767:	81 ec d0 06 00 00    	sub    esp,0x6d0
 805476d:	6a 00                	push   0x0
 805476f:	6a 02                	push   0x2
 8054771:	6a 02                	push   0x2
 8054773:	e8 f8 4c ff ff       	call   8049470 <socket@plt>
 8054778:	83 c4 10             	add    esp,0x10
 805477b:	89 85 38 f9 ff ff    	mov    DWORD PTR [ebp-0x6c8],eax
 8054781:	40                   	inc    eax
 8054782:	75 14                	jne    8054798 <get_outside_addr+0x37>
 8054784:	83 ec 0c             	sub    esp,0xc
 8054787:	6a ff                	push   0xffffffff
 8054789:	e8 52 4e ff ff       	call   80495e0 <close@plt>
 805478e:	b8 01 00 00 00       	mov    eax,0x1
 8054793:	e9 9b 03 00 00       	jmp    8054b33 <get_outside_addr+0x3d2>
 8054798:	a1 fc b4 05 08       	mov    eax,ds:0x805b4fc
 805479d:	8d 55 b8             	lea    edx,[ebp-0x48]
 80547a0:	66 c7 45 b8 02 00    	mov    WORD PTR [ebp-0x48],0x2
 80547a6:	c7 45 bc 00 00 00 00 	mov    DWORD PTR [ebp-0x44],0x0
 80547ad:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 80547b4:	66 0d 00 80          	or     ax,0x8000
 80547b8:	66 89 85 40 f9 ff ff 	mov    WORD PTR [ebp-0x6c0],ax
 80547bf:	66 c1 c8 08          	ror    ax,0x8
 80547c3:	66 89 45 ba          	mov    WORD PTR [ebp-0x46],ax
 80547c7:	50                   	push   eax
 80547c8:	6a 10                	push   0x10
 80547ca:	52                   	push   edx
 80547cb:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 80547d1:	e8 8a 4d ff ff       	call   8049560 <bind@plt>
 80547d6:	83 c4 10             	add    esp,0x10
 80547d9:	85 c0                	test   eax,eax
 80547db:	74 18                	je     80547f5 <get_outside_addr+0x94>
 80547dd:	83 ec 0c             	sub    esp,0xc
 80547e0:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 80547e6:	e8 f5 4d ff ff       	call   80495e0 <close@plt>
 80547eb:	b8 02 00 00 00       	mov    eax,0x2
 80547f0:	e9 3e 03 00 00       	jmp    8054b33 <get_outside_addr+0x3d2>
 80547f5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80547f8:	83 ec 0c             	sub    esp,0xc
 80547fb:	6a 04                	push   0x4
 80547fd:	40                   	inc    eax
 80547fe:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8054801:	8d 45 ec             	lea    eax,[ebp-0x14]
 8054804:	50                   	push   eax
 8054805:	6a 02                	push   0x2
 8054807:	6a 00                	push   0x0
 8054809:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 805480f:	e8 cc 4e ff ff       	call   80496e0 <setsockopt@plt>
 8054814:	83 c4 20             	add    esp,0x20
 8054817:	85 c0                	test   eax,eax
 8054819:	89 c3                	mov    ebx,eax
 805481b:	74 18                	je     8054835 <get_outside_addr+0xd4>
 805481d:	83 ec 0c             	sub    esp,0xc
 8054820:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 8054826:	e8 b5 4d ff ff       	call   80495e0 <close@plt>
 805482b:	b8 03 00 00 00       	mov    eax,0x3
 8054830:	e9 fe 02 00 00       	jmp    8054b33 <get_outside_addr+0x3d2>
 8054835:	50                   	push   eax
 8054836:	6a 01                	push   0x1
 8054838:	6a 03                	push   0x3
 805483a:	6a 02                	push   0x2
 805483c:	e8 2f 4c ff ff       	call   8049470 <socket@plt>
 8054841:	83 c4 10             	add    esp,0x10
 8054844:	89 85 3c f9 ff ff    	mov    DWORD PTR [ebp-0x6c4],eax
 805484a:	40                   	inc    eax
 805484b:	75 6c                	jne    80548b9 <get_outside_addr+0x158>
 805484d:	83 ec 0c             	sub    esp,0xc
 8054850:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 8054856:	e8 85 4d ff ff       	call   80495e0 <close@plt>
 805485b:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 8054862:	e8 79 4d ff ff       	call   80495e0 <close@plt>
 8054867:	b8 05 00 00 00       	mov    eax,0x5
 805486c:	e9 c2 02 00 00       	jmp    8054b33 <get_outside_addr+0x3d2>
 8054871:	83 ec 0c             	sub    esp,0xc
 8054874:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 805487a:	e8 61 4d ff ff       	call   80495e0 <close@plt>
 805487f:	58                   	pop    eax
 8054880:	ff b5 3c f9 ff ff    	push   DWORD PTR [ebp-0x6c4]
 8054886:	e8 55 4d ff ff       	call   80495e0 <close@plt>
 805488b:	b8 04 00 00 00       	mov    eax,0x4
 8054890:	e9 9e 02 00 00       	jmp    8054b33 <get_outside_addr+0x3d2>
 8054895:	83 ec 0c             	sub    esp,0xc
 8054898:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 805489e:	e8 3d 4d ff ff       	call   80495e0 <close@plt>
 80548a3:	58                   	pop    eax
 80548a4:	ff b5 3c f9 ff ff    	push   DWORD PTR [ebp-0x6c4]
 80548aa:	e8 31 4d ff ff       	call   80495e0 <close@plt>
 80548af:	b8 08 00 00 00       	mov    eax,0x8
 80548b4:	e9 7a 02 00 00       	jmp    8054b33 <get_outside_addr+0x3d2>
 80548b9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80548bc:	b9 20 00 00 00       	mov    ecx,0x20
 80548c1:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
 80548c8:	8d bd 28 ff ff ff    	lea    edi,[ebp-0xd8]
 80548ce:	89 45 bc             	mov    DWORD PTR [ebp-0x44],eax
 80548d1:	89 d8                	mov    eax,ebx
 80548d3:	fc                   	cld
 80548d4:	f3 ab                	rep stos DWORD PTR es:[edi],eax
 80548d6:	e9 2d 02 00 00       	jmp    8054b08 <get_outside_addr+0x3a7>
 80548db:	66 05 20 4e          	add    ax,0x4e20
 80548df:	66 89 85 42 f9 ff ff 	mov    WORD PTR [ebp-0x6be],ax
 80548e6:	8d 55 b8             	lea    edx,[ebp-0x48]
 80548e9:	66 c1 c8 08          	ror    ax,0x8
 80548ed:	66 89 45 ba          	mov    WORD PTR [ebp-0x46],ax
 80548f1:	50                   	push   eax
 80548f2:	50                   	push   eax
 80548f3:	6a 10                	push   0x10
 80548f5:	52                   	push   edx
 80548f6:	6a 00                	push   0x0
 80548f8:	6a 04                	push   0x4
 80548fa:	8d 45 e8             	lea    eax,[ebp-0x18]
 80548fd:	50                   	push   eax
 80548fe:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 8054904:	c7 45 f0 10 00 00 00 	mov    DWORD PTR [ebp-0x10],0x10
 805490b:	e8 20 4a ff ff       	call   8049330 <sendto@plt>
 8054910:	83 c4 20             	add    esp,0x20
 8054913:	83 f8 04             	cmp    eax,0x4
 8054916:	0f 85 55 ff ff ff    	jne    8054871 <get_outside_addr+0x110>
 805491c:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 805491f:	8b 41 04             	mov    eax,DWORD PTR [ecx+0x4]
 8054922:	8b 11                	mov    edx,DWORD PTR [ecx]
 8054924:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
 8054927:	b8 03 00 00 00       	mov    eax,0x3
 805492c:	2b 45 e8             	sub    eax,DWORD PTR [ebp-0x18]
 805492f:	89 55 c8             	mov    DWORD PTR [ebp-0x38],edx
 8054932:	50                   	push   eax
 8054933:	8d 45 c8             	lea    eax,[ebp-0x38]
 8054936:	50                   	push   eax
 8054937:	e8 74 fa ff ff       	call   80543b0 <timeval_div>
 805493c:	5e                   	pop    esi
 805493d:	5f                   	pop    edi
 805493e:	8b 85 3c f9 ff ff    	mov    eax,DWORD PTR [ebp-0x6c4]
 8054944:	8b bd 3c f9 ff ff    	mov    edi,DWORD PTR [ebp-0x6c4]
 805494a:	c1 e8 05             	shr    eax,0x5
 805494d:	89 85 34 f9 ff ff    	mov    DWORD PTR [ebp-0x6cc],eax
 8054953:	83 e7 1f             	and    edi,0x1f
 8054956:	0f ab bc 85 28 ff ff 	bts    DWORD PTR [ebp+eax*4-0xd8],edi
 805495d:	ff 
 805495e:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 8054961:	8b 11                	mov    edx,DWORD PTR [ecx]
 8054963:	39 55 c8             	cmp    DWORD PTR [ebp-0x38],edx
 8054966:	7c 0a                	jl     8054972 <get_outside_addr+0x211>
 8054968:	75 16                	jne    8054980 <get_outside_addr+0x21f>
 805496a:	8b 45 cc             	mov    eax,DWORD PTR [ebp-0x34]
 805496d:	3b 41 04             	cmp    eax,DWORD PTR [ecx+0x4]
 8054970:	7d 0e                	jge    8054980 <get_outside_addr+0x21f>
 8054972:	8b 45 c8             	mov    eax,DWORD PTR [ebp-0x38]
 8054975:	8b 55 cc             	mov    edx,DWORD PTR [ebp-0x34]
 8054978:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
 805497b:	89 55 d4             	mov    DWORD PTR [ebp-0x2c],edx
 805497e:	eb 0c                	jmp    805498c <get_outside_addr+0x22b>
 8054980:	8b 4d 10             	mov    ecx,DWORD PTR [ebp+0x10]
 8054983:	89 55 d0             	mov    DWORD PTR [ebp-0x30],edx
 8054986:	8b 41 04             	mov    eax,DWORD PTR [ecx+0x4]
 8054989:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
 805498c:	53                   	push   ebx
 805498d:	53                   	push   ebx
 805498e:	6a 00                	push   0x0
 8054990:	8d 45 e0             	lea    eax,[ebp-0x20]
 8054993:	50                   	push   eax
 8054994:	e8 77 4a ff ff       	call   8049410 <gettimeofday@plt>
 8054999:	8d 45 d0             	lea    eax,[ebp-0x30]
 805499c:	89 04 24             	mov    DWORD PTR [esp],eax
 805499f:	8d 85 28 ff ff ff    	lea    eax,[ebp-0xd8]
 80549a5:	6a 00                	push   0x0
 80549a7:	6a 00                	push   0x0
 80549a9:	50                   	push   eax
 80549aa:	8b 85 3c f9 ff ff    	mov    eax,DWORD PTR [ebp-0x6c4]
 80549b0:	8d 5d d8             	lea    ebx,[ebp-0x28]
 80549b3:	40                   	inc    eax
 80549b4:	50                   	push   eax
 80549b5:	e8 f6 4b ff ff       	call   80495b0 <select@plt>
 80549ba:	83 c4 18             	add    esp,0x18
 80549bd:	6a 00                	push   0x0
 80549bf:	53                   	push   ebx
 80549c0:	89 c6                	mov    esi,eax
 80549c2:	e8 49 4a ff ff       	call   8049410 <gettimeofday@plt>
 80549c7:	ff 75 e4             	push   DWORD PTR [ebp-0x1c]
 80549ca:	ff 75 e0             	push   DWORD PTR [ebp-0x20]
 80549cd:	53                   	push   ebx
 80549ce:	e8 8d f9 ff ff       	call   8054360 <timeval_sub>
 80549d3:	ff 75 dc             	push   DWORD PTR [ebp-0x24]
 80549d6:	ff 75 d8             	push   DWORD PTR [ebp-0x28]
 80549d9:	ff 75 10             	push   DWORD PTR [ebp+0x10]
 80549dc:	e8 7f f9 ff ff       	call   8054360 <timeval_sub>
 80549e1:	83 c4 28             	add    esp,0x28
 80549e4:	ff 75 dc             	push   DWORD PTR [ebp-0x24]
 80549e7:	ff 75 d8             	push   DWORD PTR [ebp-0x28]
 80549ea:	8d 45 c8             	lea    eax,[ebp-0x38]
 80549ed:	50                   	push   eax
 80549ee:	e8 6d f9 ff ff       	call   8054360 <timeval_sub>
 80549f3:	83 c4 0c             	add    esp,0xc
 80549f6:	83 fe 00             	cmp    esi,0x0
 80549f9:	0f 8c 96 fe ff ff    	jl     8054895 <get_outside_addr+0x134>
 80549ff:	0f 84 00 01 00 00    	je     8054b05 <get_outside_addr+0x3a4>
 8054a05:	8b 95 34 f9 ff ff    	mov    edx,DWORD PTR [ebp-0x6cc]
 8054a0b:	0f a3 bc 95 28 ff ff 	bt     DWORD PTR [ebp+edx*4-0xd8],edi
 8054a12:	ff 
 8054a13:	0f 92 c0             	setb   al
 8054a16:	84 c0                	test   al,al
 8054a18:	0f 84 20 ff ff ff    	je     805493e <get_outside_addr+0x1dd>
 8054a1e:	51                   	push   ecx
 8054a1f:	51                   	push   ecx
 8054a20:	8d 45 f0             	lea    eax,[ebp-0x10]
 8054a23:	50                   	push   eax
 8054a24:	8d 55 a8             	lea    edx,[ebp-0x58]
 8054a27:	52                   	push   edx
 8054a28:	6a 00                	push   0x0
 8054a2a:	68 dc 05 00 00       	push   0x5dc
 8054a2f:	8d 9d 4c f9 ff ff    	lea    ebx,[ebp-0x6b4]
 8054a35:	53                   	push   ebx
 8054a36:	ff b5 3c f9 ff ff    	push   DWORD PTR [ebp-0x6c4]
 8054a3c:	e8 6f 4d ff ff       	call   80497b0 <recvfrom@plt>
 8054a41:	83 c4 20             	add    esp,0x20
 8054a44:	85 c0                	test   eax,eax
 8054a46:	89 c2                	mov    edx,eax
 8054a48:	0f 8e 47 fe ff ff    	jle    8054895 <get_outside_addr+0x134>
 8054a4e:	8a 85 4c f9 ff ff    	mov    al,BYTE PTR [ebp-0x6b4]
 8054a54:	89 d1                	mov    ecx,edx
 8054a56:	83 e0 0f             	and    eax,0xf
 8054a59:	0f b6 c0             	movzx  eax,al
 8054a5c:	c1 e0 02             	shl    eax,0x2
 8054a5f:	29 c1                	sub    ecx,eax
 8054a61:	83 f9 08             	cmp    ecx,0x8
 8054a64:	0f 8e d4 fe ff ff    	jle    805493e <get_outside_addr+0x1dd>
 8054a6a:	8d 04 03             	lea    eax,[ebx+eax*1]
 8054a6d:	8b 10                	mov    edx,DWORD PTR [eax]
 8054a6f:	66 83 fa 0b          	cmp    dx,0xb
 8054a73:	74 0b                	je     8054a80 <get_outside_addr+0x31f>
 8054a75:	66 81 fa 03 03       	cmp    dx,0x303
 8054a7a:	0f 85 be fe ff ff    	jne    805493e <get_outside_addr+0x1dd>
 8054a80:	83 f9 1c             	cmp    ecx,0x1c
 8054a83:	0f 8e b5 fe ff ff    	jle    805493e <get_outside_addr+0x1dd>
 8054a89:	8d 58 08             	lea    ebx,[eax+0x8]
 8054a8c:	8a 40 08             	mov    al,BYTE PTR [eax+0x8]
 8054a8f:	83 e0 0f             	and    eax,0xf
 8054a92:	0f b6 c0             	movzx  eax,al
 8054a95:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
 8054a9c:	8d 41 f8             	lea    eax,[ecx-0x8]
 8054a9f:	29 d0                	sub    eax,edx
 8054aa1:	83 f8 07             	cmp    eax,0x7
 8054aa4:	0f 8e 94 fe ff ff    	jle    805493e <get_outside_addr+0x1dd>
 8054aaa:	80 7b 09 11          	cmp    BYTE PTR [ebx+0x9],0x11
 8054aae:	0f 85 8a fe ff ff    	jne    805493e <get_outside_addr+0x1dd>
 8054ab4:	8d 14 13             	lea    edx,[ebx+edx*1]
 8054ab7:	8b 85 40 f9 ff ff    	mov    eax,DWORD PTR [ebp-0x6c0]
 8054abd:	66 c1 c8 08          	ror    ax,0x8
 8054ac1:	66 39 02             	cmp    WORD PTR [edx],ax
 8054ac4:	0f 85 74 fe ff ff    	jne    805493e <get_outside_addr+0x1dd>
 8054aca:	66 8b 85 42 f9 ff ff 	mov    ax,WORD PTR [ebp-0x6be]
 8054ad1:	66 c1 c8 08          	ror    ax,0x8
 8054ad5:	66 39 42 02          	cmp    WORD PTR [edx+0x2],ax
 8054ad9:	0f 85 5f fe ff ff    	jne    805493e <get_outside_addr+0x1dd>
 8054adf:	8b 55 ac             	mov    edx,DWORD PTR [ebp-0x54]
 8054ae2:	83 ec 0c             	sub    esp,0xc
 8054ae5:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8054ae8:	89 10                	mov    DWORD PTR [eax],edx
 8054aea:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 8054af0:	e8 eb 4a ff ff       	call   80495e0 <close@plt>
 8054af5:	58                   	pop    eax
 8054af6:	ff b5 3c f9 ff ff    	push   DWORD PTR [ebp-0x6c4]
 8054afc:	e8 df 4a ff ff       	call   80495e0 <close@plt>
 8054b01:	31 c0                	xor    eax,eax
 8054b03:	eb 2e                	jmp    8054b33 <get_outside_addr+0x3d2>
 8054b05:	ff 45 e8             	inc    DWORD PTR [ebp-0x18]
 8054b08:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8054b0b:	83 f8 02             	cmp    eax,0x2
 8054b0e:	0f 8e c7 fd ff ff    	jle    80548db <get_outside_addr+0x17a>
 8054b14:	83 ec 0c             	sub    esp,0xc
 8054b17:	ff b5 38 f9 ff ff    	push   DWORD PTR [ebp-0x6c8]
 8054b1d:	e8 be 4a ff ff       	call   80495e0 <close@plt>
 8054b22:	58                   	pop    eax
 8054b23:	ff b5 3c f9 ff ff    	push   DWORD PTR [ebp-0x6c4]
 8054b29:	e8 b2 4a ff ff       	call   80495e0 <close@plt>
 8054b2e:	b8 14 00 00 00       	mov    eax,0x14
 8054b33:	83 c4 10             	add    esp,0x10
 8054b36:	8d 65 f4             	lea    esp,[ebp-0xc]
 8054b39:	5b                   	pop    ebx
 8054b3a:	5e                   	pop    esi
 8054b3b:	5f                   	pop    edi
 8054b3c:	5d                   	pop    ebp
 8054b3d:	c3                   	ret

08054b3e <get_gate_addr>:
 8054b3e:	55                   	push   ebp
 8054b3f:	89 e5                	mov    ebp,esp
 8054b41:	57                   	push   edi
 8054b42:	56                   	push   esi
 8054b43:	53                   	push   ebx
 8054b44:	83 ec 1c             	sub    esp,0x1c
 8054b47:	e8 64 46 ff ff       	call   80491b0 <getpid@plt>
 8054b4c:	ba e8 03 00 00       	mov    edx,0x3e8
 8054b51:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 8054b54:	89 d1                	mov    ecx,edx
 8054b56:	a3 fc b4 05 08       	mov    ds:0x805b4fc,eax
 8054b5b:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054b5e:	99                   	cdq
 8054b5f:	f7 f9                	idiv   ecx
 8054b61:	69 fa e8 03 00 00    	imul   edi,edx,0x3e8
 8054b67:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8054b6a:	b8 14 00 00 00       	mov    eax,0x14
 8054b6f:	eb 23                	jmp    8054b94 <get_gate_addr+0x56>
 8054b71:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8054b74:	8d 75 e8             	lea    esi,[ebp-0x18]
 8054b77:	89 7d ec             	mov    DWORD PTR [ebp-0x14],edi
 8054b7a:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 8054b7d:	8d 45 f0             	lea    eax,[ebp-0x10]
 8054b80:	50                   	push   eax
 8054b81:	56                   	push   esi
 8054b82:	53                   	push   ebx
 8054b83:	43                   	inc    ebx
 8054b84:	ff 75 08             	push   DWORD PTR [ebp+0x8]
 8054b87:	e8 d5 fb ff ff       	call   8054761 <get_outside_addr>
 8054b8c:	83 c4 10             	add    esp,0x10
 8054b8f:	83 f8 14             	cmp    eax,0x14
 8054b92:	75 07                	jne    8054b9b <get_gate_addr+0x5d>
 8054b94:	83 fb 08             	cmp    ebx,0x8
 8054b97:	7e d8                	jle    8054b71 <get_gate_addr+0x33>
 8054b99:	eb 16                	jmp    8054bb1 <get_gate_addr+0x73>
 8054b9b:	85 c0                	test   eax,eax
 8054b9d:	75 12                	jne    8054bb1 <get_gate_addr+0x73>
 8054b9f:	ff 75 14             	push   DWORD PTR [ebp+0x14]
 8054ba2:	56                   	push   esi
 8054ba3:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8054ba6:	ff 75 f0             	push   DWORD PTR [ebp-0x10]
 8054ba9:	e8 29 f8 ff ff       	call   80543d7 <get_gate_addr_ex>
 8054bae:	83 c4 10             	add    esp,0x10
 8054bb1:	8d 65 f4             	lea    esp,[ebp-0xc]
 8054bb4:	5b                   	pop    ebx
 8054bb5:	5e                   	pop    esi
 8054bb6:	5f                   	pop    edi
 8054bb7:	5d                   	pop    ebp
 8054bb8:	c3                   	ret
 8054bb9:	90                   	nop
 8054bba:	90                   	nop
 8054bbb:	90                   	nop

08054bbc <type_free>:
 8054bbc:	55                   	push   ebp
 8054bbd:	89 e5                	mov    ebp,esp
 8054bbf:	53                   	push   ebx
 8054bc0:	83 ec 04             	sub    esp,0x4
 8054bc3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054bc6:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 8054bc9:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
 8054bcc:	85 c0                	test   eax,eax
 8054bce:	74 09                	je     8054bd9 <type_free+0x1d>
 8054bd0:	83 ec 0c             	sub    esp,0xc
 8054bd3:	53                   	push   ebx
 8054bd4:	ff d0                	call   eax
 8054bd6:	83 c4 10             	add    esp,0x10
 8054bd9:	89 5d 08             	mov    DWORD PTR [ebp+0x8],ebx
 8054bdc:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8054bdf:	c9                   	leave
 8054be0:	e9 4b 48 ff ff       	jmp    8049430 <free@plt>

08054be5 <type_copy>:
 8054be5:	55                   	push   ebp
 8054be6:	89 e5                	mov    ebp,esp
 8054be8:	53                   	push   ebx
 8054be9:	83 ec 04             	sub    esp,0x4
 8054bec:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8054bef:	8b 55 0c             	mov    edx,DWORD PTR [ebp+0xc]
 8054bf2:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8054bf5:	8b 4b 10             	mov    ecx,DWORD PTR [ebx+0x10]
 8054bf8:	85 c9                	test   ecx,ecx
 8054bfa:	74 0c                	je     8054c08 <type_copy+0x23>
 8054bfc:	89 45 0c             	mov    DWORD PTR [ebp+0xc],eax
 8054bff:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8054c02:	89 55 08             	mov    DWORD PTR [ebp+0x8],edx
 8054c05:	c9                   	leave
 8054c06:	ff e1                	jmp    ecx
 8054c08:	51                   	push   ecx
 8054c09:	ff 73 04             	push   DWORD PTR [ebx+0x4]
 8054c0c:	50                   	push   eax
 8054c0d:	52                   	push   edx
 8054c0e:	e8 bd 48 ff ff       	call   80494d0 <memcpy@plt>
 8054c13:	8b 43 04             	mov    eax,DWORD PTR [ebx+0x4]
 8054c16:	83 c4 10             	add    esp,0x10
 8054c19:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8054c1c:	c9                   	leave
 8054c1d:	c3                   	ret

08054c1e <type_clone>:
 8054c1e:	55                   	push   ebp
 8054c1f:	89 e5                	mov    ebp,esp
 8054c21:	56                   	push   esi
 8054c22:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8054c25:	53                   	push   ebx
 8054c26:	83 ec 0c             	sub    esp,0xc
 8054c29:	ff 76 04             	push   DWORD PTR [esi+0x4]
 8054c2c:	e8 df 49 ff ff       	call   8049610 <malloc@plt>
 8054c31:	83 c4 10             	add    esp,0x10
 8054c34:	85 c0                	test   eax,eax
 8054c36:	89 c3                	mov    ebx,eax
 8054c38:	74 20                	je     8054c5a <type_clone+0x3c>
 8054c3a:	50                   	push   eax
 8054c3b:	ff 75 0c             	push   DWORD PTR [ebp+0xc]
 8054c3e:	53                   	push   ebx
 8054c3f:	56                   	push   esi
 8054c40:	e8 a0 ff ff ff       	call   8054be5 <type_copy>
 8054c45:	83 c4 10             	add    esp,0x10
 8054c48:	85 c0                	test   eax,eax
 8054c4a:	79 0e                	jns    8054c5a <type_clone+0x3c>
 8054c4c:	83 ec 0c             	sub    esp,0xc
 8054c4f:	53                   	push   ebx
 8054c50:	31 db                	xor    ebx,ebx
 8054c52:	e8 d9 47 ff ff       	call   8049430 <free@plt>
 8054c57:	83 c4 10             	add    esp,0x10
 8054c5a:	8d 65 f8             	lea    esp,[ebp-0x8]
 8054c5d:	89 d8                	mov    eax,ebx
 8054c5f:	5b                   	pop    ebx
 8054c60:	5e                   	pop    esi
 8054c61:	5d                   	pop    ebp
 8054c62:	c3                   	ret

08054c63 <type_create>:
 8054c63:	55                   	push   ebp
 8054c64:	89 e5                	mov    ebp,esp
 8054c66:	57                   	push   edi
 8054c67:	53                   	push   ebx
 8054c68:	83 ec 1c             	sub    esp,0x1c
 8054c6b:	8b 7d 08             	mov    edi,DWORD PTR [ebp+0x8]
 8054c6e:	ff 77 04             	push   DWORD PTR [edi+0x4]
 8054c71:	e8 9a 49 ff ff       	call   8049610 <malloc@plt>
 8054c76:	83 c4 10             	add    esp,0x10
 8054c79:	85 c0                	test   eax,eax
 8054c7b:	89 c3                	mov    ebx,eax
 8054c7d:	74 34                	je     8054cb3 <type_create+0x50>
 8054c7f:	83 7f 08 00          	cmp    DWORD PTR [edi+0x8],0x0
 8054c83:	74 24                	je     8054ca9 <type_create+0x46>
 8054c85:	52                   	push   edx
 8054c86:	52                   	push   edx
 8054c87:	8d 45 0c             	lea    eax,[ebp+0xc]
 8054c8a:	50                   	push   eax
 8054c8b:	53                   	push   ebx
 8054c8c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8054c8f:	ff 57 08             	call   DWORD PTR [edi+0x8]
 8054c92:	83 c4 10             	add    esp,0x10
 8054c95:	85 c0                	test   eax,eax
 8054c97:	79 1a                	jns    8054cb3 <type_create+0x50>
 8054c99:	83 ec 0c             	sub    esp,0xc
 8054c9c:	53                   	push   ebx
 8054c9d:	31 db                	xor    ebx,ebx
 8054c9f:	e8 8c 47 ff ff       	call   8049430 <free@plt>
 8054ca4:	83 c4 10             	add    esp,0x10
 8054ca7:	eb 0a                	jmp    8054cb3 <type_create+0x50>
 8054ca9:	8b 4f 04             	mov    ecx,DWORD PTR [edi+0x4]
 8054cac:	31 c0                	xor    eax,eax
 8054cae:	89 df                	mov    edi,ebx
 8054cb0:	fc                   	cld
 8054cb1:	f3 aa                	rep stos BYTE PTR es:[edi],al
 8054cb3:	8d 65 f8             	lea    esp,[ebp-0x8]
 8054cb6:	89 d8                	mov    eax,ebx
 8054cb8:	5b                   	pop    ebx
 8054cb9:	5f                   	pop    edi
 8054cba:	5d                   	pop    ebp
 8054cbb:	c3                   	ret

08054cbc <strlen16bit>:
 8054cbc:	55                   	push   ebp
 8054cbd:	31 c0                	xor    eax,eax
 8054cbf:	89 e5                	mov    ebp,esp
 8054cc1:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8054cc4:	eb 01                	jmp    8054cc7 <strlen16bit+0xb>
 8054cc6:	40                   	inc    eax
 8054cc7:	66 83 3c 42 00       	cmp    WORD PTR [edx+eax*2],0x0
 8054ccc:	75 f8                	jne    8054cc6 <strlen16bit+0xa>
 8054cce:	5d                   	pop    ebp
 8054ccf:	c3                   	ret

08054cd0 <strcpy16bit>:
 8054cd0:	55                   	push   ebp
 8054cd1:	89 e5                	mov    ebp,esp
 8054cd3:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8054cd6:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 8054cd9:	eb 09                	jmp    8054ce4 <strcpy16bit+0x14>
 8054cdb:	66 89 02             	mov    WORD PTR [edx],ax
 8054cde:	83 c1 02             	add    ecx,0x2
 8054ce1:	83 c2 02             	add    edx,0x2
 8054ce4:	66 8b 01             	mov    ax,WORD PTR [ecx]
 8054ce7:	66 85 c0             	test   ax,ax
 8054cea:	75 ef                	jne    8054cdb <strcpy16bit+0xb>
 8054cec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054cef:	66 c7 02 00 00       	mov    WORD PTR [edx],0x0
 8054cf4:	5d                   	pop    ebp
 8054cf5:	c3                   	ret

08054cf6 <strcmp16bit>:
 8054cf6:	55                   	push   ebp
 8054cf7:	89 e5                	mov    ebp,esp
 8054cf9:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8054cfc:	53                   	push   ebx
 8054cfd:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8054d00:	eb 0b                	jmp    8054d0d <strcmp16bit+0x17>
 8054d02:	66 39 d0             	cmp    ax,dx
 8054d05:	75 16                	jne    8054d1d <strcmp16bit+0x27>
 8054d07:	83 c3 02             	add    ebx,0x2
 8054d0a:	83 c1 02             	add    ecx,0x2
 8054d0d:	66 8b 03             	mov    ax,WORD PTR [ebx]
 8054d10:	66 85 c0             	test   ax,ax
 8054d13:	74 08                	je     8054d1d <strcmp16bit+0x27>
 8054d15:	66 8b 11             	mov    dx,WORD PTR [ecx]
 8054d18:	66 85 d2             	test   dx,dx
 8054d1b:	75 e5                	jne    8054d02 <strcmp16bit+0xc>
 8054d1d:	0f b7 11             	movzx  edx,WORD PTR [ecx]
 8054d20:	0f b7 c0             	movzx  eax,ax
 8054d23:	5b                   	pop    ebx
 8054d24:	5d                   	pop    ebp
 8054d25:	29 d0                	sub    eax,edx
 8054d27:	c3                   	ret

08054d28 <strto16bit>:
 8054d28:	55                   	push   ebp
 8054d29:	31 d2                	xor    edx,edx
 8054d2b:	89 e5                	mov    ebp,esp
 8054d2d:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8054d30:	53                   	push   ebx
 8054d31:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 8054d34:	eb 07                	jmp    8054d3d <strto16bit+0x15>
 8054d36:	66 98                	cbw
 8054d38:	66 89 04 51          	mov    WORD PTR [ecx+edx*2],ax
 8054d3c:	42                   	inc    edx
 8054d3d:	8a 04 1a             	mov    al,BYTE PTR [edx+ebx*1]
 8054d40:	84 c0                	test   al,al
 8054d42:	75 f2                	jne    8054d36 <strto16bit+0xe>
 8054d44:	66 c7 04 51 00 00    	mov    WORD PTR [ecx+edx*2],0x0
 8054d4a:	89 d0                	mov    eax,edx
 8054d4c:	5b                   	pop    ebx
 8054d4d:	5d                   	pop    ebp
 8054d4e:	c3                   	ret

08054d4f <r5_hash>:
 8054d4f:	55                   	push   ebp
 8054d50:	89 e5                	mov    ebp,esp
 8054d52:	56                   	push   esi
 8054d53:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8054d56:	31 f6                	xor    esi,esi
 8054d58:	53                   	push   ebx
 8054d59:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
 8054d5c:	eb 14                	jmp    8054d72 <r5_hash+0x23>
 8054d5e:	0f be c2             	movsx  eax,dl
 8054d61:	43                   	inc    ebx
 8054d62:	c0 fa 04             	sar    dl,0x4
 8054d65:	c1 e0 04             	shl    eax,0x4
 8054d68:	0f be d2             	movsx  edx,dl
 8054d6b:	01 d0                	add    eax,edx
 8054d6d:	01 f0                	add    eax,esi
 8054d6f:	6b f0 0b             	imul   esi,eax,0xb
 8054d72:	8a 13                	mov    dl,BYTE PTR [ebx]
 8054d74:	84 d2                	test   dl,dl
 8054d76:	74 06                	je     8054d7e <r5_hash+0x2f>
 8054d78:	49                   	dec    ecx
 8054d79:	83 f9 ff             	cmp    ecx,0xffffffff
 8054d7c:	75 e0                	jne    8054d5e <r5_hash+0xf>
 8054d7e:	89 f0                	mov    eax,esi
 8054d80:	5b                   	pop    ebx
 8054d81:	5e                   	pop    esi
 8054d82:	5d                   	pop    ebp
 8054d83:	c3                   	ret

08054d84 <memblk_free>:
 8054d84:	55                   	push   ebp
 8054d85:	89 e5                	mov    ebp,esp
 8054d87:	53                   	push   ebx
 8054d88:	83 ec 04             	sub    esp,0x4
 8054d8b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054d8e:	8b 10                	mov    edx,DWORD PTR [eax]
 8054d90:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
 8054d96:	eb 10                	jmp    8054da8 <memblk_free+0x24>
 8054d98:	8b 1a                	mov    ebx,DWORD PTR [edx]
 8054d9a:	83 ec 0c             	sub    esp,0xc
 8054d9d:	52                   	push   edx
 8054d9e:	e8 8d 46 ff ff       	call   8049430 <free@plt>
 8054da3:	83 c4 10             	add    esp,0x10
 8054da6:	89 da                	mov    edx,ebx
 8054da8:	85 d2                	test   edx,edx
 8054daa:	75 ec                	jne    8054d98 <memblk_free+0x14>
 8054dac:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
 8054daf:	c9                   	leave
 8054db0:	c3                   	ret

08054db1 <memblk_alloc>:
 8054db1:	55                   	push   ebp
 8054db2:	89 e5                	mov    ebp,esp
 8054db4:	57                   	push   edi
 8054db5:	56                   	push   esi
 8054db6:	53                   	push   ebx
 8054db7:	83 ec 0c             	sub    esp,0xc
 8054dba:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
 8054dbe:	0f 84 a9 00 00 00    	je     8054e6d <memblk_alloc+0xbc>
 8054dc4:	8b 5d 0c             	mov    ebx,DWORD PTR [ebp+0xc]
 8054dc7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8054dca:	83 c3 03             	add    ebx,0x3
 8054dcd:	83 e3 fc             	and    ebx,0xfffffffc
 8054dd0:	8b 10                	mov    edx,DWORD PTR [eax]
 8054dd2:	81 fb f8 ff 00 00    	cmp    ebx,0xfff8
 8054dd8:	76 29                	jbe    8054e03 <memblk_alloc+0x52>
 8054dda:	50                   	push   eax
 8054ddb:	53                   	push   ebx
 8054ddc:	68 f8 ff 00 00       	push   0xfff8
 8054de1:	68 58 77 05 08       	push   0x8057758
 8054de6:	6a 6d                	push   0x6d
 8054de8:	68 8f 77 05 08       	push   0x805778f
 8054ded:	68 97 77 05 08       	push   0x8057797
 8054df2:	6a 00                	push   0x0
 8054df4:	e8 22 bf ff ff       	call   8050d1b <dlog>
 8054df9:	83 c4 20             	add    esp,0x20
 8054dfc:	e8 1f 43 ff ff       	call   8049120 <abort@plt>
 8054e01:	8b 12                	mov    edx,DWORD PTR [edx]
 8054e03:	85 d2                	test   edx,edx
 8054e05:	74 17                	je     8054e1e <memblk_alloc+0x6d>
 8054e07:	8b 4a 08             	mov    ecx,DWORD PTR [edx+0x8]
 8054e0a:	39 d9                	cmp    ecx,ebx
 8054e0c:	72 f3                	jb     8054e01 <memblk_alloc+0x50>
 8054e0e:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 8054e11:	29 c8                	sub    eax,ecx
 8054e13:	29 d9                	sub    ecx,ebx
 8054e15:	8d 44 02 0c          	lea    eax,[edx+eax*1+0xc]
 8054e19:	89 4a 08             	mov    DWORD PTR [edx+0x8],ecx
 8054e1c:	eb 51                	jmp    8054e6f <memblk_alloc+0xbe>
 8054e1e:	8d 43 08             	lea    eax,[ebx+0x8]
 8054e21:	b9 0c 00 00 00       	mov    ecx,0xc
 8054e26:	c1 e8 0c             	shr    eax,0xc
 8054e29:	eb 03                	jmp    8054e2e <memblk_alloc+0x7d>
 8054e2b:	d1 e8                	shr    eax,1
 8054e2d:	41                   	inc    ecx
 8054e2e:	85 c0                	test   eax,eax
 8054e30:	75 f9                	jne    8054e2b <memblk_alloc+0x7a>
 8054e32:	be 01 00 00 00       	mov    esi,0x1
 8054e37:	83 ec 0c             	sub    esp,0xc
 8054e3a:	d3 e6                	shl    esi,cl
 8054e3c:	56                   	push   esi
 8054e3d:	e8 ce 47 ff ff       	call   8049610 <malloc@plt>
 8054e42:	83 c4 10             	add    esp,0x10
 8054e45:	85 c0                	test   eax,eax
 8054e47:	89 c2                	mov    edx,eax
 8054e49:	74 22                	je     8054e6d <memblk_alloc+0xbc>
 8054e4b:	fc                   	cld
 8054e4c:	31 c0                	xor    eax,eax
 8054e4e:	89 d7                	mov    edi,edx
 8054e50:	89 f1                	mov    ecx,esi
 8054e52:	f3 aa                	rep stos BYTE PTR es:[edi],al
 8054e54:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8054e57:	8b 01                	mov    eax,DWORD PTR [ecx]
 8054e59:	89 02                	mov    DWORD PTR [edx],eax
 8054e5b:	8d 46 f8             	lea    eax,[esi-0x8]
 8054e5e:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 8054e61:	29 d8                	sub    eax,ebx
 8054e63:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 8054e66:	8d 42 0c             	lea    eax,[edx+0xc]
 8054e69:	89 11                	mov    DWORD PTR [ecx],edx
 8054e6b:	eb 02                	jmp    8054e6f <memblk_alloc+0xbe>
 8054e6d:	31 c0                	xor    eax,eax
 8054e6f:	8d 65 f4             	lea    esp,[ebp-0xc]
 8054e72:	5b                   	pop    ebx
 8054e73:	5e                   	pop    esi
 8054e74:	5f                   	pop    edi
 8054e75:	5d                   	pop    ebp
 8054e76:	c3                   	ret

08054e77 <qnstrcmp>:
 8054e77:	55                   	push   ebp
 8054e78:	89 e5                	mov    ebp,esp
 8054e7a:	56                   	push   esi
 8054e7b:	53                   	push   ebx
 8054e7c:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 8054e7f:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
 8054e82:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8054e85:	8b 5d 10             	mov    ebx,DWORD PTR [ebp+0x10]
 8054e88:	39 c1                	cmp    ecx,eax
 8054e8a:	74 06                	je     8054e92 <qnstrcmp+0x1b>
 8054e8c:	29 c1                	sub    ecx,eax
 8054e8e:	89 c8                	mov    eax,ecx
 8054e90:	eb 44                	jmp    8054ed6 <qnstrcmp+0x5f>
 8054e92:	85 c9                	test   ecx,ecx
 8054e94:	74 3d                	je     8054ed3 <qnstrcmp+0x5c>
 8054e96:	8a 06                	mov    al,BYTE PTR [esi]
 8054e98:	3a 03                	cmp    al,BYTE PTR [ebx]
 8054e9a:	75 37                	jne    8054ed3 <qnstrcmp+0x5c>
 8054e9c:	8a 44 0e ff          	mov    al,BYTE PTR [esi+ecx*1-0x1]
 8054ea0:	3a 44 0b ff          	cmp    al,BYTE PTR [ebx+ecx*1-0x1]
 8054ea4:	75 2d                	jne    8054ed3 <qnstrcmp+0x5c>
 8054ea6:	31 c0                	xor    eax,eax
 8054ea8:	83 f9 02             	cmp    ecx,0x2
 8054eab:	76 29                	jbe    8054ed6 <qnstrcmp+0x5f>
 8054ead:	89 ca                	mov    edx,ecx
 8054eaf:	d1 ea                	shr    edx,1
 8054eb1:	8a 04 16             	mov    al,BYTE PTR [esi+edx*1]
 8054eb4:	3a 04 13             	cmp    al,BYTE PTR [ebx+edx*1]
 8054eb7:	75 1a                	jne    8054ed3 <qnstrcmp+0x5c>
 8054eb9:	8d 41 fe             	lea    eax,[ecx-0x2]
 8054ebc:	89 45 10             	mov    DWORD PTR [ebp+0x10],eax
 8054ebf:	8d 43 01             	lea    eax,[ebx+0x1]
 8054ec2:	89 45 0c             	mov    DWORD PTR [ebp+0xc],eax
 8054ec5:	8d 46 01             	lea    eax,[esi+0x1]
 8054ec8:	89 45 08             	mov    DWORD PTR [ebp+0x8],eax
 8054ecb:	5b                   	pop    ebx
 8054ecc:	5e                   	pop    esi
 8054ecd:	5d                   	pop    ebp
 8054ece:	e9 4d 48 ff ff       	jmp    8049720 <strncmp@plt>
 8054ed3:	83 c8 ff             	or     eax,0xffffffff
 8054ed6:	5b                   	pop    ebx
 8054ed7:	5e                   	pop    esi
 8054ed8:	5d                   	pop    ebp
 8054ed9:	c3                   	ret

08054eda <strdup16bit>:
 8054eda:	55                   	push   ebp
 8054edb:	31 c0                	xor    eax,eax
 8054edd:	89 e5                	mov    ebp,esp
 8054edf:	56                   	push   esi
 8054ee0:	8b 75 08             	mov    esi,DWORD PTR [ebp+0x8]
 8054ee3:	53                   	push   ebx
 8054ee4:	eb 01                	jmp    8054ee7 <strdup16bit+0xd>
 8054ee6:	40                   	inc    eax
 8054ee7:	66 83 3c 46 00       	cmp    WORD PTR [esi+eax*2],0x0
 8054eec:	75 f8                	jne    8054ee6 <strdup16bit+0xc>
 8054eee:	83 ec 0c             	sub    esp,0xc
 8054ef1:	31 db                	xor    ebx,ebx
 8054ef3:	8d 44 00 02          	lea    eax,[eax+eax*1+0x2]
 8054ef7:	50                   	push   eax
 8054ef8:	e8 13 47 ff ff       	call   8049610 <malloc@plt>
 8054efd:	83 c4 10             	add    esp,0x10
 8054f00:	85 c0                	test   eax,eax
 8054f02:	74 0b                	je     8054f0f <strdup16bit+0x35>
 8054f04:	56                   	push   esi
 8054f05:	89 c3                	mov    ebx,eax
 8054f07:	50                   	push   eax
 8054f08:	e8 c3 fd ff ff       	call   8054cd0 <strcpy16bit>
 8054f0d:	5a                   	pop    edx
 8054f0e:	59                   	pop    ecx
 8054f0f:	8d 65 f8             	lea    esp,[ebp-0x8]
 8054f12:	89 d8                	mov    eax,ebx
 8054f14:	5b                   	pop    ebx
 8054f15:	5e                   	pop    esi
 8054f16:	5d                   	pop    ebp
 8054f17:	c3                   	ret

08054f18 <addr_to_name>:
 8054f18:	8b 15 04 b5 05 08    	mov    edx,DWORD PTR ds:0x805b504
 8054f1e:	55                   	push   ebp
 8054f1f:	89 e5                	mov    ebp,esp
 8054f21:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
 8054f24:	85 d2                	test   edx,edx
 8054f26:	75 0f                	jne    8054f37 <addr_to_name+0x1f>
 8054f28:	eb 13                	jmp    8054f3d <addr_to_name+0x25>
 8054f2a:	3b 4a 08             	cmp    ecx,DWORD PTR [edx+0x8]
 8054f2d:	73 05                	jae    8054f34 <addr_to_name+0x1c>
 8054f2f:	3b 4a 04             	cmp    ecx,DWORD PTR [edx+0x4]
 8054f32:	73 0b                	jae    8054f3f <addr_to_name+0x27>
 8054f34:	83 c2 0c             	add    edx,0xc
 8054f37:	8b 02                	mov    eax,DWORD PTR [edx]
 8054f39:	85 c0                	test   eax,eax
 8054f3b:	75 ed                	jne    8054f2a <addr_to_name+0x12>
 8054f3d:	31 c0                	xor    eax,eax
 8054f3f:	5d                   	pop    ebp
 8054f40:	c3                   	ret

08054f41 <addr2name_init>:
 8054f41:	55                   	push   ebp
 8054f42:	89 e5                	mov    ebp,esp
 8054f44:	57                   	push   edi
 8054f45:	56                   	push   esi
 8054f46:	53                   	push   ebx
 8054f47:	81 ec 7c 02 00 00    	sub    esp,0x27c
 8054f4d:	e8 5e 42 ff ff       	call   80491b0 <getpid@plt>
 8054f52:	8d 9d 9c fe ff ff    	lea    ebx,[ebp-0x164]
 8054f58:	8d b5 9c fd ff ff    	lea    esi,[ebp-0x264]
 8054f5e:	50                   	push   eax
 8054f5f:	68 a4 77 05 08       	push   0x80577a4
 8054f64:	68 ff 00 00 00       	push   0xff
 8054f69:	53                   	push   ebx
 8054f6a:	e8 f1 47 ff ff       	call   8049760 <snprintf@plt>
 8054f6f:	83 c4 0c             	add    esp,0xc
 8054f72:	68 00 01 00 00       	push   0x100
 8054f77:	6a 00                	push   0x0
 8054f79:	56                   	push   esi
 8054f7a:	e8 f1 43 ff ff       	call   8049370 <memset@plt>
 8054f7f:	83 c4 0c             	add    esp,0xc
 8054f82:	68 ff 00 00 00       	push   0xff
 8054f87:	56                   	push   esi
 8054f88:	53                   	push   ebx
 8054f89:	e8 c2 46 ff ff       	call   8049650 <readlink@plt>
 8054f8e:	83 c4 10             	add    esp,0x10
 8054f91:	40                   	inc    eax
 8054f92:	75 0f                	jne    8054fa3 <addr2name_init+0x62>
 8054f94:	83 ec 0c             	sub    esp,0xc
 8054f97:	68 b1 77 05 08       	push   0x80577b1
 8054f9c:	e8 3f 44 ff ff       	call   80493e0 <perror@plt>
 8054fa1:	eb 54                	jmp    8054ff7 <addr2name_init+0xb6>
 8054fa3:	83 ec 0c             	sub    esp,0xc
 8054fa6:	56                   	push   esi
 8054fa7:	e8 d4 47 ff ff       	call   8049780 <strdup@plt>
 8054fac:	83 c4 10             	add    esp,0x10
 8054faf:	89 85 80 fd ff ff    	mov    DWORD PTR [ebp-0x280],eax
 8054fb5:	83 c8 ff             	or     eax,0xffffffff
 8054fb8:	83 bd 80 fd ff ff 00 	cmp    DWORD PTR [ebp-0x280],0x0
 8054fbf:	0f 84 73 03 00 00    	je     8055338 <addr2name_init+0x3f7>
 8054fc5:	50                   	push   eax
 8054fc6:	50                   	push   eax
 8054fc7:	6a 00                	push   0x0
 8054fc9:	ff b5 80 fd ff ff    	push   DWORD PTR [ebp-0x280]
 8054fcf:	e8 ac 41 ff ff       	call   8049180 <open@plt>
 8054fd4:	83 c4 10             	add    esp,0x10
 8054fd7:	89 85 7c fd ff ff    	mov    DWORD PTR [ebp-0x284],eax
 8054fdd:	40                   	inc    eax
 8054fde:	75 1f                	jne    8054fff <addr2name_init+0xbe>
 8054fe0:	50                   	push   eax
 8054fe1:	ff b5 80 fd ff ff    	push   DWORD PTR [ebp-0x280]
 8054fe7:	68 ba 77 05 08       	push   0x80577ba
 8054fec:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8054ff2:	e8 f9 45 ff ff       	call   80495f0 <fprintf@plt>
 8054ff7:	83 c8 ff             	or     eax,0xffffffff
 8054ffa:	e9 1a 03 00 00       	jmp    8055319 <addr2name_init+0x3d8>
 8054fff:	50                   	push   eax
 8055000:	8d 45 9c             	lea    eax,[ebp-0x64]
 8055003:	50                   	push   eax
 8055004:	ff b5 7c fd ff ff    	push   DWORD PTR [ebp-0x284]
 805500a:	6a 03                	push   0x3
 805500c:	e8 ff 46 ff ff       	call   8049710 <__fxstat@plt>
 8055011:	83 c4 10             	add    esp,0x10
 8055014:	40                   	inc    eax
 8055015:	75 0d                	jne    8055024 <addr2name_init+0xe3>
 8055017:	83 ec 0c             	sub    esp,0xc
 805501a:	68 cf 77 05 08       	push   0x80577cf
 805501f:	e9 d1 02 00 00       	jmp    80552f5 <addr2name_init+0x3b4>
 8055024:	57                   	push   edi
 8055025:	57                   	push   edi
 8055026:	6a 00                	push   0x0
 8055028:	ff b5 7c fd ff ff    	push   DWORD PTR [ebp-0x284]
 805502e:	6a 01                	push   0x1
 8055030:	6a 01                	push   0x1
 8055032:	ff 75 c8             	push   DWORD PTR [ebp-0x38]
 8055035:	6a 00                	push   0x0
 8055037:	e8 64 41 ff ff       	call   80491a0 <mmap@plt>
 805503c:	83 c4 20             	add    esp,0x20
 805503f:	89 85 84 fd ff ff    	mov    DWORD PTR [ebp-0x27c],eax
 8055045:	40                   	inc    eax
 8055046:	75 0d                	jne    8055055 <addr2name_init+0x114>
 8055048:	83 ec 0c             	sub    esp,0xc
 805504b:	68 d5 77 05 08       	push   0x80577d5
 8055050:	e9 a0 02 00 00       	jmp    80552f5 <addr2name_init+0x3b4>
 8055055:	56                   	push   esi
 8055056:	6a 04                	push   0x4
 8055058:	68 da 77 05 08       	push   0x80577da
 805505d:	ff b5 84 fd ff ff    	push   DWORD PTR [ebp-0x27c]
 8055063:	e8 98 41 ff ff       	call   8049200 <memcmp@plt>
 8055068:	83 c4 10             	add    esp,0x10
 805506b:	85 c0                	test   eax,eax
 805506d:	74 12                	je     8055081 <addr2name_init+0x140>
 805506f:	53                   	push   ebx
 8055070:	53                   	push   ebx
 8055071:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8055077:	68 df 77 05 08       	push   0x80577df
 805507c:	e9 4e 01 00 00       	jmp    80551cf <addr2name_init+0x28e>
 8055081:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 8055087:	80 78 04 01          	cmp    BYTE PTR [eax+0x4],0x1
 805508b:	74 12                	je     805509f <addr2name_init+0x15e>
 805508d:	51                   	push   ecx
 805508e:	51                   	push   ecx
 805508f:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8055095:	68 f5 77 05 08       	push   0x80577f5
 805509a:	e9 30 01 00 00       	jmp    80551cf <addr2name_init+0x28e>
 805509f:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 80550a5:	80 78 05 00          	cmp    BYTE PTR [eax+0x5],0x0
 80550a9:	75 12                	jne    80550bd <addr2name_init+0x17c>
 80550ab:	52                   	push   edx
 80550ac:	52                   	push   edx
 80550ad:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 80550b3:	68 0f 78 05 08       	push   0x805780f
 80550b8:	e9 12 01 00 00       	jmp    80551cf <addr2name_init+0x28e>
 80550bd:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 80550c3:	80 78 06 00          	cmp    BYTE PTR [eax+0x6],0x0
 80550c7:	75 12                	jne    80550db <addr2name_init+0x19a>
 80550c9:	50                   	push   eax
 80550ca:	50                   	push   eax
 80550cb:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 80550d1:	68 26 78 05 08       	push   0x8057826
 80550d6:	e9 f4 00 00 00       	jmp    80551cf <addr2name_init+0x28e>
 80550db:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 80550e1:	66 83 78 10 02       	cmp    WORD PTR [eax+0x10],0x2
 80550e6:	74 12                	je     80550fa <addr2name_init+0x1b9>
 80550e8:	50                   	push   eax
 80550e9:	50                   	push   eax
 80550ea:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 80550f0:	68 40 78 05 08       	push   0x8057840
 80550f5:	e9 d5 00 00 00       	jmp    80551cf <addr2name_init+0x28e>
 80550fa:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 8055100:	83 78 14 00          	cmp    DWORD PTR [eax+0x14],0x0
 8055104:	75 12                	jne    8055118 <addr2name_init+0x1d7>
 8055106:	50                   	push   eax
 8055107:	50                   	push   eax
 8055108:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 805510e:	68 5c 78 05 08       	push   0x805785c
 8055113:	e9 b7 00 00 00       	jmp    80551cf <addr2name_init+0x28e>
 8055118:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 805511e:	83 78 1c 00          	cmp    DWORD PTR [eax+0x1c],0x0
 8055122:	75 12                	jne    8055136 <addr2name_init+0x1f5>
 8055124:	50                   	push   eax
 8055125:	50                   	push   eax
 8055126:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 805512c:	68 7e 78 05 08       	push   0x805787e
 8055131:	e9 99 00 00 00       	jmp    80551cf <addr2name_init+0x28e>
 8055136:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 805513c:	83 78 20 00          	cmp    DWORD PTR [eax+0x20],0x0
 8055140:	0f 85 d8 01 00 00    	jne    805531e <addr2name_init+0x3dd>
 8055146:	50                   	push   eax
 8055147:	50                   	push   eax
 8055148:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 805514e:	68 98 78 05 08       	push   0x8057898
 8055153:	eb 7a                	jmp    80551cf <addr2name_init+0x28e>
 8055155:	6b d0 28             	imul   edx,eax,0x28
 8055158:	83 7c 1a 04 02       	cmp    DWORD PTR [edx+ebx*1+0x4],0x2
 805515d:	74 07                	je     8055166 <addr2name_init+0x225>
 805515f:	40                   	inc    eax
 8055160:	39 c8                	cmp    eax,ecx
 8055162:	7c f1                	jl     8055155 <addr2name_init+0x214>
 8055164:	eb 04                	jmp    805516a <addr2name_init+0x229>
 8055166:	85 c0                	test   eax,eax
 8055168:	75 0f                	jne    8055179 <addr2name_init+0x238>
 805516a:	50                   	push   eax
 805516b:	50                   	push   eax
 805516c:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 8055172:	68 b2 78 05 08       	push   0x80578b2
 8055177:	eb 56                	jmp    80551cf <addr2name_init+0x28e>
 8055179:	8d 0c 13             	lea    ecx,[ebx+edx*1]
 805517c:	8b 41 18             	mov    eax,DWORD PTR [ecx+0x18]
 805517f:	85 c0                	test   eax,eax
 8055181:	75 0f                	jne    8055192 <addr2name_init+0x251>
 8055183:	57                   	push   edi
 8055184:	57                   	push   edi
 8055185:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 805518b:	68 db 78 05 08       	push   0x80578db
 8055190:	eb 3d                	jmp    80551cf <addr2name_init+0x28e>
 8055192:	6b c0 28             	imul   eax,eax,0x28
 8055195:	8d 04 03             	lea    eax,[ebx+eax*1]
 8055198:	83 78 04 03          	cmp    DWORD PTR [eax+0x4],0x3
 805519c:	74 0f                	je     80551ad <addr2name_init+0x26c>
 805519e:	56                   	push   esi
 805519f:	56                   	push   esi
 80551a0:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 80551a6:	68 1b 79 05 08       	push   0x805791b
 80551ab:	eb 22                	jmp    80551cf <addr2name_init+0x28e>
 80551ad:	8b 58 10             	mov    ebx,DWORD PTR [eax+0x10]
 80551b0:	31 d2                	xor    edx,edx
 80551b2:	8b 41 14             	mov    eax,DWORD PTR [ecx+0x14]
 80551b5:	f7 71 24             	div    DWORD PTR [ecx+0x24]
 80551b8:	85 c0                	test   eax,eax
 80551ba:	89 85 78 fd ff ff    	mov    DWORD PTR [ebp-0x288],eax
 80551c0:	75 17                	jne    80551d9 <addr2name_init+0x298>
 80551c2:	53                   	push   ebx
 80551c3:	53                   	push   ebx
 80551c4:	ff 35 40 83 05 08    	push   DWORD PTR ds:0x8058340
 80551ca:	68 5b 79 05 08       	push   0x805795b
 80551cf:	e8 3c 3f ff ff       	call   8049110 <fputs@plt>
 80551d4:	e9 21 01 00 00       	jmp    80552fa <addr2name_init+0x3b9>
 80551d9:	8b b5 84 fd ff ff    	mov    esi,DWORD PTR [ebp-0x27c]
 80551df:	03 71 10             	add    esi,DWORD PTR [ecx+0x10]
 80551e2:	b9 01 00 00 00       	mov    ecx,0x1
 80551e7:	03 9d 84 fd ff ff    	add    ebx,DWORD PTR [ebp-0x27c]
 80551ed:	89 f2                	mov    edx,esi
 80551ef:	89 9d 88 fd ff ff    	mov    DWORD PTR [ebp-0x278],ebx
 80551f5:	31 db                	xor    ebx,ebx
 80551f7:	eb 16                	jmp    805520f <addr2name_init+0x2ce>
 80551f9:	0f b6 42 1c          	movzx  eax,BYTE PTR [edx+0x1c]
 80551fd:	83 e0 0f             	and    eax,0xf
 8055200:	83 f8 02             	cmp    eax,0x2
 8055203:	0f 94 c0             	sete   al
 8055206:	41                   	inc    ecx
 8055207:	0f b6 c0             	movzx  eax,al
 805520a:	83 c2 10             	add    edx,0x10
 805520d:	01 c3                	add    ebx,eax
 805520f:	3b 8d 78 fd ff ff    	cmp    ecx,DWORD PTR [ebp-0x288]
 8055215:	7c e2                	jl     80551f9 <addr2name_init+0x2b8>
 8055217:	51                   	push   ecx
 8055218:	51                   	push   ecx
 8055219:	6a 0c                	push   0xc
 805521b:	8d 43 01             	lea    eax,[ebx+0x1]
 805521e:	50                   	push   eax
 805521f:	e8 bc 40 ff ff       	call   80492e0 <calloc@plt>
 8055224:	83 c4 10             	add    esp,0x10
 8055227:	85 c0                	test   eax,eax
 8055229:	a3 04 b5 05 08       	mov    ds:0x805b504,eax
 805522e:	74 18                	je     8055248 <addr2name_init+0x307>
 8055230:	89 f7                	mov    edi,esi
 8055232:	c7 85 90 fd ff ff 01 	mov    DWORD PTR [ebp-0x270],0x1
 8055239:	00 00 00 
 805523c:	c7 85 8c fd ff ff 00 	mov    DWORD PTR [ebp-0x274],0x0
 8055243:	00 00 00 
 8055246:	eb 7d                	jmp    80552c5 <addr2name_init+0x384>
 8055248:	83 ec 0c             	sub    esp,0xc
 805524b:	68 87 79 05 08       	push   0x8057987
 8055250:	eb 4e                	jmp    80552a0 <addr2name_init+0x35f>
 8055252:	0f b6 47 1c          	movzx  eax,BYTE PTR [edi+0x1c]
 8055256:	83 e0 0f             	and    eax,0xf
 8055259:	83 f8 02             	cmp    eax,0x2
 805525c:	75 5e                	jne    80552bc <addr2name_init+0x37b>
 805525e:	66 83 7f 1e 00       	cmp    WORD PTR [edi+0x1e],0x0
 8055263:	74 57                	je     80552bc <addr2name_init+0x37b>
 8055265:	8b 85 88 fd ff ff    	mov    eax,DWORD PTR [ebp-0x278]
 805526b:	83 ec 0c             	sub    esp,0xc
 805526e:	6b 9d 8c fd ff ff 0c 	imul   ebx,DWORD PTR [ebp-0x274],0xc
 8055275:	03 47 10             	add    eax,DWORD PTR [edi+0x10]
 8055278:	50                   	push   eax
 8055279:	89 de                	mov    esi,ebx
 805527b:	03 35 04 b5 05 08    	add    esi,DWORD PTR ds:0x805b504
 8055281:	e8 fa 44 ff ff       	call   8049780 <strdup@plt>
 8055286:	89 da                	mov    edx,ebx
 8055288:	83 c4 10             	add    esp,0x10
 805528b:	03 15 04 b5 05 08    	add    edx,DWORD PTR ds:0x805b504
 8055291:	89 06                	mov    DWORD PTR [esi],eax
 8055293:	83 3a 00             	cmp    DWORD PTR [edx],0x0
 8055296:	75 12                	jne    80552aa <addr2name_init+0x369>
 8055298:	83 ec 0c             	sub    esp,0xc
 805529b:	68 8e 79 05 08       	push   0x805798e
 80552a0:	e8 3b 41 ff ff       	call   80493e0 <perror@plt>
 80552a5:	e8 76 3e ff ff       	call   8049120 <abort@plt>
 80552aa:	8b 47 14             	mov    eax,DWORD PTR [edi+0x14]
 80552ad:	ff 85 8c fd ff ff    	inc    DWORD PTR [ebp-0x274]
 80552b3:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
 80552b6:	03 47 18             	add    eax,DWORD PTR [edi+0x18]
 80552b9:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
 80552bc:	ff 85 90 fd ff ff    	inc    DWORD PTR [ebp-0x270]
 80552c2:	83 c7 10             	add    edi,0x10
 80552c5:	8b 85 78 fd ff ff    	mov    eax,DWORD PTR [ebp-0x288]
 80552cb:	39 85 90 fd ff ff    	cmp    DWORD PTR [ebp-0x270],eax
 80552d1:	0f 8c 7b ff ff ff    	jl     8055252 <addr2name_init+0x311>
 80552d7:	52                   	push   edx
 80552d8:	52                   	push   edx
 80552d9:	ff 75 c8             	push   DWORD PTR [ebp-0x38]
 80552dc:	ff b5 84 fd ff ff    	push   DWORD PTR [ebp-0x27c]
 80552e2:	e8 49 44 ff ff       	call   8049730 <munmap@plt>
 80552e7:	83 c4 10             	add    esp,0x10
 80552ea:	40                   	inc    eax
 80552eb:	75 10                	jne    80552fd <addr2name_init+0x3bc>
 80552ed:	83 ec 0c             	sub    esp,0xc
 80552f0:	68 95 79 05 08       	push   0x8057995
 80552f5:	e8 e6 40 ff ff       	call   80493e0 <perror@plt>
 80552fa:	83 c4 10             	add    esp,0x10
 80552fd:	83 ec 0c             	sub    esp,0xc
 8055300:	ff b5 80 fd ff ff    	push   DWORD PTR [ebp-0x280]
 8055306:	e8 25 41 ff ff       	call   8049430 <free@plt>
 805530b:	58                   	pop    eax
 805530c:	ff b5 7c fd ff ff    	push   DWORD PTR [ebp-0x284]
 8055312:	e8 c9 42 ff ff       	call   80495e0 <close@plt>
 8055317:	31 c0                	xor    eax,eax
 8055319:	83 c4 10             	add    esp,0x10
 805531c:	eb 1a                	jmp    8055338 <addr2name_init+0x3f7>
 805531e:	8b 85 84 fd ff ff    	mov    eax,DWORD PTR [ebp-0x27c]
 8055324:	8b 9d 84 fd ff ff    	mov    ebx,DWORD PTR [ebp-0x27c]
 805532a:	0f b7 48 30          	movzx  ecx,WORD PTR [eax+0x30]
 805532e:	31 c0                	xor    eax,eax
 8055330:	03 5b 20             	add    ebx,DWORD PTR [ebx+0x20]
 8055333:	e9 28 fe ff ff       	jmp    8055160 <addr2name_init+0x21f>
 8055338:	8d 65 f4             	lea    esp,[ebp-0xc]
 805533b:	5b                   	pop    ebx
 805533c:	5e                   	pop    esi
 805533d:	5f                   	pop    edi
 805533e:	5d                   	pop    ebp
 805533f:	c3                   	ret

08055340 <in_chksum>:
 8055340:	55                   	push   ebp
 8055341:	89 e5                	mov    ebp,esp
 8055343:	53                   	push   ebx
 8055344:	31 db                	xor    ebx,ebx
 8055346:	83 ec 10             	sub    esp,0x10
 8055349:	8b 4d 0c             	mov    ecx,DWORD PTR [ebp+0xc]
 805534c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
 805534f:	66 c7 45 fa 00 00    	mov    WORD PTR [ebp-0x6],0x0
 8055355:	eb 0b                	jmp    8055362 <in_chksum+0x22>
 8055357:	0f b7 02             	movzx  eax,WORD PTR [edx]
 805535a:	83 e9 02             	sub    ecx,0x2
 805535d:	83 c2 02             	add    edx,0x2
 8055360:	01 c3                	add    ebx,eax
 8055362:	83 f9 01             	cmp    ecx,0x1
 8055365:	7f f0                	jg     8055357 <in_chksum+0x17>
 8055367:	75 0b                	jne    8055374 <in_chksum+0x34>
 8055369:	8a 02                	mov    al,BYTE PTR [edx]
 805536b:	88 45 fa             	mov    BYTE PTR [ebp-0x6],al
 805536e:	0f b7 45 fa          	movzx  eax,WORD PTR [ebp-0x6]
 8055372:	01 c3                	add    ebx,eax
 8055374:	0f b7 d3             	movzx  edx,bx
 8055377:	83 c4 10             	add    esp,0x10
 805537a:	c1 fb 10             	sar    ebx,0x10
 805537d:	01 da                	add    edx,ebx
 805537f:	89 d0                	mov    eax,edx
 8055381:	c1 f8 10             	sar    eax,0x10
 8055384:	01 d0                	add    eax,edx
 8055386:	5b                   	pop    ebx
 8055387:	f7 d0                	not    eax
 8055389:	5d                   	pop    ebp
 805538a:	0f b7 c0             	movzx  eax,ax
 805538d:	c3                   	ret
 805538e:	90                   	nop
 805538f:	90                   	nop

08055390 <__libc_csu_fini>:
 8055390:	55                   	push   ebp
 8055391:	89 e5                	mov    ebp,esp
 8055393:	5d                   	pop    ebp
 8055394:	c3                   	ret
 8055395:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8055399:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

080553a0 <__libc_csu_init>:
 80553a0:	55                   	push   ebp
 80553a1:	89 e5                	mov    ebp,esp
 80553a3:	57                   	push   edi
 80553a4:	56                   	push   esi
 80553a5:	53                   	push   ebx
 80553a6:	e8 5e 00 00 00       	call   8055409 <__i686.get_pc_thunk.bx>
 80553ab:	81 c3 39 2d 00 00    	add    ebx,0x2d39
 80553b1:	83 ec 1c             	sub    esp,0x1c
 80553b4:	e8 2f 3d ff ff       	call   80490e8 <_init>
 80553b9:	8d 83 1c ff ff ff    	lea    eax,[ebx-0xe4]
 80553bf:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 80553c2:	8d 83 1c ff ff ff    	lea    eax,[ebx-0xe4]
 80553c8:	29 45 f0             	sub    DWORD PTR [ebp-0x10],eax
 80553cb:	c1 7d f0 02          	sar    DWORD PTR [ebp-0x10],0x2
 80553cf:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 80553d2:	85 d2                	test   edx,edx
 80553d4:	74 2b                	je     8055401 <__libc_csu_init+0x61>
 80553d6:	31 ff                	xor    edi,edi
 80553d8:	89 c6                	mov    esi,eax
 80553da:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
 80553e0:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 80553e3:	83 c7 01             	add    edi,0x1
 80553e6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80553ea:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 80553ed:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80553f1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80553f4:	89 04 24             	mov    DWORD PTR [esp],eax
 80553f7:	ff 16                	call   DWORD PTR [esi]
 80553f9:	83 c6 04             	add    esi,0x4
 80553fc:	39 7d f0             	cmp    DWORD PTR [ebp-0x10],edi
 80553ff:	75 df                	jne    80553e0 <__libc_csu_init+0x40>
 8055401:	83 c4 1c             	add    esp,0x1c
 8055404:	5b                   	pop    ebx
 8055405:	5e                   	pop    esi
 8055406:	5f                   	pop    edi
 8055407:	5d                   	pop    ebp
 8055408:	c3                   	ret

08055409 <__i686.get_pc_thunk.bx>:
 8055409:	8b 1c 24             	mov    ebx,DWORD PTR [esp]
 805540c:	c3                   	ret
 805540d:	90                   	nop
 805540e:	90                   	nop
 805540f:	90                   	nop

08055410 <atexit>:
 8055410:	55                   	push   ebp
 8055411:	31 c0                	xor    eax,eax
 8055413:	89 e5                	mov    ebp,esp
 8055415:	53                   	push   ebx
 8055416:	e8 ee ff ff ff       	call   8055409 <__i686.get_pc_thunk.bx>
 805541b:	81 c3 c9 2c 00 00    	add    ebx,0x2cc9
 8055421:	83 ec 0c             	sub    esp,0xc
 8055424:	8b 93 fc ff ff ff    	mov    edx,DWORD PTR [ebx-0x4]
 805542a:	85 d2                	test   edx,edx
 805542c:	74 02                	je     8055430 <atexit+0x20>
 805542e:	8b 02                	mov    eax,DWORD PTR [edx]
 8055430:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8055434:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8055437:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 805543e:	00 
 805543f:	89 04 24             	mov    DWORD PTR [esp],eax
 8055442:	e8 99 3d ff ff       	call   80491e0 <__cxa_atexit@plt>
 8055447:	83 c4 0c             	add    esp,0xc
 805544a:	5b                   	pop    ebx
 805544b:	5d                   	pop    ebp
 805544c:	c3                   	ret
 805544d:	90                   	nop
 805544e:	90                   	nop
 805544f:	90                   	nop

08055450 <__do_global_ctors_aux>:
 8055450:	55                   	push   ebp
 8055451:	89 e5                	mov    ebp,esp
 8055453:	53                   	push   ebx
 8055454:	bb 00 80 05 08       	mov    ebx,0x8058000
 8055459:	83 ec 04             	sub    esp,0x4
 805545c:	a1 00 80 05 08       	mov    eax,ds:0x8058000
 8055461:	83 f8 ff             	cmp    eax,0xffffffff
 8055464:	74 0c                	je     8055472 <__do_global_ctors_aux+0x22>
 8055466:	83 eb 04             	sub    ebx,0x4
 8055469:	ff d0                	call   eax
 805546b:	8b 03                	mov    eax,DWORD PTR [ebx]
 805546d:	83 f8 ff             	cmp    eax,0xffffffff
 8055470:	75 f4                	jne    8055466 <__do_global_ctors_aux+0x16>
 8055472:	83 c4 04             	add    esp,0x4
 8055475:	5b                   	pop    ebx
 8055476:	5d                   	pop    ebp
 8055477:	c3                   	ret

Disassembly of section .fini:

08055478 <_fini>:
 8055478:	55                   	push   ebp
 8055479:	89 e5                	mov    ebp,esp
 805547b:	53                   	push   ebx
 805547c:	83 ec 04             	sub    esp,0x4
 805547f:	e8 00 00 00 00       	call   8055484 <_fini+0xc>
 8055484:	5b                   	pop    ebx
 8055485:	81 c3 60 2c 00 00    	add    ebx,0x2c60
 805548b:	e8 b0 43 ff ff       	call   8049840 <__do_global_dtors_aux>
 8055490:	59                   	pop    ecx
 8055491:	5b                   	pop    ebx
 8055492:	c9                   	leave
 8055493:	c3                   	ret
