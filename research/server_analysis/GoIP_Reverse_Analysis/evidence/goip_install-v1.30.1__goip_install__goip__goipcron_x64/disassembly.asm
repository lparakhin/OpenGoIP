
goip_reverse/inputs/goip_install-v1.30.1__goip_install__goip__goipcron_x64:     file format elf64-x86-64


Disassembly of section .init:

0000000000401660 <_init>:
  401660:	48 83 ec 08          	sub    rsp,0x8
  401664:	48 8b 05 8d 69 21 00 	mov    rax,QWORD PTR [rip+0x21698d]        # 617ff8 <__gmon_start__>
  40166b:	48 85 c0             	test   rax,rax
  40166e:	74 05                	je     401675 <_init+0x15>
  401670:	e8 7b 04 00 00       	call   401af0 <__gmon_start__@plt>
  401675:	48 83 c4 08          	add    rsp,0x8
  401679:	c3                   	ret

Disassembly of section .plt:

0000000000401680 <.plt>:
  401680:	ff 35 82 69 21 00    	push   QWORD PTR [rip+0x216982]        # 618008 <_GLOBAL_OFFSET_TABLE_+0x8>
  401686:	ff 25 84 69 21 00    	jmp    QWORD PTR [rip+0x216984]        # 618010 <_GLOBAL_OFFSET_TABLE_+0x10>
  40168c:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]

0000000000401690 <printf@plt>:
  401690:	ff 25 82 69 21 00    	jmp    QWORD PTR [rip+0x216982]        # 618018 <printf@GLIBC_2.2.5>
  401696:	68 00 00 00 00       	push   0x0
  40169b:	e9 e0 ff ff ff       	jmp    401680 <.plt>

00000000004016a0 <htons@plt>:
  4016a0:	ff 25 7a 69 21 00    	jmp    QWORD PTR [rip+0x21697a]        # 618020 <htons@GLIBC_2.2.5>
  4016a6:	68 01 00 00 00       	push   0x1
  4016ab:	e9 d0 ff ff ff       	jmp    401680 <.plt>

00000000004016b0 <sendto@plt>:
  4016b0:	ff 25 72 69 21 00    	jmp    QWORD PTR [rip+0x216972]        # 618028 <sendto@GLIBC_2.2.5>
  4016b6:	68 02 00 00 00       	push   0x2
  4016bb:	e9 c0 ff ff ff       	jmp    401680 <.plt>

00000000004016c0 <pause@plt>:
  4016c0:	ff 25 6a 69 21 00    	jmp    QWORD PTR [rip+0x21696a]        # 618030 <pause@GLIBC_2.2.5>
  4016c6:	68 03 00 00 00       	push   0x3
  4016cb:	e9 b0 ff ff ff       	jmp    401680 <.plt>

00000000004016d0 <bind@plt>:
  4016d0:	ff 25 62 69 21 00    	jmp    QWORD PTR [rip+0x216962]        # 618038 <bind@GLIBC_2.2.5>
  4016d6:	68 04 00 00 00       	push   0x4
  4016db:	e9 a0 ff ff ff       	jmp    401680 <.plt>

00000000004016e0 <mysql_real_connect@plt>:
  4016e0:	ff 25 5a 69 21 00    	jmp    QWORD PTR [rip+0x21695a]        # 618040 <mysql_real_connect@libmysqlclient_18>
  4016e6:	68 05 00 00 00       	push   0x5
  4016eb:	e9 90 ff ff ff       	jmp    401680 <.plt>

00000000004016f0 <sprintf@plt>:
  4016f0:	ff 25 52 69 21 00    	jmp    QWORD PTR [rip+0x216952]        # 618048 <sprintf@GLIBC_2.2.5>
  4016f6:	68 06 00 00 00       	push   0x6
  4016fb:	e9 80 ff ff ff       	jmp    401680 <.plt>

0000000000401700 <strstr@plt>:
  401700:	ff 25 4a 69 21 00    	jmp    QWORD PTR [rip+0x21694a]        # 618050 <strstr@GLIBC_2.2.5>
  401706:	68 07 00 00 00       	push   0x7
  40170b:	e9 70 ff ff ff       	jmp    401680 <.plt>

0000000000401710 <socket@plt>:
  401710:	ff 25 42 69 21 00    	jmp    QWORD PTR [rip+0x216942]        # 618058 <socket@GLIBC_2.2.5>
  401716:	68 08 00 00 00       	push   0x8
  40171b:	e9 60 ff ff ff       	jmp    401680 <.plt>

0000000000401720 <fork@plt>:
  401720:	ff 25 3a 69 21 00    	jmp    QWORD PTR [rip+0x21693a]        # 618060 <fork@GLIBC_2.2.5>
  401726:	68 09 00 00 00       	push   0x9
  40172b:	e9 50 ff ff ff       	jmp    401680 <.plt>

0000000000401730 <rand@plt>:
  401730:	ff 25 32 69 21 00    	jmp    QWORD PTR [rip+0x216932]        # 618068 <rand@GLIBC_2.2.5>
  401736:	68 0a 00 00 00       	push   0xa
  40173b:	e9 40 ff ff ff       	jmp    401680 <.plt>

0000000000401740 <strchr@plt>:
  401740:	ff 25 2a 69 21 00    	jmp    QWORD PTR [rip+0x21692a]        # 618070 <strchr@GLIBC_2.2.5>
  401746:	68 0b 00 00 00       	push   0xb
  40174b:	e9 30 ff ff ff       	jmp    401680 <.plt>

0000000000401750 <ctime@plt>:
  401750:	ff 25 22 69 21 00    	jmp    QWORD PTR [rip+0x216922]        # 618078 <ctime@GLIBC_2.2.5>
  401756:	68 0c 00 00 00       	push   0xc
  40175b:	e9 20 ff ff ff       	jmp    401680 <.plt>

0000000000401760 <strlen@plt>:
  401760:	ff 25 1a 69 21 00    	jmp    QWORD PTR [rip+0x21691a]        # 618080 <strlen@GLIBC_2.2.5>
  401766:	68 0d 00 00 00       	push   0xd
  40176b:	e9 10 ff ff ff       	jmp    401680 <.plt>

0000000000401770 <inet_ntoa@plt>:
  401770:	ff 25 12 69 21 00    	jmp    QWORD PTR [rip+0x216912]        # 618088 <inet_ntoa@GLIBC_2.2.5>
  401776:	68 0e 00 00 00       	push   0xe
  40177b:	e9 00 ff ff ff       	jmp    401680 <.plt>

0000000000401780 <strncmp@plt>:
  401780:	ff 25 0a 69 21 00    	jmp    QWORD PTR [rip+0x21690a]        # 618090 <strncmp@GLIBC_2.2.5>
  401786:	68 0f 00 00 00       	push   0xf
  40178b:	e9 f0 fe ff ff       	jmp    401680 <.plt>

0000000000401790 <mysql_errno@plt>:
  401790:	ff 25 02 69 21 00    	jmp    QWORD PTR [rip+0x216902]        # 618098 <mysql_errno@libmysqlclient_18>
  401796:	68 10 00 00 00       	push   0x10
  40179b:	e9 e0 fe ff ff       	jmp    401680 <.plt>

00000000004017a0 <strncpy@plt>:
  4017a0:	ff 25 fa 68 21 00    	jmp    QWORD PTR [rip+0x2168fa]        # 6180a0 <strncpy@GLIBC_2.2.5>
  4017a6:	68 11 00 00 00       	push   0x11
  4017ab:	e9 d0 fe ff ff       	jmp    401680 <.plt>

00000000004017b0 <memset@plt>:
  4017b0:	ff 25 f2 68 21 00    	jmp    QWORD PTR [rip+0x2168f2]        # 6180a8 <memset@GLIBC_2.2.5>
  4017b6:	68 12 00 00 00       	push   0x12
  4017bb:	e9 c0 fe ff ff       	jmp    401680 <.plt>

00000000004017c0 <vsnprintf@plt>:
  4017c0:	ff 25 ea 68 21 00    	jmp    QWORD PTR [rip+0x2168ea]        # 6180b0 <vsnprintf@GLIBC_2.2.5>
  4017c6:	68 13 00 00 00       	push   0x13
  4017cb:	e9 b0 fe ff ff       	jmp    401680 <.plt>

00000000004017d0 <sysconf@plt>:
  4017d0:	ff 25 e2 68 21 00    	jmp    QWORD PTR [rip+0x2168e2]        # 6180b8 <sysconf@GLIBC_2.2.5>
  4017d6:	68 14 00 00 00       	push   0x14
  4017db:	e9 a0 fe ff ff       	jmp    401680 <.plt>

00000000004017e0 <calloc@plt>:
  4017e0:	ff 25 da 68 21 00    	jmp    QWORD PTR [rip+0x2168da]        # 6180c0 <calloc@GLIBC_2.2.5>
  4017e6:	68 15 00 00 00       	push   0x15
  4017eb:	e9 90 fe ff ff       	jmp    401680 <.plt>

00000000004017f0 <mktime@plt>:
  4017f0:	ff 25 d2 68 21 00    	jmp    QWORD PTR [rip+0x2168d2]        # 6180c8 <mktime@GLIBC_2.2.5>
  4017f6:	68 16 00 00 00       	push   0x16
  4017fb:	e9 80 fe ff ff       	jmp    401680 <.plt>

0000000000401800 <open@plt>:
  401800:	ff 25 ca 68 21 00    	jmp    QWORD PTR [rip+0x2168ca]        # 6180d0 <open@GLIBC_2.2.5>
  401806:	68 17 00 00 00       	push   0x17
  40180b:	e9 70 fe ff ff       	jmp    401680 <.plt>

0000000000401810 <localtime@plt>:
  401810:	ff 25 c2 68 21 00    	jmp    QWORD PTR [rip+0x2168c2]        # 6180d8 <localtime@GLIBC_2.2.5>
  401816:	68 18 00 00 00       	push   0x18
  40181b:	e9 60 fe ff ff       	jmp    401680 <.plt>

0000000000401820 <sleep@plt>:
  401820:	ff 25 ba 68 21 00    	jmp    QWORD PTR [rip+0x2168ba]        # 6180e0 <sleep@GLIBC_2.2.5>
  401826:	68 19 00 00 00       	push   0x19
  40182b:	e9 50 fe ff ff       	jmp    401680 <.plt>

0000000000401830 <htonl@plt>:
  401830:	ff 25 b2 68 21 00    	jmp    QWORD PTR [rip+0x2168b2]        # 6180e8 <htonl@GLIBC_2.2.5>
  401836:	68 1a 00 00 00       	push   0x1a
  40183b:	e9 40 fe ff ff       	jmp    401680 <.plt>

0000000000401840 <recvfrom@plt>:
  401840:	ff 25 aa 68 21 00    	jmp    QWORD PTR [rip+0x2168aa]        # 6180f0 <recvfrom@GLIBC_2.2.5>
  401846:	68 1b 00 00 00       	push   0x1b
  40184b:	e9 30 fe ff ff       	jmp    401680 <.plt>

0000000000401850 <waitpid@plt>:
  401850:	ff 25 a2 68 21 00    	jmp    QWORD PTR [rip+0x2168a2]        # 6180f8 <waitpid@GLIBC_2.2.5>
  401856:	68 1c 00 00 00       	push   0x1c
  40185b:	e9 20 fe ff ff       	jmp    401680 <.plt>

0000000000401860 <memcpy@plt>:
  401860:	ff 25 9a 68 21 00    	jmp    QWORD PTR [rip+0x21689a]        # 618100 <memcpy@GLIBC_2.14>
  401866:	68 1d 00 00 00       	push   0x1d
  40186b:	e9 10 fe ff ff       	jmp    401680 <.plt>

0000000000401870 <perror@plt>:
  401870:	ff 25 92 68 21 00    	jmp    QWORD PTR [rip+0x216892]        # 618108 <perror@GLIBC_2.2.5>
  401876:	68 1e 00 00 00       	push   0x1e
  40187b:	e9 00 fe ff ff       	jmp    401680 <.plt>

0000000000401880 <system@plt>:
  401880:	ff 25 8a 68 21 00    	jmp    QWORD PTR [rip+0x21688a]        # 618110 <system@GLIBC_2.2.5>
  401886:	68 1f 00 00 00       	push   0x1f
  40188b:	e9 f0 fd ff ff       	jmp    401680 <.plt>

0000000000401890 <mysql_store_result@plt>:
  401890:	ff 25 82 68 21 00    	jmp    QWORD PTR [rip+0x216882]        # 618118 <mysql_store_result@libmysqlclient_18>
  401896:	68 20 00 00 00       	push   0x20
  40189b:	e9 e0 fd ff ff       	jmp    401680 <.plt>

00000000004018a0 <time@plt>:
  4018a0:	ff 25 7a 68 21 00    	jmp    QWORD PTR [rip+0x21687a]        # 618120 <time@GLIBC_2.2.5>
  4018a6:	68 21 00 00 00       	push   0x21
  4018ab:	e9 d0 fd ff ff       	jmp    401680 <.plt>

00000000004018b0 <strcpy@plt>:
  4018b0:	ff 25 72 68 21 00    	jmp    QWORD PTR [rip+0x216872]        # 618128 <strcpy@GLIBC_2.2.5>
  4018b6:	68 22 00 00 00       	push   0x22
  4018bb:	e9 c0 fd ff ff       	jmp    401680 <.plt>

00000000004018c0 <select@plt>:
  4018c0:	ff 25 6a 68 21 00    	jmp    QWORD PTR [rip+0x21686a]        # 618130 <select@GLIBC_2.2.5>
  4018c6:	68 23 00 00 00       	push   0x23
  4018cb:	e9 b0 fd ff ff       	jmp    401680 <.plt>

00000000004018d0 <mysql_num_rows@plt>:
  4018d0:	ff 25 62 68 21 00    	jmp    QWORD PTR [rip+0x216862]        # 618138 <mysql_num_rows@libmysqlclient_18>
  4018d6:	68 24 00 00 00       	push   0x24
  4018db:	e9 a0 fd ff ff       	jmp    401680 <.plt>

00000000004018e0 <srand@plt>:
  4018e0:	ff 25 5a 68 21 00    	jmp    QWORD PTR [rip+0x21685a]        # 618140 <srand@GLIBC_2.2.5>
  4018e6:	68 25 00 00 00       	push   0x25
  4018eb:	e9 90 fd ff ff       	jmp    401680 <.plt>

00000000004018f0 <mysql_options@plt>:
  4018f0:	ff 25 52 68 21 00    	jmp    QWORD PTR [rip+0x216852]        # 618148 <mysql_options@libmysqlclient_18>
  4018f6:	68 26 00 00 00       	push   0x26
  4018fb:	e9 80 fd ff ff       	jmp    401680 <.plt>

0000000000401900 <__isoc99_sscanf@plt>:
  401900:	ff 25 4a 68 21 00    	jmp    QWORD PTR [rip+0x21684a]        # 618150 <__isoc99_sscanf@GLIBC_2.7>
  401906:	68 27 00 00 00       	push   0x27
  40190b:	e9 70 fd ff ff       	jmp    401680 <.plt>

0000000000401910 <fclose@plt>:
  401910:	ff 25 42 68 21 00    	jmp    QWORD PTR [rip+0x216842]        # 618158 <fclose@GLIBC_2.2.5>
  401916:	68 28 00 00 00       	push   0x28
  40191b:	e9 60 fd ff ff       	jmp    401680 <.plt>

0000000000401920 <inet_addr@plt>:
  401920:	ff 25 3a 68 21 00    	jmp    QWORD PTR [rip+0x21683a]        # 618160 <inet_addr@GLIBC_2.2.5>
  401926:	68 29 00 00 00       	push   0x29
  40192b:	e9 50 fd ff ff       	jmp    401680 <.plt>

0000000000401930 <setsid@plt>:
  401930:	ff 25 32 68 21 00    	jmp    QWORD PTR [rip+0x216832]        # 618168 <setsid@GLIBC_2.2.5>
  401936:	68 2a 00 00 00       	push   0x2a
  40193b:	e9 40 fd ff ff       	jmp    401680 <.plt>

0000000000401940 <fopen@plt>:
  401940:	ff 25 2a 68 21 00    	jmp    QWORD PTR [rip+0x21682a]        # 618170 <fopen@GLIBC_2.2.5>
  401946:	68 2b 00 00 00       	push   0x2b
  40194b:	e9 30 fd ff ff       	jmp    401680 <.plt>

0000000000401950 <free@plt>:
  401950:	ff 25 22 68 21 00    	jmp    QWORD PTR [rip+0x216822]        # 618178 <free@GLIBC_2.2.5>
  401956:	68 2c 00 00 00       	push   0x2c
  40195b:	e9 20 fd ff ff       	jmp    401680 <.plt>

0000000000401960 <exit@plt>:
  401960:	ff 25 1a 68 21 00    	jmp    QWORD PTR [rip+0x21681a]        # 618180 <exit@GLIBC_2.2.5>
  401966:	68 2d 00 00 00       	push   0x2d
  40196b:	e9 10 fd ff ff       	jmp    401680 <.plt>

0000000000401970 <atof@plt>:
  401970:	ff 25 12 68 21 00    	jmp    QWORD PTR [rip+0x216812]        # 618188 <atof@GLIBC_2.2.5>
  401976:	68 2e 00 00 00       	push   0x2e
  40197b:	e9 00 fd ff ff       	jmp    401680 <.plt>

0000000000401980 <sigemptyset@plt>:
  401980:	ff 25 0a 68 21 00    	jmp    QWORD PTR [rip+0x21680a]        # 618190 <sigemptyset@GLIBC_2.2.5>
  401986:	68 2f 00 00 00       	push   0x2f
  40198b:	e9 f0 fc ff ff       	jmp    401680 <.plt>

0000000000401990 <sigaction@plt>:
  401990:	ff 25 02 68 21 00    	jmp    QWORD PTR [rip+0x216802]        # 618198 <sigaction@GLIBC_2.2.5>
  401996:	68 30 00 00 00       	push   0x30
  40199b:	e9 e0 fc ff ff       	jmp    401680 <.plt>

00000000004019a0 <malloc@plt>:
  4019a0:	ff 25 fa 67 21 00    	jmp    QWORD PTR [rip+0x2167fa]        # 6181a0 <malloc@GLIBC_2.2.5>
  4019a6:	68 31 00 00 00       	push   0x31
  4019ab:	e9 d0 fc ff ff       	jmp    401680 <.plt>

00000000004019b0 <mysql_real_query@plt>:
  4019b0:	ff 25 f2 67 21 00    	jmp    QWORD PTR [rip+0x2167f2]        # 6181a8 <mysql_real_query@libmysqlclient_18>
  4019b6:	68 32 00 00 00       	push   0x32
  4019bb:	e9 c0 fc ff ff       	jmp    401680 <.plt>

00000000004019c0 <strcmp@plt>:
  4019c0:	ff 25 ea 67 21 00    	jmp    QWORD PTR [rip+0x2167ea]        # 6181b0 <strcmp@GLIBC_2.2.5>
  4019c6:	68 33 00 00 00       	push   0x33
  4019cb:	e9 b0 fc ff ff       	jmp    401680 <.plt>

00000000004019d0 <fprintf@plt>:
  4019d0:	ff 25 e2 67 21 00    	jmp    QWORD PTR [rip+0x2167e2]        # 6181b8 <fprintf@GLIBC_2.2.5>
  4019d6:	68 34 00 00 00       	push   0x34
  4019db:	e9 a0 fc ff ff       	jmp    401680 <.plt>

00000000004019e0 <chdir@plt>:
  4019e0:	ff 25 da 67 21 00    	jmp    QWORD PTR [rip+0x2167da]        # 6181c0 <chdir@GLIBC_2.2.5>
  4019e6:	68 35 00 00 00       	push   0x35
  4019eb:	e9 90 fc ff ff       	jmp    401680 <.plt>

00000000004019f0 <mysql_error@plt>:
  4019f0:	ff 25 d2 67 21 00    	jmp    QWORD PTR [rip+0x2167d2]        # 6181c8 <mysql_error@libmysqlclient_18>
  4019f6:	68 36 00 00 00       	push   0x36
  4019fb:	e9 80 fc ff ff       	jmp    401680 <.plt>

0000000000401a00 <dup@plt>:
  401a00:	ff 25 ca 67 21 00    	jmp    QWORD PTR [rip+0x2167ca]        # 6181d0 <dup@GLIBC_2.2.5>
  401a06:	68 37 00 00 00       	push   0x37
  401a0b:	e9 70 fc ff ff       	jmp    401680 <.plt>

0000000000401a10 <puts@plt>:
  401a10:	ff 25 c2 67 21 00    	jmp    QWORD PTR [rip+0x2167c2]        # 6181d8 <puts@GLIBC_2.2.5>
  401a16:	68 38 00 00 00       	push   0x38
  401a1b:	e9 60 fc ff ff       	jmp    401680 <.plt>

0000000000401a20 <feof@plt>:
  401a20:	ff 25 ba 67 21 00    	jmp    QWORD PTR [rip+0x2167ba]        # 6181e0 <feof@GLIBC_2.2.5>
  401a26:	68 39 00 00 00       	push   0x39
  401a2b:	e9 50 fc ff ff       	jmp    401680 <.plt>

0000000000401a30 <atoi@plt>:
  401a30:	ff 25 b2 67 21 00    	jmp    QWORD PTR [rip+0x2167b2]        # 6181e8 <atoi@GLIBC_2.2.5>
  401a36:	68 3a 00 00 00       	push   0x3a
  401a3b:	e9 40 fc ff ff       	jmp    401680 <.plt>

0000000000401a40 <fgets@plt>:
  401a40:	ff 25 aa 67 21 00    	jmp    QWORD PTR [rip+0x2167aa]        # 6181f0 <fgets@GLIBC_2.2.5>
  401a46:	68 3b 00 00 00       	push   0x3b
  401a4b:	e9 30 fc ff ff       	jmp    401680 <.plt>

0000000000401a50 <snprintf@plt>:
  401a50:	ff 25 a2 67 21 00    	jmp    QWORD PTR [rip+0x2167a2]        # 6181f8 <snprintf@GLIBC_2.2.5>
  401a56:	68 3c 00 00 00       	push   0x3c
  401a5b:	e9 20 fc ff ff       	jmp    401680 <.plt>

0000000000401a60 <gettimeofday@plt>:
  401a60:	ff 25 9a 67 21 00    	jmp    QWORD PTR [rip+0x21679a]        # 618200 <gettimeofday@GLIBC_2.2.5>
  401a66:	68 3d 00 00 00       	push   0x3d
  401a6b:	e9 10 fc ff ff       	jmp    401680 <.plt>

0000000000401a70 <_exit@plt>:
  401a70:	ff 25 92 67 21 00    	jmp    QWORD PTR [rip+0x216792]        # 618208 <_exit@GLIBC_2.2.5>
  401a76:	68 3e 00 00 00       	push   0x3e
  401a7b:	e9 00 fc ff ff       	jmp    401680 <.plt>

0000000000401a80 <mysql_query@plt>:
  401a80:	ff 25 8a 67 21 00    	jmp    QWORD PTR [rip+0x21678a]        # 618210 <mysql_query@libmysqlclient_18>
  401a86:	68 3f 00 00 00       	push   0x3f
  401a8b:	e9 f0 fb ff ff       	jmp    401680 <.plt>

0000000000401a90 <mysql_real_escape_string@plt>:
  401a90:	ff 25 82 67 21 00    	jmp    QWORD PTR [rip+0x216782]        # 618218 <mysql_real_escape_string@libmysqlclient_18>
  401a96:	68 40 00 00 00       	push   0x40
  401a9b:	e9 e0 fb ff ff       	jmp    401680 <.plt>

0000000000401aa0 <mysql_close@plt>:
  401aa0:	ff 25 7a 67 21 00    	jmp    QWORD PTR [rip+0x21677a]        # 618220 <mysql_close@libmysqlclient_18>
  401aa6:	68 41 00 00 00       	push   0x41
  401aab:	e9 d0 fb ff ff       	jmp    401680 <.plt>

0000000000401ab0 <ntohs@plt>:
  401ab0:	ff 25 72 67 21 00    	jmp    QWORD PTR [rip+0x216772]        # 618228 <ntohs@GLIBC_2.2.5>
  401ab6:	68 42 00 00 00       	push   0x42
  401abb:	e9 c0 fb ff ff       	jmp    401680 <.plt>

0000000000401ac0 <strdup@plt>:
  401ac0:	ff 25 6a 67 21 00    	jmp    QWORD PTR [rip+0x21676a]        # 618230 <strdup@GLIBC_2.2.5>
  401ac6:	68 43 00 00 00       	push   0x43
  401acb:	e9 b0 fb ff ff       	jmp    401680 <.plt>

0000000000401ad0 <mysql_init@plt>:
  401ad0:	ff 25 62 67 21 00    	jmp    QWORD PTR [rip+0x216762]        # 618238 <mysql_init@libmysqlclient_18>
  401ad6:	68 44 00 00 00       	push   0x44
  401adb:	e9 a0 fb ff ff       	jmp    401680 <.plt>

0000000000401ae0 <__libc_start_main@plt>:
  401ae0:	ff 25 5a 67 21 00    	jmp    QWORD PTR [rip+0x21675a]        # 618240 <__libc_start_main@GLIBC_2.2.5>
  401ae6:	68 45 00 00 00       	push   0x45
  401aeb:	e9 90 fb ff ff       	jmp    401680 <.plt>

0000000000401af0 <__gmon_start__@plt>:
  401af0:	ff 25 52 67 21 00    	jmp    QWORD PTR [rip+0x216752]        # 618248 <__gmon_start__>
  401af6:	68 46 00 00 00       	push   0x46
  401afb:	e9 80 fb ff ff       	jmp    401680 <.plt>

0000000000401b00 <mysql_fetch_row@plt>:
  401b00:	ff 25 4a 67 21 00    	jmp    QWORD PTR [rip+0x21674a]        # 618250 <mysql_fetch_row@libmysqlclient_18>
  401b06:	68 47 00 00 00       	push   0x47
  401b0b:	e9 70 fb ff ff       	jmp    401680 <.plt>

0000000000401b10 <fwrite@plt>:
  401b10:	ff 25 42 67 21 00    	jmp    QWORD PTR [rip+0x216742]        # 618258 <fwrite@GLIBC_2.2.5>
  401b16:	68 48 00 00 00       	push   0x48
  401b1b:	e9 60 fb ff ff       	jmp    401680 <.plt>

0000000000401b20 <close@plt>:
  401b20:	ff 25 3a 67 21 00    	jmp    QWORD PTR [rip+0x21673a]        # 618260 <close@GLIBC_2.2.5>
  401b26:	68 49 00 00 00       	push   0x49
  401b2b:	e9 50 fb ff ff       	jmp    401680 <.plt>

0000000000401b30 <mysql_free_result@plt>:
  401b30:	ff 25 32 67 21 00    	jmp    QWORD PTR [rip+0x216732]        # 618268 <mysql_free_result@libmysqlclient_18>
  401b36:	68 4a 00 00 00       	push   0x4a
  401b3b:	e9 40 fb ff ff       	jmp    401680 <.plt>

Disassembly of section .text:

0000000000401b40 <_start>:
  401b40:	31 ed                	xor    ebp,ebp
  401b42:	49 89 d1             	mov    r9,rdx
  401b45:	5e                   	pop    rsi
  401b46:	48 89 e2             	mov    rdx,rsp
  401b49:	48 83 e4 f0          	and    rsp,0xfffffffffffffff0
  401b4d:	50                   	push   rax
  401b4e:	54                   	push   rsp
  401b4f:	49 c7 c0 90 29 41 00 	mov    r8,0x412990
  401b56:	48 c7 c1 20 29 41 00 	mov    rcx,0x412920
  401b5d:	48 c7 c7 2a 1e 40 00 	mov    rdi,0x401e2a
  401b64:	e8 77 ff ff ff       	call   401ae0 <__libc_start_main@plt>
  401b69:	f4                   	hlt
  401b6a:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]

0000000000401b70 <deregister_tm_clones>:
  401b70:	b8 d7 83 61 00       	mov    eax,0x6183d7
  401b75:	55                   	push   rbp
  401b76:	48 2d d0 83 61 00    	sub    rax,0x6183d0
  401b7c:	48 83 f8 0e          	cmp    rax,0xe
  401b80:	48 89 e5             	mov    rbp,rsp
  401b83:	77 02                	ja     401b87 <deregister_tm_clones+0x17>
  401b85:	5d                   	pop    rbp
  401b86:	c3                   	ret
  401b87:	b8 00 00 00 00       	mov    eax,0x0
  401b8c:	48 85 c0             	test   rax,rax
  401b8f:	74 f4                	je     401b85 <deregister_tm_clones+0x15>
  401b91:	5d                   	pop    rbp
  401b92:	bf d0 83 61 00       	mov    edi,0x6183d0
  401b97:	ff e0                	jmp    rax
  401b99:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]

0000000000401ba0 <register_tm_clones>:
  401ba0:	b8 d0 83 61 00       	mov    eax,0x6183d0
  401ba5:	55                   	push   rbp
  401ba6:	48 2d d0 83 61 00    	sub    rax,0x6183d0
  401bac:	48 c1 f8 03          	sar    rax,0x3
  401bb0:	48 89 e5             	mov    rbp,rsp
  401bb3:	48 89 c2             	mov    rdx,rax
  401bb6:	48 c1 ea 3f          	shr    rdx,0x3f
  401bba:	48 01 d0             	add    rax,rdx
  401bbd:	48 d1 f8             	sar    rax,1
  401bc0:	75 02                	jne    401bc4 <register_tm_clones+0x24>
  401bc2:	5d                   	pop    rbp
  401bc3:	c3                   	ret
  401bc4:	ba 00 00 00 00       	mov    edx,0x0
  401bc9:	48 85 d2             	test   rdx,rdx
  401bcc:	74 f4                	je     401bc2 <register_tm_clones+0x22>
  401bce:	5d                   	pop    rbp
  401bcf:	48 89 c6             	mov    rsi,rax
  401bd2:	bf d0 83 61 00       	mov    edi,0x6183d0
  401bd7:	ff e2                	jmp    rdx
  401bd9:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]

0000000000401be0 <__do_global_dtors_aux>:
  401be0:	80 3d 01 68 21 00 00 	cmp    BYTE PTR [rip+0x216801],0x0        # 6183e8 <completed.6355>
  401be7:	75 11                	jne    401bfa <__do_global_dtors_aux+0x1a>
  401be9:	55                   	push   rbp
  401bea:	48 89 e5             	mov    rbp,rsp
  401bed:	e8 7e ff ff ff       	call   401b70 <deregister_tm_clones>
  401bf2:	5d                   	pop    rbp
  401bf3:	c6 05 ee 67 21 00 01 	mov    BYTE PTR [rip+0x2167ee],0x1        # 6183e8 <completed.6355>
  401bfa:	f3 c3                	repz ret
  401bfc:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]

0000000000401c00 <frame_dummy>:
  401c00:	48 83 3d 08 62 21 00 	cmp    QWORD PTR [rip+0x216208],0x0        # 617e10 <__JCR_END__>
  401c07:	00 
  401c08:	74 1e                	je     401c28 <frame_dummy+0x28>
  401c0a:	b8 00 00 00 00       	mov    eax,0x0
  401c0f:	48 85 c0             	test   rax,rax
  401c12:	74 14                	je     401c28 <frame_dummy+0x28>
  401c14:	55                   	push   rbp
  401c15:	bf 10 7e 61 00       	mov    edi,0x617e10
  401c1a:	48 89 e5             	mov    rbp,rsp
  401c1d:	ff d0                	call   rax
  401c1f:	5d                   	pop    rbp
  401c20:	e9 7b ff ff ff       	jmp    401ba0 <register_tm_clones>
  401c25:	0f 1f 00             	nop    DWORD PTR [rax]
  401c28:	e9 73 ff ff ff       	jmp    401ba0 <register_tm_clones>
  401c2d:	0f 1f 00             	nop    DWORD PTR [rax]

0000000000401c30 <closeall>:
  401c30:	55                   	push   rbp
  401c31:	48 89 e5             	mov    rbp,rsp
  401c34:	48 83 ec 20          	sub    rsp,0x20
  401c38:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  401c3b:	bf 04 00 00 00       	mov    edi,0x4
  401c40:	e8 8b fb ff ff       	call   4017d0 <sysconf@plt>
  401c45:	89 45 fc             	mov    DWORD PTR [rbp-0x4],eax
  401c48:	eb 10                	jmp    401c5a <closeall+0x2a>
  401c4a:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  401c4d:	8d 50 01             	lea    edx,[rax+0x1]
  401c50:	89 55 ec             	mov    DWORD PTR [rbp-0x14],edx
  401c53:	89 c7                	mov    edi,eax
  401c55:	e8 c6 fe ff ff       	call   401b20 <close@plt>
  401c5a:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  401c5d:	3b 45 fc             	cmp    eax,DWORD PTR [rbp-0x4]
  401c60:	7c e8                	jl     401c4a <closeall+0x1a>
  401c62:	c9                   	leave
  401c63:	c3                   	ret

0000000000401c64 <daemon>:
  401c64:	55                   	push   rbp
  401c65:	48 89 e5             	mov    rbp,rsp
  401c68:	48 83 ec 10          	sub    rsp,0x10
  401c6c:	89 7d fc             	mov    DWORD PTR [rbp-0x4],edi
  401c6f:	89 75 f8             	mov    DWORD PTR [rbp-0x8],esi
  401c72:	e8 a9 fa ff ff       	call   401720 <fork@plt>
  401c77:	83 f8 ff             	cmp    eax,0xffffffff
  401c7a:	74 06                	je     401c82 <daemon+0x1e>
  401c7c:	85 c0                	test   eax,eax
  401c7e:	74 16                	je     401c96 <daemon+0x32>
  401c80:	eb 0a                	jmp    401c8c <daemon+0x28>
  401c82:	b8 ff ff ff ff       	mov    eax,0xffffffff
  401c87:	e9 94 00 00 00       	jmp    401d20 <daemon+0xbc>
  401c8c:	bf 00 00 00 00       	mov    edi,0x0
  401c91:	e8 da fd ff ff       	call   401a70 <_exit@plt>
  401c96:	90                   	nop
  401c97:	e8 94 fc ff ff       	call   401930 <setsid@plt>
  401c9c:	85 c0                	test   eax,eax
  401c9e:	79 11                	jns    401cb1 <daemon+0x4d>
  401ca0:	bf b0 29 41 00       	mov    edi,0x4129b0
  401ca5:	e8 c6 fb ff ff       	call   401870 <perror@plt>
  401caa:	b8 ff ff ff ff       	mov    eax,0xffffffff
  401caf:	eb 6f                	jmp    401d20 <daemon+0xbc>
  401cb1:	e8 6a fa ff ff       	call   401720 <fork@plt>
  401cb6:	83 f8 ff             	cmp    eax,0xffffffff
  401cb9:	74 06                	je     401cc1 <daemon+0x5d>
  401cbb:	85 c0                	test   eax,eax
  401cbd:	74 13                	je     401cd2 <daemon+0x6e>
  401cbf:	eb 07                	jmp    401cc8 <daemon+0x64>
  401cc1:	b8 ff ff ff ff       	mov    eax,0xffffffff
  401cc6:	eb 58                	jmp    401d20 <daemon+0xbc>
  401cc8:	bf 00 00 00 00       	mov    edi,0x0
  401ccd:	e8 9e fd ff ff       	call   401a70 <_exit@plt>
  401cd2:	90                   	nop
  401cd3:	83 7d fc 00          	cmp    DWORD PTR [rbp-0x4],0x0
  401cd7:	75 0a                	jne    401ce3 <daemon+0x7f>
  401cd9:	bf b7 29 41 00       	mov    edi,0x4129b7
  401cde:	e8 fd fc ff ff       	call   4019e0 <chdir@plt>
  401ce3:	83 7d f8 00          	cmp    DWORD PTR [rbp-0x8],0x0
  401ce7:	75 32                	jne    401d1b <daemon+0xb7>
  401ce9:	bf 00 00 00 00       	mov    edi,0x0
  401cee:	e8 3d ff ff ff       	call   401c30 <closeall>
  401cf3:	be 02 00 00 00       	mov    esi,0x2
  401cf8:	bf b9 29 41 00       	mov    edi,0x4129b9
  401cfd:	b8 00 00 00 00       	mov    eax,0x0
  401d02:	e8 f9 fa ff ff       	call   401800 <open@plt>
  401d07:	bf 00 00 00 00       	mov    edi,0x0
  401d0c:	e8 ef fc ff ff       	call   401a00 <dup@plt>
  401d11:	bf 00 00 00 00       	mov    edi,0x0
  401d16:	e8 e5 fc ff ff       	call   401a00 <dup@plt>
  401d1b:	b8 00 00 00 00       	mov    eax,0x0
  401d20:	c9                   	leave
  401d21:	c3                   	ret

0000000000401d22 <mysystem>:
  401d22:	55                   	push   rbp
  401d23:	48 89 e5             	mov    rbp,rsp
  401d26:	48 83 ec 10          	sub    rsp,0x10
  401d2a:	89 7d fc             	mov    DWORD PTR [rbp-0x4],edi
  401d2d:	48 89 75 f0          	mov    QWORD PTR [rbp-0x10],rsi
  401d31:	e8 ea f9 ff ff       	call   401720 <fork@plt>
  401d36:	83 f8 ff             	cmp    eax,0xffffffff
  401d39:	74 06                	je     401d41 <mysystem+0x1f>
  401d3b:	85 c0                	test   eax,eax
  401d3d:	74 2a                	je     401d69 <mysystem+0x47>
  401d3f:	eb 43                	jmp    401d84 <mysystem+0x62>
  401d41:	48 8b 05 98 66 21 00 	mov    rax,QWORD PTR [rip+0x216698]        # 6183e0 <stderr@GLIBC_2.2.5>
  401d48:	48 89 c1             	mov    rcx,rax
  401d4b:	ba 0b 00 00 00       	mov    edx,0xb
  401d50:	be 01 00 00 00       	mov    esi,0x1
  401d55:	bf c3 29 41 00       	mov    edi,0x4129c3
  401d5a:	e8 b1 fd ff ff       	call   401b10 <fwrite@plt>
  401d5f:	bf ff ff ff ff       	mov    edi,0xffffffff
  401d64:	e8 f7 fb ff ff       	call   401960 <exit@plt>
  401d69:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  401d6d:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  401d70:	48 89 d6             	mov    rsi,rdx
  401d73:	89 c7                	mov    edi,eax
  401d75:	e8 5d 98 00 00       	call   40b5d7 <real_main>
  401d7a:	bf 00 00 00 00       	mov    edi,0x0
  401d7f:	e8 dc fb ff ff       	call   401960 <exit@plt>
  401d84:	c9                   	leave
  401d85:	c3                   	ret

0000000000401d86 <child_exit>:
  401d86:	55                   	push   rbp
  401d87:	48 89 e5             	mov    rbp,rsp
  401d8a:	48 83 ec 20          	sub    rsp,0x20
  401d8e:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  401d91:	48 8d 45 fc          	lea    rax,[rbp-0x4]
  401d95:	ba 01 00 00 00       	mov    edx,0x1
  401d9a:	48 89 c6             	mov    rsi,rax
  401d9d:	bf ff ff ff ff       	mov    edi,0xffffffff
  401da2:	e8 a9 fa ff ff       	call   401850 <waitpid@plt>
  401da7:	85 c0                	test   eax,eax
  401da9:	79 20                	jns    401dcb <child_exit+0x45>
  401dab:	48 8b 05 2e 66 21 00 	mov    rax,QWORD PTR [rip+0x21662e]        # 6183e0 <stderr@GLIBC_2.2.5>
  401db2:	48 89 c1             	mov    rcx,rax
  401db5:	ba 0f 00 00 00       	mov    edx,0xf
  401dba:	be 01 00 00 00       	mov    esi,0x1
  401dbf:	bf cf 29 41 00       	mov    edi,0x4129cf
  401dc4:	e8 47 fd ff ff       	call   401b10 <fwrite@plt>
  401dc9:	eb 5d                	jmp    401e28 <child_exit+0xa2>
  401dcb:	48 8b 05 0e 66 21 00 	mov    rax,QWORD PTR [rip+0x21660e]        # 6183e0 <stderr@GLIBC_2.2.5>
  401dd2:	48 89 c1             	mov    rcx,rax
  401dd5:	ba 0b 00 00 00       	mov    edx,0xb
  401dda:	be 01 00 00 00       	mov    esi,0x1
  401ddf:	bf df 29 41 00       	mov    edi,0x4129df
  401de4:	e8 27 fd ff ff       	call   401b10 <fwrite@plt>
  401de9:	bf 01 00 00 00       	mov    edi,0x1
  401dee:	e8 2d fa ff ff       	call   401820 <sleep@plt>
  401df3:	48 8b 15 6e 66 21 00 	mov    rdx,QWORD PTR [rip+0x21666e]        # 618468 <real_argv>
  401dfa:	8b 05 60 66 21 00    	mov    eax,DWORD PTR [rip+0x216660]        # 618460 <real_argc>
  401e00:	48 89 d6             	mov    rsi,rdx
  401e03:	89 c7                	mov    edi,eax
  401e05:	e8 18 ff ff ff       	call   401d22 <mysystem>
  401e0a:	48 8b 05 cf 65 21 00 	mov    rax,QWORD PTR [rip+0x2165cf]        # 6183e0 <stderr@GLIBC_2.2.5>
  401e11:	48 89 c1             	mov    rcx,rax
  401e14:	ba 0b 00 00 00       	mov    edx,0xb
  401e19:	be 01 00 00 00       	mov    esi,0x1
  401e1e:	bf eb 29 41 00       	mov    edi,0x4129eb
  401e23:	e8 e8 fc ff ff       	call   401b10 <fwrite@plt>
  401e28:	c9                   	leave
  401e29:	c3                   	ret

0000000000401e2a <main>:
  401e2a:	55                   	push   rbp
  401e2b:	48 89 e5             	mov    rbp,rsp
  401e2e:	48 81 ec b0 00 00 00 	sub    rsp,0xb0
  401e35:	89 bd 5c ff ff ff    	mov    DWORD PTR [rbp-0xa4],edi
  401e3b:	48 89 b5 50 ff ff ff 	mov    QWORD PTR [rbp-0xb0],rsi
  401e42:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [rbp-0x4],0x0
  401e49:	c7 45 f8 01 00 00 00 	mov    DWORD PTR [rbp-0x8],0x1
  401e50:	83 bd 5c ff ff ff 01 	cmp    DWORD PTR [rbp-0xa4],0x1
  401e57:	7e 49                	jle    401ea2 <main+0x78>
  401e59:	48 8b 85 50 ff ff ff 	mov    rax,QWORD PTR [rbp-0xb0]
  401e60:	48 83 c0 08          	add    rax,0x8
  401e64:	48 8b 00             	mov    rax,QWORD PTR [rax]
  401e67:	be f7 29 41 00       	mov    esi,0x4129f7
  401e6c:	48 89 c7             	mov    rdi,rax
  401e6f:	e8 4c fb ff ff       	call   4019c0 <strcmp@plt>
  401e74:	85 c0                	test   eax,eax
  401e76:	75 2a                	jne    401ea2 <main+0x78>
  401e78:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [rbp-0x4],0x1
  401e7f:	8b 85 5c ff ff ff    	mov    eax,DWORD PTR [rbp-0xa4]
  401e85:	83 e8 02             	sub    eax,0x2
  401e88:	89 05 d2 65 21 00    	mov    DWORD PTR [rip+0x2165d2],eax        # 618460 <real_argc>
  401e8e:	48 8b 85 50 ff ff ff 	mov    rax,QWORD PTR [rbp-0xb0]
  401e95:	48 83 c0 10          	add    rax,0x10
  401e99:	48 89 05 c8 65 21 00 	mov    QWORD PTR [rip+0x2165c8],rax        # 618468 <real_argv>
  401ea0:	eb 21                	jmp    401ec3 <main+0x99>
  401ea2:	8b 85 5c ff ff ff    	mov    eax,DWORD PTR [rbp-0xa4]
  401ea8:	83 e8 01             	sub    eax,0x1
  401eab:	89 05 af 65 21 00    	mov    DWORD PTR [rip+0x2165af],eax        # 618460 <real_argc>
  401eb1:	48 8b 85 50 ff ff ff 	mov    rax,QWORD PTR [rbp-0xb0]
  401eb8:	48 83 c0 08          	add    rax,0x8
  401ebc:	48 89 05 a5 65 21 00 	mov    QWORD PTR [rip+0x2165a5],rax        # 618468 <real_argv>
  401ec3:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  401ec6:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  401ec9:	89 d6                	mov    esi,edx
  401ecb:	89 c7                	mov    edi,eax
  401ecd:	e8 92 fd ff ff       	call   401c64 <daemon>
  401ed2:	85 c0                	test   eax,eax
  401ed4:	79 14                	jns    401eea <main+0xc0>
  401ed6:	bf fa 29 41 00       	mov    edi,0x4129fa
  401edb:	e8 90 f9 ff ff       	call   401870 <perror@plt>
  401ee0:	bf 02 00 00 00       	mov    edi,0x2
  401ee5:	e8 76 fa ff ff       	call   401960 <exit@plt>
  401eea:	48 c7 85 60 ff ff ff 	mov    QWORD PTR [rbp-0xa0],0x401d86
  401ef1:	86 1d 40 00 
  401ef5:	48 8d 85 60 ff ff ff 	lea    rax,[rbp-0xa0]
  401efc:	48 83 c0 08          	add    rax,0x8
  401f00:	48 89 c7             	mov    rdi,rax
  401f03:	e8 78 fa ff ff       	call   401980 <sigemptyset@plt>
  401f08:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [rbp-0x18],0x1
  401f0f:	48 8d 85 60 ff ff ff 	lea    rax,[rbp-0xa0]
  401f16:	ba 00 00 00 00       	mov    edx,0x0
  401f1b:	48 89 c6             	mov    rsi,rax
  401f1e:	bf 11 00 00 00       	mov    edi,0x11
  401f23:	e8 68 fa ff ff       	call   401990 <sigaction@plt>
  401f28:	85 c0                	test   eax,eax
  401f2a:	79 25                	jns    401f51 <main+0x127>
  401f2c:	48 8b 05 ad 64 21 00 	mov    rax,QWORD PTR [rip+0x2164ad]        # 6183e0 <stderr@GLIBC_2.2.5>
  401f33:	48 89 c1             	mov    rcx,rax
  401f36:	ba 11 00 00 00       	mov    edx,0x11
  401f3b:	be 01 00 00 00       	mov    esi,0x1
  401f40:	bf 01 2a 41 00       	mov    edi,0x412a01
  401f45:	e8 c6 fb ff ff       	call   401b10 <fwrite@plt>
  401f4a:	b8 01 00 00 00       	mov    eax,0x1
  401f4f:	eb 1e                	jmp    401f6f <main+0x145>
  401f51:	48 8b 15 10 65 21 00 	mov    rdx,QWORD PTR [rip+0x216510]        # 618468 <real_argv>
  401f58:	8b 05 02 65 21 00    	mov    eax,DWORD PTR [rip+0x216502]        # 618460 <real_argc>
  401f5e:	48 89 d6             	mov    rsi,rdx
  401f61:	89 c7                	mov    edi,eax
  401f63:	e8 ba fd ff ff       	call   401d22 <mysystem>
  401f68:	e8 53 f7 ff ff       	call   4016c0 <pause@plt>
  401f6d:	eb f9                	jmp    401f68 <main+0x13e>
  401f6f:	c9                   	leave
  401f70:	c3                   	ret
  401f71:	0f 1f 00             	nop    DWORD PTR [rax]

0000000000401f74 <send_sms_error>:
  401f74:	55                   	push   rbp
  401f75:	48 89 e5             	mov    rbp,rsp
  401f78:	48 83 ec 20          	sub    rsp,0x20
  401f7c:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  401f80:	89 75 e4             	mov    DWORD PTR [rbp-0x1c],esi
  401f83:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  401f87:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  401f8b:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  401f8f:	b9 20 2a 41 00       	mov    ecx,0x412a20
  401f94:	ba 19 00 00 00       	mov    edx,0x19
  401f99:	be 26 2a 41 00       	mov    esi,0x412a26
  401f9e:	bf 08 2e 41 00       	mov    edi,0x412e08
  401fa3:	b8 00 00 00 00       	mov    eax,0x0
  401fa8:	e8 4b a4 00 00       	call   40c3f8 <dlog>
  401fad:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  401fb1:	8b 40 20             	mov    eax,DWORD PTR [rax+0x20]
  401fb4:	85 c0                	test   eax,eax
  401fb6:	75 4e                	jne    402006 <send_sms_error+0x92>
  401fb8:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  401fbc:	8b 10                	mov    edx,DWORD PTR [rax]
  401fbe:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  401fc2:	89 50 20             	mov    DWORD PTR [rax+0x20],edx
  401fc5:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  401fc9:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  401fcc:	89 50 28             	mov    DWORD PTR [rax+0x28],edx
  401fcf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  401fd3:	8b 00                	mov    eax,DWORD PTR [rax]
  401fd5:	89 45 f4             	mov    DWORD PTR [rbp-0xc],eax
  401fd8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  401fdc:	48 89 c7             	mov    rdi,rax
  401fdf:	e8 ff 0a 00 00       	call   402ae3 <send_sms_start_by_tel>
  401fe4:	85 c0                	test   eax,eax
  401fe6:	79 19                	jns    402001 <send_sms_error+0x8d>
  401fe8:	8b 45 f4             	mov    eax,DWORD PTR [rbp-0xc]
  401feb:	89 c6                	mov    esi,eax
  401fed:	bf 38 2a 41 00       	mov    edi,0x412a38
  401ff2:	b8 00 00 00 00       	mov    eax,0x0
  401ff7:	e8 73 02 01 00       	call   41226f <db_query>
  401ffc:	e9 85 00 00 00       	jmp    402086 <send_sms_error+0x112>
  402001:	e9 80 00 00 00       	jmp    402086 <send_sms_error+0x112>
  402006:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40200a:	8b 40 24             	mov    eax,DWORD PTR [rax+0x24]
  40200d:	85 c0                	test   eax,eax
  40200f:	75 48                	jne    402059 <send_sms_error+0xe5>
  402011:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402015:	8b 10                	mov    edx,DWORD PTR [rax]
  402017:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40201b:	89 50 24             	mov    DWORD PTR [rax+0x24],edx
  40201e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402022:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  402025:	89 50 28             	mov    DWORD PTR [rax+0x28],edx
  402028:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40202c:	8b 00                	mov    eax,DWORD PTR [rax]
  40202e:	89 45 f0             	mov    DWORD PTR [rbp-0x10],eax
  402031:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402035:	48 89 c7             	mov    rdi,rax
  402038:	e8 a6 0a 00 00       	call   402ae3 <send_sms_start_by_tel>
  40203d:	85 c0                	test   eax,eax
  40203f:	79 16                	jns    402057 <send_sms_error+0xe3>
  402041:	8b 45 f0             	mov    eax,DWORD PTR [rbp-0x10]
  402044:	89 c6                	mov    esi,eax
  402046:	bf 38 2a 41 00       	mov    edi,0x412a38
  40204b:	b8 00 00 00 00       	mov    eax,0x0
  402050:	e8 1a 02 01 00       	call   41226f <db_query>
  402055:	eb 2f                	jmp    402086 <send_sms_error+0x112>
  402057:	eb 2d                	jmp    402086 <send_sms_error+0x112>
  402059:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40205d:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  402061:	8b 4d e4             	mov    ecx,DWORD PTR [rbp-0x1c]
  402064:	ba 00 00 00 00       	mov    edx,0x0
  402069:	89 ce                	mov    esi,ecx
  40206b:	48 89 c7             	mov    rdi,rax
  40206e:	e8 31 0f 00 00       	call   402fa4 <tel_list_delete>
  402073:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402077:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  40207a:	be 00 00 00 00       	mov    esi,0x0
  40207f:	89 c7                	mov    edi,eax
  402081:	e8 d2 c0 00 00       	call   40e158 <sms_recharge_return_check>
  402086:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40208a:	be 01 00 00 00       	mov    esi,0x1
  40208f:	48 89 c7             	mov    rdi,rax
  402092:	e8 25 09 00 00       	call   4029bc <send_sms_start_by_line>
  402097:	c9                   	leave
  402098:	c3                   	ret

0000000000402099 <send_sms_do_last_send>:
  402099:	55                   	push   rbp
  40209a:	48 89 e5             	mov    rbp,rsp
  40209d:	41 54                	push   r12
  40209f:	53                   	push   rbx
  4020a0:	48 81 ec d0 04 00 00 	sub    rsp,0x4d0
  4020a7:	48 89 bd 28 fb ff ff 	mov    QWORD PTR [rbp-0x4d8],rdi
  4020ae:	48 8d b5 30 fb ff ff 	lea    rsi,[rbp-0x4d0]
  4020b5:	b8 00 00 00 00       	mov    eax,0x0
  4020ba:	ba 96 00 00 00       	mov    edx,0x96
  4020bf:	48 89 f7             	mov    rdi,rsi
  4020c2:	48 89 d1             	mov    rcx,rdx
  4020c5:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4020c8:	48 8b 05 39 63 21 00 	mov    rax,QWORD PTR [rip+0x216339]        # 618408 <kahead>
  4020cf:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  4020d3:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  4020da:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  4020dd:	85 c0                	test   eax,eax
  4020df:	75 05                	jne    4020e6 <send_sms_do_last_send+0x4d>
  4020e1:	e9 46 02 00 00       	jmp    40232c <send_sms_do_last_send+0x293>
  4020e6:	b9 20 2a 41 00       	mov    ecx,0x412a20
  4020eb:	ba 2f 00 00 00       	mov    edx,0x2f
  4020f0:	be 26 2a 41 00       	mov    esi,0x412a26
  4020f5:	bf 20 2e 41 00       	mov    edi,0x412e20
  4020fa:	b8 00 00 00 00       	mov    eax,0x0
  4020ff:	e8 f4 a2 00 00       	call   40c3f8 <dlog>
  402104:	eb 25                	jmp    40212b <send_sms_do_last_send+0x92>
  402106:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40210a:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  40210d:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  402114:	8b 00                	mov    eax,DWORD PTR [rax]
  402116:	39 c2                	cmp    edx,eax
  402118:	75 02                	jne    40211c <send_sms_do_last_send+0x83>
  40211a:	eb 16                	jmp    402132 <send_sms_do_last_send+0x99>
  40211c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402120:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  402127:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40212b:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  402130:	75 d4                	jne    402106 <send_sms_do_last_send+0x6d>
  402132:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  402137:	75 05                	jne    40213e <send_sms_do_last_send+0xa5>
  402139:	e9 ee 01 00 00       	jmp    40232c <send_sms_do_last_send+0x293>
  40213e:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  402145:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  402148:	83 f8 04             	cmp    eax,0x4
  40214b:	75 47                	jne    402194 <send_sms_do_last_send+0xfb>
  40214d:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  402154:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  402158:	48 8b 70 18          	mov    rsi,QWORD PTR [rax+0x18]
  40215c:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  402163:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  402167:	8b 08                	mov    ecx,DWORD PTR [rax]
  402169:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  402170:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  402173:	48 8d 85 30 fb ff ff 	lea    rax,[rbp-0x4d0]
  40217a:	49 89 f0             	mov    r8,rsi
  40217d:	be 64 2a 41 00       	mov    esi,0x412a64
  402182:	48 89 c7             	mov    rdi,rax
  402185:	b8 00 00 00 00       	mov    eax,0x0
  40218a:	e8 61 f5 ff ff       	call   4016f0 <sprintf@plt>
  40218f:	e9 0a 01 00 00       	jmp    40229e <send_sms_do_last_send+0x205>
  402194:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  40219b:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  40219e:	83 f8 01             	cmp    eax,0x1
  4021a1:	0f 85 89 00 00 00    	jne    402230 <send_sms_do_last_send+0x197>
  4021a7:	b9 73 2a 41 00       	mov    ecx,0x412a73
  4021ac:	ba 39 00 00 00       	mov    edx,0x39
  4021b1:	be 26 2a 41 00       	mov    esi,0x412a26
  4021b6:	bf 20 2e 41 00       	mov    edi,0x412e20
  4021bb:	b8 00 00 00 00       	mov    eax,0x0
  4021c0:	e8 33 a2 00 00       	call   40c3f8 <dlog>
  4021c5:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  4021cc:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4021d0:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  4021d4:	48 8b 70 18          	mov    rsi,QWORD PTR [rax+0x18]
  4021d8:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  4021df:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4021e3:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  4021e7:	8b 48 20             	mov    ecx,DWORD PTR [rax+0x20]
  4021ea:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  4021f1:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  4021f4:	48 8d 85 30 fb ff ff 	lea    rax,[rbp-0x4d0]
  4021fb:	49 89 f0             	mov    r8,rsi
  4021fe:	be 79 2a 41 00       	mov    esi,0x412a79
  402203:	48 89 c7             	mov    rdi,rax
  402206:	b8 00 00 00 00       	mov    eax,0x0
  40220b:	e8 e0 f4 ff ff       	call   4016f0 <sprintf@plt>
  402210:	b9 73 2a 41 00       	mov    ecx,0x412a73
  402215:	ba 3b 00 00 00       	mov    edx,0x3b
  40221a:	be 26 2a 41 00       	mov    esi,0x412a26
  40221f:	bf 20 2e 41 00       	mov    edi,0x412e20
  402224:	b8 00 00 00 00       	mov    eax,0x0
  402229:	e8 ca a1 00 00       	call   40c3f8 <dlog>
  40222e:	eb 6e                	jmp    40229e <send_sms_do_last_send+0x205>
  402230:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  402237:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  40223a:	83 f8 02             	cmp    eax,0x2
  40223d:	75 2d                	jne    40226c <send_sms_do_last_send+0x1d3>
  40223f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402243:	48 8b 48 18          	mov    rcx,QWORD PTR [rax+0x18]
  402247:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  40224e:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  402251:	48 8d 85 30 fb ff ff 	lea    rax,[rbp-0x4d0]
  402258:	be 87 2a 41 00       	mov    esi,0x412a87
  40225d:	48 89 c7             	mov    rdi,rax
  402260:	b8 00 00 00 00       	mov    eax,0x0
  402265:	e8 86 f4 ff ff       	call   4016f0 <sprintf@plt>
  40226a:	eb 32                	jmp    40229e <send_sms_do_last_send+0x205>
  40226c:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  402273:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  402276:	83 f8 07             	cmp    eax,0x7
  402279:	75 23                	jne    40229e <send_sms_do_last_send+0x205>
  40227b:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  402282:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  402285:	48 8d 85 30 fb ff ff 	lea    rax,[rbp-0x4d0]
  40228c:	be 97 2a 41 00       	mov    esi,0x412a97
  402291:	48 89 c7             	mov    rdi,rax
  402294:	b8 00 00 00 00       	mov    eax,0x0
  402299:	e8 52 f4 ff ff       	call   4016f0 <sprintf@plt>
  40229e:	48 8d 85 30 fb ff ff 	lea    rax,[rbp-0x4d0]
  4022a5:	48 89 c6             	mov    rsi,rax
  4022a8:	bf a0 2a 41 00       	mov    edi,0x412aa0
  4022ad:	b8 00 00 00 00       	mov    eax,0x0
  4022b2:	e8 d9 f3 ff ff       	call   401690 <printf@plt>
  4022b7:	bf 00 00 00 00       	mov    edi,0x0
  4022bc:	e8 df f5 ff ff       	call   4018a0 <time@plt>
  4022c1:	89 c2                	mov    edx,eax
  4022c3:	48 8b 85 28 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4d8]
  4022ca:	89 50 28             	mov    DWORD PTR [rax+0x28],edx
  4022cd:	0f b6 85 30 fb ff ff 	movzx  eax,BYTE PTR [rbp-0x4d0]
  4022d4:	84 c0                	test   al,al
  4022d6:	75 02                	jne    4022da <send_sms_do_last_send+0x241>
  4022d8:	eb 52                	jmp    40232c <send_sms_do_last_send+0x293>
  4022da:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4022de:	8b 40 70             	mov    eax,DWORD PTR [rax+0x70]
  4022e1:	89 c3                	mov    ebx,eax
  4022e3:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4022e7:	4c 8d 60 60          	lea    r12,[rax+0x60]
  4022eb:	48 8d 85 30 fb ff ff 	lea    rax,[rbp-0x4d0]
  4022f2:	48 89 c7             	mov    rdi,rax
  4022f5:	e8 66 f4 ff ff       	call   401760 <strlen@plt>
  4022fa:	48 89 c2             	mov    rdx,rax
  4022fd:	8b 05 e5 74 21 00    	mov    eax,DWORD PTR [rip+0x2174e5]        # 6197e8 <phpsock>
  402303:	48 8d b5 30 fb ff ff 	lea    rsi,[rbp-0x4d0]
  40230a:	41 89 d9             	mov    r9d,ebx
  40230d:	4d 89 e0             	mov    r8,r12
  402310:	b9 00 00 00 00       	mov    ecx,0x0
  402315:	89 c7                	mov    edi,eax
  402317:	e8 94 f3 ff ff       	call   4016b0 <sendto@plt>
  40231c:	48 85 c0             	test   rax,rax
  40231f:	79 0b                	jns    40232c <send_sms_do_last_send+0x293>
  402321:	bf ad 2a 41 00       	mov    edi,0x412aad
  402326:	e8 e5 f6 ff ff       	call   401a10 <puts@plt>
  40232b:	90                   	nop
  40232c:	48 81 c4 d0 04 00 00 	add    rsp,0x4d0
  402333:	5b                   	pop    rbx
  402334:	41 5c                	pop    r12
  402336:	5d                   	pop    rbp
  402337:	c3                   	ret

0000000000402338 <check_send_timeout>:
  402338:	55                   	push   rbp
  402339:	48 89 e5             	mov    rbp,rsp
  40233c:	48 83 ec 20          	sub    rsp,0x20
  402340:	bf 00 00 00 00       	mov    edi,0x0
  402345:	e8 56 f5 ff ff       	call   4018a0 <time@plt>
  40234a:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40234e:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402353:	ba 4d 00 00 00       	mov    edx,0x4d
  402358:	be 26 2a 41 00       	mov    esi,0x412a26
  40235d:	bf 40 2e 41 00       	mov    edi,0x412e40
  402362:	b8 00 00 00 00       	mov    eax,0x0
  402367:	e8 8c a0 00 00       	call   40c3f8 <dlog>
  40236c:	48 8b 05 7d 60 21 00 	mov    rax,QWORD PTR [rip+0x21607d]        # 6183f0 <last_time.4805>
  402373:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  402377:	48 29 c2             	sub    rdx,rax
  40237a:	48 89 d0             	mov    rax,rdx
  40237d:	48 85 c0             	test   rax,rax
  402380:	7f 05                	jg     402387 <check_send_timeout+0x4f>
  402382:	e9 dd 01 00 00       	jmp    402564 <check_send_timeout+0x22c>
  402387:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40238b:	48 89 05 5e 60 21 00 	mov    QWORD PTR [rip+0x21605e],rax        # 6183f0 <last_time.4805>
  402392:	48 8b 05 ef 60 21 00 	mov    rax,QWORD PTR [rip+0x2160ef]        # 618488 <send_line_head>
  402399:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40239d:	e9 b7 01 00 00       	jmp    402559 <check_send_timeout+0x221>
  4023a2:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4023a6:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4023aa:	48 85 c0             	test   rax,rax
  4023ad:	0f 84 9a 01 00 00    	je     40254d <check_send_timeout+0x215>
  4023b3:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4023b7:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  4023ba:	85 c0                	test   eax,eax
  4023bc:	0f 84 8b 01 00 00    	je     40254d <check_send_timeout+0x215>
  4023c2:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4023c6:	8b 40 28             	mov    eax,DWORD PTR [rax+0x28]
  4023c9:	48 98                	cdqe
  4023cb:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  4023cf:	48 29 c2             	sub    rdx,rax
  4023d2:	48 89 d0             	mov    rax,rdx
  4023d5:	48 83 f8 04          	cmp    rax,0x4
  4023d9:	0f 8e 6e 01 00 00    	jle    40254d <check_send_timeout+0x215>
  4023df:	b9 20 2a 41 00       	mov    ecx,0x412a20
  4023e4:	ba 54 00 00 00       	mov    edx,0x54
  4023e9:	be 26 2a 41 00       	mov    esi,0x412a26
  4023ee:	bf 40 2e 41 00       	mov    edi,0x412e40
  4023f3:	b8 00 00 00 00       	mov    eax,0x0
  4023f8:	e8 fb 9f 00 00       	call   40c3f8 <dlog>
  4023fd:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402401:	8b 40 28             	mov    eax,DWORD PTR [rax+0x28]
  402404:	8d 48 ff             	lea    ecx,[rax-0x1]
  402407:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  40240b:	89 4a 28             	mov    DWORD PTR [rdx+0x28],ecx
  40240e:	85 c0                	test   eax,eax
  402410:	7e 59                	jle    40246b <check_send_timeout+0x133>
  402412:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402417:	ba 56 00 00 00       	mov    edx,0x56
  40241c:	be 26 2a 41 00       	mov    esi,0x412a26
  402421:	bf 40 2e 41 00       	mov    edi,0x412e40
  402426:	b8 00 00 00 00       	mov    eax,0x0
  40242b:	e8 c8 9f 00 00       	call   40c3f8 <dlog>
  402430:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402434:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  402437:	83 f8 03             	cmp    eax,0x3
  40243a:	74 0c                	je     402448 <check_send_timeout+0x110>
  40243c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402440:	48 89 c7             	mov    rdi,rax
  402443:	e8 51 fc ff ff       	call   402099 <send_sms_do_last_send>
  402448:	b9 20 2a 41 00       	mov    ecx,0x412a20
  40244d:	ba 58 00 00 00       	mov    edx,0x58
  402452:	be 26 2a 41 00       	mov    esi,0x412a26
  402457:	bf 40 2e 41 00       	mov    edi,0x412e40
  40245c:	b8 00 00 00 00       	mov    eax,0x0
  402461:	e8 92 9f 00 00       	call   40c3f8 <dlog>
  402466:	e9 e2 00 00 00       	jmp    40254d <check_send_timeout+0x215>
  40246b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40246f:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  402472:	83 f8 03             	cmp    eax,0x3
  402475:	75 34                	jne    4024ab <check_send_timeout+0x173>
  402477:	b9 20 2a 41 00       	mov    ecx,0x412a20
  40247c:	ba 5b 00 00 00       	mov    edx,0x5b
  402481:	be 26 2a 41 00       	mov    esi,0x412a26
  402486:	bf 40 2e 41 00       	mov    edi,0x412e40
  40248b:	b8 00 00 00 00       	mov    eax,0x0
  402490:	e8 63 9f 00 00       	call   40c3f8 <dlog>
  402495:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402499:	be 01 00 00 00       	mov    esi,0x1
  40249e:	48 89 c7             	mov    rdi,rax
  4024a1:	e8 16 05 00 00       	call   4029bc <send_sms_start_by_line>
  4024a6:	e9 a2 00 00 00       	jmp    40254d <check_send_timeout+0x215>
  4024ab:	b9 20 2a 41 00       	mov    ecx,0x412a20
  4024b0:	ba 5e 00 00 00       	mov    edx,0x5e
  4024b5:	be 26 2a 41 00       	mov    esi,0x412a26
  4024ba:	bf 40 2e 41 00       	mov    edi,0x412e40
  4024bf:	b8 00 00 00 00       	mov    eax,0x0
  4024c4:	e8 2f 9f 00 00       	call   40c3f8 <dlog>
  4024c9:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4024cd:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4024d1:	8b 00                	mov    eax,DWORD PTR [rax]
  4024d3:	89 45 ec             	mov    DWORD PTR [rbp-0x14],eax
  4024d6:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4024da:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4024de:	48 89 c7             	mov    rdi,rax
  4024e1:	e8 fd 05 00 00       	call   402ae3 <send_sms_start_by_tel>
  4024e6:	85 c0                	test   eax,eax
  4024e8:	79 23                	jns    40250d <check_send_timeout+0x1d5>
  4024ea:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  4024ed:	89 c6                	mov    esi,eax
  4024ef:	bf 38 2a 41 00       	mov    edi,0x412a38
  4024f4:	b8 00 00 00 00       	mov    eax,0x0
  4024f9:	e8 71 fd 00 00       	call   41226f <db_query>
  4024fe:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402502:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  402506:	c7 40 30 00 00 00 00 	mov    DWORD PTR [rax+0x30],0x0
  40250d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402511:	48 c7 40 18 00 00 00 	mov    QWORD PTR [rax+0x18],0x0
  402518:	00 
  402519:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40251d:	c7 40 2c 14 00 00 00 	mov    DWORD PTR [rax+0x2c],0x14
  402524:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402528:	c7 40 04 03 00 00 00 	mov    DWORD PTR [rax+0x4],0x3
  40252f:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402534:	ba 67 00 00 00       	mov    edx,0x67
  402539:	be 26 2a 41 00       	mov    esi,0x412a26
  40253e:	bf 40 2e 41 00       	mov    edi,0x412e40
  402543:	b8 00 00 00 00       	mov    eax,0x0
  402548:	e8 ab 9e 00 00       	call   40c3f8 <dlog>
  40254d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402551:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402555:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402559:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40255e:	0f 85 3e fe ff ff    	jne    4023a2 <check_send_timeout+0x6a>
  402564:	c9                   	leave
  402565:	c3                   	ret

0000000000402566 <send_sms_recv>:
  402566:	55                   	push   rbp
  402567:	48 89 e5             	mov    rbp,rsp
  40256a:	48 81 ec 90 00 00 00 	sub    rsp,0x90
  402571:	48 89 7d 98          	mov    QWORD PTR [rbp-0x68],rdi
  402575:	48 89 75 90          	mov    QWORD PTR [rbp-0x70],rsi
  402579:	48 8d 75 b0          	lea    rsi,[rbp-0x50]
  40257d:	b8 00 00 00 00       	mov    eax,0x0
  402582:	ba 08 00 00 00       	mov    edx,0x8
  402587:	48 89 f7             	mov    rdi,rsi
  40258a:	48 89 d1             	mov    rcx,rdx
  40258d:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  402590:	48 8d 4d ac          	lea    rcx,[rbp-0x54]
  402594:	48 8d 55 b0          	lea    rdx,[rbp-0x50]
  402598:	48 8b 45 90          	mov    rax,QWORD PTR [rbp-0x70]
  40259c:	be ba 2a 41 00       	mov    esi,0x412aba
  4025a1:	48 89 c7             	mov    rdi,rax
  4025a4:	b8 00 00 00 00       	mov    eax,0x0
  4025a9:	e8 52 f3 ff ff       	call   401900 <__isoc99_sscanf@plt>
  4025ae:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  4025b2:	8b 48 10             	mov    ecx,DWORD PTR [rax+0x10]
  4025b5:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  4025b9:	8b 50 04             	mov    edx,DWORD PTR [rax+0x4]
  4025bc:	8b 45 ac             	mov    eax,DWORD PTR [rbp-0x54]
  4025bf:	48 8b 75 98          	mov    rsi,QWORD PTR [rbp-0x68]
  4025c3:	8b 36                	mov    esi,DWORD PTR [rsi]
  4025c5:	48 8d 7d b0          	lea    rdi,[rbp-0x50]
  4025c9:	89 4c 24 10          	mov    DWORD PTR [rsp+0x10],ecx
  4025cd:	89 54 24 08          	mov    DWORD PTR [rsp+0x8],edx
  4025d1:	89 04 24             	mov    DWORD PTR [rsp],eax
  4025d4:	49 89 f9             	mov    r9,rdi
  4025d7:	41 89 f0             	mov    r8d,esi
  4025da:	b9 c0 2a 41 00       	mov    ecx,0x412ac0
  4025df:	ba 75 00 00 00       	mov    edx,0x75
  4025e4:	be 26 2a 41 00       	mov    esi,0x412a26
  4025e9:	bf 53 2e 41 00       	mov    edi,0x412e53
  4025ee:	b8 00 00 00 00       	mov    eax,0x0
  4025f3:	e8 00 9e 00 00       	call   40c3f8 <dlog>
  4025f8:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  4025fc:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  4025ff:	8b 45 ac             	mov    eax,DWORD PTR [rbp-0x54]
  402602:	39 c2                	cmp    edx,eax
  402604:	74 05                	je     40260b <send_sms_recv+0xa5>
  402606:	e9 1a 02 00 00       	jmp    402825 <send_sms_recv+0x2bf>
  40260b:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  40260f:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  402612:	83 f8 02             	cmp    eax,0x2
  402615:	0f 84 9b 00 00 00    	je     4026b6 <send_sms_recv+0x150>
  40261b:	83 f8 04             	cmp    eax,0x4
  40261e:	0f 84 d3 00 00 00    	je     4026f7 <send_sms_recv+0x191>
  402624:	83 f8 01             	cmp    eax,0x1
  402627:	74 05                	je     40262e <send_sms_recv+0xc8>
  402629:	e9 f7 01 00 00       	jmp    402825 <send_sms_recv+0x2bf>
  40262e:	48 8d 45 b0          	lea    rax,[rbp-0x50]
  402632:	be f3 2a 41 00       	mov    esi,0x412af3
  402637:	48 89 c7             	mov    rdi,rax
  40263a:	e8 81 f3 ff ff       	call   4019c0 <strcmp@plt>
  40263f:	85 c0                	test   eax,eax
  402641:	75 24                	jne    402667 <send_sms_recv+0x101>
  402643:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  402647:	c7 40 2c 03 00 00 00 	mov    DWORD PTR [rax+0x2c],0x3
  40264e:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  402652:	c7 40 04 04 00 00 00 	mov    DWORD PTR [rax+0x4],0x4
  402659:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  40265d:	48 89 c7             	mov    rdi,rax
  402660:	e8 34 fa ff ff       	call   402099 <send_sms_do_last_send>
  402665:	eb 4a                	jmp    4026b1 <send_sms_recv+0x14b>
  402667:	48 8d 45 b0          	lea    rax,[rbp-0x50]
  40266b:	be f8 2a 41 00       	mov    esi,0x412af8
  402670:	48 89 c7             	mov    rdi,rax
  402673:	e8 48 f3 ff ff       	call   4019c0 <strcmp@plt>
  402678:	85 c0                	test   eax,eax
  40267a:	75 24                	jne    4026a0 <send_sms_recv+0x13a>
  40267c:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  402680:	c7 40 2c 03 00 00 00 	mov    DWORD PTR [rax+0x2c],0x3
  402687:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  40268b:	c7 40 04 02 00 00 00 	mov    DWORD PTR [rax+0x4],0x2
  402692:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  402696:	48 89 c7             	mov    rdi,rax
  402699:	e8 fb f9 ff ff       	call   402099 <send_sms_do_last_send>
  40269e:	eb 11                	jmp    4026b1 <send_sms_recv+0x14b>
  4026a0:	48 8d 45 b0          	lea    rax,[rbp-0x50]
  4026a4:	be 01 2b 41 00       	mov    esi,0x412b01
  4026a9:	48 89 c7             	mov    rdi,rax
  4026ac:	e8 0f f3 ff ff       	call   4019c0 <strcmp@plt>
  4026b1:	e9 6f 01 00 00       	jmp    402825 <send_sms_recv+0x2bf>
  4026b6:	48 8d 45 b0          	lea    rax,[rbp-0x50]
  4026ba:	be f3 2a 41 00       	mov    esi,0x412af3
  4026bf:	48 89 c7             	mov    rdi,rax
  4026c2:	e8 f9 f2 ff ff       	call   4019c0 <strcmp@plt>
  4026c7:	85 c0                	test   eax,eax
  4026c9:	75 27                	jne    4026f2 <send_sms_recv+0x18c>
  4026cb:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  4026cf:	c7 40 2c 03 00 00 00 	mov    DWORD PTR [rax+0x2c],0x3
  4026d6:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  4026da:	c7 40 04 04 00 00 00 	mov    DWORD PTR [rax+0x4],0x4
  4026e1:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  4026e5:	48 89 c7             	mov    rdi,rax
  4026e8:	e8 ac f9 ff ff       	call   402099 <send_sms_do_last_send>
  4026ed:	e9 33 01 00 00       	jmp    402825 <send_sms_recv+0x2bf>
  4026f2:	e9 2e 01 00 00       	jmp    402825 <send_sms_recv+0x2bf>
  4026f7:	48 8d 55 a8          	lea    rdx,[rbp-0x58]
  4026fb:	48 8b 45 90          	mov    rax,QWORD PTR [rbp-0x70]
  4026ff:	be 07 2b 41 00       	mov    esi,0x412b07
  402704:	48 89 c7             	mov    rdi,rax
  402707:	b8 00 00 00 00       	mov    eax,0x0
  40270c:	e8 ef f1 ff ff       	call   401900 <__isoc99_sscanf@plt>
  402711:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  402715:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  402719:	8b 10                	mov    edx,DWORD PTR [rax]
  40271b:	8b 45 a8             	mov    eax,DWORD PTR [rbp-0x58]
  40271e:	39 c2                	cmp    edx,eax
  402720:	74 05                	je     402727 <send_sms_recv+0x1c1>
  402722:	e9 fe 00 00 00       	jmp    402825 <send_sms_recv+0x2bf>
  402727:	48 8d 45 b0          	lea    rax,[rbp-0x50]
  40272b:	be 12 2b 41 00       	mov    esi,0x412b12
  402730:	48 89 c7             	mov    rdi,rax
  402733:	e8 88 f2 ff ff       	call   4019c0 <strcmp@plt>
  402738:	85 c0                	test   eax,eax
  40273a:	75 53                	jne    40278f <send_sms_recv+0x229>
  40273c:	c7 45 a4 00 00 00 00 	mov    DWORD PTR [rbp-0x5c],0x0
  402743:	48 8d 4d a4          	lea    rcx,[rbp-0x5c]
  402747:	48 8d 55 a8          	lea    rdx,[rbp-0x58]
  40274b:	48 8b 45 90          	mov    rax,QWORD PTR [rbp-0x70]
  40274f:	be 15 2b 41 00       	mov    esi,0x412b15
  402754:	48 89 c7             	mov    rdi,rax
  402757:	b8 00 00 00 00       	mov    eax,0x0
  40275c:	e8 9f f1 ff ff       	call   401900 <__isoc99_sscanf@plt>
  402761:	8b 55 a4             	mov    edx,DWORD PTR [rbp-0x5c]
  402764:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  402768:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  40276c:	be 00 00 00 00       	mov    esi,0x0
  402771:	48 89 c7             	mov    rdi,rax
  402774:	e8 2b 08 00 00       	call   402fa4 <tel_list_delete>
  402779:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  40277d:	be 01 00 00 00       	mov    esi,0x1
  402782:	48 89 c7             	mov    rdi,rax
  402785:	e8 32 02 00 00       	call   4029bc <send_sms_start_by_line>
  40278a:	e9 95 00 00 00       	jmp    402824 <send_sms_recv+0x2be>
  40278f:	48 8d 45 b0          	lea    rax,[rbp-0x50]
  402793:	be 23 2b 41 00       	mov    esi,0x412b23
  402798:	48 89 c7             	mov    rdi,rax
  40279b:	e8 20 f2 ff ff       	call   4019c0 <strcmp@plt>
  4027a0:	85 c0                	test   eax,eax
  4027a2:	75 0d                	jne    4027b1 <send_sms_recv+0x24b>
  4027a4:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  4027a8:	c7 40 2c 03 00 00 00 	mov    DWORD PTR [rax+0x2c],0x3
  4027af:	eb 73                	jmp    402824 <send_sms_recv+0x2be>
  4027b1:	48 8d 45 b0          	lea    rax,[rbp-0x50]
  4027b5:	be 01 2b 41 00       	mov    esi,0x412b01
  4027ba:	48 89 c7             	mov    rdi,rax
  4027bd:	e8 fe f1 ff ff       	call   4019c0 <strcmp@plt>
  4027c2:	85 c0                	test   eax,eax
  4027c4:	75 5e                	jne    402824 <send_sms_recv+0x2be>
  4027c6:	48 8b 45 90          	mov    rax,QWORD PTR [rbp-0x70]
  4027ca:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4027ce:	c7 45 f4 f4 01 00 00 	mov    DWORD PTR [rbp-0xc],0x1f4
  4027d5:	eb 05                	jmp    4027dc <send_sms_recv+0x276>
  4027d7:	48 83 45 f8 01       	add    QWORD PTR [rbp-0x8],0x1
  4027dc:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4027e0:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4027e3:	3c 3a                	cmp    al,0x3a
  4027e5:	74 0b                	je     4027f2 <send_sms_recv+0x28c>
  4027e7:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4027eb:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4027ee:	84 c0                	test   al,al
  4027f0:	75 e5                	jne    4027d7 <send_sms_recv+0x271>
  4027f2:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4027f6:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4027f9:	3c 3a                	cmp    al,0x3a
  4027fb:	75 14                	jne    402811 <send_sms_recv+0x2ab>
  4027fd:	48 83 45 f8 01       	add    QWORD PTR [rbp-0x8],0x1
  402802:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402806:	48 89 c7             	mov    rdi,rax
  402809:	e8 22 f2 ff ff       	call   401a30 <atoi@plt>
  40280e:	89 45 f4             	mov    DWORD PTR [rbp-0xc],eax
  402811:	8b 55 f4             	mov    edx,DWORD PTR [rbp-0xc]
  402814:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  402818:	89 d6                	mov    esi,edx
  40281a:	48 89 c7             	mov    rdi,rax
  40281d:	e8 52 f7 ff ff       	call   401f74 <send_sms_error>
  402822:	eb 00                	jmp    402824 <send_sms_recv+0x2be>
  402824:	90                   	nop
  402825:	c9                   	leave
  402826:	c3                   	ret

0000000000402827 <line_from_logout_to_login>:
  402827:	55                   	push   rbp
  402828:	48 89 e5             	mov    rbp,rsp
  40282b:	48 83 ec 20          	sub    rsp,0x20
  40282f:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  402832:	48 8b 05 4f 5c 21 00 	mov    rax,QWORD PTR [rip+0x215c4f]        # 618488 <send_line_head>
  402839:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40283d:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402842:	ba a8 00 00 00       	mov    edx,0xa8
  402847:	be 26 2a 41 00       	mov    esi,0x412a26
  40284c:	bf 70 2e 41 00       	mov    edi,0x412e70
  402851:	b8 00 00 00 00       	mov    eax,0x0
  402856:	e8 9d 9b 00 00       	call   40c3f8 <dlog>
  40285b:	eb 43                	jmp    4028a0 <line_from_logout_to_login+0x79>
  40285d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402861:	8b 00                	mov    eax,DWORD PTR [rax]
  402863:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  402866:	75 2c                	jne    402894 <line_from_logout_to_login+0x6d>
  402868:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40286c:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  40286f:	83 f8 01             	cmp    eax,0x1
  402872:	74 0b                	je     40287f <line_from_logout_to_login+0x58>
  402874:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402878:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  40287b:	85 c0                	test   eax,eax
  40287d:	75 13                	jne    402892 <line_from_logout_to_login+0x6b>
  40287f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402883:	be 00 00 00 00       	mov    esi,0x0
  402888:	48 89 c7             	mov    rdi,rax
  40288b:	e8 2c 01 00 00       	call   4029bc <send_sms_start_by_line>
  402890:	eb 15                	jmp    4028a7 <line_from_logout_to_login+0x80>
  402892:	eb 13                	jmp    4028a7 <line_from_logout_to_login+0x80>
  402894:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402898:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  40289c:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4028a0:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4028a5:	75 b6                	jne    40285d <line_from_logout_to_login+0x36>
  4028a7:	c9                   	leave
  4028a8:	c3                   	ret

00000000004028a9 <msg_done>:
  4028a9:	55                   	push   rbp
  4028aa:	48 89 e5             	mov    rbp,rsp
  4028ad:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  4028b1:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4028b5:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4028b9:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  4028bc:	85 c0                	test   eax,eax
  4028be:	75 01                	jne    4028c1 <msg_done+0x18>
  4028c0:	90                   	nop
  4028c1:	5d                   	pop    rbp
  4028c2:	c3                   	ret

00000000004028c3 <send_sms_start>:
  4028c3:	55                   	push   rbp
  4028c4:	48 89 e5             	mov    rbp,rsp
  4028c7:	48 83 ec 10          	sub    rsp,0x10
  4028cb:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  4028cf:	48 89 75 f0          	mov    QWORD PTR [rbp-0x10],rsi
  4028d3:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4028d7:	48 8b 50 18          	mov    rdx,QWORD PTR [rax+0x18]
  4028db:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4028df:	8b 00                	mov    eax,DWORD PTR [rax]
  4028e1:	49 89 d1             	mov    r9,rdx
  4028e4:	41 89 c0             	mov    r8d,eax
  4028e7:	b9 28 2b 41 00       	mov    ecx,0x412b28
  4028ec:	ba ba 00 00 00       	mov    edx,0xba
  4028f1:	be 26 2a 41 00       	mov    esi,0x412a26
  4028f6:	bf 8a 2e 41 00       	mov    edi,0x412e8a
  4028fb:	b8 00 00 00 00       	mov    eax,0x0
  402900:	e8 f3 9a 00 00       	call   40c3f8 <dlog>
  402905:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402909:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  40290d:	48 85 c0             	test   rax,rax
  402910:	74 3a                	je     40294c <send_sms_start+0x89>
  402912:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402916:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  40291a:	8b 50 04             	mov    edx,DWORD PTR [rax+0x4]
  40291d:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402921:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  402924:	39 c2                	cmp    edx,eax
  402926:	74 24                	je     40294c <send_sms_start+0x89>
  402928:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40292c:	c7 40 04 07 00 00 00 	mov    DWORD PTR [rax+0x4],0x7
  402933:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402937:	48 89 c7             	mov    rdi,rax
  40293a:	e8 5a f7 ff ff       	call   402099 <send_sms_do_last_send>
  40293f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402943:	c7 40 04 01 00 00 00 	mov    DWORD PTR [rax+0x4],0x1
  40294a:	eb 0b                	jmp    402957 <send_sms_start+0x94>
  40294c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402950:	c7 40 04 01 00 00 00 	mov    DWORD PTR [rax+0x4],0x1
  402957:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40295b:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  40295f:	48 89 50 18          	mov    QWORD PTR [rax+0x18],rdx
  402963:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402967:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  40296a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40296e:	8b 00                	mov    eax,DWORD PTR [rax]
  402970:	01 c2                	add    edx,eax
  402972:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402976:	89 50 10             	mov    DWORD PTR [rax+0x10],edx
  402979:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40297d:	8b 10                	mov    edx,DWORD PTR [rax]
  40297f:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402983:	89 50 30             	mov    DWORD PTR [rax+0x30],edx
  402986:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40298a:	8b 10                	mov    edx,DWORD PTR [rax]
  40298c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402990:	8b 00                	mov    eax,DWORD PTR [rax]
  402992:	89 c6                	mov    esi,eax
  402994:	bf 48 2b 41 00       	mov    edi,0x412b48
  402999:	b8 00 00 00 00       	mov    eax,0x0
  40299e:	e8 cc f8 00 00       	call   41226f <db_query>
  4029a3:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4029a7:	c7 40 2c 03 00 00 00 	mov    DWORD PTR [rax+0x2c],0x3
  4029ae:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4029b2:	48 89 c7             	mov    rdi,rax
  4029b5:	e8 df f6 ff ff       	call   402099 <send_sms_do_last_send>
  4029ba:	c9                   	leave
  4029bb:	c3                   	ret

00000000004029bc <send_sms_start_by_line>:
  4029bc:	55                   	push   rbp
  4029bd:	48 89 e5             	mov    rbp,rsp
  4029c0:	48 83 ec 20          	sub    rsp,0x20
  4029c4:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  4029c8:	89 75 e4             	mov    DWORD PTR [rbp-0x1c],esi
  4029cb:	48 8b 05 a6 5a 21 00 	mov    rax,QWORD PTR [rip+0x215aa6]        # 618478 <tel_list_head>
  4029d2:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4029d6:	b9 20 2a 41 00       	mov    ecx,0x412a20
  4029db:	ba cb 00 00 00       	mov    edx,0xcb
  4029e0:	be 26 2a 41 00       	mov    esi,0x412a26
  4029e5:	bf a0 2e 41 00       	mov    edi,0x412ea0
  4029ea:	b8 00 00 00 00       	mov    eax,0x0
  4029ef:	e8 04 9a 00 00       	call   40c3f8 <dlog>
  4029f4:	e9 ac 00 00 00       	jmp    402aa5 <send_sms_start_by_line+0xe9>
  4029f9:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4029fd:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  402a01:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [rax+0x14c]
  402a07:	85 c0                	test   eax,eax
  402a09:	0f 84 8a 00 00 00    	je     402a99 <send_sms_start_by_line+0xdd>
  402a0f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a13:	8b 40 30             	mov    eax,DWORD PTR [rax+0x30]
  402a16:	85 c0                	test   eax,eax
  402a18:	75 7f                	jne    402a99 <send_sms_start_by_line+0xdd>
  402a1a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a1e:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  402a21:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402a25:	8b 00                	mov    eax,DWORD PTR [rax]
  402a27:	39 c2                	cmp    edx,eax
  402a29:	74 37                	je     402a62 <send_sms_start_by_line+0xa6>
  402a2b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a2f:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  402a32:	85 c0                	test   eax,eax
  402a34:	75 16                	jne    402a4c <send_sms_start_by_line+0x90>
  402a36:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a3a:	8b 50 0c             	mov    edx,DWORD PTR [rax+0xc]
  402a3d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402a41:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  402a45:	8b 40 0c             	mov    eax,DWORD PTR [rax+0xc]
  402a48:	39 c2                	cmp    edx,eax
  402a4a:	74 16                	je     402a62 <send_sms_start_by_line+0xa6>
  402a4c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a50:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  402a53:	85 c0                	test   eax,eax
  402a55:	75 42                	jne    402a99 <send_sms_start_by_line+0xdd>
  402a57:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a5b:	8b 40 0c             	mov    eax,DWORD PTR [rax+0xc]
  402a5e:	85 c0                	test   eax,eax
  402a60:	75 37                	jne    402a99 <send_sms_start_by_line+0xdd>
  402a62:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a66:	8b 50 20             	mov    edx,DWORD PTR [rax+0x20]
  402a69:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402a6d:	8b 00                	mov    eax,DWORD PTR [rax]
  402a6f:	39 c2                	cmp    edx,eax
  402a71:	74 26                	je     402a99 <send_sms_start_by_line+0xdd>
  402a73:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a77:	8b 50 24             	mov    edx,DWORD PTR [rax+0x24]
  402a7a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402a7e:	8b 00                	mov    eax,DWORD PTR [rax]
  402a80:	39 c2                	cmp    edx,eax
  402a82:	74 15                	je     402a99 <send_sms_start_by_line+0xdd>
  402a84:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  402a88:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402a8c:	48 89 d6             	mov    rsi,rdx
  402a8f:	48 89 c7             	mov    rdi,rax
  402a92:	e8 2c fe ff ff       	call   4028c3 <send_sms_start>
  402a97:	eb 48                	jmp    402ae1 <send_sms_start_by_line+0x125>
  402a99:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402a9d:	48 8b 40 40          	mov    rax,QWORD PTR [rax+0x40]
  402aa1:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402aa5:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  402aaa:	0f 85 49 ff ff ff    	jne    4029f9 <send_sms_start_by_line+0x3d>
  402ab0:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402ab4:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  402ab8:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [rax+0x14c]
  402abe:	85 c0                	test   eax,eax
  402ac0:	75 02                	jne    402ac4 <send_sms_start_by_line+0x108>
  402ac2:	eb 1d                	jmp    402ae1 <send_sms_start_by_line+0x125>
  402ac4:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402ac8:	c7 40 04 00 00 00 00 	mov    DWORD PTR [rax+0x4],0x0
  402acf:	83 7d e4 00          	cmp    DWORD PTR [rbp-0x1c],0x0
  402ad3:	74 0c                	je     402ae1 <send_sms_start_by_line+0x125>
  402ad5:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402ad9:	48 89 c7             	mov    rdi,rax
  402adc:	e8 33 02 00 00       	call   402d14 <send_line_to_tail>
  402ae1:	c9                   	leave
  402ae2:	c3                   	ret

0000000000402ae3 <send_sms_start_by_tel>:
  402ae3:	55                   	push   rbp
  402ae4:	48 89 e5             	mov    rbp,rsp
  402ae7:	48 83 ec 20          	sub    rsp,0x20
  402aeb:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  402aef:	48 8b 05 92 59 21 00 	mov    rax,QWORD PTR [rip+0x215992]        # 618488 <send_line_head>
  402af6:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402afa:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [rbp-0xc],0x0
  402b01:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402b06:	ba e0 00 00 00       	mov    edx,0xe0
  402b0b:	be 26 2a 41 00       	mov    esi,0x412a26
  402b10:	bf c0 2e 41 00       	mov    edi,0x412ec0
  402b15:	b8 00 00 00 00       	mov    eax,0x0
  402b1a:	e8 d9 98 00 00       	call   40c3f8 <dlog>
  402b1f:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  402b24:	75 0a                	jne    402b30 <send_sms_start_by_tel+0x4d>
  402b26:	b8 ff ff ff ff       	mov    eax,0xffffffff
  402b2b:	e9 83 01 00 00       	jmp    402cb3 <send_sms_start_by_tel+0x1d0>
  402b30:	e9 38 01 00 00       	jmp    402c6d <send_sms_start_by_tel+0x18a>
  402b35:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402b39:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  402b3d:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [rax+0x14c]
  402b43:	85 c0                	test   eax,eax
  402b45:	0f 84 96 00 00 00    	je     402be1 <send_sms_start_by_tel+0xfe>
  402b4b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402b4f:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  402b52:	85 c0                	test   eax,eax
  402b54:	0f 85 87 00 00 00    	jne    402be1 <send_sms_start_by_tel+0xfe>
  402b5a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402b5e:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  402b61:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402b65:	8b 00                	mov    eax,DWORD PTR [rax]
  402b67:	39 c2                	cmp    edx,eax
  402b69:	74 37                	je     402ba2 <send_sms_start_by_tel+0xbf>
  402b6b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402b6f:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  402b72:	85 c0                	test   eax,eax
  402b74:	75 16                	jne    402b8c <send_sms_start_by_tel+0xa9>
  402b76:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402b7a:	8b 50 0c             	mov    edx,DWORD PTR [rax+0xc]
  402b7d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402b81:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  402b85:	8b 40 0c             	mov    eax,DWORD PTR [rax+0xc]
  402b88:	39 c2                	cmp    edx,eax
  402b8a:	74 16                	je     402ba2 <send_sms_start_by_tel+0xbf>
  402b8c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402b90:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  402b93:	85 c0                	test   eax,eax
  402b95:	75 4a                	jne    402be1 <send_sms_start_by_tel+0xfe>
  402b97:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402b9b:	8b 40 0c             	mov    eax,DWORD PTR [rax+0xc]
  402b9e:	85 c0                	test   eax,eax
  402ba0:	75 3f                	jne    402be1 <send_sms_start_by_tel+0xfe>
  402ba2:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402ba6:	8b 50 20             	mov    edx,DWORD PTR [rax+0x20]
  402ba9:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402bad:	8b 00                	mov    eax,DWORD PTR [rax]
  402baf:	39 c2                	cmp    edx,eax
  402bb1:	74 2e                	je     402be1 <send_sms_start_by_tel+0xfe>
  402bb3:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402bb7:	8b 50 24             	mov    edx,DWORD PTR [rax+0x24]
  402bba:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402bbe:	8b 00                	mov    eax,DWORD PTR [rax]
  402bc0:	39 c2                	cmp    edx,eax
  402bc2:	74 1d                	je     402be1 <send_sms_start_by_tel+0xfe>
  402bc4:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  402bc8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402bcc:	48 89 d6             	mov    rsi,rdx
  402bcf:	48 89 c7             	mov    rdi,rax
  402bd2:	e8 ec fc ff ff       	call   4028c3 <send_sms_start>
  402bd7:	b8 00 00 00 00       	mov    eax,0x0
  402bdc:	e9 d2 00 00 00       	jmp    402cb3 <send_sms_start_by_tel+0x1d0>
  402be1:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402be5:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  402be9:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [rax+0x14c]
  402bef:	85 c0                	test   eax,eax
  402bf1:	74 6e                	je     402c61 <send_sms_start_by_tel+0x17e>
  402bf3:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402bf7:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  402bfa:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402bfe:	8b 00                	mov    eax,DWORD PTR [rax]
  402c00:	39 c2                	cmp    edx,eax
  402c02:	74 37                	je     402c3b <send_sms_start_by_tel+0x158>
  402c04:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c08:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  402c0b:	85 c0                	test   eax,eax
  402c0d:	75 16                	jne    402c25 <send_sms_start_by_tel+0x142>
  402c0f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c13:	8b 50 0c             	mov    edx,DWORD PTR [rax+0xc]
  402c16:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402c1a:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  402c1e:	8b 40 0c             	mov    eax,DWORD PTR [rax+0xc]
  402c21:	39 c2                	cmp    edx,eax
  402c23:	74 16                	je     402c3b <send_sms_start_by_tel+0x158>
  402c25:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c29:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  402c2c:	85 c0                	test   eax,eax
  402c2e:	75 31                	jne    402c61 <send_sms_start_by_tel+0x17e>
  402c30:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c34:	8b 40 0c             	mov    eax,DWORD PTR [rax+0xc]
  402c37:	85 c0                	test   eax,eax
  402c39:	75 26                	jne    402c61 <send_sms_start_by_tel+0x17e>
  402c3b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c3f:	8b 50 20             	mov    edx,DWORD PTR [rax+0x20]
  402c42:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402c46:	8b 00                	mov    eax,DWORD PTR [rax]
  402c48:	39 c2                	cmp    edx,eax
  402c4a:	74 15                	je     402c61 <send_sms_start_by_tel+0x17e>
  402c4c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c50:	8b 50 24             	mov    edx,DWORD PTR [rax+0x24]
  402c53:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402c57:	8b 00                	mov    eax,DWORD PTR [rax]
  402c59:	39 c2                	cmp    edx,eax
  402c5b:	74 04                	je     402c61 <send_sms_start_by_tel+0x17e>
  402c5d:	83 45 f4 01          	add    DWORD PTR [rbp-0xc],0x1
  402c61:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402c65:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402c69:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402c6d:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  402c72:	0f 85 bd fe ff ff    	jne    402b35 <send_sms_start_by_tel+0x52>
  402c78:	83 7d f4 00          	cmp    DWORD PTR [rbp-0xc],0x0
  402c7c:	75 25                	jne    402ca3 <send_sms_start_by_tel+0x1c0>
  402c7e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c82:	8b 40 20             	mov    eax,DWORD PTR [rax+0x20]
  402c85:	85 c0                	test   eax,eax
  402c87:	74 1a                	je     402ca3 <send_sms_start_by_tel+0x1c0>
  402c89:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c8d:	8b 48 28             	mov    ecx,DWORD PTR [rax+0x28]
  402c90:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402c94:	ba 00 00 00 00       	mov    edx,0x0
  402c99:	89 ce                	mov    esi,ecx
  402c9b:	48 89 c7             	mov    rdi,rax
  402c9e:	e8 01 03 00 00       	call   402fa4 <tel_list_delete>
  402ca3:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402ca7:	c7 40 30 00 00 00 00 	mov    DWORD PTR [rax+0x30],0x0
  402cae:	b8 ff ff ff ff       	mov    eax,0xffffffff
  402cb3:	c9                   	leave
  402cb4:	c3                   	ret

0000000000402cb5 <free_msg>:
  402cb5:	55                   	push   rbp
  402cb6:	48 89 e5             	mov    rbp,rsp
  402cb9:	48 83 ec 10          	sub    rsp,0x10
  402cbd:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  402cc1:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402cc6:	ba fd 00 00 00       	mov    edx,0xfd
  402ccb:	be 26 2a 41 00       	mov    esi,0x412a26
  402cd0:	bf d6 2e 41 00       	mov    edi,0x412ed6
  402cd5:	b8 00 00 00 00       	mov    eax,0x0
  402cda:	e8 19 97 00 00       	call   40c3f8 <dlog>
  402cdf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402ce3:	8b 00                	mov    eax,DWORD PTR [rax]
  402ce5:	89 c6                	mov    esi,eax
  402ce7:	bf 78 2b 41 00       	mov    edi,0x412b78
  402cec:	b8 00 00 00 00       	mov    eax,0x0
  402cf1:	e8 79 f5 00 00       	call   41226f <db_query>
  402cf6:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402cfa:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  402cfe:	48 89 c7             	mov    rdi,rax
  402d01:	e8 4a ec ff ff       	call   401950 <free@plt>
  402d06:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402d0a:	48 89 c7             	mov    rdi,rax
  402d0d:	e8 3e ec ff ff       	call   401950 <free@plt>
  402d12:	c9                   	leave
  402d13:	c3                   	ret

0000000000402d14 <send_line_to_tail>:
  402d14:	55                   	push   rbp
  402d15:	48 89 e5             	mov    rbp,rsp
  402d18:	48 83 ec 20          	sub    rsp,0x20
  402d1c:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  402d20:	48 8b 05 61 57 21 00 	mov    rax,QWORD PTR [rip+0x215761]        # 618488 <send_line_head>
  402d27:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402d2b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402d2f:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402d33:	48 85 c0             	test   rax,rax
  402d36:	75 10                	jne    402d48 <send_line_to_tail+0x34>
  402d38:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402d3c:	c7 40 04 00 00 00 00 	mov    DWORD PTR [rax+0x4],0x0
  402d43:	e9 9f 00 00 00       	jmp    402de7 <send_line_to_tail+0xd3>
  402d48:	48 8b 05 39 57 21 00 	mov    rax,QWORD PTR [rip+0x215739]        # 618488 <send_line_head>
  402d4f:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  402d53:	75 0f                	jne    402d64 <send_line_to_tail+0x50>
  402d55:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402d59:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402d5d:	48 89 05 24 57 21 00 	mov    QWORD PTR [rip+0x215724],rax        # 618488 <send_line_head>
  402d64:	48 8b 05 1d 57 21 00 	mov    rax,QWORD PTR [rip+0x21571d]        # 618488 <send_line_head>
  402d6b:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402d6f:	eb 2a                	jmp    402d9b <send_line_to_tail+0x87>
  402d71:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402d75:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402d79:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  402d7d:	75 10                	jne    402d8f <send_line_to_tail+0x7b>
  402d7f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402d83:	48 8b 50 38          	mov    rdx,QWORD PTR [rax+0x38]
  402d87:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402d8b:	48 89 50 38          	mov    QWORD PTR [rax+0x38],rdx
  402d8f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402d93:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402d97:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402d9b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402d9f:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402da3:	48 85 c0             	test   rax,rax
  402da6:	75 c9                	jne    402d71 <send_line_to_tail+0x5d>
  402da8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402dac:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  402db0:	48 89 50 38          	mov    QWORD PTR [rax+0x38],rdx
  402db4:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402db8:	48 c7 40 38 00 00 00 	mov    QWORD PTR [rax+0x38],0x0
  402dbf:	00 
  402dc0:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402dc4:	8b 00                	mov    eax,DWORD PTR [rax]
  402dc6:	41 89 c0             	mov    r8d,eax
  402dc9:	b9 a0 2b 41 00       	mov    ecx,0x412ba0
  402dce:	ba 18 01 00 00       	mov    edx,0x118
  402dd3:	be 26 2a 41 00       	mov    esi,0x412a26
  402dd8:	bf e0 2e 41 00       	mov    edi,0x412ee0
  402ddd:	b8 00 00 00 00       	mov    eax,0x0
  402de2:	e8 11 96 00 00       	call   40c3f8 <dlog>
  402de7:	c9                   	leave
  402de8:	c3                   	ret

0000000000402de9 <send_line_delete>:
  402de9:	55                   	push   rbp
  402dea:	48 89 e5             	mov    rbp,rsp
  402ded:	48 83 ec 20          	sub    rsp,0x20
  402df1:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  402df5:	48 8b 05 8c 56 21 00 	mov    rax,QWORD PTR [rip+0x21568c]        # 618488 <send_line_head>
  402dfc:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402e00:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402e05:	ba 1f 01 00 00       	mov    edx,0x11f
  402e0a:	be 26 2a 41 00       	mov    esi,0x412a26
  402e0f:	bf 00 2f 41 00       	mov    edi,0x412f00
  402e14:	b8 00 00 00 00       	mov    eax,0x0
  402e19:	e8 da 95 00 00       	call   40c3f8 <dlog>
  402e1e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402e22:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  402e26:	75 33                	jne    402e5b <send_line_delete+0x72>
  402e28:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402e2c:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402e30:	48 89 05 51 56 21 00 	mov    QWORD PTR [rip+0x215651],rax        # 618488 <send_line_head>
  402e37:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402e3b:	c7 40 04 07 00 00 00 	mov    DWORD PTR [rax+0x4],0x7
  402e42:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402e46:	48 89 c7             	mov    rdi,rax
  402e49:	e8 4b f2 ff ff       	call   402099 <send_sms_do_last_send>
  402e4e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402e52:	c7 40 04 00 00 00 00 	mov    DWORD PTR [rax+0x4],0x0
  402e59:	eb 2e                	jmp    402e89 <send_line_delete+0xa0>
  402e5b:	eb 2c                	jmp    402e89 <send_line_delete+0xa0>
  402e5d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402e61:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402e65:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  402e69:	75 12                	jne    402e7d <send_line_delete+0x94>
  402e6b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402e6f:	48 8b 50 38          	mov    rdx,QWORD PTR [rax+0x38]
  402e73:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402e77:	48 89 50 38          	mov    QWORD PTR [rax+0x38],rdx
  402e7b:	eb 19                	jmp    402e96 <send_line_delete+0xad>
  402e7d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402e81:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402e85:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402e89:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402e8d:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402e91:	48 85 c0             	test   rax,rax
  402e94:	75 c7                	jne    402e5d <send_line_delete+0x74>
  402e96:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402e9a:	48 89 c7             	mov    rdi,rax
  402e9d:	e8 ae ea ff ff       	call   401950 <free@plt>
  402ea2:	c9                   	leave
  402ea3:	c3                   	ret

0000000000402ea4 <msg_list_delete>:
  402ea4:	55                   	push   rbp
  402ea5:	48 89 e5             	mov    rbp,rsp
  402ea8:	48 83 ec 20          	sub    rsp,0x20
  402eac:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  402eb0:	48 8b 05 b9 55 21 00 	mov    rax,QWORD PTR [rip+0x2155b9]        # 618470 <msg_list_head>
  402eb7:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402ebb:	48 8b 05 c6 55 21 00 	mov    rax,QWORD PTR [rip+0x2155c6]        # 618488 <send_line_head>
  402ec2:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  402ec6:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402ecb:	ba 34 01 00 00       	mov    edx,0x134
  402ed0:	be 26 2a 41 00       	mov    esi,0x412a26
  402ed5:	bf 20 2f 41 00       	mov    edi,0x412f20
  402eda:	b8 00 00 00 00       	mov    eax,0x0
  402edf:	e8 14 95 00 00       	call   40c3f8 <dlog>
  402ee4:	eb 53                	jmp    402f39 <msg_list_delete+0x95>
  402ee6:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402eea:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  402eed:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402ef1:	8b 48 04             	mov    ecx,DWORD PTR [rax+0x4]
  402ef4:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402ef8:	8b 00                	mov    eax,DWORD PTR [rax]
  402efa:	01 c8                	add    eax,ecx
  402efc:	39 c2                	cmp    edx,eax
  402efe:	75 2d                	jne    402f2d <msg_list_delete+0x89>
  402f00:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402f04:	c7 40 04 07 00 00 00 	mov    DWORD PTR [rax+0x4],0x7
  402f0b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402f0f:	48 89 c7             	mov    rdi,rax
  402f12:	e8 82 f1 ff ff       	call   402099 <send_sms_do_last_send>
  402f17:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402f1b:	c7 40 04 00 00 00 00 	mov    DWORD PTR [rax+0x4],0x0
  402f22:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402f26:	c7 40 10 00 00 00 00 	mov    DWORD PTR [rax+0x10],0x0
  402f2d:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  402f31:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  402f35:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  402f39:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  402f3e:	75 a6                	jne    402ee6 <msg_list_delete+0x42>
  402f40:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402f44:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  402f48:	75 11                	jne    402f5b <msg_list_delete+0xb7>
  402f4a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402f4e:	48 8b 40 28          	mov    rax,QWORD PTR [rax+0x28]
  402f52:	48 89 05 17 55 21 00 	mov    QWORD PTR [rip+0x215517],rax        # 618470 <msg_list_head>
  402f59:	eb 2e                	jmp    402f89 <msg_list_delete+0xe5>
  402f5b:	eb 2c                	jmp    402f89 <msg_list_delete+0xe5>
  402f5d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402f61:	48 8b 40 28          	mov    rax,QWORD PTR [rax+0x28]
  402f65:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  402f69:	75 12                	jne    402f7d <msg_list_delete+0xd9>
  402f6b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402f6f:	48 8b 50 28          	mov    rdx,QWORD PTR [rax+0x28]
  402f73:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402f77:	48 89 50 28          	mov    QWORD PTR [rax+0x28],rdx
  402f7b:	eb 19                	jmp    402f96 <msg_list_delete+0xf2>
  402f7d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402f81:	48 8b 40 28          	mov    rax,QWORD PTR [rax+0x28]
  402f85:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402f89:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402f8d:	48 8b 40 28          	mov    rax,QWORD PTR [rax+0x28]
  402f91:	48 85 c0             	test   rax,rax
  402f94:	75 c7                	jne    402f5d <msg_list_delete+0xb9>
  402f96:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  402f9a:	48 89 c7             	mov    rdi,rax
  402f9d:	e8 13 fd ff ff       	call   402cb5 <free_msg>
  402fa2:	c9                   	leave
  402fa3:	c3                   	ret

0000000000402fa4 <tel_list_delete>:
  402fa4:	55                   	push   rbp
  402fa5:	48 89 e5             	mov    rbp,rsp
  402fa8:	48 83 ec 30          	sub    rsp,0x30
  402fac:	48 89 7d d8          	mov    QWORD PTR [rbp-0x28],rdi
  402fb0:	89 75 d4             	mov    DWORD PTR [rbp-0x2c],esi
  402fb3:	89 55 d0             	mov    DWORD PTR [rbp-0x30],edx
  402fb6:	48 8b 05 bb 54 21 00 	mov    rax,QWORD PTR [rip+0x2154bb]        # 618478 <tel_list_head>
  402fbd:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  402fc1:	b9 20 2a 41 00       	mov    ecx,0x412a20
  402fc6:	ba 4e 01 00 00       	mov    edx,0x14e
  402fcb:	be 26 2a 41 00       	mov    esi,0x412a26
  402fd0:	bf 30 2f 41 00       	mov    edi,0x412f30
  402fd5:	b8 00 00 00 00       	mov    eax,0x0
  402fda:	e8 19 94 00 00       	call   40c3f8 <dlog>
  402fdf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  402fe3:	48 3b 45 d8          	cmp    rax,QWORD PTR [rbp-0x28]
  402fe7:	75 11                	jne    402ffa <tel_list_delete+0x56>
  402fe9:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  402fed:	48 8b 40 40          	mov    rax,QWORD PTR [rax+0x40]
  402ff1:	48 89 05 80 54 21 00 	mov    QWORD PTR [rip+0x215480],rax        # 618478 <tel_list_head>
  402ff8:	eb 2e                	jmp    403028 <tel_list_delete+0x84>
  402ffa:	eb 2c                	jmp    403028 <tel_list_delete+0x84>
  402ffc:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403000:	48 8b 40 40          	mov    rax,QWORD PTR [rax+0x40]
  403004:	48 3b 45 d8          	cmp    rax,QWORD PTR [rbp-0x28]
  403008:	75 12                	jne    40301c <tel_list_delete+0x78>
  40300a:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40300e:	48 8b 50 40          	mov    rdx,QWORD PTR [rax+0x40]
  403012:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403016:	48 89 50 40          	mov    QWORD PTR [rax+0x40],rdx
  40301a:	eb 19                	jmp    403035 <tel_list_delete+0x91>
  40301c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403020:	48 8b 40 40          	mov    rax,QWORD PTR [rax+0x40]
  403024:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  403028:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40302c:	48 8b 40 40          	mov    rax,QWORD PTR [rax+0x40]
  403030:	48 85 c0             	test   rax,rax
  403033:	75 c7                	jne    402ffc <tel_list_delete+0x58>
  403035:	83 7d d4 00          	cmp    DWORD PTR [rbp-0x2c],0x0
  403039:	74 23                	je     40305e <tel_list_delete+0xba>
  40303b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40303f:	8b 08                	mov    ecx,DWORD PTR [rax]
  403041:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  403045:	8b 40 30             	mov    eax,DWORD PTR [rax+0x30]
  403048:	8b 55 d4             	mov    edx,DWORD PTR [rbp-0x2c]
  40304b:	89 c6                	mov    esi,eax
  40304d:	bf b8 2b 41 00       	mov    edi,0x412bb8
  403052:	b8 00 00 00 00       	mov    eax,0x0
  403057:	e8 13 f2 00 00       	call   41226f <db_query>
  40305c:	eb 67                	jmp    4030c5 <tel_list_delete+0x121>
  40305e:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [rbp-0xc],0x0
  403065:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  403069:	8b 40 30             	mov    eax,DWORD PTR [rax+0x30]
  40306c:	85 c0                	test   eax,eax
  40306e:	74 0c                	je     40307c <tel_list_delete+0xd8>
  403070:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  403074:	8b 40 30             	mov    eax,DWORD PTR [rax+0x30]
  403077:	89 45 f4             	mov    DWORD PTR [rbp-0xc],eax
  40307a:	eb 2c                	jmp    4030a8 <tel_list_delete+0x104>
  40307c:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  403080:	8b 40 24             	mov    eax,DWORD PTR [rax+0x24]
  403083:	85 c0                	test   eax,eax
  403085:	74 0c                	je     403093 <tel_list_delete+0xef>
  403087:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40308b:	8b 40 24             	mov    eax,DWORD PTR [rax+0x24]
  40308e:	89 45 f4             	mov    DWORD PTR [rbp-0xc],eax
  403091:	eb 15                	jmp    4030a8 <tel_list_delete+0x104>
  403093:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  403097:	8b 40 20             	mov    eax,DWORD PTR [rax+0x20]
  40309a:	85 c0                	test   eax,eax
  40309c:	74 0a                	je     4030a8 <tel_list_delete+0x104>
  40309e:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4030a2:	8b 40 20             	mov    eax,DWORD PTR [rax+0x20]
  4030a5:	89 45 f4             	mov    DWORD PTR [rbp-0xc],eax
  4030a8:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4030ac:	8b 08                	mov    ecx,DWORD PTR [rax]
  4030ae:	8b 55 d0             	mov    edx,DWORD PTR [rbp-0x30]
  4030b1:	8b 45 f4             	mov    eax,DWORD PTR [rbp-0xc]
  4030b4:	89 c6                	mov    esi,eax
  4030b6:	bf f8 2b 41 00       	mov    edi,0x412bf8
  4030bb:	b8 00 00 00 00       	mov    eax,0x0
  4030c0:	e8 aa f1 00 00       	call   41226f <db_query>
  4030c5:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4030c9:	8b 00                	mov    eax,DWORD PTR [rax]
  4030cb:	89 c6                	mov    esi,eax
  4030cd:	bf 3f 2c 41 00       	mov    edi,0x412c3f
  4030d2:	e8 95 08 00 00       	call   40396c <send_json>
  4030d7:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4030db:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  4030df:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  4030e2:	83 ea 01             	sub    edx,0x1
  4030e5:	89 50 08             	mov    DWORD PTR [rax+0x8],edx
  4030e8:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4030ec:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  4030f0:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  4030f3:	85 c0                	test   eax,eax
  4030f5:	7f 70                	jg     403167 <tel_list_delete+0x1c3>
  4030f7:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4030fb:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  4030ff:	48 89 c7             	mov    rdi,rax
  403102:	e8 9d fd ff ff       	call   402ea4 <msg_list_delete>
  403107:	48 8b 05 7a 53 21 00 	mov    rax,QWORD PTR [rip+0x21537a]        # 618488 <send_line_head>
  40310e:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  403112:	eb 4c                	jmp    403160 <tel_list_delete+0x1bc>
  403114:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403118:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  40311b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40311f:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  403123:	8b 48 04             	mov    ecx,DWORD PTR [rax+0x4]
  403126:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40312a:	8b 00                	mov    eax,DWORD PTR [rax]
  40312c:	01 c8                	add    eax,ecx
  40312e:	39 c2                	cmp    edx,eax
  403130:	75 22                	jne    403154 <tel_list_delete+0x1b0>
  403132:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403136:	c7 40 04 07 00 00 00 	mov    DWORD PTR [rax+0x4],0x7
  40313d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403141:	48 89 c7             	mov    rdi,rax
  403144:	e8 50 ef ff ff       	call   402099 <send_sms_do_last_send>
  403149:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40314d:	c7 40 10 00 00 00 00 	mov    DWORD PTR [rax+0x10],0x0
  403154:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403158:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  40315c:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  403160:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  403165:	75 ad                	jne    403114 <tel_list_delete+0x170>
  403167:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40316b:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  40316f:	48 89 c7             	mov    rdi,rax
  403172:	e8 d9 e7 ff ff       	call   401950 <free@plt>
  403177:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40317b:	48 89 c7             	mov    rdi,rax
  40317e:	e8 cd e7 ff ff       	call   401950 <free@plt>
  403183:	c9                   	leave
  403184:	c3                   	ret

0000000000403185 <send_line_add>:
  403185:	55                   	push   rbp
  403186:	48 89 e5             	mov    rbp,rsp
  403189:	48 83 ec 20          	sub    rsp,0x20
  40318d:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  403190:	48 89 75 e0          	mov    QWORD PTR [rbp-0x20],rsi
  403194:	48 8b 05 ed 52 21 00 	mov    rax,QWORD PTR [rip+0x2152ed]        # 618488 <send_line_head>
  40319b:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40319f:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  4031a2:	41 89 c0             	mov    r8d,eax
  4031a5:	b9 44 2c 41 00       	mov    ecx,0x412c44
  4031aa:	ba 78 01 00 00       	mov    edx,0x178
  4031af:	be 26 2a 41 00       	mov    esi,0x412a26
  4031b4:	bf 40 2f 41 00       	mov    edi,0x412f40
  4031b9:	b8 00 00 00 00       	mov    eax,0x0
  4031be:	e8 35 92 00 00       	call   40c3f8 <dlog>
  4031c3:	eb 1c                	jmp    4031e1 <send_line_add+0x5c>
  4031c5:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4031c9:	8b 00                	mov    eax,DWORD PTR [rax]
  4031cb:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  4031ce:	75 05                	jne    4031d5 <send_line_add+0x50>
  4031d0:	e9 86 00 00 00       	jmp    40325b <send_line_add+0xd6>
  4031d5:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4031d9:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  4031dd:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4031e1:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4031e6:	75 dd                	jne    4031c5 <send_line_add+0x40>
  4031e8:	be 40 00 00 00       	mov    esi,0x40
  4031ed:	bf 01 00 00 00       	mov    edi,0x1
  4031f2:	e8 e9 e5 ff ff       	call   4017e0 <calloc@plt>
  4031f7:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  4031fb:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4031ff:	48 8b 55 e0          	mov    rdx,QWORD PTR [rbp-0x20]
  403203:	48 89 50 20          	mov    QWORD PTR [rax+0x20],rdx
  403207:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40320b:	8b 55 ec             	mov    edx,DWORD PTR [rbp-0x14]
  40320e:	89 10                	mov    DWORD PTR [rax],edx
  403210:	48 8b 05 71 52 21 00 	mov    rax,QWORD PTR [rip+0x215271]        # 618488 <send_line_head>
  403217:	48 85 c0             	test   rax,rax
  40321a:	75 0d                	jne    403229 <send_line_add+0xa4>
  40321c:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403220:	48 89 05 61 52 21 00 	mov    QWORD PTR [rip+0x215261],rax        # 618488 <send_line_head>
  403227:	eb 32                	jmp    40325b <send_line_add+0xd6>
  403229:	48 8b 05 58 52 21 00 	mov    rax,QWORD PTR [rip+0x215258]        # 618488 <send_line_head>
  403230:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  403234:	eb 0c                	jmp    403242 <send_line_add+0xbd>
  403236:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40323a:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  40323e:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  403242:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403246:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  40324a:	48 85 c0             	test   rax,rax
  40324d:	75 e7                	jne    403236 <send_line_add+0xb1>
  40324f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403253:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  403257:	48 89 50 38          	mov    QWORD PTR [rax+0x38],rdx
  40325b:	c9                   	leave
  40325c:	c3                   	ret

000000000040325d <msg_list_add>:
  40325d:	55                   	push   rbp
  40325e:	48 89 e5             	mov    rbp,rsp
  403261:	48 83 ec 30          	sub    rsp,0x30
  403265:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  403268:	48 89 75 e0          	mov    QWORD PTR [rbp-0x20],rsi
  40326c:	89 55 e8             	mov    DWORD PTR [rbp-0x18],edx
  40326f:	89 4d dc             	mov    DWORD PTR [rbp-0x24],ecx
  403272:	48 8b 05 f7 51 21 00 	mov    rax,QWORD PTR [rip+0x2151f7]        # 618470 <msg_list_head>
  403279:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40327d:	b9 20 2a 41 00       	mov    ecx,0x412a20
  403282:	ba 91 01 00 00       	mov    edx,0x191
  403287:	be 26 2a 41 00       	mov    esi,0x412a26
  40328c:	bf 4e 2f 41 00       	mov    edi,0x412f4e
  403291:	b8 00 00 00 00       	mov    eax,0x0
  403296:	e8 5d 91 00 00       	call   40c3f8 <dlog>
  40329b:	eb 21                	jmp    4032be <msg_list_add+0x61>
  40329d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4032a1:	8b 00                	mov    eax,DWORD PTR [rax]
  4032a3:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  4032a6:	75 0a                	jne    4032b2 <msg_list_add+0x55>
  4032a8:	b8 00 00 00 00       	mov    eax,0x0
  4032ad:	e9 c2 00 00 00       	jmp    403374 <msg_list_add+0x117>
  4032b2:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4032b6:	48 8b 40 28          	mov    rax,QWORD PTR [rax+0x28]
  4032ba:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4032be:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4032c3:	75 d8                	jne    40329d <msg_list_add+0x40>
  4032c5:	be 30 00 00 00       	mov    esi,0x30
  4032ca:	bf 01 00 00 00       	mov    edi,0x1
  4032cf:	e8 0c e5 ff ff       	call   4017e0 <calloc@plt>
  4032d4:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  4032d8:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4032dc:	8b 55 ec             	mov    edx,DWORD PTR [rbp-0x14]
  4032df:	89 10                	mov    DWORD PTR [rax],edx
  4032e1:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4032e5:	8b 55 dc             	mov    edx,DWORD PTR [rbp-0x24]
  4032e8:	89 50 04             	mov    DWORD PTR [rax+0x4],edx
  4032eb:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4032ef:	48 89 c7             	mov    rdi,rax
  4032f2:	e8 c9 e7 ff ff       	call   401ac0 <strdup@plt>
  4032f7:	48 89 c2             	mov    rdx,rax
  4032fa:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4032fe:	48 89 50 18          	mov    QWORD PTR [rax+0x18],rdx
  403302:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  403306:	48 89 c7             	mov    rdi,rax
  403309:	e8 52 e4 ff ff       	call   401760 <strlen@plt>
  40330e:	89 c2                	mov    edx,eax
  403310:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403314:	89 50 20             	mov    DWORD PTR [rax+0x20],edx
  403317:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40331b:	8b 55 e8             	mov    edx,DWORD PTR [rbp-0x18]
  40331e:	89 50 08             	mov    DWORD PTR [rax+0x8],edx
  403321:	48 8b 05 48 51 21 00 	mov    rax,QWORD PTR [rip+0x215148]        # 618470 <msg_list_head>
  403328:	48 85 c0             	test   rax,rax
  40332b:	75 11                	jne    40333e <msg_list_add+0xe1>
  40332d:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403331:	48 89 05 38 51 21 00 	mov    QWORD PTR [rip+0x215138],rax        # 618470 <msg_list_head>
  403338:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40333c:	eb 36                	jmp    403374 <msg_list_add+0x117>
  40333e:	48 8b 05 2b 51 21 00 	mov    rax,QWORD PTR [rip+0x21512b]        # 618470 <msg_list_head>
  403345:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  403349:	eb 0c                	jmp    403357 <msg_list_add+0xfa>
  40334b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40334f:	48 8b 40 28          	mov    rax,QWORD PTR [rax+0x28]
  403353:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  403357:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40335b:	48 8b 40 28          	mov    rax,QWORD PTR [rax+0x28]
  40335f:	48 85 c0             	test   rax,rax
  403362:	75 e7                	jne    40334b <msg_list_add+0xee>
  403364:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403368:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  40336c:	48 89 50 28          	mov    QWORD PTR [rax+0x28],rdx
  403370:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403374:	c9                   	leave
  403375:	c3                   	ret

0000000000403376 <tel_list_add>:
  403376:	55                   	push   rbp
  403377:	48 89 e5             	mov    rbp,rsp
  40337a:	48 83 ec 50          	sub    rsp,0x50
  40337e:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  403382:	89 75 e4             	mov    DWORD PTR [rbp-0x1c],esi
  403385:	89 55 e0             	mov    DWORD PTR [rbp-0x20],edx
  403388:	48 89 4d d8          	mov    QWORD PTR [rbp-0x28],rcx
  40338c:	44 89 45 d4          	mov    DWORD PTR [rbp-0x2c],r8d
  403390:	44 89 4d d0          	mov    DWORD PTR [rbp-0x30],r9d
  403394:	48 8b 05 dd 50 21 00 	mov    rax,QWORD PTR [rip+0x2150dd]        # 618478 <tel_list_head>
  40339b:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40339f:	b9 4d 2c 41 00       	mov    ecx,0x412c4d
  4033a4:	ba ac 01 00 00       	mov    edx,0x1ac
  4033a9:	be 26 2a 41 00       	mov    esi,0x412a26
  4033ae:	bf 5b 2f 41 00       	mov    edi,0x412f5b
  4033b3:	b8 00 00 00 00       	mov    eax,0x0
  4033b8:	e8 3b 90 00 00       	call   40c3f8 <dlog>
  4033bd:	eb 1c                	jmp    4033db <tel_list_add+0x65>
  4033bf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4033c3:	8b 00                	mov    eax,DWORD PTR [rax]
  4033c5:	3b 45 e4             	cmp    eax,DWORD PTR [rbp-0x1c]
  4033c8:	75 05                	jne    4033cf <tel_list_add+0x59>
  4033ca:	e9 20 01 00 00       	jmp    4034ef <tel_list_add+0x179>
  4033cf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4033d3:	48 8b 40 40          	mov    rax,QWORD PTR [rax+0x40]
  4033d7:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4033db:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4033e0:	75 dd                	jne    4033bf <tel_list_add+0x49>
  4033e2:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4033e6:	8b 08                	mov    ecx,DWORD PTR [rax]
  4033e8:	48 8b 55 d8          	mov    rdx,QWORD PTR [rbp-0x28]
  4033ec:	8b 45 d0             	mov    eax,DWORD PTR [rbp-0x30]
  4033ef:	89 44 24 10          	mov    DWORD PTR [rsp+0x10],eax
  4033f3:	8b 45 d4             	mov    eax,DWORD PTR [rbp-0x2c]
  4033f6:	89 44 24 08          	mov    DWORD PTR [rsp+0x8],eax
  4033fa:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  4033fd:	89 04 24             	mov    DWORD PTR [rsp],eax
  403400:	41 89 c9             	mov    r9d,ecx
  403403:	49 89 d0             	mov    r8,rdx
  403406:	b9 60 2c 41 00       	mov    ecx,0x412c60
  40340b:	ba b1 01 00 00       	mov    edx,0x1b1
  403410:	be 26 2a 41 00       	mov    esi,0x412a26
  403415:	bf 5b 2f 41 00       	mov    edi,0x412f5b
  40341a:	b8 00 00 00 00       	mov    eax,0x0
  40341f:	e8 d4 8f 00 00       	call   40c3f8 <dlog>
  403424:	be 48 00 00 00       	mov    esi,0x48
  403429:	bf 01 00 00 00       	mov    edi,0x1
  40342e:	e8 ad e3 ff ff       	call   4017e0 <calloc@plt>
  403433:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  403437:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40343b:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40343f:	48 89 50 38          	mov    QWORD PTR [rax+0x38],rdx
  403443:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403447:	8b 10                	mov    edx,DWORD PTR [rax]
  403449:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40344d:	89 50 04             	mov    DWORD PTR [rax+0x4],edx
  403450:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403454:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  403457:	89 10                	mov    DWORD PTR [rax],edx
  403459:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40345d:	8b 55 e0             	mov    edx,DWORD PTR [rbp-0x20]
  403460:	89 50 08             	mov    DWORD PTR [rax+0x8],edx
  403463:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  403467:	48 89 c7             	mov    rdi,rax
  40346a:	e8 51 e6 ff ff       	call   401ac0 <strdup@plt>
  40346f:	48 89 c2             	mov    rdx,rax
  403472:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403476:	48 89 50 18          	mov    QWORD PTR [rax+0x18],rdx
  40347a:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40347e:	8b 55 d4             	mov    edx,DWORD PTR [rbp-0x2c]
  403481:	89 50 0c             	mov    DWORD PTR [rax+0xc],edx
  403484:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403488:	8b 55 d0             	mov    edx,DWORD PTR [rbp-0x30]
  40348b:	89 50 10             	mov    DWORD PTR [rax+0x10],edx
  40348e:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403492:	8b 55 10             	mov    edx,DWORD PTR [rbp+0x10]
  403495:	89 50 14             	mov    DWORD PTR [rax+0x14],edx
  403498:	48 8b 05 d9 4f 21 00 	mov    rax,QWORD PTR [rip+0x214fd9]        # 618478 <tel_list_head>
  40349f:	48 85 c0             	test   rax,rax
  4034a2:	75 0d                	jne    4034b1 <tel_list_add+0x13b>
  4034a4:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4034a8:	48 89 05 c9 4f 21 00 	mov    QWORD PTR [rip+0x214fc9],rax        # 618478 <tel_list_head>
  4034af:	eb 32                	jmp    4034e3 <tel_list_add+0x16d>
  4034b1:	48 8b 05 c0 4f 21 00 	mov    rax,QWORD PTR [rip+0x214fc0]        # 618478 <tel_list_head>
  4034b8:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4034bc:	eb 0c                	jmp    4034ca <tel_list_add+0x154>
  4034be:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4034c2:	48 8b 40 40          	mov    rax,QWORD PTR [rax+0x40]
  4034c6:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4034ca:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4034ce:	48 8b 40 40          	mov    rax,QWORD PTR [rax+0x40]
  4034d2:	48 85 c0             	test   rax,rax
  4034d5:	75 e7                	jne    4034be <tel_list_add+0x148>
  4034d7:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4034db:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  4034df:	48 89 50 40          	mov    QWORD PTR [rax+0x40],rdx
  4034e3:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4034e7:	48 89 c7             	mov    rdi,rax
  4034ea:	e8 f4 f5 ff ff       	call   402ae3 <send_sms_start_by_tel>
  4034ef:	c9                   	leave
  4034f0:	c3                   	ret

00000000004034f1 <send_sms_init>:
  4034f1:	55                   	push   rbp
  4034f2:	48 89 e5             	mov    rbp,rsp
  4034f5:	53                   	push   rbx
  4034f6:	48 81 ec 98 00 00 00 	sub    rsp,0x98
  4034fd:	89 bd 6c ff ff ff    	mov    DWORD PTR [rbp-0x94],edi
  403503:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [rbp-0x14],0x0
  40350a:	48 8d b5 70 ff ff ff 	lea    rsi,[rbp-0x90]
  403511:	b8 00 00 00 00       	mov    eax,0x0
  403516:	ba 08 00 00 00       	mov    edx,0x8
  40351b:	48 89 f7             	mov    rdi,rsi
  40351e:	48 89 d1             	mov    rcx,rdx
  403521:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  403524:	b9 20 2a 41 00       	mov    ecx,0x412a20
  403529:	ba ce 01 00 00       	mov    edx,0x1ce
  40352e:	be 26 2a 41 00       	mov    esi,0x412a26
  403533:	bf 68 2f 41 00       	mov    edi,0x412f68
  403538:	b8 00 00 00 00       	mov    eax,0x0
  40353d:	e8 b6 8e 00 00       	call   40c3f8 <dlog>
  403542:	bf a8 2c 41 00       	mov    edi,0x412ca8
  403547:	b8 00 00 00 00       	mov    eax,0x0
  40354c:	e8 1e ed 00 00       	call   41226f <db_query>
  403551:	83 bd 6c ff ff ff 00 	cmp    DWORD PTR [rbp-0x94],0x0
  403558:	74 1f                	je     403579 <send_sms_init+0x88>
  40355a:	8b 95 6c ff ff ff    	mov    edx,DWORD PTR [rbp-0x94]
  403560:	48 8d 85 70 ff ff ff 	lea    rax,[rbp-0x90]
  403567:	be 06 2d 41 00       	mov    esi,0x412d06
  40356c:	48 89 c7             	mov    rdi,rax
  40356f:	b8 00 00 00 00       	mov    eax,0x0
  403574:	e8 77 e1 ff ff       	call   4016f0 <sprintf@plt>
  403579:	48 8d 85 70 ff ff ff 	lea    rax,[rbp-0x90]
  403580:	48 89 c6             	mov    rsi,rax
  403583:	bf 18 2d 41 00       	mov    edi,0x412d18
  403588:	b8 00 00 00 00       	mov    eax,0x0
  40358d:	e8 d1 ee 00 00       	call   412463 <db_query_store_result>
  403592:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  403596:	e9 75 01 00 00       	jmp    403710 <send_sms_init+0x21f>
  40359b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40359f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4035a2:	48 89 c7             	mov    rdi,rax
  4035a5:	e8 86 e4 ff ff       	call   401a30 <atoi@plt>
  4035aa:	89 85 6c ff ff ff    	mov    DWORD PTR [rbp-0x94],eax
  4035b0:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4035b4:	48 83 c0 08          	add    rax,0x8
  4035b8:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4035bb:	48 89 c7             	mov    rdi,rax
  4035be:	e8 6d e4 ff ff       	call   401a30 <atoi@plt>
  4035c3:	89 45 d4             	mov    DWORD PTR [rbp-0x2c],eax
  4035c6:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4035ca:	48 83 c0 10          	add    rax,0x10
  4035ce:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4035d1:	48 89 c7             	mov    rdi,rax
  4035d4:	e8 57 e4 ff ff       	call   401a30 <atoi@plt>
  4035d9:	89 45 d0             	mov    DWORD PTR [rbp-0x30],eax
  4035dc:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4035e0:	48 83 c0 18          	add    rax,0x18
  4035e4:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4035e7:	48 89 c7             	mov    rdi,rax
  4035ea:	e8 41 e4 ff ff       	call   401a30 <atoi@plt>
  4035ef:	89 45 cc             	mov    DWORD PTR [rbp-0x34],eax
  4035f2:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [rbp-0x14],0x0
  4035f9:	e8 32 e1 ff ff       	call   401730 <rand@plt>
  4035fe:	89 c1                	mov    ecx,eax
  403600:	ba a1 2f b8 44       	mov    edx,0x44b82fa1
  403605:	89 c8                	mov    eax,ecx
  403607:	f7 ea                	imul   edx
  403609:	c1 fa 1d             	sar    edx,0x1d
  40360c:	89 c8                	mov    eax,ecx
  40360e:	c1 f8 1f             	sar    eax,0x1f
  403611:	29 c2                	sub    edx,eax
  403613:	89 d0                	mov    eax,edx
  403615:	89 45 c8             	mov    DWORD PTR [rbp-0x38],eax
  403618:	8b 45 c8             	mov    eax,DWORD PTR [rbp-0x38]
  40361b:	69 c0 00 94 35 77    	imul   eax,eax,0x77359400
  403621:	29 c1                	sub    ecx,eax
  403623:	89 c8                	mov    eax,ecx
  403625:	89 45 c8             	mov    DWORD PTR [rbp-0x38],eax
  403628:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40362c:	48 83 c0 20          	add    rax,0x20
  403630:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  403633:	8b 4d c8             	mov    ecx,DWORD PTR [rbp-0x38]
  403636:	8b 55 ec             	mov    edx,DWORD PTR [rbp-0x14]
  403639:	8b 85 6c ff ff ff    	mov    eax,DWORD PTR [rbp-0x94]
  40363f:	89 c7                	mov    edi,eax
  403641:	e8 17 fc ff ff       	call   40325d <msg_list_add>
  403646:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40364a:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40364f:	75 05                	jne    403656 <send_sms_init+0x165>
  403651:	e9 ba 00 00 00       	jmp    403710 <send_sms_init+0x21f>
  403656:	8b 85 6c ff ff ff    	mov    eax,DWORD PTR [rbp-0x94]
  40365c:	89 c6                	mov    esi,eax
  40365e:	bf 88 2d 41 00       	mov    edi,0x412d88
  403663:	b8 00 00 00 00       	mov    eax,0x0
  403668:	e8 f6 ed 00 00       	call   412463 <db_query_store_result>
  40366d:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  403671:	eb 45                	jmp    4036b8 <send_sms_init+0x1c7>
  403673:	83 45 ec 01          	add    DWORD PTR [rbp-0x14],0x1
  403677:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40367b:	48 83 c0 08          	add    rax,0x8
  40367f:	48 8b 18             	mov    rbx,QWORD PTR [rax]
  403682:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  403686:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403689:	48 89 c7             	mov    rdi,rax
  40368c:	e8 9f e3 ff ff       	call   401a30 <atoi@plt>
  403691:	89 c6                	mov    esi,eax
  403693:	44 8b 45 d0          	mov    r8d,DWORD PTR [rbp-0x30]
  403697:	8b 7d d4             	mov    edi,DWORD PTR [rbp-0x2c]
  40369a:	8b 55 c8             	mov    edx,DWORD PTR [rbp-0x38]
  40369d:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4036a1:	8b 4d cc             	mov    ecx,DWORD PTR [rbp-0x34]
  4036a4:	89 0c 24             	mov    DWORD PTR [rsp],ecx
  4036a7:	45 89 c1             	mov    r9d,r8d
  4036aa:	41 89 f8             	mov    r8d,edi
  4036ad:	48 89 d9             	mov    rcx,rbx
  4036b0:	48 89 c7             	mov    rdi,rax
  4036b3:	e8 be fc ff ff       	call   403376 <tel_list_add>
  4036b8:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  4036bc:	48 89 c7             	mov    rdi,rax
  4036bf:	e8 4f eb 00 00       	call   412213 <db_fetch_row>
  4036c4:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  4036c8:	48 83 7d b0 00       	cmp    QWORD PTR [rbp-0x50],0x0
  4036cd:	75 a4                	jne    403673 <send_sms_init+0x182>
  4036cf:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  4036d3:	48 89 c7             	mov    rdi,rax
  4036d6:	e8 60 eb 00 00       	call   41223b <db_free_result>
  4036db:	83 7d ec 00          	cmp    DWORD PTR [rbp-0x14],0x0
  4036df:	7e 23                	jle    403704 <send_sms_init+0x213>
  4036e1:	8b 85 6c ff ff ff    	mov    eax,DWORD PTR [rbp-0x94]
  4036e7:	89 c6                	mov    esi,eax
  4036e9:	bf e0 2d 41 00       	mov    edi,0x412de0
  4036ee:	b8 00 00 00 00       	mov    eax,0x0
  4036f3:	e8 77 eb 00 00       	call   41226f <db_query>
  4036f8:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4036fc:	8b 55 ec             	mov    edx,DWORD PTR [rbp-0x14]
  4036ff:	89 50 08             	mov    DWORD PTR [rax+0x8],edx
  403702:	eb 0c                	jmp    403710 <send_sms_init+0x21f>
  403704:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  403708:	48 89 c7             	mov    rdi,rax
  40370b:	e8 94 f7 ff ff       	call   402ea4 <msg_list_delete>
  403710:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  403714:	48 89 c7             	mov    rdi,rax
  403717:	e8 f7 ea 00 00       	call   412213 <db_fetch_row>
  40371c:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  403720:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  403725:	0f 85 70 fe ff ff    	jne    40359b <send_sms_init+0xaa>
  40372b:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  40372f:	48 89 c7             	mov    rdi,rax
  403732:	e8 04 eb 00 00       	call   41223b <db_free_result>
  403737:	b8 00 00 00 00       	mov    eax,0x0
  40373c:	48 81 c4 98 00 00 00 	add    rsp,0x98
  403743:	5b                   	pop    rbx
  403744:	5d                   	pop    rbp
  403745:	c3                   	ret
  403746:	66 90                	xchg   ax,ax

0000000000403748 <send_mail>:
  403748:	55                   	push   rbp
  403749:	48 89 e5             	mov    rbp,rsp
  40374c:	48 81 ec 30 04 00 00 	sub    rsp,0x430
  403753:	48 89 bd e8 fb ff ff 	mov    QWORD PTR [rbp-0x418],rdi
  40375a:	48 89 b5 e0 fb ff ff 	mov    QWORD PTR [rbp-0x420],rsi
  403761:	48 89 95 d8 fb ff ff 	mov    QWORD PTR [rbp-0x428],rdx
  403768:	48 83 bd e0 fb ff ff 	cmp    QWORD PTR [rbp-0x420],0x0
  40376f:	00 
  403770:	0f 84 41 01 00 00    	je     4038b7 <send_mail+0x16f>
  403776:	48 83 bd d8 fb ff ff 	cmp    QWORD PTR [rbp-0x428],0x0
  40377d:	00 
  40377e:	0f 84 33 01 00 00    	je     4038b7 <send_mail+0x16f>
  403784:	48 83 bd e8 fb ff ff 	cmp    QWORD PTR [rbp-0x418],0x0
  40378b:	00 
  40378c:	0f 84 25 01 00 00    	je     4038b7 <send_mail+0x16f>
  403792:	48 8d b5 f0 fb ff ff 	lea    rsi,[rbp-0x410]
  403799:	b8 00 00 00 00       	mov    eax,0x0
  40379e:	ba 80 00 00 00       	mov    edx,0x80
  4037a3:	48 89 f7             	mov    rdi,rsi
  4037a6:	48 89 d1             	mov    rcx,rdx
  4037a9:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4037ac:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [rbp-0x4],0x0
  4037b3:	48 8b 8d e0 fb ff ff 	mov    rcx,QWORD PTR [rbp-0x420]
  4037ba:	48 8b 95 e8 fb ff ff 	mov    rdx,QWORD PTR [rbp-0x418]
  4037c1:	48 8d 85 f0 fb ff ff 	lea    rax,[rbp-0x410]
  4037c8:	be 76 2f 41 00       	mov    esi,0x412f76
  4037cd:	48 89 c7             	mov    rdi,rax
  4037d0:	b8 00 00 00 00       	mov    eax,0x0
  4037d5:	e8 16 df ff ff       	call   4016f0 <sprintf@plt>
  4037da:	eb 72                	jmp    40384e <send_mail+0x106>
  4037dc:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  4037df:	48 63 d0             	movsxd rdx,eax
  4037e2:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  4037e9:	48 01 d0             	add    rax,rdx
  4037ec:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4037ef:	3c 22                	cmp    al,0x22
  4037f1:	74 17                	je     40380a <send_mail+0xc2>
  4037f3:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  4037f6:	48 63 d0             	movsxd rdx,eax
  4037f9:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  403800:	48 01 d0             	add    rax,rdx
  403803:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  403806:	3c 5c                	cmp    al,0x5c
  403808:	75 17                	jne    403821 <send_mail+0xd9>
  40380a:	48 8d 85 f0 fb ff ff 	lea    rax,[rbp-0x410]
  403811:	48 89 c7             	mov    rdi,rax
  403814:	e8 47 df ff ff       	call   401760 <strlen@plt>
  403819:	c6 84 05 f0 fb ff ff 	mov    BYTE PTR [rbp+rax*1-0x410],0x5c
  403820:	5c 
  403821:	48 8d 85 f0 fb ff ff 	lea    rax,[rbp-0x410]
  403828:	48 89 c7             	mov    rdi,rax
  40382b:	e8 30 df ff ff       	call   401760 <strlen@plt>
  403830:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  403833:	48 63 ca             	movsxd rcx,edx
  403836:	48 8b 95 d8 fb ff ff 	mov    rdx,QWORD PTR [rbp-0x428]
  40383d:	48 01 ca             	add    rdx,rcx
  403840:	0f b6 12             	movzx  edx,BYTE PTR [rdx]
  403843:	88 94 05 f0 fb ff ff 	mov    BYTE PTR [rbp+rax*1-0x410],dl
  40384a:	83 45 fc 01          	add    DWORD PTR [rbp-0x4],0x1
  40384e:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  403851:	48 63 d0             	movsxd rdx,eax
  403854:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  40385b:	48 01 d0             	add    rax,rdx
  40385e:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  403861:	84 c0                	test   al,al
  403863:	0f 85 73 ff ff ff    	jne    4037dc <send_mail+0x94>
  403869:	48 8d 85 f0 fb ff ff 	lea    rax,[rbp-0x410]
  403870:	48 89 c7             	mov    rdi,rax
  403873:	e8 e8 de ff ff       	call   401760 <strlen@plt>
  403878:	48 8d 95 f0 fb ff ff 	lea    rdx,[rbp-0x410]
  40387f:	48 01 d0             	add    rax,rdx
  403882:	c7 00 22 20 26 00    	mov    DWORD PTR [rax],0x262022
  403888:	48 8b 05 51 4b 21 00 	mov    rax,QWORD PTR [rip+0x214b51]        # 6183e0 <stderr@GLIBC_2.2.5>
  40388f:	48 8d 95 f0 fb ff ff 	lea    rdx,[rbp-0x410]
  403896:	be 94 2f 41 00       	mov    esi,0x412f94
  40389b:	48 89 c7             	mov    rdi,rax
  40389e:	b8 00 00 00 00       	mov    eax,0x0
  4038a3:	e8 28 e1 ff ff       	call   4019d0 <fprintf@plt>
  4038a8:	48 8d 85 f0 fb ff ff 	lea    rax,[rbp-0x410]
  4038af:	48 89 c7             	mov    rdi,rax
  4038b2:	e8 c9 df ff ff       	call   401880 <system@plt>
  4038b7:	48 8b 05 22 4b 21 00 	mov    rax,QWORD PTR [rip+0x214b22]        # 6183e0 <stderr@GLIBC_2.2.5>
  4038be:	48 89 c1             	mov    rcx,rax
  4038c1:	ba 0d 00 00 00       	mov    edx,0xd
  4038c6:	be 01 00 00 00       	mov    esi,0x1
  4038cb:	bf 98 2f 41 00       	mov    edi,0x412f98
  4038d0:	e8 3b e2 ff ff       	call   401b10 <fwrite@plt>
  4038d5:	b8 00 00 00 00       	mov    eax,0x0
  4038da:	c9                   	leave
  4038db:	c3                   	ret

00000000004038dc <send_json_init>:
  4038dc:	55                   	push   rbp
  4038dd:	48 89 e5             	mov    rbp,rsp
  4038e0:	48 83 ec 10          	sub    rsp,0x10
  4038e4:	bf a8 2f 41 00       	mov    edi,0x412fa8
  4038e9:	b8 00 00 00 00       	mov    eax,0x0
  4038ee:	e8 70 eb 00 00       	call   412463 <db_query_store_result>
  4038f3:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4038f7:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4038fb:	48 89 c7             	mov    rdi,rax
  4038fe:	e8 10 e9 00 00       	call   412213 <db_fetch_row>
  403903:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  403907:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  40390c:	74 50                	je     40395e <send_json_init+0x82>
  40390e:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403912:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403915:	48 85 c0             	test   rax,rax
  403918:	74 18                	je     403932 <send_json_init+0x56>
  40391a:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40391e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403921:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  403924:	84 c0                	test   al,al
  403926:	74 0a                	je     403932 <send_json_init+0x56>
  403928:	c7 05 c6 4a 21 00 01 	mov    DWORD PTR [rip+0x214ac6],0x1        # 6183f8 <enable_send_sms_json>
  40392f:	00 00 00 
  403932:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403936:	48 83 c0 08          	add    rax,0x8
  40393a:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40393d:	48 85 c0             	test   rax,rax
  403940:	74 1c                	je     40395e <send_json_init+0x82>
  403942:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403946:	48 83 c0 08          	add    rax,0x8
  40394a:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40394d:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  403950:	84 c0                	test   al,al
  403952:	74 0a                	je     40395e <send_json_init+0x82>
  403954:	c7 05 9e 4a 21 00 01 	mov    DWORD PTR [rip+0x214a9e],0x1        # 6183fc <enable_recv_sms_json>
  40395b:	00 00 00 
  40395e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403962:	48 89 c7             	mov    rdi,rax
  403965:	e8 d1 e8 00 00       	call   41223b <db_free_result>
  40396a:	c9                   	leave
  40396b:	c3                   	ret

000000000040396c <send_json>:
  40396c:	55                   	push   rbp
  40396d:	48 89 e5             	mov    rbp,rsp
  403970:	48 81 ec 10 04 00 00 	sub    rsp,0x410
  403977:	48 89 bd f8 fb ff ff 	mov    QWORD PTR [rbp-0x408],rdi
  40397e:	89 b5 f4 fb ff ff    	mov    DWORD PTR [rbp-0x40c],esi
  403984:	48 83 bd f8 fb ff ff 	cmp    QWORD PTR [rbp-0x408],0x0
  40398b:	00 
  40398c:	74 6c                	je     4039fa <send_json+0x8e>
  40398e:	48 8b 85 f8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x408]
  403995:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  403998:	84 c0                	test   al,al
  40399a:	74 5e                	je     4039fa <send_json+0x8e>
  40399c:	83 bd f4 fb ff ff 00 	cmp    DWORD PTR [rbp-0x40c],0x0
  4039a3:	74 55                	je     4039fa <send_json+0x8e>
  4039a5:	8b 8d f4 fb ff ff    	mov    ecx,DWORD PTR [rbp-0x40c]
  4039ab:	48 8b 95 f8 fb ff ff 	mov    rdx,QWORD PTR [rbp-0x408]
  4039b2:	48 8d 85 00 fc ff ff 	lea    rax,[rbp-0x400]
  4039b9:	be d7 2f 41 00       	mov    esi,0x412fd7
  4039be:	48 89 c7             	mov    rdi,rax
  4039c1:	b8 00 00 00 00       	mov    eax,0x0
  4039c6:	e8 25 dd ff ff       	call   4016f0 <sprintf@plt>
  4039cb:	48 8b 05 0e 4a 21 00 	mov    rax,QWORD PTR [rip+0x214a0e]        # 6183e0 <stderr@GLIBC_2.2.5>
  4039d2:	48 8d 95 00 fc ff ff 	lea    rdx,[rbp-0x400]
  4039d9:	be f5 2f 41 00       	mov    esi,0x412ff5
  4039de:	48 89 c7             	mov    rdi,rax
  4039e1:	b8 00 00 00 00       	mov    eax,0x0
  4039e6:	e8 e5 df ff ff       	call   4019d0 <fprintf@plt>
  4039eb:	48 8d 85 00 fc ff ff 	lea    rax,[rbp-0x400]
  4039f2:	48 89 c7             	mov    rdi,rax
  4039f5:	e8 86 de ff ff       	call   401880 <system@plt>
  4039fa:	48 8b 05 df 49 21 00 	mov    rax,QWORD PTR [rip+0x2149df]        # 6183e0 <stderr@GLIBC_2.2.5>
  403a01:	48 89 c1             	mov    rcx,rax
  403a04:	ba 14 00 00 00       	mov    edx,0x14
  403a09:	be 01 00 00 00       	mov    esi,0x1
  403a0e:	bf f9 2f 41 00       	mov    edi,0x412ff9
  403a13:	e8 f8 e0 ff ff       	call   401b10 <fwrite@plt>
  403a18:	b8 00 00 00 00       	mov    eax,0x0
  403a1d:	c9                   	leave
  403a1e:	c3                   	ret
  403a1f:	90                   	nop

0000000000403a20 <check_email_forward_sms>:
  403a20:	55                   	push   rbp
  403a21:	48 89 e5             	mov    rbp,rsp
  403a24:	48 81 ec b0 08 00 00 	sub    rsp,0x8b0
  403a2b:	89 bd 6c f7 ff ff    	mov    DWORD PTR [rbp-0x894],edi
  403a31:	48 89 b5 60 f7 ff ff 	mov    QWORD PTR [rbp-0x8a0],rsi
  403a38:	48 89 95 58 f7 ff ff 	mov    QWORD PTR [rbp-0x8a8],rdx
  403a3f:	48 89 8d 50 f7 ff ff 	mov    QWORD PTR [rbp-0x8b0],rcx
  403a46:	48 8b 95 60 f7 ff ff 	mov    rdx,QWORD PTR [rbp-0x8a0]
  403a4d:	48 8d 85 70 ff ff ff 	lea    rax,[rbp-0x90]
  403a54:	be 10 30 41 00       	mov    esi,0x413010
  403a59:	48 89 c7             	mov    rdi,rax
  403a5c:	b8 00 00 00 00       	mov    eax,0x0
  403a61:	e8 8a dc ff ff       	call   4016f0 <sprintf@plt>
  403a66:	8b 95 6c f7 ff ff    	mov    edx,DWORD PTR [rbp-0x894]
  403a6c:	48 8d 85 70 f7 ff ff 	lea    rax,[rbp-0x890]
  403a73:	be 30 30 41 00       	mov    esi,0x413030
  403a78:	48 89 c7             	mov    rdi,rax
  403a7b:	b8 00 00 00 00       	mov    eax,0x0
  403a80:	e8 6b dc ff ff       	call   4016f0 <sprintf@plt>
  403a85:	48 8d 85 70 f7 ff ff 	lea    rax,[rbp-0x890]
  403a8c:	48 89 c7             	mov    rdi,rax
  403a8f:	b8 00 00 00 00       	mov    eax,0x0
  403a94:	e8 ca e9 00 00       	call   412463 <db_query_store_result>
  403a99:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  403a9d:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  403aa2:	0f 84 cd 00 00 00    	je     403b75 <check_email_forward_sms+0x155>
  403aa8:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403aac:	48 89 c7             	mov    rdi,rax
  403aaf:	e8 5f e7 00 00       	call   412213 <db_fetch_row>
  403ab4:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  403ab8:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  403abd:	0f 84 b2 00 00 00    	je     403b75 <check_email_forward_sms+0x155>
  403ac3:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403ac7:	48 83 c0 08          	add    rax,0x8
  403acb:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403ace:	48 89 c7             	mov    rdi,rax
  403ad1:	e8 5a df ff ff       	call   401a30 <atoi@plt>
  403ad6:	83 f8 01             	cmp    eax,0x1
  403ad9:	0f 85 96 00 00 00    	jne    403b75 <check_email_forward_sms+0x155>
  403adf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403ae3:	48 83 c0 20          	add    rax,0x20
  403ae7:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  403aea:	48 8b bd 50 f7 ff ff 	mov    rdi,QWORD PTR [rbp-0x8b0]
  403af1:	48 8b b5 58 f7 ff ff 	mov    rsi,QWORD PTR [rbp-0x8a8]
  403af8:	48 8b 95 60 f7 ff ff 	mov    rdx,QWORD PTR [rbp-0x8a0]
  403aff:	48 8d 85 70 fb ff ff 	lea    rax,[rbp-0x490]
  403b06:	49 89 f9             	mov    r9,rdi
  403b09:	49 89 f0             	mov    r8,rsi
  403b0c:	be 90 30 41 00       	mov    esi,0x413090
  403b11:	48 89 c7             	mov    rdi,rax
  403b14:	b8 00 00 00 00       	mov    eax,0x0
  403b19:	e8 d2 db ff ff       	call   4016f0 <sprintf@plt>
  403b1e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403b22:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403b25:	48 85 c0             	test   rax,rax
  403b28:	74 30                	je     403b5a <check_email_forward_sms+0x13a>
  403b2a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403b2e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403b31:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  403b34:	84 c0                	test   al,al
  403b36:	74 22                	je     403b5a <check_email_forward_sms+0x13a>
  403b38:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403b3c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403b3f:	48 8d 95 70 fb ff ff 	lea    rdx,[rbp-0x490]
  403b46:	48 8d 8d 70 ff ff ff 	lea    rcx,[rbp-0x90]
  403b4d:	48 89 ce             	mov    rsi,rcx
  403b50:	48 89 c7             	mov    rdi,rax
  403b53:	e8 f0 fb ff ff       	call   403748 <send_mail>
  403b58:	eb 1b                	jmp    403b75 <check_email_forward_sms+0x155>
  403b5a:	48 8d 95 70 fb ff ff 	lea    rdx,[rbp-0x490]
  403b61:	48 8d 85 70 ff ff ff 	lea    rax,[rbp-0x90]
  403b68:	48 89 c6             	mov    rsi,rax
  403b6b:	bf c0 84 61 00       	mov    edi,0x6184c0
  403b70:	e8 d3 fb ff ff       	call   403748 <send_mail>
  403b75:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  403b7a:	74 69                	je     403be5 <check_email_forward_sms+0x1c5>
  403b7c:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  403b81:	74 62                	je     403be5 <check_email_forward_sms+0x1c5>
  403b83:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403b87:	48 83 c0 18          	add    rax,0x18
  403b8b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403b8e:	48 89 c7             	mov    rdi,rax
  403b91:	e8 9a de ff ff       	call   401a30 <atoi@plt>
  403b96:	83 f8 01             	cmp    eax,0x1
  403b99:	75 4a                	jne    403be5 <check_email_forward_sms+0x1c5>
  403b9b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403b9f:	48 83 c0 10          	add    rax,0x10
  403ba3:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403ba6:	48 85 c0             	test   rax,rax
  403ba9:	74 3a                	je     403be5 <check_email_forward_sms+0x1c5>
  403bab:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403baf:	48 83 c0 10          	add    rax,0x10
  403bb3:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403bb6:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  403bb9:	84 c0                	test   al,al
  403bbb:	74 28                	je     403be5 <check_email_forward_sms+0x1c5>
  403bbd:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  403bc1:	48 83 c0 10          	add    rax,0x10
  403bc5:	48 8b 00             	mov    rax,QWORD PTR [rax]
  403bc8:	48 8b 8d 50 f7 ff ff 	mov    rcx,QWORD PTR [rbp-0x8b0]
  403bcf:	48 8b 95 58 f7 ff ff 	mov    rdx,QWORD PTR [rbp-0x8a8]
  403bd6:	48 8b b5 60 f7 ff ff 	mov    rsi,QWORD PTR [rbp-0x8a0]
  403bdd:	48 89 c7             	mov    rdi,rax
  403be0:	e8 73 81 00 00       	call   40bd58 <send_http>
  403be5:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  403be9:	48 89 c7             	mov    rdi,rax
  403bec:	e8 4a e6 00 00       	call   41223b <db_free_result>
  403bf1:	b8 00 00 00 00       	mov    eax,0x0
  403bf6:	c9                   	leave
  403bf7:	c3                   	ret

0000000000403bf8 <report_check>:
  403bf8:	55                   	push   rbp
  403bf9:	48 89 e5             	mov    rbp,rsp
  403bfc:	53                   	push   rbx
  403bfd:	48 81 ec 78 10 00 00 	sub    rsp,0x1078
  403c04:	89 bd 8c ef ff ff    	mov    DWORD PTR [rbp-0x1074],edi
  403c0a:	48 8b 05 f7 47 21 00 	mov    rax,QWORD PTR [rip+0x2147f7]        # 618408 <kahead>
  403c11:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  403c15:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  403c1c:	bf 00 00 00 00       	mov    edi,0x0
  403c21:	e8 7a dc ff ff       	call   4018a0 <time@plt>
  403c26:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  403c2a:	bf cb 30 41 00       	mov    edi,0x4130cb
  403c2f:	e8 dc dd ff ff       	call   401a10 <puts@plt>
  403c34:	83 bd 8c ef ff ff 00 	cmp    DWORD PTR [rbp-0x1074],0x0
  403c3b:	75 1b                	jne    403c58 <report_check+0x60>
  403c3d:	48 8b 05 5c 48 21 00 	mov    rax,QWORD PTR [rip+0x21485c]        # 6184a0 <report>
  403c44:	48 83 c0 1e          	add    rax,0x1e
  403c48:	48 3b 45 d8          	cmp    rax,QWORD PTR [rbp-0x28]
  403c4c:	7e 0a                	jle    403c58 <report_check+0x60>
  403c4e:	b8 ff ff ff ff       	mov    eax,0xffffffff
  403c53:	e9 86 06 00 00       	jmp    4042de <report_check+0x6e6>
  403c58:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  403c5c:	89 c1                	mov    ecx,eax
  403c5e:	48 8b 05 3b 48 21 00 	mov    rax,QWORD PTR [rip+0x21483b]        # 6184a0 <report>
  403c65:	89 c2                	mov    edx,eax
  403c67:	8b 85 8c ef ff ff    	mov    eax,DWORD PTR [rbp-0x1074]
  403c6d:	89 c6                	mov    esi,eax
  403c6f:	bf d2 30 41 00       	mov    edi,0x4130d2
  403c74:	b8 00 00 00 00       	mov    eax,0x0
  403c79:	e8 12 da ff ff       	call   401690 <printf@plt>
  403c7e:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  403c82:	48 89 05 17 48 21 00 	mov    QWORD PTR [rip+0x214817],rax        # 6184a0 <report>
  403c89:	8b 05 21 48 21 00    	mov    eax,DWORD PTR [rip+0x214821]        # 6184b0 <report+0x10>
  403c8f:	85 c0                	test   eax,eax
  403c91:	0f 84 b9 01 00 00    	je     403e50 <report_check+0x258>
  403c97:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  403c9e:	48 bb 52 65 67 69 73 	movabs rbx,0x7265747369676552
  403ca5:	74 65 72 
  403ca8:	48 89 18             	mov    QWORD PTR [rax],rbx
  403cab:	48 bb 20 6f 66 20 47 	movabs rbx,0x50496f4720666f20
  403cb2:	6f 49 50 
  403cb5:	48 89 58 08          	mov    QWORD PTR [rax+0x8],rbx
  403cb9:	48 bb 20 4c 4f 47 4f 	movabs rbx,0x2054554f474f4c20
  403cc0:	55 54 20 
  403cc3:	48 89 58 10          	mov    QWORD PTR [rax+0x10],rbx
  403cc7:	48 bb 69 6e 20 53 4d 	movabs rbx,0x5320534d53206e69
  403cce:	53 20 53 
  403cd1:	48 89 58 18          	mov    QWORD PTR [rax+0x18],rbx
  403cd5:	c7 40 20 65 72 76 65 	mov    DWORD PTR [rax+0x20],0x65767265
  403cdc:	66 c7 40 24 72 00    	mov    WORD PTR [rax+0x24],0x72
  403ce2:	8b 0d cc 47 21 00    	mov    ecx,DWORD PTR [rip+0x2147cc]        # 6184b4 <report+0x14>
  403ce8:	ba 89 88 88 88       	mov    edx,0x88888889
  403ced:	89 c8                	mov    eax,ecx
  403cef:	f7 ea                	imul   edx
  403cf1:	8d 04 0a             	lea    eax,[rdx+rcx*1]
  403cf4:	c1 f8 05             	sar    eax,0x5
  403cf7:	89 c2                	mov    edx,eax
  403cf9:	89 c8                	mov    eax,ecx
  403cfb:	c1 f8 1f             	sar    eax,0x1f
  403cfe:	29 c2                	sub    edx,eax
  403d00:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403d07:	be e8 30 41 00       	mov    esi,0x4130e8
  403d0c:	48 89 c7             	mov    rdi,rax
  403d0f:	b8 00 00 00 00       	mov    eax,0x0
  403d14:	e8 d7 d9 ff ff       	call   4016f0 <sprintf@plt>
  403d19:	e9 27 01 00 00       	jmp    403e45 <report_check+0x24d>
  403d1e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403d22:	8b 40 54             	mov    eax,DWORD PTR [rax+0x54]
  403d25:	85 c0                	test   eax,eax
  403d27:	0f 85 09 01 00 00    	jne    403e36 <report_check+0x23e>
  403d2d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403d31:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  403d35:	48 85 c0             	test   rax,rax
  403d38:	0f 84 f8 00 00 00    	je     403e36 <report_check+0x23e>
  403d3e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403d42:	48 8b 50 20          	mov    rdx,QWORD PTR [rax+0x20]
  403d46:	8b 05 68 47 21 00    	mov    eax,DWORD PTR [rip+0x214768]        # 6184b4 <report+0x14>
  403d4c:	48 98                	cdqe
  403d4e:	48 01 d0             	add    rax,rdx
  403d51:	48 3b 45 d8          	cmp    rax,QWORD PTR [rbp-0x28]
  403d55:	0f 8d db 00 00 00    	jge    403e36 <report_check+0x23e>
  403d5b:	83 7d e4 00          	cmp    DWORD PTR [rbp-0x1c],0x0
  403d5f:	7e 1e                	jle    403d7f <report_check+0x187>
  403d61:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403d68:	48 89 c7             	mov    rdi,rax
  403d6b:	e8 f0 d9 ff ff       	call   401760 <strlen@plt>
  403d70:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  403d77:	48 01 d0             	add    rax,rdx
  403d7a:	66 c7 00 2c 00       	mov    WORD PTR [rax],0x2c
  403d7f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403d83:	48 8b 18             	mov    rbx,QWORD PTR [rax]
  403d86:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403d8d:	48 89 c7             	mov    rdi,rax
  403d90:	e8 cb d9 ff ff       	call   401760 <strlen@plt>
  403d95:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  403d9c:	48 01 d0             	add    rax,rdx
  403d9f:	48 89 de             	mov    rsi,rbx
  403da2:	48 89 c7             	mov    rdi,rax
  403da5:	e8 06 db ff ff       	call   4018b0 <strcpy@plt>
  403daa:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403dae:	c7 40 54 01 00 00 00 	mov    DWORD PTR [rax+0x54],0x1
  403db5:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  403db9:	83 7d e4 63          	cmp    DWORD PTR [rbp-0x1c],0x63
  403dbd:	7e 77                	jle    403e36 <report_check+0x23e>
  403dbf:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  403dc6:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403dcd:	48 89 c7             	mov    rdi,rax
  403dd0:	e8 8b d9 ff ff       	call   401760 <strlen@plt>
  403dd5:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  403ddc:	48 01 d0             	add    rax,rdx
  403ddf:	66 c7 00 2e 00       	mov    WORD PTR [rax],0x2e
  403de4:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  403deb:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  403df2:	48 89 c6             	mov    rsi,rax
  403df5:	bf c0 84 61 00       	mov    edi,0x6184c0
  403dfa:	e8 49 f9 ff ff       	call   403748 <send_mail>
  403dff:	8b 0d af 46 21 00    	mov    ecx,DWORD PTR [rip+0x2146af]        # 6184b4 <report+0x14>
  403e05:	ba 89 88 88 88       	mov    edx,0x88888889
  403e0a:	89 c8                	mov    eax,ecx
  403e0c:	f7 ea                	imul   edx
  403e0e:	8d 04 0a             	lea    eax,[rdx+rcx*1]
  403e11:	c1 f8 05             	sar    eax,0x5
  403e14:	89 c2                	mov    edx,eax
  403e16:	89 c8                	mov    eax,ecx
  403e18:	c1 f8 1f             	sar    eax,0x1f
  403e1b:	29 c2                	sub    edx,eax
  403e1d:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403e24:	be e8 30 41 00       	mov    esi,0x4130e8
  403e29:	48 89 c7             	mov    rdi,rax
  403e2c:	b8 00 00 00 00       	mov    eax,0x0
  403e31:	e8 ba d8 ff ff       	call   4016f0 <sprintf@plt>
  403e36:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403e3a:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  403e41:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  403e45:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  403e4a:	0f 85 ce fe ff ff    	jne    403d1e <report_check+0x126>
  403e50:	bf 2e 31 41 00       	mov    edi,0x41312e
  403e55:	e8 b6 db ff ff       	call   401a10 <puts@plt>
  403e5a:	83 7d e4 00          	cmp    DWORD PTR [rbp-0x1c],0x0
  403e5e:	74 39                	je     403e99 <report_check+0x2a1>
  403e60:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403e67:	48 89 c7             	mov    rdi,rax
  403e6a:	e8 f1 d8 ff ff       	call   401760 <strlen@plt>
  403e6f:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  403e76:	48 01 d0             	add    rax,rdx
  403e79:	66 c7 00 2e 00       	mov    WORD PTR [rax],0x2e
  403e7e:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  403e85:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  403e8c:	48 89 c6             	mov    rsi,rax
  403e8f:	bf c0 84 61 00       	mov    edi,0x6184c0
  403e94:	e8 af f8 ff ff       	call   403748 <send_mail>
  403e99:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  403ea0:	48 8b 05 61 45 21 00 	mov    rax,QWORD PTR [rip+0x214561]        # 618408 <kahead>
  403ea7:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  403eab:	8b 05 f7 45 21 00    	mov    eax,DWORD PTR [rip+0x2145f7]        # 6184a8 <report+0x8>
  403eb1:	85 c0                	test   eax,eax
  403eb3:	0f 84 bf 01 00 00    	je     404078 <report_check+0x480>
  403eb9:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  403ec0:	48 be 47 53 4d 20 6f 	movabs rsi,0x4720666f204d5347
  403ec7:	66 20 47 
  403eca:	48 89 30             	mov    QWORD PTR [rax],rsi
  403ecd:	48 bb 6f 49 50 20 4c 	movabs rbx,0x4f474f4c2050496f
  403ed4:	4f 47 4f 
  403ed7:	48 89 58 08          	mov    QWORD PTR [rax+0x8],rbx
  403edb:	48 be 55 54 20 69 6e 	movabs rsi,0x4d53206e69205455
  403ee2:	20 53 4d 
  403ee5:	48 89 70 10          	mov    QWORD PTR [rax+0x10],rsi
  403ee9:	48 bb 53 20 53 65 72 	movabs rbx,0x7265767265532053
  403ef0:	76 65 72 
  403ef3:	48 89 58 18          	mov    QWORD PTR [rax+0x18],rbx
  403ef7:	c6 40 20 00          	mov    BYTE PTR [rax+0x20],0x0
  403efb:	8b 0d ab 45 21 00    	mov    ecx,DWORD PTR [rip+0x2145ab]        # 6184ac <report+0xc>
  403f01:	ba 89 88 88 88       	mov    edx,0x88888889
  403f06:	89 c8                	mov    eax,ecx
  403f08:	f7 ea                	imul   edx
  403f0a:	8d 04 0a             	lea    eax,[rdx+rcx*1]
  403f0d:	c1 f8 05             	sar    eax,0x5
  403f10:	89 c2                	mov    edx,eax
  403f12:	89 c8                	mov    eax,ecx
  403f14:	c1 f8 1f             	sar    eax,0x1f
  403f17:	29 c2                	sub    edx,eax
  403f19:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403f20:	be 38 31 41 00       	mov    esi,0x413138
  403f25:	48 89 c7             	mov    rdi,rax
  403f28:	b8 00 00 00 00       	mov    eax,0x0
  403f2d:	e8 be d7 ff ff       	call   4016f0 <sprintf@plt>
  403f32:	e9 36 01 00 00       	jmp    40406d <report_check+0x475>
  403f37:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403f3b:	8b 40 50             	mov    eax,DWORD PTR [rax+0x50]
  403f3e:	85 c0                	test   eax,eax
  403f40:	0f 85 18 01 00 00    	jne    40405e <report_check+0x466>
  403f46:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403f4a:	8b 40 50             	mov    eax,DWORD PTR [rax+0x50]
  403f4d:	85 c0                	test   eax,eax
  403f4f:	0f 85 09 01 00 00    	jne    40405e <report_check+0x466>
  403f55:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403f59:	48 8b 40 48          	mov    rax,QWORD PTR [rax+0x48]
  403f5d:	48 85 c0             	test   rax,rax
  403f60:	0f 84 f8 00 00 00    	je     40405e <report_check+0x466>
  403f66:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403f6a:	48 8b 50 48          	mov    rdx,QWORD PTR [rax+0x48]
  403f6e:	8b 05 38 45 21 00    	mov    eax,DWORD PTR [rip+0x214538]        # 6184ac <report+0xc>
  403f74:	48 98                	cdqe
  403f76:	48 01 d0             	add    rax,rdx
  403f79:	48 3b 45 d8          	cmp    rax,QWORD PTR [rbp-0x28]
  403f7d:	0f 8d db 00 00 00    	jge    40405e <report_check+0x466>
  403f83:	83 7d e4 00          	cmp    DWORD PTR [rbp-0x1c],0x0
  403f87:	7e 1e                	jle    403fa7 <report_check+0x3af>
  403f89:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403f90:	48 89 c7             	mov    rdi,rax
  403f93:	e8 c8 d7 ff ff       	call   401760 <strlen@plt>
  403f98:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  403f9f:	48 01 d0             	add    rax,rdx
  403fa2:	66 c7 00 2c 00       	mov    WORD PTR [rax],0x2c
  403fa7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403fab:	48 8b 18             	mov    rbx,QWORD PTR [rax]
  403fae:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403fb5:	48 89 c7             	mov    rdi,rax
  403fb8:	e8 a3 d7 ff ff       	call   401760 <strlen@plt>
  403fbd:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  403fc4:	48 01 d0             	add    rax,rdx
  403fc7:	48 89 de             	mov    rsi,rbx
  403fca:	48 89 c7             	mov    rdi,rax
  403fcd:	e8 de d8 ff ff       	call   4018b0 <strcpy@plt>
  403fd2:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  403fd6:	c7 40 50 01 00 00 00 	mov    DWORD PTR [rax+0x50],0x1
  403fdd:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  403fe1:	83 7d e4 63          	cmp    DWORD PTR [rbp-0x1c],0x63
  403fe5:	7e 77                	jle    40405e <report_check+0x466>
  403fe7:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  403fee:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  403ff5:	48 89 c7             	mov    rdi,rax
  403ff8:	e8 63 d7 ff ff       	call   401760 <strlen@plt>
  403ffd:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  404004:	48 01 d0             	add    rax,rdx
  404007:	66 c7 00 2e 00       	mov    WORD PTR [rax],0x2e
  40400c:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  404013:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  40401a:	48 89 c6             	mov    rsi,rax
  40401d:	bf c0 84 61 00       	mov    edi,0x6184c0
  404022:	e8 21 f7 ff ff       	call   403748 <send_mail>
  404027:	8b 0d 7f 44 21 00    	mov    ecx,DWORD PTR [rip+0x21447f]        # 6184ac <report+0xc>
  40402d:	ba 89 88 88 88       	mov    edx,0x88888889
  404032:	89 c8                	mov    eax,ecx
  404034:	f7 ea                	imul   edx
  404036:	8d 04 0a             	lea    eax,[rdx+rcx*1]
  404039:	c1 f8 05             	sar    eax,0x5
  40403c:	89 c2                	mov    edx,eax
  40403e:	89 c8                	mov    eax,ecx
  404040:	c1 f8 1f             	sar    eax,0x1f
  404043:	29 c2                	sub    edx,eax
  404045:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  40404c:	be 38 31 41 00       	mov    esi,0x413138
  404051:	48 89 c7             	mov    rdi,rax
  404054:	b8 00 00 00 00       	mov    eax,0x0
  404059:	e8 92 d6 ff ff       	call   4016f0 <sprintf@plt>
  40405e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404062:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  404069:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40406d:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  404072:	0f 85 bf fe ff ff    	jne    403f37 <report_check+0x33f>
  404078:	83 7d e4 00          	cmp    DWORD PTR [rbp-0x1c],0x0
  40407c:	74 39                	je     4040b7 <report_check+0x4bf>
  40407e:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  404085:	48 89 c7             	mov    rdi,rax
  404088:	e8 d3 d6 ff ff       	call   401760 <strlen@plt>
  40408d:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  404094:	48 01 d0             	add    rax,rdx
  404097:	66 c7 00 2e 00       	mov    WORD PTR [rax],0x2e
  40409c:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  4040a3:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  4040aa:	48 89 c6             	mov    rsi,rax
  4040ad:	bf c0 84 61 00       	mov    edi,0x6184c0
  4040b2:	e8 91 f6 ff ff       	call   403748 <send_mail>
  4040b7:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  4040be:	48 8b 05 43 43 21 00 	mov    rax,QWORD PTR [rip+0x214343]        # 618408 <kahead>
  4040c5:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  4040c9:	8b 05 e9 43 21 00    	mov    eax,DWORD PTR [rip+0x2143e9]        # 6184b8 <report+0x18>
  4040cf:	85 c0                	test   eax,eax
  4040d1:	0f 84 c3 01 00 00    	je     40429a <report_check+0x6a2>
  4040d7:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  4040de:	48 be 52 65 6d 61 69 	movabs rsi,0x54206e69616d6552
  4040e5:	6e 20 54 
  4040e8:	48 89 30             	mov    QWORD PTR [rax],rsi
  4040eb:	48 bb 69 6d 65 20 4f 	movabs rbx,0x2074754f20656d69
  4040f2:	75 74 20 
  4040f5:	48 89 58 08          	mov    QWORD PTR [rax+0x8],rbx
  4040f9:	48 b9 46 72 6f 6d 20 	movabs rcx,0x534d53206d6f7246
  404100:	53 4d 53 
  404103:	48 89 48 10          	mov    QWORD PTR [rax+0x10],rcx
  404107:	48 be 20 53 65 72 76 	movabs rsi,0x72657672655320
  40410e:	65 72 00 
  404111:	48 89 70 18          	mov    QWORD PTR [rax+0x18],rsi
  404115:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  40411c:	48 bb 52 65 6d 61 69 	movabs rbx,0x54206e69616d6552
  404123:	6e 20 54 
  404126:	48 89 18             	mov    QWORD PTR [rax],rbx
  404129:	48 b9 69 6d 65 20 4f 	movabs rcx,0x2074754f20656d69
  404130:	75 74 20 
  404133:	48 89 48 08          	mov    QWORD PTR [rax+0x8],rcx
  404137:	48 be 46 72 6f 6d 20 	movabs rsi,0x534d53206d6f7246
  40413e:	53 4d 53 
  404141:	48 89 70 10          	mov    QWORD PTR [rax+0x10],rsi
  404145:	48 bb 20 53 65 72 76 	movabs rbx,0x2e72657672655320
  40414c:	65 72 2e 
  40414f:	48 89 58 18          	mov    QWORD PTR [rax+0x18],rbx
  404153:	48 b9 47 6f 49 50 20 	movabs rcx,0x3a44492050496f47
  40415a:	49 44 3a 
  40415d:	48 89 48 20          	mov    QWORD PTR [rax+0x20],rcx
  404161:	c6 40 28 00          	mov    BYTE PTR [rax+0x28],0x0
  404165:	e9 25 01 00 00       	jmp    40428f <report_check+0x697>
  40416a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40416e:	8b 40 58             	mov    eax,DWORD PTR [rax+0x58]
  404171:	85 c0                	test   eax,eax
  404173:	0f 85 07 01 00 00    	jne    404280 <report_check+0x688>
  404179:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40417d:	8b 40 5c             	mov    eax,DWORD PTR [rax+0x5c]
  404180:	85 c0                	test   eax,eax
  404182:	0f 85 f8 00 00 00    	jne    404280 <report_check+0x688>
  404188:	83 7d e4 00          	cmp    DWORD PTR [rbp-0x1c],0x0
  40418c:	7e 1e                	jle    4041ac <report_check+0x5b4>
  40418e:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  404195:	48 89 c7             	mov    rdi,rax
  404198:	e8 c3 d5 ff ff       	call   401760 <strlen@plt>
  40419d:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  4041a4:	48 01 d0             	add    rax,rdx
  4041a7:	66 c7 00 2c 00       	mov    WORD PTR [rax],0x2c
  4041ac:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4041b0:	48 8b 18             	mov    rbx,QWORD PTR [rax]
  4041b3:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  4041ba:	48 89 c7             	mov    rdi,rax
  4041bd:	e8 9e d5 ff ff       	call   401760 <strlen@plt>
  4041c2:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  4041c9:	48 01 d0             	add    rax,rdx
  4041cc:	48 89 de             	mov    rsi,rbx
  4041cf:	48 89 c7             	mov    rdi,rax
  4041d2:	e8 d9 d6 ff ff       	call   4018b0 <strcpy@plt>
  4041d7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4041db:	c7 40 58 01 00 00 00 	mov    DWORD PTR [rax+0x58],0x1
  4041e2:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  4041e6:	83 7d e4 63          	cmp    DWORD PTR [rbp-0x1c],0x63
  4041ea:	0f 8e 90 00 00 00    	jle    404280 <report_check+0x688>
  4041f0:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  4041f7:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  4041fe:	48 89 c7             	mov    rdi,rax
  404201:	e8 5a d5 ff ff       	call   401760 <strlen@plt>
  404206:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  40420d:	48 01 d0             	add    rax,rdx
  404210:	66 c7 00 2e 00       	mov    WORD PTR [rax],0x2e
  404215:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  40421c:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  404223:	48 89 c6             	mov    rsi,rax
  404226:	bf c0 84 61 00       	mov    edi,0x6184c0
  40422b:	e8 18 f5 ff ff       	call   403748 <send_mail>
  404230:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  404237:	48 be 52 65 6d 61 69 	movabs rsi,0x54206e69616d6552
  40423e:	6e 20 54 
  404241:	48 89 30             	mov    QWORD PTR [rax],rsi
  404244:	48 bb 69 6d 65 20 4f 	movabs rbx,0x2074754f20656d69
  40424b:	75 74 20 
  40424e:	48 89 58 08          	mov    QWORD PTR [rax+0x8],rbx
  404252:	48 b9 46 72 6f 6d 20 	movabs rcx,0x534d53206d6f7246
  404259:	53 4d 53 
  40425c:	48 89 48 10          	mov    QWORD PTR [rax+0x10],rcx
  404260:	48 be 20 53 65 72 76 	movabs rsi,0x2e72657672655320
  404267:	65 72 2e 
  40426a:	48 89 70 18          	mov    QWORD PTR [rax+0x18],rsi
  40426e:	48 bb 47 6f 49 50 20 	movabs rbx,0x3a44492050496f47
  404275:	49 44 3a 
  404278:	48 89 58 20          	mov    QWORD PTR [rax+0x20],rbx
  40427c:	c6 40 28 00          	mov    BYTE PTR [rax+0x28],0x0
  404280:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404284:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  40428b:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40428f:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  404294:	0f 85 d0 fe ff ff    	jne    40416a <report_check+0x572>
  40429a:	83 7d e4 00          	cmp    DWORD PTR [rbp-0x1c],0x0
  40429e:	74 39                	je     4042d9 <report_check+0x6e1>
  4042a0:	48 8d 85 90 ef ff ff 	lea    rax,[rbp-0x1070]
  4042a7:	48 89 c7             	mov    rdi,rax
  4042aa:	e8 b1 d4 ff ff       	call   401760 <strlen@plt>
  4042af:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  4042b6:	48 01 d0             	add    rax,rdx
  4042b9:	66 c7 00 2e 00       	mov    WORD PTR [rax],0x2e
  4042be:	48 8d 95 90 ef ff ff 	lea    rdx,[rbp-0x1070]
  4042c5:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  4042cc:	48 89 c6             	mov    rsi,rax
  4042cf:	bf c0 84 61 00       	mov    edi,0x6184c0
  4042d4:	e8 6f f4 ff ff       	call   403748 <send_mail>
  4042d9:	b8 00 00 00 00       	mov    eax,0x0
  4042de:	48 81 c4 78 10 00 00 	add    rsp,0x1078
  4042e5:	5b                   	pop    rbx
  4042e6:	5d                   	pop    rbp
  4042e7:	c3                   	ret

00000000004042e8 <report_init>:
  4042e8:	55                   	push   rbp
  4042e9:	48 89 e5             	mov    rbp,rsp
  4042ec:	48 83 ec 30          	sub    rsp,0x30
  4042f0:	bf 00 00 00 00       	mov    edi,0x0
  4042f5:	e8 a6 d5 ff ff       	call   4018a0 <time@plt>
  4042fa:	89 45 fc             	mov    DWORD PTR [rbp-0x4],eax
  4042fd:	bf 80 31 41 00       	mov    edi,0x413180
  404302:	b8 00 00 00 00       	mov    eax,0x0
  404307:	e8 57 e1 00 00       	call   412463 <db_query_store_result>
  40430c:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  404310:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  404315:	75 19                	jne    404330 <report_init+0x48>
  404317:	bf 5f 32 41 00       	mov    edi,0x41325f
  40431c:	b8 00 00 00 00       	mov    eax,0x0
  404321:	e8 6a d3 ff ff       	call   401690 <printf@plt>
  404326:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40432b:	e9 3c 01 00 00       	jmp    40446c <report_init+0x184>
  404330:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  404334:	48 89 c7             	mov    rdi,rax
  404337:	e8 d7 de 00 00       	call   412213 <db_fetch_row>
  40433c:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  404340:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  404345:	0f 84 10 01 00 00    	je     40445b <report_init+0x173>
  40434b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40434f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  404352:	ba 3f 00 00 00       	mov    edx,0x3f
  404357:	48 89 c6             	mov    rsi,rax
  40435a:	bf c0 84 61 00       	mov    edi,0x6184c0
  40435f:	e8 3c d4 ff ff       	call   4017a0 <strncpy@plt>
  404364:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  404367:	48 89 05 32 41 21 00 	mov    QWORD PTR [rip+0x214132],rax        # 6184a0 <report>
  40436e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404372:	48 83 c0 08          	add    rax,0x8
  404376:	48 8b 00             	mov    rax,QWORD PTR [rax]
  404379:	48 89 c7             	mov    rdi,rax
  40437c:	e8 af d6 ff ff       	call   401a30 <atoi@plt>
  404381:	89 05 21 41 21 00    	mov    DWORD PTR [rip+0x214121],eax        # 6184a8 <report+0x8>
  404387:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40438b:	48 83 c0 10          	add    rax,0x10
  40438f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  404392:	48 89 c7             	mov    rdi,rax
  404395:	e8 96 d6 ff ff       	call   401a30 <atoi@plt>
  40439a:	c1 e0 02             	shl    eax,0x2
  40439d:	89 c2                	mov    edx,eax
  40439f:	c1 e2 04             	shl    edx,0x4
  4043a2:	29 c2                	sub    edx,eax
  4043a4:	89 d0                	mov    eax,edx
  4043a6:	89 05 00 41 21 00    	mov    DWORD PTR [rip+0x214100],eax        # 6184ac <report+0xc>
  4043ac:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4043b0:	48 83 c0 18          	add    rax,0x18
  4043b4:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4043b7:	48 89 c7             	mov    rdi,rax
  4043ba:	e8 71 d6 ff ff       	call   401a30 <atoi@plt>
  4043bf:	89 05 eb 40 21 00    	mov    DWORD PTR [rip+0x2140eb],eax        # 6184b0 <report+0x10>
  4043c5:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4043c9:	48 83 c0 20          	add    rax,0x20
  4043cd:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4043d0:	48 89 c7             	mov    rdi,rax
  4043d3:	e8 58 d6 ff ff       	call   401a30 <atoi@plt>
  4043d8:	c1 e0 02             	shl    eax,0x2
  4043db:	89 c2                	mov    edx,eax
  4043dd:	c1 e2 04             	shl    edx,0x4
  4043e0:	29 c2                	sub    edx,eax
  4043e2:	89 d0                	mov    eax,edx
  4043e4:	89 05 ca 40 21 00    	mov    DWORD PTR [rip+0x2140ca],eax        # 6184b4 <report+0x14>
  4043ea:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4043ee:	48 83 c0 28          	add    rax,0x28
  4043f2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4043f5:	48 89 c7             	mov    rdi,rax
  4043f8:	e8 33 d6 ff ff       	call   401a30 <atoi@plt>
  4043fd:	89 05 b5 40 21 00    	mov    DWORD PTR [rip+0x2140b5],eax        # 6184b8 <report+0x18>
  404403:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404407:	48 83 c0 30          	add    rax,0x30
  40440b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40440e:	48 89 c7             	mov    rdi,rax
  404411:	e8 1a d6 ff ff       	call   401a30 <atoi@plt>
  404416:	89 05 a0 40 21 00    	mov    DWORD PTR [rip+0x2140a0],eax        # 6184bc <report+0x1c>
  40441c:	8b 35 9a 40 21 00    	mov    esi,DWORD PTR [rip+0x21409a]        # 6184bc <report+0x1c>
  404422:	44 8b 05 8f 40 21 00 	mov    r8d,DWORD PTR [rip+0x21408f]        # 6184b8 <report+0x18>
  404429:	8b 3d 85 40 21 00    	mov    edi,DWORD PTR [rip+0x214085]        # 6184b4 <report+0x14>
  40442f:	8b 0d 7b 40 21 00    	mov    ecx,DWORD PTR [rip+0x21407b]        # 6184b0 <report+0x10>
  404435:	8b 15 71 40 21 00    	mov    edx,DWORD PTR [rip+0x214071]        # 6184ac <report+0xc>
  40443b:	8b 05 67 40 21 00    	mov    eax,DWORD PTR [rip+0x214067]        # 6184a8 <report+0x8>
  404441:	89 34 24             	mov    DWORD PTR [rsp],esi
  404444:	45 89 c1             	mov    r9d,r8d
  404447:	41 89 f8             	mov    r8d,edi
  40444a:	89 c6                	mov    esi,eax
  40444c:	bf 6d 32 41 00       	mov    edi,0x41326d
  404451:	b8 00 00 00 00       	mov    eax,0x0
  404456:	e8 35 d2 ff ff       	call   401690 <printf@plt>
  40445b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40445f:	48 89 c7             	mov    rdi,rax
  404462:	e8 d4 dd 00 00       	call   41223b <db_free_result>
  404467:	b8 00 00 00 00       	mov    eax,0x0
  40446c:	c9                   	leave
  40446d:	c3                   	ret
  40446e:	66 90                	xchg   ax,ax

0000000000404470 <WriteToLog>:
  404470:	55                   	push   rbp
  404471:	48 89 e5             	mov    rbp,rsp
  404474:	48 83 ec 20          	sub    rsp,0x20
  404478:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  40447c:	bf 00 00 00 00       	mov    edi,0x0
  404481:	e8 1a d4 ff ff       	call   4018a0 <time@plt>
  404486:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40448a:	48 8d 45 f0          	lea    rax,[rbp-0x10]
  40448e:	48 89 c7             	mov    rdi,rax
  404491:	e8 ba d2 ff ff       	call   401750 <ctime@plt>
  404496:	48 89 c1             	mov    rcx,rax
  404499:	48 8b 05 40 3f 21 00 	mov    rax,QWORD PTR [rip+0x213f40]        # 6183e0 <stderr@GLIBC_2.2.5>
  4044a0:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  4044a4:	be ba 32 41 00       	mov    esi,0x4132ba
  4044a9:	48 89 c7             	mov    rdi,rax
  4044ac:	b8 00 00 00 00       	mov    eax,0x0
  4044b1:	e8 1a d5 ff ff       	call   4019d0 <fprintf@plt>
  4044b6:	48 8b 05 e3 3d 21 00 	mov    rax,QWORD PTR [rip+0x213de3]        # 6182a0 <logfile>
  4044bd:	be c0 32 41 00       	mov    esi,0x4132c0
  4044c2:	48 89 c7             	mov    rdi,rax
  4044c5:	e8 76 d4 ff ff       	call   401940 <fopen@plt>
  4044ca:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4044ce:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4044d3:	75 33                	jne    404508 <WriteToLog+0x98>
  4044d5:	48 8d 45 f0          	lea    rax,[rbp-0x10]
  4044d9:	48 89 c7             	mov    rdi,rax
  4044dc:	e8 6f d2 ff ff       	call   401750 <ctime@plt>
  4044e1:	48 89 c1             	mov    rcx,rax
  4044e4:	48 8b 05 f5 3e 21 00 	mov    rax,QWORD PTR [rip+0x213ef5]        # 6183e0 <stderr@GLIBC_2.2.5>
  4044eb:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  4044ef:	be ba 32 41 00       	mov    esi,0x4132ba
  4044f4:	48 89 c7             	mov    rdi,rax
  4044f7:	b8 00 00 00 00       	mov    eax,0x0
  4044fc:	e8 cf d4 ff ff       	call   4019d0 <fprintf@plt>
  404501:	b8 ff ff ff ff       	mov    eax,0xffffffff
  404506:	eb 3a                	jmp    404542 <WriteToLog+0xd2>
  404508:	48 8d 45 f0          	lea    rax,[rbp-0x10]
  40450c:	48 89 c7             	mov    rdi,rax
  40450f:	e8 3c d2 ff ff       	call   401750 <ctime@plt>
  404514:	48 89 c1             	mov    rcx,rax
  404517:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40451b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40451f:	be ba 32 41 00       	mov    esi,0x4132ba
  404524:	48 89 c7             	mov    rdi,rax
  404527:	b8 00 00 00 00       	mov    eax,0x0
  40452c:	e8 9f d4 ff ff       	call   4019d0 <fprintf@plt>
  404531:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  404535:	48 89 c7             	mov    rdi,rax
  404538:	e8 d3 d3 ff ff       	call   401910 <fclose@plt>
  40453d:	b8 00 00 00 00       	mov    eax,0x0
  404542:	c9                   	leave
  404543:	c3                   	ret

0000000000404544 <free_telstr>:
  404544:	55                   	push   rbp
  404545:	48 89 e5             	mov    rbp,rsp
  404548:	48 83 ec 20          	sub    rsp,0x20
  40454c:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  404550:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404554:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
  404558:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40455c:	eb 1f                	jmp    40457d <free_telstr+0x39>
  40455e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  404562:	48 8b 00             	mov    rax,QWORD PTR [rax]
  404565:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  404569:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40456d:	48 89 c7             	mov    rdi,rax
  404570:	e8 db d3 ff ff       	call   401950 <free@plt>
  404575:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  404579:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40457d:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  404582:	75 da                	jne    40455e <free_telstr+0x1a>
  404584:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404588:	48 8b 40 10          	mov    rax,QWORD PTR [rax+0x10]
  40458c:	48 89 c7             	mov    rdi,rax
  40458f:	e8 bc d3 ff ff       	call   401950 <free@plt>
  404594:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404598:	48 89 c7             	mov    rdi,rax
  40459b:	e8 b0 d3 ff ff       	call   401950 <free@plt>
  4045a0:	c9                   	leave
  4045a1:	c3                   	ret

00000000004045a2 <check_disable_status>:
  4045a2:	55                   	push   rbp
  4045a3:	48 89 e5             	mov    rbp,rsp
  4045a6:	48 83 ec 10          	sub    rsp,0x10
  4045aa:	89 7d fc             	mov    DWORD PTR [rbp-0x4],edi
  4045ad:	8b 05 4d 3e 21 00    	mov    eax,DWORD PTR [rip+0x213e4d]        # 618400 <disable_status>
  4045b3:	85 c0                	test   eax,eax
  4045b5:	74 20                	je     4045d7 <check_disable_status+0x35>
  4045b7:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  4045ba:	b9 00 00 00 00       	mov    ecx,0x0
  4045bf:	ba c3 32 41 00       	mov    edx,0x4132c3
  4045c4:	be c5 32 41 00       	mov    esi,0x4132c5
  4045c9:	89 c7                	mov    edi,eax
  4045cb:	e8 b9 7b 00 00       	call   40c189 <background_cmd_calloc>
  4045d0:	b8 01 00 00 00       	mov    eax,0x1
  4045d5:	eb 05                	jmp    4045dc <check_disable_status+0x3a>
  4045d7:	b8 00 00 00 00       	mov    eax,0x0
  4045dc:	c9                   	leave
  4045dd:	c3                   	ret

00000000004045de <set_disable_status>:
  4045de:	55                   	push   rbp
  4045df:	48 89 e5             	mov    rbp,rsp
  4045e2:	48 83 ec 10          	sub    rsp,0x10
  4045e6:	bf d8 32 41 00       	mov    edi,0x4132d8
  4045eb:	b8 00 00 00 00       	mov    eax,0x0
  4045f0:	e8 6e de 00 00       	call   412463 <db_query_store_result>
  4045f5:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4045f9:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4045fd:	48 89 c7             	mov    rdi,rax
  404600:	e8 0e dc 00 00       	call   412213 <db_fetch_row>
  404605:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  404609:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  40460e:	74 15                	je     404625 <set_disable_status+0x47>
  404610:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  404614:	48 8b 00             	mov    rax,QWORD PTR [rax]
  404617:	48 89 c7             	mov    rdi,rax
  40461a:	e8 11 d4 ff ff       	call   401a30 <atoi@plt>
  40461f:	89 05 db 3d 21 00    	mov    DWORD PTR [rip+0x213ddb],eax        # 618400 <disable_status>
  404625:	c9                   	leave
  404626:	c3                   	ret

0000000000404627 <do_state>:
  404627:	55                   	push   rbp
  404628:	48 89 e5             	mov    rbp,rsp
  40462b:	53                   	push   rbx
  40462c:	48 81 ec f8 02 00 00 	sub    rsp,0x2f8
  404633:	48 89 bd 18 fd ff ff 	mov    QWORD PTR [rbp-0x2e8],rdi
  40463a:	48 89 b5 10 fd ff ff 	mov    QWORD PTR [rbp-0x2f0],rsi
  404641:	89 95 0c fd ff ff    	mov    DWORD PTR [rbp-0x2f4],edx
  404647:	48 8b 05 ba 3d 21 00 	mov    rax,QWORD PTR [rip+0x213dba]        # 618408 <kahead>
  40464e:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  404652:	48 8d 75 a0          	lea    rsi,[rbp-0x60]
  404656:	b8 00 00 00 00       	mov    eax,0x0
  40465b:	ba 08 00 00 00       	mov    edx,0x8
  404660:	48 89 f7             	mov    rdi,rsi
  404663:	48 89 d1             	mov    rcx,rdx
  404666:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404669:	48 8d b5 60 ff ff ff 	lea    rsi,[rbp-0xa0]
  404670:	b8 00 00 00 00       	mov    eax,0x0
  404675:	ba 08 00 00 00       	mov    edx,0x8
  40467a:	48 89 f7             	mov    rdi,rsi
  40467d:	48 89 d1             	mov    rcx,rdx
  404680:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404683:	48 8d b5 20 ff ff ff 	lea    rsi,[rbp-0xe0]
  40468a:	b8 00 00 00 00       	mov    eax,0x0
  40468f:	ba 08 00 00 00       	mov    edx,0x8
  404694:	48 89 f7             	mov    rdi,rsi
  404697:	48 89 d1             	mov    rcx,rdx
  40469a:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40469d:	48 8d bd 20 ff ff ff 	lea    rdi,[rbp-0xe0]
  4046a4:	48 8d b5 60 ff ff ff 	lea    rsi,[rbp-0xa0]
  4046ab:	48 8d 4d a0          	lea    rcx,[rbp-0x60]
  4046af:	48 8d 55 e4          	lea    rdx,[rbp-0x1c]
  4046b3:	48 8b 85 18 fd ff ff 	mov    rax,QWORD PTR [rbp-0x2e8]
  4046ba:	49 89 f9             	mov    r9,rdi
  4046bd:	49 89 f0             	mov    r8,rsi
  4046c0:	be 08 33 41 00       	mov    esi,0x413308
  4046c5:	48 89 c7             	mov    rdi,rax
  4046c8:	b8 00 00 00 00       	mov    eax,0x0
  4046cd:	e8 2e d2 ff ff       	call   401900 <__isoc99_sscanf@plt>
  4046d2:	eb 49                	jmp    40471d <do_state+0xf6>
  4046d4:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4046d8:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4046db:	48 8d 55 a0          	lea    rdx,[rbp-0x60]
  4046df:	48 89 d6             	mov    rsi,rdx
  4046e2:	48 89 c7             	mov    rdi,rax
  4046e5:	e8 d6 d2 ff ff       	call   4019c0 <strcmp@plt>
  4046ea:	85 c0                	test   eax,eax
  4046ec:	75 20                	jne    40470e <do_state+0xe7>
  4046ee:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4046f2:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4046f6:	48 8d 95 60 ff ff ff 	lea    rdx,[rbp-0xa0]
  4046fd:	48 89 d6             	mov    rsi,rdx
  404700:	48 89 c7             	mov    rdi,rax
  404703:	e8 b8 d2 ff ff       	call   4019c0 <strcmp@plt>
  404708:	85 c0                	test   eax,eax
  40470a:	75 02                	jne    40470e <do_state+0xe7>
  40470c:	eb 16                	jmp    404724 <do_state+0xfd>
  40470e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404712:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  404719:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40471d:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  404722:	75 b0                	jne    4046d4 <do_state+0xad>
  404724:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  404729:	75 0f                	jne    40473a <do_state+0x113>
  40472b:	bf 43 33 41 00       	mov    edi,0x413343
  404730:	e8 db d2 ff ff       	call   401a10 <puts@plt>
  404735:	e9 9c 00 00 00       	jmp    4047d6 <do_state+0x1af>
  40473a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40473e:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  404741:	89 c7                	mov    edi,eax
  404743:	e8 5a fe ff ff       	call   4045a2 <check_disable_status>
  404748:	85 c0                	test   eax,eax
  40474a:	74 6d                	je     4047b9 <do_state+0x192>
  40474c:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  40474f:	48 8d 85 20 fd ff ff 	lea    rax,[rbp-0x2e0]
  404756:	be 4f 33 41 00       	mov    esi,0x41334f
  40475b:	48 89 c7             	mov    rdi,rax
  40475e:	b8 00 00 00 00       	mov    eax,0x0
  404763:	e8 88 cf ff ff       	call   4016f0 <sprintf@plt>
  404768:	8b 9d 0c fd ff ff    	mov    ebx,DWORD PTR [rbp-0x2f4]
  40476e:	48 8d 85 20 fd ff ff 	lea    rax,[rbp-0x2e0]
  404775:	48 89 c7             	mov    rdi,rax
  404778:	e8 e3 cf ff ff       	call   401760 <strlen@plt>
  40477d:	48 89 c2             	mov    rdx,rax
  404780:	8b 05 62 50 21 00    	mov    eax,DWORD PTR [rip+0x215062]        # 6197e8 <phpsock>
  404786:	48 8b 8d 10 fd ff ff 	mov    rcx,QWORD PTR [rbp-0x2f0]
  40478d:	48 8d b5 20 fd ff ff 	lea    rsi,[rbp-0x2e0]
  404794:	41 89 d9             	mov    r9d,ebx
  404797:	49 89 c8             	mov    r8,rcx
  40479a:	b9 00 00 00 00       	mov    ecx,0x0
  40479f:	89 c7                	mov    edi,eax
  4047a1:	e8 0a cf ff ff       	call   4016b0 <sendto@plt>
  4047a6:	48 85 c0             	test   rax,rax
  4047a9:	79 0c                	jns    4047b7 <do_state+0x190>
  4047ab:	bf 60 33 41 00       	mov    edi,0x413360
  4047b0:	e8 bb fc ff ff       	call   404470 <WriteToLog>
  4047b5:	eb 1f                	jmp    4047d6 <do_state+0x1af>
  4047b7:	eb 1d                	jmp    4047d6 <do_state+0x1af>
  4047b9:	48 8d 55 a0          	lea    rdx,[rbp-0x60]
  4047bd:	48 8d 85 20 ff ff ff 	lea    rax,[rbp-0xe0]
  4047c4:	48 89 c6             	mov    rsi,rax
  4047c7:	bf 70 33 41 00       	mov    edi,0x413370
  4047cc:	b8 00 00 00 00       	mov    eax,0x0
  4047d1:	e8 99 da 00 00       	call   41226f <db_query>
  4047d6:	48 81 c4 f8 02 00 00 	add    rsp,0x2f8
  4047dd:	5b                   	pop    rbx
  4047de:	5d                   	pop    rbp
  4047df:	c3                   	ret

00000000004047e0 <do_deliver>:
  4047e0:	55                   	push   rbp
  4047e1:	48 89 e5             	mov    rbp,rsp
  4047e4:	53                   	push   rbx
  4047e5:	48 81 ec d8 02 00 00 	sub    rsp,0x2d8
  4047ec:	48 89 bd 38 fd ff ff 	mov    QWORD PTR [rbp-0x2c8],rdi
  4047f3:	48 89 b5 30 fd ff ff 	mov    QWORD PTR [rbp-0x2d0],rsi
  4047fa:	89 95 2c fd ff ff    	mov    DWORD PTR [rbp-0x2d4],edx
  404800:	48 8b 05 01 3c 21 00 	mov    rax,QWORD PTR [rip+0x213c01]        # 618408 <kahead>
  404807:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40480b:	c7 45 cc 01 00 00 00 	mov    DWORD PTR [rbp-0x34],0x1
  404812:	48 8d 75 80          	lea    rsi,[rbp-0x80]
  404816:	b8 00 00 00 00       	mov    eax,0x0
  40481b:	ba 08 00 00 00       	mov    edx,0x8
  404820:	48 89 f7             	mov    rdi,rsi
  404823:	48 89 d1             	mov    rcx,rdx
  404826:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404829:	48 8d b5 40 ff ff ff 	lea    rsi,[rbp-0xc0]
  404830:	b8 00 00 00 00       	mov    eax,0x0
  404835:	ba 08 00 00 00       	mov    edx,0x8
  40483a:	48 89 f7             	mov    rdi,rsi
  40483d:	48 89 d1             	mov    rcx,rdx
  404840:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404843:	4c 8d 45 d0          	lea    r8,[rbp-0x30]
  404847:	48 8d bd 40 ff ff ff 	lea    rdi,[rbp-0xc0]
  40484e:	48 8d 4d 80          	lea    rcx,[rbp-0x80]
  404852:	48 8d 55 d4          	lea    rdx,[rbp-0x2c]
  404856:	48 8b 85 38 fd ff ff 	mov    rax,QWORD PTR [rbp-0x2c8]
  40485d:	48 8d 75 cc          	lea    rsi,[rbp-0x34]
  404861:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  404865:	4d 89 c1             	mov    r9,r8
  404868:	49 89 f8             	mov    r8,rdi
  40486b:	be a0 33 41 00       	mov    esi,0x4133a0
  404870:	48 89 c7             	mov    rdi,rax
  404873:	b8 00 00 00 00       	mov    eax,0x0
  404878:	e8 83 d0 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40487d:	eb 49                	jmp    4048c8 <do_deliver+0xe8>
  40487f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404883:	48 8b 00             	mov    rax,QWORD PTR [rax]
  404886:	48 8d 55 80          	lea    rdx,[rbp-0x80]
  40488a:	48 89 d6             	mov    rsi,rdx
  40488d:	48 89 c7             	mov    rdi,rax
  404890:	e8 2b d1 ff ff       	call   4019c0 <strcmp@plt>
  404895:	85 c0                	test   eax,eax
  404897:	75 20                	jne    4048b9 <do_deliver+0xd9>
  404899:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40489d:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4048a1:	48 8d 95 40 ff ff ff 	lea    rdx,[rbp-0xc0]
  4048a8:	48 89 d6             	mov    rsi,rdx
  4048ab:	48 89 c7             	mov    rdi,rax
  4048ae:	e8 0d d1 ff ff       	call   4019c0 <strcmp@plt>
  4048b3:	85 c0                	test   eax,eax
  4048b5:	75 02                	jne    4048b9 <do_deliver+0xd9>
  4048b7:	eb 16                	jmp    4048cf <do_deliver+0xef>
  4048b9:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4048bd:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  4048c4:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  4048c8:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  4048cd:	75 b0                	jne    40487f <do_deliver+0x9f>
  4048cf:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  4048d4:	75 0c                	jne    4048e2 <do_deliver+0x102>
  4048d6:	bf da 33 41 00       	mov    edi,0x4133da
  4048db:	e8 30 d1 ff ff       	call   401a10 <puts@plt>
  4048e0:	eb 7d                	jmp    40495f <do_deliver+0x17f>
  4048e2:	8b 45 cc             	mov    eax,DWORD PTR [rbp-0x34]
  4048e5:	85 c0                	test   eax,eax
  4048e7:	75 76                	jne    40495f <do_deliver+0x17f>
  4048e9:	8b 55 d0             	mov    edx,DWORD PTR [rbp-0x30]
  4048ec:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4048f0:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  4048f3:	89 c6                	mov    esi,eax
  4048f5:	bf f0 33 41 00       	mov    edi,0x4133f0
  4048fa:	b8 00 00 00 00       	mov    eax,0x0
  4048ff:	e8 5f db 00 00       	call   412463 <db_query_store_result>
  404904:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  404908:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  40490c:	48 89 c7             	mov    rdi,rax
  40490f:	e8 ff d8 00 00       	call   412213 <db_fetch_row>
  404914:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  404918:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40491d:	74 34                	je     404953 <do_deliver+0x173>
  40491f:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  404923:	48 8b 00             	mov    rax,QWORD PTR [rax]
  404926:	48 89 c6             	mov    rsi,rax
  404929:	bf 68 34 41 00       	mov    edi,0x413468
  40492e:	b8 00 00 00 00       	mov    eax,0x0
  404933:	e8 37 d9 00 00       	call   41226f <db_query>
  404938:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40493c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40493f:	48 89 c7             	mov    rdi,rax
  404942:	e8 e9 d0 ff ff       	call   401a30 <atoi@plt>
  404947:	89 c6                	mov    esi,eax
  404949:	bf 94 34 41 00       	mov    edi,0x413494
  40494e:	e8 19 f0 ff ff       	call   40396c <send_json>
  404953:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  404957:	48 89 c7             	mov    rdi,rax
  40495a:	e8 dc d8 00 00       	call   41223b <db_free_result>
  40495f:	8b 55 d4             	mov    edx,DWORD PTR [rbp-0x2c]
  404962:	48 8d 85 40 fd ff ff 	lea    rax,[rbp-0x2c0]
  404969:	be 99 34 41 00       	mov    esi,0x413499
  40496e:	48 89 c7             	mov    rdi,rax
  404971:	b8 00 00 00 00       	mov    eax,0x0
  404976:	e8 75 cd ff ff       	call   4016f0 <sprintf@plt>
  40497b:	bf a7 34 41 00       	mov    edi,0x4134a7
  404980:	e8 8b d0 ff ff       	call   401a10 <puts@plt>
  404985:	8b 9d 2c fd ff ff    	mov    ebx,DWORD PTR [rbp-0x2d4]
  40498b:	48 8d 85 40 fd ff ff 	lea    rax,[rbp-0x2c0]
  404992:	48 89 c7             	mov    rdi,rax
  404995:	e8 c6 cd ff ff       	call   401760 <strlen@plt>
  40499a:	48 89 c2             	mov    rdx,rax
  40499d:	8b 05 45 4e 21 00    	mov    eax,DWORD PTR [rip+0x214e45]        # 6197e8 <phpsock>
  4049a3:	48 8b 8d 30 fd ff ff 	mov    rcx,QWORD PTR [rbp-0x2d0]
  4049aa:	48 8d b5 40 fd ff ff 	lea    rsi,[rbp-0x2c0]
  4049b1:	41 89 d9             	mov    r9d,ebx
  4049b4:	49 89 c8             	mov    r8,rcx
  4049b7:	b9 00 00 00 00       	mov    ecx,0x0
  4049bc:	89 c7                	mov    edi,eax
  4049be:	e8 ed cc ff ff       	call   4016b0 <sendto@plt>
  4049c3:	48 85 c0             	test   rax,rax
  4049c6:	79 0a                	jns    4049d2 <do_deliver+0x1f2>
  4049c8:	bf b2 34 41 00       	mov    edi,0x4134b2
  4049cd:	e8 9e fa ff ff       	call   404470 <WriteToLog>
  4049d2:	48 81 c4 d8 02 00 00 	add    rsp,0x2d8
  4049d9:	5b                   	pop    rbx
  4049da:	5d                   	pop    rbp
  4049db:	c3                   	ret

00000000004049dc <do_recv>:
  4049dc:	55                   	push   rbp
  4049dd:	48 89 e5             	mov    rbp,rsp
  4049e0:	53                   	push   rbx
  4049e1:	48 81 ec 28 22 00 00 	sub    rsp,0x2228
  4049e8:	48 89 bd 18 de ff ff 	mov    QWORD PTR [rbp-0x21e8],rdi
  4049ef:	48 89 b5 10 de ff ff 	mov    QWORD PTR [rbp-0x21f0],rsi
  4049f6:	89 95 0c de ff ff    	mov    DWORD PTR [rbp-0x21f4],edx
  4049fc:	48 8b 05 05 3a 21 00 	mov    rax,QWORD PTR [rip+0x213a05]        # 618408 <kahead>
  404a03:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  404a07:	48 8d b5 90 fb ff ff 	lea    rsi,[rbp-0x470]
  404a0e:	b8 00 00 00 00       	mov    eax,0x0
  404a13:	ba 80 00 00 00       	mov    edx,0x80
  404a18:	48 89 f7             	mov    rdi,rsi
  404a1b:	48 89 d1             	mov    rcx,rdx
  404a1e:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404a21:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [rbp-0x20],0x0
  404a28:	48 8d b5 40 fb ff ff 	lea    rsi,[rbp-0x4c0]
  404a2f:	b8 00 00 00 00       	mov    eax,0x0
  404a34:	ba 08 00 00 00       	mov    edx,0x8
  404a39:	48 89 f7             	mov    rdi,rsi
  404a3c:	48 89 d1             	mov    rcx,rdx
  404a3f:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404a42:	48 8d b5 00 fb ff ff 	lea    rsi,[rbp-0x500]
  404a49:	b8 00 00 00 00       	mov    eax,0x0
  404a4e:	ba 08 00 00 00       	mov    edx,0x8
  404a53:	48 89 f7             	mov    rdi,rsi
  404a56:	48 89 d1             	mov    rcx,rdx
  404a59:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404a5c:	48 8d b5 c0 fa ff ff 	lea    rsi,[rbp-0x540]
  404a63:	b8 00 00 00 00       	mov    eax,0x0
  404a68:	ba 08 00 00 00       	mov    edx,0x8
  404a6d:	48 89 f7             	mov    rdi,rsi
  404a70:	48 89 d1             	mov    rcx,rdx
  404a73:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404a76:	48 8d b5 00 ef ff ff 	lea    rsi,[rbp-0x1100]
  404a7d:	b8 00 00 00 00       	mov    eax,0x0
  404a82:	ba 77 01 00 00       	mov    edx,0x177
  404a87:	48 89 f7             	mov    rdi,rsi
  404a8a:	48 89 d1             	mov    rcx,rdx
  404a8d:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404a90:	48 8d b5 40 e3 ff ff 	lea    rsi,[rbp-0x1cc0]
  404a97:	b8 00 00 00 00       	mov    eax,0x0
  404a9c:	ba 77 01 00 00       	mov    edx,0x177
  404aa1:	48 89 f7             	mov    rdi,rsi
  404aa4:	48 89 d1             	mov    rcx,rdx
  404aa7:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404aaa:	48 8d b5 40 df ff ff 	lea    rsi,[rbp-0x20c0]
  404ab1:	b8 00 00 00 00       	mov    eax,0x0
  404ab6:	ba 80 00 00 00       	mov    edx,0x80
  404abb:	48 89 f7             	mov    rdi,rsi
  404abe:	48 89 d1             	mov    rcx,rdx
  404ac1:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404ac4:	48 8d b5 00 df ff ff 	lea    rsi,[rbp-0x2100]
  404acb:	b8 00 00 00 00       	mov    eax,0x0
  404ad0:	ba 08 00 00 00       	mov    edx,0x8
  404ad5:	48 89 f7             	mov    rdi,rsi
  404ad8:	48 89 d1             	mov    rcx,rdx
  404adb:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404ade:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [rbp-0x24],0x0
  404ae5:	c6 45 db 00          	mov    BYTE PTR [rbp-0x25],0x0
  404ae9:	c7 45 c0 00 00 00 00 	mov    DWORD PTR [rbp-0x40],0x0
  404af0:	c7 45 d4 00 00 00 00 	mov    DWORD PTR [rbp-0x2c],0x0
  404af7:	48 8b 85 18 de ff ff 	mov    rax,QWORD PTR [rbp-0x21e8]
  404afe:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  404b02:	48 8d b5 40 de ff ff 	lea    rsi,[rbp-0x21c0]
  404b09:	b8 00 00 00 00       	mov    eax,0x0
  404b0e:	ba 08 00 00 00       	mov    edx,0x8
  404b13:	48 89 f7             	mov    rdi,rsi
  404b16:	48 89 d1             	mov    rcx,rdx
  404b19:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  404b1c:	48 c7 85 20 de ff ff 	mov    QWORD PTR [rbp-0x21e0],0x0
  404b23:	00 00 00 00 
  404b27:	48 c7 85 28 de ff ff 	mov    QWORD PTR [rbp-0x21d8],0x0
  404b2e:	00 00 00 00 
  404b32:	48 c7 85 30 de ff ff 	mov    QWORD PTR [rbp-0x21d0],0x0
  404b39:	00 00 00 00 
  404b3d:	c7 85 38 de ff ff 00 	mov    DWORD PTR [rbp-0x21c8],0x0
  404b44:	00 00 00 
  404b47:	66 c7 85 3c de ff ff 	mov    WORD PTR [rbp-0x21c4],0x0
  404b4e:	00 00 
  404b50:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404b54:	be 3b 00 00 00       	mov    esi,0x3b
  404b59:	48 89 c7             	mov    rdi,rax
  404b5c:	e8 df cb ff ff       	call   401740 <strchr@plt>
  404b61:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  404b65:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  404b6a:	75 05                	jne    404b71 <do_recv+0x195>
  404b6c:	e9 9e 09 00 00       	jmp    40550f <do_recv+0xb33>
  404b71:	48 8d 95 8c fb ff ff 	lea    rdx,[rbp-0x474]
  404b78:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404b7c:	be bf 34 41 00       	mov    esi,0x4134bf
  404b81:	48 89 c7             	mov    rdi,rax
  404b84:	b8 00 00 00 00       	mov    eax,0x0
  404b89:	e8 72 cd ff ff       	call   401900 <__isoc99_sscanf@plt>
  404b8e:	48 83 45 b8 01       	add    QWORD PTR [rbp-0x48],0x1
  404b93:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  404b97:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  404b9b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404b9f:	be 3b 00 00 00       	mov    esi,0x3b
  404ba4:	48 89 c7             	mov    rdi,rax
  404ba7:	e8 94 cb ff ff       	call   401740 <strchr@plt>
  404bac:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  404bb0:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  404bb5:	75 05                	jne    404bbc <do_recv+0x1e0>
  404bb7:	e9 53 09 00 00       	jmp    40550f <do_recv+0xb33>
  404bbc:	48 8d 95 40 fb ff ff 	lea    rdx,[rbp-0x4c0]
  404bc3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404bc7:	be cb 34 41 00       	mov    esi,0x4134cb
  404bcc:	48 89 c7             	mov    rdi,rax
  404bcf:	b8 00 00 00 00       	mov    eax,0x0
  404bd4:	e8 27 cd ff ff       	call   401900 <__isoc99_sscanf@plt>
  404bd9:	48 83 45 b8 01       	add    QWORD PTR [rbp-0x48],0x1
  404bde:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  404be2:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  404be6:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404bea:	be 3b 00 00 00       	mov    esi,0x3b
  404bef:	48 89 c7             	mov    rdi,rax
  404bf2:	e8 49 cb ff ff       	call   401740 <strchr@plt>
  404bf7:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  404bfb:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  404c00:	75 05                	jne    404c07 <do_recv+0x22b>
  404c02:	e9 08 09 00 00       	jmp    40550f <do_recv+0xb33>
  404c07:	48 8d 95 c0 fa ff ff 	lea    rdx,[rbp-0x540]
  404c0e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404c12:	be d7 34 41 00       	mov    esi,0x4134d7
  404c17:	48 89 c7             	mov    rdi,rax
  404c1a:	b8 00 00 00 00       	mov    eax,0x0
  404c1f:	e8 dc cc ff ff       	call   401900 <__isoc99_sscanf@plt>
  404c24:	48 83 45 b8 01       	add    QWORD PTR [rbp-0x48],0x1
  404c29:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  404c2d:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  404c31:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404c35:	be 3b 00 00 00       	mov    esi,0x3b
  404c3a:	48 89 c7             	mov    rdi,rax
  404c3d:	e8 fe ca ff ff       	call   401740 <strchr@plt>
  404c42:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  404c46:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  404c4b:	75 05                	jne    404c52 <do_recv+0x276>
  404c4d:	e9 bd 08 00 00       	jmp    40550f <do_recv+0xb33>
  404c52:	48 8d 95 00 fb ff ff 	lea    rdx,[rbp-0x500]
  404c59:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404c5d:	be e9 34 41 00       	mov    esi,0x4134e9
  404c62:	48 89 c7             	mov    rdi,rax
  404c65:	b8 00 00 00 00       	mov    eax,0x0
  404c6a:	e8 91 cc ff ff       	call   401900 <__isoc99_sscanf@plt>
  404c6f:	48 83 45 b8 01       	add    QWORD PTR [rbp-0x48],0x1
  404c74:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  404c78:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  404c7c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404c80:	ba 07 00 00 00       	mov    edx,0x7
  404c85:	be f9 34 41 00       	mov    esi,0x4134f9
  404c8a:	48 89 c7             	mov    rdi,rax
  404c8d:	e8 ee ca ff ff       	call   401780 <strncmp@plt>
  404c92:	85 c0                	test   eax,eax
  404c94:	75 4b                	jne    404ce1 <do_recv+0x305>
  404c96:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404c9a:	be 3b 00 00 00       	mov    esi,0x3b
  404c9f:	48 89 c7             	mov    rdi,rax
  404ca2:	e8 99 ca ff ff       	call   401740 <strchr@plt>
  404ca7:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  404cab:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  404cb0:	75 05                	jne    404cb7 <do_recv+0x2db>
  404cb2:	e9 58 08 00 00       	jmp    40550f <do_recv+0xb33>
  404cb7:	48 8d 95 40 de ff ff 	lea    rdx,[rbp-0x21c0]
  404cbe:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404cc2:	be 01 35 41 00       	mov    esi,0x413501
  404cc7:	48 89 c7             	mov    rdi,rax
  404cca:	b8 00 00 00 00       	mov    eax,0x0
  404ccf:	e8 2c cc ff ff       	call   401900 <__isoc99_sscanf@plt>
  404cd4:	48 83 45 b8 01       	add    QWORD PTR [rbp-0x48],0x1
  404cd9:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  404cdd:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  404ce1:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404ce5:	ba 08 00 00 00       	mov    edx,0x8
  404cea:	be 12 35 41 00       	mov    esi,0x413512
  404cef:	48 89 c7             	mov    rdi,rax
  404cf2:	e8 89 ca ff ff       	call   401780 <strncmp@plt>
  404cf7:	85 c0                	test   eax,eax
  404cf9:	75 60                	jne    404d5b <do_recv+0x37f>
  404cfb:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404cff:	be 3b 00 00 00       	mov    esi,0x3b
  404d04:	48 89 c7             	mov    rdi,rax
  404d07:	e8 34 ca ff ff       	call   401740 <strchr@plt>
  404d0c:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  404d10:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  404d15:	75 05                	jne    404d1c <do_recv+0x340>
  404d17:	e9 f3 07 00 00       	jmp    40550f <do_recv+0xb33>
  404d1c:	48 8d 95 20 de ff ff 	lea    rdx,[rbp-0x21e0]
  404d23:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404d27:	be 1b 35 41 00       	mov    esi,0x41351b
  404d2c:	48 89 c7             	mov    rdi,rax
  404d2f:	b8 00 00 00 00       	mov    eax,0x0
  404d34:	e8 c7 cb ff ff       	call   401900 <__isoc99_sscanf@plt>
  404d39:	c6 85 2a de ff ff 20 	mov    BYTE PTR [rbp-0x21d6],0x20
  404d40:	c6 85 2d de ff ff 3a 	mov    BYTE PTR [rbp-0x21d3],0x3a
  404d47:	c6 85 30 de ff ff 3a 	mov    BYTE PTR [rbp-0x21d0],0x3a
  404d4e:	48 83 45 b8 01       	add    QWORD PTR [rbp-0x48],0x1
  404d53:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  404d57:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  404d5b:	48 8d 95 40 e3 ff ff 	lea    rdx,[rbp-0x1cc0]
  404d62:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404d66:	be 2d 35 41 00       	mov    esi,0x41352d
  404d6b:	48 89 c7             	mov    rdi,rax
  404d6e:	b8 00 00 00 00       	mov    eax,0x0
  404d73:	e8 88 cb ff ff       	call   401900 <__isoc99_sscanf@plt>
  404d78:	48 8d 85 40 e3 ff ff 	lea    rax,[rbp-0x1cc0]
  404d7f:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  404d83:	eb 40                	jmp    404dc5 <do_recv+0x3e9>
  404d85:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404d89:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  404d8c:	3c 27                	cmp    al,0x27
  404d8e:	75 13                	jne    404da3 <do_recv+0x3c7>
  404d90:	8b 45 e0             	mov    eax,DWORD PTR [rbp-0x20]
  404d93:	8d 50 01             	lea    edx,[rax+0x1]
  404d96:	89 55 e0             	mov    DWORD PTR [rbp-0x20],edx
  404d99:	48 98                	cdqe
  404d9b:	c6 84 05 00 ef ff ff 	mov    BYTE PTR [rbp+rax*1-0x1100],0x5c
  404da2:	5c 
  404da3:	8b 55 e0             	mov    edx,DWORD PTR [rbp-0x20]
  404da6:	8d 42 01             	lea    eax,[rdx+0x1]
  404da9:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  404dac:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404db0:	48 8d 48 01          	lea    rcx,[rax+0x1]
  404db4:	48 89 4d c8          	mov    QWORD PTR [rbp-0x38],rcx
  404db8:	0f b6 08             	movzx  ecx,BYTE PTR [rax]
  404dbb:	48 63 c2             	movsxd rax,edx
  404dbe:	88 8c 05 00 ef ff ff 	mov    BYTE PTR [rbp+rax*1-0x1100],cl
  404dc5:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  404dc9:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  404dcc:	84 c0                	test   al,al
  404dce:	75 b5                	jne    404d85 <do_recv+0x3a9>
  404dd0:	eb 4c                	jmp    404e1e <do_recv+0x442>
  404dd2:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404dd6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  404dd9:	48 8d 95 40 fb ff ff 	lea    rdx,[rbp-0x4c0]
  404de0:	48 89 d6             	mov    rsi,rdx
  404de3:	48 89 c7             	mov    rdi,rax
  404de6:	e8 d5 cb ff ff       	call   4019c0 <strcmp@plt>
  404deb:	85 c0                	test   eax,eax
  404ded:	75 20                	jne    404e0f <do_recv+0x433>
  404def:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404df3:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  404df7:	48 8d 95 c0 fa ff ff 	lea    rdx,[rbp-0x540]
  404dfe:	48 89 d6             	mov    rsi,rdx
  404e01:	48 89 c7             	mov    rdi,rax
  404e04:	e8 b7 cb ff ff       	call   4019c0 <strcmp@plt>
  404e09:	85 c0                	test   eax,eax
  404e0b:	75 02                	jne    404e0f <do_recv+0x433>
  404e0d:	eb 16                	jmp    404e25 <do_recv+0x449>
  404e0f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404e13:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  404e1a:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  404e1e:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  404e23:	75 ad                	jne    404dd2 <do_recv+0x3f6>
  404e25:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  404e2a:	0f 85 87 00 00 00    	jne    404eb7 <do_recv+0x4db>
  404e30:	bf 38 35 41 00       	mov    edi,0x413538
  404e35:	e8 d6 cb ff ff       	call   401a10 <puts@plt>
  404e3a:	8b 95 8c fb ff ff    	mov    edx,DWORD PTR [rbp-0x474]
  404e40:	48 8d 8d 40 fb ff ff 	lea    rcx,[rbp-0x4c0]
  404e47:	48 8d 85 90 fb ff ff 	lea    rax,[rbp-0x470]
  404e4e:	be 48 35 41 00       	mov    esi,0x413548
  404e53:	48 89 c7             	mov    rdi,rax
  404e56:	b8 00 00 00 00       	mov    eax,0x0
  404e5b:	e8 90 c8 ff ff       	call   4016f0 <sprintf@plt>
  404e60:	8b 9d 0c de ff ff    	mov    ebx,DWORD PTR [rbp-0x21f4]
  404e66:	48 8d 85 90 fb ff ff 	lea    rax,[rbp-0x470]
  404e6d:	48 89 c7             	mov    rdi,rax
  404e70:	e8 eb c8 ff ff       	call   401760 <strlen@plt>
  404e75:	48 89 c2             	mov    rdx,rax
  404e78:	8b 05 6a 49 21 00    	mov    eax,DWORD PTR [rip+0x21496a]        # 6197e8 <phpsock>
  404e7e:	48 8b 8d 10 de ff ff 	mov    rcx,QWORD PTR [rbp-0x21f0]
  404e85:	48 8d b5 90 fb ff ff 	lea    rsi,[rbp-0x470]
  404e8c:	41 89 d9             	mov    r9d,ebx
  404e8f:	49 89 c8             	mov    r8,rcx
  404e92:	b9 00 00 00 00       	mov    ecx,0x0
  404e97:	89 c7                	mov    edi,eax
  404e99:	e8 12 c8 ff ff       	call   4016b0 <sendto@plt>
  404e9e:	48 85 c0             	test   rax,rax
  404ea1:	79 0f                	jns    404eb2 <do_recv+0x4d6>
  404ea3:	bf 60 33 41 00       	mov    edi,0x413360
  404ea8:	e8 c3 f5 ff ff       	call   404470 <WriteToLog>
  404ead:	e9 5d 06 00 00       	jmp    40550f <do_recv+0xb33>
  404eb2:	e9 58 06 00 00       	jmp    40550f <do_recv+0xb33>
  404eb7:	48 8d 95 00 ef ff ff 	lea    rdx,[rbp-0x1100]
  404ebe:	48 8d 85 00 fb ff ff 	lea    rax,[rbp-0x500]
  404ec5:	48 89 c6             	mov    rsi,rax
  404ec8:	bf 80 35 41 00       	mov    edi,0x413580
  404ecd:	b8 00 00 00 00       	mov    eax,0x0
  404ed2:	e8 b9 c7 ff ff       	call   401690 <printf@plt>
  404ed7:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  404ede:	eb 3f                	jmp    404f1f <do_recv+0x543>
  404ee0:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404ee4:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  404ee7:	48 63 d2             	movsxd rdx,edx
  404eea:	48 83 c2 0c          	add    rdx,0xc
  404eee:	8b 14 90             	mov    edx,DWORD PTR [rax+rdx*4]
  404ef1:	8b 85 8c fb ff ff    	mov    eax,DWORD PTR [rbp-0x474]
  404ef7:	39 c2                	cmp    edx,eax
  404ef9:	75 20                	jne    404f1b <do_recv+0x53f>
  404efb:	48 8b 05 de 34 21 00 	mov    rax,QWORD PTR [rip+0x2134de]        # 6183e0 <stderr@GLIBC_2.2.5>
  404f02:	48 89 c1             	mov    rcx,rax
  404f05:	ba 17 00 00 00       	mov    edx,0x17
  404f0a:	be 01 00 00 00       	mov    esi,0x1
  404f0f:	bf 94 35 41 00       	mov    edi,0x413594
  404f14:	e8 f7 cb ff ff       	call   401b10 <fwrite@plt>
  404f19:	eb 0a                	jmp    404f25 <do_recv+0x549>
  404f1b:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  404f1f:	83 7d e4 04          	cmp    DWORD PTR [rbp-0x1c],0x4
  404f23:	7e bb                	jle    404ee0 <do_recv+0x504>
  404f25:	83 7d e4 05          	cmp    DWORD PTR [rbp-0x1c],0x5
  404f29:	0f 85 6a 05 00 00    	jne    405499 <do_recv+0xabd>
  404f2f:	48 8b 05 aa 34 21 00 	mov    rax,QWORD PTR [rip+0x2134aa]        # 6183e0 <stderr@GLIBC_2.2.5>
  404f36:	48 89 c1             	mov    rcx,rax
  404f39:	ba 0f 00 00 00       	mov    edx,0xf
  404f3e:	be 01 00 00 00       	mov    esi,0x1
  404f43:	bf ac 35 41 00       	mov    edi,0x4135ac
  404f48:	e8 c3 cb ff ff       	call   401b10 <fwrite@plt>
  404f4d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404f51:	8b 40 44             	mov    eax,DWORD PTR [rax+0x44]
  404f54:	83 f8 03             	cmp    eax,0x3
  404f57:	7e 0d                	jle    404f66 <do_recv+0x58a>
  404f59:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404f5d:	c7 40 44 00 00 00 00 	mov    DWORD PTR [rax+0x44],0x0
  404f64:	eb 11                	jmp    404f77 <do_recv+0x59b>
  404f66:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404f6a:	8b 40 44             	mov    eax,DWORD PTR [rax+0x44]
  404f6d:	8d 50 01             	lea    edx,[rax+0x1]
  404f70:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404f74:	89 50 44             	mov    DWORD PTR [rax+0x44],edx
  404f77:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404f7b:	8b 48 44             	mov    ecx,DWORD PTR [rax+0x44]
  404f7e:	8b 95 8c fb ff ff    	mov    edx,DWORD PTR [rbp-0x474]
  404f84:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  404f88:	48 63 c9             	movsxd rcx,ecx
  404f8b:	48 83 c1 0c          	add    rcx,0xc
  404f8f:	89 14 88             	mov    DWORD PTR [rax+rcx*4],edx
  404f92:	0f b6 85 00 fb ff ff 	movzx  eax,BYTE PTR [rbp-0x500]
  404f99:	3c 2b                	cmp    al,0x2b
  404f9b:	0f 85 7f 02 00 00    	jne    405220 <do_recv+0x844>
  404fa1:	48 8d 85 40 df ff ff 	lea    rax,[rbp-0x20c0]
  404fa8:	ba 00 04 00 00       	mov    edx,0x400
  404fad:	be 00 00 00 00       	mov    esi,0x0
  404fb2:	48 89 c7             	mov    rdi,rax
  404fb5:	e8 f6 c7 ff ff       	call   4017b0 <memset@plt>
  404fba:	bf c0 35 41 00       	mov    edi,0x4135c0
  404fbf:	b8 00 00 00 00       	mov    eax,0x0
  404fc4:	e8 9a d4 00 00       	call   412463 <db_query_store_result>
  404fc9:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  404fcd:	c7 45 c4 00 00 00 00 	mov    DWORD PTR [rbp-0x3c],0x0
  404fd4:	e9 9f 00 00 00       	jmp    405078 <do_recv+0x69c>
  404fd9:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  404fdd:	48 83 c0 08          	add    rax,0x8
  404fe1:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  404fe4:	48 8b 05 f5 33 21 00 	mov    rax,QWORD PTR [rip+0x2133f5]        # 6183e0 <stderr@GLIBC_2.2.5>
  404feb:	be e7 35 41 00       	mov    esi,0x4135e7
  404ff0:	48 89 c7             	mov    rdi,rax
  404ff3:	b8 00 00 00 00       	mov    eax,0x0
  404ff8:	e8 d3 c9 ff ff       	call   4019d0 <fprintf@plt>
  404ffd:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  405001:	48 83 c0 08          	add    rax,0x8
  405005:	48 8b 00             	mov    rax,QWORD PTR [rax]
  405008:	48 85 c0             	test   rax,rax
  40500b:	74 46                	je     405053 <do_recv+0x677>
  40500d:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  405011:	48 83 c0 08          	add    rax,0x8
  405015:	48 8b 00             	mov    rax,QWORD PTR [rax]
  405018:	48 89 c7             	mov    rdi,rax
  40501b:	e8 a0 ca ff ff       	call   401ac0 <strdup@plt>
  405020:	48 89 c2             	mov    rdx,rax
  405023:	8b 45 c4             	mov    eax,DWORD PTR [rbp-0x3c]
  405026:	48 98                	cdqe
  405028:	48 89 94 c5 b0 de ff 	mov    QWORD PTR [rbp+rax*8-0x2150],rdx
  40502f:	ff 
  405030:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  405034:	48 83 c0 08          	add    rax,0x8
  405038:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40503b:	48 89 c7             	mov    rdi,rax
  40503e:	e8 1d c7 ff ff       	call   401760 <strlen@plt>
  405043:	89 c2                	mov    edx,eax
  405045:	8b 45 c4             	mov    eax,DWORD PTR [rbp-0x3c]
  405048:	48 98                	cdqe
  40504a:	89 94 85 80 de ff ff 	mov    DWORD PTR [rbp+rax*4-0x2180],edx
  405051:	eb 21                	jmp    405074 <do_recv+0x698>
  405053:	8b 45 c4             	mov    eax,DWORD PTR [rbp-0x3c]
  405056:	48 98                	cdqe
  405058:	c7 84 85 80 de ff ff 	mov    DWORD PTR [rbp+rax*4-0x2180],0x0
  40505f:	00 00 00 00 
  405063:	8b 45 c4             	mov    eax,DWORD PTR [rbp-0x3c]
  405066:	48 98                	cdqe
  405068:	48 c7 84 c5 b0 de ff 	mov    QWORD PTR [rbp+rax*8-0x2150],0x0
  40506f:	ff 00 00 00 00 
  405074:	83 45 c4 01          	add    DWORD PTR [rbp-0x3c],0x1
  405078:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40507c:	48 89 c7             	mov    rdi,rax
  40507f:	e8 8f d1 00 00       	call   412213 <db_fetch_row>
  405084:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  405088:	48 83 7d a8 00       	cmp    QWORD PTR [rbp-0x58],0x0
  40508d:	74 0a                	je     405099 <do_recv+0x6bd>
  40508f:	83 7d c4 09          	cmp    DWORD PTR [rbp-0x3c],0x9
  405093:	0f 8e 40 ff ff ff    	jle    404fd9 <do_recv+0x5fd>
  405099:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40509d:	48 89 c7             	mov    rdi,rax
  4050a0:	e8 96 d1 00 00       	call   41223b <db_free_result>
  4050a5:	48 8d 85 40 df ff ff 	lea    rax,[rbp-0x20c0]
  4050ac:	ba 00 04 00 00       	mov    edx,0x400
  4050b1:	be 00 00 00 00       	mov    esi,0x0
  4050b6:	48 89 c7             	mov    rdi,rax
  4050b9:	e8 f2 c6 ff ff       	call   4017b0 <memset@plt>
  4050be:	48 8d 85 00 fb ff ff 	lea    rax,[rbp-0x500]
  4050c5:	48 83 c0 05          	add    rax,0x5
  4050c9:	48 89 45 a0          	mov    QWORD PTR [rbp-0x60],rax
  4050cd:	48 8b 4d a0          	mov    rcx,QWORD PTR [rbp-0x60]
  4050d1:	48 8b 55 a0          	mov    rdx,QWORD PTR [rbp-0x60]
  4050d5:	48 8b 45 a0          	mov    rax,QWORD PTR [rbp-0x60]
  4050d9:	48 89 c6             	mov    rsi,rax
  4050dc:	bf f8 35 41 00       	mov    edi,0x4135f8
  4050e1:	b8 00 00 00 00       	mov    eax,0x0
  4050e6:	e8 78 d3 00 00       	call   412463 <db_query_store_result>
  4050eb:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  4050ef:	c7 45 c4 00 00 00 00 	mov    DWORD PTR [rbp-0x3c],0x0
  4050f6:	e9 f3 00 00 00       	jmp    4051ee <do_recv+0x812>
  4050fb:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4050ff:	48 8b 00             	mov    rax,QWORD PTR [rax]
  405102:	48 89 c7             	mov    rdi,rax
  405105:	e8 26 c9 ff ff       	call   401a30 <atoi@plt>
  40510a:	89 45 c0             	mov    DWORD PTR [rbp-0x40],eax
  40510d:	8b 45 c0             	mov    eax,DWORD PTR [rbp-0x40]
  405110:	89 c6                	mov    esi,eax
  405112:	bf e4 36 41 00       	mov    edi,0x4136e4
  405117:	b8 00 00 00 00       	mov    eax,0x0
  40511c:	e8 6f c5 ff ff       	call   401690 <printf@plt>
  405121:	8b 45 c0             	mov    eax,DWORD PTR [rbp-0x40]
  405124:	83 e8 01             	sub    eax,0x1
  405127:	48 98                	cdqe
  405129:	8b 84 85 80 de ff ff 	mov    eax,DWORD PTR [rbp+rax*4-0x2180]
  405130:	48 63 d0             	movsxd rdx,eax
  405133:	8b 45 c0             	mov    eax,DWORD PTR [rbp-0x40]
  405136:	83 e8 01             	sub    eax,0x1
  405139:	48 98                	cdqe
  40513b:	48 8b 8c c5 b0 de ff 	mov    rcx,QWORD PTR [rbp+rax*8-0x2150]
  405142:	ff 
  405143:	48 8d 85 00 fb ff ff 	lea    rax,[rbp-0x500]
  40514a:	48 89 ce             	mov    rsi,rcx
  40514d:	48 89 c7             	mov    rdi,rax
  405150:	e8 2b c6 ff ff       	call   401780 <strncmp@plt>
  405155:	85 c0                	test   eax,eax
  405157:	0f 85 8d 00 00 00    	jne    4051ea <do_recv+0x80e>
  40515d:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  405161:	48 83 c0 08          	add    rax,0x8
  405165:	48 8b 00             	mov    rax,QWORD PTR [rax]
  405168:	8b 55 c0             	mov    edx,DWORD PTR [rbp-0x40]
  40516b:	83 ea 01             	sub    edx,0x1
  40516e:	48 63 d2             	movsxd rdx,edx
  405171:	8b 94 95 80 de ff ff 	mov    edx,DWORD PTR [rbp+rdx*4-0x2180]
  405178:	48 63 d2             	movsxd rdx,edx
  40517b:	48 8d 8d 00 fb ff ff 	lea    rcx,[rbp-0x500]
  405182:	48 01 ca             	add    rdx,rcx
  405185:	48 89 c6             	mov    rsi,rax
  405188:	48 89 d7             	mov    rdi,rdx
  40518b:	e8 30 c8 ff ff       	call   4019c0 <strcmp@plt>
  405190:	85 c0                	test   eax,eax
  405192:	75 56                	jne    4051ea <do_recv+0x80e>
  405194:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  405198:	48 83 c0 18          	add    rax,0x18
  40519c:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40519f:	48 8d 85 00 df ff ff 	lea    rax,[rbp-0x2100]
  4051a6:	ba 40 00 00 00       	mov    edx,0x40
  4051ab:	48 89 ce             	mov    rsi,rcx
  4051ae:	48 89 c7             	mov    rdi,rax
  4051b1:	e8 ea c5 ff ff       	call   4017a0 <strncpy@plt>
  4051b6:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4051ba:	48 83 c0 10          	add    rax,0x10
  4051be:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4051c1:	48 89 c7             	mov    rdi,rax
  4051c4:	e8 67 c8 ff ff       	call   401a30 <atoi@plt>
  4051c9:	89 45 dc             	mov    DWORD PTR [rbp-0x24],eax
  4051cc:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4051d0:	48 83 c0 20          	add    rax,0x20
  4051d4:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4051d7:	48 89 c7             	mov    rdi,rax
  4051da:	e8 51 c8 ff ff       	call   401a30 <atoi@plt>
  4051df:	88 45 db             	mov    BYTE PTR [rbp-0x25],al
  4051e2:	8b 45 c0             	mov    eax,DWORD PTR [rbp-0x40]
  4051e5:	89 45 d4             	mov    DWORD PTR [rbp-0x2c],eax
  4051e8:	eb 25                	jmp    40520f <do_recv+0x833>
  4051ea:	83 45 c4 01          	add    DWORD PTR [rbp-0x3c],0x1
  4051ee:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  4051f2:	48 89 c7             	mov    rdi,rax
  4051f5:	e8 19 d0 00 00       	call   412213 <db_fetch_row>
  4051fa:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  4051fe:	48 83 7d a8 00       	cmp    QWORD PTR [rbp-0x58],0x0
  405203:	74 0a                	je     40520f <do_recv+0x833>
  405205:	83 7d c4 09          	cmp    DWORD PTR [rbp-0x3c],0x9
  405209:	0f 8e ec fe ff ff    	jle    4050fb <do_recv+0x71f>
  40520f:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  405213:	48 89 c7             	mov    rdi,rax
  405216:	e8 20 d0 00 00       	call   41223b <db_free_result>
  40521b:	e9 c4 00 00 00       	jmp    4052e4 <do_recv+0x908>
  405220:	48 8d 85 00 fb ff ff 	lea    rax,[rbp-0x500]
  405227:	48 89 45 98          	mov    QWORD PTR [rbp-0x68],rax
  40522b:	48 8b 4d 98          	mov    rcx,QWORD PTR [rbp-0x68]
  40522f:	48 8b 55 98          	mov    rdx,QWORD PTR [rbp-0x68]
  405233:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  405237:	48 89 c6             	mov    rsi,rax
  40523a:	bf f8 36 41 00       	mov    edi,0x4136f8
  40523f:	b8 00 00 00 00       	mov    eax,0x0
  405244:	e8 1a d2 00 00       	call   412463 <db_query_store_result>
  405249:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  40524d:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  405251:	48 89 c7             	mov    rdi,rax
  405254:	e8 ba cf 00 00       	call   412213 <db_fetch_row>
  405259:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  40525d:	48 83 7d a8 00       	cmp    QWORD PTR [rbp-0x58],0x0
  405262:	74 74                	je     4052d8 <do_recv+0x8fc>
  405264:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  405268:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40526b:	48 89 c7             	mov    rdi,rax
  40526e:	e8 bd c7 ff ff       	call   401a30 <atoi@plt>
  405273:	89 45 d4             	mov    DWORD PTR [rbp-0x2c],eax
  405276:	8b 45 c0             	mov    eax,DWORD PTR [rbp-0x40]
  405279:	89 c6                	mov    esi,eax
  40527b:	bf e4 36 41 00       	mov    edi,0x4136e4
  405280:	b8 00 00 00 00       	mov    eax,0x0
  405285:	e8 06 c4 ff ff       	call   401690 <printf@plt>
  40528a:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  40528e:	48 83 c0 18          	add    rax,0x18
  405292:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  405295:	48 8d 85 00 df ff ff 	lea    rax,[rbp-0x2100]
  40529c:	ba 40 00 00 00       	mov    edx,0x40
  4052a1:	48 89 ce             	mov    rsi,rcx
  4052a4:	48 89 c7             	mov    rdi,rax
  4052a7:	e8 f4 c4 ff ff       	call   4017a0 <strncpy@plt>
  4052ac:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4052b0:	48 83 c0 10          	add    rax,0x10
  4052b4:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4052b7:	48 89 c7             	mov    rdi,rax
  4052ba:	e8 71 c7 ff ff       	call   401a30 <atoi@plt>
  4052bf:	89 45 dc             	mov    DWORD PTR [rbp-0x24],eax
  4052c2:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4052c6:	48 83 c0 20          	add    rax,0x20
  4052ca:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4052cd:	48 89 c7             	mov    rdi,rax
  4052d0:	e8 5b c7 ff ff       	call   401a30 <atoi@plt>
  4052d5:	88 45 db             	mov    BYTE PTR [rbp-0x25],al
  4052d8:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  4052dc:	48 89 c7             	mov    rdi,rax
  4052df:	e8 57 cf 00 00       	call   41223b <db_free_result>
  4052e4:	48 8d 85 40 df ff ff 	lea    rax,[rbp-0x20c0]
  4052eb:	ba 00 04 00 00       	mov    edx,0x400
  4052f0:	be 00 00 00 00       	mov    esi,0x0
  4052f5:	48 89 c7             	mov    rdi,rax
  4052f8:	e8 b3 c4 ff ff       	call   4017b0 <memset@plt>
  4052fd:	0f b6 85 20 de ff ff 	movzx  eax,BYTE PTR [rbp-0x21e0]
  405304:	84 c0                	test   al,al
  405306:	74 09                	je     405311 <do_recv+0x935>
  405308:	48 8d 85 20 de ff ff 	lea    rax,[rbp-0x21e0]
  40530f:	eb 05                	jmp    405316 <do_recv+0x93a>
  405311:	b8 d6 37 41 00       	mov    eax,0x4137d6
  405316:	44 0f be 45 db       	movsx  r8d,BYTE PTR [rbp-0x25]
  40531b:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40531f:	48 8b 32             	mov    rsi,QWORD PTR [rdx]
  405322:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  405326:	44 8b 4a 08          	mov    r9d,DWORD PTR [rdx+0x8]
  40532a:	4c 8d 95 00 ef ff ff 	lea    r10,[rbp-0x1100]
  405331:	8b 4d d4             	mov    ecx,DWORD PTR [rbp-0x2c]
  405334:	48 8d 95 00 fb ff ff 	lea    rdx,[rbp-0x500]
  40533b:	48 8d bd 40 df ff ff 	lea    rdi,[rbp-0x20c0]
  405342:	48 89 44 24 28       	mov    QWORD PTR [rsp+0x28],rax
  405347:	48 8d 85 40 de ff ff 	lea    rax,[rbp-0x21c0]
  40534e:	48 89 44 24 20       	mov    QWORD PTR [rsp+0x20],rax
  405353:	44 89 44 24 18       	mov    DWORD PTR [rsp+0x18],r8d
  405358:	48 8d 85 00 df ff ff 	lea    rax,[rbp-0x2100]
  40535f:	48 89 44 24 10       	mov    QWORD PTR [rsp+0x10],rax
  405364:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  405367:	89 44 24 08          	mov    DWORD PTR [rsp+0x8],eax
  40536b:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  40536f:	4d 89 d0             	mov    r8,r10
  405372:	be f0 37 41 00       	mov    esi,0x4137f0
  405377:	b8 00 00 00 00       	mov    eax,0x0
  40537c:	e8 6f c3 ff ff       	call   4016f0 <sprintf@plt>
  405381:	48 8d 85 40 df ff ff 	lea    rax,[rbp-0x20c0]
  405388:	48 89 c7             	mov    rdi,rax
  40538b:	e8 e0 f0 ff ff       	call   404470 <WriteToLog>
  405390:	48 8d 85 40 df ff ff 	lea    rax,[rbp-0x20c0]
  405397:	48 89 c7             	mov    rdi,rax
  40539a:	b8 00 00 00 00       	mov    eax,0x0
  40539f:	e8 cb ce 00 00       	call   41226f <db_query>
  4053a4:	bf 9f 38 41 00       	mov    edi,0x41389f
  4053a9:	b8 00 00 00 00       	mov    eax,0x0
  4053ae:	e8 b0 d0 00 00       	call   412463 <db_query_store_result>
  4053b3:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  4053b7:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  4053bb:	48 89 c7             	mov    rdi,rax
  4053be:	e8 50 ce 00 00       	call   412213 <db_fetch_row>
  4053c3:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  4053c7:	48 83 7d a8 00       	cmp    QWORD PTR [rbp-0x58],0x0
  4053cc:	74 1b                	je     4053e9 <do_recv+0xa0d>
  4053ce:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4053d2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4053d5:	48 89 c7             	mov    rdi,rax
  4053d8:	e8 53 c6 ff ff       	call   401a30 <atoi@plt>
  4053dd:	89 c6                	mov    esi,eax
  4053df:	bf b7 38 41 00       	mov    edi,0x4138b7
  4053e4:	e8 83 e5 ff ff       	call   40396c <send_json>
  4053e9:	48 83 7d b0 00       	cmp    QWORD PTR [rbp-0x50],0x0
  4053ee:	74 0c                	je     4053fc <do_recv+0xa20>
  4053f0:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  4053f4:	48 89 c7             	mov    rdi,rax
  4053f7:	e8 3f ce 00 00       	call   41223b <db_free_result>
  4053fc:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405400:	8b b0 40 01 00 00    	mov    esi,DWORD PTR [rax+0x140]
  405406:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40540a:	44 8b 40 10          	mov    r8d,DWORD PTR [rax+0x10]
  40540e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405412:	48 8b 38             	mov    rdi,QWORD PTR [rax]
  405415:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405419:	8b 48 0c             	mov    ecx,DWORD PTR [rax+0xc]
  40541c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405420:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  405423:	48 8d 85 00 ef ff ff 	lea    rax,[rbp-0x1100]
  40542a:	89 34 24             	mov    DWORD PTR [rsp],esi
  40542d:	45 89 c1             	mov    r9d,r8d
  405430:	49 89 f8             	mov    r8,rdi
  405433:	be 01 00 00 00       	mov    esi,0x1
  405438:	48 89 c7             	mov    rdi,rax
  40543b:	e8 9b 86 00 00       	call   40dadb <check_return_msg>
  405440:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405444:	c7 80 40 01 00 00 00 	mov    DWORD PTR [rax+0x140],0x0
  40544b:	00 00 00 
  40544e:	bf bc 38 41 00       	mov    edi,0x4138bc
  405453:	e8 18 f0 ff ff       	call   404470 <WriteToLog>
  405458:	bf d5 38 41 00       	mov    edi,0x4138d5
  40545d:	e8 1e c4 ff ff       	call   401880 <system@plt>
  405462:	bf f0 38 41 00       	mov    edi,0x4138f0
  405467:	e8 14 c4 ff ff       	call   401880 <system@plt>
  40546c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405470:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  405473:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405477:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  40547a:	48 8d 8d 00 ef ff ff 	lea    rcx,[rbp-0x1100]
  405481:	48 8d 95 00 fb ff ff 	lea    rdx,[rbp-0x500]
  405488:	89 c7                	mov    edi,eax
  40548a:	e8 91 e5 ff ff       	call   403a20 <check_email_forward_sms>
  40548f:	bf 1a 39 41 00       	mov    edi,0x41391a
  405494:	e8 d7 ef ff ff       	call   404470 <WriteToLog>
  405499:	8b 95 8c fb ff ff    	mov    edx,DWORD PTR [rbp-0x474]
  40549f:	48 8d 85 90 fb ff ff 	lea    rax,[rbp-0x470]
  4054a6:	be 30 39 41 00       	mov    esi,0x413930
  4054ab:	48 89 c7             	mov    rdi,rax
  4054ae:	b8 00 00 00 00       	mov    eax,0x0
  4054b3:	e8 38 c2 ff ff       	call   4016f0 <sprintf@plt>
  4054b8:	bf 3e 39 41 00       	mov    edi,0x41393e
  4054bd:	e8 4e c5 ff ff       	call   401a10 <puts@plt>
  4054c2:	8b 9d 0c de ff ff    	mov    ebx,DWORD PTR [rbp-0x21f4]
  4054c8:	48 8d 85 90 fb ff ff 	lea    rax,[rbp-0x470]
  4054cf:	48 89 c7             	mov    rdi,rax
  4054d2:	e8 89 c2 ff ff       	call   401760 <strlen@plt>
  4054d7:	48 89 c2             	mov    rdx,rax
  4054da:	8b 05 08 43 21 00    	mov    eax,DWORD PTR [rip+0x214308]        # 6197e8 <phpsock>
  4054e0:	48 8b 8d 10 de ff ff 	mov    rcx,QWORD PTR [rbp-0x21f0]
  4054e7:	48 8d b5 90 fb ff ff 	lea    rsi,[rbp-0x470]
  4054ee:	41 89 d9             	mov    r9d,ebx
  4054f1:	49 89 c8             	mov    r8,rcx
  4054f4:	b9 00 00 00 00       	mov    ecx,0x0
  4054f9:	89 c7                	mov    edi,eax
  4054fb:	e8 b0 c1 ff ff       	call   4016b0 <sendto@plt>
  405500:	48 85 c0             	test   rax,rax
  405503:	79 0a                	jns    40550f <do_recv+0xb33>
  405505:	bf 60 33 41 00       	mov    edi,0x413360
  40550a:	e8 61 ef ff ff       	call   404470 <WriteToLog>
  40550f:	48 81 c4 28 22 00 00 	add    rsp,0x2228
  405516:	5b                   	pop    rbx
  405517:	5d                   	pop    rbp
  405518:	c3                   	ret

0000000000405519 <do_ussn>:
  405519:	55                   	push   rbp
  40551a:	48 89 e5             	mov    rbp,rsp
  40551d:	53                   	push   rbx
  40551e:	48 81 ec 68 18 00 00 	sub    rsp,0x1868
  405525:	48 89 bd a8 e7 ff ff 	mov    QWORD PTR [rbp-0x1858],rdi
  40552c:	48 89 b5 a0 e7 ff ff 	mov    QWORD PTR [rbp-0x1860],rsi
  405533:	89 95 9c e7 ff ff    	mov    DWORD PTR [rbp-0x1864],edx
  405539:	48 8b 05 c8 2e 21 00 	mov    rax,QWORD PTR [rip+0x212ec8]        # 618408 <kahead>
  405540:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  405544:	48 8d b5 d0 fb ff ff 	lea    rsi,[rbp-0x430]
  40554b:	b8 00 00 00 00       	mov    eax,0x0
  405550:	ba 80 00 00 00       	mov    edx,0x80
  405555:	48 89 f7             	mov    rdi,rsi
  405558:	48 89 d1             	mov    rcx,rdx
  40555b:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40555e:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [rbp-0x20],0x0
  405565:	48 8d b5 80 fb ff ff 	lea    rsi,[rbp-0x480]
  40556c:	b8 00 00 00 00       	mov    eax,0x0
  405571:	ba 08 00 00 00       	mov    edx,0x8
  405576:	48 89 f7             	mov    rdi,rsi
  405579:	48 89 d1             	mov    rcx,rdx
  40557c:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40557f:	48 8d 95 a0 f5 ff ff 	lea    rdx,[rbp-0xa60]
  405586:	b8 00 00 00 00       	mov    eax,0x0
  40558b:	b9 bb 00 00 00       	mov    ecx,0xbb
  405590:	48 89 d7             	mov    rdi,rdx
  405593:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  405596:	48 89 fa             	mov    rdx,rdi
  405599:	89 02                	mov    DWORD PTR [rdx],eax
  40559b:	48 83 c2 04          	add    rdx,0x4
  40559f:	48 8d 95 c0 ef ff ff 	lea    rdx,[rbp-0x1040]
  4055a6:	b8 00 00 00 00       	mov    eax,0x0
  4055ab:	b9 bb 00 00 00       	mov    ecx,0xbb
  4055b0:	48 89 d7             	mov    rdi,rdx
  4055b3:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4055b6:	48 89 fa             	mov    rdx,rdi
  4055b9:	89 02                	mov    DWORD PTR [rdx],eax
  4055bb:	48 83 c2 04          	add    rdx,0x4
  4055bf:	48 8d b5 80 ef ff ff 	lea    rsi,[rbp-0x1080]
  4055c6:	b8 00 00 00 00       	mov    eax,0x0
  4055cb:	ba 08 00 00 00       	mov    edx,0x8
  4055d0:	48 89 f7             	mov    rdi,rsi
  4055d3:	48 89 d1             	mov    rcx,rdx
  4055d6:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4055d9:	48 8d b5 b0 e7 ff ff 	lea    rsi,[rbp-0x1850]
  4055e0:	b8 00 00 00 00       	mov    eax,0x0
  4055e5:	ba fa 00 00 00       	mov    edx,0xfa
  4055ea:	48 89 f7             	mov    rdi,rsi
  4055ed:	48 89 d1             	mov    rcx,rdx
  4055f0:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4055f3:	48 8d 85 a0 f5 ff ff 	lea    rax,[rbp-0xa60]
  4055fa:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  4055fe:	48 8d bd a0 f5 ff ff 	lea    rdi,[rbp-0xa60]
  405605:	48 8d b5 80 ef ff ff 	lea    rsi,[rbp-0x1080]
  40560c:	48 8d 8d 80 fb ff ff 	lea    rcx,[rbp-0x480]
  405613:	48 8d 95 cc fb ff ff 	lea    rdx,[rbp-0x434]
  40561a:	48 8b 85 a8 e7 ff ff 	mov    rax,QWORD PTR [rbp-0x1858]
  405621:	49 89 f9             	mov    r9,rdi
  405624:	49 89 f0             	mov    r8,rsi
  405627:	be 50 39 41 00       	mov    esi,0x413950
  40562c:	48 89 c7             	mov    rdi,rax
  40562f:	b8 00 00 00 00       	mov    eax,0x0
  405634:	e8 c7 c2 ff ff       	call   401900 <__isoc99_sscanf@plt>
  405639:	eb 40                	jmp    40567b <do_ussn+0x162>
  40563b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40563f:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  405642:	3c 27                	cmp    al,0x27
  405644:	75 13                	jne    405659 <do_ussn+0x140>
  405646:	8b 45 e0             	mov    eax,DWORD PTR [rbp-0x20]
  405649:	8d 50 01             	lea    edx,[rax+0x1]
  40564c:	89 55 e0             	mov    DWORD PTR [rbp-0x20],edx
  40564f:	48 98                	cdqe
  405651:	c6 84 05 c0 ef ff ff 	mov    BYTE PTR [rbp+rax*1-0x1040],0x5c
  405658:	5c 
  405659:	8b 55 e0             	mov    edx,DWORD PTR [rbp-0x20]
  40565c:	8d 42 01             	lea    eax,[rdx+0x1]
  40565f:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  405662:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  405666:	48 8d 48 01          	lea    rcx,[rax+0x1]
  40566a:	48 89 4d d8          	mov    QWORD PTR [rbp-0x28],rcx
  40566e:	0f b6 08             	movzx  ecx,BYTE PTR [rax]
  405671:	48 63 c2             	movsxd rax,edx
  405674:	88 8c 05 c0 ef ff ff 	mov    BYTE PTR [rbp+rax*1-0x1040],cl
  40567b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40567f:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  405682:	84 c0                	test   al,al
  405684:	75 b5                	jne    40563b <do_ussn+0x122>
  405686:	eb 4c                	jmp    4056d4 <do_ussn+0x1bb>
  405688:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40568c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40568f:	48 8d 95 80 fb ff ff 	lea    rdx,[rbp-0x480]
  405696:	48 89 d6             	mov    rsi,rdx
  405699:	48 89 c7             	mov    rdi,rax
  40569c:	e8 1f c3 ff ff       	call   4019c0 <strcmp@plt>
  4056a1:	85 c0                	test   eax,eax
  4056a3:	75 20                	jne    4056c5 <do_ussn+0x1ac>
  4056a5:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4056a9:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  4056ad:	48 8d 95 80 ef ff ff 	lea    rdx,[rbp-0x1080]
  4056b4:	48 89 d6             	mov    rsi,rdx
  4056b7:	48 89 c7             	mov    rdi,rax
  4056ba:	e8 01 c3 ff ff       	call   4019c0 <strcmp@plt>
  4056bf:	85 c0                	test   eax,eax
  4056c1:	75 02                	jne    4056c5 <do_ussn+0x1ac>
  4056c3:	eb 16                	jmp    4056db <do_ussn+0x1c2>
  4056c5:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4056c9:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  4056d0:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  4056d4:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  4056d9:	75 ad                	jne    405688 <do_ussn+0x16f>
  4056db:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  4056e0:	0f 85 86 00 00 00    	jne    40576c <do_ussn+0x253>
  4056e6:	bf 38 35 41 00       	mov    edi,0x413538
  4056eb:	e8 20 c3 ff ff       	call   401a10 <puts@plt>
  4056f0:	8b 95 cc fb ff ff    	mov    edx,DWORD PTR [rbp-0x434]
  4056f6:	48 8d 8d 80 fb ff ff 	lea    rcx,[rbp-0x480]
  4056fd:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  405704:	be 80 39 41 00       	mov    esi,0x413980
  405709:	48 89 c7             	mov    rdi,rax
  40570c:	b8 00 00 00 00       	mov    eax,0x0
  405711:	e8 da bf ff ff       	call   4016f0 <sprintf@plt>
  405716:	8b 9d 9c e7 ff ff    	mov    ebx,DWORD PTR [rbp-0x1864]
  40571c:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  405723:	48 89 c7             	mov    rdi,rax
  405726:	e8 35 c0 ff ff       	call   401760 <strlen@plt>
  40572b:	48 89 c2             	mov    rdx,rax
  40572e:	8b 05 b4 40 21 00    	mov    eax,DWORD PTR [rip+0x2140b4]        # 6197e8 <phpsock>
  405734:	48 8b 8d a0 e7 ff ff 	mov    rcx,QWORD PTR [rbp-0x1860]
  40573b:	48 8d b5 d0 fb ff ff 	lea    rsi,[rbp-0x430]
  405742:	41 89 d9             	mov    r9d,ebx
  405745:	49 89 c8             	mov    r8,rcx
  405748:	b9 00 00 00 00       	mov    ecx,0x0
  40574d:	89 c7                	mov    edi,eax
  40574f:	e8 5c bf ff ff       	call   4016b0 <sendto@plt>
  405754:	48 85 c0             	test   rax,rax
  405757:	0f 89 fe 01 00 00    	jns    40595b <do_ussn+0x442>
  40575d:	bf 60 33 41 00       	mov    edi,0x413360
  405762:	e8 09 ed ff ff       	call   404470 <WriteToLog>
  405767:	e9 ef 01 00 00       	jmp    40595b <do_ussn+0x442>
  40576c:	48 8d 85 c0 ef ff ff 	lea    rax,[rbp-0x1040]
  405773:	48 89 c6             	mov    rsi,rax
  405776:	bf b5 39 41 00       	mov    edi,0x4139b5
  40577b:	b8 00 00 00 00       	mov    eax,0x0
  405780:	e8 0b bf ff ff       	call   401690 <printf@plt>
  405785:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  40578c:	eb 3f                	jmp    4057cd <do_ussn+0x2b4>
  40578e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405792:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  405795:	48 63 d2             	movsxd rdx,edx
  405798:	48 83 c2 0c          	add    rdx,0xc
  40579c:	8b 14 90             	mov    edx,DWORD PTR [rax+rdx*4]
  40579f:	8b 85 cc fb ff ff    	mov    eax,DWORD PTR [rbp-0x434]
  4057a5:	39 c2                	cmp    edx,eax
  4057a7:	75 20                	jne    4057c9 <do_ussn+0x2b0>
  4057a9:	48 8b 05 30 2c 21 00 	mov    rax,QWORD PTR [rip+0x212c30]        # 6183e0 <stderr@GLIBC_2.2.5>
  4057b0:	48 89 c1             	mov    rcx,rax
  4057b3:	ba 17 00 00 00       	mov    edx,0x17
  4057b8:	be 01 00 00 00       	mov    esi,0x1
  4057bd:	bf 94 35 41 00       	mov    edi,0x413594
  4057c2:	e8 49 c3 ff ff       	call   401b10 <fwrite@plt>
  4057c7:	eb 0a                	jmp    4057d3 <do_ussn+0x2ba>
  4057c9:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  4057cd:	83 7d e4 04          	cmp    DWORD PTR [rbp-0x1c],0x4
  4057d1:	7e bb                	jle    40578e <do_ussn+0x275>
  4057d3:	83 7d e4 05          	cmp    DWORD PTR [rbp-0x1c],0x5
  4057d7:	0f 85 cb 00 00 00    	jne    4058a8 <do_ussn+0x38f>
  4057dd:	48 8b 05 fc 2b 21 00 	mov    rax,QWORD PTR [rip+0x212bfc]        # 6183e0 <stderr@GLIBC_2.2.5>
  4057e4:	48 89 c1             	mov    rcx,rax
  4057e7:	ba 0f 00 00 00       	mov    edx,0xf
  4057ec:	be 01 00 00 00       	mov    esi,0x1
  4057f1:	bf ac 35 41 00       	mov    edi,0x4135ac
  4057f6:	e8 15 c3 ff ff       	call   401b10 <fwrite@plt>
  4057fb:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4057ff:	8b 40 44             	mov    eax,DWORD PTR [rax+0x44]
  405802:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  405805:	83 ea 01             	sub    edx,0x1
  405808:	39 d0                	cmp    eax,edx
  40580a:	75 0d                	jne    405819 <do_ussn+0x300>
  40580c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405810:	c7 40 44 00 00 00 00 	mov    DWORD PTR [rax+0x44],0x0
  405817:	eb 11                	jmp    40582a <do_ussn+0x311>
  405819:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40581d:	8b 40 44             	mov    eax,DWORD PTR [rax+0x44]
  405820:	8d 50 01             	lea    edx,[rax+0x1]
  405823:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405827:	89 50 44             	mov    DWORD PTR [rax+0x44],edx
  40582a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40582e:	8b 48 44             	mov    ecx,DWORD PTR [rax+0x44]
  405831:	8b 95 cc fb ff ff    	mov    edx,DWORD PTR [rbp-0x434]
  405837:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40583b:	48 63 c9             	movsxd rcx,ecx
  40583e:	48 83 c1 0c          	add    rcx,0xc
  405842:	89 14 88             	mov    DWORD PTR [rax+rcx*4],edx
  405845:	48 8d 85 b0 e7 ff ff 	lea    rax,[rbp-0x1850]
  40584c:	ba 00 04 00 00       	mov    edx,0x400
  405851:	be 00 00 00 00       	mov    esi,0x0
  405856:	48 89 c7             	mov    rdi,rax
  405859:	e8 52 bf ff ff       	call   4017b0 <memset@plt>
  40585e:	48 8d 8d c0 ef ff ff 	lea    rcx,[rbp-0x1040]
  405865:	48 8d 95 80 fb ff ff 	lea    rdx,[rbp-0x480]
  40586c:	48 8d 85 b0 e7 ff ff 	lea    rax,[rbp-0x1850]
  405873:	be c8 39 41 00       	mov    esi,0x4139c8
  405878:	48 89 c7             	mov    rdi,rax
  40587b:	b8 00 00 00 00       	mov    eax,0x0
  405880:	e8 6b be ff ff       	call   4016f0 <sprintf@plt>
  405885:	bf 1c 3a 41 00       	mov    edi,0x413a1c
  40588a:	b8 00 00 00 00       	mov    eax,0x0
  40588f:	e8 db c9 00 00       	call   41226f <db_query>
  405894:	48 8d 85 b0 e7 ff ff 	lea    rax,[rbp-0x1850]
  40589b:	48 89 c7             	mov    rdi,rax
  40589e:	b8 00 00 00 00       	mov    eax,0x0
  4058a3:	e8 c7 c9 00 00       	call   41226f <db_query>
  4058a8:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4058ac:	8b 78 10             	mov    edi,DWORD PTR [rax+0x10]
  4058af:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4058b3:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  4058b6:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4058ba:	8b 48 0c             	mov    ecx,DWORD PTR [rax+0xc]
  4058bd:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4058c1:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  4058c4:	48 8d 85 c0 ef ff ff 	lea    rax,[rbp-0x1040]
  4058cb:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  4058d2:	41 89 f9             	mov    r9d,edi
  4058d5:	49 89 f0             	mov    r8,rsi
  4058d8:	be 00 00 00 00       	mov    esi,0x0
  4058dd:	48 89 c7             	mov    rdi,rax
  4058e0:	e8 f6 81 00 00       	call   40dadb <check_return_msg>
  4058e5:	8b 95 cc fb ff ff    	mov    edx,DWORD PTR [rbp-0x434]
  4058eb:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  4058f2:	be 2d 3a 41 00       	mov    esi,0x413a2d
  4058f7:	48 89 c7             	mov    rdi,rax
  4058fa:	b8 00 00 00 00       	mov    eax,0x0
  4058ff:	e8 ec bd ff ff       	call   4016f0 <sprintf@plt>
  405904:	bf 3e 39 41 00       	mov    edi,0x41393e
  405909:	e8 02 c1 ff ff       	call   401a10 <puts@plt>
  40590e:	8b 9d 9c e7 ff ff    	mov    ebx,DWORD PTR [rbp-0x1864]
  405914:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  40591b:	48 89 c7             	mov    rdi,rax
  40591e:	e8 3d be ff ff       	call   401760 <strlen@plt>
  405923:	48 89 c2             	mov    rdx,rax
  405926:	8b 05 bc 3e 21 00    	mov    eax,DWORD PTR [rip+0x213ebc]        # 6197e8 <phpsock>
  40592c:	48 8b 8d a0 e7 ff ff 	mov    rcx,QWORD PTR [rbp-0x1860]
  405933:	48 8d b5 d0 fb ff ff 	lea    rsi,[rbp-0x430]
  40593a:	41 89 d9             	mov    r9d,ebx
  40593d:	49 89 c8             	mov    r8,rcx
  405940:	b9 00 00 00 00       	mov    ecx,0x0
  405945:	89 c7                	mov    edi,eax
  405947:	e8 64 bd ff ff       	call   4016b0 <sendto@plt>
  40594c:	48 85 c0             	test   rax,rax
  40594f:	79 0a                	jns    40595b <do_ussn+0x442>
  405951:	bf b2 34 41 00       	mov    edi,0x4134b2
  405956:	e8 15 eb ff ff       	call   404470 <WriteToLog>
  40595b:	48 81 c4 68 18 00 00 	add    rsp,0x1868
  405962:	5b                   	pop    rbx
  405963:	5d                   	pop    rbp
  405964:	c3                   	ret

0000000000405965 <do_record>:
  405965:	55                   	push   rbp
  405966:	48 89 e5             	mov    rbp,rsp
  405969:	53                   	push   rbx
  40596a:	48 81 ec 88 0a 00 00 	sub    rsp,0xa88
  405971:	48 89 bd 98 f5 ff ff 	mov    QWORD PTR [rbp-0xa68],rdi
  405978:	48 89 b5 90 f5 ff ff 	mov    QWORD PTR [rbp-0xa70],rsi
  40597f:	89 95 8c f5 ff ff    	mov    DWORD PTR [rbp-0xa74],edx
  405985:	48 8b 05 7c 2a 21 00 	mov    rax,QWORD PTR [rip+0x212a7c]        # 618408 <kahead>
  40598c:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  405990:	48 8d b5 d0 fb ff ff 	lea    rsi,[rbp-0x430]
  405997:	b8 00 00 00 00       	mov    eax,0x0
  40599c:	ba 80 00 00 00       	mov    edx,0x80
  4059a1:	48 89 f7             	mov    rdi,rsi
  4059a4:	48 89 d1             	mov    rcx,rdx
  4059a7:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4059aa:	48 8d b5 80 fb ff ff 	lea    rsi,[rbp-0x480]
  4059b1:	b8 00 00 00 00       	mov    eax,0x0
  4059b6:	ba 08 00 00 00       	mov    edx,0x8
  4059bb:	48 89 f7             	mov    rdi,rsi
  4059be:	48 89 d1             	mov    rcx,rdx
  4059c1:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4059c4:	48 8d 95 30 fb ff ff 	lea    rdx,[rbp-0x4d0]
  4059cb:	b8 00 00 00 00       	mov    eax,0x0
  4059d0:	b9 08 00 00 00       	mov    ecx,0x8
  4059d5:	48 89 d7             	mov    rdi,rdx
  4059d8:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4059db:	48 89 fa             	mov    rdx,rdi
  4059de:	88 02                	mov    BYTE PTR [rdx],al
  4059e0:	48 83 c2 01          	add    rdx,0x1
  4059e4:	48 8d b5 f0 fa ff ff 	lea    rsi,[rbp-0x510]
  4059eb:	b8 00 00 00 00       	mov    eax,0x0
  4059f0:	ba 08 00 00 00       	mov    edx,0x8
  4059f5:	48 89 f7             	mov    rdi,rsi
  4059f8:	48 89 d1             	mov    rcx,rdx
  4059fb:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4059fe:	48 8d b5 e0 f6 ff ff 	lea    rsi,[rbp-0x920]
  405a05:	b8 00 00 00 00       	mov    eax,0x0
  405a0a:	ba 80 00 00 00       	mov    edx,0x80
  405a0f:	48 89 f7             	mov    rdi,rsi
  405a12:	48 89 d1             	mov    rcx,rdx
  405a15:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  405a18:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [rbp-0x20],0x0
  405a1f:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405a26:	ba 06 00 00 00       	mov    edx,0x6
  405a2b:	be 38 3a 41 00       	mov    esi,0x413a38
  405a30:	48 89 c7             	mov    rdi,rax
  405a33:	e8 48 bd ff ff       	call   401780 <strncmp@plt>
  405a38:	85 c0                	test   eax,eax
  405a3a:	75 57                	jne    405a93 <do_record+0x12e>
  405a3c:	4c 8d 85 f0 fa ff ff 	lea    r8,[rbp-0x510]
  405a43:	48 8d bd 80 fb ff ff 	lea    rdi,[rbp-0x480]
  405a4a:	48 8d 8d cc fb ff ff 	lea    rcx,[rbp-0x434]
  405a51:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405a58:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405a5f:	48 8d b5 30 fb ff ff 	lea    rsi,[rbp-0x4d0]
  405a66:	48 89 74 24 08       	mov    QWORD PTR [rsp+0x8],rsi
  405a6b:	48 8d b5 ec fa ff ff 	lea    rsi,[rbp-0x514]
  405a72:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  405a76:	4d 89 c1             	mov    r9,r8
  405a79:	49 89 f8             	mov    r8,rdi
  405a7c:	be 40 3a 41 00       	mov    esi,0x413a40
  405a81:	48 89 c7             	mov    rdi,rax
  405a84:	b8 00 00 00 00       	mov    eax,0x0
  405a89:	e8 72 be ff ff       	call   401900 <__isoc99_sscanf@plt>
  405a8e:	e9 b6 02 00 00       	jmp    405d49 <do_record+0x3e4>
  405a93:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405a9a:	ba 06 00 00 00       	mov    edx,0x6
  405a9f:	be 73 3a 41 00       	mov    esi,0x413a73
  405aa4:	48 89 c7             	mov    rdi,rax
  405aa7:	e8 d4 bc ff ff       	call   401780 <strncmp@plt>
  405aac:	85 c0                	test   eax,eax
  405aae:	75 4b                	jne    405afb <do_record+0x196>
  405ab0:	4c 8d 85 f0 fa ff ff 	lea    r8,[rbp-0x510]
  405ab7:	48 8d bd 80 fb ff ff 	lea    rdi,[rbp-0x480]
  405abe:	48 8d 8d cc fb ff ff 	lea    rcx,[rbp-0x434]
  405ac5:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405acc:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405ad3:	48 8d b5 e8 fa ff ff 	lea    rsi,[rbp-0x518]
  405ada:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  405ade:	4d 89 c1             	mov    r9,r8
  405ae1:	49 89 f8             	mov    r8,rdi
  405ae4:	be 80 3a 41 00       	mov    esi,0x413a80
  405ae9:	48 89 c7             	mov    rdi,rax
  405aec:	b8 00 00 00 00       	mov    eax,0x0
  405af1:	e8 0a be ff ff       	call   401900 <__isoc99_sscanf@plt>
  405af6:	e9 4e 02 00 00       	jmp    405d49 <do_record+0x3e4>
  405afb:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405b02:	ba 06 00 00 00       	mov    edx,0x6
  405b07:	be ac 3a 41 00       	mov    esi,0x413aac
  405b0c:	48 89 c7             	mov    rdi,rax
  405b0f:	e8 6c bc ff ff       	call   401780 <strncmp@plt>
  405b14:	85 c0                	test   eax,eax
  405b16:	75 4b                	jne    405b63 <do_record+0x1fe>
  405b18:	4c 8d 85 f0 fa ff ff 	lea    r8,[rbp-0x510]
  405b1f:	48 8d bd 80 fb ff ff 	lea    rdi,[rbp-0x480]
  405b26:	48 8d 8d cc fb ff ff 	lea    rcx,[rbp-0x434]
  405b2d:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405b34:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405b3b:	48 8d b5 e8 fa ff ff 	lea    rsi,[rbp-0x518]
  405b42:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  405b46:	4d 89 c1             	mov    r9,r8
  405b49:	49 89 f8             	mov    r8,rdi
  405b4c:	be b8 3a 41 00       	mov    esi,0x413ab8
  405b51:	48 89 c7             	mov    rdi,rax
  405b54:	b8 00 00 00 00       	mov    eax,0x0
  405b59:	e8 a2 bd ff ff       	call   401900 <__isoc99_sscanf@plt>
  405b5e:	e9 e6 01 00 00       	jmp    405d49 <do_record+0x3e4>
  405b63:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405b6a:	ba 08 00 00 00       	mov    edx,0x8
  405b6f:	be f0 3a 41 00       	mov    esi,0x413af0
  405b74:	48 89 c7             	mov    rdi,rax
  405b77:	e8 04 bc ff ff       	call   401780 <strncmp@plt>
  405b7c:	85 c0                	test   eax,eax
  405b7e:	75 4b                	jne    405bcb <do_record+0x266>
  405b80:	4c 8d 85 f0 fa ff ff 	lea    r8,[rbp-0x510]
  405b87:	48 8d bd 80 fb ff ff 	lea    rdi,[rbp-0x480]
  405b8e:	48 8d 8d cc fb ff ff 	lea    rcx,[rbp-0x434]
  405b95:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405b9c:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405ba3:	48 8d b5 a0 f5 ff ff 	lea    rsi,[rbp-0xa60]
  405baa:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  405bae:	4d 89 c1             	mov    r9,r8
  405bb1:	49 89 f8             	mov    r8,rdi
  405bb4:	be 00 3b 41 00       	mov    esi,0x413b00
  405bb9:	48 89 c7             	mov    rdi,rax
  405bbc:	b8 00 00 00 00       	mov    eax,0x0
  405bc1:	e8 3a bd ff ff       	call   401900 <__isoc99_sscanf@plt>
  405bc6:	e9 7e 01 00 00       	jmp    405d49 <do_record+0x3e4>
  405bcb:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405bd2:	ba 05 00 00 00       	mov    edx,0x5
  405bd7:	be 31 3b 41 00       	mov    esi,0x413b31
  405bdc:	48 89 c7             	mov    rdi,rax
  405bdf:	e8 9c bb ff ff       	call   401780 <strncmp@plt>
  405be4:	85 c0                	test   eax,eax
  405be6:	75 4b                	jne    405c33 <do_record+0x2ce>
  405be8:	4c 8d 85 f0 fa ff ff 	lea    r8,[rbp-0x510]
  405bef:	48 8d bd 80 fb ff ff 	lea    rdi,[rbp-0x480]
  405bf6:	48 8d 8d cc fb ff ff 	lea    rcx,[rbp-0x434]
  405bfd:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405c04:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405c0b:	48 8d b5 a0 f5 ff ff 	lea    rsi,[rbp-0xa60]
  405c12:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  405c16:	4d 89 c1             	mov    r9,r8
  405c19:	49 89 f8             	mov    r8,rdi
  405c1c:	be 00 3b 41 00       	mov    esi,0x413b00
  405c21:	48 89 c7             	mov    rdi,rax
  405c24:	b8 00 00 00 00       	mov    eax,0x0
  405c29:	e8 d2 bc ff ff       	call   401900 <__isoc99_sscanf@plt>
  405c2e:	e9 16 01 00 00       	jmp    405d49 <do_record+0x3e4>
  405c33:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405c3a:	ba 04 00 00 00       	mov    edx,0x4
  405c3f:	be 37 3b 41 00       	mov    esi,0x413b37
  405c44:	48 89 c7             	mov    rdi,rax
  405c47:	e8 34 bb ff ff       	call   401780 <strncmp@plt>
  405c4c:	85 c0                	test   eax,eax
  405c4e:	75 4b                	jne    405c9b <do_record+0x336>
  405c50:	4c 8d 85 f0 fa ff ff 	lea    r8,[rbp-0x510]
  405c57:	48 8d bd 80 fb ff ff 	lea    rdi,[rbp-0x480]
  405c5e:	48 8d 8d cc fb ff ff 	lea    rcx,[rbp-0x434]
  405c65:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405c6c:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405c73:	48 8d b5 a0 f5 ff ff 	lea    rsi,[rbp-0xa60]
  405c7a:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  405c7e:	4d 89 c1             	mov    r9,r8
  405c81:	49 89 f8             	mov    r8,rdi
  405c84:	be 00 3b 41 00       	mov    esi,0x413b00
  405c89:	48 89 c7             	mov    rdi,rax
  405c8c:	b8 00 00 00 00       	mov    eax,0x0
  405c91:	e8 6a bc ff ff       	call   401900 <__isoc99_sscanf@plt>
  405c96:	e9 ae 00 00 00       	jmp    405d49 <do_record+0x3e4>
  405c9b:	48 8d 8d cc fb ff ff 	lea    rcx,[rbp-0x434]
  405ca2:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405ca9:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405cb0:	be 3c 3b 41 00       	mov    esi,0x413b3c
  405cb5:	48 89 c7             	mov    rdi,rax
  405cb8:	b8 00 00 00 00       	mov    eax,0x0
  405cbd:	e8 3e bc ff ff       	call   401900 <__isoc99_sscanf@plt>
  405cc2:	8b 8d cc fb ff ff    	mov    ecx,DWORD PTR [rbp-0x434]
  405cc8:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405ccf:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  405cd6:	be 46 3b 41 00       	mov    esi,0x413b46
  405cdb:	48 89 c7             	mov    rdi,rax
  405cde:	b8 00 00 00 00       	mov    eax,0x0
  405ce3:	e8 08 ba ff ff       	call   4016f0 <sprintf@plt>
  405ce8:	bf 3e 39 41 00       	mov    edi,0x41393e
  405ced:	e8 1e bd ff ff       	call   401a10 <puts@plt>
  405cf2:	8b 9d 8c f5 ff ff    	mov    ebx,DWORD PTR [rbp-0xa74]
  405cf8:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  405cff:	48 89 c7             	mov    rdi,rax
  405d02:	e8 59 ba ff ff       	call   401760 <strlen@plt>
  405d07:	48 89 c2             	mov    rdx,rax
  405d0a:	8b 05 d8 3a 21 00    	mov    eax,DWORD PTR [rip+0x213ad8]        # 6197e8 <phpsock>
  405d10:	48 8b 8d 90 f5 ff ff 	mov    rcx,QWORD PTR [rbp-0xa70]
  405d17:	48 8d b5 d0 fb ff ff 	lea    rsi,[rbp-0x430]
  405d1e:	41 89 d9             	mov    r9d,ebx
  405d21:	49 89 c8             	mov    r8,rcx
  405d24:	b9 00 00 00 00       	mov    ecx,0x0
  405d29:	89 c7                	mov    edi,eax
  405d2b:	e8 80 b9 ff ff       	call   4016b0 <sendto@plt>
  405d30:	48 85 c0             	test   rax,rax
  405d33:	79 0f                	jns    405d44 <do_record+0x3df>
  405d35:	bf 60 33 41 00       	mov    edi,0x413360
  405d3a:	e8 31 e7 ff ff       	call   404470 <WriteToLog>
  405d3f:	e9 bb 05 00 00       	jmp    4062ff <do_record+0x99a>
  405d44:	e9 b6 05 00 00       	jmp    4062ff <do_record+0x99a>
  405d49:	eb 4c                	jmp    405d97 <do_record+0x432>
  405d4b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405d4f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  405d52:	48 8d 95 80 fb ff ff 	lea    rdx,[rbp-0x480]
  405d59:	48 89 d6             	mov    rsi,rdx
  405d5c:	48 89 c7             	mov    rdi,rax
  405d5f:	e8 5c bc ff ff       	call   4019c0 <strcmp@plt>
  405d64:	85 c0                	test   eax,eax
  405d66:	75 20                	jne    405d88 <do_record+0x423>
  405d68:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405d6c:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  405d70:	48 8d 95 f0 fa ff ff 	lea    rdx,[rbp-0x510]
  405d77:	48 89 d6             	mov    rsi,rdx
  405d7a:	48 89 c7             	mov    rdi,rax
  405d7d:	e8 3e bc ff ff       	call   4019c0 <strcmp@plt>
  405d82:	85 c0                	test   eax,eax
  405d84:	75 02                	jne    405d88 <do_record+0x423>
  405d86:	eb 16                	jmp    405d9e <do_record+0x439>
  405d88:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405d8c:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  405d93:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  405d97:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  405d9c:	75 ad                	jne    405d4b <do_record+0x3e6>
  405d9e:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  405da3:	0f 85 91 00 00 00    	jne    405e3a <do_record+0x4d5>
  405da9:	bf 38 35 41 00       	mov    edi,0x413538
  405dae:	e8 5d bc ff ff       	call   401a10 <puts@plt>
  405db3:	8b 8d cc fb ff ff    	mov    ecx,DWORD PTR [rbp-0x434]
  405db9:	48 8d b5 80 fb ff ff 	lea    rsi,[rbp-0x480]
  405dc0:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405dc7:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  405dce:	49 89 f0             	mov    r8,rsi
  405dd1:	be 50 3b 41 00       	mov    esi,0x413b50
  405dd6:	48 89 c7             	mov    rdi,rax
  405dd9:	b8 00 00 00 00       	mov    eax,0x0
  405dde:	e8 0d b9 ff ff       	call   4016f0 <sprintf@plt>
  405de3:	8b 9d 8c f5 ff ff    	mov    ebx,DWORD PTR [rbp-0xa74]
  405de9:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  405df0:	48 89 c7             	mov    rdi,rax
  405df3:	e8 68 b9 ff ff       	call   401760 <strlen@plt>
  405df8:	48 89 c2             	mov    rdx,rax
  405dfb:	8b 05 e7 39 21 00    	mov    eax,DWORD PTR [rip+0x2139e7]        # 6197e8 <phpsock>
  405e01:	48 8b 8d 90 f5 ff ff 	mov    rcx,QWORD PTR [rbp-0xa70]
  405e08:	48 8d b5 d0 fb ff ff 	lea    rsi,[rbp-0x430]
  405e0f:	41 89 d9             	mov    r9d,ebx
  405e12:	49 89 c8             	mov    r8,rcx
  405e15:	b9 00 00 00 00       	mov    ecx,0x0
  405e1a:	89 c7                	mov    edi,eax
  405e1c:	e8 8f b8 ff ff       	call   4016b0 <sendto@plt>
  405e21:	48 85 c0             	test   rax,rax
  405e24:	79 0f                	jns    405e35 <do_record+0x4d0>
  405e26:	bf 60 33 41 00       	mov    edi,0x413360
  405e2b:	e8 40 e6 ff ff       	call   404470 <WriteToLog>
  405e30:	e9 ca 04 00 00       	jmp    4062ff <do_record+0x99a>
  405e35:	e9 c5 04 00 00       	jmp    4062ff <do_record+0x99a>
  405e3a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405e3e:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  405e41:	89 c7                	mov    edi,eax
  405e43:	e8 5a e7 ff ff       	call   4045a2 <check_disable_status>
  405e48:	85 c0                	test   eax,eax
  405e4a:	74 7d                	je     405ec9 <do_record+0x564>
  405e4c:	8b 8d cc fb ff ff    	mov    ecx,DWORD PTR [rbp-0x434]
  405e52:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  405e59:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  405e60:	be 83 3b 41 00       	mov    esi,0x413b83
  405e65:	48 89 c7             	mov    rdi,rax
  405e68:	b8 00 00 00 00       	mov    eax,0x0
  405e6d:	e8 7e b8 ff ff       	call   4016f0 <sprintf@plt>
  405e72:	8b 9d 8c f5 ff ff    	mov    ebx,DWORD PTR [rbp-0xa74]
  405e78:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  405e7f:	48 89 c7             	mov    rdi,rax
  405e82:	e8 d9 b8 ff ff       	call   401760 <strlen@plt>
  405e87:	48 89 c2             	mov    rdx,rax
  405e8a:	8b 05 58 39 21 00    	mov    eax,DWORD PTR [rip+0x213958]        # 6197e8 <phpsock>
  405e90:	48 8b 8d 90 f5 ff ff 	mov    rcx,QWORD PTR [rbp-0xa70]
  405e97:	48 8d b5 d0 fb ff ff 	lea    rsi,[rbp-0x430]
  405e9e:	41 89 d9             	mov    r9d,ebx
  405ea1:	49 89 c8             	mov    r8,rcx
  405ea4:	b9 00 00 00 00       	mov    ecx,0x0
  405ea9:	89 c7                	mov    edi,eax
  405eab:	e8 00 b8 ff ff       	call   4016b0 <sendto@plt>
  405eb0:	48 85 c0             	test   rax,rax
  405eb3:	79 0f                	jns    405ec4 <do_record+0x55f>
  405eb5:	bf 60 33 41 00       	mov    edi,0x413360
  405eba:	e8 b1 e5 ff ff       	call   404470 <WriteToLog>
  405ebf:	e9 3b 04 00 00       	jmp    4062ff <do_record+0x99a>
  405ec4:	e9 36 04 00 00       	jmp    4062ff <do_record+0x99a>
  405ec9:	8b 8d e8 fa ff ff    	mov    ecx,DWORD PTR [rbp-0x518]
  405ecf:	8b 95 ec fa ff ff    	mov    edx,DWORD PTR [rbp-0x514]
  405ed5:	48 8d 85 30 fb ff ff 	lea    rax,[rbp-0x4d0]
  405edc:	48 89 c6             	mov    rsi,rax
  405edf:	bf 91 3b 41 00       	mov    edi,0x413b91
  405ee4:	b8 00 00 00 00       	mov    eax,0x0
  405ee9:	e8 a2 b7 ff ff       	call   401690 <printf@plt>
  405eee:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  405ef5:	eb 3f                	jmp    405f36 <do_record+0x5d1>
  405ef7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405efb:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  405efe:	48 63 d2             	movsxd rdx,edx
  405f01:	48 83 c2 0c          	add    rdx,0xc
  405f05:	8b 14 90             	mov    edx,DWORD PTR [rax+rdx*4]
  405f08:	8b 85 cc fb ff ff    	mov    eax,DWORD PTR [rbp-0x434]
  405f0e:	39 c2                	cmp    edx,eax
  405f10:	75 20                	jne    405f32 <do_record+0x5cd>
  405f12:	48 8b 05 c7 24 21 00 	mov    rax,QWORD PTR [rip+0x2124c7]        # 6183e0 <stderr@GLIBC_2.2.5>
  405f19:	48 89 c1             	mov    rcx,rax
  405f1c:	ba 17 00 00 00       	mov    edx,0x17
  405f21:	be 01 00 00 00       	mov    esi,0x1
  405f26:	bf 94 35 41 00       	mov    edi,0x413594
  405f2b:	e8 e0 bb ff ff       	call   401b10 <fwrite@plt>
  405f30:	eb 0a                	jmp    405f3c <do_record+0x5d7>
  405f32:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  405f36:	83 7d e4 04          	cmp    DWORD PTR [rbp-0x1c],0x4
  405f3a:	7e bb                	jle    405ef7 <do_record+0x592>
  405f3c:	48 8b 05 9d 24 21 00 	mov    rax,QWORD PTR [rip+0x21249d]        # 6183e0 <stderr@GLIBC_2.2.5>
  405f43:	48 89 c1             	mov    rcx,rax
  405f46:	ba 0f 00 00 00       	mov    edx,0xf
  405f4b:	be 01 00 00 00       	mov    esi,0x1
  405f50:	bf ac 35 41 00       	mov    edi,0x4135ac
  405f55:	e8 b6 bb ff ff       	call   401b10 <fwrite@plt>
  405f5a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405f5e:	8b 40 44             	mov    eax,DWORD PTR [rax+0x44]
  405f61:	83 f8 03             	cmp    eax,0x3
  405f64:	7e 0d                	jle    405f73 <do_record+0x60e>
  405f66:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405f6a:	c7 40 44 00 00 00 00 	mov    DWORD PTR [rax+0x44],0x0
  405f71:	eb 11                	jmp    405f84 <do_record+0x61f>
  405f73:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405f77:	8b 40 44             	mov    eax,DWORD PTR [rax+0x44]
  405f7a:	8d 50 01             	lea    edx,[rax+0x1]
  405f7d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405f81:	89 50 44             	mov    DWORD PTR [rax+0x44],edx
  405f84:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405f88:	8b 48 44             	mov    ecx,DWORD PTR [rax+0x44]
  405f8b:	8b 95 cc fb ff ff    	mov    edx,DWORD PTR [rbp-0x434]
  405f91:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  405f95:	48 63 c9             	movsxd rcx,ecx
  405f98:	48 83 c1 0c          	add    rcx,0xc
  405f9c:	89 14 88             	mov    DWORD PTR [rax+rcx*4],edx
  405f9f:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  405fa6:	ba 00 04 00 00       	mov    edx,0x400
  405fab:	be 00 00 00 00       	mov    esi,0x0
  405fb0:	48 89 c7             	mov    rdi,rax
  405fb3:	e8 f8 b7 ff ff       	call   4017b0 <memset@plt>
  405fb8:	48 8b 05 21 24 21 00 	mov    rax,QWORD PTR [rip+0x212421]        # 6183e0 <stderr@GLIBC_2.2.5>
  405fbf:	48 89 c1             	mov    rcx,rax
  405fc2:	ba 07 00 00 00       	mov    edx,0x7
  405fc7:	be 01 00 00 00       	mov    esi,0x1
  405fcc:	bf ad 3b 41 00       	mov    edi,0x413bad
  405fd1:	e8 3a bb ff ff       	call   401b10 <fwrite@plt>
  405fd6:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  405fdd:	ba 06 00 00 00       	mov    edx,0x6
  405fe2:	be 38 3a 41 00       	mov    esi,0x413a38
  405fe7:	48 89 c7             	mov    rdi,rax
  405fea:	e8 91 b7 ff ff       	call   401780 <strncmp@plt>
  405fef:	85 c0                	test   eax,eax
  405ff1:	0f 85 c3 00 00 00    	jne    4060ba <do_record+0x755>
  405ff7:	8b 8d ec fa ff ff    	mov    ecx,DWORD PTR [rbp-0x514]
  405ffd:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  406001:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  406004:	48 8d b5 30 fb ff ff 	lea    rsi,[rbp-0x4d0]
  40600b:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  406012:	49 89 f0             	mov    r8,rsi
  406015:	be b8 3b 41 00       	mov    esi,0x413bb8
  40601a:	48 89 c7             	mov    rdi,rax
  40601d:	b8 00 00 00 00       	mov    eax,0x0
  406022:	e8 c9 b6 ff ff       	call   4016f0 <sprintf@plt>
  406027:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  40602e:	48 89 c7             	mov    rdi,rax
  406031:	b8 00 00 00 00       	mov    eax,0x0
  406036:	e8 34 c2 00 00       	call   41226f <db_query>
  40603b:	bf 9f 38 41 00       	mov    edi,0x41389f
  406040:	b8 00 00 00 00       	mov    eax,0x0
  406045:	e8 19 c4 00 00       	call   412463 <db_query_store_result>
  40604a:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40604e:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406052:	48 89 c7             	mov    rdi,rax
  406055:	e8 b9 c1 00 00       	call   412213 <db_fetch_row>
  40605a:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40605e:	48 83 7d d0 00       	cmp    QWORD PTR [rbp-0x30],0x0
  406063:	74 12                	je     406077 <do_record+0x712>
  406065:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406069:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40606c:	48 89 c7             	mov    rdi,rax
  40606f:	e8 bc b9 ff ff       	call   401a30 <atoi@plt>
  406074:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  406077:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40607c:	74 0c                	je     40608a <do_record+0x725>
  40607e:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406082:	48 89 c7             	mov    rdi,rax
  406085:	e8 b1 c1 00 00       	call   41223b <db_free_result>
  40608a:	48 c7 45 d8 00 00 00 	mov    QWORD PTR [rbp-0x28],0x0
  406091:	00 
  406092:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  406096:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  406099:	8b 55 e0             	mov    edx,DWORD PTR [rbp-0x20]
  40609c:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  4060a3:	be 28 3c 41 00       	mov    esi,0x413c28
  4060a8:	48 89 c7             	mov    rdi,rax
  4060ab:	b8 00 00 00 00       	mov    eax,0x0
  4060b0:	e8 3b b6 ff ff       	call   4016f0 <sprintf@plt>
  4060b5:	e9 a9 01 00 00       	jmp    406263 <do_record+0x8fe>
  4060ba:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  4060c1:	ba 06 00 00 00       	mov    edx,0x6
  4060c6:	be 73 3a 41 00       	mov    esi,0x413a73
  4060cb:	48 89 c7             	mov    rdi,rax
  4060ce:	e8 ad b6 ff ff       	call   401780 <strncmp@plt>
  4060d3:	85 c0                	test   eax,eax
  4060d5:	75 35                	jne    40610c <do_record+0x7a7>
  4060d7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4060db:	8b 70 08             	mov    esi,DWORD PTR [rax+0x8]
  4060de:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4060e2:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  4060e5:	8b 95 e8 fa ff ff    	mov    edx,DWORD PTR [rbp-0x518]
  4060eb:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  4060f2:	41 89 f0             	mov    r8d,esi
  4060f5:	be 60 3c 41 00       	mov    esi,0x413c60
  4060fa:	48 89 c7             	mov    rdi,rax
  4060fd:	b8 00 00 00 00       	mov    eax,0x0
  406102:	e8 e9 b5 ff ff       	call   4016f0 <sprintf@plt>
  406107:	e9 57 01 00 00       	jmp    406263 <do_record+0x8fe>
  40610c:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  406113:	ba 06 00 00 00       	mov    edx,0x6
  406118:	be ac 3a 41 00       	mov    esi,0x413aac
  40611d:	48 89 c7             	mov    rdi,rax
  406120:	e8 5b b6 ff ff       	call   401780 <strncmp@plt>
  406125:	85 c0                	test   eax,eax
  406127:	75 67                	jne    406190 <do_record+0x82b>
  406129:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40612d:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  406130:	8b 95 e8 fa ff ff    	mov    edx,DWORD PTR [rbp-0x518]
  406136:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  40613d:	be e8 3c 41 00       	mov    esi,0x413ce8
  406142:	48 89 c7             	mov    rdi,rax
  406145:	b8 00 00 00 00       	mov    eax,0x0
  40614a:	e8 a1 b5 ff ff       	call   4016f0 <sprintf@plt>
  40614f:	8b 95 e8 fa ff ff    	mov    edx,DWORD PTR [rbp-0x518]
  406155:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  406159:	89 50 5c             	mov    DWORD PTR [rax+0x5c],edx
  40615c:	8b 85 e8 fa ff ff    	mov    eax,DWORD PTR [rbp-0x518]
  406162:	85 c0                	test   eax,eax
  406164:	7e 1b                	jle    406181 <do_record+0x81c>
  406166:	8b 85 e8 fa ff ff    	mov    eax,DWORD PTR [rbp-0x518]
  40616c:	83 f8 ff             	cmp    eax,0xffffffff
  40616f:	75 10                	jne    406181 <do_record+0x81c>
  406171:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  406175:	c7 40 58 00 00 00 00 	mov    DWORD PTR [rax+0x58],0x0
  40617c:	e9 e2 00 00 00       	jmp    406263 <do_record+0x8fe>
  406181:	bf 01 00 00 00       	mov    edi,0x1
  406186:	e8 6d da ff ff       	call   403bf8 <report_check>
  40618b:	e9 d3 00 00 00       	jmp    406263 <do_record+0x8fe>
  406190:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  406197:	ba 08 00 00 00       	mov    edx,0x8
  40619c:	be f0 3a 41 00       	mov    esi,0x413af0
  4061a1:	48 89 c7             	mov    rdi,rax
  4061a4:	e8 d7 b5 ff ff       	call   401780 <strncmp@plt>
  4061a9:	85 c0                	test   eax,eax
  4061ab:	75 2c                	jne    4061d9 <do_record+0x874>
  4061ad:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4061b1:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  4061b4:	48 8d 95 a0 f5 ff ff 	lea    rdx,[rbp-0xa60]
  4061bb:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  4061c2:	be 18 3d 41 00       	mov    esi,0x413d18
  4061c7:	48 89 c7             	mov    rdi,rax
  4061ca:	b8 00 00 00 00       	mov    eax,0x0
  4061cf:	e8 1c b5 ff ff       	call   4016f0 <sprintf@plt>
  4061d4:	e9 8a 00 00 00       	jmp    406263 <do_record+0x8fe>
  4061d9:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  4061e0:	ba 05 00 00 00       	mov    edx,0x5
  4061e5:	be 31 3b 41 00       	mov    esi,0x413b31
  4061ea:	48 89 c7             	mov    rdi,rax
  4061ed:	e8 8e b5 ff ff       	call   401780 <strncmp@plt>
  4061f2:	85 c0                	test   eax,eax
  4061f4:	75 29                	jne    40621f <do_record+0x8ba>
  4061f6:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4061fa:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  4061fd:	48 8d 95 a0 f5 ff ff 	lea    rdx,[rbp-0xa60]
  406204:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  40620b:	be 48 3d 41 00       	mov    esi,0x413d48
  406210:	48 89 c7             	mov    rdi,rax
  406213:	b8 00 00 00 00       	mov    eax,0x0
  406218:	e8 d3 b4 ff ff       	call   4016f0 <sprintf@plt>
  40621d:	eb 44                	jmp    406263 <do_record+0x8fe>
  40621f:	48 8b 85 98 f5 ff ff 	mov    rax,QWORD PTR [rbp-0xa68]
  406226:	ba 04 00 00 00       	mov    edx,0x4
  40622b:	be 37 3b 41 00       	mov    esi,0x413b37
  406230:	48 89 c7             	mov    rdi,rax
  406233:	e8 48 b5 ff ff       	call   401780 <strncmp@plt>
  406238:	85 c0                	test   eax,eax
  40623a:	75 27                	jne    406263 <do_record+0x8fe>
  40623c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  406240:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  406243:	48 8d 95 a0 f5 ff ff 	lea    rdx,[rbp-0xa60]
  40624a:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  406251:	be 78 3d 41 00       	mov    esi,0x413d78
  406256:	48 89 c7             	mov    rdi,rax
  406259:	b8 00 00 00 00       	mov    eax,0x0
  40625e:	e8 8d b4 ff ff       	call   4016f0 <sprintf@plt>
  406263:	0f b6 85 e0 f6 ff ff 	movzx  eax,BYTE PTR [rbp-0x920]
  40626a:	84 c0                	test   al,al
  40626c:	74 14                	je     406282 <do_record+0x91d>
  40626e:	48 8d 85 e0 f6 ff ff 	lea    rax,[rbp-0x920]
  406275:	48 89 c7             	mov    rdi,rax
  406278:	b8 00 00 00 00       	mov    eax,0x0
  40627d:	e8 ed bf 00 00       	call   41226f <db_query>
  406282:	8b 8d cc fb ff ff    	mov    ecx,DWORD PTR [rbp-0x434]
  406288:	48 8d 95 a0 f6 ff ff 	lea    rdx,[rbp-0x960]
  40628f:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  406296:	be 46 3b 41 00       	mov    esi,0x413b46
  40629b:	48 89 c7             	mov    rdi,rax
  40629e:	b8 00 00 00 00       	mov    eax,0x0
  4062a3:	e8 48 b4 ff ff       	call   4016f0 <sprintf@plt>
  4062a8:	bf 3e 39 41 00       	mov    edi,0x41393e
  4062ad:	e8 5e b7 ff ff       	call   401a10 <puts@plt>
  4062b2:	8b 9d 8c f5 ff ff    	mov    ebx,DWORD PTR [rbp-0xa74]
  4062b8:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  4062bf:	48 89 c7             	mov    rdi,rax
  4062c2:	e8 99 b4 ff ff       	call   401760 <strlen@plt>
  4062c7:	48 89 c2             	mov    rdx,rax
  4062ca:	8b 05 18 35 21 00    	mov    eax,DWORD PTR [rip+0x213518]        # 6197e8 <phpsock>
  4062d0:	48 8b 8d 90 f5 ff ff 	mov    rcx,QWORD PTR [rbp-0xa70]
  4062d7:	48 8d b5 d0 fb ff ff 	lea    rsi,[rbp-0x430]
  4062de:	41 89 d9             	mov    r9d,ebx
  4062e1:	49 89 c8             	mov    r8,rcx
  4062e4:	b9 00 00 00 00       	mov    ecx,0x0
  4062e9:	89 c7                	mov    edi,eax
  4062eb:	e8 c0 b3 ff ff       	call   4016b0 <sendto@plt>
  4062f0:	48 85 c0             	test   rax,rax
  4062f3:	79 0a                	jns    4062ff <do_record+0x99a>
  4062f5:	bf 60 33 41 00       	mov    edi,0x413360
  4062fa:	e8 71 e1 ff ff       	call   404470 <WriteToLog>
  4062ff:	48 81 c4 88 0a 00 00 	add    rsp,0xa88
  406306:	5b                   	pop    rbx
  406307:	5d                   	pop    rbp
  406308:	c3                   	ret

0000000000406309 <keepalive_sendto>:
  406309:	55                   	push   rbp
  40630a:	48 89 e5             	mov    rbp,rsp
  40630d:	41 56                	push   r14
  40630f:	41 55                	push   r13
  406311:	41 54                	push   r12
  406313:	53                   	push   rbx
  406314:	48 81 ec b0 11 00 00 	sub    rsp,0x11b0
  40631b:	48 89 bd 88 ee ff ff 	mov    QWORD PTR [rbp-0x1178],rdi
  406322:	48 89 b5 80 ee ff ff 	mov    QWORD PTR [rbp-0x1180],rsi
  406329:	89 95 7c ee ff ff    	mov    DWORD PTR [rbp-0x1184],edx
  40632f:	c7 45 a8 00 00 00 00 	mov    DWORD PTR [rbp-0x58],0x0
  406336:	c7 45 a4 fe ff ff ff 	mov    DWORD PTR [rbp-0x5c],0xfffffffe
  40633d:	c7 45 a0 ff ff ff ff 	mov    DWORD PTR [rbp-0x60],0xffffffff
  406344:	48 8d b5 60 ff ff ff 	lea    rsi,[rbp-0xa0]
  40634b:	b8 00 00 00 00       	mov    eax,0x0
  406350:	ba 08 00 00 00       	mov    edx,0x8
  406355:	48 89 f7             	mov    rdi,rsi
  406358:	48 89 d1             	mov    rcx,rdx
  40635b:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40635e:	48 8d b5 20 ff ff ff 	lea    rsi,[rbp-0xe0]
  406365:	b8 00 00 00 00       	mov    eax,0x0
  40636a:	ba 08 00 00 00       	mov    edx,0x8
  40636f:	48 89 f7             	mov    rdi,rsi
  406372:	48 89 d1             	mov    rcx,rdx
  406375:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  406378:	48 c7 85 00 ff ff ff 	mov    QWORD PTR [rbp-0x100],0x0
  40637f:	00 00 00 00 
  406383:	48 c7 85 08 ff ff ff 	mov    QWORD PTR [rbp-0xf8],0x0
  40638a:	00 00 00 00 
  40638e:	48 c7 85 10 ff ff ff 	mov    QWORD PTR [rbp-0xf0],0x0
  406395:	00 00 00 00 
  406399:	48 c7 85 18 ff ff ff 	mov    QWORD PTR [rbp-0xe8],0x0
  4063a0:	00 00 00 00 
  4063a4:	48 8d b5 c0 fe ff ff 	lea    rsi,[rbp-0x140]
  4063ab:	b8 00 00 00 00       	mov    eax,0x0
  4063b0:	ba 08 00 00 00       	mov    edx,0x8
  4063b5:	48 89 f7             	mov    rdi,rsi
  4063b8:	48 89 d1             	mov    rcx,rdx
  4063bb:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4063be:	48 8d b5 80 fe ff ff 	lea    rsi,[rbp-0x180]
  4063c5:	b8 00 00 00 00       	mov    eax,0x0
  4063ca:	ba 08 00 00 00       	mov    edx,0x8
  4063cf:	48 89 f7             	mov    rdi,rsi
  4063d2:	48 89 d1             	mov    rcx,rdx
  4063d5:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4063d8:	48 8d b5 40 fe ff ff 	lea    rsi,[rbp-0x1c0]
  4063df:	b8 00 00 00 00       	mov    eax,0x0
  4063e4:	ba 08 00 00 00       	mov    edx,0x8
  4063e9:	48 89 f7             	mov    rdi,rsi
  4063ec:	48 89 d1             	mov    rcx,rdx
  4063ef:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4063f2:	48 8d b5 c0 fd ff ff 	lea    rsi,[rbp-0x240]
  4063f9:	b8 00 00 00 00       	mov    eax,0x0
  4063fe:	ba 10 00 00 00       	mov    edx,0x10
  406403:	48 89 f7             	mov    rdi,rsi
  406406:	48 89 d1             	mov    rcx,rdx
  406409:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40640c:	48 8d b5 40 fd ff ff 	lea    rsi,[rbp-0x2c0]
  406413:	b8 00 00 00 00       	mov    eax,0x0
  406418:	ba 10 00 00 00       	mov    edx,0x10
  40641d:	48 89 f7             	mov    rdi,rsi
  406420:	48 89 d1             	mov    rcx,rdx
  406423:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  406426:	48 8d b5 c0 fc ff ff 	lea    rsi,[rbp-0x340]
  40642d:	b8 00 00 00 00       	mov    eax,0x0
  406432:	ba 10 00 00 00       	mov    edx,0x10
  406437:	48 89 f7             	mov    rdi,rsi
  40643a:	48 89 d1             	mov    rcx,rdx
  40643d:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  406440:	48 8d b5 40 fc ff ff 	lea    rsi,[rbp-0x3c0]
  406447:	b8 00 00 00 00       	mov    eax,0x0
  40644c:	ba 10 00 00 00       	mov    edx,0x10
  406451:	48 89 f7             	mov    rdi,rsi
  406454:	48 89 d1             	mov    rcx,rdx
  406457:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40645a:	48 8b 85 88 ee ff ff 	mov    rax,QWORD PTR [rbp-0x1178]
  406461:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  406465:	48 8b 05 9c 1f 21 00 	mov    rax,QWORD PTR [rip+0x211f9c]        # 618408 <kahead>
  40646c:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  406470:	bf 00 00 00 00       	mov    edi,0x0
  406475:	e8 26 b4 ff ff       	call   4018a0 <time@plt>
  40647a:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40647e:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406482:	be 3b 00 00 00       	mov    esi,0x3b
  406487:	48 89 c7             	mov    rdi,rax
  40648a:	e8 b1 b2 ff ff       	call   401740 <strchr@plt>
  40648f:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  406493:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  406498:	75 05                	jne    40649f <keepalive_sendto+0x196>
  40649a:	e9 16 04 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  40649f:	48 8d 55 ac          	lea    rdx,[rbp-0x54]
  4064a3:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4064a7:	be a0 3d 41 00       	mov    esi,0x413da0
  4064ac:	48 89 c7             	mov    rdi,rax
  4064af:	b8 00 00 00 00       	mov    eax,0x0
  4064b4:	e8 47 b4 ff ff       	call   401900 <__isoc99_sscanf@plt>
  4064b9:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  4064be:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4064c2:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  4064c6:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4064ca:	be 3b 00 00 00       	mov    esi,0x3b
  4064cf:	48 89 c7             	mov    rdi,rax
  4064d2:	e8 69 b2 ff ff       	call   401740 <strchr@plt>
  4064d7:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  4064db:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  4064e0:	75 05                	jne    4064e7 <keepalive_sendto+0x1de>
  4064e2:	e9 ce 03 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  4064e7:	48 8d 95 60 ff ff ff 	lea    rdx,[rbp-0xa0]
  4064ee:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4064f2:	be a8 3d 41 00       	mov    esi,0x413da8
  4064f7:	48 89 c7             	mov    rdi,rax
  4064fa:	b8 00 00 00 00       	mov    eax,0x0
  4064ff:	e8 fc b3 ff ff       	call   401900 <__isoc99_sscanf@plt>
  406504:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  406509:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40650d:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  406511:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406515:	be 3b 00 00 00       	mov    esi,0x3b
  40651a:	48 89 c7             	mov    rdi,rax
  40651d:	e8 1e b2 ff ff       	call   401740 <strchr@plt>
  406522:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  406526:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40652b:	75 05                	jne    406532 <keepalive_sendto+0x229>
  40652d:	e9 83 03 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  406532:	48 8d 95 20 ff ff ff 	lea    rdx,[rbp-0xe0]
  406539:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40653d:	be b2 3d 41 00       	mov    esi,0x413db2
  406542:	48 89 c7             	mov    rdi,rax
  406545:	b8 00 00 00 00       	mov    eax,0x0
  40654a:	e8 b1 b3 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40654f:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  406554:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  406558:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40655c:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406560:	be 3b 00 00 00       	mov    esi,0x3b
  406565:	48 89 c7             	mov    rdi,rax
  406568:	e8 d3 b1 ff ff       	call   401740 <strchr@plt>
  40656d:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  406571:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  406576:	75 05                	jne    40657d <keepalive_sendto+0x274>
  406578:	e9 38 03 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  40657d:	48 8d 95 00 ff ff ff 	lea    rdx,[rbp-0x100]
  406584:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406588:	be be 3d 41 00       	mov    esi,0x413dbe
  40658d:	48 89 c7             	mov    rdi,rax
  406590:	b8 00 00 00 00       	mov    eax,0x0
  406595:	e8 66 b3 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40659a:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  40659f:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4065a3:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  4065a7:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4065ab:	be 3b 00 00 00       	mov    esi,0x3b
  4065b0:	48 89 c7             	mov    rdi,rax
  4065b3:	e8 88 b1 ff ff       	call   401740 <strchr@plt>
  4065b8:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  4065bc:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  4065c1:	75 05                	jne    4065c8 <keepalive_sendto+0x2bf>
  4065c3:	e9 ed 02 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  4065c8:	48 8d 55 a8          	lea    rdx,[rbp-0x58]
  4065cc:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4065d0:	be c9 3d 41 00       	mov    esi,0x413dc9
  4065d5:	48 89 c7             	mov    rdi,rax
  4065d8:	b8 00 00 00 00       	mov    eax,0x0
  4065dd:	e8 1e b3 ff ff       	call   401900 <__isoc99_sscanf@plt>
  4065e2:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  4065e7:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4065eb:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  4065ef:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4065f3:	be 3b 00 00 00       	mov    esi,0x3b
  4065f8:	48 89 c7             	mov    rdi,rax
  4065fb:	e8 40 b1 ff ff       	call   401740 <strchr@plt>
  406600:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  406604:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  406609:	75 05                	jne    406610 <keepalive_sendto+0x307>
  40660b:	e9 a5 02 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  406610:	48 8d 95 c0 fe ff ff 	lea    rdx,[rbp-0x140]
  406617:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40661b:	be d4 3d 41 00       	mov    esi,0x413dd4
  406620:	48 89 c7             	mov    rdi,rax
  406623:	b8 00 00 00 00       	mov    eax,0x0
  406628:	e8 d3 b2 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40662d:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  406632:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  406636:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40663a:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40663e:	be 3b 00 00 00       	mov    esi,0x3b
  406643:	48 89 c7             	mov    rdi,rax
  406646:	e8 f5 b0 ff ff       	call   401740 <strchr@plt>
  40664b:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40664f:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  406654:	75 05                	jne    40665b <keepalive_sendto+0x352>
  406656:	e9 5a 02 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  40665b:	48 8d 95 80 fe ff ff 	lea    rdx,[rbp-0x180]
  406662:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406666:	be e6 3d 41 00       	mov    esi,0x413de6
  40666b:	48 89 c7             	mov    rdi,rax
  40666e:	b8 00 00 00 00       	mov    eax,0x0
  406673:	e8 88 b2 ff ff       	call   401900 <__isoc99_sscanf@plt>
  406678:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  40667d:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  406681:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  406685:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406689:	be 3b 00 00 00       	mov    esi,0x3b
  40668e:	48 89 c7             	mov    rdi,rax
  406691:	e8 aa b0 ff ff       	call   401740 <strchr@plt>
  406696:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40669a:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40669f:	75 05                	jne    4066a6 <keepalive_sendto+0x39d>
  4066a1:	e9 0f 02 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  4066a6:	48 8d 95 40 fe ff ff 	lea    rdx,[rbp-0x1c0]
  4066ad:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4066b1:	be f9 3d 41 00       	mov    esi,0x413df9
  4066b6:	48 89 c7             	mov    rdi,rax
  4066b9:	b8 00 00 00 00       	mov    eax,0x0
  4066be:	e8 3d b2 ff ff       	call   401900 <__isoc99_sscanf@plt>
  4066c3:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  4066c8:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4066cc:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  4066d0:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4066d4:	be 3b 00 00 00       	mov    esi,0x3b
  4066d9:	48 89 c7             	mov    rdi,rax
  4066dc:	e8 5f b0 ff ff       	call   401740 <strchr@plt>
  4066e1:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  4066e5:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  4066ea:	75 05                	jne    4066f1 <keepalive_sendto+0x3e8>
  4066ec:	e9 c4 01 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  4066f1:	48 8d 55 a4          	lea    rdx,[rbp-0x5c]
  4066f5:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4066f9:	be 0b 3e 41 00       	mov    esi,0x413e0b
  4066fe:	48 89 c7             	mov    rdi,rax
  406701:	b8 00 00 00 00       	mov    eax,0x0
  406706:	e8 f5 b1 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40670b:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  406710:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  406714:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  406718:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40671c:	be 3b 00 00 00       	mov    esi,0x3b
  406721:	48 89 c7             	mov    rdi,rax
  406724:	e8 17 b0 ff ff       	call   401740 <strchr@plt>
  406729:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40672d:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  406732:	75 05                	jne    406739 <keepalive_sendto+0x430>
  406734:	e9 7c 01 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  406739:	48 8d 95 c0 fd ff ff 	lea    rdx,[rbp-0x240]
  406740:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406744:	be 1b 3e 41 00       	mov    esi,0x413e1b
  406749:	48 89 c7             	mov    rdi,rax
  40674c:	b8 00 00 00 00       	mov    eax,0x0
  406751:	e8 aa b1 ff ff       	call   401900 <__isoc99_sscanf@plt>
  406756:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  40675b:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40675f:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  406763:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406767:	be 3b 00 00 00       	mov    esi,0x3b
  40676c:	48 89 c7             	mov    rdi,rax
  40676f:	e8 cc af ff ff       	call   401740 <strchr@plt>
  406774:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  406778:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40677d:	75 05                	jne    406784 <keepalive_sendto+0x47b>
  40677f:	e9 31 01 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  406784:	48 8d 95 40 fd ff ff 	lea    rdx,[rbp-0x2c0]
  40678b:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40678f:	be 27 3e 41 00       	mov    esi,0x413e27
  406794:	48 89 c7             	mov    rdi,rax
  406797:	b8 00 00 00 00       	mov    eax,0x0
  40679c:	e8 5f b1 ff ff       	call   401900 <__isoc99_sscanf@plt>
  4067a1:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  4067a6:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4067aa:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  4067ae:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4067b2:	be 3b 00 00 00       	mov    esi,0x3b
  4067b7:	48 89 c7             	mov    rdi,rax
  4067ba:	e8 81 af ff ff       	call   401740 <strchr@plt>
  4067bf:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  4067c3:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  4067c8:	75 05                	jne    4067cf <keepalive_sendto+0x4c6>
  4067ca:	e9 e6 00 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  4067cf:	48 8d 95 c0 fc ff ff 	lea    rdx,[rbp-0x340]
  4067d6:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4067da:	be 33 3e 41 00       	mov    esi,0x413e33
  4067df:	48 89 c7             	mov    rdi,rax
  4067e2:	b8 00 00 00 00       	mov    eax,0x0
  4067e7:	e8 14 b1 ff ff       	call   401900 <__isoc99_sscanf@plt>
  4067ec:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  4067f1:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4067f5:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  4067f9:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4067fd:	be 3b 00 00 00       	mov    esi,0x3b
  406802:	48 89 c7             	mov    rdi,rax
  406805:	e8 36 af ff ff       	call   401740 <strchr@plt>
  40680a:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40680e:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  406813:	75 05                	jne    40681a <keepalive_sendto+0x511>
  406815:	e9 9b 00 00 00       	jmp    4068b5 <keepalive_sendto+0x5ac>
  40681a:	48 8d 95 40 fc ff ff 	lea    rdx,[rbp-0x3c0]
  406821:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406825:	be 40 3e 41 00       	mov    esi,0x413e40
  40682a:	48 89 c7             	mov    rdi,rax
  40682d:	b8 00 00 00 00       	mov    eax,0x0
  406832:	e8 c9 b0 ff ff       	call   401900 <__isoc99_sscanf@plt>
  406837:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  40683c:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  406840:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  406844:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406848:	be 3b 00 00 00       	mov    esi,0x3b
  40684d:	48 89 c7             	mov    rdi,rax
  406850:	e8 eb ae ff ff       	call   401740 <strchr@plt>
  406855:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  406859:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40685e:	75 02                	jne    406862 <keepalive_sendto+0x559>
  406860:	eb 53                	jmp    4068b5 <keepalive_sendto+0x5ac>
  406862:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  406867:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40686b:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40686f:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406873:	be 3b 00 00 00       	mov    esi,0x3b
  406878:	48 89 c7             	mov    rdi,rax
  40687b:	e8 c0 ae ff ff       	call   401740 <strchr@plt>
  406880:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  406884:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  406889:	75 02                	jne    40688d <keepalive_sendto+0x584>
  40688b:	eb 28                	jmp    4068b5 <keepalive_sendto+0x5ac>
  40688d:	48 8d 55 a0          	lea    rdx,[rbp-0x60]
  406891:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  406895:	be 4b 3e 41 00       	mov    esi,0x413e4b
  40689a:	48 89 c7             	mov    rdi,rax
  40689d:	b8 00 00 00 00       	mov    eax,0x0
  4068a2:	e8 59 b0 ff ff       	call   401900 <__isoc99_sscanf@plt>
  4068a7:	48 83 45 c0 01       	add    QWORD PTR [rbp-0x40],0x1
  4068ac:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4068b0:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  4068b4:	90                   	nop
  4068b5:	8b 7d a0             	mov    edi,DWORD PTR [rbp-0x60]
  4068b8:	8b 75 a4             	mov    esi,DWORD PTR [rbp-0x5c]
  4068bb:	44 8b 45 a8          	mov    r8d,DWORD PTR [rbp-0x58]
  4068bf:	4c 8d 8d c0 fe ff ff 	lea    r9,[rbp-0x140]
  4068c6:	48 8d 8d 20 ff ff ff 	lea    rcx,[rbp-0xe0]
  4068cd:	48 8d 95 60 ff ff ff 	lea    rdx,[rbp-0xa0]
  4068d4:	48 8b 85 88 ee ff ff 	mov    rax,QWORD PTR [rbp-0x1178]
  4068db:	89 7c 24 38          	mov    DWORD PTR [rsp+0x38],edi
  4068df:	48 8d bd 40 fc ff ff 	lea    rdi,[rbp-0x3c0]
  4068e6:	48 89 7c 24 30       	mov    QWORD PTR [rsp+0x30],rdi
  4068eb:	48 8d bd c0 fc ff ff 	lea    rdi,[rbp-0x340]
  4068f2:	48 89 7c 24 28       	mov    QWORD PTR [rsp+0x28],rdi
  4068f7:	48 8d bd 40 fd ff ff 	lea    rdi,[rbp-0x2c0]
  4068fe:	48 89 7c 24 20       	mov    QWORD PTR [rsp+0x20],rdi
  406903:	48 8d bd c0 fd ff ff 	lea    rdi,[rbp-0x240]
  40690a:	48 89 7c 24 18       	mov    QWORD PTR [rsp+0x18],rdi
  40690f:	89 74 24 10          	mov    DWORD PTR [rsp+0x10],esi
  406913:	48 8d b5 40 fe ff ff 	lea    rsi,[rbp-0x1c0]
  40691a:	48 89 74 24 08       	mov    QWORD PTR [rsp+0x8],rsi
  40691f:	48 8d b5 80 fe ff ff 	lea    rsi,[rbp-0x180]
  406926:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  40692a:	48 89 c6             	mov    rsi,rax
  40692d:	bf 60 3e 41 00       	mov    edi,0x413e60
  406932:	b8 00 00 00 00       	mov    eax,0x0
  406937:	e8 54 ad ff ff       	call   401690 <printf@plt>
  40693c:	48 8d 95 90 ee ff ff 	lea    rdx,[rbp-0x1170]
  406943:	b8 00 00 00 00       	mov    eax,0x0
  406948:	b9 b5 01 00 00       	mov    ecx,0x1b5
  40694d:	48 89 d7             	mov    rdi,rdx
  406950:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  406953:	48 89 fa             	mov    rdx,rdi
  406956:	89 02                	mov    DWORD PTR [rdx],eax
  406958:	48 83 c2 04          	add    rdx,0x4
  40695c:	e9 f9 01 00 00       	jmp    406b5a <keepalive_sendto+0x851>
  406961:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406965:	48 8b 00             	mov    rax,QWORD PTR [rax]
  406968:	48 8d 95 60 ff ff ff 	lea    rdx,[rbp-0xa0]
  40696f:	48 89 d6             	mov    rsi,rdx
  406972:	48 89 c7             	mov    rdi,rax
  406975:	e8 46 b0 ff ff       	call   4019c0 <strcmp@plt>
  40697a:	85 c0                	test   eax,eax
  40697c:	0f 85 c9 01 00 00    	jne    406b4b <keepalive_sendto+0x842>
  406982:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406986:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  40698a:	48 8d 95 20 ff ff ff 	lea    rdx,[rbp-0xe0]
  406991:	48 89 d6             	mov    rsi,rdx
  406994:	48 89 c7             	mov    rdi,rax
  406997:	e8 24 b0 ff ff       	call   4019c0 <strcmp@plt>
  40699c:	85 c0                	test   eax,eax
  40699e:	0f 85 a7 01 00 00    	jne    406b4b <keepalive_sendto+0x842>
  4069a4:	8b 05 56 1a 21 00    	mov    eax,DWORD PTR [rip+0x211a56]        # 618400 <disable_status>
  4069aa:	85 c0                	test   eax,eax
  4069ac:	74 7c                	je     406a2a <keepalive_sendto+0x721>
  4069ae:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4069b2:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  4069b6:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  4069ba:	48 29 c2             	sub    rdx,rax
  4069bd:	48 89 d0             	mov    rax,rdx
  4069c0:	48 83 f8 77          	cmp    rax,0x77
  4069c4:	7f 64                	jg     406a2a <keepalive_sendto+0x721>
  4069c6:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4069ca:	8b 80 48 01 00 00    	mov    eax,DWORD PTR [rax+0x148]
  4069d0:	83 f8 01             	cmp    eax,0x1
  4069d3:	75 55                	jne    406a2a <keepalive_sendto+0x721>
  4069d5:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4069d9:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [rax+0x14c]
  4069df:	85 c0                	test   eax,eax
  4069e1:	75 18                	jne    4069fb <keepalive_sendto+0x6f2>
  4069e3:	48 8d 85 c0 fe ff ff 	lea    rax,[rbp-0x140]
  4069ea:	be e2 3e 41 00       	mov    esi,0x413ee2
  4069ef:	48 89 c7             	mov    rdi,rax
  4069f2:	e8 c9 af ff ff       	call   4019c0 <strcmp@plt>
  4069f7:	85 c0                	test   eax,eax
  4069f9:	74 2f                	je     406a2a <keepalive_sendto+0x721>
  4069fb:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4069ff:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [rax+0x14c]
  406a05:	83 f8 01             	cmp    eax,0x1
  406a08:	0f 85 a3 00 00 00    	jne    406ab1 <keepalive_sendto+0x7a8>
  406a0e:	48 8d 85 c0 fe ff ff 	lea    rax,[rbp-0x140]
  406a15:	be e2 3e 41 00       	mov    esi,0x413ee2
  406a1a:	48 89 c7             	mov    rdi,rax
  406a1d:	e8 9e af ff ff       	call   4019c0 <strcmp@plt>
  406a22:	85 c0                	test   eax,eax
  406a24:	0f 84 87 00 00 00    	je     406ab1 <keepalive_sendto+0x7a8>
  406a2a:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406a2e:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  406a32:	48 89 50 20          	mov    QWORD PTR [rax+0x20],rdx
  406a36:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406a3a:	c7 80 48 01 00 00 01 	mov    DWORD PTR [rax+0x148],0x1
  406a41:	00 00 00 
  406a44:	48 8d 85 c0 fe ff ff 	lea    rax,[rbp-0x140]
  406a4b:	be e2 3e 41 00       	mov    esi,0x413ee2
  406a50:	48 89 c7             	mov    rdi,rax
  406a53:	e8 68 af ff ff       	call   4019c0 <strcmp@plt>
  406a58:	85 c0                	test   eax,eax
  406a5a:	75 42                	jne    406a9e <keepalive_sendto+0x795>
  406a5c:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406a60:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [rax+0x14c]
  406a66:	85 c0                	test   eax,eax
  406a68:	75 21                	jne    406a8b <keepalive_sendto+0x782>
  406a6a:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406a6e:	c7 80 4c 01 00 00 01 	mov    DWORD PTR [rax+0x14c],0x1
  406a75:	00 00 00 
  406a78:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406a7c:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  406a7f:	89 c7                	mov    edi,eax
  406a81:	e8 a1 bd ff ff       	call   402827 <line_from_logout_to_login>
  406a86:	e9 da 00 00 00       	jmp    406b65 <keepalive_sendto+0x85c>
  406a8b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406a8f:	c7 80 4c 01 00 00 01 	mov    DWORD PTR [rax+0x14c],0x1
  406a96:	00 00 00 
  406a99:	e9 c7 00 00 00       	jmp    406b65 <keepalive_sendto+0x85c>
  406a9e:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406aa2:	c7 80 4c 01 00 00 00 	mov    DWORD PTR [rax+0x14c],0x0
  406aa9:	00 00 00 
  406aac:	e9 b4 00 00 00       	jmp    406b65 <keepalive_sendto+0x85c>
  406ab1:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406ab8:	ba ac 0d 00 00       	mov    edx,0xdac
  406abd:	be 00 00 00 00       	mov    esi,0x0
  406ac2:	48 89 c7             	mov    rdi,rax
  406ac5:	e8 e6 ac ff ff       	call   4017b0 <memset@plt>
  406aca:	8b 0d 10 18 21 00    	mov    ecx,DWORD PTR [rip+0x211810]        # 6182e0 <sms_server_version>
  406ad0:	8b 55 ac             	mov    edx,DWORD PTR [rbp-0x54]
  406ad3:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406ada:	41 89 c8             	mov    r8d,ecx
  406add:	b9 c8 00 00 00       	mov    ecx,0xc8
  406ae2:	be e8 3e 41 00       	mov    esi,0x413ee8
  406ae7:	48 89 c7             	mov    rdi,rax
  406aea:	b8 00 00 00 00       	mov    eax,0x0
  406aef:	e8 fc ab ff ff       	call   4016f0 <sprintf@plt>
  406af4:	8b 9d 7c ee ff ff    	mov    ebx,DWORD PTR [rbp-0x1184]
  406afa:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406b01:	48 89 c7             	mov    rdi,rax
  406b04:	e8 57 ac ff ff       	call   401760 <strlen@plt>
  406b09:	48 89 c2             	mov    rdx,rax
  406b0c:	8b 05 d6 2c 21 00    	mov    eax,DWORD PTR [rip+0x212cd6]        # 6197e8 <phpsock>
  406b12:	48 8b 8d 80 ee ff ff 	mov    rcx,QWORD PTR [rbp-0x1180]
  406b19:	48 8d b5 90 ee ff ff 	lea    rsi,[rbp-0x1170]
  406b20:	41 89 d9             	mov    r9d,ebx
  406b23:	49 89 c8             	mov    r8,rcx
  406b26:	b9 00 00 00 00       	mov    ecx,0x0
  406b2b:	89 c7                	mov    edi,eax
  406b2d:	e8 7e ab ff ff       	call   4016b0 <sendto@plt>
  406b32:	48 85 c0             	test   rax,rax
  406b35:	79 0f                	jns    406b46 <keepalive_sendto+0x83d>
  406b37:	bf 60 33 41 00       	mov    edi,0x413360
  406b3c:	e8 2f d9 ff ff       	call   404470 <WriteToLog>
  406b41:	e9 8d 05 00 00       	jmp    4070d3 <keepalive_sendto+0xdca>
  406b46:	e9 88 05 00 00       	jmp    4070d3 <keepalive_sendto+0xdca>
  406b4b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406b4f:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  406b56:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  406b5a:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  406b5f:	0f 85 fc fd ff ff    	jne    406961 <keepalive_sendto+0x658>
  406b65:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  406b6a:	0f 84 ec 04 00 00    	je     40705c <keepalive_sendto+0xd53>
  406b70:	48 8d 85 60 ff ff ff 	lea    rax,[rbp-0xa0]
  406b77:	48 89 c6             	mov    rsi,rax
  406b7a:	bf 00 3f 41 00       	mov    edi,0x413f00
  406b7f:	b8 00 00 00 00       	mov    eax,0x0
  406b84:	e8 da b8 00 00       	call   412463 <db_query_store_result>
  406b89:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  406b8d:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  406b91:	48 89 c7             	mov    rdi,rax
  406b94:	e8 67 af ff ff       	call   401b00 <mysql_fetch_row@plt>
  406b99:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  406b9d:	48 83 7d b0 00       	cmp    QWORD PTR [rbp-0x50],0x0
  406ba2:	74 69                	je     406c0d <keepalive_sendto+0x904>
  406ba4:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  406ba8:	48 8b 00             	mov    rax,QWORD PTR [rax]
  406bab:	48 85 c0             	test   rax,rax
  406bae:	74 1d                	je     406bcd <keepalive_sendto+0x8c4>
  406bb0:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  406bb4:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  406bb7:	48 8d 85 40 fd ff ff 	lea    rax,[rbp-0x2c0]
  406bbe:	48 89 d6             	mov    rsi,rdx
  406bc1:	48 89 c7             	mov    rdi,rax
  406bc4:	e8 f7 ad ff ff       	call   4019c0 <strcmp@plt>
  406bc9:	85 c0                	test   eax,eax
  406bcb:	74 23                	je     406bf0 <keepalive_sendto+0x8e7>
  406bcd:	bf 6c 3f 41 00       	mov    edi,0x413f6c
  406bd2:	e8 39 ae ff ff       	call   401a10 <puts@plt>
  406bd7:	48 8d 85 60 ff ff ff 	lea    rax,[rbp-0xa0]
  406bde:	48 89 c6             	mov    rsi,rax
  406be1:	bf 80 3f 41 00       	mov    edi,0x413f80
  406be6:	b8 00 00 00 00       	mov    eax,0x0
  406beb:	e8 7f b6 00 00       	call   41226f <db_query>
  406bf0:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  406bf4:	48 89 c7             	mov    rdi,rax
  406bf7:	e8 3f b6 00 00       	call   41223b <db_free_result>
  406bfc:	8b 45 a0             	mov    eax,DWORD PTR [rbp-0x60]
  406bff:	83 f8 ff             	cmp    eax,0xffffffff
  406c02:	0f 84 db 00 00 00    	je     406ce3 <keepalive_sendto+0x9da>
  406c08:	e9 9a 00 00 00       	jmp    406ca7 <keepalive_sendto+0x99e>
  406c0d:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406c14:	ba ac 0d 00 00       	mov    edx,0xdac
  406c19:	be 00 00 00 00       	mov    esi,0x0
  406c1e:	48 89 c7             	mov    rdi,rax
  406c21:	e8 8a ab ff ff       	call   4017b0 <memset@plt>
  406c26:	8b 0d b4 16 21 00    	mov    ecx,DWORD PTR [rip+0x2116b4]        # 6182e0 <sms_server_version>
  406c2c:	8b 55 ac             	mov    edx,DWORD PTR [rbp-0x54]
  406c2f:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406c36:	41 89 c8             	mov    r8d,ecx
  406c39:	b9 30 01 00 00       	mov    ecx,0x130
  406c3e:	be e8 3e 41 00       	mov    esi,0x413ee8
  406c43:	48 89 c7             	mov    rdi,rax
  406c46:	b8 00 00 00 00       	mov    eax,0x0
  406c4b:	e8 a0 aa ff ff       	call   4016f0 <sprintf@plt>
  406c50:	8b 9d 7c ee ff ff    	mov    ebx,DWORD PTR [rbp-0x1184]
  406c56:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406c5d:	48 89 c7             	mov    rdi,rax
  406c60:	e8 fb aa ff ff       	call   401760 <strlen@plt>
  406c65:	48 89 c2             	mov    rdx,rax
  406c68:	8b 05 7a 2b 21 00    	mov    eax,DWORD PTR [rip+0x212b7a]        # 6197e8 <phpsock>
  406c6e:	48 8b 8d 80 ee ff ff 	mov    rcx,QWORD PTR [rbp-0x1180]
  406c75:	48 8d b5 90 ee ff ff 	lea    rsi,[rbp-0x1170]
  406c7c:	41 89 d9             	mov    r9d,ebx
  406c7f:	49 89 c8             	mov    r8,rcx
  406c82:	b9 00 00 00 00       	mov    ecx,0x0
  406c87:	89 c7                	mov    edi,eax
  406c89:	e8 22 aa ff ff       	call   4016b0 <sendto@plt>
  406c8e:	48 85 c0             	test   rax,rax
  406c91:	79 0f                	jns    406ca2 <keepalive_sendto+0x999>
  406c93:	bf 60 33 41 00       	mov    edi,0x413360
  406c98:	e8 d3 d7 ff ff       	call   404470 <WriteToLog>
  406c9d:	e9 31 04 00 00       	jmp    4070d3 <keepalive_sendto+0xdca>
  406ca2:	e9 2c 04 00 00       	jmp    4070d3 <keepalive_sendto+0xdca>
  406ca7:	8b 55 a0             	mov    edx,DWORD PTR [rbp-0x60]
  406caa:	8b 05 50 17 21 00    	mov    eax,DWORD PTR [rip+0x211750]        # 618400 <disable_status>
  406cb0:	39 c2                	cmp    edx,eax
  406cb2:	74 2f                	je     406ce3 <keepalive_sendto+0x9da>
  406cb4:	8b 05 46 17 21 00    	mov    eax,DWORD PTR [rip+0x211746]        # 618400 <disable_status>
  406cba:	85 c0                	test   eax,eax
  406cbc:	74 07                	je     406cc5 <keepalive_sendto+0x9bc>
  406cbe:	b8 c3 32 41 00       	mov    eax,0x4132c3
  406cc3:	eb 05                	jmp    406cca <keepalive_sendto+0x9c1>
  406cc5:	b8 ad 3f 41 00       	mov    eax,0x413fad
  406cca:	48 8b 55 d8          	mov    rdx,QWORD PTR [rbp-0x28]
  406cce:	8b 7a 08             	mov    edi,DWORD PTR [rdx+0x8]
  406cd1:	b9 00 00 00 00       	mov    ecx,0x0
  406cd6:	48 89 c2             	mov    rdx,rax
  406cd9:	be c5 32 41 00       	mov    esi,0x4132c5
  406cde:	e8 a6 54 00 00       	call   40c189 <background_cmd_calloc>
  406ce3:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406ce7:	48 8d 88 f8 00 00 00 	lea    rcx,[rax+0xf8]
  406cee:	48 8d 85 00 ff ff ff 	lea    rax,[rbp-0x100]
  406cf5:	ba 3f 00 00 00       	mov    edx,0x3f
  406cfa:	48 89 c6             	mov    rsi,rax
  406cfd:	48 89 cf             	mov    rdi,rcx
  406d00:	e8 9b aa ff ff       	call   4017a0 <strncpy@plt>
  406d05:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  406d09:	41 89 c5             	mov    r13d,eax
  406d0c:	44 8b 75 a8          	mov    r14d,DWORD PTR [rbp-0x58]
  406d10:	48 8d 85 c0 fe ff ff 	lea    rax,[rbp-0x140]
  406d17:	be af 3f 41 00       	mov    esi,0x413faf
  406d1c:	48 89 c7             	mov    rdi,rax
  406d1f:	e8 9c ac ff ff       	call   4019c0 <strcmp@plt>
  406d24:	85 c0                	test   eax,eax
  406d26:	74 09                	je     406d31 <keepalive_sendto+0xa28>
  406d28:	48 8d 9d 00 ff ff ff 	lea    rbx,[rbp-0x100]
  406d2f:	eb 05                	jmp    406d36 <keepalive_sendto+0xa2d>
  406d31:	bb b6 3f 41 00       	mov    ebx,0x413fb6
  406d36:	48 8b 85 80 ee ff ff 	mov    rax,QWORD PTR [rbp-0x1180]
  406d3d:	0f b7 40 02          	movzx  eax,WORD PTR [rax+0x2]
  406d41:	0f b7 c0             	movzx  eax,ax
  406d44:	89 c7                	mov    edi,eax
  406d46:	e8 65 ad ff ff       	call   401ab0 <ntohs@plt>
  406d4b:	44 0f b7 e0          	movzx  r12d,ax
  406d4f:	48 8b 85 80 ee ff ff 	mov    rax,QWORD PTR [rbp-0x1180]
  406d56:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  406d59:	89 c7                	mov    edi,eax
  406d5b:	e8 10 aa ff ff       	call   401770 <inet_ntoa@plt>
  406d60:	48 89 c2             	mov    rdx,rax
  406d63:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406d6a:	48 8d 8d c0 fc ff ff 	lea    rcx,[rbp-0x340]
  406d71:	48 89 4c 24 30       	mov    QWORD PTR [rsp+0x30],rcx
  406d76:	48 8d 8d 40 fd ff ff 	lea    rcx,[rbp-0x2c0]
  406d7d:	48 89 4c 24 28       	mov    QWORD PTR [rsp+0x28],rcx
  406d82:	48 8d 8d c0 fd ff ff 	lea    rcx,[rbp-0x240]
  406d89:	48 89 4c 24 20       	mov    QWORD PTR [rsp+0x20],rcx
  406d8e:	44 89 6c 24 18       	mov    DWORD PTR [rsp+0x18],r13d
  406d93:	48 8d 8d 40 fe ff ff 	lea    rcx,[rbp-0x1c0]
  406d9a:	48 89 4c 24 10       	mov    QWORD PTR [rsp+0x10],rcx
  406d9f:	48 8d 8d 80 fe ff ff 	lea    rcx,[rbp-0x180]
  406da6:	48 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],rcx
  406dab:	48 8d 8d c0 fe ff ff 	lea    rcx,[rbp-0x140]
  406db2:	48 89 0c 24          	mov    QWORD PTR [rsp],rcx
  406db6:	45 89 f1             	mov    r9d,r14d
  406db9:	49 89 d8             	mov    r8,rbx
  406dbc:	44 89 e1             	mov    ecx,r12d
  406dbf:	be b8 3f 41 00       	mov    esi,0x413fb8
  406dc4:	48 89 c7             	mov    rdi,rax
  406dc7:	b8 00 00 00 00       	mov    eax,0x0
  406dcc:	e8 1f a9 ff ff       	call   4016f0 <sprintf@plt>
  406dd1:	48 8d 95 40 fc ff ff 	lea    rdx,[rbp-0x3c0]
  406dd8:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406ddf:	48 89 d6             	mov    rsi,rdx
  406de2:	48 89 c7             	mov    rdi,rax
  406de5:	e8 b2 b3 00 00       	call   41219c <db_escape_string>
  406dea:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406df1:	48 89 c7             	mov    rdi,rax
  406df4:	e8 67 a9 ff ff       	call   401760 <strlen@plt>
  406df9:	48 8d 95 90 ee ff ff 	lea    rdx,[rbp-0x1170]
  406e00:	48 01 d0             	add    rax,rdx
  406e03:	66 c7 00 27 00       	mov    WORD PTR [rax],0x27
  406e08:	8b 45 a4             	mov    eax,DWORD PTR [rbp-0x5c]
  406e0b:	83 f8 fe             	cmp    eax,0xfffffffe
  406e0e:	74 54                	je     406e64 <keepalive_sendto+0xb5b>
  406e10:	8b 5d a4             	mov    ebx,DWORD PTR [rbp-0x5c]
  406e13:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406e1a:	48 89 c7             	mov    rdi,rax
  406e1d:	e8 3e a9 ff ff       	call   401760 <strlen@plt>
  406e22:	48 8d 95 90 ee ff ff 	lea    rdx,[rbp-0x1170]
  406e29:	48 01 d0             	add    rax,rdx
  406e2c:	89 da                	mov    edx,ebx
  406e2e:	be 7e 40 41 00       	mov    esi,0x41407e
  406e33:	48 89 c7             	mov    rdi,rax
  406e36:	b8 00 00 00 00       	mov    eax,0x0
  406e3b:	e8 b0 a8 ff ff       	call   4016f0 <sprintf@plt>
  406e40:	8b 55 a4             	mov    edx,DWORD PTR [rbp-0x5c]
  406e43:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406e47:	89 50 5c             	mov    DWORD PTR [rax+0x5c],edx
  406e4a:	8b 45 a4             	mov    eax,DWORD PTR [rbp-0x5c]
  406e4d:	85 c0                	test   eax,eax
  406e4f:	7e 13                	jle    406e64 <keepalive_sendto+0xb5b>
  406e51:	8b 45 a4             	mov    eax,DWORD PTR [rbp-0x5c]
  406e54:	83 f8 ff             	cmp    eax,0xffffffff
  406e57:	75 0b                	jne    406e64 <keepalive_sendto+0xb5b>
  406e59:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406e5d:	c7 40 58 00 00 00 00 	mov    DWORD PTR [rax+0x58],0x0
  406e64:	48 8d 85 c0 fe ff ff 	lea    rax,[rbp-0x140]
  406e6b:	be e2 3e 41 00       	mov    esi,0x413ee2
  406e70:	48 89 c7             	mov    rdi,rax
  406e73:	e8 48 ab ff ff       	call   4019c0 <strcmp@plt>
  406e78:	85 c0                	test   eax,eax
  406e7a:	75 4a                	jne    406ec6 <keepalive_sendto+0xbbd>
  406e7c:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406e80:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  406e84:	48 89 50 48          	mov    QWORD PTR [rax+0x48],rdx
  406e88:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406e8c:	c7 40 50 00 00 00 00 	mov    DWORD PTR [rax+0x50],0x0
  406e93:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  406e97:	89 c3                	mov    ebx,eax
  406e99:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406ea0:	48 89 c7             	mov    rdi,rax
  406ea3:	e8 b8 a8 ff ff       	call   401760 <strlen@plt>
  406ea8:	48 8d 95 90 ee ff ff 	lea    rdx,[rbp-0x1170]
  406eaf:	48 01 d0             	add    rax,rdx
  406eb2:	89 da                	mov    edx,ebx
  406eb4:	be 90 40 41 00       	mov    esi,0x414090
  406eb9:	48 89 c7             	mov    rdi,rax
  406ebc:	b8 00 00 00 00       	mov    eax,0x0
  406ec1:	e8 2a a8 ff ff       	call   4016f0 <sprintf@plt>
  406ec6:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406ecd:	48 89 c7             	mov    rdi,rax
  406ed0:	e8 8b a8 ff ff       	call   401760 <strlen@plt>
  406ed5:	48 8d 95 90 ee ff ff 	lea    rdx,[rbp-0x1170]
  406edc:	48 8d 0c 02          	lea    rcx,[rdx+rax*1]
  406ee0:	48 8d 85 60 ff ff ff 	lea    rax,[rbp-0xa0]
  406ee7:	48 89 c2             	mov    rdx,rax
  406eea:	be bc 40 41 00       	mov    esi,0x4140bc
  406eef:	48 89 cf             	mov    rdi,rcx
  406ef2:	b8 00 00 00 00       	mov    eax,0x0
  406ef7:	e8 f4 a7 ff ff       	call   4016f0 <sprintf@plt>
  406efc:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406f00:	c7 40 54 00 00 00 00 	mov    DWORD PTR [rax+0x54],0x0
  406f07:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406f0e:	48 89 c7             	mov    rdi,rax
  406f11:	b8 00 00 00 00       	mov    eax,0x0
  406f16:	e8 54 b3 00 00       	call   41226f <db_query>
  406f1b:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406f22:	ba ac 0d 00 00       	mov    edx,0xdac
  406f27:	be 00 00 00 00       	mov    esi,0x0
  406f2c:	48 89 c7             	mov    rdi,rax
  406f2f:	e8 7c a8 ff ff       	call   4017b0 <memset@plt>
  406f34:	8b 0d a6 13 21 00    	mov    ecx,DWORD PTR [rip+0x2113a6]        # 6182e0 <sms_server_version>
  406f3a:	8b 55 ac             	mov    edx,DWORD PTR [rbp-0x54]
  406f3d:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406f44:	41 89 c8             	mov    r8d,ecx
  406f47:	b9 c8 00 00 00       	mov    ecx,0xc8
  406f4c:	be e8 3e 41 00       	mov    esi,0x413ee8
  406f51:	48 89 c7             	mov    rdi,rax
  406f54:	b8 00 00 00 00       	mov    eax,0x0
  406f59:	e8 92 a7 ff ff       	call   4016f0 <sprintf@plt>
  406f5e:	48 8b 85 80 ee ff ff 	mov    rax,QWORD PTR [rbp-0x1180]
  406f65:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  406f68:	89 c7                	mov    edi,eax
  406f6a:	e8 01 a8 ff ff       	call   401770 <inet_ntoa@plt>
  406f6f:	48 8b 55 d8          	mov    rdx,QWORD PTR [rbp-0x28]
  406f73:	48 8d 4a 74          	lea    rcx,[rdx+0x74]
  406f77:	ba 3f 00 00 00       	mov    edx,0x3f
  406f7c:	48 89 c6             	mov    rsi,rax
  406f7f:	48 89 cf             	mov    rdi,rcx
  406f82:	e8 19 a8 ff ff       	call   4017a0 <strncpy@plt>
  406f87:	48 8b 85 80 ee ff ff 	mov    rax,QWORD PTR [rbp-0x1180]
  406f8e:	0f b7 40 02          	movzx  eax,WORD PTR [rax+0x2]
  406f92:	0f b7 c0             	movzx  eax,ax
  406f95:	89 c7                	mov    edi,eax
  406f97:	e8 14 ab ff ff       	call   401ab0 <ntohs@plt>
  406f9c:	0f b7 d0             	movzx  edx,ax
  406f9f:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406fa3:	89 90 b4 00 00 00    	mov    DWORD PTR [rax+0xb4],edx
  406fa9:	8b 85 7c ee ff ff    	mov    eax,DWORD PTR [rbp-0x1184]
  406faf:	48 63 d0             	movsxd rdx,eax
  406fb2:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406fb6:	48 8d 48 60          	lea    rcx,[rax+0x60]
  406fba:	48 8b 85 80 ee ff ff 	mov    rax,QWORD PTR [rbp-0x1180]
  406fc1:	48 89 c6             	mov    rsi,rax
  406fc4:	48 89 cf             	mov    rdi,rcx
  406fc7:	e8 94 a8 ff ff       	call   401860 <memcpy@plt>
  406fcc:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  406fd0:	8b 95 7c ee ff ff    	mov    edx,DWORD PTR [rbp-0x1184]
  406fd6:	89 50 70             	mov    DWORD PTR [rax+0x70],edx
  406fd9:	8b 9d 7c ee ff ff    	mov    ebx,DWORD PTR [rbp-0x1184]
  406fdf:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  406fe6:	48 89 c7             	mov    rdi,rax
  406fe9:	e8 72 a7 ff ff       	call   401760 <strlen@plt>
  406fee:	48 89 c2             	mov    rdx,rax
  406ff1:	8b 05 f1 27 21 00    	mov    eax,DWORD PTR [rip+0x2127f1]        # 6197e8 <phpsock>
  406ff7:	48 8b 8d 80 ee ff ff 	mov    rcx,QWORD PTR [rbp-0x1180]
  406ffe:	48 8d b5 90 ee ff ff 	lea    rsi,[rbp-0x1170]
  407005:	41 89 d9             	mov    r9d,ebx
  407008:	49 89 c8             	mov    r8,rcx
  40700b:	b9 00 00 00 00       	mov    ecx,0x0
  407010:	89 c7                	mov    edi,eax
  407012:	e8 99 a6 ff ff       	call   4016b0 <sendto@plt>
  407017:	48 85 c0             	test   rax,rax
  40701a:	79 0a                	jns    407026 <keepalive_sendto+0xd1d>
  40701c:	bf 60 33 41 00       	mov    edi,0x413360
  407021:	e8 4a d4 ff ff       	call   404470 <WriteToLog>
  407026:	0f b6 85 00 ff ff ff 	movzx  eax,BYTE PTR [rbp-0x100]
  40702d:	84 c0                	test   al,al
  40702f:	75 29                	jne    40705a <keepalive_sendto+0xd51>
  407031:	48 8d 85 c0 fe ff ff 	lea    rax,[rbp-0x140]
  407038:	be e2 3e 41 00       	mov    esi,0x413ee2
  40703d:	48 89 c7             	mov    rdi,rax
  407040:	e8 7b a9 ff ff       	call   4019c0 <strcmp@plt>
  407045:	85 c0                	test   eax,eax
  407047:	75 11                	jne    40705a <keepalive_sendto+0xd51>
  407049:	48 8d 85 60 ff ff ff 	lea    rax,[rbp-0xa0]
  407050:	48 89 c7             	mov    rdi,rax
  407053:	e8 a3 af 00 00       	call   411ffb <auto_get_num_start_check>
  407058:	eb 79                	jmp    4070d3 <keepalive_sendto+0xdca>
  40705a:	eb 77                	jmp    4070d3 <keepalive_sendto+0xdca>
  40705c:	8b 0d 7e 12 21 00    	mov    ecx,DWORD PTR [rip+0x21127e]        # 6182e0 <sms_server_version>
  407062:	8b 55 ac             	mov    edx,DWORD PTR [rbp-0x54]
  407065:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  40706c:	41 89 c8             	mov    r8d,ecx
  40706f:	b9 94 01 00 00       	mov    ecx,0x194
  407074:	be e8 3e 41 00       	mov    esi,0x413ee8
  407079:	48 89 c7             	mov    rdi,rax
  40707c:	b8 00 00 00 00       	mov    eax,0x0
  407081:	e8 6a a6 ff ff       	call   4016f0 <sprintf@plt>
  407086:	8b 9d 7c ee ff ff    	mov    ebx,DWORD PTR [rbp-0x1184]
  40708c:	48 8d 85 90 ee ff ff 	lea    rax,[rbp-0x1170]
  407093:	48 89 c7             	mov    rdi,rax
  407096:	e8 c5 a6 ff ff       	call   401760 <strlen@plt>
  40709b:	48 89 c2             	mov    rdx,rax
  40709e:	8b 05 44 27 21 00    	mov    eax,DWORD PTR [rip+0x212744]        # 6197e8 <phpsock>
  4070a4:	48 8b 8d 80 ee ff ff 	mov    rcx,QWORD PTR [rbp-0x1180]
  4070ab:	48 8d b5 90 ee ff ff 	lea    rsi,[rbp-0x1170]
  4070b2:	41 89 d9             	mov    r9d,ebx
  4070b5:	49 89 c8             	mov    r8,rcx
  4070b8:	b9 00 00 00 00       	mov    ecx,0x0
  4070bd:	89 c7                	mov    edi,eax
  4070bf:	e8 ec a5 ff ff       	call   4016b0 <sendto@plt>
  4070c4:	48 85 c0             	test   rax,rax
  4070c7:	79 0a                	jns    4070d3 <keepalive_sendto+0xdca>
  4070c9:	bf 60 33 41 00       	mov    edi,0x413360
  4070ce:	e8 9d d3 ff ff       	call   404470 <WriteToLog>
  4070d3:	48 81 c4 b0 11 00 00 	add    rsp,0x11b0
  4070da:	5b                   	pop    rbx
  4070db:	41 5c                	pop    r12
  4070dd:	41 5d                	pop    r13
  4070df:	41 5e                	pop    r14
  4070e1:	5d                   	pop    rbp
  4070e2:	c3                   	ret

00000000004070e3 <telpush>:
  4070e3:	55                   	push   rbp
  4070e4:	48 89 e5             	mov    rbp,rsp
  4070e7:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  4070eb:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4070ef:	48 8b 80 b0 00 00 00 	mov    rax,QWORD PTR [rax+0xb0]
  4070f6:	48 8b 0d db 26 21 00 	mov    rcx,QWORD PTR [rip+0x2126db]        # 6197d8 <telhead>
  4070fd:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  407101:	8b 92 d8 00 00 00    	mov    edx,DWORD PTR [rdx+0xd8]
  407107:	48 63 d2             	movsxd rdx,edx
  40710a:	48 c1 e2 03          	shl    rdx,0x3
  40710e:	48 01 ca             	add    rdx,rcx
  407111:	48 8b 12             	mov    rdx,QWORD PTR [rdx]
  407114:	48 89 10             	mov    QWORD PTR [rax],rdx
  407117:	48 8b 15 ba 26 21 00 	mov    rdx,QWORD PTR [rip+0x2126ba]        # 6197d8 <telhead>
  40711e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407122:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [rax+0xd8]
  407128:	48 98                	cdqe
  40712a:	48 c1 e0 03          	shl    rax,0x3
  40712e:	48 01 c2             	add    rdx,rax
  407131:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407135:	48 8b 80 b0 00 00 00 	mov    rax,QWORD PTR [rax+0xb0]
  40713c:	48 89 02             	mov    QWORD PTR [rdx],rax
  40713f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407143:	48 c7 80 a8 00 00 00 	mov    QWORD PTR [rax+0xa8],0x0
  40714a:	00 00 00 00 
  40714e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407152:	c7 80 b8 00 00 00 00 	mov    DWORD PTR [rax+0xb8],0x0
  407159:	00 00 00 
  40715c:	5d                   	pop    rbp
  40715d:	c3                   	ret

000000000040715e <check_sms_remain_count>:
  40715e:	55                   	push   rbp
  40715f:	48 89 e5             	mov    rbp,rsp
  407162:	48 81 ec 30 04 00 00 	sub    rsp,0x430
  407169:	48 89 bd d8 fb ff ff 	mov    QWORD PTR [rbp-0x428],rdi
  407170:	c7 45 fc 01 00 00 00 	mov    DWORD PTR [rbp-0x4],0x1
  407177:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  40717e:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  407181:	48 8d 85 e0 fb ff ff 	lea    rax,[rbp-0x420]
  407188:	be d0 40 41 00       	mov    esi,0x4140d0
  40718d:	48 89 c7             	mov    rdi,rax
  407190:	b8 00 00 00 00       	mov    eax,0x0
  407195:	e8 56 a5 ff ff       	call   4016f0 <sprintf@plt>
  40719a:	48 8d 85 e0 fb ff ff 	lea    rax,[rbp-0x420]
  4071a1:	48 89 c7             	mov    rdi,rax
  4071a4:	b8 00 00 00 00       	mov    eax,0x0
  4071a9:	e8 b5 b2 00 00       	call   412463 <db_query_store_result>
  4071ae:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  4071b2:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4071b6:	48 89 c7             	mov    rdi,rax
  4071b9:	e8 55 b0 00 00       	call   412213 <db_fetch_row>
  4071be:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  4071c2:	48 83 7d e0 00       	cmp    QWORD PTR [rbp-0x20],0x0
  4071c7:	0f 84 60 01 00 00    	je     40732d <check_sms_remain_count+0x1cf>
  4071cd:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4071d1:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4071d4:	48 89 c7             	mov    rdi,rax
  4071d7:	e8 54 a8 ff ff       	call   401a30 <atoi@plt>
  4071dc:	89 45 f8             	mov    DWORD PTR [rbp-0x8],eax
  4071df:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4071e3:	48 83 c0 08          	add    rax,0x8
  4071e7:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4071ea:	48 89 c7             	mov    rdi,rax
  4071ed:	e8 3e a8 ff ff       	call   401a30 <atoi@plt>
  4071f2:	89 45 f4             	mov    DWORD PTR [rbp-0xc],eax
  4071f5:	83 7d f8 ff          	cmp    DWORD PTR [rbp-0x8],0xffffffff
  4071f9:	0f 84 92 00 00 00    	je     407291 <check_sms_remain_count+0x133>
  4071ff:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  407206:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [rax+0xbc]
  40720c:	29 45 f8             	sub    DWORD PTR [rbp-0x8],eax
  40720f:	83 7d f8 00          	cmp    DWORD PTR [rbp-0x8],0x0
  407213:	79 07                	jns    40721c <check_sms_remain_count+0xbe>
  407215:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [rbp-0x8],0x0
  40721c:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  407223:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [rax+0xbc]
  407229:	85 c0                	test   eax,eax
  40722b:	7e 3a                	jle    407267 <check_sms_remain_count+0x109>
  40722d:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  407234:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  407237:	8b 55 f8             	mov    edx,DWORD PTR [rbp-0x8]
  40723a:	48 8d 85 e0 fb ff ff 	lea    rax,[rbp-0x420]
  407241:	be 10 41 41 00       	mov    esi,0x414110
  407246:	48 89 c7             	mov    rdi,rax
  407249:	b8 00 00 00 00       	mov    eax,0x0
  40724e:	e8 9d a4 ff ff       	call   4016f0 <sprintf@plt>
  407253:	48 8d 85 e0 fb ff ff 	lea    rax,[rbp-0x420]
  40725a:	48 89 c7             	mov    rdi,rax
  40725d:	b8 00 00 00 00       	mov    eax,0x0
  407262:	e8 08 b0 00 00       	call   41226f <db_query>
  407267:	83 7d f8 00          	cmp    DWORD PTR [rbp-0x8],0x0
  40726b:	75 24                	jne    407291 <check_sms_remain_count+0x133>
  40726d:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  407274:	48 83 c0 0c          	add    rax,0xc
  407278:	48 89 c6             	mov    rsi,rax
  40727b:	bf 40 41 41 00       	mov    edi,0x414140
  407280:	b8 00 00 00 00       	mov    eax,0x0
  407285:	e8 06 a4 ff ff       	call   401690 <printf@plt>
  40728a:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [rbp-0x4],0x0
  407291:	83 7d f4 ff          	cmp    DWORD PTR [rbp-0xc],0xffffffff
  407295:	0f 84 92 00 00 00    	je     40732d <check_sms_remain_count+0x1cf>
  40729b:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  4072a2:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [rax+0xbc]
  4072a8:	29 45 f4             	sub    DWORD PTR [rbp-0xc],eax
  4072ab:	83 7d f4 00          	cmp    DWORD PTR [rbp-0xc],0x0
  4072af:	7f 07                	jg     4072b8 <check_sms_remain_count+0x15a>
  4072b1:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [rbp-0xc],0x0
  4072b8:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  4072bf:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [rax+0xbc]
  4072c5:	85 c0                	test   eax,eax
  4072c7:	7e 3a                	jle    407303 <check_sms_remain_count+0x1a5>
  4072c9:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  4072d0:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  4072d3:	8b 55 f4             	mov    edx,DWORD PTR [rbp-0xc]
  4072d6:	48 8d 85 e0 fb ff ff 	lea    rax,[rbp-0x420]
  4072dd:	be 68 41 41 00       	mov    esi,0x414168
  4072e2:	48 89 c7             	mov    rdi,rax
  4072e5:	b8 00 00 00 00       	mov    eax,0x0
  4072ea:	e8 01 a4 ff ff       	call   4016f0 <sprintf@plt>
  4072ef:	48 8d 85 e0 fb ff ff 	lea    rax,[rbp-0x420]
  4072f6:	48 89 c7             	mov    rdi,rax
  4072f9:	b8 00 00 00 00       	mov    eax,0x0
  4072fe:	e8 6c af 00 00       	call   41226f <db_query>
  407303:	83 7d f4 00          	cmp    DWORD PTR [rbp-0xc],0x0
  407307:	75 24                	jne    40732d <check_sms_remain_count+0x1cf>
  407309:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  407310:	48 83 c0 0c          	add    rax,0xc
  407314:	48 89 c6             	mov    rsi,rax
  407317:	bf 98 41 41 00       	mov    edi,0x414198
  40731c:	b8 00 00 00 00       	mov    eax,0x0
  407321:	e8 6a a3 ff ff       	call   401690 <printf@plt>
  407326:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [rbp-0x4],0x0
  40732d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407331:	48 89 c7             	mov    rdi,rax
  407334:	e8 02 af 00 00       	call   41223b <db_free_result>
  407339:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  40733c:	c9                   	leave
  40733d:	c3                   	ret

000000000040733e <telpop>:
  40733e:	55                   	push   rbp
  40733f:	48 89 e5             	mov    rbp,rsp
  407342:	48 83 ec 30          	sub    rsp,0x30
  407346:	48 89 7d d8          	mov    QWORD PTR [rbp-0x28],rdi
  40734a:	89 75 d4             	mov    DWORD PTR [rbp-0x2c],esi
  40734d:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407351:	8b 55 d4             	mov    edx,DWORD PTR [rbp-0x2c]
  407354:	89 90 bc 00 00 00    	mov    DWORD PTR [rax+0xbc],edx
  40735a:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40735e:	48 89 c7             	mov    rdi,rax
  407361:	e8 f8 fd ff ff       	call   40715e <check_sms_remain_count>
  407366:	85 c0                	test   eax,eax
  407368:	75 0a                	jne    407374 <telpop+0x36>
  40736a:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40736f:	e9 47 01 00 00       	jmp    4074bb <telpop+0x17d>
  407374:	48 8b 15 5d 24 21 00 	mov    rdx,QWORD PTR [rip+0x21245d]        # 6197d8 <telhead>
  40737b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40737f:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [rax+0xd8]
  407385:	48 98                	cdqe
  407387:	48 c1 e0 03          	shl    rax,0x3
  40738b:	48 01 d0             	add    rax,rdx
  40738e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  407391:	48 85 c0             	test   rax,rax
  407394:	75 0a                	jne    4073a0 <telpop+0x62>
  407396:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40739b:	e9 1b 01 00 00       	jmp    4074bb <telpop+0x17d>
  4073a0:	48 8b 15 31 24 21 00 	mov    rdx,QWORD PTR [rip+0x212431]        # 6197d8 <telhead>
  4073a7:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4073ab:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [rax+0xd8]
  4073b1:	48 98                	cdqe
  4073b3:	48 c1 e0 03          	shl    rax,0x3
  4073b7:	48 01 d0             	add    rax,rdx
  4073ba:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4073bd:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  4073c1:	48 c7 45 e8 00 00 00 	mov    QWORD PTR [rbp-0x18],0x0
  4073c8:	00 
  4073c9:	eb 4c                	jmp    407417 <telpop+0xd9>
  4073cb:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4073cf:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
  4073d3:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4073d7:	eb 1b                	jmp    4073f4 <telpop+0xb6>
  4073d9:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4073dd:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
  4073e1:	48 3b 45 d8          	cmp    rax,QWORD PTR [rbp-0x28]
  4073e5:	75 02                	jne    4073e9 <telpop+0xab>
  4073e7:	eb 12                	jmp    4073fb <telpop+0xbd>
  4073e9:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4073ed:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4073f0:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4073f4:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4073f9:	75 de                	jne    4073d9 <telpop+0x9b>
  4073fb:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  407400:	75 02                	jne    407404 <telpop+0xc6>
  407402:	eb 1a                	jmp    40741e <telpop+0xe0>
  407404:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  407408:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40740c:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  407410:	48 8b 00             	mov    rax,QWORD PTR [rax]
  407413:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  407417:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  40741c:	75 ad                	jne    4073cb <telpop+0x8d>
  40741e:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  407423:	75 0a                	jne    40742f <telpop+0xf1>
  407425:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40742a:	e9 8c 00 00 00       	jmp    4074bb <telpop+0x17d>
  40742f:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  407433:	48 8b 50 10          	mov    rdx,QWORD PTR [rax+0x10]
  407437:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40743b:	48 89 90 a8 00 00 00 	mov    QWORD PTR [rax+0xa8],rdx
  407442:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407446:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  40744a:	48 89 90 b0 00 00 00 	mov    QWORD PTR [rax+0xb0],rdx
  407451:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  407456:	75 3f                	jne    407497 <telpop+0x159>
  407458:	48 8b 15 79 23 21 00 	mov    rdx,QWORD PTR [rip+0x212379]        # 6197d8 <telhead>
  40745f:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407463:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [rax+0xd8]
  407469:	48 98                	cdqe
  40746b:	48 c1 e0 03          	shl    rax,0x3
  40746f:	48 01 c2             	add    rdx,rax
  407472:	48 8b 0d 5f 23 21 00 	mov    rcx,QWORD PTR [rip+0x21235f]        # 6197d8 <telhead>
  407479:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40747d:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [rax+0xd8]
  407483:	48 98                	cdqe
  407485:	48 c1 e0 03          	shl    rax,0x3
  407489:	48 01 c8             	add    rax,rcx
  40748c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40748f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  407492:	48 89 02             	mov    QWORD PTR [rdx],rax
  407495:	eb 0e                	jmp    4074a5 <telpop+0x167>
  407497:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40749b:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40749e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4074a2:	48 89 10             	mov    QWORD PTR [rax],rdx
  4074a5:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4074a9:	8b 50 18             	mov    edx,DWORD PTR [rax+0x18]
  4074ac:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4074b0:	89 90 b8 00 00 00    	mov    DWORD PTR [rax+0xb8],edx
  4074b6:	b8 00 00 00 00       	mov    eax,0x0
  4074bb:	c9                   	leave
  4074bc:	c3                   	ret

00000000004074bd <dolastsend>:
  4074bd:	55                   	push   rbp
  4074be:	48 89 e5             	mov    rbp,rsp
  4074c1:	41 54                	push   r12
  4074c3:	53                   	push   rbx
  4074c4:	48 81 ec c0 04 00 00 	sub    rsp,0x4c0
  4074cb:	48 89 bd 38 fb ff ff 	mov    QWORD PTR [rbp-0x4c8],rdi
  4074d2:	48 8d 85 40 fb ff ff 	lea    rax,[rbp-0x4c0]
  4074d9:	ba b0 04 00 00       	mov    edx,0x4b0
  4074de:	be 00 00 00 00       	mov    esi,0x0
  4074e3:	48 89 c7             	mov    rdi,rax
  4074e6:	e8 c5 a2 ff ff       	call   4017b0 <memset@plt>
  4074eb:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  4074f2:	48 8b 80 c0 00 00 00 	mov    rax,QWORD PTR [rax+0xc0]
  4074f9:	be c2 41 41 00       	mov    esi,0x4141c2
  4074fe:	48 89 c7             	mov    rdi,rax
  407501:	e8 ba a4 ff ff       	call   4019c0 <strcmp@plt>
  407506:	85 c0                	test   eax,eax
  407508:	75 57                	jne    407561 <dolastsend+0xa4>
  40750a:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  407511:	48 8b b8 a8 00 00 00 	mov    rdi,QWORD PTR [rax+0xa8]
  407518:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  40751f:	8b b0 b8 00 00 00    	mov    esi,DWORD PTR [rax+0xb8]
  407525:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  40752c:	8b 48 4c             	mov    ecx,DWORD PTR [rax+0x4c]
  40752f:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  407536:	48 8b 90 c0 00 00 00 	mov    rdx,QWORD PTR [rax+0xc0]
  40753d:	48 8d 85 40 fb ff ff 	lea    rax,[rbp-0x4c0]
  407544:	49 89 f9             	mov    r9,rdi
  407547:	41 89 f0             	mov    r8d,esi
  40754a:	be eb 41 41 00       	mov    esi,0x4141eb
  40754f:	48 89 c7             	mov    rdi,rax
  407552:	b8 00 00 00 00       	mov    eax,0x0
  407557:	e8 94 a1 ff ff       	call   4016f0 <sprintf@plt>
  40755c:	e9 bf 00 00 00       	jmp    407620 <dolastsend+0x163>
  407561:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  407568:	48 8b 80 c0 00 00 00 	mov    rax,QWORD PTR [rax+0xc0]
  40756f:	be f8 41 41 00       	mov    esi,0x4141f8
  407574:	48 89 c7             	mov    rdi,rax
  407577:	e8 44 a4 ff ff       	call   4019c0 <strcmp@plt>
  40757c:	85 c0                	test   eax,eax
  40757e:	75 42                	jne    4075c2 <dolastsend+0x105>
  407580:	8b 35 5a 22 21 00    	mov    esi,DWORD PTR [rip+0x21225a]        # 6197e0 <msglen>
  407586:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  40758d:	8b 48 4c             	mov    ecx,DWORD PTR [rax+0x4c]
  407590:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  407597:	48 8b 90 c0 00 00 00 	mov    rdx,QWORD PTR [rax+0xc0]
  40759e:	48 8d 85 40 fb ff ff 	lea    rax,[rbp-0x4c0]
  4075a5:	41 b9 00 85 61 00    	mov    r9d,0x618500
  4075ab:	41 89 f0             	mov    r8d,esi
  4075ae:	be eb 41 41 00       	mov    esi,0x4141eb
  4075b3:	48 89 c7             	mov    rdi,rax
  4075b6:	b8 00 00 00 00       	mov    eax,0x0
  4075bb:	e8 30 a1 ff ff       	call   4016f0 <sprintf@plt>
  4075c0:	eb 5e                	jmp    407620 <dolastsend+0x163>
  4075c2:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  4075c9:	48 8b 80 c0 00 00 00 	mov    rax,QWORD PTR [rax+0xc0]
  4075d0:	be c7 41 41 00       	mov    esi,0x4141c7
  4075d5:	48 89 c7             	mov    rdi,rax
  4075d8:	e8 e3 a3 ff ff       	call   4019c0 <strcmp@plt>
  4075dd:	85 c0                	test   eax,eax
  4075df:	75 3f                	jne    407620 <dolastsend+0x163>
  4075e1:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  4075e8:	48 8d 70 50          	lea    rsi,[rax+0x50]
  4075ec:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  4075f3:	8b 48 4c             	mov    ecx,DWORD PTR [rax+0x4c]
  4075f6:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  4075fd:	48 8b 90 c0 00 00 00 	mov    rdx,QWORD PTR [rax+0xc0]
  407604:	48 8d 85 40 fb ff ff 	lea    rax,[rbp-0x4c0]
  40760b:	49 89 f0             	mov    r8,rsi
  40760e:	be fc 41 41 00       	mov    esi,0x4141fc
  407613:	48 89 c7             	mov    rdi,rax
  407616:	b8 00 00 00 00       	mov    eax,0x0
  40761b:	e8 d0 a0 ff ff       	call   4016f0 <sprintf@plt>
  407620:	48 8d 85 40 fb ff ff 	lea    rax,[rbp-0x4c0]
  407627:	48 89 c6             	mov    rsi,rax
  40762a:	bf 06 42 41 00       	mov    edi,0x414206
  40762f:	b8 00 00 00 00       	mov    eax,0x0
  407634:	e8 57 a0 ff ff       	call   401690 <printf@plt>
  407639:	8b 05 a5 0c 21 00    	mov    eax,DWORD PTR [rip+0x210ca5]        # 6182e4 <addrlen>
  40763f:	89 c3                	mov    ebx,eax
  407641:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  407648:	4c 8d a0 90 00 00 00 	lea    r12,[rax+0x90]
  40764f:	48 8d 85 40 fb ff ff 	lea    rax,[rbp-0x4c0]
  407656:	48 89 c7             	mov    rdi,rax
  407659:	e8 02 a1 ff ff       	call   401760 <strlen@plt>
  40765e:	48 89 c2             	mov    rdx,rax
  407661:	48 8b 85 38 fb ff ff 	mov    rax,QWORD PTR [rbp-0x4c8]
  407668:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  40766e:	48 8d b5 40 fb ff ff 	lea    rsi,[rbp-0x4c0]
  407675:	41 89 d9             	mov    r9d,ebx
  407678:	4d 89 e0             	mov    r8,r12
  40767b:	b9 00 00 00 00       	mov    ecx,0x0
  407680:	89 c7                	mov    edi,eax
  407682:	e8 29 a0 ff ff       	call   4016b0 <sendto@plt>
  407687:	48 85 c0             	test   rax,rax
  40768a:	79 0a                	jns    407696 <dolastsend+0x1d9>
  40768c:	bf b2 34 41 00       	mov    edi,0x4134b2
  407691:	e8 7a a3 ff ff       	call   401a10 <puts@plt>
  407696:	48 81 c4 c0 04 00 00 	add    rsp,0x4c0
  40769d:	5b                   	pop    rbx
  40769e:	41 5c                	pop    r12
  4076a0:	5d                   	pop    rbp
  4076a1:	c3                   	ret

00000000004076a2 <dosend>:
  4076a2:	55                   	push   rbp
  4076a3:	48 89 e5             	mov    rbp,rsp
  4076a6:	48 83 ec 10          	sub    rsp,0x10
  4076aa:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  4076ae:	bf 13 42 41 00       	mov    edi,0x414213
  4076b3:	e8 58 a3 ff ff       	call   401a10 <puts@plt>
  4076b8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4076bc:	be 00 00 00 00       	mov    esi,0x0
  4076c1:	48 89 c7             	mov    rdi,rax
  4076c4:	e8 75 fc ff ff       	call   40733e <telpop>
  4076c9:	85 c0                	test   eax,eax
  4076cb:	75 48                	jne    407715 <dosend+0x73>
  4076cd:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4076d1:	c7 80 c8 00 00 00 03 	mov    DWORD PTR [rax+0xc8],0x3
  4076d8:	00 00 00 
  4076db:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4076df:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141c2
  4076e6:	c2 41 41 00 
  4076ea:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4076ee:	48 c7 80 f0 00 00 00 	mov    QWORD PTR [rax+0xf0],0x618340
  4076f5:	40 83 61 00 
  4076f9:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4076fd:	c7 80 e8 00 00 00 04 	mov    DWORD PTR [rax+0xe8],0x4
  407704:	00 00 00 
  407707:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40770b:	48 89 c7             	mov    rdi,rax
  40770e:	e8 aa fd ff ff       	call   4074bd <dolastsend>
  407713:	eb 2c                	jmp    407741 <dosend+0x9f>
  407715:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407719:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141de
  407720:	de 41 41 00 
  407724:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407728:	48 c7 80 f0 00 00 00 	mov    QWORD PTR [rax+0xf0],0x618420
  40772f:	20 84 61 00 
  407733:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407737:	c7 80 e8 00 00 00 00 	mov    DWORD PTR [rax+0xe8],0x0
  40773e:	00 00 00 
  407741:	b8 00 00 00 00       	mov    eax,0x0
  407746:	c9                   	leave
  407747:	c3                   	ret

0000000000407748 <dooksend>:
  407748:	55                   	push   rbp
  407749:	48 89 e5             	mov    rbp,rsp
  40774c:	48 83 ec 30          	sub    rsp,0x30
  407750:	48 89 7d d8          	mov    QWORD PTR [rbp-0x28],rdi
  407754:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [rbp-0x4],0xffffffff
  40775b:	bf 1a 42 41 00       	mov    edi,0x41421a
  407760:	e8 ab a2 ff ff       	call   401a10 <puts@plt>
  407765:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407769:	48 8b 80 e0 00 00 00 	mov    rax,QWORD PTR [rax+0xe0]
  407770:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  407774:	90                   	nop
  407775:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  407779:	48 8d 50 01          	lea    rdx,[rax+0x1]
  40777d:	48 89 55 f0          	mov    QWORD PTR [rbp-0x10],rdx
  407781:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  407784:	3c 20                	cmp    al,0x20
  407786:	75 ed                	jne    407775 <dooksend+0x2d>
  407788:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40778c:	48 89 c7             	mov    rdi,rax
  40778f:	e8 9c a2 ff ff       	call   401a30 <atoi@plt>
  407794:	89 45 ec             	mov    DWORD PTR [rbp-0x14],eax
  407797:	90                   	nop
  407798:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40779c:	48 8d 50 01          	lea    rdx,[rax+0x1]
  4077a0:	48 89 55 f0          	mov    QWORD PTR [rbp-0x10],rdx
  4077a4:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4077a7:	3c 20                	cmp    al,0x20
  4077a9:	75 ed                	jne    407798 <dooksend+0x50>
  4077ab:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4077af:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4077b2:	3c 0a                	cmp    al,0xa
  4077b4:	74 0f                	je     4077c5 <dooksend+0x7d>
  4077b6:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4077ba:	48 89 c7             	mov    rdi,rax
  4077bd:	e8 6e a2 ff ff       	call   401a30 <atoi@plt>
  4077c2:	89 45 fc             	mov    DWORD PTR [rbp-0x4],eax
  4077c5:	8b 35 f5 1a 21 00    	mov    esi,DWORD PTR [rip+0x211af5]        # 6192c0 <sendid>
  4077cb:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4077cf:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  4077d2:	8b 4d ec             	mov    ecx,DWORD PTR [rbp-0x14]
  4077d5:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  4077d8:	41 89 f0             	mov    r8d,esi
  4077db:	89 c6                	mov    esi,eax
  4077dd:	bf 28 42 41 00       	mov    edi,0x414228
  4077e2:	b8 00 00 00 00       	mov    eax,0x0
  4077e7:	e8 83 aa 00 00       	call   41226f <db_query>
  4077ec:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  4077ef:	89 c6                	mov    esi,eax
  4077f1:	bf 94 34 41 00       	mov    edi,0x413494
  4077f6:	e8 71 c1 ff ff       	call   40396c <send_json>
  4077fb:	8b 05 bf 1a 21 00    	mov    eax,DWORD PTR [rip+0x211abf]        # 6192c0 <sendid>
  407801:	be 01 00 00 00       	mov    esi,0x1
  407806:	89 c7                	mov    edi,eax
  407808:	e8 4b 69 00 00       	call   40e158 <sms_recharge_return_check>
  40780d:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407811:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [rax+0xb8]
  407817:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  40781a:	74 07                	je     407823 <dooksend+0xdb>
  40781c:	b8 00 00 00 00       	mov    eax,0x0
  407821:	eb 78                	jmp    40789b <dooksend+0x153>
  407823:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407827:	48 8b 80 b0 00 00 00 	mov    rax,QWORD PTR [rax+0xb0]
  40782e:	48 89 c7             	mov    rdi,rax
  407831:	e8 0e cd ff ff       	call   404544 <free_telstr>
  407836:	8b 15 a8 1f 21 00    	mov    edx,DWORD PTR [rip+0x211fa8]        # 6197e4 <sms_count>
  40783c:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407840:	89 d6                	mov    esi,edx
  407842:	48 89 c7             	mov    rdi,rax
  407845:	e8 f4 fa ff ff       	call   40733e <telpop>
  40784a:	85 c0                	test   eax,eax
  40784c:	75 1c                	jne    40786a <dooksend+0x122>
  40784e:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407852:	c7 80 c8 00 00 00 04 	mov    DWORD PTR [rax+0xc8],0x4
  407859:	00 00 00 
  40785c:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407860:	48 89 c7             	mov    rdi,rax
  407863:	e8 55 fc ff ff       	call   4074bd <dolastsend>
  407868:	eb 2c                	jmp    407896 <dooksend+0x14e>
  40786a:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40786e:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141de
  407875:	de 41 41 00 
  407879:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40787d:	48 c7 80 f0 00 00 00 	mov    QWORD PTR [rax+0xf0],0x618420
  407884:	20 84 61 00 
  407888:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40788c:	c7 80 e8 00 00 00 00 	mov    DWORD PTR [rax+0xe8],0x0
  407893:	00 00 00 
  407896:	b8 00 00 00 00       	mov    eax,0x0
  40789b:	c9                   	leave
  40789c:	c3                   	ret

000000000040789d <dosendwait>:
  40789d:	55                   	push   rbp
  40789e:	48 89 e5             	mov    rbp,rsp
  4078a1:	53                   	push   rbx
  4078a2:	48 83 ec 28          	sub    rsp,0x28
  4078a6:	48 89 7d d8          	mov    QWORD PTR [rbp-0x28],rdi
  4078aa:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4078ae:	48 8b 80 e0 00 00 00 	mov    rax,QWORD PTR [rax+0xe0]
  4078b5:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  4078b9:	90                   	nop
  4078ba:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4078be:	48 8d 50 01          	lea    rdx,[rax+0x1]
  4078c2:	48 89 55 e8          	mov    QWORD PTR [rbp-0x18],rdx
  4078c6:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4078c9:	3c 20                	cmp    al,0x20
  4078cb:	75 ed                	jne    4078ba <dosendwait+0x1d>
  4078cd:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4078d1:	8b 98 b8 00 00 00    	mov    ebx,DWORD PTR [rax+0xb8]
  4078d7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4078db:	48 89 c7             	mov    rdi,rax
  4078de:	e8 4d a1 ff ff       	call   401a30 <atoi@plt>
  4078e3:	39 c3                	cmp    ebx,eax
  4078e5:	74 07                	je     4078ee <dosendwait+0x51>
  4078e7:	b8 00 00 00 00       	mov    eax,0x0
  4078ec:	eb 13                	jmp    407901 <dosendwait+0x64>
  4078ee:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4078f2:	c7 80 c8 00 00 00 03 	mov    DWORD PTR [rax+0xc8],0x3
  4078f9:	00 00 00 
  4078fc:	b8 00 00 00 00       	mov    eax,0x0
  407901:	48 83 c4 28          	add    rsp,0x28
  407905:	5b                   	pop    rbx
  407906:	5d                   	pop    rbp
  407907:	c3                   	ret

0000000000407908 <dosenderror>:
  407908:	55                   	push   rbp
  407909:	48 89 e5             	mov    rbp,rsp
  40790c:	53                   	push   rbx
  40790d:	48 83 ec 38          	sub    rsp,0x38
  407911:	48 89 7d c8          	mov    QWORD PTR [rbp-0x38],rdi
  407915:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  407919:	48 8b 80 e0 00 00 00 	mov    rax,QWORD PTR [rax+0xe0]
  407920:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  407924:	90                   	nop
  407925:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407929:	48 8d 50 01          	lea    rdx,[rax+0x1]
  40792d:	48 89 55 e8          	mov    QWORD PTR [rbp-0x18],rdx
  407931:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  407934:	3c 20                	cmp    al,0x20
  407936:	75 ed                	jne    407925 <dosenderror+0x1d>
  407938:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40793c:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [rax+0xb8]
  407942:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  407946:	89 c6                	mov    esi,eax
  407948:	bf 73 42 41 00       	mov    edi,0x414273
  40794d:	b8 00 00 00 00       	mov    eax,0x0
  407952:	e8 39 9d ff ff       	call   401690 <printf@plt>
  407957:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40795b:	8b 98 b8 00 00 00    	mov    ebx,DWORD PTR [rax+0xb8]
  407961:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407965:	48 89 c7             	mov    rdi,rax
  407968:	e8 c3 a0 ff ff       	call   401a30 <atoi@plt>
  40796d:	39 c3                	cmp    ebx,eax
  40796f:	74 0a                	je     40797b <dosenderror+0x73>
  407971:	b8 00 00 00 00       	mov    eax,0x0
  407976:	e9 08 01 00 00       	jmp    407a83 <dosenderror+0x17b>
  40797b:	be 10 00 00 00       	mov    esi,0x10
  407980:	bf 01 00 00 00       	mov    edi,0x1
  407985:	e8 56 9e ff ff       	call   4017e0 <calloc@plt>
  40798a:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  40798e:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  407992:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  407996:	48 89 50 08          	mov    QWORD PTR [rax+0x8],rdx
  40799a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40799e:	48 8b 80 b0 00 00 00 	mov    rax,QWORD PTR [rax+0xb0]
  4079a5:	48 8b 50 08          	mov    rdx,QWORD PTR [rax+0x8]
  4079a9:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4079ad:	48 89 10             	mov    QWORD PTR [rax],rdx
  4079b0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4079b4:	48 8b 80 b0 00 00 00 	mov    rax,QWORD PTR [rax+0xb0]
  4079bb:	48 8b 55 e0          	mov    rdx,QWORD PTR [rbp-0x20]
  4079bf:	48 89 50 08          	mov    QWORD PTR [rax+0x8],rdx
  4079c3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4079c7:	c7 80 c8 00 00 00 00 	mov    DWORD PTR [rax+0xc8],0x0
  4079ce:	00 00 00 
  4079d1:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4079d5:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x414286
  4079dc:	86 42 41 00 
  4079e0:	eb 05                	jmp    4079e7 <dosenderror+0xdf>
  4079e2:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  4079e7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4079eb:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4079ee:	3c 3a                	cmp    al,0x3a
  4079f0:	74 0b                	je     4079fd <dosenderror+0xf5>
  4079f2:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4079f6:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4079f9:	84 c0                	test   al,al
  4079fb:	75 e5                	jne    4079e2 <dosenderror+0xda>
  4079fd:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407a01:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  407a04:	3c 3a                	cmp    al,0x3a
  407a06:	75 6a                	jne    407a72 <dosenderror+0x16a>
  407a08:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  407a0d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407a11:	48 89 c7             	mov    rdi,rax
  407a14:	e8 17 a0 ff ff       	call   401a30 <atoi@plt>
  407a19:	89 45 dc             	mov    DWORD PTR [rbp-0x24],eax
  407a1c:	8b 35 9e 18 21 00    	mov    esi,DWORD PTR [rip+0x21189e]        # 6192c0 <sendid>
  407a22:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  407a26:	8b 88 b8 00 00 00    	mov    ecx,DWORD PTR [rax+0xb8]
  407a2c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  407a30:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  407a33:	8b 55 dc             	mov    edx,DWORD PTR [rbp-0x24]
  407a36:	41 89 f0             	mov    r8d,esi
  407a39:	89 c6                	mov    esi,eax
  407a3b:	bf 90 42 41 00       	mov    edi,0x414290
  407a40:	b8 00 00 00 00       	mov    eax,0x0
  407a45:	e8 25 a8 00 00       	call   41226f <db_query>
  407a4a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  407a4e:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [rax+0xb8]
  407a54:	89 c6                	mov    esi,eax
  407a56:	bf 94 34 41 00       	mov    edi,0x413494
  407a5b:	e8 0c bf ff ff       	call   40396c <send_json>
  407a60:	8b 05 5a 18 21 00    	mov    eax,DWORD PTR [rip+0x21185a]        # 6192c0 <sendid>
  407a66:	be 00 00 00 00       	mov    esi,0x0
  407a6b:	89 c7                	mov    edi,eax
  407a6d:	e8 e6 66 00 00       	call   40e158 <sms_recharge_return_check>
  407a72:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  407a76:	48 89 c7             	mov    rdi,rax
  407a79:	e8 0c 00 00 00       	call   407a8a <dosendtimeout>
  407a7e:	b8 00 00 00 00       	mov    eax,0x0
  407a83:	48 83 c4 38          	add    rsp,0x38
  407a87:	5b                   	pop    rbx
  407a88:	5d                   	pop    rbp
  407a89:	c3                   	ret

0000000000407a8a <dosendtimeout>:
  407a8a:	55                   	push   rbp
  407a8b:	48 89 e5             	mov    rbp,rsp
  407a8e:	48 83 ec 30          	sub    rsp,0x30
  407a92:	48 89 7d d8          	mov    QWORD PTR [rbp-0x28],rdi
  407a96:	bf d4 42 41 00       	mov    edi,0x4142d4
  407a9b:	e8 70 9f ff ff       	call   401a10 <puts@plt>
  407aa0:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407aa4:	8b 80 c8 00 00 00    	mov    eax,DWORD PTR [rax+0xc8]
  407aaa:	8d 48 ff             	lea    ecx,[rax-0x1]
  407aad:	48 8b 55 d8          	mov    rdx,QWORD PTR [rbp-0x28]
  407ab1:	89 8a c8 00 00 00    	mov    DWORD PTR [rdx+0xc8],ecx
  407ab7:	85 c0                	test   eax,eax
  407ab9:	7e 11                	jle    407acc <dosendtimeout+0x42>
  407abb:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407abf:	48 89 c7             	mov    rdi,rax
  407ac2:	e8 f6 f9 ff ff       	call   4074bd <dolastsend>
  407ac7:	e9 22 02 00 00       	jmp    407cee <dosendtimeout+0x264>
  407acc:	48 8b 05 ad 09 21 00 	mov    rax,QWORD PTR [rip+0x2109ad]        # 618480 <goiphead>
  407ad3:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  407ad7:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [rbp-0xc],0x0
  407ade:	e9 4f 01 00 00       	jmp    407c32 <dosendtimeout+0x1a8>
  407ae3:	48 8b 15 96 09 21 00 	mov    rdx,QWORD PTR [rip+0x210996]        # 618480 <goiphead>
  407aea:	8b 45 f4             	mov    eax,DWORD PTR [rbp-0xc]
  407aed:	48 98                	cdqe
  407aef:	48 c1 e0 03          	shl    rax,0x3
  407af3:	48 89 c1             	mov    rcx,rax
  407af6:	48 c1 e1 05          	shl    rcx,0x5
  407afa:	48 29 c1             	sub    rcx,rax
  407afd:	48 89 c8             	mov    rax,rcx
  407b00:	48 01 d0             	add    rax,rdx
  407b03:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  407b07:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407b0b:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  407b11:	83 f8 ff             	cmp    eax,0xffffffff
  407b14:	0f 84 14 01 00 00    	je     407c2e <dosendtimeout+0x1a4>
  407b1a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407b1e:	48 8b 80 c0 00 00 00 	mov    rax,QWORD PTR [rax+0xc0]
  407b25:	be de 41 41 00       	mov    esi,0x4141de
  407b2a:	48 89 c7             	mov    rdi,rax
  407b2d:	e8 8e 9e ff ff       	call   4019c0 <strcmp@plt>
  407b32:	85 c0                	test   eax,eax
  407b34:	0f 85 f4 00 00 00    	jne    407c2e <dosendtimeout+0x1a4>
  407b3a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407b3e:	8b 90 d8 00 00 00    	mov    edx,DWORD PTR [rax+0xd8]
  407b44:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407b48:	8b 80 d8 00 00 00    	mov    eax,DWORD PTR [rax+0xd8]
  407b4e:	39 c2                	cmp    edx,eax
  407b50:	0f 85 d8 00 00 00    	jne    407c2e <dosendtimeout+0x1a4>
  407b56:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [rbp-0x10],0x0
  407b5d:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407b61:	48 8b 80 b0 00 00 00 	mov    rax,QWORD PTR [rax+0xb0]
  407b68:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
  407b6c:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  407b70:	eb 22                	jmp    407b94 <dosendtimeout+0x10a>
  407b72:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407b76:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
  407b7a:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  407b7e:	75 09                	jne    407b89 <dosendtimeout+0xff>
  407b80:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [rbp-0x10],0x1
  407b87:	eb 12                	jmp    407b9b <dosendtimeout+0x111>
  407b89:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407b8d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  407b90:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  407b94:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  407b99:	75 d7                	jne    407b72 <dosendtimeout+0xe8>
  407b9b:	83 7d f0 00          	cmp    DWORD PTR [rbp-0x10],0x0
  407b9f:	74 05                	je     407ba6 <dosendtimeout+0x11c>
  407ba1:	e9 88 00 00 00       	jmp    407c2e <dosendtimeout+0x1a4>
  407ba6:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407baa:	48 8b 90 b0 00 00 00 	mov    rdx,QWORD PTR [rax+0xb0]
  407bb1:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407bb5:	48 89 90 b0 00 00 00 	mov    QWORD PTR [rax+0xb0],rdx
  407bbc:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407bc0:	48 8b 90 a8 00 00 00 	mov    rdx,QWORD PTR [rax+0xa8]
  407bc7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407bcb:	48 89 90 a8 00 00 00 	mov    QWORD PTR [rax+0xa8],rdx
  407bd2:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407bd6:	8b 90 b8 00 00 00    	mov    edx,DWORD PTR [rax+0xb8]
  407bdc:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407be0:	89 90 b8 00 00 00    	mov    DWORD PTR [rax+0xb8],edx
  407be6:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407bea:	c7 80 c8 00 00 00 03 	mov    DWORD PTR [rax+0xc8],0x3
  407bf1:	00 00 00 
  407bf4:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407bf8:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141c2
  407bff:	c2 41 41 00 
  407c03:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407c07:	48 c7 80 f0 00 00 00 	mov    QWORD PTR [rax+0xf0],0x618340
  407c0e:	40 83 61 00 
  407c12:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407c16:	c7 80 e8 00 00 00 04 	mov    DWORD PTR [rax+0xe8],0x4
  407c1d:	00 00 00 
  407c20:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407c24:	48 89 c7             	mov    rdi,rax
  407c27:	e8 c9 00 00 00       	call   407cf5 <dotimeout>
  407c2c:	eb 13                	jmp    407c41 <dosendtimeout+0x1b7>
  407c2e:	83 45 f4 01          	add    DWORD PTR [rbp-0xc],0x1
  407c32:	8b 05 8c 16 21 00    	mov    eax,DWORD PTR [rip+0x21168c]        # 6192c4 <goipnum>
  407c38:	39 45 f4             	cmp    DWORD PTR [rbp-0xc],eax
  407c3b:	0f 8c a2 fe ff ff    	jl     407ae3 <dosendtimeout+0x59>
  407c41:	8b 05 7d 16 21 00    	mov    eax,DWORD PTR [rip+0x21167d]        # 6192c4 <goipnum>
  407c47:	39 45 f4             	cmp    DWORD PTR [rbp-0xc],eax
  407c4a:	7c 0c                	jl     407c58 <dosendtimeout+0x1ce>
  407c4c:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407c50:	48 89 c7             	mov    rdi,rax
  407c53:	e8 8b f4 ff ff       	call   4070e3 <telpush>
  407c58:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407c5c:	48 8b 80 c0 00 00 00 	mov    rax,QWORD PTR [rax+0xc0]
  407c63:	be 86 42 41 00       	mov    esi,0x414286
  407c68:	48 89 c7             	mov    rdi,rax
  407c6b:	e8 50 9d ff ff       	call   4019c0 <strcmp@plt>
  407c70:	85 c0                	test   eax,eax
  407c72:	75 6e                	jne    407ce2 <dosendtimeout+0x258>
  407c74:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407c78:	be 00 00 00 00       	mov    esi,0x0
  407c7d:	48 89 c7             	mov    rdi,rax
  407c80:	e8 b9 f6 ff ff       	call   40733e <telpop>
  407c85:	85 c0                	test   eax,eax
  407c87:	75 2b                	jne    407cb4 <dosendtimeout+0x22a>
  407c89:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407c8d:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141c2
  407c94:	c2 41 41 00 
  407c98:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407c9c:	c7 80 c8 00 00 00 04 	mov    DWORD PTR [rax+0xc8],0x4
  407ca3:	00 00 00 
  407ca6:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407caa:	48 89 c7             	mov    rdi,rax
  407cad:	e8 0b f8 ff ff       	call   4074bd <dolastsend>
  407cb2:	eb 3a                	jmp    407cee <dosendtimeout+0x264>
  407cb4:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407cb8:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141de
  407cbf:	de 41 41 00 
  407cc3:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407cc7:	48 c7 80 f0 00 00 00 	mov    QWORD PTR [rax+0xf0],0x618420
  407cce:	20 84 61 00 
  407cd2:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407cd6:	c7 80 e8 00 00 00 00 	mov    DWORD PTR [rax+0xe8],0x0
  407cdd:	00 00 00 
  407ce0:	eb 0c                	jmp    407cee <dosendtimeout+0x264>
  407ce2:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407ce6:	48 89 c7             	mov    rdi,rax
  407ce9:	e8 07 00 00 00       	call   407cf5 <dotimeout>
  407cee:	b8 00 00 00 00       	mov    eax,0x0
  407cf3:	c9                   	leave
  407cf4:	c3                   	ret

0000000000407cf5 <dotimeout>:
  407cf5:	55                   	push   rbp
  407cf6:	48 89 e5             	mov    rbp,rsp
  407cf9:	48 83 ec 10          	sub    rsp,0x10
  407cfd:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  407d01:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407d05:	8b 80 c8 00 00 00    	mov    eax,DWORD PTR [rax+0xc8]
  407d0b:	89 c6                	mov    esi,eax
  407d0d:	bf e2 42 41 00       	mov    edi,0x4142e2
  407d12:	b8 00 00 00 00       	mov    eax,0x0
  407d17:	e8 74 99 ff ff       	call   401690 <printf@plt>
  407d1c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407d20:	8b 80 c8 00 00 00    	mov    eax,DWORD PTR [rax+0xc8]
  407d26:	8d 48 ff             	lea    ecx,[rax-0x1]
  407d29:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  407d2d:	89 8a c8 00 00 00    	mov    DWORD PTR [rdx+0xc8],ecx
  407d33:	85 c0                	test   eax,eax
  407d35:	7e 0e                	jle    407d45 <dotimeout+0x50>
  407d37:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407d3b:	48 89 c7             	mov    rdi,rax
  407d3e:	e8 7a f7 ff ff       	call   4074bd <dolastsend>
  407d43:	eb 44                	jmp    407d89 <dotimeout+0x94>
  407d45:	bf f0 42 41 00       	mov    edi,0x4142f0
  407d4a:	e8 c1 9c ff ff       	call   401a10 <puts@plt>
  407d4f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407d53:	c7 80 c8 00 00 00 14 	mov    DWORD PTR [rax+0xc8],0x14
  407d5a:	00 00 00 
  407d5d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407d61:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4142f8
  407d68:	f8 42 41 00 
  407d6c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407d70:	48 c7 80 f0 00 00 00 	mov    QWORD PTR [rax+0xf0],0x6183c0
  407d77:	c0 83 61 00 
  407d7b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407d7f:	c7 80 e8 00 00 00 01 	mov    DWORD PTR [rax+0xe8],0x1
  407d86:	00 00 00 
  407d89:	b8 00 00 00 00       	mov    eax,0x0
  407d8e:	c9                   	leave
  407d8f:	c3                   	ret

0000000000407d90 <dormsg>:
  407d90:	55                   	push   rbp
  407d91:	48 89 e5             	mov    rbp,rsp
  407d94:	48 83 ec 10          	sub    rsp,0x10
  407d98:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  407d9c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407da0:	8b 80 c8 00 00 00    	mov    eax,DWORD PTR [rax+0xc8]
  407da6:	8d 48 ff             	lea    ecx,[rax-0x1]
  407da9:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  407dad:	89 8a c8 00 00 00    	mov    DWORD PTR [rdx+0xc8],ecx
  407db3:	85 c0                	test   eax,eax
  407db5:	7f 46                	jg     407dfd <dormsg+0x6d>
  407db7:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407dbb:	c7 80 c8 00 00 00 06 	mov    DWORD PTR [rax+0xc8],0x6
  407dc2:	00 00 00 
  407dc5:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407dc9:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141f8
  407dd0:	f8 41 41 00 
  407dd4:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407dd8:	48 c7 80 f0 00 00 00 	mov    QWORD PTR [rax+0xf0],0x618300
  407ddf:	00 83 61 00 
  407de3:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407de7:	c7 80 e8 00 00 00 04 	mov    DWORD PTR [rax+0xe8],0x4
  407dee:	00 00 00 
  407df1:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407df5:	48 89 c7             	mov    rdi,rax
  407df8:	e8 f8 fe ff ff       	call   407cf5 <dotimeout>
  407dfd:	b8 00 00 00 00       	mov    eax,0x0
  407e02:	c9                   	leave
  407e03:	c3                   	ret

0000000000407e04 <dopass>:
  407e04:	55                   	push   rbp
  407e05:	48 89 e5             	mov    rbp,rsp
  407e08:	48 83 ec 10          	sub    rsp,0x10
  407e0c:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  407e10:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407e14:	c7 80 c8 00 00 00 03 	mov    DWORD PTR [rax+0xc8],0x3
  407e1b:	00 00 00 
  407e1e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407e22:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141c7
  407e29:	c7 41 41 00 
  407e2d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  407e31:	48 89 c7             	mov    rdi,rax
  407e34:	e8 84 f6 ff ff       	call   4074bd <dolastsend>
  407e39:	b8 00 00 00 00       	mov    eax,0x0
  407e3e:	c9                   	leave
  407e3f:	c3                   	ret

0000000000407e40 <goip_handleEvent>:
  407e40:	55                   	push   rbp
  407e41:	48 89 e5             	mov    rbp,rsp
  407e44:	48 83 ec 30          	sub    rsp,0x30
  407e48:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  407e4c:	48 89 75 e0          	mov    QWORD PTR [rbp-0x20],rsi
  407e50:	48 89 55 d8          	mov    QWORD PTR [rbp-0x28],rdx
  407e54:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407e58:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  407e5b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407e5f:	48 8b 90 c0 00 00 00 	mov    rdx,QWORD PTR [rax+0xc0]
  407e66:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  407e6a:	48 89 c6             	mov    rsi,rax
  407e6d:	bf fd 42 41 00       	mov    edi,0x4142fd
  407e72:	b8 00 00 00 00       	mov    eax,0x0
  407e77:	e8 14 98 ff ff       	call   401690 <printf@plt>
  407e7c:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [rbp-0x4],0x0
  407e83:	eb 59                	jmp    407ede <goip_handleEvent+0x9e>
  407e85:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407e89:	48 8b 80 f0 00 00 00 	mov    rax,QWORD PTR [rax+0xf0]
  407e90:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  407e93:	48 63 d2             	movsxd rdx,edx
  407e96:	48 c1 e2 04          	shl    rdx,0x4
  407e9a:	48 01 d0             	add    rax,rdx
  407e9d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  407ea0:	48 8b 55 e0          	mov    rdx,QWORD PTR [rbp-0x20]
  407ea4:	48 89 d6             	mov    rsi,rdx
  407ea7:	48 89 c7             	mov    rdi,rax
  407eaa:	e8 11 9b ff ff       	call   4019c0 <strcmp@plt>
  407eaf:	85 c0                	test   eax,eax
  407eb1:	75 27                	jne    407eda <goip_handleEvent+0x9a>
  407eb3:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407eb7:	48 8b 80 f0 00 00 00 	mov    rax,QWORD PTR [rax+0xf0]
  407ebe:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  407ec1:	48 63 d2             	movsxd rdx,edx
  407ec4:	48 c1 e2 04          	shl    rdx,0x4
  407ec8:	48 01 d0             	add    rax,rdx
  407ecb:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
  407ecf:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  407ed3:	48 89 d7             	mov    rdi,rdx
  407ed6:	ff d0                	call   rax
  407ed8:	eb 13                	jmp    407eed <goip_handleEvent+0xad>
  407eda:	83 45 fc 01          	add    DWORD PTR [rbp-0x4],0x1
  407ede:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407ee2:	8b 80 e8 00 00 00    	mov    eax,DWORD PTR [rax+0xe8]
  407ee8:	3b 45 fc             	cmp    eax,DWORD PTR [rbp-0x4]
  407eeb:	7f 98                	jg     407e85 <goip_handleEvent+0x45>
  407eed:	c9                   	leave
  407eee:	c3                   	ret

0000000000407eef <release_all>:
  407eef:	55                   	push   rbp
  407ef0:	48 89 e5             	mov    rbp,rsp
  407ef3:	48 83 ec 30          	sub    rsp,0x30
  407ef7:	48 89 7d d8          	mov    QWORD PTR [rbp-0x28],rdi
  407efb:	89 75 d4             	mov    DWORD PTR [rbp-0x2c],esi
  407efe:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  407f02:	48 89 c7             	mov    rdi,rax
  407f05:	e8 46 9a ff ff       	call   401950 <free@plt>
  407f0a:	48 c7 45 d8 00 00 00 	mov    QWORD PTR [rbp-0x28],0x0
  407f11:	00 
  407f12:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [rbp-0x4],0x0
  407f19:	eb 62                	jmp    407f7d <release_all+0x8e>
  407f1b:	48 8b 05 b6 18 21 00 	mov    rax,QWORD PTR [rip+0x2118b6]        # 6197d8 <telhead>
  407f22:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  407f25:	48 63 d2             	movsxd rdx,edx
  407f28:	48 c1 e2 03          	shl    rdx,0x3
  407f2c:	48 01 d0             	add    rax,rdx
  407f2f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  407f32:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  407f36:	eb 3a                	jmp    407f72 <release_all+0x83>
  407f38:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  407f3c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  407f3f:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  407f43:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  407f47:	48 89 c7             	mov    rdi,rax
  407f4a:	e8 f5 c5 ff ff       	call   404544 <free_telstr>
  407f4f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  407f53:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  407f57:	48 8b 05 7a 18 21 00 	mov    rax,QWORD PTR [rip+0x21187a]        # 6197d8 <telhead>
  407f5e:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  407f61:	48 63 d2             	movsxd rdx,edx
  407f64:	48 c1 e2 03          	shl    rdx,0x3
  407f68:	48 01 d0             	add    rax,rdx
  407f6b:	48 c7 00 00 00 00 00 	mov    QWORD PTR [rax],0x0
  407f72:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  407f77:	75 bf                	jne    407f38 <release_all+0x49>
  407f79:	83 45 fc 01          	add    DWORD PTR [rbp-0x4],0x1
  407f7d:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  407f80:	8b 05 7e 04 21 00    	mov    eax,DWORD PTR [rip+0x21047e]        # 618404 <telstrcount>
  407f86:	39 c2                	cmp    edx,eax
  407f88:	72 91                	jb     407f1b <release_all+0x2c>
  407f8a:	c9                   	leave
  407f8b:	c3                   	ret

0000000000407f8c <send_done>:
  407f8c:	55                   	push   rbp
  407f8d:	48 89 e5             	mov    rbp,rsp
  407f90:	41 54                	push   r12
  407f92:	53                   	push   rbx
  407f93:	48 81 ec 90 00 00 00 	sub    rsp,0x90
  407f9a:	48 89 bd 68 ff ff ff 	mov    QWORD PTR [rbp-0x98],rdi
  407fa1:	89 b5 64 ff ff ff    	mov    DWORD PTR [rbp-0x9c],esi
  407fa7:	bf 0e 43 41 00       	mov    edi,0x41430e
  407fac:	e8 bf c4 ff ff       	call   404470 <WriteToLog>
  407fb1:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [rbp-0x14],0x0
  407fb8:	e9 fc 00 00 00       	jmp    4080b9 <send_done+0x12d>
  407fbd:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  407fc0:	48 98                	cdqe
  407fc2:	48 c1 e0 03          	shl    rax,0x3
  407fc6:	48 89 c2             	mov    rdx,rax
  407fc9:	48 c1 e2 05          	shl    rdx,0x5
  407fcd:	48 29 c2             	sub    rdx,rax
  407fd0:	48 8b 85 68 ff ff ff 	mov    rax,QWORD PTR [rbp-0x98]
  407fd7:	48 01 d0             	add    rax,rdx
  407fda:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  407fe0:	83 f8 ff             	cmp    eax,0xffffffff
  407fe3:	0f 84 cc 00 00 00    	je     4080b5 <send_done+0x129>
  407fe9:	48 8d 85 70 ff ff ff 	lea    rax,[rbp-0x90]
  407ff0:	ba 78 00 00 00       	mov    edx,0x78
  407ff5:	be 00 00 00 00       	mov    esi,0x0
  407ffa:	48 89 c7             	mov    rdi,rax
  407ffd:	e8 ae 97 ff ff       	call   4017b0 <memset@plt>
  408002:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  408005:	48 98                	cdqe
  408007:	48 c1 e0 03          	shl    rax,0x3
  40800b:	48 89 c2             	mov    rdx,rax
  40800e:	48 c1 e2 05          	shl    rdx,0x5
  408012:	48 29 c2             	sub    rdx,rax
  408015:	48 8b 85 68 ff ff ff 	mov    rax,QWORD PTR [rbp-0x98]
  40801c:	48 01 d0             	add    rax,rdx
  40801f:	8b 50 4c             	mov    edx,DWORD PTR [rax+0x4c]
  408022:	48 8d 85 70 ff ff ff 	lea    rax,[rbp-0x90]
  408029:	be 13 43 41 00       	mov    esi,0x414313
  40802e:	48 89 c7             	mov    rdi,rax
  408031:	b8 00 00 00 00       	mov    eax,0x0
  408036:	e8 b5 96 ff ff       	call   4016f0 <sprintf@plt>
  40803b:	8b 05 a3 02 21 00    	mov    eax,DWORD PTR [rip+0x2102a3]        # 6182e4 <addrlen>
  408041:	89 c3                	mov    ebx,eax
  408043:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  408046:	48 98                	cdqe
  408048:	48 c1 e0 03          	shl    rax,0x3
  40804c:	48 89 c2             	mov    rdx,rax
  40804f:	48 c1 e2 05          	shl    rdx,0x5
  408053:	48 29 c2             	sub    rdx,rax
  408056:	48 8b 85 68 ff ff ff 	mov    rax,QWORD PTR [rbp-0x98]
  40805d:	48 01 d0             	add    rax,rdx
  408060:	4c 8d a0 90 00 00 00 	lea    r12,[rax+0x90]
  408067:	48 8d 85 70 ff ff ff 	lea    rax,[rbp-0x90]
  40806e:	48 89 c7             	mov    rdi,rax
  408071:	e8 ea 96 ff ff       	call   401760 <strlen@plt>
  408076:	48 89 c2             	mov    rdx,rax
  408079:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  40807c:	48 98                	cdqe
  40807e:	48 c1 e0 03          	shl    rax,0x3
  408082:	48 89 c1             	mov    rcx,rax
  408085:	48 c1 e1 05          	shl    rcx,0x5
  408089:	48 29 c1             	sub    rcx,rax
  40808c:	48 8b 85 68 ff ff ff 	mov    rax,QWORD PTR [rbp-0x98]
  408093:	48 01 c8             	add    rax,rcx
  408096:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  40809c:	48 8d b5 70 ff ff ff 	lea    rsi,[rbp-0x90]
  4080a3:	41 89 d9             	mov    r9d,ebx
  4080a6:	4d 89 e0             	mov    r8,r12
  4080a9:	b9 00 00 00 00       	mov    ecx,0x0
  4080ae:	89 c7                	mov    edi,eax
  4080b0:	e8 fb 95 ff ff       	call   4016b0 <sendto@plt>
  4080b5:	83 45 ec 01          	add    DWORD PTR [rbp-0x14],0x1
  4080b9:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  4080bc:	3b 85 64 ff ff ff    	cmp    eax,DWORD PTR [rbp-0x9c]
  4080c2:	0f 8c f5 fe ff ff    	jl     407fbd <send_done+0x31>
  4080c8:	48 81 c4 90 00 00 00 	add    rsp,0x90
  4080cf:	5b                   	pop    rbx
  4080d0:	41 5c                	pop    r12
  4080d2:	5d                   	pop    rbp
  4080d3:	c3                   	ret

00000000004080d4 <del_phplist>:
  4080d4:	55                   	push   rbp
  4080d5:	48 89 e5             	mov    rbp,rsp
  4080d8:	48 83 ec 20          	sub    rsp,0x20
  4080dc:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  4080e0:	48 8b 05 c9 11 21 00 	mov    rax,QWORD PTR [rip+0x2111c9]        # 6192b0 <phphead>
  4080e7:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4080eb:	48 8b 05 be 11 21 00 	mov    rax,QWORD PTR [rip+0x2111be]        # 6192b0 <phphead>
  4080f2:	48 39 45 e8          	cmp    QWORD PTR [rbp-0x18],rax
  4080f6:	75 1c                	jne    408114 <del_phplist+0x40>
  4080f8:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4080fc:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  408100:	48 89 05 a9 11 21 00 	mov    QWORD PTR [rip+0x2111a9],rax        # 6192b0 <phphead>
  408107:	48 8b 05 a2 11 21 00 	mov    rax,QWORD PTR [rip+0x2111a2]        # 6192b0 <phphead>
  40810e:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  408112:	eb 4f                	jmp    408163 <del_phplist+0x8f>
  408114:	eb 40                	jmp    408156 <del_phplist+0x82>
  408116:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40811a:	8b 50 20             	mov    edx,DWORD PTR [rax+0x20]
  40811d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  408121:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  408125:	8b 40 20             	mov    eax,DWORD PTR [rax+0x20]
  408128:	39 c2                	cmp    edx,eax
  40812a:	75 1e                	jne    40814a <del_phplist+0x76>
  40812c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408130:	48 8b 50 30          	mov    rdx,QWORD PTR [rax+0x30]
  408134:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  408138:	48 89 50 30          	mov    QWORD PTR [rax+0x30],rdx
  40813c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  408140:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  408144:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  408148:	eb 19                	jmp    408163 <del_phplist+0x8f>
  40814a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40814e:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  408152:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  408156:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40815a:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  40815e:	48 85 c0             	test   rax,rax
  408161:	75 b3                	jne    408116 <del_phplist+0x42>
  408163:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408167:	8b 40 20             	mov    eax,DWORD PTR [rax+0x20]
  40816a:	89 c6                	mov    esi,eax
  40816c:	bf 1c 43 41 00       	mov    edi,0x41431c
  408171:	b8 00 00 00 00       	mov    eax,0x0
  408176:	e8 15 95 ff ff       	call   401690 <printf@plt>
  40817b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40817f:	48 89 c7             	mov    rdi,rax
  408182:	e8 c9 97 ff ff       	call   401950 <free@plt>
  408187:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40818b:	c9                   	leave
  40818c:	c3                   	ret

000000000040818d <do_phplist>:
  40818d:	55                   	push   rbp
  40818e:	48 89 e5             	mov    rbp,rsp
  408191:	48 83 ec 30          	sub    rsp,0x30
  408195:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  408199:	89 75 e4             	mov    DWORD PTR [rbp-0x1c],esi
  40819c:	48 89 55 d8          	mov    QWORD PTR [rbp-0x28],rdx
  4081a0:	89 4d e0             	mov    DWORD PTR [rbp-0x20],ecx
  4081a3:	bf 37 43 41 00       	mov    edi,0x414337
  4081a8:	e8 63 98 ff ff       	call   401a10 <puts@plt>
  4081ad:	48 8b 05 fc 10 21 00 	mov    rax,QWORD PTR [rip+0x2110fc]        # 6192b0 <phphead>
  4081b4:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4081b8:	eb 1a                	jmp    4081d4 <do_phplist+0x47>
  4081ba:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4081be:	8b 40 20             	mov    eax,DWORD PTR [rax+0x20]
  4081c1:	3b 45 e4             	cmp    eax,DWORD PTR [rbp-0x1c]
  4081c4:	75 02                	jne    4081c8 <do_phplist+0x3b>
  4081c6:	eb 13                	jmp    4081db <do_phplist+0x4e>
  4081c8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4081cc:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  4081d0:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4081d4:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4081d9:	75 df                	jne    4081ba <do_phplist+0x2d>
  4081db:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4081e0:	75 0a                	jne    4081ec <do_phplist+0x5f>
  4081e2:	b8 ff ff ff ff       	mov    eax,0xffffffff
  4081e7:	e9 f2 00 00 00       	jmp    4082de <do_phplist+0x151>
  4081ec:	bf 00 00 00 00       	mov    edi,0x0
  4081f1:	e8 aa 96 ff ff       	call   4018a0 <time@plt>
  4081f6:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  4081fa:	48 89 42 28          	mov    QWORD PTR [rdx+0x28],rax
  4081fe:	bf 42 43 41 00       	mov    edi,0x414342
  408203:	e8 08 98 ff ff       	call   401a10 <puts@plt>
  408208:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40820c:	8b 50 04             	mov    edx,DWORD PTR [rax+0x4]
  40820f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408213:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  408216:	39 c2                	cmp    edx,eax
  408218:	75 4c                	jne    408266 <do_phplist+0xd9>
  40821a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40821e:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  408221:	89 c6                	mov    esi,eax
  408223:	bf 4e 43 41 00       	mov    edi,0x41434e
  408228:	b8 00 00 00 00       	mov    eax,0x0
  40822d:	e8 5e 94 ff ff       	call   401690 <printf@plt>
  408232:	8b 05 ac 00 21 00    	mov    eax,DWORD PTR [rip+0x2100ac]        # 6182e4 <addrlen>
  408238:	89 c1                	mov    ecx,eax
  40823a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40823e:	48 8d 78 10          	lea    rdi,[rax+0x10]
  408242:	8b 45 e0             	mov    eax,DWORD PTR [rbp-0x20]
  408245:	48 63 d0             	movsxd rdx,eax
  408248:	8b 05 9a 15 21 00    	mov    eax,DWORD PTR [rip+0x21159a]        # 6197e8 <phpsock>
  40824e:	48 8b 75 d8          	mov    rsi,QWORD PTR [rbp-0x28]
  408252:	41 89 c9             	mov    r9d,ecx
  408255:	49 89 f8             	mov    r8,rdi
  408258:	b9 00 00 00 00       	mov    ecx,0x0
  40825d:	89 c7                	mov    edi,eax
  40825f:	e8 4c 94 ff ff       	call   4016b0 <sendto@plt>
  408264:	eb 4d                	jmp    4082b3 <do_phplist+0x126>
  408266:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40826a:	8b 50 04             	mov    edx,DWORD PTR [rax+0x4]
  40826d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408271:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  408274:	89 c6                	mov    esi,eax
  408276:	bf 57 43 41 00       	mov    edi,0x414357
  40827b:	b8 00 00 00 00       	mov    eax,0x0
  408280:	e8 0b 94 ff ff       	call   401690 <printf@plt>
  408285:	8b 05 59 00 21 00    	mov    eax,DWORD PTR [rip+0x210059]        # 6182e4 <addrlen>
  40828b:	89 c7                	mov    edi,eax
  40828d:	48 8b 4d f8          	mov    rcx,QWORD PTR [rbp-0x8]
  408291:	8b 45 e0             	mov    eax,DWORD PTR [rbp-0x20]
  408294:	48 63 d0             	movsxd rdx,eax
  408297:	8b 05 4b 15 21 00    	mov    eax,DWORD PTR [rip+0x21154b]        # 6197e8 <phpsock>
  40829d:	48 8b 75 d8          	mov    rsi,QWORD PTR [rbp-0x28]
  4082a1:	41 89 f9             	mov    r9d,edi
  4082a4:	49 89 c8             	mov    r8,rcx
  4082a7:	b9 00 00 00 00       	mov    ecx,0x0
  4082ac:	89 c7                	mov    edi,eax
  4082ae:	e8 fd 93 ff ff       	call   4016b0 <sendto@plt>
  4082b3:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  4082b7:	ba 04 00 00 00       	mov    edx,0x4
  4082bc:	be 0e 43 41 00       	mov    esi,0x41430e
  4082c1:	48 89 c7             	mov    rdi,rax
  4082c4:	e8 b7 94 ff ff       	call   401780 <strncmp@plt>
  4082c9:	85 c0                	test   eax,eax
  4082cb:	75 0c                	jne    4082d9 <do_phplist+0x14c>
  4082cd:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4082d1:	48 89 c7             	mov    rdi,rax
  4082d4:	e8 fb fd ff ff       	call   4080d4 <del_phplist>
  4082d9:	b8 00 00 00 00       	mov    eax,0x0
  4082de:	c9                   	leave
  4082df:	c3                   	ret

00000000004082e0 <start_phplist>:
  4082e0:	55                   	push   rbp
  4082e1:	48 89 e5             	mov    rbp,rsp
  4082e4:	48 83 ec 30          	sub    rsp,0x30
  4082e8:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  4082ec:	89 75 e4             	mov    DWORD PTR [rbp-0x1c],esi
  4082ef:	48 89 55 d8          	mov    QWORD PTR [rbp-0x28],rdx
  4082f3:	89 c8                	mov    eax,ecx
  4082f5:	66 89 45 e0          	mov    WORD PTR [rbp-0x20],ax
  4082f9:	48 8b 05 b0 0f 21 00 	mov    rax,QWORD PTR [rip+0x210fb0]        # 6192b0 <phphead>
  408300:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  408304:	eb 22                	jmp    408328 <start_phplist+0x48>
  408306:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40830a:	8b 40 20             	mov    eax,DWORD PTR [rax+0x20]
  40830d:	3b 45 e4             	cmp    eax,DWORD PTR [rbp-0x1c]
  408310:	75 0a                	jne    40831c <start_phplist+0x3c>
  408312:	b8 00 00 00 00       	mov    eax,0x0
  408317:	e9 f1 00 00 00       	jmp    40840d <start_phplist+0x12d>
  40831c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  408320:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  408324:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  408328:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40832d:	75 d7                	jne    408306 <start_phplist+0x26>
  40832f:	bf 38 00 00 00       	mov    edi,0x38
  408334:	e8 67 96 ff ff       	call   4019a0 <malloc@plt>
  408339:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40833d:	bf 00 00 00 00       	mov    edi,0x0
  408342:	e8 59 95 ff ff       	call   4018a0 <time@plt>
  408347:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  40834b:	48 89 42 28          	mov    QWORD PTR [rdx+0x28],rax
  40834f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  408353:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  408356:	89 50 20             	mov    DWORD PTR [rax+0x20],edx
  408359:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40835d:	66 c7 00 02 00       	mov    WORD PTR [rax],0x2
  408362:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408366:	8b 50 04             	mov    edx,DWORD PTR [rax+0x4]
  408369:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40836d:	89 50 04             	mov    DWORD PTR [rax+0x4],edx
  408370:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408374:	0f b7 50 02          	movzx  edx,WORD PTR [rax+0x2]
  408378:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40837c:	66 89 50 02          	mov    WORD PTR [rax+0x2],dx
  408380:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  408384:	66 c7 40 10 02 00    	mov    WORD PTR [rax+0x10],0x2
  40838a:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40838e:	48 89 c7             	mov    rdi,rax
  408391:	e8 8a 95 ff ff       	call   401920 <inet_addr@plt>
  408396:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  40839a:	89 42 14             	mov    DWORD PTR [rdx+0x14],eax
  40839d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4083a1:	8b 40 14             	mov    eax,DWORD PTR [rax+0x14]
  4083a4:	85 c0                	test   eax,eax
  4083a6:	75 11                	jne    4083b9 <start_phplist+0xd9>
  4083a8:	bf 66 43 41 00       	mov    edi,0x414366
  4083ad:	e8 5e 96 ff ff       	call   401a10 <puts@plt>
  4083b2:	b8 ff ff ff ff       	mov    eax,0xffffffff
  4083b7:	eb 54                	jmp    40840d <start_phplist+0x12d>
  4083b9:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4083bd:	8b 50 04             	mov    edx,DWORD PTR [rax+0x4]
  4083c0:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4083c4:	8b 40 14             	mov    eax,DWORD PTR [rax+0x14]
  4083c7:	89 c6                	mov    esi,eax
  4083c9:	bf 79 43 41 00       	mov    edi,0x414379
  4083ce:	b8 00 00 00 00       	mov    eax,0x0
  4083d3:	e8 b8 92 ff ff       	call   401690 <printf@plt>
  4083d8:	0f b7 45 e0          	movzx  eax,WORD PTR [rbp-0x20]
  4083dc:	0f b7 c0             	movzx  eax,ax
  4083df:	89 c7                	mov    edi,eax
  4083e1:	e8 ba 92 ff ff       	call   4016a0 <htons@plt>
  4083e6:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  4083ea:	66 89 42 12          	mov    WORD PTR [rdx+0x12],ax
  4083ee:	48 8b 15 bb 0e 21 00 	mov    rdx,QWORD PTR [rip+0x210ebb]        # 6192b0 <phphead>
  4083f5:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4083f9:	48 89 50 30          	mov    QWORD PTR [rax+0x30],rdx
  4083fd:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  408401:	48 89 05 a8 0e 21 00 	mov    QWORD PTR [rip+0x210ea8],rax        # 6192b0 <phphead>
  408408:	b8 00 00 00 00       	mov    eax,0x0
  40840d:	c9                   	leave
  40840e:	c3                   	ret

000000000040840f <phpsock_callback>:
  40840f:	55                   	push   rbp
  408410:	48 89 e5             	mov    rbp,rsp
  408413:	53                   	push   rbx
  408414:	48 81 ec 58 0f 00 00 	sub    rsp,0xf58
  40841b:	48 89 bd b8 f0 ff ff 	mov    QWORD PTR [rbp-0xf48],rdi
  408422:	89 b5 b4 f0 ff ff    	mov    DWORD PTR [rbp-0xf4c],esi
  408428:	48 89 95 a0 f0 ff ff 	mov    QWORD PTR [rbp-0xf60],rdx
  40842f:	48 89 8d a8 f0 ff ff 	mov    QWORD PTR [rbp-0xf58],rcx
  408436:	44 89 85 b0 f0 ff ff 	mov    DWORD PTR [rbp-0xf50],r8d
  40843d:	48 8d 95 10 f2 ff ff 	lea    rdx,[rbp-0xdf0]
  408444:	b8 00 00 00 00       	mov    eax,0x0
  408449:	b9 b5 01 00 00       	mov    ecx,0x1b5
  40844e:	48 89 d7             	mov    rdi,rdx
  408451:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  408454:	48 89 fa             	mov    rdx,rdi
  408457:	89 02                	mov    DWORD PTR [rdx],eax
  408459:	48 83 c2 04          	add    rdx,0x4
  40845d:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408464:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  408468:	c7 85 b0 f0 ff ff 10 	mov    DWORD PTR [rbp-0xf50],0x10
  40846f:	00 00 00 
  408472:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408478:	89 c2                	mov    edx,eax
  40847a:	48 8d 85 a0 f0 ff ff 	lea    rax,[rbp-0xf60]
  408481:	be 00 00 00 00       	mov    esi,0x0
  408486:	48 89 c7             	mov    rdi,rax
  408489:	e8 22 93 ff ff       	call   4017b0 <memset@plt>
  40848e:	8b 05 54 13 21 00    	mov    eax,DWORD PTR [rip+0x211354]        # 6197e8 <phpsock>
  408494:	48 8d 8d b0 f0 ff ff 	lea    rcx,[rbp-0xf50]
  40849b:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  4084a2:	48 8d b5 10 f2 ff ff 	lea    rsi,[rbp-0xdf0]
  4084a9:	49 89 c9             	mov    r9,rcx
  4084ac:	49 89 d0             	mov    r8,rdx
  4084af:	b9 00 00 00 00       	mov    ecx,0x0
  4084b4:	ba ac 0d 00 00       	mov    edx,0xdac
  4084b9:	89 c7                	mov    edi,eax
  4084bb:	e8 80 93 ff ff       	call   401840 <recvfrom@plt>
  4084c0:	89 45 cc             	mov    DWORD PTR [rbp-0x34],eax
  4084c3:	83 7d cc 00          	cmp    DWORD PTR [rbp-0x34],0x0
  4084c7:	7f 0a                	jg     4084d3 <phpsock_callback+0xc4>
  4084c9:	b8 ff ff ff ff       	mov    eax,0xffffffff
  4084ce:	e9 d8 0c 00 00       	jmp    4091ab <phpsock_callback+0xd9c>
  4084d3:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4084da:	48 89 c6             	mov    rsi,rax
  4084dd:	bf 88 43 41 00       	mov    edi,0x414388
  4084e2:	b8 00 00 00 00       	mov    eax,0x0
  4084e7:	e8 a4 91 ff ff       	call   401690 <printf@plt>
  4084ec:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4084f3:	ba 07 00 00 00       	mov    edx,0x7
  4084f8:	be 96 43 41 00       	mov    esi,0x414396
  4084fd:	48 89 c7             	mov    rdi,rax
  408500:	e8 7b 92 ff ff       	call   401780 <strncmp@plt>
  408505:	85 c0                	test   eax,eax
  408507:	75 2b                	jne    408534 <phpsock_callback+0x125>
  408509:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  40850f:	89 c2                	mov    edx,eax
  408511:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408518:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  40851f:	48 89 ce             	mov    rsi,rcx
  408522:	48 89 c7             	mov    rdi,rax
  408525:	e8 b2 c4 ff ff       	call   4049dc <do_recv>
  40852a:	b8 01 00 00 00       	mov    eax,0x1
  40852f:	e9 77 0c 00 00       	jmp    4091ab <phpsock_callback+0xd9c>
  408534:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  40853b:	ba 07 00 00 00       	mov    edx,0x7
  408540:	be 9e 43 41 00       	mov    esi,0x41439e
  408545:	48 89 c7             	mov    rdi,rax
  408548:	e8 33 92 ff ff       	call   401780 <strncmp@plt>
  40854d:	85 c0                	test   eax,eax
  40854f:	75 26                	jne    408577 <phpsock_callback+0x168>
  408551:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408557:	89 c2                	mov    edx,eax
  408559:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408560:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408567:	48 89 ce             	mov    rsi,rcx
  40856a:	48 89 c7             	mov    rdi,rax
  40856d:	e8 6e c2 ff ff       	call   4047e0 <do_deliver>
  408572:	e9 cd 0b 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408577:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  40857e:	ba 05 00 00 00       	mov    edx,0x5
  408583:	be a6 43 41 00       	mov    esi,0x4143a6
  408588:	48 89 c7             	mov    rdi,rax
  40858b:	e8 f0 91 ff ff       	call   401780 <strncmp@plt>
  408590:	85 c0                	test   eax,eax
  408592:	0f 85 0b 01 00 00    	jne    4086a3 <phpsock_callback+0x294>
  408598:	48 8d b5 40 f1 ff ff 	lea    rsi,[rbp-0xec0]
  40859f:	b8 00 00 00 00       	mov    eax,0x0
  4085a4:	ba 19 00 00 00       	mov    edx,0x19
  4085a9:	48 89 f7             	mov    rdi,rsi
  4085ac:	48 89 d1             	mov    rcx,rdx
  4085af:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4085b2:	48 8d b5 c0 f0 ff ff 	lea    rsi,[rbp-0xf40]
  4085b9:	b8 00 00 00 00       	mov    eax,0x0
  4085be:	ba 08 00 00 00       	mov    edx,0x8
  4085c3:	48 89 f7             	mov    rdi,rsi
  4085c6:	48 89 d1             	mov    rcx,rdx
  4085c9:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4085cc:	48 8d b5 00 f1 ff ff 	lea    rsi,[rbp-0xf00]
  4085d3:	b8 00 00 00 00       	mov    eax,0x0
  4085d8:	ba 08 00 00 00       	mov    edx,0x8
  4085dd:	48 89 f7             	mov    rdi,rsi
  4085e0:	48 89 d1             	mov    rcx,rdx
  4085e3:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4085e6:	48 8d 8d 00 f1 ff ff 	lea    rcx,[rbp-0xf00]
  4085ed:	48 8d 95 c0 f0 ff ff 	lea    rdx,[rbp-0xf40]
  4085f4:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4085fb:	be ac 43 41 00       	mov    esi,0x4143ac
  408600:	48 89 c7             	mov    rdi,rax
  408603:	b8 00 00 00 00       	mov    eax,0x0
  408608:	e8 f3 92 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40860d:	48 8d 8d 00 f1 ff ff 	lea    rcx,[rbp-0xf00]
  408614:	48 8d 95 c0 f0 ff ff 	lea    rdx,[rbp-0xf40]
  40861b:	48 8d 85 40 f1 ff ff 	lea    rax,[rbp-0xec0]
  408622:	49 89 c8             	mov    r8,rcx
  408625:	48 89 d1             	mov    rcx,rdx
  408628:	ba b8 43 41 00       	mov    edx,0x4143b8
  40862d:	be c8 00 00 00       	mov    esi,0xc8
  408632:	48 89 c7             	mov    rdi,rax
  408635:	b8 00 00 00 00       	mov    eax,0x0
  40863a:	e8 11 94 ff ff       	call   401a50 <snprintf@plt>
  40863f:	8b 9d b0 f0 ff ff    	mov    ebx,DWORD PTR [rbp-0xf50]
  408645:	48 8d 85 40 f1 ff ff 	lea    rax,[rbp-0xec0]
  40864c:	48 89 c7             	mov    rdi,rax
  40864f:	e8 0c 91 ff ff       	call   401760 <strlen@plt>
  408654:	48 89 c2             	mov    rdx,rax
  408657:	8b 05 8b 11 21 00    	mov    eax,DWORD PTR [rip+0x21118b]        # 6197e8 <phpsock>
  40865d:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408664:	48 8d b5 40 f1 ff ff 	lea    rsi,[rbp-0xec0]
  40866b:	41 89 d9             	mov    r9d,ebx
  40866e:	49 89 c8             	mov    r8,rcx
  408671:	b9 00 00 00 00       	mov    ecx,0x0
  408676:	89 c7                	mov    edi,eax
  408678:	e8 33 90 ff ff       	call   4016b0 <sendto@plt>
  40867d:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408683:	89 c2                	mov    edx,eax
  408685:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  40868c:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408693:	48 89 ce             	mov    rsi,rcx
  408696:	48 89 c7             	mov    rdi,rax
  408699:	e8 89 bf ff ff       	call   404627 <do_state>
  40869e:	e9 a1 0a 00 00       	jmp    409144 <phpsock_callback+0xd35>
  4086a3:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4086aa:	ba 06 00 00 00       	mov    edx,0x6
  4086af:	be ac 3a 41 00       	mov    esi,0x413aac
  4086b4:	48 89 c7             	mov    rdi,rax
  4086b7:	e8 c4 90 ff ff       	call   401780 <strncmp@plt>
  4086bc:	85 c0                	test   eax,eax
  4086be:	0f 85 ea 00 00 00    	jne    4087ae <phpsock_callback+0x39f>
  4086c4:	48 8d b5 40 f1 ff ff 	lea    rsi,[rbp-0xec0]
  4086cb:	b8 00 00 00 00       	mov    eax,0x0
  4086d0:	ba 19 00 00 00       	mov    edx,0x19
  4086d5:	48 89 f7             	mov    rdi,rsi
  4086d8:	48 89 d1             	mov    rcx,rdx
  4086db:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4086de:	48 8d b5 c0 f0 ff ff 	lea    rsi,[rbp-0xf40]
  4086e5:	b8 00 00 00 00       	mov    eax,0x0
  4086ea:	ba 08 00 00 00       	mov    edx,0x8
  4086ef:	48 89 f7             	mov    rdi,rsi
  4086f2:	48 89 d1             	mov    rcx,rdx
  4086f5:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4086f8:	48 8d b5 00 f1 ff ff 	lea    rsi,[rbp-0xf00]
  4086ff:	b8 00 00 00 00       	mov    eax,0x0
  408704:	ba 08 00 00 00       	mov    edx,0x8
  408709:	48 89 f7             	mov    rdi,rsi
  40870c:	48 89 d1             	mov    rcx,rdx
  40870f:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  408712:	48 8d 8d 00 f1 ff ff 	lea    rcx,[rbp-0xf00]
  408719:	48 8d 95 c0 f0 ff ff 	lea    rdx,[rbp-0xf40]
  408720:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408727:	be ac 43 41 00       	mov    esi,0x4143ac
  40872c:	48 89 c7             	mov    rdi,rax
  40872f:	b8 00 00 00 00       	mov    eax,0x0
  408734:	e8 c7 91 ff ff       	call   401900 <__isoc99_sscanf@plt>
  408739:	48 8d 8d 00 f1 ff ff 	lea    rcx,[rbp-0xf00]
  408740:	48 8d 95 c0 f0 ff ff 	lea    rdx,[rbp-0xf40]
  408747:	48 8d 85 40 f1 ff ff 	lea    rax,[rbp-0xec0]
  40874e:	49 89 c8             	mov    r8,rcx
  408751:	48 89 d1             	mov    rcx,rdx
  408754:	ba b8 43 41 00       	mov    edx,0x4143b8
  408759:	be c8 00 00 00       	mov    esi,0xc8
  40875e:	48 89 c7             	mov    rdi,rax
  408761:	b8 00 00 00 00       	mov    eax,0x0
  408766:	e8 e5 92 ff ff       	call   401a50 <snprintf@plt>
  40876b:	8b 9d b0 f0 ff ff    	mov    ebx,DWORD PTR [rbp-0xf50]
  408771:	48 8d 85 40 f1 ff ff 	lea    rax,[rbp-0xec0]
  408778:	48 89 c7             	mov    rdi,rax
  40877b:	e8 e0 8f ff ff       	call   401760 <strlen@plt>
  408780:	48 89 c2             	mov    rdx,rax
  408783:	8b 05 5f 10 21 00    	mov    eax,DWORD PTR [rip+0x21105f]        # 6197e8 <phpsock>
  408789:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408790:	48 8d b5 40 f1 ff ff 	lea    rsi,[rbp-0xec0]
  408797:	41 89 d9             	mov    r9d,ebx
  40879a:	49 89 c8             	mov    r8,rcx
  40879d:	b9 00 00 00 00       	mov    ecx,0x0
  4087a2:	89 c7                	mov    edi,eax
  4087a4:	e8 07 8f ff ff       	call   4016b0 <sendto@plt>
  4087a9:	e9 96 09 00 00       	jmp    409144 <phpsock_callback+0xd35>
  4087ae:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4087b5:	ba 06 00 00 00       	mov    edx,0x6
  4087ba:	be 38 3a 41 00       	mov    esi,0x413a38
  4087bf:	48 89 c7             	mov    rdi,rax
  4087c2:	e8 b9 8f ff ff       	call   401780 <strncmp@plt>
  4087c7:	85 c0                	test   eax,eax
  4087c9:	75 26                	jne    4087f1 <phpsock_callback+0x3e2>
  4087cb:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  4087d1:	89 c2                	mov    edx,eax
  4087d3:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  4087da:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4087e1:	48 89 ce             	mov    rsi,rcx
  4087e4:	48 89 c7             	mov    rdi,rax
  4087e7:	e8 79 d1 ff ff       	call   405965 <do_record>
  4087ec:	e9 53 09 00 00       	jmp    409144 <phpsock_callback+0xd35>
  4087f1:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4087f8:	ba 06 00 00 00       	mov    edx,0x6
  4087fd:	be 73 3a 41 00       	mov    esi,0x413a73
  408802:	48 89 c7             	mov    rdi,rax
  408805:	e8 76 8f ff ff       	call   401780 <strncmp@plt>
  40880a:	85 c0                	test   eax,eax
  40880c:	75 26                	jne    408834 <phpsock_callback+0x425>
  40880e:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408814:	89 c2                	mov    edx,eax
  408816:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  40881d:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408824:	48 89 ce             	mov    rsi,rcx
  408827:	48 89 c7             	mov    rdi,rax
  40882a:	e8 36 d1 ff ff       	call   405965 <do_record>
  40882f:	e9 10 09 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408834:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  40883b:	ba 04 00 00 00       	mov    edx,0x4
  408840:	be c1 43 41 00       	mov    esi,0x4143c1
  408845:	48 89 c7             	mov    rdi,rax
  408848:	e8 33 8f ff ff       	call   401780 <strncmp@plt>
  40884d:	85 c0                	test   eax,eax
  40884f:	75 26                	jne    408877 <phpsock_callback+0x468>
  408851:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408857:	89 c2                	mov    edx,eax
  408859:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408860:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408867:	48 89 ce             	mov    rsi,rcx
  40886a:	48 89 c7             	mov    rdi,rax
  40886d:	e8 a7 cc ff ff       	call   405519 <do_ussn>
  408872:	e9 cd 08 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408877:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  40887e:	ba 09 00 00 00       	mov    edx,0x9
  408883:	be c6 43 41 00       	mov    esi,0x4143c6
  408888:	48 89 c7             	mov    rdi,rax
  40888b:	e8 f0 8e ff ff       	call   401780 <strncmp@plt>
  408890:	85 c0                	test   eax,eax
  408892:	0f 85 11 01 00 00    	jne    4089a9 <phpsock_callback+0x59a>
  408898:	48 8d b5 40 f1 ff ff 	lea    rsi,[rbp-0xec0]
  40889f:	b8 00 00 00 00       	mov    eax,0x0
  4088a4:	ba 19 00 00 00       	mov    edx,0x19
  4088a9:	48 89 f7             	mov    rdi,rsi
  4088ac:	48 89 d1             	mov    rcx,rdx
  4088af:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4088b2:	48 8d b5 c0 f0 ff ff 	lea    rsi,[rbp-0xf40]
  4088b9:	b8 00 00 00 00       	mov    eax,0x0
  4088be:	ba 08 00 00 00       	mov    edx,0x8
  4088c3:	48 89 f7             	mov    rdi,rsi
  4088c6:	48 89 d1             	mov    rcx,rdx
  4088c9:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4088cc:	48 8d b5 00 f1 ff ff 	lea    rsi,[rbp-0xf00]
  4088d3:	b8 00 00 00 00       	mov    eax,0x0
  4088d8:	ba 08 00 00 00       	mov    edx,0x8
  4088dd:	48 89 f7             	mov    rdi,rsi
  4088e0:	48 89 d1             	mov    rcx,rdx
  4088e3:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  4088e6:	48 8d 8d 00 f1 ff ff 	lea    rcx,[rbp-0xf00]
  4088ed:	48 8d 95 c0 f0 ff ff 	lea    rdx,[rbp-0xf40]
  4088f4:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4088fb:	be ac 43 41 00       	mov    esi,0x4143ac
  408900:	48 89 c7             	mov    rdi,rax
  408903:	b8 00 00 00 00       	mov    eax,0x0
  408908:	e8 f3 8f ff ff       	call   401900 <__isoc99_sscanf@plt>
  40890d:	48 8b 05 cc fa 20 00 	mov    rax,QWORD PTR [rip+0x20facc]        # 6183e0 <stderr@GLIBC_2.2.5>
  408914:	48 8d 8d 00 f1 ff ff 	lea    rcx,[rbp-0xf00]
  40891b:	48 8d 95 c0 f0 ff ff 	lea    rdx,[rbp-0xf40]
  408922:	be d0 43 41 00       	mov    esi,0x4143d0
  408927:	48 89 c7             	mov    rdi,rax
  40892a:	b8 00 00 00 00       	mov    eax,0x0
  40892f:	e8 9c 90 ff ff       	call   4019d0 <fprintf@plt>
  408934:	48 8d 8d 00 f1 ff ff 	lea    rcx,[rbp-0xf00]
  40893b:	48 8d 95 c0 f0 ff ff 	lea    rdx,[rbp-0xf40]
  408942:	48 8d 85 40 f1 ff ff 	lea    rax,[rbp-0xec0]
  408949:	49 89 c8             	mov    r8,rcx
  40894c:	48 89 d1             	mov    rcx,rdx
  40894f:	ba b8 43 41 00       	mov    edx,0x4143b8
  408954:	be c8 00 00 00       	mov    esi,0xc8
  408959:	48 89 c7             	mov    rdi,rax
  40895c:	b8 00 00 00 00       	mov    eax,0x0
  408961:	e8 ea 90 ff ff       	call   401a50 <snprintf@plt>
  408966:	8b 9d b0 f0 ff ff    	mov    ebx,DWORD PTR [rbp-0xf50]
  40896c:	48 8d 85 40 f1 ff ff 	lea    rax,[rbp-0xec0]
  408973:	48 89 c7             	mov    rdi,rax
  408976:	e8 e5 8d ff ff       	call   401760 <strlen@plt>
  40897b:	48 89 c2             	mov    rdx,rax
  40897e:	8b 05 64 0e 21 00    	mov    eax,DWORD PTR [rip+0x210e64]        # 6197e8 <phpsock>
  408984:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  40898b:	48 8d b5 40 f1 ff ff 	lea    rsi,[rbp-0xec0]
  408992:	41 89 d9             	mov    r9d,ebx
  408995:	49 89 c8             	mov    r8,rcx
  408998:	b9 00 00 00 00       	mov    ecx,0x0
  40899d:	89 c7                	mov    edi,eax
  40899f:	e8 0c 8d ff ff       	call   4016b0 <sendto@plt>
  4089a4:	e9 9b 07 00 00       	jmp    409144 <phpsock_callback+0xd35>
  4089a9:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  4089b0:	ba 05 00 00 00       	mov    edx,0x5
  4089b5:	be d6 43 41 00       	mov    esi,0x4143d6
  4089ba:	48 89 c7             	mov    rdi,rax
  4089bd:	e8 be 8d ff ff       	call   401780 <strncmp@plt>
  4089c2:	85 c0                	test   eax,eax
  4089c4:	75 43                	jne    408a09 <phpsock_callback+0x5fa>
  4089c6:	8b 8d b0 f0 ff ff    	mov    ecx,DWORD PTR [rbp-0xf50]
  4089cc:	8b 05 16 0e 21 00    	mov    eax,DWORD PTR [rip+0x210e16]        # 6197e8 <phpsock>
  4089d2:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  4089d9:	41 89 c9             	mov    r9d,ecx
  4089dc:	49 89 d0             	mov    r8,rdx
  4089df:	b9 00 00 00 00       	mov    ecx,0x0
  4089e4:	ba 02 00 00 00       	mov    edx,0x2
  4089e9:	be de 41 41 00       	mov    esi,0x4141de
  4089ee:	89 c7                	mov    edi,eax
  4089f0:	e8 bb 8c ff ff       	call   4016b0 <sendto@plt>
  4089f5:	bf 00 00 00 00       	mov    edi,0x0
  4089fa:	e8 f2 aa ff ff       	call   4034f1 <send_sms_init>
  4089ff:	b8 01 00 00 00       	mov    eax,0x1
  408a04:	e9 a2 07 00 00       	jmp    4091ab <phpsock_callback+0xd9c>
  408a09:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408a10:	ba 04 00 00 00       	mov    edx,0x4
  408a15:	be dc 43 41 00       	mov    esi,0x4143dc
  408a1a:	48 89 c7             	mov    rdi,rax
  408a1d:	e8 5e 8d ff ff       	call   401780 <strncmp@plt>
  408a22:	85 c0                	test   eax,eax
  408a24:	75 39                	jne    408a5f <phpsock_callback+0x650>
  408a26:	8b 8d b0 f0 ff ff    	mov    ecx,DWORD PTR [rbp-0xf50]
  408a2c:	8b 05 b6 0d 21 00    	mov    eax,DWORD PTR [rip+0x210db6]        # 6197e8 <phpsock>
  408a32:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  408a39:	41 89 c9             	mov    r9d,ecx
  408a3c:	49 89 d0             	mov    r8,rdx
  408a3f:	b9 00 00 00 00       	mov    ecx,0x0
  408a44:	ba 02 00 00 00       	mov    edx,0x2
  408a49:	be de 41 41 00       	mov    esi,0x4141de
  408a4e:	89 c7                	mov    edi,eax
  408a50:	e8 5b 8c ff ff       	call   4016b0 <sendto@plt>
  408a55:	b8 01 00 00 00       	mov    eax,0x1
  408a5a:	e9 4c 07 00 00       	jmp    4091ab <phpsock_callback+0xd9c>
  408a5f:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408a66:	ba 09 00 00 00       	mov    edx,0x9
  408a6b:	be e1 43 41 00       	mov    esi,0x4143e1
  408a70:	48 89 c7             	mov    rdi,rax
  408a73:	e8 08 8d ff ff       	call   401780 <strncmp@plt>
  408a78:	85 c0                	test   eax,eax
  408a7a:	75 3e                	jne    408aba <phpsock_callback+0x6ab>
  408a7c:	b8 00 00 00 00       	mov    eax,0x0
  408a81:	e8 e0 28 00 00       	call   40b366 <auto_send_init>
  408a86:	8b 8d b0 f0 ff ff    	mov    ecx,DWORD PTR [rbp-0xf50]
  408a8c:	8b 05 56 0d 21 00    	mov    eax,DWORD PTR [rip+0x210d56]        # 6197e8 <phpsock>
  408a92:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  408a99:	41 89 c9             	mov    r9d,ecx
  408a9c:	49 89 d0             	mov    r8,rdx
  408a9f:	b9 00 00 00 00       	mov    ecx,0x0
  408aa4:	ba 02 00 00 00       	mov    edx,0x2
  408aa9:	be de 41 41 00       	mov    esi,0x4141de
  408aae:	89 c7                	mov    edi,eax
  408ab0:	e8 fb 8b ff ff       	call   4016b0 <sendto@plt>
  408ab5:	e9 8a 06 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408aba:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408ac1:	ba 03 00 00 00       	mov    edx,0x3
  408ac6:	be eb 43 41 00       	mov    esi,0x4143eb
  408acb:	48 89 c7             	mov    rdi,rax
  408ace:	e8 ad 8c ff ff       	call   401780 <strncmp@plt>
  408ad3:	85 c0                	test   eax,eax
  408ad5:	75 26                	jne    408afd <phpsock_callback+0x6ee>
  408ad7:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408add:	89 c2                	mov    edx,eax
  408adf:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408ae6:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408aed:	48 89 ce             	mov    rsi,rcx
  408af0:	48 89 c7             	mov    rdi,rax
  408af3:	e8 11 d8 ff ff       	call   406309 <keepalive_sendto>
  408af8:	e9 47 06 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408afd:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408b04:	ba 04 00 00 00       	mov    edx,0x4
  408b09:	be b0 32 41 00       	mov    esi,0x4132b0
  408b0e:	48 89 c7             	mov    rdi,rax
  408b11:	e8 6a 8c ff ff       	call   401780 <strncmp@plt>
  408b16:	85 c0                	test   eax,eax
  408b18:	75 3e                	jne    408b58 <phpsock_callback+0x749>
  408b1a:	b8 00 00 00 00       	mov    eax,0x0
  408b1f:	e8 b0 24 00 00       	call   40afd4 <goipka_init>
  408b24:	8b 8d b0 f0 ff ff    	mov    ecx,DWORD PTR [rbp-0xf50]
  408b2a:	8b 05 b8 0c 21 00    	mov    eax,DWORD PTR [rip+0x210cb8]        # 6197e8 <phpsock>
  408b30:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  408b37:	41 89 c9             	mov    r9d,ecx
  408b3a:	49 89 d0             	mov    r8,rdx
  408b3d:	b9 00 00 00 00       	mov    ecx,0x0
  408b42:	ba 02 00 00 00       	mov    edx,0x2
  408b47:	be de 41 41 00       	mov    esi,0x4141de
  408b4c:	89 c7                	mov    edi,eax
  408b4e:	e8 5d 8b ff ff       	call   4016b0 <sendto@plt>
  408b53:	e9 ec 05 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408b58:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408b5f:	ba 0b 00 00 00       	mov    edx,0xb
  408b64:	be ef 43 41 00       	mov    esi,0x4143ef
  408b69:	48 89 c7             	mov    rdi,rax
  408b6c:	e8 0f 8c ff ff       	call   401780 <strncmp@plt>
  408b71:	85 c0                	test   eax,eax
  408b73:	75 3e                	jne    408bb3 <phpsock_callback+0x7a4>
  408b75:	b8 00 00 00 00       	mov    eax,0x0
  408b7a:	e8 69 b7 ff ff       	call   4042e8 <report_init>
  408b7f:	8b 8d b0 f0 ff ff    	mov    ecx,DWORD PTR [rbp-0xf50]
  408b85:	8b 05 5d 0c 21 00    	mov    eax,DWORD PTR [rip+0x210c5d]        # 6197e8 <phpsock>
  408b8b:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  408b92:	41 89 c9             	mov    r9d,ecx
  408b95:	49 89 d0             	mov    r8,rdx
  408b98:	b9 00 00 00 00       	mov    ecx,0x0
  408b9d:	ba 02 00 00 00       	mov    edx,0x2
  408ba2:	be de 41 41 00       	mov    esi,0x4141de
  408ba7:	89 c7                	mov    edi,eax
  408ba9:	e8 02 8b ff ff       	call   4016b0 <sendto@plt>
  408bae:	e9 91 05 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408bb3:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408bba:	ba 08 00 00 00       	mov    edx,0x8
  408bbf:	be f0 3a 41 00       	mov    esi,0x413af0
  408bc4:	48 89 c7             	mov    rdi,rax
  408bc7:	e8 b4 8b ff ff       	call   401780 <strncmp@plt>
  408bcc:	85 c0                	test   eax,eax
  408bce:	75 26                	jne    408bf6 <phpsock_callback+0x7e7>
  408bd0:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408bd6:	89 c2                	mov    edx,eax
  408bd8:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408bdf:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408be6:	48 89 ce             	mov    rsi,rcx
  408be9:	48 89 c7             	mov    rdi,rax
  408bec:	e8 74 cd ff ff       	call   405965 <do_record>
  408bf1:	e9 4e 05 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408bf6:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408bfd:	ba 05 00 00 00       	mov    edx,0x5
  408c02:	be 31 3b 41 00       	mov    esi,0x413b31
  408c07:	48 89 c7             	mov    rdi,rax
  408c0a:	e8 71 8b ff ff       	call   401780 <strncmp@plt>
  408c0f:	85 c0                	test   eax,eax
  408c11:	75 26                	jne    408c39 <phpsock_callback+0x82a>
  408c13:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408c19:	89 c2                	mov    edx,eax
  408c1b:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408c22:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408c29:	48 89 ce             	mov    rsi,rcx
  408c2c:	48 89 c7             	mov    rdi,rax
  408c2f:	e8 31 cd ff ff       	call   405965 <do_record>
  408c34:	e9 0b 05 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408c39:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408c40:	ba 04 00 00 00       	mov    edx,0x4
  408c45:	be 37 3b 41 00       	mov    esi,0x413b37
  408c4a:	48 89 c7             	mov    rdi,rax
  408c4d:	e8 2e 8b ff ff       	call   401780 <strncmp@plt>
  408c52:	85 c0                	test   eax,eax
  408c54:	75 26                	jne    408c7c <phpsock_callback+0x86d>
  408c56:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408c5c:	89 c2                	mov    edx,eax
  408c5e:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408c65:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408c6c:	48 89 ce             	mov    rsi,rcx
  408c6f:	48 89 c7             	mov    rdi,rax
  408c72:	e8 ee cc ff ff       	call   405965 <do_record>
  408c77:	e9 c8 04 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408c7c:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408c83:	ba 05 00 00 00       	mov    edx,0x5
  408c88:	be fb 43 41 00       	mov    esi,0x4143fb
  408c8d:	48 89 c7             	mov    rdi,rax
  408c90:	e8 eb 8a ff ff       	call   401780 <strncmp@plt>
  408c95:	85 c0                	test   eax,eax
  408c97:	75 26                	jne    408cbf <phpsock_callback+0x8b0>
  408c99:	8b 85 b0 f0 ff ff    	mov    eax,DWORD PTR [rbp-0xf50]
  408c9f:	89 c2                	mov    edx,eax
  408ca1:	48 8d 8d a0 f0 ff ff 	lea    rcx,[rbp-0xf60]
  408ca8:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408caf:	48 89 ce             	mov    rsi,rcx
  408cb2:	48 89 c7             	mov    rdi,rax
  408cb5:	e8 ab cc ff ff       	call   405965 <do_record>
  408cba:	e9 85 04 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408cbf:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408cc6:	ba 08 00 00 00       	mov    edx,0x8
  408ccb:	be 02 44 41 00       	mov    esi,0x414402
  408cd0:	48 89 c7             	mov    rdi,rax
  408cd3:	e8 a8 8a ff ff       	call   401780 <strncmp@plt>
  408cd8:	85 c0                	test   eax,eax
  408cda:	75 48                	jne    408d24 <phpsock_callback+0x915>
  408cdc:	bf 0b 44 41 00       	mov    edi,0x41440b
  408ce1:	e8 2a 8d ff ff       	call   401a10 <puts@plt>
  408ce6:	b8 00 00 00 00       	mov    eax,0x0
  408ceb:	e8 4d 79 00 00       	call   41063d <auto_ussd_update>
  408cf0:	8b 8d b0 f0 ff ff    	mov    ecx,DWORD PTR [rbp-0xf50]
  408cf6:	8b 05 ec 0a 21 00    	mov    eax,DWORD PTR [rip+0x210aec]        # 6197e8 <phpsock>
  408cfc:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  408d03:	41 89 c9             	mov    r9d,ecx
  408d06:	49 89 d0             	mov    r8,rdx
  408d09:	b9 00 00 00 00       	mov    ecx,0x0
  408d0e:	ba 02 00 00 00       	mov    edx,0x2
  408d13:	be de 41 41 00       	mov    esi,0x4141de
  408d18:	89 c7                	mov    edi,eax
  408d1a:	e8 91 89 ff ff       	call   4016b0 <sendto@plt>
  408d1f:	e9 20 04 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408d24:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408d2b:	ba 05 00 00 00       	mov    edx,0x5
  408d30:	be 15 44 41 00       	mov    esi,0x414415
  408d35:	48 89 c7             	mov    rdi,rax
  408d38:	e8 43 8a ff ff       	call   401780 <strncmp@plt>
  408d3d:	85 c0                	test   eax,eax
  408d3f:	0f 85 ed 00 00 00    	jne    408e32 <phpsock_callback+0xa23>
  408d45:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408d4c:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  408d50:	48 8d 8d 08 f2 ff ff 	lea    rcx,[rbp-0xdf8]
  408d57:	48 8d 95 0c f2 ff ff 	lea    rdx,[rbp-0xdf4]
  408d5e:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408d65:	be 1b 44 41 00       	mov    esi,0x41441b
  408d6a:	48 89 c7             	mov    rdi,rax
  408d6d:	b8 00 00 00 00       	mov    eax,0x0
  408d72:	e8 89 8b ff ff       	call   401900 <__isoc99_sscanf@plt>
  408d77:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  408d7c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408d80:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  408d83:	3c 20                	cmp    al,0x20
  408d85:	75 f0                	jne    408d77 <phpsock_callback+0x968>
  408d87:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408d8b:	48 8d 50 01          	lea    rdx,[rax+0x1]
  408d8f:	48 89 55 e8          	mov    QWORD PTR [rbp-0x18],rdx
  408d93:	c6 00 00             	mov    BYTE PTR [rax],0x0
  408d96:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  408d9b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408d9f:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  408da2:	3c 20                	cmp    al,0x20
  408da4:	75 f0                	jne    408d96 <phpsock_callback+0x987>
  408da6:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408daa:	48 8d 50 01          	lea    rdx,[rax+0x1]
  408dae:	48 89 55 e8          	mov    QWORD PTR [rbp-0x18],rdx
  408db2:	c6 00 00             	mov    BYTE PTR [rax],0x0
  408db5:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408db9:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  408dbd:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  408dc2:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408dc6:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  408dc9:	3c 20                	cmp    al,0x20
  408dcb:	75 f0                	jne    408dbd <phpsock_callback+0x9ae>
  408dcd:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408dd1:	48 8d 50 01          	lea    rdx,[rax+0x1]
  408dd5:	48 89 55 e8          	mov    QWORD PTR [rbp-0x18],rdx
  408dd9:	c6 00 00             	mov    BYTE PTR [rax],0x0
  408ddc:	8b 85 08 f2 ff ff    	mov    eax,DWORD PTR [rbp-0xdf8]
  408de2:	0f bf c8             	movsx  ecx,ax
  408de5:	8b b5 0c f2 ff ff    	mov    esi,DWORD PTR [rbp-0xdf4]
  408deb:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  408def:	48 8d 85 a0 f0 ff ff 	lea    rax,[rbp-0xf60]
  408df6:	48 89 c7             	mov    rdi,rax
  408df9:	e8 e2 f4 ff ff       	call   4082e0 <start_phplist>
  408dfe:	8b 8d b0 f0 ff ff    	mov    ecx,DWORD PTR [rbp-0xf50]
  408e04:	8b 05 de 09 21 00    	mov    eax,DWORD PTR [rip+0x2109de]        # 6197e8 <phpsock>
  408e0a:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  408e11:	41 89 c9             	mov    r9d,ecx
  408e14:	49 89 d0             	mov    r8,rdx
  408e17:	b9 00 00 00 00       	mov    ecx,0x0
  408e1c:	ba 02 00 00 00       	mov    edx,0x2
  408e21:	be de 41 41 00       	mov    esi,0x4141de
  408e26:	89 c7                	mov    edi,eax
  408e28:	e8 83 88 ff ff       	call   4016b0 <sendto@plt>
  408e2d:	e9 12 03 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408e32:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408e39:	ba 0b 00 00 00       	mov    edx,0xb
  408e3e:	be 2e 44 41 00       	mov    esi,0x41442e
  408e43:	48 89 c7             	mov    rdi,rax
  408e46:	e8 35 89 ff ff       	call   401780 <strncmp@plt>
  408e4b:	85 c0                	test   eax,eax
  408e4d:	75 48                	jne    408e97 <phpsock_callback+0xa88>
  408e4f:	b8 00 00 00 00       	mov    eax,0x0
  408e54:	e8 85 b7 ff ff       	call   4045de <set_disable_status>
  408e59:	b8 00 00 00 00       	mov    eax,0x0
  408e5e:	e8 79 aa ff ff       	call   4038dc <send_json_init>
  408e63:	8b 8d b0 f0 ff ff    	mov    ecx,DWORD PTR [rbp-0xf50]
  408e69:	8b 05 79 09 21 00    	mov    eax,DWORD PTR [rip+0x210979]        # 6197e8 <phpsock>
  408e6f:	48 8d 95 a0 f0 ff ff 	lea    rdx,[rbp-0xf60]
  408e76:	41 89 c9             	mov    r9d,ecx
  408e79:	49 89 d0             	mov    r8,rdx
  408e7c:	b9 00 00 00 00       	mov    ecx,0x0
  408e81:	ba 02 00 00 00       	mov    edx,0x2
  408e86:	be de 41 41 00       	mov    esi,0x4141de
  408e8b:	89 c7                	mov    edi,eax
  408e8d:	e8 1e 88 ff ff       	call   4016b0 <sendto@plt>
  408e92:	e9 ad 02 00 00       	jmp    409144 <phpsock_callback+0xd35>
  408e97:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408e9e:	ba 04 00 00 00       	mov    edx,0x4
  408ea3:	be 3a 44 41 00       	mov    esi,0x41443a
  408ea8:	48 89 c7             	mov    rdi,rax
  408eab:	e8 d0 88 ff ff       	call   401780 <strncmp@plt>
  408eb0:	85 c0                	test   eax,eax
  408eb2:	75 11                	jne    408ec5 <phpsock_callback+0xab6>
  408eb4:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408ebb:	48 89 c7             	mov    rdi,rax
  408ebe:	e8 54 55 00 00       	call   40e417 <ussd_return_check>
  408ec3:	eb 16                	jmp    408edb <phpsock_callback+0xacc>
  408ec5:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  408ecc:	48 89 c7             	mov    rdi,rax
  408ecf:	e8 9c 30 00 00       	call   40bf70 <background_msg_check>
  408ed4:	eb 05                	jmp    408edb <phpsock_callback+0xacc>
  408ed6:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  408edb:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408edf:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  408ee2:	3c 20                	cmp    al,0x20
  408ee4:	74 0b                	je     408ef1 <phpsock_callback+0xae2>
  408ee6:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408eea:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  408eed:	3c 3a                	cmp    al,0x3a
  408eef:	75 e5                	jne    408ed6 <phpsock_callback+0xac7>
  408ef1:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  408ef6:	48 8d 95 0c f2 ff ff 	lea    rdx,[rbp-0xdf4]
  408efd:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  408f01:	be 3f 44 41 00       	mov    esi,0x41443f
  408f06:	48 89 c7             	mov    rdi,rax
  408f09:	b8 00 00 00 00       	mov    eax,0x0
  408f0e:	e8 ed 89 ff ff       	call   401900 <__isoc99_sscanf@plt>
  408f13:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  408f1a:	eb 58                	jmp    408f74 <phpsock_callback+0xb65>
  408f1c:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  408f1f:	48 98                	cdqe
  408f21:	48 c1 e0 03          	shl    rax,0x3
  408f25:	48 89 c2             	mov    rdx,rax
  408f28:	48 c1 e2 05          	shl    rdx,0x5
  408f2c:	48 29 c2             	sub    rdx,rax
  408f2f:	48 8b 85 b8 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf48]
  408f36:	48 01 d0             	add    rax,rdx
  408f39:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  408f3f:	83 f8 ff             	cmp    eax,0xffffffff
  408f42:	74 2c                	je     408f70 <phpsock_callback+0xb61>
  408f44:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  408f47:	48 98                	cdqe
  408f49:	48 c1 e0 03          	shl    rax,0x3
  408f4d:	48 89 c2             	mov    rdx,rax
  408f50:	48 c1 e2 05          	shl    rdx,0x5
  408f54:	48 29 c2             	sub    rdx,rax
  408f57:	48 8b 85 b8 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf48]
  408f5e:	48 01 d0             	add    rax,rdx
  408f61:	8b 50 4c             	mov    edx,DWORD PTR [rax+0x4c]
  408f64:	8b 85 0c f2 ff ff    	mov    eax,DWORD PTR [rbp-0xdf4]
  408f6a:	39 c2                	cmp    edx,eax
  408f6c:	75 02                	jne    408f70 <phpsock_callback+0xb61>
  408f6e:	eb 0f                	jmp    408f7f <phpsock_callback+0xb70>
  408f70:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  408f74:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  408f77:	3b 85 b4 f0 ff ff    	cmp    eax,DWORD PTR [rbp-0xf4c]
  408f7d:	7c 9d                	jl     408f1c <phpsock_callback+0xb0d>
  408f7f:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  408f82:	3b 85 b4 f0 ff ff    	cmp    eax,DWORD PTR [rbp-0xf4c]
  408f88:	0f 8c a0 00 00 00    	jl     40902e <phpsock_callback+0xc1f>
  408f8e:	48 8b 05 1b 03 21 00 	mov    rax,QWORD PTR [rip+0x21031b]        # 6192b0 <phphead>
  408f95:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  408f99:	48 8b 05 e8 f4 20 00 	mov    rax,QWORD PTR [rip+0x20f4e8]        # 618488 <send_line_head>
  408fa0:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  408fa4:	eb 3e                	jmp    408fe4 <phpsock_callback+0xbd5>
  408fa6:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  408faa:	8b 50 20             	mov    edx,DWORD PTR [rax+0x20]
  408fad:	8b 85 0c f2 ff ff    	mov    eax,DWORD PTR [rbp-0xdf4]
  408fb3:	39 c2                	cmp    edx,eax
  408fb5:	75 21                	jne    408fd8 <phpsock_callback+0xbc9>
  408fb7:	8b b5 0c f2 ff ff    	mov    esi,DWORD PTR [rbp-0xdf4]
  408fbd:	8b 4d cc             	mov    ecx,DWORD PTR [rbp-0x34]
  408fc0:	48 8d 95 10 f2 ff ff 	lea    rdx,[rbp-0xdf0]
  408fc7:	48 8d 85 a0 f0 ff ff 	lea    rax,[rbp-0xf60]
  408fce:	48 89 c7             	mov    rdi,rax
  408fd1:	e8 b7 f1 ff ff       	call   40818d <do_phplist>
  408fd6:	eb 13                	jmp    408feb <phpsock_callback+0xbdc>
  408fd8:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  408fdc:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  408fe0:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  408fe4:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  408fe9:	75 bb                	jne    408fa6 <phpsock_callback+0xb97>
  408feb:	eb 35                	jmp    409022 <phpsock_callback+0xc13>
  408fed:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  408ff1:	8b 50 10             	mov    edx,DWORD PTR [rax+0x10]
  408ff4:	8b 85 0c f2 ff ff    	mov    eax,DWORD PTR [rbp-0xdf4]
  408ffa:	39 c2                	cmp    edx,eax
  408ffc:	75 18                	jne    409016 <phpsock_callback+0xc07>
  408ffe:	48 8d 95 10 f2 ff ff 	lea    rdx,[rbp-0xdf0]
  409005:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409009:	48 89 d6             	mov    rsi,rdx
  40900c:	48 89 c7             	mov    rdi,rax
  40900f:	e8 52 95 ff ff       	call   402566 <send_sms_recv>
  409014:	eb 13                	jmp    409029 <phpsock_callback+0xc1a>
  409016:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40901a:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  40901e:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  409022:	48 83 7d d0 00       	cmp    QWORD PTR [rbp-0x30],0x0
  409027:	75 c4                	jne    408fed <phpsock_callback+0xbde>
  409029:	e9 16 01 00 00       	jmp    409144 <phpsock_callback+0xd35>
  40902e:	48 83 6d e8 01       	sub    QWORD PTR [rbp-0x18],0x1
  409033:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409037:	48 8d 50 01          	lea    rdx,[rax+0x1]
  40903b:	48 89 55 e8          	mov    QWORD PTR [rbp-0x18],rdx
  40903f:	c6 00 00             	mov    BYTE PTR [rax],0x0
  409042:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  409045:	48 98                	cdqe
  409047:	48 c1 e0 03          	shl    rax,0x3
  40904b:	48 89 c2             	mov    rdx,rax
  40904e:	48 c1 e2 05          	shl    rdx,0x5
  409052:	48 29 c2             	sub    rdx,rax
  409055:	48 8b 85 b8 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf48]
  40905c:	48 01 c2             	add    rdx,rax
  40905f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409063:	48 89 82 e0 00 00 00 	mov    QWORD PTR [rdx+0xe0],rax
  40906a:	48 83 bd b8 f0 ff ff 	cmp    QWORD PTR [rbp-0xf48],0x0
  409071:	00 
  409072:	74 37                	je     4090ab <phpsock_callback+0xc9c>
  409074:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  409077:	48 98                	cdqe
  409079:	48 c1 e0 03          	shl    rax,0x3
  40907d:	48 89 c2             	mov    rdx,rax
  409080:	48 c1 e2 05          	shl    rdx,0x5
  409084:	48 29 c2             	sub    rdx,rax
  409087:	48 8b 85 b8 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf48]
  40908e:	48 01 d0             	add    rax,rdx
  409091:	8b 90 d8 00 00 00    	mov    edx,DWORD PTR [rax+0xd8]
  409097:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40909a:	89 c6                	mov    esi,eax
  40909c:	bf 42 44 41 00       	mov    edi,0x414442
  4090a1:	b8 00 00 00 00       	mov    eax,0x0
  4090a6:	e8 e5 85 ff ff       	call   401690 <printf@plt>
  4090ab:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  4090ae:	48 98                	cdqe
  4090b0:	48 c1 e0 03          	shl    rax,0x3
  4090b4:	48 89 c2             	mov    rdx,rax
  4090b7:	48 c1 e2 05          	shl    rdx,0x5
  4090bb:	48 29 c2             	sub    rdx,rax
  4090be:	48 8b 85 b8 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf48]
  4090c5:	48 01 d0             	add    rax,rdx
  4090c8:	48 8b 80 e0 00 00 00 	mov    rax,QWORD PTR [rax+0xe0]
  4090cf:	48 89 c6             	mov    rsi,rax
  4090d2:	bf 53 44 41 00       	mov    edi,0x414453
  4090d7:	b8 00 00 00 00       	mov    eax,0x0
  4090dc:	e8 af 85 ff ff       	call   401690 <printf@plt>
  4090e1:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  4090e4:	48 98                	cdqe
  4090e6:	48 c1 e0 03          	shl    rax,0x3
  4090ea:	48 89 c2             	mov    rdx,rax
  4090ed:	48 c1 e2 05          	shl    rdx,0x5
  4090f1:	48 29 c2             	sub    rdx,rax
  4090f4:	48 8b 85 b8 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf48]
  4090fb:	48 8d 0c 02          	lea    rcx,[rdx+rax*1]
  4090ff:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  409103:	48 8d 85 10 f2 ff ff 	lea    rax,[rbp-0xdf0]
  40910a:	48 89 c6             	mov    rsi,rax
  40910d:	48 89 cf             	mov    rdi,rcx
  409110:	e8 2b ed ff ff       	call   407e40 <goip_handleEvent>
  409115:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  409118:	48 98                	cdqe
  40911a:	48 c1 e0 03          	shl    rax,0x3
  40911e:	48 89 c2             	mov    rdx,rax
  409121:	48 c1 e2 05          	shl    rdx,0x5
  409125:	48 29 c2             	sub    rdx,rax
  409128:	48 8b 85 b8 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf48]
  40912f:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  409133:	bf 00 00 00 00       	mov    edi,0x0
  409138:	e8 63 87 ff ff       	call   4018a0 <time@plt>
  40913d:	48 89 83 d0 00 00 00 	mov    QWORD PTR [rbx+0xd0],rax
  409144:	48 8b 05 dd f2 20 00 	mov    rax,QWORD PTR [rip+0x20f2dd]        # 618428 <starttime.5877>
  40914b:	48 85 c0             	test   rax,rax
  40914e:	75 13                	jne    409163 <phpsock_callback+0xd54>
  409150:	bf 00 00 00 00       	mov    edi,0x0
  409155:	e8 46 87 ff ff       	call   4018a0 <time@plt>
  40915a:	48 89 05 c7 f2 20 00 	mov    QWORD PTR [rip+0x20f2c7],rax        # 618428 <starttime.5877>
  409161:	eb 43                	jmp    4091a6 <phpsock_callback+0xd97>
  409163:	48 8b 05 be f2 20 00 	mov    rax,QWORD PTR [rip+0x20f2be]        # 618428 <starttime.5877>
  40916a:	48 83 f8 01          	cmp    rax,0x1
  40916e:	75 07                	jne    409177 <phpsock_callback+0xd68>
  409170:	b8 00 00 00 00       	mov    eax,0x0
  409175:	eb 34                	jmp    4091ab <phpsock_callback+0xd9c>
  409177:	bf 00 00 00 00       	mov    edi,0x0
  40917c:	e8 1f 87 ff ff       	call   4018a0 <time@plt>
  409181:	48 8b 15 a0 f2 20 00 	mov    rdx,QWORD PTR [rip+0x20f2a0]        # 618428 <starttime.5877>
  409188:	48 83 c2 23          	add    rdx,0x23
  40918c:	48 39 d0             	cmp    rax,rdx
  40918f:	7e 15                	jle    4091a6 <phpsock_callback+0xd97>
  409191:	bf 00 00 00 00       	mov    edi,0x0
  409196:	e8 56 a3 ff ff       	call   4034f1 <send_sms_init>
  40919b:	48 c7 05 82 f2 20 00 	mov    QWORD PTR [rip+0x20f282],0x1        # 618428 <starttime.5877>
  4091a2:	01 00 00 00 
  4091a6:	b8 00 00 00 00       	mov    eax,0x0
  4091ab:	48 81 c4 58 0f 00 00 	add    rsp,0xf58
  4091b2:	5b                   	pop    rbx
  4091b3:	5d                   	pop    rbp
  4091b4:	c3                   	ret

00000000004091b5 <do_select>:
  4091b5:	55                   	push   rbp
  4091b6:	48 89 e5             	mov    rbp,rsp
  4091b9:	48 81 ec 60 01 00 00 	sub    rsp,0x160
  4091c0:	48 89 bd b8 fe ff ff 	mov    QWORD PTR [rbp-0x148],rdi
  4091c7:	89 b5 b4 fe ff ff    	mov    DWORD PTR [rbp-0x14c],esi
  4091cd:	48 89 95 a8 fe ff ff 	mov    QWORD PTR [rbp-0x158],rdx
  4091d4:	48 89 8d a0 fe ff ff 	mov    QWORD PTR [rbp-0x160],rcx
  4091db:	44 89 85 b0 fe ff ff 	mov    DWORD PTR [rbp-0x150],r8d
  4091e2:	48 c7 85 d0 fe ff ff 	mov    QWORD PTR [rbp-0x130],0x5
  4091e9:	05 00 00 00 
  4091ed:	48 c7 85 d8 fe ff ff 	mov    QWORD PTR [rbp-0x128],0x0
  4091f4:	00 00 00 00 
  4091f8:	c7 45 f4 01 00 00 00 	mov    DWORD PTR [rbp-0xc],0x1
  4091ff:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  409206:	48 89 05 73 f2 20 00 	mov    QWORD PTR [rip+0x20f273],rax        # 618480 <goiphead>
  40920d:	8b 85 b4 fe ff ff    	mov    eax,DWORD PTR [rbp-0x14c]
  409213:	89 05 ab 00 21 00    	mov    DWORD PTR [rip+0x2100ab],eax        # 6192c4 <goipnum>
  409219:	b8 00 00 00 00       	mov    eax,0x0
  40921e:	ba 10 00 00 00       	mov    edx,0x10
  409223:	48 8d b5 e0 fe ff ff 	lea    rsi,[rbp-0x120]
  40922a:	48 89 d1             	mov    rcx,rdx
  40922d:	48 89 f7             	mov    rdi,rsi
  409230:	fc                   	cld
  409231:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  409234:	89 f8                	mov    eax,edi
  409236:	89 ca                	mov    edx,ecx
  409238:	89 55 f0             	mov    DWORD PTR [rbp-0x10],edx
  40923b:	89 45 ec             	mov    DWORD PTR [rbp-0x14],eax
  40923e:	c7 45 fc ff ff ff ff 	mov    DWORD PTR [rbp-0x4],0xffffffff
  409245:	8b 05 9d 05 21 00    	mov    eax,DWORD PTR [rip+0x21059d]        # 6197e8 <phpsock>
  40924b:	8d 50 3f             	lea    edx,[rax+0x3f]
  40924e:	85 c0                	test   eax,eax
  409250:	0f 48 c2             	cmovs  eax,edx
  409253:	c1 f8 06             	sar    eax,0x6
  409256:	48 63 d0             	movsxd rdx,eax
  409259:	48 8b b4 d5 e0 fe ff 	mov    rsi,QWORD PTR [rbp+rdx*8-0x120]
  409260:	ff 
  409261:	8b 15 81 05 21 00    	mov    edx,DWORD PTR [rip+0x210581]        # 6197e8 <phpsock>
  409267:	89 d1                	mov    ecx,edx
  409269:	c1 f9 1f             	sar    ecx,0x1f
  40926c:	c1 e9 1a             	shr    ecx,0x1a
  40926f:	01 ca                	add    edx,ecx
  409271:	83 e2 3f             	and    edx,0x3f
  409274:	29 ca                	sub    edx,ecx
  409276:	bf 01 00 00 00       	mov    edi,0x1
  40927b:	89 d1                	mov    ecx,edx
  40927d:	48 d3 e7             	shl    rdi,cl
  409280:	48 89 fa             	mov    rdx,rdi
  409283:	48 09 f2             	or     rdx,rsi
  409286:	48 98                	cdqe
  409288:	48 89 94 c5 e0 fe ff 	mov    QWORD PTR [rbp+rax*8-0x120],rdx
  40928f:	ff 
  409290:	8b 05 52 05 21 00    	mov    eax,DWORD PTR [rip+0x210552]        # 6197e8 <phpsock>
  409296:	39 45 fc             	cmp    DWORD PTR [rbp-0x4],eax
  409299:	7d 09                	jge    4092a4 <do_select+0xef>
  40929b:	8b 05 47 05 21 00    	mov    eax,DWORD PTR [rip+0x210547]        # 6197e8 <phpsock>
  4092a1:	89 45 fc             	mov    DWORD PTR [rbp-0x4],eax
  4092a4:	83 45 fc 01          	add    DWORD PTR [rbp-0x4],0x1
  4092a8:	c7 45 f4 01 00 00 00 	mov    DWORD PTR [rbp-0xc],0x1
  4092af:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [rbp-0x8],0x0
  4092b6:	e9 9e 00 00 00       	jmp    409359 <do_select+0x1a4>
  4092bb:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  4092be:	48 98                	cdqe
  4092c0:	48 c1 e0 03          	shl    rax,0x3
  4092c4:	48 89 c2             	mov    rdx,rax
  4092c7:	48 c1 e2 05          	shl    rdx,0x5
  4092cb:	48 29 c2             	sub    rdx,rax
  4092ce:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  4092d5:	48 01 d0             	add    rax,rdx
  4092d8:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  4092de:	85 c0                	test   eax,eax
  4092e0:	78 73                	js     409355 <do_select+0x1a0>
  4092e2:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  4092e5:	48 98                	cdqe
  4092e7:	48 c1 e0 03          	shl    rax,0x3
  4092eb:	48 89 c2             	mov    rdx,rax
  4092ee:	48 c1 e2 05          	shl    rdx,0x5
  4092f2:	48 29 c2             	sub    rdx,rax
  4092f5:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  4092fc:	48 01 d0             	add    rax,rdx
  4092ff:	48 8b 80 c0 00 00 00 	mov    rax,QWORD PTR [rax+0xc0]
  409306:	be de 41 41 00       	mov    esi,0x4141de
  40930b:	48 89 c7             	mov    rdi,rax
  40930e:	e8 ad 86 ff ff       	call   4019c0 <strcmp@plt>
  409313:	85 c0                	test   eax,eax
  409315:	74 3e                	je     409355 <do_select+0x1a0>
  409317:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  40931a:	48 98                	cdqe
  40931c:	48 c1 e0 03          	shl    rax,0x3
  409320:	48 89 c2             	mov    rdx,rax
  409323:	48 c1 e2 05          	shl    rdx,0x5
  409327:	48 29 c2             	sub    rdx,rax
  40932a:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  409331:	48 01 d0             	add    rax,rdx
  409334:	48 8b 80 c0 00 00 00 	mov    rax,QWORD PTR [rax+0xc0]
  40933b:	be f8 42 41 00       	mov    esi,0x4142f8
  409340:	48 89 c7             	mov    rdi,rax
  409343:	e8 78 86 ff ff       	call   4019c0 <strcmp@plt>
  409348:	85 c0                	test   eax,eax
  40934a:	74 09                	je     409355 <do_select+0x1a0>
  40934c:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [rbp-0xc],0x0
  409353:	eb 13                	jmp    409368 <do_select+0x1b3>
  409355:	83 45 f8 01          	add    DWORD PTR [rbp-0x8],0x1
  409359:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  40935c:	3b 85 b4 fe ff ff    	cmp    eax,DWORD PTR [rbp-0x14c]
  409362:	0f 8c 53 ff ff ff    	jl     4092bb <do_select+0x106>
  409368:	83 7d f4 00          	cmp    DWORD PTR [rbp-0xc],0x0
  40936c:	74 38                	je     4093a6 <do_select+0x1f1>
  40936e:	8b 95 b4 fe ff ff    	mov    edx,DWORD PTR [rbp-0x14c]
  409374:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  40937b:	89 d6                	mov    esi,edx
  40937d:	48 89 c7             	mov    rdi,rax
  409380:	e8 07 ec ff ff       	call   407f8c <send_done>
  409385:	8b 95 b4 fe ff ff    	mov    edx,DWORD PTR [rbp-0x14c]
  40938b:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  409392:	89 d6                	mov    esi,edx
  409394:	48 89 c7             	mov    rdi,rax
  409397:	e8 53 eb ff ff       	call   407eef <release_all>
  40939c:	b8 00 00 00 00       	mov    eax,0x0
  4093a1:	e9 99 03 00 00       	jmp    40973f <do_select+0x58a>
  4093a6:	48 8b 85 e0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x120]
  4093ad:	48 89 85 60 ff ff ff 	mov    QWORD PTR [rbp-0xa0],rax
  4093b4:	48 8b 85 e8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x118]
  4093bb:	48 89 85 68 ff ff ff 	mov    QWORD PTR [rbp-0x98],rax
  4093c2:	48 8b 85 f0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x110]
  4093c9:	48 89 85 70 ff ff ff 	mov    QWORD PTR [rbp-0x90],rax
  4093d0:	48 8b 85 f8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x108]
  4093d7:	48 89 85 78 ff ff ff 	mov    QWORD PTR [rbp-0x88],rax
  4093de:	48 8b 85 00 ff ff ff 	mov    rax,QWORD PTR [rbp-0x100]
  4093e5:	48 89 45 80          	mov    QWORD PTR [rbp-0x80],rax
  4093e9:	48 8b 85 08 ff ff ff 	mov    rax,QWORD PTR [rbp-0xf8]
  4093f0:	48 89 45 88          	mov    QWORD PTR [rbp-0x78],rax
  4093f4:	48 8b 85 10 ff ff ff 	mov    rax,QWORD PTR [rbp-0xf0]
  4093fb:	48 89 45 90          	mov    QWORD PTR [rbp-0x70],rax
  4093ff:	48 8b 85 18 ff ff ff 	mov    rax,QWORD PTR [rbp-0xe8]
  409406:	48 89 45 98          	mov    QWORD PTR [rbp-0x68],rax
  40940a:	48 8b 85 20 ff ff ff 	mov    rax,QWORD PTR [rbp-0xe0]
  409411:	48 89 45 a0          	mov    QWORD PTR [rbp-0x60],rax
  409415:	48 8b 85 28 ff ff ff 	mov    rax,QWORD PTR [rbp-0xd8]
  40941c:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  409420:	48 8b 85 30 ff ff ff 	mov    rax,QWORD PTR [rbp-0xd0]
  409427:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  40942b:	48 8b 85 38 ff ff ff 	mov    rax,QWORD PTR [rbp-0xc8]
  409432:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  409436:	48 8b 85 40 ff ff ff 	mov    rax,QWORD PTR [rbp-0xc0]
  40943d:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  409441:	48 8b 85 48 ff ff ff 	mov    rax,QWORD PTR [rbp-0xb8]
  409448:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40944c:	48 8b 85 50 ff ff ff 	mov    rax,QWORD PTR [rbp-0xb0]
  409453:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  409457:	48 8b 85 58 ff ff ff 	mov    rax,QWORD PTR [rbp-0xa8]
  40945e:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  409462:	48 c7 85 d8 fe ff ff 	mov    QWORD PTR [rbp-0x128],0x0
  409469:	00 00 00 00 
  40946d:	48 c7 85 d0 fe ff ff 	mov    QWORD PTR [rbp-0x130],0x5
  409474:	05 00 00 00 
  409478:	48 8d 95 d0 fe ff ff 	lea    rdx,[rbp-0x130]
  40947f:	48 8d b5 60 ff ff ff 	lea    rsi,[rbp-0xa0]
  409486:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  409489:	49 89 d0             	mov    r8,rdx
  40948c:	b9 00 00 00 00       	mov    ecx,0x0
  409491:	ba 00 00 00 00       	mov    edx,0x0
  409496:	89 c7                	mov    edi,eax
  409498:	e8 23 84 ff ff       	call   4018c0 <select@plt>
  40949d:	89 45 e8             	mov    DWORD PTR [rbp-0x18],eax
  4094a0:	48 8b 85 d8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x128]
  4094a7:	89 c1                	mov    ecx,eax
  4094a9:	48 8b 85 d0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x130]
  4094b0:	89 c2                	mov    edx,eax
  4094b2:	8b 45 e8             	mov    eax,DWORD PTR [rbp-0x18]
  4094b5:	89 c6                	mov    esi,eax
  4094b7:	bf 5c 44 41 00       	mov    edi,0x41445c
  4094bc:	b8 00 00 00 00       	mov    eax,0x0
  4094c1:	e8 ca 81 ff ff       	call   401690 <printf@plt>
  4094c6:	bf 00 00 00 00       	mov    edi,0x0
  4094cb:	e8 d0 83 ff ff       	call   4018a0 <time@plt>
  4094d0:	89 45 e4             	mov    DWORD PTR [rbp-0x1c],eax
  4094d3:	83 7d e8 ff          	cmp    DWORD PTR [rbp-0x18],0xffffffff
  4094d7:	75 42                	jne    40951b <do_select+0x366>
  4094d9:	8b 95 b4 fe ff ff    	mov    edx,DWORD PTR [rbp-0x14c]
  4094df:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  4094e6:	89 d6                	mov    esi,edx
  4094e8:	48 89 c7             	mov    rdi,rax
  4094eb:	e8 9c ea ff ff       	call   407f8c <send_done>
  4094f0:	bf 76 44 41 00       	mov    edi,0x414476
  4094f5:	e8 76 83 ff ff       	call   401870 <perror@plt>
  4094fa:	8b 95 b4 fe ff ff    	mov    edx,DWORD PTR [rbp-0x14c]
  409500:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  409507:	89 d6                	mov    esi,edx
  409509:	48 89 c7             	mov    rdi,rax
  40950c:	e8 de e9 ff ff       	call   407eef <release_all>
  409511:	b8 ff ff ff ff       	mov    eax,0xffffffff
  409516:	e9 24 02 00 00       	jmp    40973f <do_select+0x58a>
  40951b:	83 7d e8 00          	cmp    DWORD PTR [rbp-0x18],0x0
  40951f:	0f 85 aa 00 00 00    	jne    4095cf <do_select+0x41a>
  409525:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [rbp-0x8],0x0
  40952c:	e9 8a 00 00 00       	jmp    4095bb <do_select+0x406>
  409531:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  409534:	48 98                	cdqe
  409536:	48 c1 e0 03          	shl    rax,0x3
  40953a:	48 89 c2             	mov    rdx,rax
  40953d:	48 c1 e2 05          	shl    rdx,0x5
  409541:	48 29 c2             	sub    rdx,rax
  409544:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  40954b:	48 01 d0             	add    rax,rdx
  40954e:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  409554:	83 f8 ff             	cmp    eax,0xffffffff
  409557:	74 5e                	je     4095b7 <do_select+0x402>
  409559:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  40955c:	48 98                	cdqe
  40955e:	48 c1 e0 03          	shl    rax,0x3
  409562:	48 89 c2             	mov    rdx,rax
  409565:	48 c1 e2 05          	shl    rdx,0x5
  409569:	48 29 c2             	sub    rdx,rax
  40956c:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  409573:	48 8d 0c 02          	lea    rcx,[rdx+rax*1]
  409577:	48 8b 85 a0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x160]
  40957e:	48 89 c2             	mov    rdx,rax
  409581:	be d6 41 41 00       	mov    esi,0x4141d6
  409586:	48 89 cf             	mov    rdi,rcx
  409589:	e8 b2 e8 ff ff       	call   407e40 <goip_handleEvent>
  40958e:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  409591:	48 98                	cdqe
  409593:	48 c1 e0 03          	shl    rax,0x3
  409597:	48 89 c2             	mov    rdx,rax
  40959a:	48 c1 e2 05          	shl    rdx,0x5
  40959e:	48 29 c2             	sub    rdx,rax
  4095a1:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  4095a8:	48 01 c2             	add    rdx,rax
  4095ab:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  4095ae:	48 98                	cdqe
  4095b0:	48 89 82 d0 00 00 00 	mov    QWORD PTR [rdx+0xd0],rax
  4095b7:	83 45 f8 01          	add    DWORD PTR [rbp-0x8],0x1
  4095bb:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  4095be:	3b 85 b4 fe ff ff    	cmp    eax,DWORD PTR [rbp-0x14c]
  4095c4:	0f 8c 67 ff ff ff    	jl     409531 <do_select+0x37c>
  4095ca:	e9 57 01 00 00       	jmp    409726 <do_select+0x571>
  4095cf:	8b 05 13 02 21 00    	mov    eax,DWORD PTR [rip+0x210213]        # 6197e8 <phpsock>
  4095d5:	8d 50 3f             	lea    edx,[rax+0x3f]
  4095d8:	85 c0                	test   eax,eax
  4095da:	0f 48 c2             	cmovs  eax,edx
  4095dd:	c1 f8 06             	sar    eax,0x6
  4095e0:	48 98                	cdqe
  4095e2:	48 8b b4 c5 60 ff ff 	mov    rsi,QWORD PTR [rbp+rax*8-0xa0]
  4095e9:	ff 
  4095ea:	8b 05 f8 01 21 00    	mov    eax,DWORD PTR [rip+0x2101f8]        # 6197e8 <phpsock>
  4095f0:	99                   	cdq
  4095f1:	c1 ea 1a             	shr    edx,0x1a
  4095f4:	01 d0                	add    eax,edx
  4095f6:	83 e0 3f             	and    eax,0x3f
  4095f9:	29 d0                	sub    eax,edx
  4095fb:	89 c1                	mov    ecx,eax
  4095fd:	48 d3 fe             	sar    rsi,cl
  409600:	48 89 f0             	mov    rax,rsi
  409603:	83 e0 01             	and    eax,0x1
  409606:	48 85 c0             	test   rax,rax
  409609:	74 2c                	je     409637 <do_select+0x482>
  40960b:	8b 4d e0             	mov    ecx,DWORD PTR [rbp-0x20]
  40960e:	48 8b 85 c0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x140]
  409615:	48 8b 95 c8 fe ff ff 	mov    rdx,QWORD PTR [rbp-0x138]
  40961c:	8b b5 b4 fe ff ff    	mov    esi,DWORD PTR [rbp-0x14c]
  409622:	48 8b bd b8 fe ff ff 	mov    rdi,QWORD PTR [rbp-0x148]
  409629:	41 89 c8             	mov    r8d,ecx
  40962c:	48 89 d1             	mov    rcx,rdx
  40962f:	48 89 c2             	mov    rdx,rax
  409632:	e8 d8 ed ff ff       	call   40840f <phpsock_callback>
  409637:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [rbp-0x8],0x0
  40963e:	e9 c0 00 00 00       	jmp    409703 <do_select+0x54e>
  409643:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  409646:	48 98                	cdqe
  409648:	48 c1 e0 03          	shl    rax,0x3
  40964c:	48 89 c2             	mov    rdx,rax
  40964f:	48 c1 e2 05          	shl    rdx,0x5
  409653:	48 29 c2             	sub    rdx,rax
  409656:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  40965d:	48 01 d0             	add    rax,rdx
  409660:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  409666:	83 f8 ff             	cmp    eax,0xffffffff
  409669:	0f 84 90 00 00 00    	je     4096ff <do_select+0x54a>
  40966f:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  409672:	48 98                	cdqe
  409674:	48 c1 e0 03          	shl    rax,0x3
  409678:	48 89 c2             	mov    rdx,rax
  40967b:	48 c1 e2 05          	shl    rdx,0x5
  40967f:	48 29 c2             	sub    rdx,rax
  409682:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  409689:	48 01 d0             	add    rax,rdx
  40968c:	48 8b 80 d0 00 00 00 	mov    rax,QWORD PTR [rax+0xd0]
  409693:	48 8d 50 05          	lea    rdx,[rax+0x5]
  409697:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40969a:	48 98                	cdqe
  40969c:	48 39 c2             	cmp    rdx,rax
  40969f:	7d 5e                	jge    4096ff <do_select+0x54a>
  4096a1:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  4096a4:	48 98                	cdqe
  4096a6:	48 c1 e0 03          	shl    rax,0x3
  4096aa:	48 89 c2             	mov    rdx,rax
  4096ad:	48 c1 e2 05          	shl    rdx,0x5
  4096b1:	48 29 c2             	sub    rdx,rax
  4096b4:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  4096bb:	48 8d 0c 02          	lea    rcx,[rdx+rax*1]
  4096bf:	48 8b 85 a0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x160]
  4096c6:	48 89 c2             	mov    rdx,rax
  4096c9:	be d6 41 41 00       	mov    esi,0x4141d6
  4096ce:	48 89 cf             	mov    rdi,rcx
  4096d1:	e8 6a e7 ff ff       	call   407e40 <goip_handleEvent>
  4096d6:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  4096d9:	48 98                	cdqe
  4096db:	48 c1 e0 03          	shl    rax,0x3
  4096df:	48 89 c2             	mov    rdx,rax
  4096e2:	48 c1 e2 05          	shl    rdx,0x5
  4096e6:	48 29 c2             	sub    rdx,rax
  4096e9:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  4096f0:	48 01 c2             	add    rdx,rax
  4096f3:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  4096f6:	48 98                	cdqe
  4096f8:	48 89 82 d0 00 00 00 	mov    QWORD PTR [rdx+0xd0],rax
  4096ff:	83 45 f8 01          	add    DWORD PTR [rbp-0x8],0x1
  409703:	8b 45 f8             	mov    eax,DWORD PTR [rbp-0x8]
  409706:	3b 85 b4 fe ff ff    	cmp    eax,DWORD PTR [rbp-0x14c]
  40970c:	0f 8c 31 ff ff ff    	jl     409643 <do_select+0x48e>
  409712:	b8 00 00 00 00       	mov    eax,0x0
  409717:	e8 da 7d 00 00       	call   4114f6 <auto_ussd_check>
  40971c:	bf 00 00 00 00       	mov    edi,0x0
  409721:	e8 d2 a4 ff ff       	call   403bf8 <report_check>
  409726:	b8 00 00 00 00       	mov    eax,0x0
  40972b:	e8 e9 17 00 00       	call   40af19 <goipka_timeout>
  409730:	b8 00 00 00 00       	mov    eax,0x0
  409735:	e8 fe 8b ff ff       	call   402338 <check_send_timeout>
  40973a:	e9 69 fb ff ff       	jmp    4092a8 <do_select+0xf3>
  40973f:	c9                   	leave
  409740:	c3                   	ret

0000000000409741 <calloc_tel>:
  409741:	55                   	push   rbp
  409742:	48 89 e5             	mov    rbp,rsp
  409745:	53                   	push   rbx
  409746:	48 81 ec 38 0e 00 00 	sub    rsp,0xe38
  40974d:	48 89 bd f8 f1 ff ff 	mov    QWORD PTR [rbp-0xe08],rdi
  409754:	48 89 b5 f0 f1 ff ff 	mov    QWORD PTR [rbp-0xe10],rsi
  40975b:	48 89 95 e8 f1 ff ff 	mov    QWORD PTR [rbp-0xe18],rdx
  409762:	48 89 8d e0 f1 ff ff 	mov    QWORD PTR [rbp-0xe20],rcx
  409769:	4c 89 85 d8 f1 ff ff 	mov    QWORD PTR [rbp-0xe28],r8
  409770:	4c 89 8d d0 f1 ff ff 	mov    QWORD PTR [rbp-0xe30],r9
  409777:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [rbp-0x24],0x0
  40977e:	48 8b 85 f8 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe08]
  409785:	48 89 c7             	mov    rdi,rax
  409788:	e8 5e 8a 00 00       	call   4121eb <db_num_rows>
  40978d:	89 c6                	mov    esi,eax
  40978f:	bf 83 44 41 00       	mov    edi,0x414483
  409794:	b8 00 00 00 00       	mov    eax,0x0
  409799:	e8 f2 7e ff ff       	call   401690 <printf@plt>
  40979e:	48 8d 85 00 f2 ff ff 	lea    rax,[rbp-0xe00]
  4097a5:	ba ac 0d 00 00       	mov    edx,0xdac
  4097aa:	be 00 00 00 00       	mov    esi,0x0
  4097af:	48 89 c7             	mov    rdi,rax
  4097b2:	e8 f9 7f ff ff       	call   4017b0 <memset@plt>
  4097b7:	e9 20 04 00 00       	jmp    409bdc <calloc_tel+0x49b>
  4097bc:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4097c0:	48 83 c0 08          	add    rax,0x8
  4097c4:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4097c7:	48 85 c0             	test   rax,rax
  4097ca:	74 12                	je     4097de <calloc_tel+0x9d>
  4097cc:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4097d0:	48 83 c0 08          	add    rax,0x8
  4097d4:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4097d7:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4097da:	84 c0                	test   al,al
  4097dc:	75 05                	jne    4097e3 <calloc_tel+0xa2>
  4097de:	e9 f9 03 00 00       	jmp    409bdc <calloc_tel+0x49b>
  4097e3:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4097e7:	48 83 c0 20          	add    rax,0x20
  4097eb:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4097ee:	48 85 c0             	test   rax,rax
  4097f1:	74 26                	je     409819 <calloc_tel+0xd8>
  4097f3:	48 83 bd d0 f1 ff ff 	cmp    QWORD PTR [rbp-0xe30],0x0
  4097fa:	00 
  4097fb:	74 1c                	je     409819 <calloc_tel+0xd8>
  4097fd:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409801:	48 83 c0 20          	add    rax,0x20
  409805:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409808:	48 89 c7             	mov    rdi,rax
  40980b:	e8 20 82 ff ff       	call   401a30 <atoi@plt>
  409810:	48 8b 95 d0 f1 ff ff 	mov    rdx,QWORD PTR [rbp-0xe30]
  409817:	89 02                	mov    DWORD PTR [rdx],eax
  409819:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40981d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409820:	48 89 c7             	mov    rdi,rax
  409823:	e8 08 82 ff ff       	call   401a30 <atoi@plt>
  409828:	83 e8 01             	sub    eax,0x1
  40982b:	89 45 cc             	mov    DWORD PTR [rbp-0x34],eax
  40982e:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409832:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
  409836:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  40983a:	c7 45 d8 00 00 00 00 	mov    DWORD PTR [rbp-0x28],0x0
  409841:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  409845:	48 89 c7             	mov    rdi,rax
  409848:	e8 13 7f ff ff       	call   401760 <strlen@plt>
  40984d:	89 45 c8             	mov    DWORD PTR [rbp-0x38],eax
  409850:	e9 7b 03 00 00       	jmp    409bd0 <calloc_tel+0x48f>
  409855:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  409859:	be 2c 00 00 00       	mov    esi,0x2c
  40985e:	48 89 c7             	mov    rdi,rax
  409861:	e8 da 7e ff ff       	call   401740 <strchr@plt>
  409866:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40986a:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40986f:	74 0b                	je     40987c <calloc_tel+0x13b>
  409871:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  409875:	c6 00 00             	mov    BYTE PTR [rax],0x0
  409878:	83 45 d8 01          	add    DWORD PTR [rbp-0x28],0x1
  40987c:	8b 45 cc             	mov    eax,DWORD PTR [rbp-0x34]
  40987f:	48 98                	cdqe
  409881:	48 8d 14 85 00 00 00 	lea    rdx,[rax*4+0x0]
  409888:	00 
  409889:	48 8b 85 e8 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe18]
  409890:	48 01 d0             	add    rax,rdx
  409893:	8b 00                	mov    eax,DWORD PTR [rax]
  409895:	85 c0                	test   eax,eax
  409897:	74 4d                	je     4098e6 <calloc_tel+0x1a5>
  409899:	8b 45 cc             	mov    eax,DWORD PTR [rbp-0x34]
  40989c:	48 98                	cdqe
  40989e:	48 8d 14 85 00 00 00 	lea    rdx,[rax*4+0x0]
  4098a5:	00 
  4098a6:	48 8b 85 e8 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe18]
  4098ad:	48 01 d0             	add    rax,rdx
  4098b0:	8b 00                	mov    eax,DWORD PTR [rax]
  4098b2:	48 63 d0             	movsxd rdx,eax
  4098b5:	8b 45 cc             	mov    eax,DWORD PTR [rbp-0x34]
  4098b8:	48 98                	cdqe
  4098ba:	48 8d 0c c5 00 00 00 	lea    rcx,[rax*8+0x0]
  4098c1:	00 
  4098c2:	48 8b 85 d8 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe28]
  4098c9:	48 01 c8             	add    rax,rcx
  4098cc:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  4098cf:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4098d3:	48 89 ce             	mov    rsi,rcx
  4098d6:	48 89 c7             	mov    rdi,rax
  4098d9:	e8 a2 7e ff ff       	call   401780 <strncmp@plt>
  4098de:	85 c0                	test   eax,eax
  4098e0:	0f 84 9b 00 00 00    	je     409981 <calloc_tel+0x240>
  4098e6:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4098ea:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4098ed:	3c 2b                	cmp    al,0x2b
  4098ef:	0f 84 8c 00 00 00    	je     409981 <calloc_tel+0x240>
  4098f5:	8b 45 cc             	mov    eax,DWORD PTR [rbp-0x34]
  4098f8:	48 98                	cdqe
  4098fa:	48 8d 14 85 00 00 00 	lea    rdx,[rax*4+0x0]
  409901:	00 
  409902:	48 8b 85 f0 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe10]
  409909:	48 01 d0             	add    rax,rdx
  40990c:	8b 00                	mov    eax,DWORD PTR [rax]
  40990e:	48 63 d8             	movsxd rbx,eax
  409911:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  409915:	48 89 c7             	mov    rdi,rax
  409918:	e8 43 7e ff ff       	call   401760 <strlen@plt>
  40991d:	48 01 d8             	add    rax,rbx
  409920:	48 83 c0 01          	add    rax,0x1
  409924:	48 89 c6             	mov    rsi,rax
  409927:	bf 01 00 00 00       	mov    edi,0x1
  40992c:	e8 af 7e ff ff       	call   4017e0 <calloc@plt>
  409931:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  409935:	8b 45 cc             	mov    eax,DWORD PTR [rbp-0x34]
  409938:	48 98                	cdqe
  40993a:	48 8d 14 c5 00 00 00 	lea    rdx,[rax*8+0x0]
  409941:	00 
  409942:	48 8b 85 e0 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe20]
  409949:	48 01 d0             	add    rax,rdx
  40994c:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40994f:	48 8b 4d e0          	mov    rcx,QWORD PTR [rbp-0x20]
  409953:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409957:	be 91 44 41 00       	mov    esi,0x414491
  40995c:	48 89 c7             	mov    rdi,rax
  40995f:	b8 00 00 00 00       	mov    eax,0x0
  409964:	e8 87 7d ff ff       	call   4016f0 <sprintf@plt>
  409969:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40996d:	48 89 c6             	mov    rsi,rax
  409970:	bf 96 44 41 00       	mov    edi,0x414496
  409975:	b8 00 00 00 00       	mov    eax,0x0
  40997a:	e8 11 7d ff ff       	call   401690 <printf@plt>
  40997f:	eb 54                	jmp    4099d5 <calloc_tel+0x294>
  409981:	8b 45 cc             	mov    eax,DWORD PTR [rbp-0x34]
  409984:	48 98                	cdqe
  409986:	48 8d 14 c5 00 00 00 	lea    rdx,[rax*8+0x0]
  40998d:	00 
  40998e:	48 8b 85 d8 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe28]
  409995:	48 01 d0             	add    rax,rdx
  409998:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40999b:	8b 45 cc             	mov    eax,DWORD PTR [rbp-0x34]
  40999e:	48 98                	cdqe
  4099a0:	48 8d 0c 85 00 00 00 	lea    rcx,[rax*4+0x0]
  4099a7:	00 
  4099a8:	48 8b 85 e8 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe18]
  4099af:	48 01 c8             	add    rax,rcx
  4099b2:	8b 00                	mov    eax,DWORD PTR [rax]
  4099b4:	89 c6                	mov    esi,eax
  4099b6:	bf a3 44 41 00       	mov    edi,0x4144a3
  4099bb:	b8 00 00 00 00       	mov    eax,0x0
  4099c0:	e8 cb 7c ff ff       	call   401690 <printf@plt>
  4099c5:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4099c9:	48 89 c7             	mov    rdi,rax
  4099cc:	e8 ef 80 ff ff       	call   401ac0 <strdup@plt>
  4099d1:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  4099d5:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4099d9:	48 89 c7             	mov    rdi,rax
  4099dc:	e8 7f 7d ff ff       	call   401760 <strlen@plt>
  4099e1:	89 c2                	mov    edx,eax
  4099e3:	8b 45 d8             	mov    eax,DWORD PTR [rbp-0x28]
  4099e6:	01 d0                	add    eax,edx
  4099e8:	89 45 d8             	mov    DWORD PTR [rbp-0x28],eax
  4099eb:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4099ef:	48 83 c0 08          	add    rax,0x8
  4099f3:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  4099f6:	8b 45 d8             	mov    eax,DWORD PTR [rbp-0x28]
  4099f9:	48 98                	cdqe
  4099fb:	48 01 d0             	add    rax,rdx
  4099fe:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  409a02:	48 8b 05 cf fd 20 00 	mov    rax,QWORD PTR [rip+0x20fdcf]        # 6197d8 <telhead>
  409a09:	8b 55 cc             	mov    edx,DWORD PTR [rbp-0x34]
  409a0c:	48 63 d2             	movsxd rdx,edx
  409a0f:	48 c1 e2 03          	shl    rdx,0x3
  409a13:	48 01 d0             	add    rax,rdx
  409a16:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409a19:	48 85 c0             	test   rax,rax
  409a1c:	74 3f                	je     409a5d <calloc_tel+0x31c>
  409a1e:	48 8b 05 b3 fd 20 00 	mov    rax,QWORD PTR [rip+0x20fdb3]        # 6197d8 <telhead>
  409a25:	8b 55 cc             	mov    edx,DWORD PTR [rbp-0x34]
  409a28:	48 63 d2             	movsxd rdx,edx
  409a2b:	48 c1 e2 03          	shl    rdx,0x3
  409a2f:	48 01 d0             	add    rax,rdx
  409a32:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409a35:	48 8b 40 10          	mov    rax,QWORD PTR [rax+0x10]
  409a39:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  409a3d:	48 89 d6             	mov    rsi,rdx
  409a40:	48 89 c7             	mov    rdi,rax
  409a43:	e8 78 7f ff ff       	call   4019c0 <strcmp@plt>
  409a48:	85 c0                	test   eax,eax
  409a4a:	75 11                	jne    409a5d <calloc_tel+0x31c>
  409a4c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409a50:	48 89 c7             	mov    rdi,rax
  409a53:	e8 f8 7e ff ff       	call   401950 <free@plt>
  409a58:	e9 73 01 00 00       	jmp    409bd0 <calloc_tel+0x48f>
  409a5d:	83 45 dc 01          	add    DWORD PTR [rbp-0x24],0x1
  409a61:	be 28 00 00 00       	mov    esi,0x28
  409a66:	bf 01 00 00 00       	mov    edi,0x1
  409a6b:	e8 70 7d ff ff       	call   4017e0 <calloc@plt>
  409a70:	48 89 05 41 f8 20 00 	mov    QWORD PTR [rip+0x20f841],rax        # 6192b8 <teltmp>
  409a77:	48 8b 05 3a f8 20 00 	mov    rax,QWORD PTR [rip+0x20f83a]        # 6192b8 <teltmp>
  409a7e:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  409a82:	48 89 50 10          	mov    QWORD PTR [rax+0x10],rdx
  409a86:	48 8b 1d 2b f8 20 00 	mov    rbx,QWORD PTR [rip+0x20f82b]        # 6192b8 <teltmp>
  409a8d:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409a91:	48 83 c0 10          	add    rax,0x10
  409a95:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409a98:	48 89 c7             	mov    rdi,rax
  409a9b:	e8 90 7f ff ff       	call   401a30 <atoi@plt>
  409aa0:	89 43 20             	mov    DWORD PTR [rbx+0x20],eax
  409aa3:	48 8b 1d 0e f8 20 00 	mov    rbx,QWORD PTR [rip+0x20f80e]        # 6192b8 <teltmp>
  409aaa:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409aae:	48 83 c0 18          	add    rax,0x18
  409ab2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409ab5:	48 89 c7             	mov    rdi,rax
  409ab8:	e8 73 7f ff ff       	call   401a30 <atoi@plt>
  409abd:	89 43 1c             	mov    DWORD PTR [rbx+0x1c],eax
  409ac0:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409ac4:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  409ac7:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409acb:	48 83 c0 18          	add    rax,0x18
  409acf:	4c 8b 08             	mov    r9,QWORD PTR [rax]
  409ad2:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409ad6:	48 83 c0 10          	add    rax,0x10
  409ada:	4c 8b 00             	mov    r8,QWORD PTR [rax]
  409add:	8b 15 c9 f7 20 00    	mov    edx,DWORD PTR [rip+0x20f7c9]        # 6192ac <userid>
  409ae3:	8b 05 d7 f7 20 00    	mov    eax,DWORD PTR [rip+0x20f7d7]        # 6192c0 <sendid>
  409ae9:	48 8b 4d e8          	mov    rcx,QWORD PTR [rbp-0x18]
  409aed:	8b 7d 10             	mov    edi,DWORD PTR [rbp+0x10]
  409af0:	89 7c 24 08          	mov    DWORD PTR [rsp+0x8],edi
  409af4:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  409af8:	89 c6                	mov    esi,eax
  409afa:	bf b8 44 41 00       	mov    edi,0x4144b8
  409aff:	b8 00 00 00 00       	mov    eax,0x0
  409b04:	e8 66 87 00 00       	call   41226f <db_query>
  409b09:	bf 9f 38 41 00       	mov    edi,0x41389f
  409b0e:	b8 00 00 00 00       	mov    eax,0x0
  409b13:	e8 4b 89 00 00       	call   412463 <db_query_store_result>
  409b18:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  409b1c:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  409b20:	48 89 c7             	mov    rdi,rax
  409b23:	e8 eb 86 00 00       	call   412213 <db_fetch_row>
  409b28:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  409b2c:	48 8b 1d 85 f7 20 00 	mov    rbx,QWORD PTR [rip+0x20f785]        # 6192b8 <teltmp>
  409b33:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  409b37:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409b3a:	48 89 c7             	mov    rdi,rax
  409b3d:	e8 ee 7e ff ff       	call   401a30 <atoi@plt>
  409b42:	89 43 18             	mov    DWORD PTR [rbx+0x18],eax
  409b45:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  409b49:	48 89 c7             	mov    rdi,rax
  409b4c:	e8 ea 86 00 00       	call   41223b <db_free_result>
  409b51:	83 45 dc 01          	add    DWORD PTR [rbp-0x24],0x1
  409b55:	48 8b 05 7c fc 20 00 	mov    rax,QWORD PTR [rip+0x20fc7c]        # 6197d8 <telhead>
  409b5c:	8b 55 cc             	mov    edx,DWORD PTR [rbp-0x34]
  409b5f:	48 63 d2             	movsxd rdx,edx
  409b62:	48 c1 e2 03          	shl    rdx,0x3
  409b66:	48 01 d0             	add    rax,rdx
  409b69:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409b6c:	48 85 c0             	test   rax,rax
  409b6f:	75 20                	jne    409b91 <calloc_tel+0x450>
  409b71:	48 8b 05 60 fc 20 00 	mov    rax,QWORD PTR [rip+0x20fc60]        # 6197d8 <telhead>
  409b78:	8b 55 cc             	mov    edx,DWORD PTR [rbp-0x34]
  409b7b:	48 63 d2             	movsxd rdx,edx
  409b7e:	48 c1 e2 03          	shl    rdx,0x3
  409b82:	48 01 c2             	add    rdx,rax
  409b85:	48 8b 05 2c f7 20 00 	mov    rax,QWORD PTR [rip+0x20f72c]        # 6192b8 <teltmp>
  409b8c:	48 89 02             	mov    QWORD PTR [rdx],rax
  409b8f:	eb 3f                	jmp    409bd0 <calloc_tel+0x48f>
  409b91:	48 8b 05 20 f7 20 00 	mov    rax,QWORD PTR [rip+0x20f720]        # 6192b8 <teltmp>
  409b98:	48 8b 15 39 fc 20 00 	mov    rdx,QWORD PTR [rip+0x20fc39]        # 6197d8 <telhead>
  409b9f:	8b 4d cc             	mov    ecx,DWORD PTR [rbp-0x34]
  409ba2:	48 63 c9             	movsxd rcx,ecx
  409ba5:	48 c1 e1 03          	shl    rcx,0x3
  409ba9:	48 01 ca             	add    rdx,rcx
  409bac:	48 8b 12             	mov    rdx,QWORD PTR [rdx]
  409baf:	48 89 10             	mov    QWORD PTR [rax],rdx
  409bb2:	48 8b 05 1f fc 20 00 	mov    rax,QWORD PTR [rip+0x20fc1f]        # 6197d8 <telhead>
  409bb9:	8b 55 cc             	mov    edx,DWORD PTR [rbp-0x34]
  409bbc:	48 63 d2             	movsxd rdx,edx
  409bbf:	48 c1 e2 03          	shl    rdx,0x3
  409bc3:	48 01 c2             	add    rdx,rax
  409bc6:	48 8b 05 eb f6 20 00 	mov    rax,QWORD PTR [rip+0x20f6eb]        # 6192b8 <teltmp>
  409bcd:	48 89 02             	mov    QWORD PTR [rdx],rax
  409bd0:	8b 45 d8             	mov    eax,DWORD PTR [rbp-0x28]
  409bd3:	3b 45 c8             	cmp    eax,DWORD PTR [rbp-0x38]
  409bd6:	0f 8c 79 fc ff ff    	jl     409855 <calloc_tel+0x114>
  409bdc:	48 8b 85 f8 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe08]
  409be3:	48 89 c7             	mov    rdi,rax
  409be6:	e8 28 86 00 00       	call   412213 <db_fetch_row>
  409beb:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  409bef:	48 83 7d d0 00       	cmp    QWORD PTR [rbp-0x30],0x0
  409bf4:	0f 85 c2 fb ff ff    	jne    4097bc <calloc_tel+0x7b>
  409bfa:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  409bfd:	48 81 c4 38 0e 00 00 	add    rsp,0xe38
  409c04:	5b                   	pop    rbx
  409c05:	5d                   	pop    rbp
  409c06:	c3                   	ret

0000000000409c07 <calloc_tel2>:
  409c07:	55                   	push   rbp
  409c08:	48 89 e5             	mov    rbp,rsp
  409c0b:	53                   	push   rbx
  409c0c:	48 83 ec 68          	sub    rsp,0x68
  409c10:	48 89 7d c8          	mov    QWORD PTR [rbp-0x38],rdi
  409c14:	48 89 75 c0          	mov    QWORD PTR [rbp-0x40],rsi
  409c18:	89 55 bc             	mov    DWORD PTR [rbp-0x44],edx
  409c1b:	89 4d b8             	mov    DWORD PTR [rbp-0x48],ecx
  409c1e:	44 89 45 b4          	mov    DWORD PTR [rbp-0x4c],r8d
  409c22:	44 89 4d b0          	mov    DWORD PTR [rbp-0x50],r9d
  409c26:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [rbp-0x14],0x0
  409c2d:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  409c32:	75 0a                	jne    409c3e <calloc_tel2+0x37>
  409c34:	b8 ff ff ff ff       	mov    eax,0xffffffff
  409c39:	e9 b7 01 00 00       	jmp    409df5 <calloc_tel2+0x1ee>
  409c3e:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  409c42:	48 89 c7             	mov    rdi,rax
  409c45:	e8 76 7e ff ff       	call   401ac0 <strdup@plt>
  409c4a:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  409c4e:	48 8b 05 83 fb 20 00 	mov    rax,QWORD PTR [rip+0x20fb83]        # 6197d8 <telhead>
  409c55:	8b 55 bc             	mov    edx,DWORD PTR [rbp-0x44]
  409c58:	48 63 d2             	movsxd rdx,edx
  409c5b:	48 c1 e2 03          	shl    rdx,0x3
  409c5f:	48 01 d0             	add    rax,rdx
  409c62:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409c65:	48 85 c0             	test   rax,rax
  409c68:	74 44                	je     409cae <calloc_tel2+0xa7>
  409c6a:	48 8b 05 67 fb 20 00 	mov    rax,QWORD PTR [rip+0x20fb67]        # 6197d8 <telhead>
  409c71:	8b 55 bc             	mov    edx,DWORD PTR [rbp-0x44]
  409c74:	48 63 d2             	movsxd rdx,edx
  409c77:	48 c1 e2 03          	shl    rdx,0x3
  409c7b:	48 01 d0             	add    rax,rdx
  409c7e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409c81:	48 8b 40 10          	mov    rax,QWORD PTR [rax+0x10]
  409c85:	48 8b 55 e0          	mov    rdx,QWORD PTR [rbp-0x20]
  409c89:	48 89 d6             	mov    rsi,rdx
  409c8c:	48 89 c7             	mov    rdi,rax
  409c8f:	e8 2c 7d ff ff       	call   4019c0 <strcmp@plt>
  409c94:	85 c0                	test   eax,eax
  409c96:	75 16                	jne    409cae <calloc_tel2+0xa7>
  409c98:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  409c9c:	48 89 c7             	mov    rdi,rax
  409c9f:	e8 ac 7c ff ff       	call   401950 <free@plt>
  409ca4:	b8 ff ff ff ff       	mov    eax,0xffffffff
  409ca9:	e9 47 01 00 00       	jmp    409df5 <calloc_tel2+0x1ee>
  409cae:	be 28 00 00 00       	mov    esi,0x28
  409cb3:	bf 01 00 00 00       	mov    edi,0x1
  409cb8:	e8 23 7b ff ff       	call   4017e0 <calloc@plt>
  409cbd:	48 89 05 f4 f5 20 00 	mov    QWORD PTR [rip+0x20f5f4],rax        # 6192b8 <teltmp>
  409cc4:	48 8b 05 ed f5 20 00 	mov    rax,QWORD PTR [rip+0x20f5ed]        # 6192b8 <teltmp>
  409ccb:	48 8b 55 e0          	mov    rdx,QWORD PTR [rbp-0x20]
  409ccf:	48 89 50 10          	mov    QWORD PTR [rax+0x10],rdx
  409cd3:	48 8b 05 de f5 20 00 	mov    rax,QWORD PTR [rip+0x20f5de]        # 6192b8 <teltmp>
  409cda:	8b 55 b8             	mov    edx,DWORD PTR [rbp-0x48]
  409cdd:	89 50 20             	mov    DWORD PTR [rax+0x20],edx
  409ce0:	48 8b 05 d1 f5 20 00 	mov    rax,QWORD PTR [rip+0x20f5d1]        # 6192b8 <teltmp>
  409ce7:	c7 40 1c 00 00 00 00 	mov    DWORD PTR [rax+0x1c],0x0
  409cee:	8b 15 b8 f5 20 00    	mov    edx,DWORD PTR [rip+0x20f5b8]        # 6192ac <userid>
  409cf4:	8b 05 c6 f5 20 00    	mov    eax,DWORD PTR [rip+0x20f5c6]        # 6192c0 <sendid>
  409cfa:	8b 7d b8             	mov    edi,DWORD PTR [rbp-0x48]
  409cfd:	48 8b 4d e0          	mov    rcx,QWORD PTR [rbp-0x20]
  409d01:	8b 75 10             	mov    esi,DWORD PTR [rbp+0x10]
  409d04:	89 74 24 10          	mov    DWORD PTR [rsp+0x10],esi
  409d08:	8b 75 b4             	mov    esi,DWORD PTR [rbp-0x4c]
  409d0b:	89 74 24 08          	mov    DWORD PTR [rsp+0x8],esi
  409d0f:	8b 75 b0             	mov    esi,DWORD PTR [rbp-0x50]
  409d12:	89 34 24             	mov    DWORD PTR [rsp],esi
  409d15:	41 b9 00 00 00 00    	mov    r9d,0x0
  409d1b:	41 89 f8             	mov    r8d,edi
  409d1e:	89 c6                	mov    esi,eax
  409d20:	bf 28 45 41 00       	mov    edi,0x414528
  409d25:	b8 00 00 00 00       	mov    eax,0x0
  409d2a:	e8 40 85 00 00       	call   41226f <db_query>
  409d2f:	bf 9f 38 41 00       	mov    edi,0x41389f
  409d34:	b8 00 00 00 00       	mov    eax,0x0
  409d39:	e8 25 87 00 00       	call   412463 <db_query_store_result>
  409d3e:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  409d42:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  409d46:	48 89 c7             	mov    rdi,rax
  409d49:	e8 c5 84 00 00       	call   412213 <db_fetch_row>
  409d4e:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  409d52:	48 8b 1d 5f f5 20 00 	mov    rbx,QWORD PTR [rip+0x20f55f]        # 6192b8 <teltmp>
  409d59:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  409d5d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409d60:	48 89 c7             	mov    rdi,rax
  409d63:	e8 c8 7c ff ff       	call   401a30 <atoi@plt>
  409d68:	89 43 18             	mov    DWORD PTR [rbx+0x18],eax
  409d6b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  409d6f:	48 89 c7             	mov    rdi,rax
  409d72:	e8 c4 84 00 00       	call   41223b <db_free_result>
  409d77:	48 8b 05 5a fa 20 00 	mov    rax,QWORD PTR [rip+0x20fa5a]        # 6197d8 <telhead>
  409d7e:	8b 55 bc             	mov    edx,DWORD PTR [rbp-0x44]
  409d81:	48 63 d2             	movsxd rdx,edx
  409d84:	48 c1 e2 03          	shl    rdx,0x3
  409d88:	48 01 d0             	add    rax,rdx
  409d8b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409d8e:	48 85 c0             	test   rax,rax
  409d91:	75 20                	jne    409db3 <calloc_tel2+0x1ac>
  409d93:	48 8b 05 3e fa 20 00 	mov    rax,QWORD PTR [rip+0x20fa3e]        # 6197d8 <telhead>
  409d9a:	8b 55 bc             	mov    edx,DWORD PTR [rbp-0x44]
  409d9d:	48 63 d2             	movsxd rdx,edx
  409da0:	48 c1 e2 03          	shl    rdx,0x3
  409da4:	48 01 c2             	add    rdx,rax
  409da7:	48 8b 05 0a f5 20 00 	mov    rax,QWORD PTR [rip+0x20f50a]        # 6192b8 <teltmp>
  409dae:	48 89 02             	mov    QWORD PTR [rdx],rax
  409db1:	eb 3f                	jmp    409df2 <calloc_tel2+0x1eb>
  409db3:	48 8b 05 fe f4 20 00 	mov    rax,QWORD PTR [rip+0x20f4fe]        # 6192b8 <teltmp>
  409dba:	48 8b 15 17 fa 20 00 	mov    rdx,QWORD PTR [rip+0x20fa17]        # 6197d8 <telhead>
  409dc1:	8b 4d bc             	mov    ecx,DWORD PTR [rbp-0x44]
  409dc4:	48 63 c9             	movsxd rcx,ecx
  409dc7:	48 c1 e1 03          	shl    rcx,0x3
  409dcb:	48 01 ca             	add    rdx,rcx
  409dce:	48 8b 12             	mov    rdx,QWORD PTR [rdx]
  409dd1:	48 89 10             	mov    QWORD PTR [rax],rdx
  409dd4:	48 8b 05 fd f9 20 00 	mov    rax,QWORD PTR [rip+0x20f9fd]        # 6197d8 <telhead>
  409ddb:	8b 55 bc             	mov    edx,DWORD PTR [rbp-0x44]
  409dde:	48 63 d2             	movsxd rdx,edx
  409de1:	48 c1 e2 03          	shl    rdx,0x3
  409de5:	48 01 c2             	add    rdx,rax
  409de8:	48 8b 05 c9 f4 20 00 	mov    rax,QWORD PTR [rip+0x20f4c9]        # 6192b8 <teltmp>
  409def:	48 89 02             	mov    QWORD PTR [rdx],rax
  409df2:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  409df5:	48 83 c4 68          	add    rsp,0x68
  409df9:	5b                   	pop    rbx
  409dfa:	5d                   	pop    rbp
  409dfb:	c3                   	ret

0000000000409dfc <checkcron>:
  409dfc:	55                   	push   rbp
  409dfd:	48 89 e5             	mov    rbp,rsp
  409e00:	41 54                	push   r12
  409e02:	53                   	push   rbx
  409e03:	48 81 ec 70 0e 00 00 	sub    rsp,0xe70
  409e0a:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [rbp-0x20],0x0
  409e11:	c7 85 ac f1 ff ff 00 	mov    DWORD PTR [rbp-0xe54],0x0
  409e18:	00 00 00 
  409e1b:	48 c7 45 d8 00 00 00 	mov    QWORD PTR [rbp-0x28],0x0
  409e22:	00 
  409e23:	48 8d 85 a0 f1 ff ff 	lea    rax,[rbp-0xe60]
  409e2a:	48 89 c7             	mov    rdi,rax
  409e2d:	e8 6e 7a ff ff       	call   4018a0 <time@plt>
  409e32:	48 8b 85 a0 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe60]
  409e39:	89 c6                	mov    esi,eax
  409e3b:	bf 9c 45 41 00       	mov    edi,0x41459c
  409e40:	b8 00 00 00 00       	mov    eax,0x0
  409e45:	e8 46 78 ff ff       	call   401690 <printf@plt>
  409e4a:	48 8b 85 a0 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe60]
  409e51:	48 89 c6             	mov    rsi,rax
  409e54:	bf a0 45 41 00       	mov    edi,0x4145a0
  409e59:	b8 00 00 00 00       	mov    eax,0x0
  409e5e:	e8 0c 84 00 00       	call   41226f <db_query>
  409e63:	48 8b 85 a0 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe60]
  409e6a:	48 89 c6             	mov    rsi,rax
  409e6d:	bf f0 45 41 00       	mov    edi,0x4145f0
  409e72:	b8 00 00 00 00       	mov    eax,0x0
  409e77:	e8 e7 85 00 00       	call   412463 <db_query_store_result>
  409e7c:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  409e80:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409e84:	48 89 c7             	mov    rdi,rax
  409e87:	e8 5f 83 00 00       	call   4121eb <db_num_rows>
  409e8c:	85 c0                	test   eax,eax
  409e8e:	7f 5e                	jg     409eee <checkcron+0xf2>
  409e90:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409e94:	48 89 c7             	mov    rdi,rax
  409e97:	e8 9f 83 00 00       	call   41223b <db_free_result>
  409e9c:	bf c8 46 41 00       	mov    edi,0x4146c8
  409ea1:	b8 00 00 00 00       	mov    eax,0x0
  409ea6:	e8 b8 85 00 00       	call   412463 <db_query_store_result>
  409eab:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  409eaf:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409eb3:	48 89 c7             	mov    rdi,rax
  409eb6:	e8 30 83 00 00       	call   4121eb <db_num_rows>
  409ebb:	89 45 d4             	mov    DWORD PTR [rbp-0x2c],eax
  409ebe:	83 7d d4 00          	cmp    DWORD PTR [rbp-0x2c],0x0
  409ec2:	7f 16                	jg     409eda <checkcron+0xde>
  409ec4:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409ec8:	48 89 c7             	mov    rdi,rax
  409ecb:	e8 6b 83 00 00       	call   41223b <db_free_result>
  409ed0:	b8 10 0e 00 00       	mov    eax,0xe10
  409ed5:	e9 33 10 00 00       	jmp    40af0d <checkcron+0x1111>
  409eda:	8b 45 d4             	mov    eax,DWORD PTR [rbp-0x2c]
  409edd:	89 c6                	mov    esi,eax
  409edf:	bf 8d 47 41 00       	mov    edi,0x41478d
  409ee4:	b8 00 00 00 00       	mov    eax,0x0
  409ee9:	e8 a2 77 ff ff       	call   401690 <printf@plt>
  409eee:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409ef2:	48 89 c7             	mov    rdi,rax
  409ef5:	e8 19 83 00 00       	call   412213 <db_fetch_row>
  409efa:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  409efe:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  409f02:	48 83 c0 30          	add    rax,0x30
  409f06:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409f09:	48 89 c7             	mov    rdi,rax
  409f0c:	e8 1f 7b ff ff       	call   401a30 <atoi@plt>
  409f11:	89 45 c4             	mov    DWORD PTR [rbp-0x3c],eax
  409f14:	8b 45 c4             	mov    eax,DWORD PTR [rbp-0x3c]
  409f17:	48 63 d0             	movsxd rdx,eax
  409f1a:	48 8b 85 a0 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe60]
  409f21:	48 39 c2             	cmp    rdx,rax
  409f24:	7e 3c                	jle    409f62 <checkcron+0x166>
  409f26:	48 8b 85 a0 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe60]
  409f2d:	89 c2                	mov    edx,eax
  409f2f:	8b 45 c4             	mov    eax,DWORD PTR [rbp-0x3c]
  409f32:	89 c6                	mov    esi,eax
  409f34:	bf 95 47 41 00       	mov    edi,0x414795
  409f39:	b8 00 00 00 00       	mov    eax,0x0
  409f3e:	e8 4d 77 ff ff       	call   401690 <printf@plt>
  409f43:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  409f47:	48 89 c7             	mov    rdi,rax
  409f4a:	e8 ec 82 00 00       	call   41223b <db_free_result>
  409f4f:	8b 55 c4             	mov    edx,DWORD PTR [rbp-0x3c]
  409f52:	48 8b 85 a0 f1 ff ff 	mov    rax,QWORD PTR [rbp-0xe60]
  409f59:	29 c2                	sub    edx,eax
  409f5b:	89 d0                	mov    eax,edx
  409f5d:	e9 ab 0f 00 00       	jmp    40af0d <checkcron+0x1111>
  409f62:	ba ac 0d 00 00       	mov    edx,0xdac
  409f67:	be 00 00 00 00       	mov    esi,0x0
  409f6c:	bf 00 85 61 00       	mov    edi,0x618500
  409f71:	e8 3a 78 ff ff       	call   4017b0 <memset@plt>
  409f76:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  409f7a:	48 83 c0 28          	add    rax,0x28
  409f7e:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  409f81:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  409f85:	48 83 c0 20          	add    rax,0x20
  409f89:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  409f8c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  409f90:	48 83 c0 18          	add    rax,0x18
  409f94:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  409f97:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  409f9b:	48 83 c0 10          	add    rax,0x10
  409f9f:	4c 8b 00             	mov    r8,QWORD PTR [rax]
  409fa2:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  409fa6:	48 83 c0 08          	add    rax,0x8
  409faa:	48 8b 38             	mov    rdi,QWORD PTR [rax]
  409fad:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  409fb1:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409fb4:	48 89 74 24 10       	mov    QWORD PTR [rsp+0x10],rsi
  409fb9:	48 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],rcx
  409fbe:	48 89 14 24          	mov    QWORD PTR [rsp],rdx
  409fc2:	4d 89 c1             	mov    r9,r8
  409fc5:	49 89 f8             	mov    r8,rdi
  409fc8:	48 89 c1             	mov    rcx,rax
  409fcb:	ba a0 47 41 00       	mov    edx,0x4147a0
  409fd0:	be ac 0d 00 00       	mov    esi,0xdac
  409fd5:	bf 00 85 61 00       	mov    edi,0x618500
  409fda:	b8 00 00 00 00       	mov    eax,0x0
  409fdf:	e8 6c 7a ff ff       	call   401a50 <snprintf@plt>
  409fe4:	bf 00 85 61 00       	mov    edi,0x618500
  409fe9:	e8 82 a4 ff ff       	call   404470 <WriteToLog>
  409fee:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  409ff2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  409ff5:	48 89 c7             	mov    rdi,rax
  409ff8:	e8 33 7a ff ff       	call   401a30 <atoi@plt>
  409ffd:	89 05 bd f2 20 00    	mov    DWORD PTR [rip+0x20f2bd],eax        # 6192c0 <sendid>
  40a003:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a007:	48 83 c0 28          	add    rax,0x28
  40a00b:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  40a00e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a012:	48 83 c0 20          	add    rax,0x20
  40a016:	4c 8b 00             	mov    r8,QWORD PTR [rax]
  40a019:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a01d:	48 83 c0 18          	add    rax,0x18
  40a021:	48 8b 38             	mov    rdi,QWORD PTR [rax]
  40a024:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a028:	48 83 c0 10          	add    rax,0x10
  40a02c:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40a02f:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a033:	48 83 c0 08          	add    rax,0x8
  40a037:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40a03a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a03e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a041:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  40a045:	4d 89 c1             	mov    r9,r8
  40a048:	49 89 f8             	mov    r8,rdi
  40a04b:	48 89 c6             	mov    rsi,rax
  40a04e:	bf f0 47 41 00       	mov    edi,0x4147f0
  40a053:	b8 00 00 00 00       	mov    eax,0x0
  40a058:	e8 33 76 ff ff       	call   401690 <printf@plt>
  40a05d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a061:	48 83 c0 08          	add    rax,0x8
  40a065:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a068:	48 89 c7             	mov    rdi,rax
  40a06b:	e8 c0 79 ff ff       	call   401a30 <atoi@plt>
  40a070:	89 05 36 f2 20 00    	mov    DWORD PTR [rip+0x20f236],eax        # 6192ac <userid>
  40a076:	ba ac 0d 00 00       	mov    edx,0xdac
  40a07b:	be 00 00 00 00       	mov    esi,0x0
  40a080:	bf 00 85 61 00       	mov    edi,0x618500
  40a085:	e8 26 77 ff ff       	call   4017b0 <memset@plt>
  40a08a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a08e:	48 83 c0 28          	add    rax,0x28
  40a092:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a095:	48 89 c7             	mov    rdi,rax
  40a098:	e8 c3 76 ff ff       	call   401760 <strlen@plt>
  40a09d:	89 05 3d f7 20 00    	mov    DWORD PTR [rip+0x20f73d],eax        # 6197e0 <msglen>
  40a0a3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a0a7:	48 83 c0 28          	add    rax,0x28
  40a0ab:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a0ae:	ba ac 0d 00 00       	mov    edx,0xdac
  40a0b3:	48 89 c6             	mov    rsi,rax
  40a0b6:	bf 00 85 61 00       	mov    edi,0x618500
  40a0bb:	e8 e0 76 ff ff       	call   4017a0 <strncpy@plt>
  40a0c0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a0c4:	48 83 e8 80          	sub    rax,0xffffffffffffff80
  40a0c8:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a0cb:	48 89 c7             	mov    rdi,rax
  40a0ce:	e8 5d 79 ff ff       	call   401a30 <atoi@plt>
  40a0d3:	89 05 0b f7 20 00    	mov    DWORD PTR [rip+0x20f70b],eax        # 6197e4 <sms_count>
  40a0d9:	bf 38 48 41 00       	mov    edi,0x414838
  40a0de:	b8 00 00 00 00       	mov    eax,0x0
  40a0e3:	e8 7b 83 00 00       	call   412463 <db_query_store_result>
  40a0e8:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  40a0ec:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40a0f0:	48 89 c7             	mov    rdi,rax
  40a0f3:	e8 f3 80 00 00       	call   4121eb <db_num_rows>
  40a0f8:	48 98                	cdqe
  40a0fa:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  40a0fe:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40a102:	48 89 c6             	mov    rsi,rax
  40a105:	bf 08 00 00 00       	mov    edi,0x8
  40a10a:	e8 d1 76 ff ff       	call   4017e0 <calloc@plt>
  40a10f:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  40a113:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40a117:	48 89 c6             	mov    rsi,rax
  40a11a:	bf 08 00 00 00       	mov    edi,0x8
  40a11f:	e8 bc 76 ff ff       	call   4017e0 <calloc@plt>
  40a124:	48 89 45 a0          	mov    QWORD PTR [rbp-0x60],rax
  40a128:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40a12c:	48 89 c6             	mov    rsi,rax
  40a12f:	bf 08 00 00 00       	mov    edi,0x8
  40a134:	e8 a7 76 ff ff       	call   4017e0 <calloc@plt>
  40a139:	48 89 45 98          	mov    QWORD PTR [rbp-0x68],rax
  40a13d:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40a141:	48 89 c6             	mov    rsi,rax
  40a144:	bf 08 00 00 00       	mov    edi,0x8
  40a149:	e8 92 76 ff ff       	call   4017e0 <calloc@plt>
  40a14e:	48 89 45 90          	mov    QWORD PTR [rbp-0x70],rax
  40a152:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  40a159:	e9 03 01 00 00       	jmp    40a261 <checkcron+0x465>
  40a15e:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a161:	48 98                	cdqe
  40a163:	48 8d 14 c5 00 00 00 	lea    rdx,[rax*8+0x0]
  40a16a:	00 
  40a16b:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  40a16f:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40a173:	48 8b 45 88          	mov    rax,QWORD PTR [rbp-0x78]
  40a177:	48 83 c0 08          	add    rax,0x8
  40a17b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a17e:	48 89 c7             	mov    rdi,rax
  40a181:	e8 3a 79 ff ff       	call   401ac0 <strdup@plt>
  40a186:	48 89 03             	mov    QWORD PTR [rbx],rax
  40a189:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a18c:	48 98                	cdqe
  40a18e:	48 8d 14 85 00 00 00 	lea    rdx,[rax*4+0x0]
  40a195:	00 
  40a196:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  40a19a:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40a19e:	48 8b 45 88          	mov    rax,QWORD PTR [rbp-0x78]
  40a1a2:	48 83 c0 08          	add    rax,0x8
  40a1a6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a1a9:	48 89 c7             	mov    rdi,rax
  40a1ac:	e8 af 75 ff ff       	call   401760 <strlen@plt>
  40a1b1:	89 03                	mov    DWORD PTR [rbx],eax
  40a1b3:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a1b6:	48 98                	cdqe
  40a1b8:	48 8d 14 c5 00 00 00 	lea    rdx,[rax*8+0x0]
  40a1bf:	00 
  40a1c0:	48 8b 45 90          	mov    rax,QWORD PTR [rbp-0x70]
  40a1c4:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40a1c8:	48 8b 45 88          	mov    rax,QWORD PTR [rbp-0x78]
  40a1cc:	48 83 c0 10          	add    rax,0x10
  40a1d0:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a1d3:	48 89 c7             	mov    rdi,rax
  40a1d6:	e8 e5 78 ff ff       	call   401ac0 <strdup@plt>
  40a1db:	48 89 03             	mov    QWORD PTR [rbx],rax
  40a1de:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a1e1:	48 98                	cdqe
  40a1e3:	48 8d 14 85 00 00 00 	lea    rdx,[rax*4+0x0]
  40a1ea:	00 
  40a1eb:	48 8b 45 a0          	mov    rax,QWORD PTR [rbp-0x60]
  40a1ef:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40a1f3:	48 8b 45 88          	mov    rax,QWORD PTR [rbp-0x78]
  40a1f7:	48 83 c0 10          	add    rax,0x10
  40a1fb:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a1fe:	48 89 c7             	mov    rdi,rax
  40a201:	e8 5a 75 ff ff       	call   401760 <strlen@plt>
  40a206:	89 03                	mov    DWORD PTR [rbx],eax
  40a208:	48 8b 45 88          	mov    rax,QWORD PTR [rbp-0x78]
  40a20c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a20f:	48 89 c7             	mov    rdi,rax
  40a212:	e8 19 78 ff ff       	call   401a30 <atoi@plt>
  40a217:	89 05 e7 e1 20 00    	mov    DWORD PTR [rip+0x20e1e7],eax        # 618404 <telstrcount>
  40a21d:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a220:	48 98                	cdqe
  40a222:	48 8d 14 c5 00 00 00 	lea    rdx,[rax*8+0x0]
  40a229:	00 
  40a22a:	48 8b 45 90          	mov    rax,QWORD PTR [rbp-0x70]
  40a22e:	48 01 d0             	add    rax,rdx
  40a231:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40a234:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a237:	48 98                	cdqe
  40a239:	48 8d 0c c5 00 00 00 	lea    rcx,[rax*8+0x0]
  40a240:	00 
  40a241:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  40a245:	48 01 c8             	add    rax,rcx
  40a248:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a24b:	48 89 c6             	mov    rsi,rax
  40a24e:	bf 68 48 41 00       	mov    edi,0x414868
  40a253:	b8 00 00 00 00       	mov    eax,0x0
  40a258:	e8 33 74 ff ff       	call   401690 <printf@plt>
  40a25d:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  40a261:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40a265:	48 89 c7             	mov    rdi,rax
  40a268:	e8 a6 7f 00 00       	call   412213 <db_fetch_row>
  40a26d:	48 89 45 88          	mov    QWORD PTR [rbp-0x78],rax
  40a271:	48 83 7d 88 00       	cmp    QWORD PTR [rbp-0x78],0x0
  40a276:	0f 85 e2 fe ff ff    	jne    40a15e <checkcron+0x362>
  40a27c:	8b 05 82 e1 20 00    	mov    eax,DWORD PTR [rip+0x20e182]        # 618404 <telstrcount>
  40a282:	89 c0                	mov    eax,eax
  40a284:	48 89 c6             	mov    rsi,rax
  40a287:	bf 08 00 00 00       	mov    edi,0x8
  40a28c:	e8 4f 75 ff ff       	call   4017e0 <calloc@plt>
  40a291:	48 89 05 40 f5 20 00 	mov    QWORD PTR [rip+0x20f540],rax        # 6197d8 <telhead>
  40a298:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40a29c:	48 89 c7             	mov    rdi,rax
  40a29f:	e8 97 7f 00 00       	call   41223b <db_free_result>
  40a2a4:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a2a8:	48 83 c0 50          	add    rax,0x50
  40a2ac:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a2af:	48 89 c7             	mov    rdi,rax
  40a2b2:	e8 79 77 ff ff       	call   401a30 <atoi@plt>
  40a2b7:	89 45 84             	mov    DWORD PTR [rbp-0x7c],eax
  40a2ba:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a2be:	48 83 c0 50          	add    rax,0x50
  40a2c2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a2c5:	48 89 c6             	mov    rsi,rax
  40a2c8:	bf 8d 48 41 00       	mov    edi,0x41488d
  40a2cd:	e8 ee 76 ff ff       	call   4019c0 <strcmp@plt>
  40a2d2:	85 c0                	test   eax,eax
  40a2d4:	74 1c                	je     40a2f2 <checkcron+0x4f6>
  40a2d6:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a2da:	48 83 c0 50          	add    rax,0x50
  40a2de:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a2e1:	48 89 c6             	mov    rsi,rax
  40a2e4:	bf 8f 48 41 00       	mov    edi,0x41488f
  40a2e9:	e8 d2 76 ff ff       	call   4019c0 <strcmp@plt>
  40a2ee:	85 c0                	test   eax,eax
  40a2f0:	75 14                	jne    40a306 <checkcron+0x50a>
  40a2f2:	bf 91 48 41 00       	mov    edi,0x414891
  40a2f7:	b8 00 00 00 00       	mov    eax,0x0
  40a2fc:	e8 8f 73 ff ff       	call   401690 <printf@plt>
  40a301:	e9 7c 03 00 00       	jmp    40a682 <checkcron+0x886>
  40a306:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a30a:	48 83 c0 50          	add    rax,0x50
  40a30e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a311:	48 89 c6             	mov    rsi,rax
  40a314:	bf 98 48 41 00       	mov    edi,0x414898
  40a319:	e8 a2 76 ff ff       	call   4019c0 <strcmp@plt>
  40a31e:	85 c0                	test   eax,eax
  40a320:	0f 85 a3 00 00 00    	jne    40a3c9 <checkcron+0x5cd>
  40a326:	bf 9a 48 41 00       	mov    edi,0x41489a
  40a32b:	e8 e0 76 ff ff       	call   401a10 <puts@plt>
  40a330:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a334:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a337:	48 89 c6             	mov    rsi,rax
  40a33a:	bf a0 48 41 00       	mov    edi,0x4148a0
  40a33f:	b8 00 00 00 00       	mov    eax,0x0
  40a344:	e8 1a 81 00 00       	call   412463 <db_query_store_result>
  40a349:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40a34d:	8b 3d 91 f4 20 00    	mov    edi,DWORD PTR [rip+0x20f491]        # 6197e4 <sms_count>
  40a353:	4c 8d 8d ac f1 ff ff 	lea    r9,[rbp-0xe54]
  40a35a:	4c 8b 45 90          	mov    r8,QWORD PTR [rbp-0x70]
  40a35e:	48 8b 4d 98          	mov    rcx,QWORD PTR [rbp-0x68]
  40a362:	48 8b 55 a0          	mov    rdx,QWORD PTR [rbp-0x60]
  40a366:	48 8b 75 a8          	mov    rsi,QWORD PTR [rbp-0x58]
  40a36a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a36e:	89 3c 24             	mov    DWORD PTR [rsp],edi
  40a371:	48 89 c7             	mov    rdi,rax
  40a374:	e8 c8 f3 ff ff       	call   409741 <calloc_tel>
  40a379:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  40a37c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a380:	48 83 c0 28          	add    rax,0x28
  40a384:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a387:	48 85 c0             	test   rax,rax
  40a38a:	74 2c                	je     40a3b8 <checkcron+0x5bc>
  40a38c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a390:	48 83 c0 28          	add    rax,0x28
  40a394:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a397:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40a39a:	84 c0                	test   al,al
  40a39c:	74 1a                	je     40a3b8 <checkcron+0x5bc>
  40a39e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a3a2:	48 83 c0 28          	add    rax,0x28
  40a3a6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a3a9:	48 89 c7             	mov    rdi,rax
  40a3ac:	e8 7f 76 ff ff       	call   401a30 <atoi@plt>
  40a3b1:	89 c7                	mov    edi,eax
  40a3b3:	e8 03 2f 00 00       	call   40d2bb <recharge_sms_start>
  40a3b8:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a3bc:	48 89 c7             	mov    rdi,rax
  40a3bf:	e8 77 7e 00 00       	call   41223b <db_free_result>
  40a3c4:	e9 b9 02 00 00       	jmp    40a682 <checkcron+0x886>
  40a3c9:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a3cd:	48 83 c0 50          	add    rax,0x50
  40a3d1:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a3d4:	48 89 c6             	mov    rsi,rax
  40a3d7:	bf 0d 49 41 00       	mov    edi,0x41490d
  40a3dc:	e8 df 75 ff ff       	call   4019c0 <strcmp@plt>
  40a3e1:	85 c0                	test   eax,eax
  40a3e3:	75 75                	jne    40a45a <checkcron+0x65e>
  40a3e5:	bf 0f 49 41 00       	mov    edi,0x41490f
  40a3ea:	e8 21 76 ff ff       	call   401a10 <puts@plt>
  40a3ef:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a3f3:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a3f6:	48 89 c6             	mov    rsi,rax
  40a3f9:	bf 18 49 41 00       	mov    edi,0x414918
  40a3fe:	b8 00 00 00 00       	mov    eax,0x0
  40a403:	e8 5b 80 00 00       	call   412463 <db_query_store_result>
  40a408:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40a40c:	48 8d 85 b0 f1 ff ff 	lea    rax,[rbp-0xe50]
  40a413:	48 89 c7             	mov    rdi,rax
  40a416:	e8 f5 75 ff ff       	call   401a10 <puts@plt>
  40a41b:	8b 3d c3 f3 20 00    	mov    edi,DWORD PTR [rip+0x20f3c3]        # 6197e4 <sms_count>
  40a421:	4c 8b 45 90          	mov    r8,QWORD PTR [rbp-0x70]
  40a425:	48 8b 4d 98          	mov    rcx,QWORD PTR [rbp-0x68]
  40a429:	48 8b 55 a0          	mov    rdx,QWORD PTR [rbp-0x60]
  40a42d:	48 8b 75 a8          	mov    rsi,QWORD PTR [rbp-0x58]
  40a431:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a435:	89 3c 24             	mov    DWORD PTR [rsp],edi
  40a438:	41 b9 00 00 00 00    	mov    r9d,0x0
  40a43e:	48 89 c7             	mov    rdi,rax
  40a441:	e8 fb f2 ff ff       	call   409741 <calloc_tel>
  40a446:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  40a449:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a44d:	48 89 c7             	mov    rdi,rax
  40a450:	e8 e6 7d 00 00       	call   41223b <db_free_result>
  40a455:	e9 28 02 00 00       	jmp    40a682 <checkcron+0x886>
  40a45a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a45e:	48 83 c0 50          	add    rax,0x50
  40a462:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a465:	48 89 c6             	mov    rsi,rax
  40a468:	bf c3 32 41 00       	mov    edi,0x4132c3
  40a46d:	e8 4e 75 ff ff       	call   4019c0 <strcmp@plt>
  40a472:	85 c0                	test   eax,eax
  40a474:	0f 85 c2 00 00 00    	jne    40a53c <checkcron+0x740>
  40a47a:	bf 78 49 41 00       	mov    edi,0x414978
  40a47f:	e8 8c 75 ff ff       	call   401a10 <puts@plt>
  40a484:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a488:	48 83 c0 20          	add    rax,0x20
  40a48c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a48f:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40a492:	84 c0                	test   al,al
  40a494:	74 0a                	je     40a4a0 <checkcron+0x6a4>
  40a496:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a49a:	48 8b 48 20          	mov    rcx,QWORD PTR [rax+0x20]
  40a49e:	eb 05                	jmp    40a4a5 <checkcron+0x6a9>
  40a4a0:	b9 c3 32 41 00       	mov    ecx,0x4132c3
  40a4a5:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a4a9:	48 83 c0 18          	add    rax,0x18
  40a4ad:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a4b0:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40a4b3:	84 c0                	test   al,al
  40a4b5:	74 0a                	je     40a4c1 <checkcron+0x6c5>
  40a4b7:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a4bb:	48 8b 50 18          	mov    rdx,QWORD PTR [rax+0x18]
  40a4bf:	eb 05                	jmp    40a4c6 <checkcron+0x6ca>
  40a4c1:	ba c3 32 41 00       	mov    edx,0x4132c3
  40a4c6:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a4ca:	48 83 c0 10          	add    rax,0x10
  40a4ce:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a4d1:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40a4d4:	84 c0                	test   al,al
  40a4d6:	74 0a                	je     40a4e2 <checkcron+0x6e6>
  40a4d8:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a4dc:	48 8b 40 10          	mov    rax,QWORD PTR [rax+0x10]
  40a4e0:	eb 05                	jmp    40a4e7 <checkcron+0x6eb>
  40a4e2:	b8 c3 32 41 00       	mov    eax,0x4132c3
  40a4e7:	48 89 c6             	mov    rsi,rax
  40a4ea:	bf 80 49 41 00       	mov    edi,0x414980
  40a4ef:	b8 00 00 00 00       	mov    eax,0x0
  40a4f4:	e8 6a 7f 00 00       	call   412463 <db_query_store_result>
  40a4f9:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40a4fd:	8b 3d e1 f2 20 00    	mov    edi,DWORD PTR [rip+0x20f2e1]        # 6197e4 <sms_count>
  40a503:	4c 8b 45 90          	mov    r8,QWORD PTR [rbp-0x70]
  40a507:	48 8b 4d 98          	mov    rcx,QWORD PTR [rbp-0x68]
  40a50b:	48 8b 55 a0          	mov    rdx,QWORD PTR [rbp-0x60]
  40a50f:	48 8b 75 a8          	mov    rsi,QWORD PTR [rbp-0x58]
  40a513:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a517:	89 3c 24             	mov    DWORD PTR [rsp],edi
  40a51a:	41 b9 00 00 00 00    	mov    r9d,0x0
  40a520:	48 89 c7             	mov    rdi,rax
  40a523:	e8 19 f2 ff ff       	call   409741 <calloc_tel>
  40a528:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  40a52b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a52f:	48 89 c7             	mov    rdi,rax
  40a532:	e8 04 7d 00 00       	call   41223b <db_free_result>
  40a537:	e9 46 01 00 00       	jmp    40a682 <checkcron+0x886>
  40a53c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a540:	48 83 c0 50          	add    rax,0x50
  40a544:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a547:	48 89 c6             	mov    rsi,rax
  40a54a:	bf ad 3f 41 00       	mov    edi,0x413fad
  40a54f:	e8 6c 74 ff ff       	call   4019c0 <strcmp@plt>
  40a554:	85 c0                	test   eax,eax
  40a556:	0f 85 b5 00 00 00    	jne    40a611 <checkcron+0x815>
  40a55c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a560:	48 83 c0 48          	add    rax,0x48
  40a564:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a567:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40a56a:	84 c0                	test   al,al
  40a56c:	74 0a                	je     40a578 <checkcron+0x77c>
  40a56e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a572:	48 8b 48 48          	mov    rcx,QWORD PTR [rax+0x48]
  40a576:	eb 05                	jmp    40a57d <checkcron+0x781>
  40a578:	b9 c3 32 41 00       	mov    ecx,0x4132c3
  40a57d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a581:	48 83 c0 40          	add    rax,0x40
  40a585:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a588:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40a58b:	84 c0                	test   al,al
  40a58d:	74 0a                	je     40a599 <checkcron+0x79d>
  40a58f:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a593:	48 8b 50 40          	mov    rdx,QWORD PTR [rax+0x40]
  40a597:	eb 05                	jmp    40a59e <checkcron+0x7a2>
  40a599:	ba c3 32 41 00       	mov    edx,0x4132c3
  40a59e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a5a2:	48 83 c0 38          	add    rax,0x38
  40a5a6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a5a9:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40a5ac:	84 c0                	test   al,al
  40a5ae:	74 0a                	je     40a5ba <checkcron+0x7be>
  40a5b0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a5b4:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  40a5b8:	eb 05                	jmp    40a5bf <checkcron+0x7c3>
  40a5ba:	b8 c3 32 41 00       	mov    eax,0x4132c3
  40a5bf:	48 89 c6             	mov    rsi,rax
  40a5c2:	bf 58 4a 41 00       	mov    edi,0x414a58
  40a5c7:	b8 00 00 00 00       	mov    eax,0x0
  40a5cc:	e8 92 7e 00 00       	call   412463 <db_query_store_result>
  40a5d1:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40a5d5:	8b 3d 09 f2 20 00    	mov    edi,DWORD PTR [rip+0x20f209]        # 6197e4 <sms_count>
  40a5db:	4c 8b 45 90          	mov    r8,QWORD PTR [rbp-0x70]
  40a5df:	48 8b 4d 98          	mov    rcx,QWORD PTR [rbp-0x68]
  40a5e3:	48 8b 55 a0          	mov    rdx,QWORD PTR [rbp-0x60]
  40a5e7:	48 8b 75 a8          	mov    rsi,QWORD PTR [rbp-0x58]
  40a5eb:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a5ef:	89 3c 24             	mov    DWORD PTR [rsp],edi
  40a5f2:	41 b9 00 00 00 00    	mov    r9d,0x0
  40a5f8:	48 89 c7             	mov    rdi,rax
  40a5fb:	e8 41 f1 ff ff       	call   409741 <calloc_tel>
  40a600:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  40a603:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a607:	48 89 c7             	mov    rdi,rax
  40a60a:	e8 2c 7c 00 00       	call   41223b <db_free_result>
  40a60f:	eb 71                	jmp    40a682 <checkcron+0x886>
  40a611:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a615:	48 83 c0 68          	add    rax,0x68
  40a619:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40a61c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a620:	48 83 c0 60          	add    rax,0x60
  40a624:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40a627:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a62b:	48 83 c0 58          	add    rax,0x58
  40a62f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a632:	48 89 c6             	mov    rsi,rax
  40a635:	bf 08 4c 41 00       	mov    edi,0x414c08
  40a63a:	b8 00 00 00 00       	mov    eax,0x0
  40a63f:	e8 1f 7e 00 00       	call   412463 <db_query_store_result>
  40a644:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40a648:	8b 3d 96 f1 20 00    	mov    edi,DWORD PTR [rip+0x20f196]        # 6197e4 <sms_count>
  40a64e:	4c 8b 45 90          	mov    r8,QWORD PTR [rbp-0x70]
  40a652:	48 8b 4d 98          	mov    rcx,QWORD PTR [rbp-0x68]
  40a656:	48 8b 55 a0          	mov    rdx,QWORD PTR [rbp-0x60]
  40a65a:	48 8b 75 a8          	mov    rsi,QWORD PTR [rbp-0x58]
  40a65e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a662:	89 3c 24             	mov    DWORD PTR [rsp],edi
  40a665:	41 b9 00 00 00 00    	mov    r9d,0x0
  40a66b:	48 89 c7             	mov    rdi,rax
  40a66e:	e8 ce f0 ff ff       	call   409741 <calloc_tel>
  40a673:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  40a676:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40a67a:	48 89 c7             	mov    rdi,rax
  40a67d:	e8 b9 7b 00 00       	call   41223b <db_free_result>
  40a682:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  40a689:	eb 42                	jmp    40a6cd <checkcron+0x8d1>
  40a68b:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a68e:	48 98                	cdqe
  40a690:	48 8d 14 c5 00 00 00 	lea    rdx,[rax*8+0x0]
  40a697:	00 
  40a698:	48 8b 45 98          	mov    rax,QWORD PTR [rbp-0x68]
  40a69c:	48 01 d0             	add    rax,rdx
  40a69f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a6a2:	48 89 c7             	mov    rdi,rax
  40a6a5:	e8 a6 72 ff ff       	call   401950 <free@plt>
  40a6aa:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a6ad:	48 98                	cdqe
  40a6af:	48 8d 14 c5 00 00 00 	lea    rdx,[rax*8+0x0]
  40a6b6:	00 
  40a6b7:	48 8b 45 90          	mov    rax,QWORD PTR [rbp-0x70]
  40a6bb:	48 01 d0             	add    rax,rdx
  40a6be:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a6c1:	48 89 c7             	mov    rdi,rax
  40a6c4:	e8 87 72 ff ff       	call   401950 <free@plt>
  40a6c9:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  40a6cd:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a6d0:	48 98                	cdqe
  40a6d2:	48 3b 45 b0          	cmp    rax,QWORD PTR [rbp-0x50]
  40a6d6:	72 b3                	jb     40a68b <checkcron+0x88f>
  40a6d8:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  40a6dc:	48 89 c7             	mov    rdi,rax
  40a6df:	e8 6c 72 ff ff       	call   401950 <free@plt>
  40a6e4:	48 8b 45 a0          	mov    rax,QWORD PTR [rbp-0x60]
  40a6e8:	48 89 c7             	mov    rdi,rax
  40a6eb:	e8 60 72 ff ff       	call   401950 <free@plt>
  40a6f0:	bf c8 4c 41 00       	mov    edi,0x414cc8
  40a6f5:	b8 00 00 00 00       	mov    eax,0x0
  40a6fa:	e8 64 7d 00 00       	call   412463 <db_query_store_result>
  40a6ff:	48 89 85 78 ff ff ff 	mov    QWORD PTR [rbp-0x88],rax
  40a706:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  40a70d:	48 89 c7             	mov    rdi,rax
  40a710:	e8 bb 71 ff ff       	call   4018d0 <mysql_num_rows@plt>
  40a715:	89 45 d4             	mov    DWORD PTR [rbp-0x2c],eax
  40a718:	8b 45 d4             	mov    eax,DWORD PTR [rbp-0x2c]
  40a71b:	89 c6                	mov    esi,eax
  40a71d:	bf 2f 4d 41 00       	mov    edi,0x414d2f
  40a722:	b8 00 00 00 00       	mov    eax,0x0
  40a727:	e8 64 6f ff ff       	call   401690 <printf@plt>
  40a72c:	83 7d d4 00          	cmp    DWORD PTR [rbp-0x2c],0x0
  40a730:	0f 84 91 06 00 00    	je     40adc7 <checkcron+0xfcb>
  40a736:	83 7d 84 07          	cmp    DWORD PTR [rbp-0x7c],0x7
  40a73a:	74 06                	je     40a742 <checkcron+0x946>
  40a73c:	83 7d 84 06          	cmp    DWORD PTR [rbp-0x7c],0x6
  40a740:	75 3b                	jne    40a77d <checkcron+0x981>
  40a742:	bf 46 4d 41 00       	mov    edi,0x414d46
  40a747:	e8 c4 72 ff ff       	call   401a10 <puts@plt>
  40a74c:	be 00 00 00 00       	mov    esi,0x0
  40a751:	bf 00 00 00 00       	mov    edi,0x0
  40a756:	e8 94 d7 ff ff       	call   407eef <release_all>
  40a75b:	8b 45 d4             	mov    eax,DWORD PTR [rbp-0x2c]
  40a75e:	48 98                	cdqe
  40a760:	48 89 c6             	mov    rsi,rax
  40a763:	bf 08 00 00 00       	mov    edi,0x8
  40a768:	e8 73 70 ff ff       	call   4017e0 <calloc@plt>
  40a76d:	48 89 05 64 f0 20 00 	mov    QWORD PTR [rip+0x20f064],rax        # 6197d8 <telhead>
  40a774:	8b 45 d4             	mov    eax,DWORD PTR [rbp-0x2c]
  40a777:	89 05 87 dc 20 00    	mov    DWORD PTR [rip+0x20dc87],eax        # 618404 <telstrcount>
  40a77d:	8b 45 d4             	mov    eax,DWORD PTR [rbp-0x2c]
  40a780:	48 98                	cdqe
  40a782:	be f8 00 00 00       	mov    esi,0xf8
  40a787:	48 89 c7             	mov    rdi,rax
  40a78a:	e8 51 70 ff ff       	call   4017e0 <calloc@plt>
  40a78f:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40a793:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  40a79a:	e9 08 06 00 00       	jmp    40ada7 <checkcron+0xfab>
  40a79f:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a7a2:	48 98                	cdqe
  40a7a4:	48 c1 e0 03          	shl    rax,0x3
  40a7a8:	48 89 c2             	mov    rdx,rax
  40a7ab:	48 c1 e2 05          	shl    rdx,0x5
  40a7af:	48 29 c2             	sub    rdx,rax
  40a7b2:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a7b6:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40a7ba:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a7be:	48 83 c0 20          	add    rax,0x20
  40a7c2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a7c5:	48 89 c7             	mov    rdi,rax
  40a7c8:	e8 63 72 ff ff       	call   401a30 <atoi@plt>
  40a7cd:	89 43 08             	mov    DWORD PTR [rbx+0x8],eax
  40a7d0:	83 7d 84 07          	cmp    DWORD PTR [rbp-0x7c],0x7
  40a7d4:	74 0a                	je     40a7e0 <checkcron+0x9e4>
  40a7d6:	83 7d 84 06          	cmp    DWORD PTR [rbp-0x7c],0x6
  40a7da:	0f 85 67 01 00 00    	jne    40a947 <checkcron+0xb4b>
  40a7e0:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a7e3:	48 98                	cdqe
  40a7e5:	48 c1 e0 03          	shl    rax,0x3
  40a7e9:	48 89 c2             	mov    rdx,rax
  40a7ec:	48 c1 e2 05          	shl    rdx,0x5
  40a7f0:	48 29 c2             	sub    rdx,rax
  40a7f3:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a7f7:	48 01 c2             	add    rdx,rax
  40a7fa:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a7fd:	89 82 d8 00 00 00    	mov    DWORD PTR [rdx+0xd8],eax
  40a803:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a806:	48 98                	cdqe
  40a808:	48 c1 e0 03          	shl    rax,0x3
  40a80c:	48 89 c2             	mov    rdx,rax
  40a80f:	48 c1 e2 05          	shl    rdx,0x5
  40a813:	48 29 c2             	sub    rdx,rax
  40a816:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a81a:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40a81e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a822:	48 83 c0 08          	add    rax,0x8
  40a826:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a829:	48 89 c7             	mov    rdi,rax
  40a82c:	e8 ff 71 ff ff       	call   401a30 <atoi@plt>
  40a831:	89 83 d8 00 00 00    	mov    DWORD PTR [rbx+0xd8],eax
  40a837:	83 7d 84 07          	cmp    DWORD PTR [rbp-0x7c],0x7
  40a83b:	75 6e                	jne    40a8ab <checkcron+0xaaf>
  40a83d:	8b 15 a1 ef 20 00    	mov    edx,DWORD PTR [rip+0x20efa1]        # 6197e4 <sms_count>
  40a843:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a846:	48 98                	cdqe
  40a848:	48 c1 e0 03          	shl    rax,0x3
  40a84c:	48 89 c1             	mov    rcx,rax
  40a84f:	48 c1 e1 05          	shl    rcx,0x5
  40a853:	48 29 c1             	sub    rcx,rax
  40a856:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a85a:	48 01 c8             	add    rax,rcx
  40a85d:	8b b8 d8 00 00 00    	mov    edi,DWORD PTR [rax+0xd8]
  40a863:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a866:	48 98                	cdqe
  40a868:	48 c1 e0 03          	shl    rax,0x3
  40a86c:	48 89 c1             	mov    rcx,rax
  40a86f:	48 c1 e1 05          	shl    rcx,0x5
  40a873:	48 29 c1             	sub    rcx,rax
  40a876:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a87a:	48 01 c8             	add    rax,rcx
  40a87d:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  40a880:	48 8b 05 89 db 20 00 	mov    rax,QWORD PTR [rip+0x20db89]        # 618410 <auto_send>
  40a887:	48 8d b0 08 04 00 00 	lea    rsi,[rax+0x408]
  40a88e:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a891:	89 14 24             	mov    DWORD PTR [rsp],edx
  40a894:	41 89 f9             	mov    r9d,edi
  40a897:	41 89 c8             	mov    r8d,ecx
  40a89a:	b9 00 00 00 00       	mov    ecx,0x0
  40a89f:	89 c2                	mov    edx,eax
  40a8a1:	bf 00 00 00 00       	mov    edi,0x0
  40a8a6:	e8 5c f3 ff ff       	call   409c07 <calloc_tel2>
  40a8ab:	83 7d 84 06          	cmp    DWORD PTR [rbp-0x7c],0x6
  40a8af:	75 6e                	jne    40a91f <checkcron+0xb23>
  40a8b1:	8b 15 2d ef 20 00    	mov    edx,DWORD PTR [rip+0x20ef2d]        # 6197e4 <sms_count>
  40a8b7:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a8ba:	48 98                	cdqe
  40a8bc:	48 c1 e0 03          	shl    rax,0x3
  40a8c0:	48 89 c1             	mov    rcx,rax
  40a8c3:	48 c1 e1 05          	shl    rcx,0x5
  40a8c7:	48 29 c1             	sub    rcx,rax
  40a8ca:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a8ce:	48 01 c8             	add    rax,rcx
  40a8d1:	8b b8 d8 00 00 00    	mov    edi,DWORD PTR [rax+0xd8]
  40a8d7:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a8da:	48 98                	cdqe
  40a8dc:	48 c1 e0 03          	shl    rax,0x3
  40a8e0:	48 89 c1             	mov    rcx,rax
  40a8e3:	48 c1 e1 05          	shl    rcx,0x5
  40a8e7:	48 29 c1             	sub    rcx,rax
  40a8ea:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a8ee:	48 01 c8             	add    rax,rcx
  40a8f1:	8b 48 08             	mov    ecx,DWORD PTR [rax+0x8]
  40a8f4:	48 8b 05 15 db 20 00 	mov    rax,QWORD PTR [rip+0x20db15]        # 618410 <auto_send>
  40a8fb:	48 8d b0 30 06 00 00 	lea    rsi,[rax+0x630]
  40a902:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a905:	89 14 24             	mov    DWORD PTR [rsp],edx
  40a908:	41 89 f9             	mov    r9d,edi
  40a90b:	41 89 c8             	mov    r8d,ecx
  40a90e:	b9 00 00 00 00       	mov    ecx,0x0
  40a913:	89 c2                	mov    edx,eax
  40a915:	bf 00 00 00 00       	mov    edi,0x0
  40a91a:	e8 e8 f2 ff ff       	call   409c07 <calloc_tel2>
  40a91f:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a922:	48 98                	cdqe
  40a924:	48 c1 e0 03          	shl    rax,0x3
  40a928:	48 89 c2             	mov    rdx,rax
  40a92b:	48 c1 e2 05          	shl    rdx,0x5
  40a92f:	48 29 c2             	sub    rdx,rax
  40a932:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a936:	48 01 c2             	add    rdx,rax
  40a939:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a93c:	89 82 d8 00 00 00    	mov    DWORD PTR [rdx+0xd8],eax
  40a942:	e9 ef 00 00 00       	jmp    40aa36 <checkcron+0xc3a>
  40a947:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40a94b:	48 83 c0 08          	add    rax,0x8
  40a94f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a952:	48 89 c7             	mov    rdi,rax
  40a955:	e8 d6 70 ff ff       	call   401a30 <atoi@plt>
  40a95a:	83 e8 01             	sub    eax,0x1
  40a95d:	89 85 74 ff ff ff    	mov    DWORD PTR [rbp-0x8c],eax
  40a963:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a966:	48 98                	cdqe
  40a968:	48 c1 e0 03          	shl    rax,0x3
  40a96c:	48 89 c2             	mov    rdx,rax
  40a96f:	48 c1 e2 05          	shl    rdx,0x5
  40a973:	48 29 c2             	sub    rdx,rax
  40a976:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a97a:	48 01 d0             	add    rax,rdx
  40a97d:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  40a980:	8b 85 ac f1 ff ff    	mov    eax,DWORD PTR [rbp-0xe54]
  40a986:	89 c6                	mov    esi,eax
  40a988:	bf 50 4d 41 00       	mov    edi,0x414d50
  40a98d:	b8 00 00 00 00       	mov    eax,0x0
  40a992:	e8 f9 6c ff ff       	call   401690 <printf@plt>
  40a997:	48 8b 05 3a ee 20 00 	mov    rax,QWORD PTR [rip+0x20ee3a]        # 6197d8 <telhead>
  40a99e:	8b 95 74 ff ff ff    	mov    edx,DWORD PTR [rbp-0x8c]
  40a9a4:	48 63 d2             	movsxd rdx,edx
  40a9a7:	48 c1 e2 03          	shl    rdx,0x3
  40a9ab:	48 01 d0             	add    rax,rdx
  40a9ae:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40a9b1:	48 85 c0             	test   rax,rax
  40a9b4:	74 31                	je     40a9e7 <checkcron+0xbeb>
  40a9b6:	8b 85 ac f1 ff ff    	mov    eax,DWORD PTR [rbp-0xe54]
  40a9bc:	85 c0                	test   eax,eax
  40a9be:	74 50                	je     40aa10 <checkcron+0xc14>
  40a9c0:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a9c3:	48 98                	cdqe
  40a9c5:	48 c1 e0 03          	shl    rax,0x3
  40a9c9:	48 89 c2             	mov    rdx,rax
  40a9cc:	48 c1 e2 05          	shl    rdx,0x5
  40a9d0:	48 29 c2             	sub    rdx,rax
  40a9d3:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a9d7:	48 01 d0             	add    rax,rdx
  40a9da:	8b 50 08             	mov    edx,DWORD PTR [rax+0x8]
  40a9dd:	8b 85 ac f1 ff ff    	mov    eax,DWORD PTR [rbp-0xe54]
  40a9e3:	39 c2                	cmp    edx,eax
  40a9e5:	74 29                	je     40aa10 <checkcron+0xc14>
  40a9e7:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40a9ea:	48 98                	cdqe
  40a9ec:	48 c1 e0 03          	shl    rax,0x3
  40a9f0:	48 89 c2             	mov    rdx,rax
  40a9f3:	48 c1 e2 05          	shl    rdx,0x5
  40a9f7:	48 29 c2             	sub    rdx,rax
  40a9fa:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40a9fe:	48 01 d0             	add    rax,rdx
  40aa01:	c7 80 a0 00 00 00 ff 	mov    DWORD PTR [rax+0xa0],0xffffffff
  40aa08:	ff ff ff 
  40aa0b:	e9 93 03 00 00       	jmp    40ada3 <checkcron+0xfa7>
  40aa10:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40aa13:	48 98                	cdqe
  40aa15:	48 c1 e0 03          	shl    rax,0x3
  40aa19:	48 89 c2             	mov    rdx,rax
  40aa1c:	48 c1 e2 05          	shl    rdx,0x5
  40aa20:	48 29 c2             	sub    rdx,rax
  40aa23:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40aa27:	48 01 c2             	add    rdx,rax
  40aa2a:	8b 85 74 ff ff ff    	mov    eax,DWORD PTR [rbp-0x8c]
  40aa30:	89 82 d8 00 00 00    	mov    DWORD PTR [rdx+0xd8],eax
  40aa36:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40aa39:	48 98                	cdqe
  40aa3b:	48 c1 e0 03          	shl    rax,0x3
  40aa3f:	48 89 c2             	mov    rdx,rax
  40aa42:	48 c1 e2 05          	shl    rdx,0x5
  40aa46:	48 29 c2             	sub    rdx,rax
  40aa49:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40aa4d:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40aa51:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40aa55:	48 83 c0 20          	add    rax,0x20
  40aa59:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40aa5c:	48 89 c7             	mov    rdi,rax
  40aa5f:	e8 cc 6f ff ff       	call   401a30 <atoi@plt>
  40aa64:	89 43 08             	mov    DWORD PTR [rbx+0x8],eax
  40aa67:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40aa6b:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40aa6e:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40aa71:	48 98                	cdqe
  40aa73:	48 c1 e0 03          	shl    rax,0x3
  40aa77:	48 89 c2             	mov    rdx,rax
  40aa7a:	48 c1 e2 05          	shl    rdx,0x5
  40aa7e:	48 29 c2             	sub    rdx,rax
  40aa81:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40aa85:	48 01 d0             	add    rax,rdx
  40aa88:	48 83 c0 0c          	add    rax,0xc
  40aa8c:	ba 40 00 00 00       	mov    edx,0x40
  40aa91:	48 89 ce             	mov    rsi,rcx
  40aa94:	48 89 c7             	mov    rdi,rax
  40aa97:	e8 04 6d ff ff       	call   4017a0 <strncpy@plt>
  40aa9c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40aaa0:	48 83 c0 28          	add    rax,0x28
  40aaa4:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40aaa7:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40aaaa:	48 98                	cdqe
  40aaac:	48 c1 e0 03          	shl    rax,0x3
  40aab0:	48 89 c2             	mov    rdx,rax
  40aab3:	48 c1 e2 05          	shl    rdx,0x5
  40aab7:	48 29 c2             	sub    rdx,rax
  40aaba:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40aabe:	48 01 d0             	add    rax,rdx
  40aac1:	48 83 c0 50          	add    rax,0x50
  40aac5:	ba 40 00 00 00       	mov    edx,0x40
  40aaca:	48 89 ce             	mov    rsi,rcx
  40aacd:	48 89 c7             	mov    rdi,rax
  40aad0:	e8 cb 6c ff ff       	call   4017a0 <strncpy@plt>
  40aad5:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40aad8:	48 98                	cdqe
  40aada:	48 c1 e0 03          	shl    rax,0x3
  40aade:	48 89 c2             	mov    rdx,rax
  40aae1:	48 c1 e2 05          	shl    rdx,0x5
  40aae5:	48 29 c2             	sub    rdx,rax
  40aae8:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40aaec:	48 01 d0             	add    rax,rdx
  40aaef:	66 c7 80 90 00 00 00 	mov    WORD PTR [rax+0x90],0x2
  40aaf6:	02 00 
  40aaf8:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40aafb:	48 98                	cdqe
  40aafd:	48 c1 e0 03          	shl    rax,0x3
  40ab01:	48 89 c2             	mov    rdx,rax
  40ab04:	48 c1 e2 05          	shl    rdx,0x5
  40ab08:	48 29 c2             	sub    rdx,rax
  40ab0b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ab0f:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40ab13:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ab17:	48 83 c0 10          	add    rax,0x10
  40ab1b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ab1e:	48 89 c7             	mov    rdi,rax
  40ab21:	e8 fa 6d ff ff       	call   401920 <inet_addr@plt>
  40ab26:	89 83 94 00 00 00    	mov    DWORD PTR [rbx+0x94],eax
  40ab2c:	8b 83 94 00 00 00    	mov    eax,DWORD PTR [rbx+0x94]
  40ab32:	85 c0                	test   eax,eax
  40ab34:	75 33                	jne    40ab69 <checkcron+0xd6d>
  40ab36:	bf 66 43 41 00       	mov    edi,0x414366
  40ab3b:	e8 d0 6e ff ff       	call   401a10 <puts@plt>
  40ab40:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ab43:	48 98                	cdqe
  40ab45:	48 c1 e0 03          	shl    rax,0x3
  40ab49:	48 89 c2             	mov    rdx,rax
  40ab4c:	48 c1 e2 05          	shl    rdx,0x5
  40ab50:	48 29 c2             	sub    rdx,rax
  40ab53:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ab57:	48 01 d0             	add    rax,rdx
  40ab5a:	c7 80 a0 00 00 00 ff 	mov    DWORD PTR [rax+0xa0],0xffffffff
  40ab61:	ff ff ff 
  40ab64:	e9 3a 02 00 00       	jmp    40ada3 <checkcron+0xfa7>
  40ab69:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ab6c:	48 98                	cdqe
  40ab6e:	48 c1 e0 03          	shl    rax,0x3
  40ab72:	48 89 c2             	mov    rdx,rax
  40ab75:	48 c1 e2 05          	shl    rdx,0x5
  40ab79:	48 29 c2             	sub    rdx,rax
  40ab7c:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ab80:	48 8d 1c 02          	lea    rbx,[rdx+rax*1]
  40ab84:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ab88:	48 83 c0 18          	add    rax,0x18
  40ab8c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ab8f:	48 89 c7             	mov    rdi,rax
  40ab92:	e8 99 6e ff ff       	call   401a30 <atoi@plt>
  40ab97:	0f b7 c0             	movzx  eax,ax
  40ab9a:	89 c7                	mov    edi,eax
  40ab9c:	e8 ff 6a ff ff       	call   4016a0 <htons@plt>
  40aba1:	66 89 83 92 00 00 00 	mov    WORD PTR [rbx+0x92],ax
  40aba8:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40abab:	48 98                	cdqe
  40abad:	48 c1 e0 03          	shl    rax,0x3
  40abb1:	48 89 c2             	mov    rdx,rax
  40abb4:	48 c1 e2 05          	shl    rdx,0x5
  40abb8:	48 29 c2             	sub    rdx,rax
  40abbb:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40abbf:	48 01 c2             	add    rdx,rax
  40abc2:	8b 05 20 ec 20 00    	mov    eax,DWORD PTR [rip+0x20ec20]        # 6197e8 <phpsock>
  40abc8:	89 82 a0 00 00 00    	mov    DWORD PTR [rdx+0xa0],eax
  40abce:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40abd1:	48 98                	cdqe
  40abd3:	48 c1 e0 03          	shl    rax,0x3
  40abd7:	48 89 c2             	mov    rdx,rax
  40abda:	48 c1 e2 05          	shl    rdx,0x5
  40abde:	48 29 c2             	sub    rdx,rax
  40abe1:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40abe5:	48 01 d0             	add    rax,rdx
  40abe8:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  40abeb:	89 d1                	mov    ecx,edx
  40abed:	c1 e1 10             	shl    ecx,0x10
  40abf0:	8b 15 ca e6 20 00    	mov    edx,DWORD PTR [rip+0x20e6ca]        # 6192c0 <sendid>
  40abf6:	01 ca                	add    edx,ecx
  40abf8:	89 50 4c             	mov    DWORD PTR [rax+0x4c],edx
  40abfb:	48 8d 85 b0 f1 ff ff 	lea    rax,[rbp-0xe50]
  40ac02:	ba ac 0d 00 00       	mov    edx,0xdac
  40ac07:	be 00 00 00 00       	mov    esi,0x0
  40ac0c:	48 89 c7             	mov    rdi,rax
  40ac0f:	e8 9c 6b ff ff       	call   4017b0 <memset@plt>
  40ac14:	8b 0d c6 eb 20 00    	mov    ecx,DWORD PTR [rip+0x20ebc6]        # 6197e0 <msglen>
  40ac1a:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ac1d:	48 98                	cdqe
  40ac1f:	48 c1 e0 03          	shl    rax,0x3
  40ac23:	48 89 c2             	mov    rdx,rax
  40ac26:	48 c1 e2 05          	shl    rdx,0x5
  40ac2a:	48 29 c2             	sub    rdx,rax
  40ac2d:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ac31:	48 01 d0             	add    rax,rdx
  40ac34:	8b 50 4c             	mov    edx,DWORD PTR [rax+0x4c]
  40ac37:	48 8d 85 b0 f1 ff ff 	lea    rax,[rbp-0xe50]
  40ac3e:	41 b8 00 85 61 00    	mov    r8d,0x618500
  40ac44:	be 74 4d 41 00       	mov    esi,0x414d74
  40ac49:	48 89 c7             	mov    rdi,rax
  40ac4c:	b8 00 00 00 00       	mov    eax,0x0
  40ac51:	e8 9a 6a ff ff       	call   4016f0 <sprintf@plt>
  40ac56:	8b 05 88 d6 20 00    	mov    eax,DWORD PTR [rip+0x20d688]        # 6182e4 <addrlen>
  40ac5c:	89 c3                	mov    ebx,eax
  40ac5e:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ac61:	48 98                	cdqe
  40ac63:	48 c1 e0 03          	shl    rax,0x3
  40ac67:	48 89 c2             	mov    rdx,rax
  40ac6a:	48 c1 e2 05          	shl    rdx,0x5
  40ac6e:	48 29 c2             	sub    rdx,rax
  40ac71:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ac75:	48 01 d0             	add    rax,rdx
  40ac78:	4c 8d a0 90 00 00 00 	lea    r12,[rax+0x90]
  40ac7f:	48 8d 85 b0 f1 ff ff 	lea    rax,[rbp-0xe50]
  40ac86:	48 89 c7             	mov    rdi,rax
  40ac89:	e8 d2 6a ff ff       	call   401760 <strlen@plt>
  40ac8e:	48 89 c2             	mov    rdx,rax
  40ac91:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ac94:	48 98                	cdqe
  40ac96:	48 c1 e0 03          	shl    rax,0x3
  40ac9a:	48 89 c1             	mov    rcx,rax
  40ac9d:	48 c1 e1 05          	shl    rcx,0x5
  40aca1:	48 29 c1             	sub    rcx,rax
  40aca4:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40aca8:	48 01 c8             	add    rax,rcx
  40acab:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [rax+0xa0]
  40acb1:	48 8d b5 b0 f1 ff ff 	lea    rsi,[rbp-0xe50]
  40acb8:	41 89 d9             	mov    r9d,ebx
  40acbb:	4d 89 e0             	mov    r8,r12
  40acbe:	b9 00 00 00 00       	mov    ecx,0x0
  40acc3:	89 c7                	mov    edi,eax
  40acc5:	e8 e6 69 ff ff       	call   4016b0 <sendto@plt>
  40acca:	48 85 c0             	test   rax,rax
  40accd:	79 33                	jns    40ad02 <checkcron+0xf06>
  40accf:	bf b2 34 41 00       	mov    edi,0x4134b2
  40acd4:	e8 37 6d ff ff       	call   401a10 <puts@plt>
  40acd9:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40acdc:	48 98                	cdqe
  40acde:	48 c1 e0 03          	shl    rax,0x3
  40ace2:	48 89 c2             	mov    rdx,rax
  40ace5:	48 c1 e2 05          	shl    rdx,0x5
  40ace9:	48 29 c2             	sub    rdx,rax
  40acec:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40acf0:	48 01 d0             	add    rax,rdx
  40acf3:	c7 80 a0 00 00 00 ff 	mov    DWORD PTR [rax+0xa0],0xffffffff
  40acfa:	ff ff ff 
  40acfd:	e9 a1 00 00 00       	jmp    40ada3 <checkcron+0xfa7>
  40ad02:	48 8d 85 b0 f1 ff ff 	lea    rax,[rbp-0xe50]
  40ad09:	48 89 c7             	mov    rdi,rax
  40ad0c:	e8 ff 6c ff ff       	call   401a10 <puts@plt>
  40ad11:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ad14:	48 98                	cdqe
  40ad16:	48 c1 e0 03          	shl    rax,0x3
  40ad1a:	48 89 c2             	mov    rdx,rax
  40ad1d:	48 c1 e2 05          	shl    rdx,0x5
  40ad21:	48 29 c2             	sub    rdx,rax
  40ad24:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ad28:	48 01 d0             	add    rax,rdx
  40ad2b:	48 c7 80 c0 00 00 00 	mov    QWORD PTR [rax+0xc0],0x4141f8
  40ad32:	f8 41 41 00 
  40ad36:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ad39:	48 98                	cdqe
  40ad3b:	48 c1 e0 03          	shl    rax,0x3
  40ad3f:	48 89 c2             	mov    rdx,rax
  40ad42:	48 c1 e2 05          	shl    rdx,0x5
  40ad46:	48 29 c2             	sub    rdx,rax
  40ad49:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ad4d:	48 01 d0             	add    rax,rdx
  40ad50:	c7 80 c8 00 00 00 03 	mov    DWORD PTR [rax+0xc8],0x3
  40ad57:	00 00 00 
  40ad5a:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ad5d:	48 98                	cdqe
  40ad5f:	48 c1 e0 03          	shl    rax,0x3
  40ad63:	48 89 c2             	mov    rdx,rax
  40ad66:	48 c1 e2 05          	shl    rdx,0x5
  40ad6a:	48 29 c2             	sub    rdx,rax
  40ad6d:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ad71:	48 01 d0             	add    rax,rdx
  40ad74:	48 c7 80 f0 00 00 00 	mov    QWORD PTR [rax+0xf0],0x618300
  40ad7b:	00 83 61 00 
  40ad7f:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  40ad82:	48 98                	cdqe
  40ad84:	48 c1 e0 03          	shl    rax,0x3
  40ad88:	48 89 c2             	mov    rdx,rax
  40ad8b:	48 c1 e2 05          	shl    rdx,0x5
  40ad8f:	48 29 c2             	sub    rdx,rax
  40ad92:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ad96:	48 01 d0             	add    rax,rdx
  40ad99:	c7 80 e8 00 00 00 04 	mov    DWORD PTR [rax+0xe8],0x4
  40ada0:	00 00 00 
  40ada3:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  40ada7:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  40adae:	48 89 c7             	mov    rdi,rax
  40adb1:	e8 4a 6d ff ff       	call   401b00 <mysql_fetch_row@plt>
  40adb6:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40adba:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  40adbf:	0f 85 da f9 ff ff    	jne    40a79f <checkcron+0x9a3>
  40adc5:	eb 35                	jmp    40adfc <checkcron+0x1000>
  40adc7:	bf 82 4d 41 00       	mov    edi,0x414d82
  40adcc:	e8 3f 6c ff ff       	call   401a10 <puts@plt>
  40add1:	bf 82 4d 41 00       	mov    edi,0x414d82
  40add6:	e8 95 96 ff ff       	call   404470 <WriteToLog>
  40addb:	8b 05 df e4 20 00    	mov    eax,DWORD PTR [rip+0x20e4df]        # 6192c0 <sendid>
  40ade1:	89 c6                	mov    esi,eax
  40ade3:	bf 90 4d 41 00       	mov    edi,0x414d90
  40ade8:	b8 00 00 00 00       	mov    eax,0x0
  40aded:	e8 7d 74 00 00       	call   41226f <db_query>
  40adf2:	b8 3c 00 00 00       	mov    eax,0x3c
  40adf7:	e9 11 01 00 00       	jmp    40af0d <checkcron+0x1111>
  40adfc:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  40ae03:	48 89 c7             	mov    rdi,rax
  40ae06:	e8 25 6d ff ff       	call   401b30 <mysql_free_result@plt>
  40ae0b:	8b 05 af e4 20 00    	mov    eax,DWORD PTR [rip+0x20e4af]        # 6192c0 <sendid>
  40ae11:	89 c6                	mov    esi,eax
  40ae13:	bf b8 4d 41 00       	mov    edi,0x414db8
  40ae18:	b8 00 00 00 00       	mov    eax,0x0
  40ae1d:	e8 4d 74 00 00       	call   41226f <db_query>
  40ae22:	8b 0d b8 e9 20 00    	mov    ecx,DWORD PTR [rip+0x20e9b8]        # 6197e0 <msglen>
  40ae28:	48 8b 05 a9 e9 20 00 	mov    rax,QWORD PTR [rip+0x20e9a9]        # 6197d8 <telhead>
  40ae2f:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40ae32:	8b 75 d4             	mov    esi,DWORD PTR [rbp-0x2c]
  40ae35:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40ae39:	41 89 c8             	mov    r8d,ecx
  40ae3c:	b9 00 85 61 00       	mov    ecx,0x618500
  40ae41:	48 89 c7             	mov    rdi,rax
  40ae44:	e8 6c e3 ff ff       	call   4091b5 <do_select>
  40ae49:	bf 00 00 00 00       	mov    edi,0x0
  40ae4e:	e8 4d 6a ff ff       	call   4018a0 <time@plt>
  40ae53:	48 89 c2             	mov    rdx,rax
  40ae56:	8b 05 64 e4 20 00    	mov    eax,DWORD PTR [rip+0x20e464]        # 6192c0 <sendid>
  40ae5c:	89 c6                	mov    esi,eax
  40ae5e:	bf f0 4d 41 00       	mov    edi,0x414df0
  40ae63:	b8 00 00 00 00       	mov    eax,0x0
  40ae68:	e8 02 74 00 00       	call   41226f <db_query>
  40ae6d:	8b 45 84             	mov    eax,DWORD PTR [rbp-0x7c]
  40ae70:	89 c6                	mov    esi,eax
  40ae72:	bf 29 4e 41 00       	mov    edi,0x414e29
  40ae77:	b8 00 00 00 00       	mov    eax,0x0
  40ae7c:	e8 0f 68 ff ff       	call   401690 <printf@plt>
  40ae81:	83 7d 84 07          	cmp    DWORD PTR [rbp-0x7c],0x7
  40ae85:	75 11                	jne    40ae98 <checkcron+0x109c>
  40ae87:	48 8b 05 82 d5 20 00 	mov    rax,QWORD PTR [rip+0x20d582]        # 618410 <auto_send>
  40ae8e:	48 89 c7             	mov    rdi,rax
  40ae91:	e8 38 04 00 00       	call   40b2ce <change_auto>
  40ae96:	eb 66                	jmp    40aefe <checkcron+0x1102>
  40ae98:	48 8b 05 71 d5 20 00 	mov    rax,QWORD PTR [rip+0x20d571]        # 618410 <auto_send>
  40ae9f:	48 85 c0             	test   rax,rax
  40aea2:	74 5a                	je     40aefe <checkcron+0x1102>
  40aea4:	48 8b 05 65 d5 20 00 	mov    rax,QWORD PTR [rip+0x20d565]        # 618410 <auto_send>
  40aeab:	8b 80 04 04 00 00    	mov    eax,DWORD PTR [rax+0x404]
  40aeb1:	83 f8 01             	cmp    eax,0x1
  40aeb4:	75 48                	jne    40aefe <checkcron+0x1102>
  40aeb6:	bf 40 4e 41 00       	mov    edi,0x414e40
  40aebb:	b8 00 00 00 00       	mov    eax,0x0
  40aec0:	e8 9e 75 00 00       	call   412463 <db_query_store_result>
  40aec5:	48 89 85 68 ff ff ff 	mov    QWORD PTR [rbp-0x98],rax
  40aecc:	48 8b 85 68 ff ff ff 	mov    rax,QWORD PTR [rbp-0x98]
  40aed3:	48 89 c7             	mov    rdi,rax
  40aed6:	e8 10 73 00 00       	call   4121eb <db_num_rows>
  40aedb:	83 f8 01             	cmp    eax,0x1
  40aede:	74 0f                	je     40aeef <checkcron+0x10f3>
  40aee0:	48 8b 05 29 d5 20 00 	mov    rax,QWORD PTR [rip+0x20d529]        # 618410 <auto_send>
  40aee7:	48 89 c7             	mov    rdi,rax
  40aeea:	e8 df 03 00 00       	call   40b2ce <change_auto>
  40aeef:	48 8b 85 68 ff ff ff 	mov    rax,QWORD PTR [rbp-0x98]
  40aef6:	48 89 c7             	mov    rdi,rax
  40aef9:	e8 3d 73 00 00       	call   41223b <db_free_result>
  40aefe:	bf 71 4e 41 00       	mov    edi,0x414e71
  40af03:	e8 08 6b ff ff       	call   401a10 <puts@plt>
  40af08:	b8 00 00 00 00       	mov    eax,0x0
  40af0d:	48 81 c4 70 0e 00 00 	add    rsp,0xe70
  40af14:	5b                   	pop    rbx
  40af15:	41 5c                	pop    r12
  40af17:	5d                   	pop    rbp
  40af18:	c3                   	ret

000000000040af19 <goipka_timeout>:
  40af19:	55                   	push   rbp
  40af1a:	48 89 e5             	mov    rbp,rsp
  40af1d:	48 83 ec 10          	sub    rsp,0x10
  40af21:	bf 00 00 00 00       	mov    edi,0x0
  40af26:	e8 75 69 ff ff       	call   4018a0 <time@plt>
  40af2b:	89 45 f4             	mov    DWORD PTR [rbp-0xc],eax
  40af2e:	8b 05 fc d4 20 00    	mov    eax,DWORD PTR [rip+0x20d4fc]        # 618430 <lasttime.5981>
  40af34:	8b 55 f4             	mov    edx,DWORD PTR [rbp-0xc]
  40af37:	29 c2                	sub    edx,eax
  40af39:	89 d0                	mov    eax,edx
  40af3b:	83 f8 05             	cmp    eax,0x5
  40af3e:	7f 05                	jg     40af45 <goipka_timeout+0x2c>
  40af40:	e9 8d 00 00 00       	jmp    40afd2 <goipka_timeout+0xb9>
  40af45:	8b 45 f4             	mov    eax,DWORD PTR [rbp-0xc]
  40af48:	89 05 e2 d4 20 00    	mov    DWORD PTR [rip+0x20d4e2],eax        # 618430 <lasttime.5981>
  40af4e:	48 8b 05 5b e3 20 00 	mov    rax,QWORD PTR [rip+0x20e35b]        # 6192b0 <phphead>
  40af55:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40af59:	bf 76 4e 41 00       	mov    edi,0x414e76
  40af5e:	e8 ad 6a ff ff       	call   401a10 <puts@plt>
  40af63:	8b 05 97 d4 20 00    	mov    eax,DWORD PTR [rip+0x20d497]        # 618400 <disable_status>
  40af69:	85 c0                	test   eax,eax
  40af6b:	74 07                	je     40af74 <goipka_timeout+0x5b>
  40af6d:	b8 98 00 00 00       	mov    eax,0x98
  40af72:	eb 05                	jmp    40af79 <goipka_timeout+0x60>
  40af74:	b8 5c 00 00 00       	mov    eax,0x5c
  40af79:	8b 4d f4             	mov    ecx,DWORD PTR [rbp-0xc]
  40af7c:	89 c2                	mov    edx,eax
  40af7e:	89 ce                	mov    esi,ecx
  40af80:	bf 88 4e 41 00       	mov    edi,0x414e88
  40af85:	b8 00 00 00 00       	mov    eax,0x0
  40af8a:	e8 e0 72 00 00       	call   41226f <db_query>
  40af8f:	eb 3a                	jmp    40afcb <goipka_timeout+0xb2>
  40af91:	8b 45 f4             	mov    eax,DWORD PTR [rbp-0xc]
  40af94:	48 63 d0             	movsxd rdx,eax
  40af97:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40af9b:	48 8b 40 28          	mov    rax,QWORD PTR [rax+0x28]
  40af9f:	48 29 c2             	sub    rdx,rax
  40afa2:	48 89 d0             	mov    rax,rdx
  40afa5:	48 3d b0 04 00 00    	cmp    rax,0x4b0
  40afab:	7e 12                	jle    40afbf <goipka_timeout+0xa6>
  40afad:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40afb1:	48 89 c7             	mov    rdi,rax
  40afb4:	e8 1b d1 ff ff       	call   4080d4 <del_phplist>
  40afb9:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40afbd:	eb 0c                	jmp    40afcb <goipka_timeout+0xb2>
  40afbf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40afc3:	48 8b 40 30          	mov    rax,QWORD PTR [rax+0x30]
  40afc7:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40afcb:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40afd0:	75 bf                	jne    40af91 <goipka_timeout+0x78>
  40afd2:	c9                   	leave
  40afd3:	c3                   	ret

000000000040afd4 <goipka_init>:
  40afd4:	55                   	push   rbp
  40afd5:	48 89 e5             	mov    rbp,rsp
  40afd8:	53                   	push   rbx
  40afd9:	48 83 ec 38          	sub    rsp,0x38
  40afdd:	bf 00 4f 41 00       	mov    edi,0x414f00
  40afe2:	b8 00 00 00 00       	mov    eax,0x0
  40afe7:	e8 83 72 00 00       	call   41226f <db_query>
  40afec:	bf 60 4f 41 00       	mov    edi,0x414f60
  40aff1:	b8 00 00 00 00       	mov    eax,0x0
  40aff6:	e8 74 72 00 00       	call   41226f <db_query>
  40affb:	bf a0 4f 41 00       	mov    edi,0x414fa0
  40b000:	b8 00 00 00 00       	mov    eax,0x0
  40b005:	e8 59 74 00 00       	call   412463 <db_query_store_result>
  40b00a:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40b00e:	bf 00 00 00 00       	mov    edi,0x0
  40b013:	e8 88 68 ff ff       	call   4018a0 <time@plt>
  40b018:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40b01c:	e9 ae 01 00 00       	jmp    40b1cf <goipka_init+0x1fb>
  40b021:	48 8b 05 e0 d3 20 00 	mov    rax,QWORD PTR [rip+0x20d3e0]        # 618408 <kahead>
  40b028:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40b02c:	eb 2b                	jmp    40b059 <goipka_init+0x85>
  40b02e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b032:	8b 58 08             	mov    ebx,DWORD PTR [rax+0x8]
  40b035:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40b039:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b03c:	48 89 c7             	mov    rdi,rax
  40b03f:	e8 ec 69 ff ff       	call   401a30 <atoi@plt>
  40b044:	39 c3                	cmp    ebx,eax
  40b046:	75 02                	jne    40b04a <goipka_init+0x76>
  40b048:	eb 16                	jmp    40b060 <goipka_init+0x8c>
  40b04a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b04e:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  40b055:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40b059:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40b05e:	75 ce                	jne    40b02e <goipka_init+0x5a>
  40b060:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40b065:	74 24                	je     40b08b <goipka_init+0xb7>
  40b067:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b06b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b06e:	48 89 c7             	mov    rdi,rax
  40b071:	e8 da 68 ff ff       	call   401950 <free@plt>
  40b076:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b07a:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  40b07e:	48 89 c7             	mov    rdi,rax
  40b081:	e8 ca 68 ff ff       	call   401950 <free@plt>
  40b086:	e9 a6 00 00 00       	jmp    40b131 <goipka_init+0x15d>
  40b08b:	be 01 00 00 00       	mov    esi,0x1
  40b090:	bf 58 01 00 00       	mov    edi,0x158
  40b095:	e8 46 67 ff ff       	call   4017e0 <calloc@plt>
  40b09a:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40b09e:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b0a2:	48 c7 40 20 00 00 00 	mov    QWORD PTR [rax+0x20],0x0
  40b0a9:	00 
  40b0aa:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b0ae:	48 c7 40 48 00 00 00 	mov    QWORD PTR [rax+0x48],0x0
  40b0b5:	00 
  40b0b6:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b0ba:	c7 40 5c ff ff ff ff 	mov    DWORD PTR [rax+0x5c],0xffffffff
  40b0c1:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  40b0c8:	eb 19                	jmp    40b0e3 <goipka_init+0x10f>
  40b0ca:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b0ce:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  40b0d1:	48 63 d2             	movsxd rdx,edx
  40b0d4:	48 83 c2 0c          	add    rdx,0xc
  40b0d8:	c7 04 90 e8 03 00 00 	mov    DWORD PTR [rax+rdx*4],0x3e8
  40b0df:	83 45 e4 01          	add    DWORD PTR [rbp-0x1c],0x1
  40b0e3:	83 7d e4 04          	cmp    DWORD PTR [rbp-0x1c],0x4
  40b0e7:	7e e1                	jle    40b0ca <goipka_init+0xf6>
  40b0e9:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40b0ed:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b0f0:	48 89 c7             	mov    rdi,rax
  40b0f3:	e8 38 69 ff ff       	call   401a30 <atoi@plt>
  40b0f8:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40b0fc:	89 42 08             	mov    DWORD PTR [rdx+0x8],eax
  40b0ff:	48 8b 15 02 d3 20 00 	mov    rdx,QWORD PTR [rip+0x20d302]        # 618408 <kahead>
  40b106:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b10a:	48 89 90 38 01 00 00 	mov    QWORD PTR [rax+0x138],rdx
  40b111:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b115:	48 89 05 ec d2 20 00 	mov    QWORD PTR [rip+0x20d2ec],rax        # 618408 <kahead>
  40b11c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b120:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  40b123:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40b127:	48 89 d6             	mov    rsi,rdx
  40b12a:	89 c7                	mov    edi,eax
  40b12c:	e8 54 80 ff ff       	call   403185 <send_line_add>
  40b131:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40b135:	48 83 c0 08          	add    rax,0x8
  40b139:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b13c:	48 89 c7             	mov    rdi,rax
  40b13f:	e8 7c 69 ff ff       	call   401ac0 <strdup@plt>
  40b144:	48 89 c2             	mov    rdx,rax
  40b147:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b14b:	48 89 10             	mov    QWORD PTR [rax],rdx
  40b14e:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40b152:	48 83 c0 10          	add    rax,0x10
  40b156:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b159:	48 89 c7             	mov    rdi,rax
  40b15c:	e8 5f 69 ff ff       	call   401ac0 <strdup@plt>
  40b161:	48 89 c2             	mov    rdx,rax
  40b164:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b168:	48 89 50 18          	mov    QWORD PTR [rax+0x18],rdx
  40b16c:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40b170:	48 83 c0 18          	add    rax,0x18
  40b174:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b177:	48 89 c7             	mov    rdi,rax
  40b17a:	e8 b1 68 ff ff       	call   401a30 <atoi@plt>
  40b17f:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40b183:	89 42 0c             	mov    DWORD PTR [rdx+0xc],eax
  40b186:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40b18a:	48 83 c0 28          	add    rax,0x28
  40b18e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b191:	48 89 c7             	mov    rdi,rax
  40b194:	e8 97 68 ff ff       	call   401a30 <atoi@plt>
  40b199:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40b19d:	89 42 10             	mov    DWORD PTR [rdx+0x10],eax
  40b1a0:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40b1a4:	48 83 c0 30          	add    rax,0x30
  40b1a8:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b1ab:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40b1af:	48 81 c2 b8 00 00 00 	add    rdx,0xb8
  40b1b6:	48 89 c6             	mov    rsi,rax
  40b1b9:	48 89 d7             	mov    rdi,rdx
  40b1bc:	e8 ef 66 ff ff       	call   4018b0 <strcpy@plt>
  40b1c1:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b1c5:	c7 80 50 01 00 00 01 	mov    DWORD PTR [rax+0x150],0x1
  40b1cc:	00 00 00 
  40b1cf:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40b1d3:	48 89 c7             	mov    rdi,rax
  40b1d6:	e8 38 70 00 00       	call   412213 <db_fetch_row>
  40b1db:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40b1df:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40b1e4:	0f 85 37 fe ff ff    	jne    40b021 <goipka_init+0x4d>
  40b1ea:	48 8b 05 17 d2 20 00 	mov    rax,QWORD PTR [rip+0x20d217]        # 618408 <kahead>
  40b1f1:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40b1f5:	eb 6a                	jmp    40b261 <goipka_init+0x28d>
  40b1f7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b1fb:	8b 80 50 01 00 00    	mov    eax,DWORD PTR [rax+0x150]
  40b201:	85 c0                	test   eax,eax
  40b203:	75 3f                	jne    40b244 <goipka_init+0x270>
  40b205:	48 8b 05 7c d2 20 00 	mov    rax,QWORD PTR [rip+0x20d27c]        # 618488 <send_line_head>
  40b20c:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40b210:	eb 2b                	jmp    40b23d <goipka_init+0x269>
  40b212:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b216:	8b 10                	mov    edx,DWORD PTR [rax]
  40b218:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b21c:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  40b21f:	39 c2                	cmp    edx,eax
  40b221:	75 0e                	jne    40b231 <goipka_init+0x25d>
  40b223:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b227:	48 89 c7             	mov    rdi,rax
  40b22a:	e8 ba 7b ff ff       	call   402de9 <send_line_delete>
  40b22f:	eb 13                	jmp    40b244 <goipka_init+0x270>
  40b231:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b235:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
  40b239:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40b23d:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40b242:	75 ce                	jne    40b212 <goipka_init+0x23e>
  40b244:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b248:	c7 80 50 01 00 00 00 	mov    DWORD PTR [rax+0x150],0x0
  40b24f:	00 00 00 
  40b252:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b256:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  40b25d:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40b261:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40b266:	75 8f                	jne    40b1f7 <goipka_init+0x223>
  40b268:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40b26c:	48 89 c7             	mov    rdi,rax
  40b26f:	e8 c7 6f 00 00       	call   41223b <db_free_result>
  40b274:	b8 00 00 00 00       	mov    eax,0x0
  40b279:	48 83 c4 38          	add    rsp,0x38
  40b27d:	5b                   	pop    rbx
  40b27e:	5d                   	pop    rbp
  40b27f:	c3                   	ret

000000000040b280 <add_auto_reply>:
  40b280:	55                   	push   rbp
  40b281:	48 89 e5             	mov    rbp,rsp
  40b284:	48 83 ec 20          	sub    rsp,0x20
  40b288:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  40b28c:	48 89 75 f0          	mov    QWORD PTR [rbp-0x10],rsi
  40b290:	89 55 ec             	mov    DWORD PTR [rbp-0x14],edx
  40b293:	bf 00 00 00 00       	mov    edi,0x0
  40b298:	e8 03 66 ff ff       	call   4018a0 <time@plt>
  40b29d:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  40b2a1:	48 81 c2 28 04 00 00 	add    rdx,0x428
  40b2a8:	8b 75 ec             	mov    esi,DWORD PTR [rbp-0x14]
  40b2ab:	48 8b 4d f0          	mov    rcx,QWORD PTR [rbp-0x10]
  40b2af:	41 89 f1             	mov    r9d,esi
  40b2b2:	49 89 c8             	mov    r8,rcx
  40b2b5:	48 89 c1             	mov    rcx,rax
  40b2b8:	be 05 00 00 00       	mov    esi,0x5
  40b2bd:	bf f8 4f 41 00       	mov    edi,0x414ff8
  40b2c2:	b8 00 00 00 00       	mov    eax,0x0
  40b2c7:	e8 a3 6f 00 00       	call   41226f <db_query>
  40b2cc:	c9                   	leave
  40b2cd:	c3                   	ret

000000000040b2ce <change_auto>:
  40b2ce:	55                   	push   rbp
  40b2cf:	48 89 e5             	mov    rbp,rsp
  40b2d2:	53                   	push   rbx
  40b2d3:	48 83 ec 18          	sub    rsp,0x18
  40b2d7:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  40b2db:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b2df:	8b 80 04 04 00 00    	mov    eax,DWORD PTR [rax+0x404]
  40b2e5:	89 c6                	mov    esi,eax
  40b2e7:	bf 4b 50 41 00       	mov    edi,0x41504b
  40b2ec:	b8 00 00 00 00       	mov    eax,0x0
  40b2f1:	e8 9a 63 ff ff       	call   401690 <printf@plt>
  40b2f6:	bf 60 50 41 00       	mov    edi,0x415060
  40b2fb:	b8 00 00 00 00       	mov    eax,0x0
  40b300:	e8 6a 6f 00 00       	call   41226f <db_query>
  40b305:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b309:	8b 80 04 04 00 00    	mov    eax,DWORD PTR [rax+0x404]
  40b30f:	85 c0                	test   eax,eax
  40b311:	74 4c                	je     40b35f <change_auto+0x91>
  40b313:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b317:	48 8d 98 08 04 00 00 	lea    rbx,[rax+0x408]
  40b31e:	bf 00 00 00 00       	mov    edi,0x0
  40b323:	e8 78 65 ff ff       	call   4018a0 <time@plt>
  40b328:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40b32c:	8b 92 28 06 00 00    	mov    edx,DWORD PTR [rdx+0x628]
  40b332:	48 63 d2             	movsxd rdx,edx
  40b335:	48 01 c2             	add    rdx,rax
  40b338:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b33c:	48 05 28 04 00 00    	add    rax,0x428
  40b342:	49 89 d8             	mov    r8,rbx
  40b345:	48 89 d1             	mov    rcx,rdx
  40b348:	48 89 c2             	mov    rdx,rax
  40b34b:	be 07 00 00 00       	mov    esi,0x7
  40b350:	bf 90 50 41 00       	mov    edi,0x415090
  40b355:	b8 00 00 00 00       	mov    eax,0x0
  40b35a:	e8 10 6f 00 00       	call   41226f <db_query>
  40b35f:	48 83 c4 18          	add    rsp,0x18
  40b363:	5b                   	pop    rbx
  40b364:	5d                   	pop    rbp
  40b365:	c3                   	ret

000000000040b366 <auto_send_init>:
  40b366:	55                   	push   rbp
  40b367:	48 89 e5             	mov    rbp,rsp
  40b36a:	53                   	push   rbx
  40b36b:	48 83 ec 28          	sub    rsp,0x28
  40b36f:	bf d8 50 41 00       	mov    edi,0x4150d8
  40b374:	b8 00 00 00 00       	mov    eax,0x0
  40b379:	e8 e5 70 00 00       	call   412463 <db_query_store_result>
  40b37e:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40b382:	bf 60 50 41 00       	mov    edi,0x415060
  40b387:	b8 00 00 00 00       	mov    eax,0x0
  40b38c:	e8 de 6e 00 00       	call   41226f <db_query>
  40b391:	bf 00 00 00 00       	mov    edi,0x0
  40b396:	e8 05 65 ff ff       	call   4018a0 <time@plt>
  40b39b:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  40b39f:	e9 00 02 00 00       	jmp    40b5a4 <auto_send_init+0x23e>
  40b3a4:	48 8b 05 65 d0 20 00 	mov    rax,QWORD PTR [rip+0x20d065]        # 618410 <auto_send>
  40b3ab:	48 85 c0             	test   rax,rax
  40b3ae:	75 16                	jne    40b3c6 <auto_send_init+0x60>
  40b3b0:	be 01 00 00 00       	mov    esi,0x1
  40b3b5:	bf 50 08 00 00       	mov    edi,0x850
  40b3ba:	e8 21 64 ff ff       	call   4017e0 <calloc@plt>
  40b3bf:	48 89 05 4a d0 20 00 	mov    QWORD PTR [rip+0x20d04a],rax        # 618410 <auto_send>
  40b3c6:	48 8b 1d 43 d0 20 00 	mov    rbx,QWORD PTR [rip+0x20d043]        # 618410 <auto_send>
  40b3cd:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b3d1:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b3d4:	48 89 c7             	mov    rdi,rax
  40b3d7:	e8 54 66 ff ff       	call   401a30 <atoi@plt>
  40b3dc:	89 03                	mov    DWORD PTR [rbx],eax
  40b3de:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b3e2:	48 83 c0 08          	add    rax,0x8
  40b3e6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b3e9:	48 8b 15 20 d0 20 00 	mov    rdx,QWORD PTR [rip+0x20d020]        # 618410 <auto_send>
  40b3f0:	48 8d 4a 04          	lea    rcx,[rdx+0x4]
  40b3f4:	ba 00 02 00 00       	mov    edx,0x200
  40b3f9:	48 89 c6             	mov    rsi,rax
  40b3fc:	48 89 cf             	mov    rdi,rcx
  40b3ff:	e8 9c 63 ff ff       	call   4017a0 <strncpy@plt>
  40b404:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b408:	48 83 c0 10          	add    rax,0x10
  40b40c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b40f:	48 8b 15 fa cf 20 00 	mov    rdx,QWORD PTR [rip+0x20cffa]        # 618410 <auto_send>
  40b416:	48 8d 8a 04 02 00 00 	lea    rcx,[rdx+0x204]
  40b41d:	ba 00 02 00 00       	mov    edx,0x200
  40b422:	48 89 c6             	mov    rsi,rax
  40b425:	48 89 cf             	mov    rdi,rcx
  40b428:	e8 73 63 ff ff       	call   4017a0 <strncpy@plt>
  40b42d:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b431:	48 83 c0 20          	add    rax,0x20
  40b435:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b438:	48 8b 15 d1 cf 20 00 	mov    rdx,QWORD PTR [rip+0x20cfd1]        # 618410 <auto_send>
  40b43f:	48 8d 8a 08 04 00 00 	lea    rcx,[rdx+0x408]
  40b446:	ba 20 00 00 00       	mov    edx,0x20
  40b44b:	48 89 c6             	mov    rsi,rax
  40b44e:	48 89 cf             	mov    rdi,rcx
  40b451:	e8 4a 63 ff ff       	call   4017a0 <strncpy@plt>
  40b456:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b45a:	48 83 c0 28          	add    rax,0x28
  40b45e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b461:	48 8b 15 a8 cf 20 00 	mov    rdx,QWORD PTR [rip+0x20cfa8]        # 618410 <auto_send>
  40b468:	48 8d 8a 28 04 00 00 	lea    rcx,[rdx+0x428]
  40b46f:	ba 00 02 00 00       	mov    edx,0x200
  40b474:	48 89 c6             	mov    rsi,rax
  40b477:	48 89 cf             	mov    rdi,rcx
  40b47a:	e8 21 63 ff ff       	call   4017a0 <strncpy@plt>
  40b47f:	48 8b 05 8a cf 20 00 	mov    rax,QWORD PTR [rip+0x20cf8a]        # 618410 <auto_send>
  40b486:	8b 80 28 06 00 00    	mov    eax,DWORD PTR [rax+0x628]
  40b48c:	89 45 d4             	mov    DWORD PTR [rbp-0x2c],eax
  40b48f:	48 8b 1d 7a cf 20 00 	mov    rbx,QWORD PTR [rip+0x20cf7a]        # 618410 <auto_send>
  40b496:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b49a:	48 83 c0 30          	add    rax,0x30
  40b49e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b4a1:	48 89 c7             	mov    rdi,rax
  40b4a4:	e8 87 65 ff ff       	call   401a30 <atoi@plt>
  40b4a9:	c1 e0 02             	shl    eax,0x2
  40b4ac:	89 c2                	mov    edx,eax
  40b4ae:	c1 e2 04             	shl    edx,0x4
  40b4b1:	29 c2                	sub    edx,eax
  40b4b3:	89 d0                	mov    eax,edx
  40b4b5:	89 83 28 06 00 00    	mov    DWORD PTR [rbx+0x628],eax
  40b4bb:	48 8b 05 4e cf 20 00 	mov    rax,QWORD PTR [rip+0x20cf4e]        # 618410 <auto_send>
  40b4c2:	8b 98 04 04 00 00    	mov    ebx,DWORD PTR [rax+0x404]
  40b4c8:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b4cc:	48 83 c0 18          	add    rax,0x18
  40b4d0:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b4d3:	48 89 c7             	mov    rdi,rax
  40b4d6:	e8 55 65 ff ff       	call   401a30 <atoi@plt>
  40b4db:	39 c3                	cmp    ebx,eax
  40b4dd:	75 24                	jne    40b503 <auto_send_init+0x19d>
  40b4df:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b4e3:	48 83 c0 30          	add    rax,0x30
  40b4e7:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b4ea:	48 89 c7             	mov    rdi,rax
  40b4ed:	e8 3e 65 ff ff       	call   401a30 <atoi@plt>
  40b4f2:	c1 e0 02             	shl    eax,0x2
  40b4f5:	89 c2                	mov    edx,eax
  40b4f7:	c1 e2 04             	shl    edx,0x4
  40b4fa:	29 c2                	sub    edx,eax
  40b4fc:	89 d0                	mov    eax,edx
  40b4fe:	3b 45 d4             	cmp    eax,DWORD PTR [rbp-0x2c]
  40b501:	7d 2f                	jge    40b532 <auto_send_init+0x1cc>
  40b503:	48 8b 1d 06 cf 20 00 	mov    rbx,QWORD PTR [rip+0x20cf06]        # 618410 <auto_send>
  40b50a:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b50e:	48 83 c0 18          	add    rax,0x18
  40b512:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b515:	48 89 c7             	mov    rdi,rax
  40b518:	e8 13 65 ff ff       	call   401a30 <atoi@plt>
  40b51d:	89 83 04 04 00 00    	mov    DWORD PTR [rbx+0x404],eax
  40b523:	48 8b 05 e6 ce 20 00 	mov    rax,QWORD PTR [rip+0x20cee6]        # 618410 <auto_send>
  40b52a:	48 89 c7             	mov    rdi,rax
  40b52d:	e8 9c fd ff ff       	call   40b2ce <change_auto>
  40b532:	48 8b 1d d7 ce 20 00 	mov    rbx,QWORD PTR [rip+0x20ced7]        # 618410 <auto_send>
  40b539:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b53d:	48 83 c0 18          	add    rax,0x18
  40b541:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b544:	48 89 c7             	mov    rdi,rax
  40b547:	e8 e4 64 ff ff       	call   401a30 <atoi@plt>
  40b54c:	89 83 04 04 00 00    	mov    DWORD PTR [rbx+0x404],eax
  40b552:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b556:	48 83 c0 38          	add    rax,0x38
  40b55a:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b55d:	48 8b 15 ac ce 20 00 	mov    rdx,QWORD PTR [rip+0x20ceac]        # 618410 <auto_send>
  40b564:	48 8d 8a 30 06 00 00 	lea    rcx,[rdx+0x630]
  40b56b:	ba 20 00 00 00       	mov    edx,0x20
  40b570:	48 89 c6             	mov    rsi,rax
  40b573:	48 89 cf             	mov    rdi,rcx
  40b576:	e8 25 62 ff ff       	call   4017a0 <strncpy@plt>
  40b57b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40b57f:	48 83 c0 40          	add    rax,0x40
  40b583:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b586:	48 8b 15 83 ce 20 00 	mov    rdx,QWORD PTR [rip+0x20ce83]        # 618410 <auto_send>
  40b58d:	48 8d 8a 50 06 00 00 	lea    rcx,[rdx+0x650]
  40b594:	ba 00 02 00 00       	mov    edx,0x200
  40b599:	48 89 c6             	mov    rsi,rax
  40b59c:	48 89 cf             	mov    rdi,rcx
  40b59f:	e8 fc 61 ff ff       	call   4017a0 <strncpy@plt>
  40b5a4:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b5a8:	48 89 c7             	mov    rdi,rax
  40b5ab:	e8 63 6c 00 00       	call   412213 <db_fetch_row>
  40b5b0:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40b5b4:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40b5b9:	0f 85 e5 fd ff ff    	jne    40b3a4 <auto_send_init+0x3e>
  40b5bf:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40b5c3:	48 89 c7             	mov    rdi,rax
  40b5c6:	e8 70 6c 00 00       	call   41223b <db_free_result>
  40b5cb:	b8 00 00 00 00       	mov    eax,0x0
  40b5d0:	48 83 c4 28          	add    rsp,0x28
  40b5d4:	5b                   	pop    rbx
  40b5d5:	5d                   	pop    rbp
  40b5d6:	c3                   	ret

000000000040b5d7 <real_main>:
  40b5d7:	55                   	push   rbp
  40b5d8:	48 89 e5             	mov    rbp,rsp
  40b5db:	48 81 ec 30 0f 00 00 	sub    rsp,0xf30
  40b5e2:	89 bd dc f0 ff ff    	mov    DWORD PTR [rbp-0xf24],edi
  40b5e8:	48 89 b5 d0 f0 ff ff 	mov    QWORD PTR [rbp-0xf30],rsi
  40b5ef:	48 c7 85 90 fe ff ff 	mov    QWORD PTR [rbp-0x170],0x0
  40b5f6:	00 00 00 00 
  40b5fa:	48 c7 85 98 fe ff ff 	mov    QWORD PTR [rbp-0x168],0x0
  40b601:	00 00 00 00 
  40b605:	48 c7 45 e8 3c 00 00 	mov    QWORD PTR [rbp-0x18],0x3c
  40b60c:	00 
  40b60d:	83 bd dc f0 ff ff 01 	cmp    DWORD PTR [rbp-0xf24],0x1
  40b614:	7e 12                	jle    40b628 <real_main+0x51>
  40b616:	48 8b 85 d0 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf30]
  40b61d:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
  40b621:	48 89 05 78 cc 20 00 	mov    QWORD PTR [rip+0x20cc78],rax        # 6182a0 <logfile>
  40b628:	83 bd dc f0 ff ff 00 	cmp    DWORD PTR [rbp-0xf24],0x0
  40b62f:	7e 14                	jle    40b645 <real_main+0x6e>
  40b631:	48 8b 85 d0 f0 ff ff 	mov    rax,QWORD PTR [rbp-0xf30]
  40b638:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40b63b:	48 89 c7             	mov    rdi,rax
  40b63e:	e8 cf 04 00 00       	call   40bb12 <getcfg>
  40b643:	eb 0a                	jmp    40b64f <real_main+0x78>
  40b645:	bf 00 00 00 00       	mov    edi,0x0
  40b64a:	e8 c3 04 00 00       	call   40bb12 <getcfg>
  40b64f:	b9 b6 3f 41 00       	mov    ecx,0x413fb6
  40b654:	ba 1b 08 00 00       	mov    edx,0x81b
  40b659:	be 6b 51 41 00       	mov    esi,0x41516b
  40b65e:	bf 14 52 41 00       	mov    edi,0x415214
  40b663:	b8 00 00 00 00       	mov    eax,0x0
  40b668:	e8 8b 0d 00 00       	call   40c3f8 <dlog>
  40b66d:	b8 00 00 00 00       	mov    eax,0x0
  40b672:	e8 c9 6f 00 00       	call   412640 <db_init>
  40b677:	b9 b6 3f 41 00       	mov    ecx,0x413fb6
  40b67c:	ba 1d 08 00 00       	mov    edx,0x81d
  40b681:	be 6b 51 41 00       	mov    esi,0x41516b
  40b686:	bf 14 52 41 00       	mov    edi,0x415214
  40b68b:	b8 00 00 00 00       	mov    eax,0x0
  40b690:	e8 63 0d 00 00       	call   40c3f8 <dlog>
  40b695:	b8 00 00 00 00       	mov    eax,0x0
  40b69a:	e8 35 f9 ff ff       	call   40afd4 <goipka_init>
  40b69f:	b9 b6 3f 41 00       	mov    ecx,0x413fb6
  40b6a4:	ba 1f 08 00 00       	mov    edx,0x81f
  40b6a9:	be 6b 51 41 00       	mov    esi,0x41516b
  40b6ae:	bf 14 52 41 00       	mov    edi,0x415214
  40b6b3:	b8 00 00 00 00       	mov    eax,0x0
  40b6b8:	e8 3b 0d 00 00       	call   40c3f8 <dlog>
  40b6bd:	b8 00 00 00 00       	mov    eax,0x0
  40b6c2:	e8 9f fc ff ff       	call   40b366 <auto_send_init>
  40b6c7:	b9 b6 3f 41 00       	mov    ecx,0x413fb6
  40b6cc:	ba 21 08 00 00       	mov    edx,0x821
  40b6d1:	be 6b 51 41 00       	mov    esi,0x41516b
  40b6d6:	bf 14 52 41 00       	mov    edi,0x415214
  40b6db:	b8 00 00 00 00       	mov    eax,0x0
  40b6e0:	e8 13 0d 00 00       	call   40c3f8 <dlog>
  40b6e5:	b8 00 00 00 00       	mov    eax,0x0
  40b6ea:	e8 45 4e 00 00       	call   410534 <auto_ussd_init>
  40b6ef:	b9 b6 3f 41 00       	mov    ecx,0x413fb6
  40b6f4:	ba 23 08 00 00       	mov    edx,0x823
  40b6f9:	be 6b 51 41 00       	mov    esi,0x41516b
  40b6fe:	bf 14 52 41 00       	mov    edi,0x415214
  40b703:	b8 00 00 00 00       	mov    eax,0x0
  40b708:	e8 eb 0c 00 00       	call   40c3f8 <dlog>
  40b70d:	b8 00 00 00 00       	mov    eax,0x0
  40b712:	e8 d1 8b ff ff       	call   4042e8 <report_init>
  40b717:	b9 b6 3f 41 00       	mov    ecx,0x413fb6
  40b71c:	ba 25 08 00 00       	mov    edx,0x825
  40b721:	be 6b 51 41 00       	mov    esi,0x41516b
  40b726:	bf 14 52 41 00       	mov    edi,0x415214
  40b72b:	b8 00 00 00 00       	mov    eax,0x0
  40b730:	e8 c3 0c 00 00       	call   40c3f8 <dlog>
  40b735:	b8 00 00 00 00       	mov    eax,0x0
  40b73a:	e8 9f 8e ff ff       	call   4045de <set_disable_status>
  40b73f:	b9 b6 3f 41 00       	mov    ecx,0x413fb6
  40b744:	ba 27 08 00 00       	mov    edx,0x827
  40b749:	be 6b 51 41 00       	mov    esi,0x41516b
  40b74e:	bf 14 52 41 00       	mov    edi,0x415214
  40b753:	b8 00 00 00 00       	mov    eax,0x0
  40b758:	e8 9b 0c 00 00       	call   40c3f8 <dlog>
  40b75d:	66 c7 45 b0 02 00    	mov    WORD PTR [rbp-0x50],0x2
  40b763:	bf 00 00 00 00       	mov    edi,0x0
  40b768:	e8 c3 60 ff ff       	call   401830 <htonl@plt>
  40b76d:	89 45 b4             	mov    DWORD PTR [rbp-0x4c],eax
  40b770:	8b 05 5e cb 20 00    	mov    eax,DWORD PTR [rip+0x20cb5e]        # 6182d4 <phpport>
  40b776:	0f b7 c0             	movzx  eax,ax
  40b779:	89 c7                	mov    edi,eax
  40b77b:	e8 20 5f ff ff       	call   4016a0 <htons@plt>
  40b780:	66 89 45 b2          	mov    WORD PTR [rbp-0x4e],ax
  40b784:	ba 00 00 00 00       	mov    edx,0x0
  40b789:	be 02 00 00 00       	mov    esi,0x2
  40b78e:	bf 02 00 00 00       	mov    edi,0x2
  40b793:	e8 78 5f ff ff       	call   401710 <socket@plt>
  40b798:	89 05 4a e0 20 00    	mov    DWORD PTR [rip+0x20e04a],eax        # 6197e8 <phpsock>
  40b79e:	8b 05 44 e0 20 00    	mov    eax,DWORD PTR [rip+0x20e044]        # 6197e8 <phpsock>
  40b7a4:	85 c0                	test   eax,eax
  40b7a6:	79 14                	jns    40b7bc <real_main+0x1e5>
  40b7a8:	bf 76 51 41 00       	mov    edi,0x415176
  40b7ad:	e8 be 60 ff ff       	call   401870 <perror@plt>
  40b7b2:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40b7b7:	e9 54 03 00 00       	jmp    40bb10 <real_main+0x539>
  40b7bc:	8b 05 26 e0 20 00    	mov    eax,DWORD PTR [rip+0x20e026]        # 6197e8 <phpsock>
  40b7c2:	48 8d 4d b0          	lea    rcx,[rbp-0x50]
  40b7c6:	ba 10 00 00 00       	mov    edx,0x10
  40b7cb:	48 89 ce             	mov    rsi,rcx
  40b7ce:	89 c7                	mov    edi,eax
  40b7d0:	e8 fb 5e ff ff       	call   4016d0 <bind@plt>
  40b7d5:	85 c0                	test   eax,eax
  40b7d7:	79 14                	jns    40b7ed <real_main+0x216>
  40b7d9:	bf 84 51 41 00       	mov    edi,0x415184
  40b7de:	e8 8d 60 ff ff       	call   401870 <perror@plt>
  40b7e3:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40b7e8:	e9 23 03 00 00       	jmp    40bb10 <real_main+0x539>
  40b7ed:	b8 00 00 00 00       	mov    eax,0x0
  40b7f2:	ba 10 00 00 00       	mov    edx,0x10
  40b7f7:	48 8d b5 a0 fe ff ff 	lea    rsi,[rbp-0x160]
  40b7fe:	48 89 d1             	mov    rcx,rdx
  40b801:	48 89 f7             	mov    rdi,rsi
  40b804:	fc                   	cld
  40b805:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40b808:	89 f8                	mov    eax,edi
  40b80a:	89 ca                	mov    edx,ecx
  40b80c:	89 55 e4             	mov    DWORD PTR [rbp-0x1c],edx
  40b80f:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  40b812:	c7 45 dc ff ff ff ff 	mov    DWORD PTR [rbp-0x24],0xffffffff
  40b819:	8b 05 c9 df 20 00    	mov    eax,DWORD PTR [rip+0x20dfc9]        # 6197e8 <phpsock>
  40b81f:	8d 50 3f             	lea    edx,[rax+0x3f]
  40b822:	85 c0                	test   eax,eax
  40b824:	0f 48 c2             	cmovs  eax,edx
  40b827:	c1 f8 06             	sar    eax,0x6
  40b82a:	48 63 d0             	movsxd rdx,eax
  40b82d:	48 8b b4 d5 a0 fe ff 	mov    rsi,QWORD PTR [rbp+rdx*8-0x160]
  40b834:	ff 
  40b835:	8b 15 ad df 20 00    	mov    edx,DWORD PTR [rip+0x20dfad]        # 6197e8 <phpsock>
  40b83b:	89 d1                	mov    ecx,edx
  40b83d:	c1 f9 1f             	sar    ecx,0x1f
  40b840:	c1 e9 1a             	shr    ecx,0x1a
  40b843:	01 ca                	add    edx,ecx
  40b845:	83 e2 3f             	and    edx,0x3f
  40b848:	29 ca                	sub    edx,ecx
  40b84a:	bf 01 00 00 00       	mov    edi,0x1
  40b84f:	89 d1                	mov    ecx,edx
  40b851:	48 d3 e7             	shl    rdi,cl
  40b854:	48 89 fa             	mov    rdx,rdi
  40b857:	48 09 f2             	or     rdx,rsi
  40b85a:	48 98                	cdqe
  40b85c:	48 89 94 c5 a0 fe ff 	mov    QWORD PTR [rbp+rax*8-0x160],rdx
  40b863:	ff 
  40b864:	8b 05 7e df 20 00    	mov    eax,DWORD PTR [rip+0x20df7e]        # 6197e8 <phpsock>
  40b86a:	83 c0 01             	add    eax,0x1
  40b86d:	89 45 dc             	mov    DWORD PTR [rbp-0x24],eax
  40b870:	bf 00 00 00 00       	mov    edi,0x0
  40b875:	e8 26 60 ff ff       	call   4018a0 <time@plt>
  40b87a:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40b87e:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40b882:	89 c7                	mov    edi,eax
  40b884:	e8 57 60 ff ff       	call   4018e0 <srand@plt>
  40b889:	48 c7 85 90 fe ff ff 	mov    QWORD PTR [rbp-0x170],0x2
  40b890:	02 00 00 00 
  40b894:	b9 b6 3f 41 00       	mov    ecx,0x413fb6
  40b899:	ba 3f 08 00 00       	mov    edx,0x83f
  40b89e:	be 6b 51 41 00       	mov    esi,0x41516b
  40b8a3:	bf 14 52 41 00       	mov    edi,0x415214
  40b8a8:	b8 00 00 00 00       	mov    eax,0x0
  40b8ad:	e8 46 0b 00 00       	call   40c3f8 <dlog>
  40b8b2:	48 c7 85 98 fe ff ff 	mov    QWORD PTR [rbp-0x168],0x0
  40b8b9:	00 00 00 00 
  40b8bd:	48 8b 95 98 fe ff ff 	mov    rdx,QWORD PTR [rbp-0x168]
  40b8c4:	48 8b 85 90 fe ff ff 	mov    rax,QWORD PTR [rbp-0x170]
  40b8cb:	48 89 c6             	mov    rsi,rax
  40b8ce:	bf 90 51 41 00       	mov    edi,0x415190
  40b8d3:	b8 00 00 00 00       	mov    eax,0x0
  40b8d8:	e8 b3 5d ff ff       	call   401690 <printf@plt>
  40b8dd:	48 8b 85 a0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x160]
  40b8e4:	48 89 85 20 ff ff ff 	mov    QWORD PTR [rbp-0xe0],rax
  40b8eb:	48 8b 85 a8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x158]
  40b8f2:	48 89 85 28 ff ff ff 	mov    QWORD PTR [rbp-0xd8],rax
  40b8f9:	48 8b 85 b0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x150]
  40b900:	48 89 85 30 ff ff ff 	mov    QWORD PTR [rbp-0xd0],rax
  40b907:	48 8b 85 b8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x148]
  40b90e:	48 89 85 38 ff ff ff 	mov    QWORD PTR [rbp-0xc8],rax
  40b915:	48 8b 85 c0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x140]
  40b91c:	48 89 85 40 ff ff ff 	mov    QWORD PTR [rbp-0xc0],rax
  40b923:	48 8b 85 c8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x138]
  40b92a:	48 89 85 48 ff ff ff 	mov    QWORD PTR [rbp-0xb8],rax
  40b931:	48 8b 85 d0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x130]
  40b938:	48 89 85 50 ff ff ff 	mov    QWORD PTR [rbp-0xb0],rax
  40b93f:	48 8b 85 d8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x128]
  40b946:	48 89 85 58 ff ff ff 	mov    QWORD PTR [rbp-0xa8],rax
  40b94d:	48 8b 85 e0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x120]
  40b954:	48 89 85 60 ff ff ff 	mov    QWORD PTR [rbp-0xa0],rax
  40b95b:	48 8b 85 e8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x118]
  40b962:	48 89 85 68 ff ff ff 	mov    QWORD PTR [rbp-0x98],rax
  40b969:	48 8b 85 f0 fe ff ff 	mov    rax,QWORD PTR [rbp-0x110]
  40b970:	48 89 85 70 ff ff ff 	mov    QWORD PTR [rbp-0x90],rax
  40b977:	48 8b 85 f8 fe ff ff 	mov    rax,QWORD PTR [rbp-0x108]
  40b97e:	48 89 85 78 ff ff ff 	mov    QWORD PTR [rbp-0x88],rax
  40b985:	48 8b 85 00 ff ff ff 	mov    rax,QWORD PTR [rbp-0x100]
  40b98c:	48 89 45 80          	mov    QWORD PTR [rbp-0x80],rax
  40b990:	48 8b 85 08 ff ff ff 	mov    rax,QWORD PTR [rbp-0xf8]
  40b997:	48 89 45 88          	mov    QWORD PTR [rbp-0x78],rax
  40b99b:	48 8b 85 10 ff ff ff 	mov    rax,QWORD PTR [rbp-0xf0]
  40b9a2:	48 89 45 90          	mov    QWORD PTR [rbp-0x70],rax
  40b9a6:	48 8b 85 18 ff ff ff 	mov    rax,QWORD PTR [rbp-0xe8]
  40b9ad:	48 89 45 98          	mov    QWORD PTR [rbp-0x68],rax
  40b9b1:	48 8d 95 90 fe ff ff 	lea    rdx,[rbp-0x170]
  40b9b8:	48 8d b5 20 ff ff ff 	lea    rsi,[rbp-0xe0]
  40b9bf:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40b9c2:	49 89 d0             	mov    r8,rdx
  40b9c5:	b9 00 00 00 00       	mov    ecx,0x0
  40b9ca:	ba 00 00 00 00       	mov    edx,0x0
  40b9cf:	89 c7                	mov    edi,eax
  40b9d1:	e8 ea 5e ff ff       	call   4018c0 <select@plt>
  40b9d6:	89 45 d8             	mov    DWORD PTR [rbp-0x28],eax
  40b9d9:	8b 45 d8             	mov    eax,DWORD PTR [rbp-0x28]
  40b9dc:	89 c6                	mov    esi,eax
  40b9de:	bf a3 51 41 00       	mov    edi,0x4151a3
  40b9e3:	b8 00 00 00 00       	mov    eax,0x0
  40b9e8:	e8 a3 5c ff ff       	call   401690 <printf@plt>
  40b9ed:	83 7d d8 ff          	cmp    DWORD PTR [rbp-0x28],0xffffffff
  40b9f1:	75 14                	jne    40ba07 <real_main+0x430>
  40b9f3:	bf 76 44 41 00       	mov    edi,0x414476
  40b9f8:	e8 73 5e ff ff       	call   401870 <perror@plt>
  40b9fd:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40ba02:	e9 09 01 00 00       	jmp    40bb10 <real_main+0x539>
  40ba07:	83 7d d8 00          	cmp    DWORD PTR [rbp-0x28],0x0
  40ba0b:	7e 26                	jle    40ba33 <real_main+0x45c>
  40ba0d:	8b 4d d4             	mov    ecx,DWORD PTR [rbp-0x2c]
  40ba10:	48 8b 45 a0          	mov    rax,QWORD PTR [rbp-0x60]
  40ba14:	48 8b 55 a8          	mov    rdx,QWORD PTR [rbp-0x58]
  40ba18:	41 89 c8             	mov    r8d,ecx
  40ba1b:	48 89 d1             	mov    rcx,rdx
  40ba1e:	48 89 c2             	mov    rdx,rax
  40ba21:	be 00 00 00 00       	mov    esi,0x0
  40ba26:	bf 00 00 00 00       	mov    edi,0x0
  40ba2b:	e8 df c9 ff ff       	call   40840f <phpsock_callback>
  40ba30:	89 45 fc             	mov    DWORD PTR [rbp-0x4],eax
  40ba33:	bf 00 00 00 00       	mov    edi,0x0
  40ba38:	e8 63 5e ff ff       	call   4018a0 <time@plt>
  40ba3d:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40ba41:	b8 00 00 00 00       	mov    eax,0x0
  40ba46:	e8 ab 5a 00 00       	call   4114f6 <auto_ussd_check>
  40ba4b:	bf 00 00 00 00       	mov    edi,0x0
  40ba50:	e8 a3 81 ff ff       	call   403bf8 <report_check>
  40ba55:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  40ba58:	89 c6                	mov    esi,eax
  40ba5a:	bf bb 51 41 00       	mov    edi,0x4151bb
  40ba5f:	b8 00 00 00 00       	mov    eax,0x0
  40ba64:	e8 27 5c ff ff       	call   401690 <printf@plt>
  40ba69:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40ba6d:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40ba71:	48 29 c2             	sub    rdx,rax
  40ba74:	48 89 d0             	mov    rax,rdx
  40ba77:	48 3b 45 f0          	cmp    rax,QWORD PTR [rbp-0x10]
  40ba7b:	7d 23                	jge    40baa0 <real_main+0x4c9>
  40ba7d:	83 7d fc 00          	cmp    DWORD PTR [rbp-0x4],0x0
  40ba81:	75 1d                	jne    40baa0 <real_main+0x4c9>
  40ba83:	48 8d 85 e0 f0 ff ff 	lea    rax,[rbp-0xf20]
  40ba8a:	ba 07 00 00 00       	mov    edx,0x7
  40ba8f:	be 96 43 41 00       	mov    esi,0x414396
  40ba94:	48 89 c7             	mov    rdi,rax
  40ba97:	e8 e4 5c ff ff       	call   401780 <strncmp@plt>
  40ba9c:	85 c0                	test   eax,eax
  40ba9e:	75 44                	jne    40bae4 <real_main+0x50d>
  40baa0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40baa4:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40baa8:	90                   	nop
  40baa9:	b8 00 00 00 00       	mov    eax,0x0
  40baae:	e8 49 e3 ff ff       	call   409dfc <checkcron>
  40bab3:	48 98                	cdqe
  40bab5:	48 89 85 90 fe ff ff 	mov    QWORD PTR [rbp-0x170],rax
  40babc:	48 8b 85 90 fe ff ff 	mov    rax,QWORD PTR [rbp-0x170]
  40bac3:	48 85 c0             	test   rax,rax
  40bac6:	7e e1                	jle    40baa9 <real_main+0x4d2>
  40bac8:	48 8b 85 90 fe ff ff 	mov    rax,QWORD PTR [rbp-0x170]
  40bacf:	48 83 f8 05          	cmp    rax,0x5
  40bad3:	7e 0d                	jle    40bae2 <real_main+0x50b>
  40bad5:	48 c7 85 90 fe ff ff 	mov    QWORD PTR [rbp-0x170],0x5
  40badc:	05 00 00 00 
  40bae0:	eb 0d                	jmp    40baef <real_main+0x518>
  40bae2:	eb 0b                	jmp    40baef <real_main+0x518>
  40bae4:	48 c7 85 90 fe ff ff 	mov    QWORD PTR [rbp-0x170],0x5
  40baeb:	05 00 00 00 
  40baef:	48 c7 45 e8 1e 00 00 	mov    QWORD PTR [rbp-0x18],0x1e
  40baf6:	00 
  40baf7:	b8 00 00 00 00       	mov    eax,0x0
  40bafc:	e8 18 f4 ff ff       	call   40af19 <goipka_timeout>
  40bb01:	b8 00 00 00 00       	mov    eax,0x0
  40bb06:	e8 2d 68 ff ff       	call   402338 <check_send_timeout>
  40bb0b:	e9 a2 fd ff ff       	jmp    40b8b2 <real_main+0x2db>
  40bb10:	c9                   	leave
  40bb11:	c3                   	ret

000000000040bb12 <getcfg>:
  40bb12:	55                   	push   rbp
  40bb13:	48 89 e5             	mov    rbp,rsp
  40bb16:	48 81 ec 30 29 00 00 	sub    rsp,0x2930
  40bb1d:	48 89 bd d8 d6 ff ff 	mov    QWORD PTR [rbp-0x2928],rdi
  40bb24:	48 83 bd d8 d6 ff ff 	cmp    QWORD PTR [rbp-0x2928],0x0
  40bb2b:	00 
  40bb2c:	74 0e                	je     40bb3c <getcfg+0x2a>
  40bb2e:	48 8b 85 d8 d6 ff ff 	mov    rax,QWORD PTR [rbp-0x2928]
  40bb35:	48 89 05 6c c7 20 00 	mov    QWORD PTR [rip+0x20c76c],rax        # 6182a8 <cfgfile>
  40bb3c:	48 8b 05 65 c7 20 00 	mov    rax,QWORD PTR [rip+0x20c765]        # 6182a8 <cfgfile>
  40bb43:	be c7 51 41 00       	mov    esi,0x4151c7
  40bb48:	48 89 c7             	mov    rdi,rax
  40bb4b:	e8 f0 5d ff ff       	call   401940 <fopen@plt>
  40bb50:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40bb54:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40bb59:	75 05                	jne    40bb60 <getcfg+0x4e>
  40bb5b:	e9 f6 01 00 00       	jmp    40bd56 <getcfg+0x244>
  40bb60:	e9 d0 01 00 00       	jmp    40bd35 <getcfg+0x223>
  40bb65:	48 8d 85 40 f2 ff ff 	lea    rax,[rbp-0xdc0]
  40bb6c:	ba ac 0d 00 00       	mov    edx,0xdac
  40bb71:	be 00 00 00 00       	mov    esi,0x0
  40bb76:	48 89 c7             	mov    rdi,rax
  40bb79:	e8 32 5c ff ff       	call   4017b0 <memset@plt>
  40bb7e:	48 8d 85 90 e4 ff ff 	lea    rax,[rbp-0x1b70]
  40bb85:	ba ac 0d 00 00       	mov    edx,0xdac
  40bb8a:	be 00 00 00 00       	mov    esi,0x0
  40bb8f:	48 89 c7             	mov    rdi,rax
  40bb92:	e8 19 5c ff ff       	call   4017b0 <memset@plt>
  40bb97:	48 8d 85 e0 d6 ff ff 	lea    rax,[rbp-0x2920]
  40bb9e:	ba ac 0d 00 00       	mov    edx,0xdac
  40bba3:	be 00 00 00 00       	mov    esi,0x0
  40bba8:	48 89 c7             	mov    rdi,rax
  40bbab:	e8 00 5c ff ff       	call   4017b0 <memset@plt>
  40bbb0:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  40bbb4:	48 8d 85 40 f2 ff ff 	lea    rax,[rbp-0xdc0]
  40bbbb:	be ac 0d 00 00       	mov    esi,0xdac
  40bbc0:	48 89 c7             	mov    rdi,rax
  40bbc3:	e8 78 5e ff ff       	call   401a40 <fgets@plt>
  40bbc8:	48 8b 05 11 c8 20 00 	mov    rax,QWORD PTR [rip+0x20c811]        # 6183e0 <stderr@GLIBC_2.2.5>
  40bbcf:	48 8d 95 40 f2 ff ff 	lea    rdx,[rbp-0xdc0]
  40bbd6:	be c9 51 41 00       	mov    esi,0x4151c9
  40bbdb:	48 89 c7             	mov    rdi,rax
  40bbde:	b8 00 00 00 00       	mov    eax,0x0
  40bbe3:	e8 e8 5d ff ff       	call   4019d0 <fprintf@plt>
  40bbe8:	48 8d 8d e0 d6 ff ff 	lea    rcx,[rbp-0x2920]
  40bbef:	48 8d 95 90 e4 ff ff 	lea    rdx,[rbp-0x1b70]
  40bbf6:	48 8d 85 40 f2 ff ff 	lea    rax,[rbp-0xdc0]
  40bbfd:	be d1 51 41 00       	mov    esi,0x4151d1
  40bc02:	48 89 c7             	mov    rdi,rax
  40bc05:	b8 00 00 00 00       	mov    eax,0x0
  40bc0a:	e8 f1 5c ff ff       	call   401900 <__isoc99_sscanf@plt>
  40bc0f:	48 8d 85 90 e4 ff ff 	lea    rax,[rbp-0x1b70]
  40bc16:	be df 51 41 00       	mov    esi,0x4151df
  40bc1b:	48 89 c7             	mov    rdi,rax
  40bc1e:	e8 9d 5d ff ff       	call   4019c0 <strcmp@plt>
  40bc23:	85 c0                	test   eax,eax
  40bc25:	75 1b                	jne    40bc42 <getcfg+0x130>
  40bc27:	48 8d 85 e0 d6 ff ff 	lea    rax,[rbp-0x2920]
  40bc2e:	48 89 c7             	mov    rdi,rax
  40bc31:	e8 8a 5e ff ff       	call   401ac0 <strdup@plt>
  40bc36:	48 89 05 73 c6 20 00 	mov    QWORD PTR [rip+0x20c673],rax        # 6182b0 <mysqlhost>
  40bc3d:	e9 f3 00 00 00       	jmp    40bd35 <getcfg+0x223>
  40bc42:	48 8d 85 90 e4 ff ff 	lea    rax,[rbp-0x1b70]
  40bc49:	be e7 51 41 00       	mov    esi,0x4151e7
  40bc4e:	48 89 c7             	mov    rdi,rax
  40bc51:	e8 6a 5d ff ff       	call   4019c0 <strcmp@plt>
  40bc56:	85 c0                	test   eax,eax
  40bc58:	75 1b                	jne    40bc75 <getcfg+0x163>
  40bc5a:	48 8d 85 e0 d6 ff ff 	lea    rax,[rbp-0x2920]
  40bc61:	48 89 c7             	mov    rdi,rax
  40bc64:	e8 57 5e ff ff       	call   401ac0 <strdup@plt>
  40bc69:	48 89 05 48 c6 20 00 	mov    QWORD PTR [rip+0x20c648],rax        # 6182b8 <user>
  40bc70:	e9 c0 00 00 00       	jmp    40bd35 <getcfg+0x223>
  40bc75:	48 8d 85 90 e4 ff ff 	lea    rax,[rbp-0x1b70]
  40bc7c:	be ef 51 41 00       	mov    esi,0x4151ef
  40bc81:	48 89 c7             	mov    rdi,rax
  40bc84:	e8 37 5d ff ff       	call   4019c0 <strcmp@plt>
  40bc89:	85 c0                	test   eax,eax
  40bc8b:	75 1b                	jne    40bca8 <getcfg+0x196>
  40bc8d:	48 8d 85 e0 d6 ff ff 	lea    rax,[rbp-0x2920]
  40bc94:	48 89 c7             	mov    rdi,rax
  40bc97:	e8 24 5e ff ff       	call   401ac0 <strdup@plt>
  40bc9c:	48 89 05 1d c6 20 00 	mov    QWORD PTR [rip+0x20c61d],rax        # 6182c0 <password>
  40bca3:	e9 8d 00 00 00       	jmp    40bd35 <getcfg+0x223>
  40bca8:	48 8d 85 90 e4 ff ff 	lea    rax,[rbp-0x1b70]
  40bcaf:	be f5 51 41 00       	mov    esi,0x4151f5
  40bcb4:	48 89 c7             	mov    rdi,rax
  40bcb7:	e8 04 5d ff ff       	call   4019c0 <strcmp@plt>
  40bcbc:	85 c0                	test   eax,eax
  40bcbe:	75 18                	jne    40bcd8 <getcfg+0x1c6>
  40bcc0:	48 8d 85 e0 d6 ff ff 	lea    rax,[rbp-0x2920]
  40bcc7:	48 89 c7             	mov    rdi,rax
  40bcca:	e8 f1 5d ff ff       	call   401ac0 <strdup@plt>
  40bccf:	48 89 05 f2 c5 20 00 	mov    QWORD PTR [rip+0x20c5f2],rax        # 6182c8 <dbname>
  40bcd6:	eb 5d                	jmp    40bd35 <getcfg+0x223>
  40bcd8:	48 8d 85 90 e4 ff ff 	lea    rax,[rbp-0x1b70]
  40bcdf:	be fd 51 41 00       	mov    esi,0x4151fd
  40bce4:	48 89 c7             	mov    rdi,rax
  40bce7:	e8 d4 5c ff ff       	call   4019c0 <strcmp@plt>
  40bcec:	85 c0                	test   eax,eax
  40bcee:	75 17                	jne    40bd07 <getcfg+0x1f5>
  40bcf0:	48 8d 85 e0 d6 ff ff 	lea    rax,[rbp-0x2920]
  40bcf7:	48 89 c7             	mov    rdi,rax
  40bcfa:	e8 31 5d ff ff       	call   401a30 <atoi@plt>
  40bcff:	89 05 cf c5 20 00    	mov    DWORD PTR [rip+0x20c5cf],eax        # 6182d4 <phpport>
  40bd05:	eb 2e                	jmp    40bd35 <getcfg+0x223>
  40bd07:	48 8d 85 90 e4 ff ff 	lea    rax,[rbp-0x1b70]
  40bd0e:	be 0b 52 41 00       	mov    esi,0x41520b
  40bd13:	48 89 c7             	mov    rdi,rax
  40bd16:	e8 a5 5c ff ff       	call   4019c0 <strcmp@plt>
  40bd1b:	85 c0                	test   eax,eax
  40bd1d:	75 16                	jne    40bd35 <getcfg+0x223>
  40bd1f:	48 8d 85 e0 d6 ff ff 	lea    rax,[rbp-0x2920]
  40bd26:	48 89 c7             	mov    rdi,rax
  40bd29:	e8 92 5d ff ff       	call   401ac0 <strdup@plt>
  40bd2e:	48 89 05 a3 c5 20 00 	mov    QWORD PTR [rip+0x20c5a3],rax        # 6182d8 <charset>
  40bd35:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bd39:	48 89 c7             	mov    rdi,rax
  40bd3c:	e8 df 5c ff ff       	call   401a20 <feof@plt>
  40bd41:	85 c0                	test   eax,eax
  40bd43:	0f 84 1c fe ff ff    	je     40bb65 <getcfg+0x53>
  40bd49:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bd4d:	48 89 c7             	mov    rdi,rax
  40bd50:	e8 bb 5b ff ff       	call   401910 <fclose@plt>
  40bd55:	90                   	nop
  40bd56:	c9                   	leave
  40bd57:	c3                   	ret

000000000040bd58 <send_http>:
  40bd58:	55                   	push   rbp
  40bd59:	48 89 e5             	mov    rbp,rsp
  40bd5c:	48 81 ec 50 07 00 00 	sub    rsp,0x750
  40bd63:	48 89 bd c8 f8 ff ff 	mov    QWORD PTR [rbp-0x738],rdi
  40bd6a:	48 89 b5 c0 f8 ff ff 	mov    QWORD PTR [rbp-0x740],rsi
  40bd71:	48 89 95 b8 f8 ff ff 	mov    QWORD PTR [rbp-0x748],rdx
  40bd78:	48 89 8d b0 f8 ff ff 	mov    QWORD PTR [rbp-0x750],rcx
  40bd7f:	48 83 bd c0 f8 ff ff 	cmp    QWORD PTR [rbp-0x740],0x0
  40bd86:	00 
  40bd87:	0f 84 0f 01 00 00    	je     40be9c <send_http+0x144>
  40bd8d:	48 83 bd b8 f8 ff ff 	cmp    QWORD PTR [rbp-0x748],0x0
  40bd94:	00 
  40bd95:	0f 84 01 01 00 00    	je     40be9c <send_http+0x144>
  40bd9b:	48 83 bd b0 f8 ff ff 	cmp    QWORD PTR [rbp-0x750],0x0
  40bda2:	00 
  40bda3:	0f 84 f3 00 00 00    	je     40be9c <send_http+0x144>
  40bda9:	48 8d b5 d0 f8 ff ff 	lea    rsi,[rbp-0x730]
  40bdb0:	b8 00 00 00 00       	mov    eax,0x0
  40bdb5:	ba 64 00 00 00       	mov    edx,0x64
  40bdba:	48 89 f7             	mov    rdi,rsi
  40bdbd:	48 89 d1             	mov    rcx,rdx
  40bdc0:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40bdc3:	48 8d 85 d0 f8 ff ff 	lea    rax,[rbp-0x730]
  40bdca:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40bdce:	eb 40                	jmp    40be10 <send_http+0xb8>
  40bdd0:	48 8b 85 b0 f8 ff ff 	mov    rax,QWORD PTR [rbp-0x750]
  40bdd7:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40bdda:	3c 22                	cmp    al,0x22
  40bddc:	75 0f                	jne    40bded <send_http+0x95>
  40bdde:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bde2:	48 8d 50 01          	lea    rdx,[rax+0x1]
  40bde6:	48 89 55 f8          	mov    QWORD PTR [rbp-0x8],rdx
  40bdea:	c6 00 5c             	mov    BYTE PTR [rax],0x5c
  40bded:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bdf1:	48 8d 50 01          	lea    rdx,[rax+0x1]
  40bdf5:	48 89 55 f8          	mov    QWORD PTR [rbp-0x8],rdx
  40bdf9:	48 8b 95 b0 f8 ff ff 	mov    rdx,QWORD PTR [rbp-0x750]
  40be00:	48 8d 4a 01          	lea    rcx,[rdx+0x1]
  40be04:	48 89 8d b0 f8 ff ff 	mov    QWORD PTR [rbp-0x750],rcx
  40be0b:	0f b6 12             	movzx  edx,BYTE PTR [rdx]
  40be0e:	88 10                	mov    BYTE PTR [rax],dl
  40be10:	48 8b 85 b0 f8 ff ff 	mov    rax,QWORD PTR [rbp-0x750]
  40be17:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40be1a:	84 c0                	test   al,al
  40be1c:	75 b2                	jne    40bdd0 <send_http+0x78>
  40be1e:	bf 20 52 41 00       	mov    edi,0x415220
  40be23:	e8 58 5a ff ff       	call   401880 <system@plt>
  40be28:	bf 35 52 41 00       	mov    edi,0x415235
  40be2d:	e8 3e 86 ff ff       	call   404470 <WriteToLog>
  40be32:	48 8d bd d0 f8 ff ff 	lea    rdi,[rbp-0x730]
  40be39:	48 8b b5 b8 f8 ff ff 	mov    rsi,QWORD PTR [rbp-0x748]
  40be40:	48 8b 8d c0 f8 ff ff 	mov    rcx,QWORD PTR [rbp-0x740]
  40be47:	48 8b 95 c8 f8 ff ff 	mov    rdx,QWORD PTR [rbp-0x738]
  40be4e:	48 8d 85 f0 fb ff ff 	lea    rax,[rbp-0x410]
  40be55:	49 89 f9             	mov    r9,rdi
  40be58:	49 89 f0             	mov    r8,rsi
  40be5b:	be 48 52 41 00       	mov    esi,0x415248
  40be60:	48 89 c7             	mov    rdi,rax
  40be63:	b8 00 00 00 00       	mov    eax,0x0
  40be68:	e8 83 58 ff ff       	call   4016f0 <sprintf@plt>
  40be6d:	48 8b 05 6c c5 20 00 	mov    rax,QWORD PTR [rip+0x20c56c]        # 6183e0 <stderr@GLIBC_2.2.5>
  40be74:	48 8d 95 f0 fb ff ff 	lea    rdx,[rbp-0x410]
  40be7b:	be 81 52 41 00       	mov    esi,0x415281
  40be80:	48 89 c7             	mov    rdi,rax
  40be83:	b8 00 00 00 00       	mov    eax,0x0
  40be88:	e8 43 5b ff ff       	call   4019d0 <fprintf@plt>
  40be8d:	48 8d 85 f0 fb ff ff 	lea    rax,[rbp-0x410]
  40be94:	48 89 c7             	mov    rdi,rax
  40be97:	e8 e4 59 ff ff       	call   401880 <system@plt>
  40be9c:	48 8b 05 3d c5 20 00 	mov    rax,QWORD PTR [rip+0x20c53d]        # 6183e0 <stderr@GLIBC_2.2.5>
  40bea3:	48 89 c1             	mov    rcx,rax
  40bea6:	ba 14 00 00 00       	mov    edx,0x14
  40beab:	be 01 00 00 00       	mov    esi,0x1
  40beb0:	bf 85 52 41 00       	mov    edi,0x415285
  40beb5:	e8 56 5c ff ff       	call   401b10 <fwrite@plt>
  40beba:	b8 00 00 00 00       	mov    eax,0x0
  40bebf:	c9                   	leave
  40bec0:	c3                   	ret
  40bec1:	0f 1f 00             	nop    DWORD PTR [rax]

000000000040bec4 <background_cmd_free>:
  40bec4:	55                   	push   rbp
  40bec5:	48 89 e5             	mov    rbp,rsp
  40bec8:	48 83 ec 20          	sub    rsp,0x20
  40becc:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  40bed0:	48 8b 05 61 c5 20 00 	mov    rax,QWORD PTR [rip+0x20c561]        # 618438 <background_cmd_head>
  40bed7:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40bedb:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40bee0:	75 05                	jne    40bee7 <background_cmd_free+0x23>
  40bee2:	e9 87 00 00 00       	jmp    40bf6e <background_cmd_free+0xaa>
  40bee7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40beeb:	48 3b 45 f8          	cmp    rax,QWORD PTR [rbp-0x8]
  40beef:	75 20                	jne    40bf11 <background_cmd_free+0x4d>
  40bef1:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40bef5:	48 8b 80 f8 02 00 00 	mov    rax,QWORD PTR [rax+0x2f8]
  40befc:	48 89 05 35 c5 20 00 	mov    QWORD PTR [rip+0x20c535],rax        # 618438 <background_cmd_head>
  40bf03:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40bf07:	48 89 c7             	mov    rdi,rax
  40bf0a:	e8 41 5a ff ff       	call   401950 <free@plt>
  40bf0f:	eb 5d                	jmp    40bf6e <background_cmd_free+0xaa>
  40bf11:	eb 3f                	jmp    40bf52 <background_cmd_free+0x8e>
  40bf13:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bf17:	48 8b 80 f8 02 00 00 	mov    rax,QWORD PTR [rax+0x2f8]
  40bf1e:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  40bf22:	75 1f                	jne    40bf43 <background_cmd_free+0x7f>
  40bf24:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bf28:	48 8b 80 f8 02 00 00 	mov    rax,QWORD PTR [rax+0x2f8]
  40bf2f:	48 8b 90 f8 02 00 00 	mov    rdx,QWORD PTR [rax+0x2f8]
  40bf36:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bf3a:	48 89 90 f8 02 00 00 	mov    QWORD PTR [rax+0x2f8],rdx
  40bf41:	eb 1f                	jmp    40bf62 <background_cmd_free+0x9e>
  40bf43:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bf47:	48 8b 80 f8 02 00 00 	mov    rax,QWORD PTR [rax+0x2f8]
  40bf4e:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40bf52:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bf56:	48 8b 80 f8 02 00 00 	mov    rax,QWORD PTR [rax+0x2f8]
  40bf5d:	48 85 c0             	test   rax,rax
  40bf60:	75 b1                	jne    40bf13 <background_cmd_free+0x4f>
  40bf62:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40bf66:	48 89 c7             	mov    rdi,rax
  40bf69:	e8 e2 59 ff ff       	call   401950 <free@plt>
  40bf6e:	c9                   	leave
  40bf6f:	c3                   	ret

000000000040bf70 <background_msg_check>:
  40bf70:	55                   	push   rbp
  40bf71:	48 89 e5             	mov    rbp,rsp
  40bf74:	48 83 ec 20          	sub    rsp,0x20
  40bf78:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  40bf7c:	48 8b 05 b5 c4 20 00 	mov    rax,QWORD PTR [rip+0x20c4b5]        # 618438 <background_cmd_head>
  40bf83:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40bf87:	48 8d 55 f4          	lea    rdx,[rbp-0xc]
  40bf8b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40bf8f:	be a0 52 41 00       	mov    esi,0x4152a0
  40bf94:	48 89 c7             	mov    rdi,rax
  40bf97:	b8 00 00 00 00       	mov    eax,0x0
  40bf9c:	e8 5f 59 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40bfa1:	eb 52                	jmp    40bff5 <background_msg_check+0x85>
  40bfa3:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bfa7:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  40bfad:	8b 45 f4             	mov    eax,DWORD PTR [rbp-0xc]
  40bfb0:	39 c2                	cmp    edx,eax
  40bfb2:	75 32                	jne    40bfe6 <background_msg_check+0x76>
  40bfb4:	8b 45 f4             	mov    eax,DWORD PTR [rbp-0xc]
  40bfb7:	41 89 c0             	mov    r8d,eax
  40bfba:	b9 aa 52 41 00       	mov    ecx,0x4152aa
  40bfbf:	ba 3a 00 00 00       	mov    edx,0x3a
  40bfc4:	be b2 52 41 00       	mov    esi,0x4152b2
  40bfc9:	bf 40 53 41 00       	mov    edi,0x415340
  40bfce:	b8 00 00 00 00       	mov    eax,0x0
  40bfd3:	e8 20 04 00 00       	call   40c3f8 <dlog>
  40bfd8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bfdc:	48 89 c7             	mov    rdi,rax
  40bfdf:	e8 e0 fe ff ff       	call   40bec4 <background_cmd_free>
  40bfe4:	eb 16                	jmp    40bffc <background_msg_check+0x8c>
  40bfe6:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40bfea:	48 8b 80 f8 02 00 00 	mov    rax,QWORD PTR [rax+0x2f8]
  40bff1:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40bff5:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40bffa:	75 a7                	jne    40bfa3 <background_msg_check+0x33>
  40bffc:	c9                   	leave
  40bffd:	c3                   	ret

000000000040bffe <background_cmd_send>:
  40bffe:	55                   	push   rbp
  40bfff:	48 89 e5             	mov    rbp,rsp
  40c002:	48 83 ec 10          	sub    rsp,0x10
  40c006:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  40c00a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c00e:	48 8d 90 40 01 00 00 	lea    rdx,[rax+0x140]
  40c015:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c019:	48 05 84 02 00 00    	add    rax,0x284
  40c01f:	49 89 d1             	mov    r9,rdx
  40c022:	49 89 c0             	mov    r8,rax
  40c025:	b9 c8 52 41 00       	mov    ecx,0x4152c8
  40c02a:	ba 44 00 00 00       	mov    edx,0x44
  40c02f:	be b2 52 41 00       	mov    esi,0x4152b2
  40c034:	bf 60 53 41 00       	mov    edi,0x415360
  40c039:	b8 00 00 00 00       	mov    eax,0x0
  40c03e:	e8 b5 03 00 00       	call   40c3f8 <dlog>
  40c043:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c047:	8b 80 ec 02 00 00    	mov    eax,DWORD PTR [rax+0x2ec]
  40c04d:	8d 48 ff             	lea    ecx,[rax-0x1]
  40c050:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  40c054:	89 8a ec 02 00 00    	mov    DWORD PTR [rdx+0x2ec],ecx
  40c05a:	85 c0                	test   eax,eax
  40c05c:	7f 16                	jg     40c074 <background_cmd_send+0x76>
  40c05e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c062:	48 89 c7             	mov    rdi,rax
  40c065:	e8 5a fe ff ff       	call   40bec4 <background_cmd_free>
  40c06a:	b8 fe ff ff ff       	mov    eax,0xfffffffe
  40c06f:	e9 96 00 00 00       	jmp    40c10a <background_cmd_send+0x10c>
  40c074:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c078:	8b 80 dc 02 00 00    	mov    eax,DWORD PTR [rax+0x2dc]
  40c07e:	89 c1                	mov    ecx,eax
  40c080:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c084:	48 8d b8 cc 02 00 00 	lea    rdi,[rax+0x2cc]
  40c08b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c08f:	8b 80 80 02 00 00    	mov    eax,DWORD PTR [rax+0x280]
  40c095:	48 63 d0             	movsxd rdx,eax
  40c098:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c09c:	48 8d b0 40 01 00 00 	lea    rsi,[rax+0x140]
  40c0a3:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c0a7:	8b 80 e0 02 00 00    	mov    eax,DWORD PTR [rax+0x2e0]
  40c0ad:	41 89 c9             	mov    r9d,ecx
  40c0b0:	49 89 f8             	mov    r8,rdi
  40c0b3:	b9 00 00 00 00       	mov    ecx,0x0
  40c0b8:	89 c7                	mov    edi,eax
  40c0ba:	e8 f1 55 ff ff       	call   4016b0 <sendto@plt>
  40c0bf:	48 85 c0             	test   rax,rax
  40c0c2:	79 1d                	jns    40c0e1 <background_cmd_send+0xe3>
  40c0c4:	bf e7 52 41 00       	mov    edi,0x4152e7
  40c0c9:	e8 42 59 ff ff       	call   401a10 <puts@plt>
  40c0ce:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c0d2:	48 89 c7             	mov    rdi,rax
  40c0d5:	e8 ea fd ff ff       	call   40bec4 <background_cmd_free>
  40c0da:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40c0df:	eb 29                	jmp    40c10a <background_cmd_send+0x10c>
  40c0e1:	bf 00 00 00 00       	mov    edi,0x0
  40c0e6:	e8 b5 57 ff ff       	call   4018a0 <time@plt>
  40c0eb:	89 c2                	mov    edx,eax
  40c0ed:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c0f1:	89 90 e8 02 00 00    	mov    DWORD PTR [rax+0x2e8],edx
  40c0f7:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c0fb:	c7 80 f0 02 00 00 05 	mov    DWORD PTR [rax+0x2f0],0x5
  40c102:	00 00 00 
  40c105:	b8 00 00 00 00       	mov    eax,0x0
  40c10a:	c9                   	leave
  40c10b:	c3                   	ret

000000000040c10c <background_cmd_check>:
  40c10c:	55                   	push   rbp
  40c10d:	48 89 e5             	mov    rbp,rsp
  40c110:	48 83 ec 20          	sub    rsp,0x20
  40c114:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  40c117:	48 8b 05 1a c3 20 00 	mov    rax,QWORD PTR [rip+0x20c31a]        # 618438 <background_cmd_head>
  40c11e:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40c122:	eb 5c                	jmp    40c180 <background_cmd_check+0x74>
  40c124:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c128:	8b 90 e8 02 00 00    	mov    edx,DWORD PTR [rax+0x2e8]
  40c12e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c132:	8b 80 f0 02 00 00    	mov    eax,DWORD PTR [rax+0x2f0]
  40c138:	01 d0                	add    eax,edx
  40c13a:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  40c13d:	7d 32                	jge    40c171 <background_cmd_check+0x65>
  40c13f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c143:	8b 55 ec             	mov    edx,DWORD PTR [rbp-0x14]
  40c146:	89 90 e8 02 00 00    	mov    DWORD PTR [rax+0x2e8],edx
  40c14c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c150:	48 8b 80 f8 02 00 00 	mov    rax,QWORD PTR [rax+0x2f8]
  40c157:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40c15b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c15f:	48 89 c7             	mov    rdi,rax
  40c162:	e8 97 fe ff ff       	call   40bffe <background_cmd_send>
  40c167:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c16b:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40c16f:	eb 0f                	jmp    40c180 <background_cmd_check+0x74>
  40c171:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c175:	48 8b 80 f8 02 00 00 	mov    rax,QWORD PTR [rax+0x2f8]
  40c17c:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40c180:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40c185:	75 9d                	jne    40c124 <background_cmd_check+0x18>
  40c187:	c9                   	leave
  40c188:	c3                   	ret

000000000040c189 <background_cmd_calloc>:
  40c189:	55                   	push   rbp
  40c18a:	48 89 e5             	mov    rbp,rsp
  40c18d:	48 83 ec 30          	sub    rsp,0x30
  40c191:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  40c194:	48 89 75 e0          	mov    QWORD PTR [rbp-0x20],rsi
  40c198:	48 89 55 d8          	mov    QWORD PTR [rbp-0x28],rdx
  40c19c:	89 4d e8             	mov    DWORD PTR [rbp-0x18],ecx
  40c19f:	48 8b 05 92 c2 20 00 	mov    rax,QWORD PTR [rip+0x20c292]        # 618438 <background_cmd_head>
  40c1a6:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40c1aa:	48 8b 05 57 c2 20 00 	mov    rax,QWORD PTR [rip+0x20c257]        # 618408 <kahead>
  40c1b1:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40c1b5:	e9 1c 02 00 00       	jmp    40c3d6 <background_cmd_calloc+0x24d>
  40c1ba:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c1be:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  40c1c1:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  40c1c4:	0f 85 fd 01 00 00    	jne    40c3c7 <background_cmd_calloc+0x23e>
  40c1ca:	be 01 00 00 00       	mov    esi,0x1
  40c1cf:	bf 00 03 00 00       	mov    edi,0x300
  40c1d4:	e8 07 56 ff ff       	call   4017e0 <calloc@plt>
  40c1d9:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40c1dd:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c1e1:	8b 55 ec             	mov    edx,DWORD PTR [rbp-0x14]
  40c1e4:	89 90 c4 02 00 00    	mov    DWORD PTR [rax+0x2c4],edx
  40c1ea:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c1ee:	8b 50 0c             	mov    edx,DWORD PTR [rax+0xc]
  40c1f1:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c1f5:	89 90 c8 02 00 00    	mov    DWORD PTR [rax+0x2c8],edx
  40c1fb:	e8 30 55 ff ff       	call   401730 <rand@plt>
  40c200:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  40c204:	89 82 e4 02 00 00    	mov    DWORD PTR [rdx+0x2e4],eax
  40c20a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c20e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40c211:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  40c215:	48 8d ba 84 02 00 00 	lea    rdi,[rdx+0x284]
  40c21c:	48 89 c1             	mov    rcx,rax
  40c21f:	ba f4 52 41 00       	mov    edx,0x4152f4
  40c224:	be 40 00 00 00       	mov    esi,0x40
  40c229:	b8 00 00 00 00       	mov    eax,0x0
  40c22e:	e8 1d 58 ff ff       	call   401a50 <snprintf@plt>
  40c233:	8b 15 af d5 20 00    	mov    edx,DWORD PTR [rip+0x20d5af]        # 6197e8 <phpsock>
  40c239:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c23d:	89 90 e0 02 00 00    	mov    DWORD PTR [rax+0x2e0],edx
  40c243:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c247:	8b 40 70             	mov    eax,DWORD PTR [rax+0x70]
  40c24a:	48 98                	cdqe
  40c24c:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  40c250:	48 8d 72 60          	lea    rsi,[rdx+0x60]
  40c254:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  40c258:	48 8d 8a cc 02 00 00 	lea    rcx,[rdx+0x2cc]
  40c25f:	48 89 c2             	mov    rdx,rax
  40c262:	48 89 cf             	mov    rdi,rcx
  40c265:	e8 f6 55 ff ff       	call   401860 <memcpy@plt>
  40c26a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c26e:	8b 50 70             	mov    edx,DWORD PTR [rax+0x70]
  40c271:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c275:	89 90 dc 02 00 00    	mov    DWORD PTR [rax+0x2dc],edx
  40c27b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c27f:	c7 80 ec 02 00 00 03 	mov    DWORD PTR [rax+0x2ec],0x3
  40c286:	00 00 00 
  40c289:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40c28e:	74 48                	je     40c2d8 <background_cmd_calloc+0x14f>
  40c290:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c294:	48 8b 50 18          	mov    rdx,QWORD PTR [rax+0x18]
  40c298:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c29c:	8b 88 e4 02 00 00    	mov    ecx,DWORD PTR [rax+0x2e4]
  40c2a2:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c2a6:	48 8d b8 40 01 00 00 	lea    rdi,[rax+0x140]
  40c2ad:	48 8b 75 d8          	mov    rsi,QWORD PTR [rbp-0x28]
  40c2b1:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  40c2b5:	48 89 14 24          	mov    QWORD PTR [rsp],rdx
  40c2b9:	49 89 f1             	mov    r9,rsi
  40c2bc:	41 89 c8             	mov    r8d,ecx
  40c2bf:	48 89 c1             	mov    rcx,rax
  40c2c2:	ba f7 52 41 00       	mov    edx,0x4152f7
  40c2c7:	be 40 01 00 00       	mov    esi,0x140
  40c2cc:	b8 00 00 00 00       	mov    eax,0x0
  40c2d1:	e8 7a 57 ff ff       	call   401a50 <snprintf@plt>
  40c2d6:	eb 3e                	jmp    40c316 <background_cmd_calloc+0x18d>
  40c2d8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c2dc:	48 8b 48 18          	mov    rcx,QWORD PTR [rax+0x18]
  40c2e0:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c2e4:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  40c2ea:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c2ee:	48 8d b8 40 01 00 00 	lea    rdi,[rax+0x140]
  40c2f5:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  40c2f9:	49 89 c9             	mov    r9,rcx
  40c2fc:	41 89 d0             	mov    r8d,edx
  40c2ff:	48 89 c1             	mov    rcx,rax
  40c302:	ba 03 53 41 00       	mov    edx,0x415303
  40c307:	be 40 01 00 00       	mov    esi,0x140
  40c30c:	b8 00 00 00 00       	mov    eax,0x0
  40c311:	e8 3a 57 ff ff       	call   401a50 <snprintf@plt>
  40c316:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c31a:	48 05 40 01 00 00    	add    rax,0x140
  40c320:	48 89 c7             	mov    rdi,rax
  40c323:	e8 38 54 ff ff       	call   401760 <strlen@plt>
  40c328:	89 c2                	mov    edx,eax
  40c32a:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c32e:	89 90 80 02 00 00    	mov    DWORD PTR [rax+0x280],edx
  40c334:	48 8b 15 fd c0 20 00 	mov    rdx,QWORD PTR [rip+0x20c0fd]        # 618438 <background_cmd_head>
  40c33b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c33f:	48 89 90 f8 02 00 00 	mov    QWORD PTR [rax+0x2f8],rdx
  40c346:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c34a:	48 89 05 e7 c0 20 00 	mov    QWORD PTR [rip+0x20c0e7],rax        # 618438 <background_cmd_head>
  40c351:	83 7d e8 00          	cmp    DWORD PTR [rbp-0x18],0x0
  40c355:	7f 0e                	jg     40c365 <background_cmd_calloc+0x1dc>
  40c357:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c35b:	48 89 c7             	mov    rdi,rax
  40c35e:	e8 9b fc ff ff       	call   40bffe <background_cmd_send>
  40c363:	eb 23                	jmp    40c388 <background_cmd_calloc+0x1ff>
  40c365:	bf 00 00 00 00       	mov    edi,0x0
  40c36a:	e8 31 55 ff ff       	call   4018a0 <time@plt>
  40c36f:	89 c2                	mov    edx,eax
  40c371:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c375:	89 90 e8 02 00 00    	mov    DWORD PTR [rax+0x2e8],edx
  40c37b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c37f:	8b 55 e8             	mov    edx,DWORD PTR [rbp-0x18]
  40c382:	89 90 f0 02 00 00    	mov    DWORD PTR [rax+0x2f0],edx
  40c388:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c38c:	8b 88 e4 02 00 00    	mov    ecx,DWORD PTR [rax+0x2e4]
  40c392:	48 8b 55 e0          	mov    rdx,QWORD PTR [rbp-0x20]
  40c396:	8b 45 e8             	mov    eax,DWORD PTR [rbp-0x18]
  40c399:	89 04 24             	mov    DWORD PTR [rsp],eax
  40c39c:	41 89 c9             	mov    r9d,ecx
  40c39f:	49 89 d0             	mov    r8,rdx
  40c3a2:	b9 10 53 41 00       	mov    ecx,0x415310
  40c3a7:	ba 7c 00 00 00       	mov    edx,0x7c
  40c3ac:	be b2 52 41 00       	mov    esi,0x4152b2
  40c3b1:	bf 80 53 41 00       	mov    edi,0x415380
  40c3b6:	b8 00 00 00 00       	mov    eax,0x0
  40c3bb:	e8 38 00 00 00       	call   40c3f8 <dlog>
  40c3c0:	b8 00 00 00 00       	mov    eax,0x0
  40c3c5:	eb 2d                	jmp    40c3f4 <background_cmd_calloc+0x26b>
  40c3c7:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c3cb:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  40c3d2:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40c3d6:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40c3db:	0f 85 d9 fd ff ff    	jne    40c1ba <background_cmd_calloc+0x31>
  40c3e1:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40c3e6:	75 07                	jne    40c3ef <background_cmd_calloc+0x266>
  40c3e8:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40c3ed:	eb 05                	jmp    40c3f4 <background_cmd_calloc+0x26b>
  40c3ef:	b8 00 00 00 00       	mov    eax,0x0
  40c3f4:	c9                   	leave
  40c3f5:	c3                   	ret
  40c3f6:	66 90                	xchg   ax,ax

000000000040c3f8 <dlog>:
  40c3f8:	55                   	push   rbp
  40c3f9:	48 89 e5             	mov    rbp,rsp
  40c3fc:	48 81 ec f0 04 00 00 	sub    rsp,0x4f0
  40c403:	48 89 bd 28 fb ff ff 	mov    QWORD PTR [rbp-0x4d8],rdi
  40c40a:	48 89 b5 20 fb ff ff 	mov    QWORD PTR [rbp-0x4e0],rsi
  40c411:	89 95 1c fb ff ff    	mov    DWORD PTR [rbp-0x4e4],edx
  40c417:	4c 89 85 70 ff ff ff 	mov    QWORD PTR [rbp-0x90],r8
  40c41e:	4c 89 8d 78 ff ff ff 	mov    QWORD PTR [rbp-0x88],r9
  40c425:	84 c0                	test   al,al
  40c427:	74 20                	je     40c449 <dlog+0x51>
  40c429:	0f 29 45 80          	movaps XMMWORD PTR [rbp-0x80],xmm0
  40c42d:	0f 29 4d 90          	movaps XMMWORD PTR [rbp-0x70],xmm1
  40c431:	0f 29 55 a0          	movaps XMMWORD PTR [rbp-0x60],xmm2
  40c435:	0f 29 5d b0          	movaps XMMWORD PTR [rbp-0x50],xmm3
  40c439:	0f 29 65 c0          	movaps XMMWORD PTR [rbp-0x40],xmm4
  40c43d:	0f 29 6d d0          	movaps XMMWORD PTR [rbp-0x30],xmm5
  40c441:	0f 29 75 e0          	movaps XMMWORD PTR [rbp-0x20],xmm6
  40c445:	0f 29 7d f0          	movaps XMMWORD PTR [rbp-0x10],xmm7
  40c449:	48 89 8d 10 fb ff ff 	mov    QWORD PTR [rbp-0x4f0],rcx
  40c450:	c7 85 38 ff ff ff 20 	mov    DWORD PTR [rbp-0xc8],0x20
  40c457:	00 00 00 
  40c45a:	c7 85 3c ff ff ff 30 	mov    DWORD PTR [rbp-0xc4],0x30
  40c461:	00 00 00 
  40c464:	48 8d 45 10          	lea    rax,[rbp+0x10]
  40c468:	48 89 85 40 ff ff ff 	mov    QWORD PTR [rbp-0xc0],rax
  40c46f:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  40c476:	48 89 85 48 ff ff ff 	mov    QWORD PTR [rbp-0xb8],rax
  40c47d:	48 8d 8d 38 ff ff ff 	lea    rcx,[rbp-0xc8]
  40c484:	48 8b 95 10 fb ff ff 	mov    rdx,QWORD PTR [rbp-0x4f0]
  40c48b:	48 8d 85 30 fb ff ff 	lea    rax,[rbp-0x4d0]
  40c492:	be ff 03 00 00       	mov    esi,0x3ff
  40c497:	48 89 c7             	mov    rdi,rax
  40c49a:	e8 21 53 ff ff       	call   4017c0 <vsnprintf@plt>
  40c49f:	48 8b 05 3a bf 20 00 	mov    rax,QWORD PTR [rip+0x20bf3a]        # 6183e0 <stderr@GLIBC_2.2.5>
  40c4a6:	48 8d bd 30 fb ff ff 	lea    rdi,[rbp-0x4d0]
  40c4ad:	8b b5 1c fb ff ff    	mov    esi,DWORD PTR [rbp-0x4e4]
  40c4b3:	48 8b 8d 20 fb ff ff 	mov    rcx,QWORD PTR [rbp-0x4e0]
  40c4ba:	48 8b 95 28 fb ff ff 	mov    rdx,QWORD PTR [rbp-0x4d8]
  40c4c1:	49 89 f9             	mov    r9,rdi
  40c4c4:	41 89 f0             	mov    r8d,esi
  40c4c7:	be 96 53 41 00       	mov    esi,0x415396
  40c4cc:	48 89 c7             	mov    rdi,rax
  40c4cf:	b8 00 00 00 00       	mov    eax,0x0
  40c4d4:	e8 f7 54 ff ff       	call   4019d0 <fprintf@plt>
  40c4d9:	b8 00 00 00 00       	mov    eax,0x0
  40c4de:	c9                   	leave
  40c4df:	c3                   	ret

000000000040c4e0 <ussd_save>:
  40c4e0:	55                   	push   rbp
  40c4e1:	48 89 e5             	mov    rbp,rsp
  40c4e4:	48 81 ec 60 04 00 00 	sub    rsp,0x460
  40c4eb:	89 bd ec fb ff ff    	mov    DWORD PTR [rbp-0x414],edi
  40c4f1:	89 b5 e8 fb ff ff    	mov    DWORD PTR [rbp-0x418],esi
  40c4f7:	48 89 95 e0 fb ff ff 	mov    QWORD PTR [rbp-0x420],rdx
  40c4fe:	48 89 8d d8 fb ff ff 	mov    QWORD PTR [rbp-0x428],rcx
  40c505:	4c 89 85 d0 fb ff ff 	mov    QWORD PTR [rbp-0x430],r8
  40c50c:	4c 89 8d c8 fb ff ff 	mov    QWORD PTR [rbp-0x438],r9
  40c513:	48 8d b5 f0 fd ff ff 	lea    rsi,[rbp-0x210]
  40c51a:	b8 00 00 00 00       	mov    eax,0x0
  40c51f:	ba 40 00 00 00       	mov    edx,0x40
  40c524:	48 89 f7             	mov    rdi,rsi
  40c527:	48 89 d1             	mov    rcx,rdx
  40c52a:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40c52d:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [rbp-0x4],0x0
  40c534:	48 8b 85 d8 fb ff ff 	mov    rax,QWORD PTR [rbp-0x428]
  40c53b:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40c53f:	eb 4b                	jmp    40c58c <ussd_save+0xac>
  40c541:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c545:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40c548:	3c 27                	cmp    al,0x27
  40c54a:	74 0b                	je     40c557 <ussd_save+0x77>
  40c54c:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c550:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40c553:	3c 5c                	cmp    al,0x5c
  40c555:	75 13                	jne    40c56a <ussd_save+0x8a>
  40c557:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  40c55a:	8d 50 01             	lea    edx,[rax+0x1]
  40c55d:	89 55 fc             	mov    DWORD PTR [rbp-0x4],edx
  40c560:	48 98                	cdqe
  40c562:	c6 84 05 f0 fd ff ff 	mov    BYTE PTR [rbp+rax*1-0x210],0x5c
  40c569:	5c 
  40c56a:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  40c56d:	8d 42 01             	lea    eax,[rdx+0x1]
  40c570:	89 45 fc             	mov    DWORD PTR [rbp-0x4],eax
  40c573:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c577:	48 8d 48 01          	lea    rcx,[rax+0x1]
  40c57b:	48 89 4d f0          	mov    QWORD PTR [rbp-0x10],rcx
  40c57f:	0f b6 08             	movzx  ecx,BYTE PTR [rax]
  40c582:	48 63 c2             	movsxd rax,edx
  40c585:	88 8c 05 f0 fd ff ff 	mov    BYTE PTR [rbp+rax*1-0x210],cl
  40c58c:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40c590:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40c593:	84 c0                	test   al,al
  40c595:	75 aa                	jne    40c541 <ussd_save+0x61>
  40c597:	83 bd ec fb ff ff 00 	cmp    DWORD PTR [rbp-0x414],0x0
  40c59e:	74 07                	je     40c5a7 <ussd_save+0xc7>
  40c5a0:	b8 b0 53 41 00       	mov    eax,0x4153b0
  40c5a5:	eb 05                	jmp    40c5ac <ussd_save+0xcc>
  40c5a7:	b8 bc 53 41 00       	mov    eax,0x4153bc
  40c5ac:	48 8b b5 e0 fb ff ff 	mov    rsi,QWORD PTR [rbp-0x420]
  40c5b3:	48 8b 95 d0 fb ff ff 	mov    rdx,QWORD PTR [rbp-0x430]
  40c5ba:	48 8d bd f0 fb ff ff 	lea    rdi,[rbp-0x410]
  40c5c1:	8b 4d 10             	mov    ecx,DWORD PTR [rbp+0x10]
  40c5c4:	89 4c 24 18          	mov    DWORD PTR [rsp+0x18],ecx
  40c5c8:	48 8b 8d c8 fb ff ff 	mov    rcx,QWORD PTR [rbp-0x438]
  40c5cf:	48 89 4c 24 10       	mov    QWORD PTR [rsp+0x10],rcx
  40c5d4:	8b 8d e8 fb ff ff    	mov    ecx,DWORD PTR [rbp-0x418]
  40c5da:	89 4c 24 08          	mov    DWORD PTR [rsp+0x8],ecx
  40c5de:	48 8d 8d f0 fd ff ff 	lea    rcx,[rbp-0x210]
  40c5e5:	48 89 0c 24          	mov    QWORD PTR [rsp],rcx
  40c5e9:	49 89 c1             	mov    r9,rax
  40c5ec:	49 89 f0             	mov    r8,rsi
  40c5ef:	48 89 d1             	mov    rcx,rdx
  40c5f2:	ba c8 53 41 00       	mov    edx,0x4153c8
  40c5f7:	be 00 02 00 00       	mov    esi,0x200
  40c5fc:	b8 00 00 00 00       	mov    eax,0x0
  40c601:	e8 4a 54 ff ff       	call   401a50 <snprintf@plt>
  40c606:	48 8d 85 f0 fb ff ff 	lea    rax,[rbp-0x410]
  40c60d:	48 89 c7             	mov    rdi,rax
  40c610:	b8 00 00 00 00       	mov    eax,0x0
  40c615:	e8 55 5c 00 00       	call   41226f <db_query>
  40c61a:	c9                   	leave
  40c61b:	c3                   	ret

000000000040c61c <auto_ussd_free>:
  40c61c:	55                   	push   rbp
  40c61d:	48 89 e5             	mov    rbp,rsp
  40c620:	48 83 ec 20          	sub    rsp,0x20
  40c624:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  40c628:	48 8b 05 11 be 20 00 	mov    rax,QWORD PTR [rip+0x20be11]        # 618440 <auto_ussd_head>
  40c62f:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40c633:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40c638:	75 05                	jne    40c63f <auto_ussd_free+0x23>
  40c63a:	e9 87 00 00 00       	jmp    40c6c6 <auto_ussd_free+0xaa>
  40c63f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40c643:	48 3b 45 f8          	cmp    rax,QWORD PTR [rbp-0x8]
  40c647:	75 20                	jne    40c669 <auto_ussd_free+0x4d>
  40c649:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40c64d:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  40c654:	48 89 05 e5 bd 20 00 	mov    QWORD PTR [rip+0x20bde5],rax        # 618440 <auto_ussd_head>
  40c65b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40c65f:	48 89 c7             	mov    rdi,rax
  40c662:	e8 e9 52 ff ff       	call   401950 <free@plt>
  40c667:	eb 5d                	jmp    40c6c6 <auto_ussd_free+0xaa>
  40c669:	eb 3f                	jmp    40c6aa <auto_ussd_free+0x8e>
  40c66b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c66f:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  40c676:	48 3b 45 e8          	cmp    rax,QWORD PTR [rbp-0x18]
  40c67a:	75 1f                	jne    40c69b <auto_ussd_free+0x7f>
  40c67c:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c680:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  40c687:	48 8b 90 58 04 00 00 	mov    rdx,QWORD PTR [rax+0x458]
  40c68e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c692:	48 89 90 58 04 00 00 	mov    QWORD PTR [rax+0x458],rdx
  40c699:	eb 1f                	jmp    40c6ba <auto_ussd_free+0x9e>
  40c69b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c69f:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  40c6a6:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40c6aa:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40c6ae:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  40c6b5:	48 85 c0             	test   rax,rax
  40c6b8:	75 b1                	jne    40c66b <auto_ussd_free+0x4f>
  40c6ba:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40c6be:	48 89 c7             	mov    rdi,rax
  40c6c1:	e8 8a 52 ff ff       	call   401950 <free@plt>
  40c6c6:	c9                   	leave
  40c6c7:	c3                   	ret

000000000040c6c8 <ussd_send>:
  40c6c8:	55                   	push   rbp
  40c6c9:	48 89 e5             	mov    rbp,rsp
  40c6cc:	48 81 ec 10 02 00 00 	sub    rsp,0x210
  40c6d3:	48 89 bd f8 fd ff ff 	mov    QWORD PTR [rbp-0x208],rdi
  40c6da:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c6e1:	48 8d 90 49 01 00 00 	lea    rdx,[rax+0x149]
  40c6e8:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c6ef:	48 05 90 02 00 00    	add    rax,0x290
  40c6f5:	49 89 d1             	mov    r9,rdx
  40c6f8:	49 89 c0             	mov    r8,rax
  40c6fb:	b9 40 54 41 00       	mov    ecx,0x415440
  40c700:	ba 5c 00 00 00       	mov    edx,0x5c
  40c705:	be 5f 54 41 00       	mov    esi,0x41545f
  40c70a:	bf d0 67 41 00       	mov    edi,0x4167d0
  40c70f:	b8 00 00 00 00       	mov    eax,0x0
  40c714:	e8 df fc ff ff       	call   40c3f8 <dlog>
  40c719:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c720:	8b 80 48 03 00 00    	mov    eax,DWORD PTR [rax+0x348]
  40c726:	8d 48 ff             	lea    ecx,[rax-0x1]
  40c729:	48 8b 95 f8 fd ff ff 	mov    rdx,QWORD PTR [rbp-0x208]
  40c730:	89 8a 48 03 00 00    	mov    DWORD PTR [rdx+0x348],ecx
  40c736:	85 c0                	test   eax,eax
  40c738:	0f 8f be 00 00 00    	jg     40c7fc <ussd_send+0x134>
  40c73e:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c745:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40c74b:	83 f8 02             	cmp    eax,0x2
  40c74e:	75 41                	jne    40c791 <ussd_send+0xc9>
  40c750:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c757:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  40c75d:	48 8d 85 00 fe ff ff 	lea    rax,[rbp-0x200]
  40c764:	89 d1                	mov    ecx,edx
  40c766:	ba 00 00 00 00       	mov    edx,0x0
  40c76b:	be 70 54 41 00       	mov    esi,0x415470
  40c770:	48 89 c7             	mov    rdi,rax
  40c773:	b8 00 00 00 00       	mov    eax,0x0
  40c778:	e8 73 4f ff ff       	call   4016f0 <sprintf@plt>
  40c77d:	48 8d 85 00 fe ff ff 	lea    rax,[rbp-0x200]
  40c784:	48 89 c7             	mov    rdi,rax
  40c787:	b8 00 00 00 00       	mov    eax,0x0
  40c78c:	e8 de 5a 00 00       	call   41226f <db_query>
  40c791:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c798:	48 8d b0 ec 02 00 00 	lea    rsi,[rax+0x2ec]
  40c79f:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c7a6:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40c7ad:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c7b4:	48 8d 50 09          	lea    rdx,[rax+0x9]
  40c7b8:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c7bf:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40c7c5:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  40c7cc:	49 89 f1             	mov    r9,rsi
  40c7cf:	49 89 c8             	mov    r8,rcx
  40c7d2:	b9 9f 54 41 00       	mov    ecx,0x41549f
  40c7d7:	89 c6                	mov    esi,eax
  40c7d9:	bf 00 00 00 00       	mov    edi,0x0
  40c7de:	e8 fd fc ff ff       	call   40c4e0 <ussd_save>
  40c7e3:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c7ea:	48 89 c7             	mov    rdi,rax
  40c7ed:	e8 2a fe ff ff       	call   40c61c <auto_ussd_free>
  40c7f2:	b8 fe ff ff ff       	mov    eax,0xfffffffe
  40c7f7:	e9 26 01 00 00       	jmp    40c922 <ussd_send+0x25a>
  40c7fc:	8b 05 e2 ba 20 00    	mov    eax,DWORD PTR [rip+0x20bae2]        # 6182e4 <addrlen>
  40c802:	89 c1                	mov    ecx,eax
  40c804:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c80b:	48 8d b8 2c 03 00 00 	lea    rdi,[rax+0x32c]
  40c812:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c819:	8b 80 8c 02 00 00    	mov    eax,DWORD PTR [rax+0x28c]
  40c81f:	48 63 d0             	movsxd rdx,eax
  40c822:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c829:	48 8d b0 49 01 00 00 	lea    rsi,[rax+0x149]
  40c830:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c837:	8b 80 3c 03 00 00    	mov    eax,DWORD PTR [rax+0x33c]
  40c83d:	41 89 c9             	mov    r9d,ecx
  40c840:	49 89 f8             	mov    r8,rdi
  40c843:	b9 00 00 00 00       	mov    ecx,0x0
  40c848:	89 c7                	mov    edi,eax
  40c84a:	e8 61 4e ff ff       	call   4016b0 <sendto@plt>
  40c84f:	48 85 c0             	test   rax,rax
  40c852:	0f 89 c5 00 00 00    	jns    40c91d <ussd_send+0x255>
  40c858:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c85f:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40c865:	83 f8 02             	cmp    eax,0x2
  40c868:	75 41                	jne    40c8ab <ussd_send+0x1e3>
  40c86a:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c871:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  40c877:	48 8d 85 00 fe ff ff 	lea    rax,[rbp-0x200]
  40c87e:	89 d1                	mov    ecx,edx
  40c880:	ba 00 00 00 00       	mov    edx,0x0
  40c885:	be 70 54 41 00       	mov    esi,0x415470
  40c88a:	48 89 c7             	mov    rdi,rax
  40c88d:	b8 00 00 00 00       	mov    eax,0x0
  40c892:	e8 59 4e ff ff       	call   4016f0 <sprintf@plt>
  40c897:	48 8d 85 00 fe ff ff 	lea    rax,[rbp-0x200]
  40c89e:	48 89 c7             	mov    rdi,rax
  40c8a1:	b8 00 00 00 00       	mov    eax,0x0
  40c8a6:	e8 c4 59 00 00       	call   41226f <db_query>
  40c8ab:	bf b6 54 41 00       	mov    edi,0x4154b6
  40c8b0:	e8 5b 51 ff ff       	call   401a10 <puts@plt>
  40c8b5:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c8bc:	48 8d b0 ec 02 00 00 	lea    rsi,[rax+0x2ec]
  40c8c3:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c8ca:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40c8d1:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c8d8:	48 8d 50 09          	lea    rdx,[rax+0x9]
  40c8dc:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c8e3:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40c8e9:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  40c8f0:	49 89 f1             	mov    r9,rsi
  40c8f3:	49 89 c8             	mov    r8,rcx
  40c8f6:	b9 b6 54 41 00       	mov    ecx,0x4154b6
  40c8fb:	89 c6                	mov    esi,eax
  40c8fd:	bf 00 00 00 00       	mov    edi,0x0
  40c902:	e8 d9 fb ff ff       	call   40c4e0 <ussd_save>
  40c907:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40c90e:	48 89 c7             	mov    rdi,rax
  40c911:	e8 06 fd ff ff       	call   40c61c <auto_ussd_free>
  40c916:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40c91b:	eb 05                	jmp    40c922 <ussd_send+0x25a>
  40c91d:	b8 00 00 00 00       	mov    eax,0x0
  40c922:	c9                   	leave
  40c923:	c3                   	ret

000000000040c924 <do_recharge>:
  40c924:	55                   	push   rbp
  40c925:	48 89 e5             	mov    rbp,rsp
  40c928:	41 57                	push   r15
  40c92a:	41 56                	push   r14
  40c92c:	41 55                	push   r13
  40c92e:	41 54                	push   r12
  40c930:	53                   	push   rbx
  40c931:	48 81 ec 68 03 00 00 	sub    rsp,0x368
  40c938:	89 bd fc fc ff ff    	mov    DWORD PTR [rbp-0x304],edi
  40c93e:	89 b5 f8 fc ff ff    	mov    DWORD PTR [rbp-0x308],esi
  40c944:	89 95 f4 fc ff ff    	mov    DWORD PTR [rbp-0x30c],edx
  40c94a:	89 8d f0 fc ff ff    	mov    DWORD PTR [rbp-0x310],ecx
  40c950:	4c 89 85 e8 fc ff ff 	mov    QWORD PTR [rbp-0x318],r8
  40c957:	4c 89 8d e0 fc ff ff 	mov    QWORD PTR [rbp-0x320],r9
  40c95e:	48 83 bd e8 fc ff ff 	cmp    QWORD PTR [rbp-0x318],0x0
  40c965:	00 
  40c966:	75 28                	jne    40c990 <do_recharge+0x6c>
  40c968:	b9 c3 54 41 00       	mov    ecx,0x4154c3
  40c96d:	ba 75 00 00 00       	mov    edx,0x75
  40c972:	be 5f 54 41 00       	mov    esi,0x41545f
  40c977:	bf da 67 41 00       	mov    edi,0x4167da
  40c97c:	b8 00 00 00 00       	mov    eax,0x0
  40c981:	e8 72 fa ff ff       	call   40c3f8 <dlog>
  40c986:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40c98b:	e9 99 06 00 00       	jmp    40d029 <do_recharge+0x705>
  40c990:	83 bd fc fc ff ff 01 	cmp    DWORD PTR [rbp-0x304],0x1
  40c997:	75 31                	jne    40c9ca <do_recharge+0xa6>
  40c999:	83 bd f0 fc ff ff 00 	cmp    DWORD PTR [rbp-0x310],0x0
  40c9a0:	75 28                	jne    40c9ca <do_recharge+0xa6>
  40c9a2:	b9 ca 54 41 00       	mov    ecx,0x4154ca
  40c9a7:	ba 79 00 00 00       	mov    edx,0x79
  40c9ac:	be 5f 54 41 00       	mov    esi,0x41545f
  40c9b1:	bf da 67 41 00       	mov    edi,0x4167da
  40c9b6:	b8 00 00 00 00       	mov    eax,0x0
  40c9bb:	e8 38 fa ff ff       	call   40c3f8 <dlog>
  40c9c0:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40c9c5:	e9 5f 06 00 00       	jmp    40d029 <do_recharge+0x705>
  40c9ca:	83 bd fc fc ff ff 00 	cmp    DWORD PTR [rbp-0x304],0x0
  40c9d1:	74 0d                	je     40c9e0 <do_recharge+0xbc>
  40c9d3:	83 bd fc fc ff ff 02 	cmp    DWORD PTR [rbp-0x304],0x2
  40c9da:	0f 85 16 03 00 00    	jne    40ccf6 <do_recharge+0x3d2>
  40c9e0:	83 bd fc fc ff ff 00 	cmp    DWORD PTR [rbp-0x304],0x0
  40c9e7:	75 7c                	jne    40ca65 <do_recharge+0x141>
  40c9e9:	8b 85 f8 fc ff ff    	mov    eax,DWORD PTR [rbp-0x308]
  40c9ef:	89 c6                	mov    esi,eax
  40c9f1:	bf e0 54 41 00       	mov    edi,0x4154e0
  40c9f6:	b8 00 00 00 00       	mov    eax,0x0
  40c9fb:	e8 63 5a 00 00       	call   412463 <db_query_store_result>
  40ca00:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  40ca04:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ca08:	48 89 c7             	mov    rdi,rax
  40ca0b:	e8 db 57 00 00       	call   4121eb <db_num_rows>
  40ca10:	85 c0                	test   eax,eax
  40ca12:	7f 3d                	jg     40ca51 <do_recharge+0x12d>
  40ca14:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ca18:	48 89 c7             	mov    rdi,rax
  40ca1b:	e8 1b 58 00 00       	call   41223b <db_free_result>
  40ca20:	8b 85 f8 fc ff ff    	mov    eax,DWORD PTR [rbp-0x308]
  40ca26:	41 89 c0             	mov    r8d,eax
  40ca29:	b9 18 55 41 00       	mov    ecx,0x415518
  40ca2e:	ba 83 00 00 00       	mov    edx,0x83
  40ca33:	be 5f 54 41 00       	mov    esi,0x41545f
  40ca38:	bf da 67 41 00       	mov    edi,0x4167da
  40ca3d:	b8 00 00 00 00       	mov    eax,0x0
  40ca42:	e8 b1 f9 ff ff       	call   40c3f8 <dlog>
  40ca47:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40ca4c:	e9 d8 05 00 00       	jmp    40d029 <do_recharge+0x705>
  40ca51:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ca55:	48 89 c7             	mov    rdi,rax
  40ca58:	e8 de 57 00 00       	call   41223b <db_free_result>
  40ca5d:	48 c7 45 b8 00 00 00 	mov    QWORD PTR [rbp-0x48],0x0
  40ca64:	00 
  40ca65:	8b 95 f8 fc ff ff    	mov    edx,DWORD PTR [rbp-0x308]
  40ca6b:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  40ca72:	be 38 55 41 00       	mov    esi,0x415538
  40ca77:	48 89 c7             	mov    rdi,rax
  40ca7a:	b8 00 00 00 00       	mov    eax,0x0
  40ca7f:	e8 6c 4c ff ff       	call   4016f0 <sprintf@plt>
  40ca84:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  40ca8b:	48 89 c7             	mov    rdi,rax
  40ca8e:	b8 00 00 00 00       	mov    eax,0x0
  40ca93:	e8 cb 59 00 00       	call   412463 <db_query_store_result>
  40ca98:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  40ca9c:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40caa0:	48 89 c7             	mov    rdi,rax
  40caa3:	e8 43 57 00 00       	call   4121eb <db_num_rows>
  40caa8:	85 c0                	test   eax,eax
  40caaa:	7f 3d                	jg     40cae9 <do_recharge+0x1c5>
  40caac:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40cab0:	48 89 c7             	mov    rdi,rax
  40cab3:	e8 83 57 00 00       	call   41223b <db_free_result>
  40cab8:	8b 85 f8 fc ff ff    	mov    eax,DWORD PTR [rbp-0x308]
  40cabe:	41 89 c0             	mov    r8d,eax
  40cac1:	b9 28 56 41 00       	mov    ecx,0x415628
  40cac6:	ba 8d 00 00 00       	mov    edx,0x8d
  40cacb:	be 5f 54 41 00       	mov    esi,0x41545f
  40cad0:	bf da 67 41 00       	mov    edi,0x4167da
  40cad5:	b8 00 00 00 00       	mov    eax,0x0
  40cada:	e8 19 f9 ff ff       	call   40c3f8 <dlog>
  40cadf:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40cae4:	e9 40 05 00 00       	jmp    40d029 <do_recharge+0x705>
  40cae9:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40caed:	48 89 c7             	mov    rdi,rax
  40caf0:	e8 1e 57 00 00       	call   412213 <db_fetch_row>
  40caf5:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  40caf9:	48 83 7d b0 00       	cmp    QWORD PTR [rbp-0x50],0x0
  40cafe:	0f 84 e1 01 00 00    	je     40cce5 <do_recharge+0x3c1>
  40cb04:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cb08:	48 83 c0 30          	add    rax,0x30
  40cb0c:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40cb0f:	8b 95 f8 fc ff ff    	mov    edx,DWORD PTR [rbp-0x308]
  40cb15:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  40cb1c:	be 60 56 41 00       	mov    esi,0x415660
  40cb21:	48 89 c7             	mov    rdi,rax
  40cb24:	b8 00 00 00 00       	mov    eax,0x0
  40cb29:	e8 c2 4b ff ff       	call   4016f0 <sprintf@plt>
  40cb2e:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  40cb35:	48 89 c7             	mov    rdi,rax
  40cb38:	b8 00 00 00 00       	mov    eax,0x0
  40cb3d:	e8 2d 57 00 00       	call   41226f <db_query>
  40cb42:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cb46:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40cb49:	48 8b b5 e0 fc ff ff 	mov    rsi,QWORD PTR [rbp-0x320]
  40cb50:	48 8b 95 e8 fc ff ff 	mov    rdx,QWORD PTR [rbp-0x318]
  40cb57:	48 8d 85 00 fd ff ff 	lea    rax,[rbp-0x300]
  40cb5e:	49 89 f1             	mov    r9,rsi
  40cb61:	49 89 c8             	mov    r8,rcx
  40cb64:	48 89 d1             	mov    rcx,rdx
  40cb67:	ba a8 56 41 00       	mov    edx,0x4156a8
  40cb6c:	be a0 00 00 00       	mov    esi,0xa0
  40cb71:	48 89 c7             	mov    rdi,rax
  40cb74:	b8 00 00 00 00       	mov    eax,0x0
  40cb79:	e8 d2 4e ff ff       	call   401a50 <snprintf@plt>
  40cb7e:	83 bd fc fc ff ff 02 	cmp    DWORD PTR [rbp-0x304],0x2
  40cb85:	75 66                	jne    40cbed <do_recharge+0x2c9>
  40cb87:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cb8b:	48 83 c0 40          	add    rax,0x40
  40cb8f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40cb92:	48 89 c7             	mov    rdi,rax
  40cb95:	e8 96 4e ff ff       	call   401a30 <atoi@plt>
  40cb9a:	89 c3                	mov    ebx,eax
  40cb9c:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cba0:	4c 8b 20             	mov    r12,QWORD PTR [rax]
  40cba3:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cba7:	48 83 c0 30          	add    rax,0x30
  40cbab:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40cbae:	48 89 c7             	mov    rdi,rax
  40cbb1:	e8 7a 4e ff ff       	call   401a30 <atoi@plt>
  40cbb6:	89 c7                	mov    edi,eax
  40cbb8:	8b 8d f4 fc ff ff    	mov    ecx,DWORD PTR [rbp-0x30c]
  40cbbe:	8b 95 f8 fc ff ff    	mov    edx,DWORD PTR [rbp-0x308]
  40cbc4:	48 8b 75 20          	mov    rsi,QWORD PTR [rbp+0x20]
  40cbc8:	48 8d 85 00 fd ff ff 	lea    rax,[rbp-0x300]
  40cbcf:	c7 44 24 08 00 00 00 	mov    DWORD PTR [rsp+0x8],0x0
  40cbd6:	00 
  40cbd7:	89 1c 24             	mov    DWORD PTR [rsp],ebx
  40cbda:	4d 89 e1             	mov    r9,r12
  40cbdd:	41 89 f8             	mov    r8d,edi
  40cbe0:	48 89 c7             	mov    rdi,rax
  40cbe3:	e8 8c 05 00 00       	call   40d174 <add_recharge_sms>
  40cbe8:	e9 f8 00 00 00       	jmp    40cce5 <do_recharge+0x3c1>
  40cbed:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cbf1:	48 83 c0 38          	add    rax,0x38
  40cbf5:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40cbf8:	48 89 c7             	mov    rdi,rax
  40cbfb:	e8 30 4e ff ff       	call   401a30 <atoi@plt>
  40cc00:	41 89 c5             	mov    r13d,eax
  40cc03:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cc07:	48 83 c0 30          	add    rax,0x30
  40cc0b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40cc0e:	48 89 c7             	mov    rdi,rax
  40cc11:	e8 1a 4e ff ff       	call   401a30 <atoi@plt>
  40cc16:	41 89 c4             	mov    r12d,eax
  40cc19:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cc1d:	4c 8b 30             	mov    r14,QWORD PTR [rax]
  40cc20:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cc24:	48 83 c0 20          	add    rax,0x20
  40cc28:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40cc2b:	48 89 c7             	mov    rdi,rax
  40cc2e:	e8 fd 4d ff ff       	call   401a30 <atoi@plt>
  40cc33:	89 c3                	mov    ebx,eax
  40cc35:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cc39:	48 83 c0 18          	add    rax,0x18
  40cc3d:	4c 8b 38             	mov    r15,QWORD PTR [rax]
  40cc40:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cc44:	48 83 c0 08          	add    rax,0x8
  40cc48:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40cc4b:	48 89 c7             	mov    rdi,rax
  40cc4e:	e8 dd 4d ff ff       	call   401a30 <atoi@plt>
  40cc53:	89 c7                	mov    edi,eax
  40cc55:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cc59:	48 83 c0 28          	add    rax,0x28
  40cc5d:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40cc60:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cc64:	48 83 c0 10          	add    rax,0x10
  40cc68:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  40cc6b:	8b 8d f8 fc ff ff    	mov    ecx,DWORD PTR [rbp-0x308]
  40cc71:	48 8d 85 00 fd ff ff 	lea    rax,[rbp-0x300]
  40cc78:	c7 44 24 60 00 00 00 	mov    DWORD PTR [rsp+0x60],0x0
  40cc7f:	00 
  40cc80:	44 8b 45 28          	mov    r8d,DWORD PTR [rbp+0x28]
  40cc84:	44 89 44 24 58       	mov    DWORD PTR [rsp+0x58],r8d
  40cc89:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40cc90:	00 
  40cc91:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40cc98:	00 00 
  40cc9a:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40cca1:	00 00 
  40cca3:	c7 44 24 38 00 00 00 	mov    DWORD PTR [rsp+0x38],0x0
  40ccaa:	00 
  40ccab:	44 89 6c 24 30       	mov    DWORD PTR [rsp+0x30],r13d
  40ccb0:	4c 8b 45 18          	mov    r8,QWORD PTR [rbp+0x18]
  40ccb4:	4c 89 44 24 28       	mov    QWORD PTR [rsp+0x28],r8
  40ccb9:	4c 8b 45 10          	mov    r8,QWORD PTR [rbp+0x10]
  40ccbd:	4c 89 44 24 20       	mov    QWORD PTR [rsp+0x20],r8
  40ccc2:	44 89 64 24 18       	mov    DWORD PTR [rsp+0x18],r12d
  40ccc7:	4c 89 74 24 10       	mov    QWORD PTR [rsp+0x10],r14
  40cccc:	c7 44 24 08 02 00 00 	mov    DWORD PTR [rsp+0x8],0x2
  40ccd3:	00 
  40ccd4:	89 1c 24             	mov    DWORD PTR [rsp],ebx
  40ccd7:	4d 89 f9             	mov    r9,r15
  40ccda:	41 89 f8             	mov    r8d,edi
  40ccdd:	48 89 c7             	mov    rdi,rax
  40cce0:	e8 61 3b 00 00       	call   410846 <auto_ussd_calloc>
  40cce5:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40cce9:	48 89 c7             	mov    rdi,rax
  40ccec:	e8 4a 55 00 00       	call   41223b <db_free_result>
  40ccf1:	e9 2e 03 00 00       	jmp    40d024 <do_recharge+0x700>
  40ccf6:	83 bd fc fc ff ff 01 	cmp    DWORD PTR [rbp-0x304],0x1
  40ccfd:	0f 85 21 03 00 00    	jne    40d024 <do_recharge+0x700>
  40cd03:	83 bd f0 fc ff ff 00 	cmp    DWORD PTR [rbp-0x310],0x0
  40cd0a:	75 28                	jne    40cd34 <do_recharge+0x410>
  40cd0c:	b9 ca 54 41 00       	mov    ecx,0x4154ca
  40cd11:	ba a1 00 00 00       	mov    edx,0xa1
  40cd16:	be 5f 54 41 00       	mov    esi,0x41545f
  40cd1b:	bf da 67 41 00       	mov    edi,0x4167da
  40cd20:	b8 00 00 00 00       	mov    eax,0x0
  40cd25:	e8 ce f6 ff ff       	call   40c3f8 <dlog>
  40cd2a:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40cd2f:	e9 f5 02 00 00       	jmp    40d029 <do_recharge+0x705>
  40cd34:	8b 95 f0 fc ff ff    	mov    edx,DWORD PTR [rbp-0x310]
  40cd3a:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  40cd41:	be b0 56 41 00       	mov    esi,0x4156b0
  40cd46:	48 89 c7             	mov    rdi,rax
  40cd49:	b8 00 00 00 00       	mov    eax,0x0
  40cd4e:	e8 9d 49 ff ff       	call   4016f0 <sprintf@plt>
  40cd53:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  40cd5a:	48 89 c7             	mov    rdi,rax
  40cd5d:	b8 00 00 00 00       	mov    eax,0x0
  40cd62:	e8 fc 56 00 00       	call   412463 <db_query_store_result>
  40cd67:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  40cd6b:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40cd6f:	48 89 c7             	mov    rdi,rax
  40cd72:	e8 74 54 00 00       	call   4121eb <db_num_rows>
  40cd77:	85 c0                	test   eax,eax
  40cd79:	7f 3d                	jg     40cdb8 <do_recharge+0x494>
  40cd7b:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40cd7f:	48 89 c7             	mov    rdi,rax
  40cd82:	e8 b4 54 00 00       	call   41223b <db_free_result>
  40cd87:	8b 85 f0 fc ff ff    	mov    eax,DWORD PTR [rbp-0x310]
  40cd8d:	41 89 c0             	mov    r8d,eax
  40cd90:	b9 08 57 41 00       	mov    ecx,0x415708
  40cd95:	ba a8 00 00 00       	mov    edx,0xa8
  40cd9a:	be 5f 54 41 00       	mov    esi,0x41545f
  40cd9f:	bf da 67 41 00       	mov    edi,0x4167da
  40cda4:	b8 00 00 00 00       	mov    eax,0x0
  40cda9:	e8 4a f6 ff ff       	call   40c3f8 <dlog>
  40cdae:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40cdb3:	e9 71 02 00 00       	jmp    40d029 <do_recharge+0x705>
  40cdb8:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40cdbc:	48 89 c7             	mov    rdi,rax
  40cdbf:	e8 4f 54 00 00       	call   412213 <db_fetch_row>
  40cdc4:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  40cdc8:	48 83 7d b0 00       	cmp    QWORD PTR [rbp-0x50],0x0
  40cdcd:	0f 84 45 02 00 00    	je     40d018 <do_recharge+0x6f4>
  40cdd3:	8b 95 f8 fc ff ff    	mov    edx,DWORD PTR [rbp-0x308]
  40cdd9:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  40cde0:	be 38 57 41 00       	mov    esi,0x415738
  40cde5:	48 89 c7             	mov    rdi,rax
  40cde8:	b8 00 00 00 00       	mov    eax,0x0
  40cded:	e8 fe 48 ff ff       	call   4016f0 <sprintf@plt>
  40cdf2:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  40cdf9:	48 89 c7             	mov    rdi,rax
  40cdfc:	b8 00 00 00 00       	mov    eax,0x0
  40ce01:	e8 5d 56 00 00       	call   412463 <db_query_store_result>
  40ce06:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  40ce0a:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ce0e:	48 89 c7             	mov    rdi,rax
  40ce11:	e8 d5 53 00 00       	call   4121eb <db_num_rows>
  40ce16:	85 c0                	test   eax,eax
  40ce18:	7f 49                	jg     40ce63 <do_recharge+0x53f>
  40ce1a:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ce1e:	48 89 c7             	mov    rdi,rax
  40ce21:	e8 15 54 00 00       	call   41223b <db_free_result>
  40ce26:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  40ce2a:	48 89 c7             	mov    rdi,rax
  40ce2d:	e8 09 54 00 00       	call   41223b <db_free_result>
  40ce32:	8b 85 f8 fc ff ff    	mov    eax,DWORD PTR [rbp-0x308]
  40ce38:	41 89 c0             	mov    r8d,eax
  40ce3b:	b9 70 57 41 00       	mov    ecx,0x415770
  40ce40:	ba b3 00 00 00       	mov    edx,0xb3
  40ce45:	be 5f 54 41 00       	mov    esi,0x41545f
  40ce4a:	bf da 67 41 00       	mov    edi,0x4167da
  40ce4f:	b8 00 00 00 00       	mov    eax,0x0
  40ce54:	e8 9f f5 ff ff       	call   40c3f8 <dlog>
  40ce59:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40ce5e:	e9 c6 01 00 00       	jmp    40d029 <do_recharge+0x705>
  40ce63:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  40ce67:	48 89 c7             	mov    rdi,rax
  40ce6a:	e8 a4 53 00 00       	call   412213 <db_fetch_row>
  40ce6f:	48 89 45 a0          	mov    QWORD PTR [rbp-0x60],rax
  40ce73:	48 83 7d a0 00       	cmp    QWORD PTR [rbp-0x60],0x0
  40ce78:	0f 84 8e 01 00 00    	je     40d00c <do_recharge+0x6e8>
  40ce7e:	48 8b 05 bb b5 20 00 	mov    rax,QWORD PTR [rip+0x20b5bb]        # 618440 <auto_ussd_head>
  40ce85:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40ce89:	c7 45 c4 00 00 00 00 	mov    DWORD PTR [rbp-0x3c],0x0
  40ce90:	eb 39                	jmp    40cecb <do_recharge+0x5a7>
  40ce92:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ce96:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40ce9c:	83 f8 03             	cmp    eax,0x3
  40ce9f:	75 1b                	jne    40cebc <do_recharge+0x598>
  40cea1:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40cea5:	8b 80 d4 02 00 00    	mov    eax,DWORD PTR [rax+0x2d4]
  40ceab:	3b 85 f8 fc ff ff    	cmp    eax,DWORD PTR [rbp-0x308]
  40ceb1:	75 09                	jne    40cebc <do_recharge+0x598>
  40ceb3:	c7 45 c4 01 00 00 00 	mov    DWORD PTR [rbp-0x3c],0x1
  40ceba:	eb 16                	jmp    40ced2 <do_recharge+0x5ae>
  40cebc:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40cec0:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  40cec7:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40cecb:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  40ced0:	75 c0                	jne    40ce92 <do_recharge+0x56e>
  40ced2:	83 7d c4 00          	cmp    DWORD PTR [rbp-0x3c],0x0
  40ced6:	0f 85 30 01 00 00    	jne    40d00c <do_recharge+0x6e8>
  40cedc:	48 8b 45 a0          	mov    rax,QWORD PTR [rbp-0x60]
  40cee0:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40cee3:	48 8b b5 e0 fc ff ff 	mov    rsi,QWORD PTR [rbp-0x320]
  40ceea:	48 8b 95 e8 fc ff ff 	mov    rdx,QWORD PTR [rbp-0x318]
  40cef1:	48 8d 85 00 fd ff ff 	lea    rax,[rbp-0x300]
  40cef8:	49 89 f1             	mov    r9,rsi
  40cefb:	49 89 c8             	mov    r8,rcx
  40cefe:	48 89 d1             	mov    rcx,rdx
  40cf01:	ba a8 56 41 00       	mov    edx,0x4156a8
  40cf06:	be a0 00 00 00       	mov    esi,0xa0
  40cf0b:	48 89 c7             	mov    rdi,rax
  40cf0e:	b8 00 00 00 00       	mov    eax,0x0
  40cf13:	e8 38 4b ff ff       	call   401a50 <snprintf@plt>
  40cf18:	48 8b 45 a0          	mov    rax,QWORD PTR [rbp-0x60]
  40cf1c:	48 83 c0 08          	add    rax,0x8
  40cf20:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40cf23:	48 89 c7             	mov    rdi,rax
  40cf26:	e8 05 4b ff ff       	call   401a30 <atoi@plt>
  40cf2b:	89 c3                	mov    ebx,eax
  40cf2d:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40cf31:	48 83 c0 18          	add    rax,0x18
  40cf35:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40cf38:	48 89 c7             	mov    rdi,rax
  40cf3b:	e8 f0 4a ff ff       	call   401a30 <atoi@plt>
  40cf40:	48 8b 55 b0          	mov    rdx,QWORD PTR [rbp-0x50]
  40cf44:	48 83 c2 10          	add    rdx,0x10
  40cf48:	4c 8b 0a             	mov    r9,QWORD PTR [rdx]
  40cf4b:	48 8b 55 b0          	mov    rdx,QWORD PTR [rbp-0x50]
  40cf4f:	48 83 c2 20          	add    rdx,0x20
  40cf53:	48 8b 12             	mov    rdx,QWORD PTR [rdx]
  40cf56:	48 8b 4d b0          	mov    rcx,QWORD PTR [rbp-0x50]
  40cf5a:	48 83 c1 08          	add    rcx,0x8
  40cf5e:	48 8b 31             	mov    rsi,QWORD PTR [rcx]
  40cf61:	44 8b 95 f4 fc ff ff 	mov    r10d,DWORD PTR [rbp-0x30c]
  40cf68:	8b 8d f0 fc ff ff    	mov    ecx,DWORD PTR [rbp-0x310]
  40cf6e:	48 8d bd 00 fd ff ff 	lea    rdi,[rbp-0x300]
  40cf75:	c7 44 24 60 00 00 00 	mov    DWORD PTR [rsp+0x60],0x0
  40cf7c:	00 
  40cf7d:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  40cf84:	00 
  40cf85:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40cf8c:	00 
  40cf8d:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40cf94:	00 00 
  40cf96:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40cf9d:	00 00 
  40cf9f:	c7 44 24 38 00 00 00 	mov    DWORD PTR [rsp+0x38],0x0
  40cfa6:	00 
  40cfa7:	89 5c 24 30          	mov    DWORD PTR [rsp+0x30],ebx
  40cfab:	4c 8b 45 18          	mov    r8,QWORD PTR [rbp+0x18]
  40cfaf:	4c 89 44 24 28       	mov    QWORD PTR [rsp+0x28],r8
  40cfb4:	4c 8b 45 10          	mov    r8,QWORD PTR [rbp+0x10]
  40cfb8:	4c 89 44 24 20       	mov    QWORD PTR [rsp+0x20],r8
  40cfbd:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  40cfc4:	00 
  40cfc5:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  40cfcc:	41 00 
  40cfce:	c7 44 24 08 03 00 00 	mov    DWORD PTR [rsp+0x8],0x3
  40cfd5:	00 
  40cfd6:	89 04 24             	mov    DWORD PTR [rsp],eax
  40cfd9:	45 89 d0             	mov    r8d,r10d
  40cfdc:	e8 65 38 00 00       	call   410846 <auto_ussd_calloc>
  40cfe1:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40cfe5:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  40cfea:	74 20                	je     40d00c <do_recharge+0x6e8>
  40cfec:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40cff0:	8b 95 f8 fc ff ff    	mov    edx,DWORD PTR [rbp-0x308]
  40cff6:	89 90 d4 02 00 00    	mov    DWORD PTR [rax+0x2d4],edx
  40cffc:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40d000:	8b 95 f4 fc ff ff    	mov    edx,DWORD PTR [rbp-0x30c]
  40d006:	89 90 dc 02 00 00    	mov    DWORD PTR [rax+0x2dc],edx
  40d00c:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  40d010:	48 89 c7             	mov    rdi,rax
  40d013:	e8 23 52 00 00       	call   41223b <db_free_result>
  40d018:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40d01c:	48 89 c7             	mov    rdi,rax
  40d01f:	e8 17 52 00 00       	call   41223b <db_free_result>
  40d024:	b8 00 00 00 00       	mov    eax,0x0
  40d029:	48 81 c4 68 03 00 00 	add    rsp,0x368
  40d030:	5b                   	pop    rbx
  40d031:	41 5c                	pop    r12
  40d033:	41 5d                	pop    r13
  40d035:	41 5e                	pop    r14
  40d037:	41 5f                	pop    r15
  40d039:	5d                   	pop    rbp
  40d03a:	c3                   	ret

000000000040d03b <add_sms0>:
  40d03b:	55                   	push   rbp
  40d03c:	48 89 e5             	mov    rbp,rsp
  40d03f:	48 81 ec 40 02 00 00 	sub    rsp,0x240
  40d046:	48 89 bd f8 fd ff ff 	mov    QWORD PTR [rbp-0x208],rdi
  40d04d:	48 89 b5 f0 fd ff ff 	mov    QWORD PTR [rbp-0x210],rsi
  40d054:	89 95 ec fd ff ff    	mov    DWORD PTR [rbp-0x214],edx
  40d05a:	89 8d e8 fd ff ff    	mov    DWORD PTR [rbp-0x218],ecx
  40d060:	44 89 85 e4 fd ff ff 	mov    DWORD PTR [rbp-0x21c],r8d
  40d067:	44 89 8d e0 fd ff ff 	mov    DWORD PTR [rbp-0x220],r9d
  40d06e:	48 83 bd f8 fd ff ff 	cmp    QWORD PTR [rbp-0x208],0x0
  40d075:	00 
  40d076:	0f 84 b8 00 00 00    	je     40d134 <add_sms0+0xf9>
  40d07c:	48 83 bd f0 fd ff ff 	cmp    QWORD PTR [rbp-0x210],0x0
  40d083:	00 
  40d084:	0f 84 aa 00 00 00    	je     40d134 <add_sms0+0xf9>
  40d08a:	83 bd ec fd ff ff 00 	cmp    DWORD PTR [rbp-0x214],0x0
  40d091:	0f 84 9d 00 00 00    	je     40d134 <add_sms0+0xf9>
  40d097:	48 8b 85 f8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x208]
  40d09e:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d0a1:	84 c0                	test   al,al
  40d0a3:	0f 84 8b 00 00 00    	je     40d134 <add_sms0+0xf9>
  40d0a9:	48 8b 85 f0 fd ff ff 	mov    rax,QWORD PTR [rbp-0x210]
  40d0b0:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d0b3:	84 c0                	test   al,al
  40d0b5:	74 7d                	je     40d134 <add_sms0+0xf9>
  40d0b7:	bf 00 00 00 00       	mov    edi,0x0
  40d0bc:	e8 df 47 ff ff       	call   4018a0 <time@plt>
  40d0c1:	8b 95 e4 fd ff ff    	mov    edx,DWORD PTR [rbp-0x21c]
  40d0c7:	48 63 d2             	movsxd rdx,edx
  40d0ca:	48 8d 3c 10          	lea    rdi,[rax+rdx*1]
  40d0ce:	48 8b b5 f0 fd ff ff 	mov    rsi,QWORD PTR [rbp-0x210]
  40d0d5:	48 8b 95 f8 fd ff ff 	mov    rdx,QWORD PTR [rbp-0x208]
  40d0dc:	48 8d 85 00 fe ff ff 	lea    rax,[rbp-0x200]
  40d0e3:	8b 8d e0 fd ff ff    	mov    ecx,DWORD PTR [rbp-0x220]
  40d0e9:	89 4c 24 10          	mov    DWORD PTR [rsp+0x10],ecx
  40d0ed:	8b 8d e8 fd ff ff    	mov    ecx,DWORD PTR [rbp-0x218]
  40d0f3:	89 4c 24 08          	mov    DWORD PTR [rsp+0x8],ecx
  40d0f7:	8b 8d ec fd ff ff    	mov    ecx,DWORD PTR [rbp-0x214]
  40d0fd:	89 0c 24             	mov    DWORD PTR [rsp],ecx
  40d100:	49 89 f1             	mov    r9,rsi
  40d103:	49 89 f8             	mov    r8,rdi
  40d106:	48 89 d1             	mov    rcx,rdx
  40d109:	ba 04 00 00 00       	mov    edx,0x4
  40d10e:	be 90 57 41 00       	mov    esi,0x415790
  40d113:	48 89 c7             	mov    rdi,rax
  40d116:	b8 00 00 00 00       	mov    eax,0x0
  40d11b:	e8 d0 45 ff ff       	call   4016f0 <sprintf@plt>
  40d120:	48 8d 85 00 fe ff ff 	lea    rax,[rbp-0x200]
  40d127:	48 89 c7             	mov    rdi,rax
  40d12a:	b8 00 00 00 00       	mov    eax,0x0
  40d12f:	e8 3b 51 00 00       	call   41226f <db_query>
  40d134:	c9                   	leave
  40d135:	c3                   	ret

000000000040d136 <add_sms>:
  40d136:	55                   	push   rbp
  40d137:	48 89 e5             	mov    rbp,rsp
  40d13a:	48 83 ec 20          	sub    rsp,0x20
  40d13e:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  40d142:	48 89 75 f0          	mov    QWORD PTR [rbp-0x10],rsi
  40d146:	89 55 ec             	mov    DWORD PTR [rbp-0x14],edx
  40d149:	89 4d e8             	mov    DWORD PTR [rbp-0x18],ecx
  40d14c:	44 89 45 e4          	mov    DWORD PTR [rbp-0x1c],r8d
  40d150:	8b 7d e4             	mov    edi,DWORD PTR [rbp-0x1c]
  40d153:	8b 4d e8             	mov    ecx,DWORD PTR [rbp-0x18]
  40d156:	8b 55 ec             	mov    edx,DWORD PTR [rbp-0x14]
  40d159:	48 8b 75 f0          	mov    rsi,QWORD PTR [rbp-0x10]
  40d15d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40d161:	41 b9 00 00 00 00    	mov    r9d,0x0
  40d167:	41 89 f8             	mov    r8d,edi
  40d16a:	48 89 c7             	mov    rdi,rax
  40d16d:	e8 c9 fe ff ff       	call   40d03b <add_sms0>
  40d172:	c9                   	leave
  40d173:	c3                   	ret

000000000040d174 <add_recharge_sms>:
  40d174:	55                   	push   rbp
  40d175:	48 89 e5             	mov    rbp,rsp
  40d178:	48 81 ec 60 02 00 00 	sub    rsp,0x260
  40d17f:	48 89 bd e8 fd ff ff 	mov    QWORD PTR [rbp-0x218],rdi
  40d186:	48 89 b5 e0 fd ff ff 	mov    QWORD PTR [rbp-0x220],rsi
  40d18d:	89 95 dc fd ff ff    	mov    DWORD PTR [rbp-0x224],edx
  40d193:	89 8d d8 fd ff ff    	mov    DWORD PTR [rbp-0x228],ecx
  40d199:	44 89 85 d4 fd ff ff 	mov    DWORD PTR [rbp-0x22c],r8d
  40d1a0:	4c 89 8d c8 fd ff ff 	mov    QWORD PTR [rbp-0x238],r9
  40d1a7:	48 83 bd e8 fd ff ff 	cmp    QWORD PTR [rbp-0x218],0x0
  40d1ae:	00 
  40d1af:	0f 84 04 01 00 00    	je     40d2b9 <add_recharge_sms+0x145>
  40d1b5:	48 83 bd e0 fd ff ff 	cmp    QWORD PTR [rbp-0x220],0x0
  40d1bc:	00 
  40d1bd:	0f 84 f6 00 00 00    	je     40d2b9 <add_recharge_sms+0x145>
  40d1c3:	83 bd dc fd ff ff 00 	cmp    DWORD PTR [rbp-0x224],0x0
  40d1ca:	0f 84 e9 00 00 00    	je     40d2b9 <add_recharge_sms+0x145>
  40d1d0:	48 8b 85 e8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x218]
  40d1d7:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d1da:	84 c0                	test   al,al
  40d1dc:	0f 84 d7 00 00 00    	je     40d2b9 <add_recharge_sms+0x145>
  40d1e2:	48 8b 85 e0 fd ff ff 	mov    rax,QWORD PTR [rbp-0x220]
  40d1e9:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d1ec:	84 c0                	test   al,al
  40d1ee:	0f 84 c5 00 00 00    	je     40d2b9 <add_recharge_sms+0x145>
  40d1f4:	bf 00 00 00 00       	mov    edi,0x0
  40d1f9:	e8 a2 46 ff ff       	call   4018a0 <time@plt>
  40d1fe:	48 89 c1             	mov    rcx,rax
  40d201:	48 8b bd e0 fd ff ff 	mov    rdi,QWORD PTR [rbp-0x220]
  40d208:	48 8b 95 e8 fd ff ff 	mov    rdx,QWORD PTR [rbp-0x218]
  40d20f:	48 8d 85 f0 fd ff ff 	lea    rax,[rbp-0x210]
  40d216:	48 8b b5 c8 fd ff ff 	mov    rsi,QWORD PTR [rbp-0x238]
  40d21d:	48 89 74 24 18       	mov    QWORD PTR [rsp+0x18],rsi
  40d222:	8b b5 d4 fd ff ff    	mov    esi,DWORD PTR [rbp-0x22c]
  40d228:	89 74 24 10          	mov    DWORD PTR [rsp+0x10],esi
  40d22c:	8b b5 d8 fd ff ff    	mov    esi,DWORD PTR [rbp-0x228]
  40d232:	89 74 24 08          	mov    DWORD PTR [rsp+0x8],esi
  40d236:	8b b5 dc fd ff ff    	mov    esi,DWORD PTR [rbp-0x224]
  40d23c:	89 34 24             	mov    DWORD PTR [rsp],esi
  40d23f:	49 89 f9             	mov    r9,rdi
  40d242:	49 89 c8             	mov    r8,rcx
  40d245:	48 89 d1             	mov    rcx,rdx
  40d248:	ba 04 00 00 00       	mov    edx,0x4
  40d24d:	be 00 58 41 00       	mov    esi,0x415800
  40d252:	48 89 c7             	mov    rdi,rax
  40d255:	b8 00 00 00 00       	mov    eax,0x0
  40d25a:	e8 91 44 ff ff       	call   4016f0 <sprintf@plt>
  40d25f:	48 8d 85 f0 fd ff ff 	lea    rax,[rbp-0x210]
  40d266:	48 89 c7             	mov    rdi,rax
  40d269:	b8 00 00 00 00       	mov    eax,0x0
  40d26e:	e8 fc 4f 00 00       	call   41226f <db_query>
  40d273:	be 01 00 00 00       	mov    esi,0x1
  40d278:	bf 80 00 00 00       	mov    edi,0x80
  40d27d:	e8 5e 45 ff ff       	call   4017e0 <calloc@plt>
  40d282:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40d286:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40d28a:	8b 95 d4 fd ff ff    	mov    edx,DWORD PTR [rbp-0x22c]
  40d290:	89 50 04             	mov    DWORD PTR [rax+0x4],edx
  40d293:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40d297:	8b 95 dc fd ff ff    	mov    edx,DWORD PTR [rbp-0x224]
  40d29d:	89 50 08             	mov    DWORD PTR [rax+0x8],edx
  40d2a0:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40d2a4:	8b 55 10             	mov    edx,DWORD PTR [rbp+0x10]
  40d2a7:	89 50 0c             	mov    DWORD PTR [rax+0xc],edx
  40d2aa:	48 8b 15 9f b1 20 00 	mov    rdx,QWORD PTR [rip+0x20b19f]        # 618450 <auto_recharge_sms_head>
  40d2b1:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40d2b5:	48 89 50 78          	mov    QWORD PTR [rax+0x78],rdx
  40d2b9:	c9                   	leave
  40d2ba:	c3                   	ret

000000000040d2bb <recharge_sms_start>:
  40d2bb:	55                   	push   rbp
  40d2bc:	48 89 e5             	mov    rbp,rsp
  40d2bf:	48 83 ec 20          	sub    rsp,0x20
  40d2c3:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  40d2c6:	48 8b 05 83 b1 20 00 	mov    rax,QWORD PTR [rip+0x20b183]        # 618450 <auto_recharge_sms_head>
  40d2cd:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40d2d1:	eb 2a                	jmp    40d2fd <recharge_sms_start+0x42>
  40d2d3:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40d2d7:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  40d2da:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  40d2dd:	75 12                	jne    40d2f1 <recharge_sms_start+0x36>
  40d2df:	bf 00 00 00 00       	mov    edi,0x0
  40d2e4:	e8 b7 45 ff ff       	call   4018a0 <time@plt>
  40d2e9:	89 c2                	mov    edx,eax
  40d2eb:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40d2ef:	89 10                	mov    DWORD PTR [rax],edx
  40d2f1:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40d2f5:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  40d2f9:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40d2fd:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40d302:	75 cf                	jne    40d2d3 <recharge_sms_start+0x18>
  40d304:	c9                   	leave
  40d305:	c3                   	ret

000000000040d306 <get_bal>:
  40d306:	55                   	push   rbp
  40d307:	48 89 e5             	mov    rbp,rsp
  40d30a:	48 83 ec 20          	sub    rsp,0x20
  40d30e:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  40d312:	8b 05 d8 95 00 00    	mov    eax,DWORD PTR [rip+0x95d8]        # 4168f0 <__FUNCTION__.5767+0x10>
  40d318:	89 45 fc             	mov    DWORD PTR [rbp-0x4],eax
  40d31b:	48 8d 55 fc          	lea    rdx,[rbp-0x4]
  40d31f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40d323:	be 74 58 41 00       	mov    esi,0x415874
  40d328:	48 89 c7             	mov    rdi,rax
  40d32b:	b8 00 00 00 00       	mov    eax,0x0
  40d330:	e8 cb 45 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40d335:	8b 45 fc             	mov    eax,DWORD PTR [rbp-0x4]
  40d338:	89 45 e4             	mov    DWORD PTR [rbp-0x1c],eax
  40d33b:	f3 0f 10 45 e4       	movss  xmm0,DWORD PTR [rbp-0x1c]
  40d340:	c9                   	leave
  40d341:	c3                   	ret

000000000040d342 <check_bal_and_recharge>:
  40d342:	55                   	push   rbp
  40d343:	48 89 e5             	mov    rbp,rsp
  40d346:	53                   	push   rbx
  40d347:	48 81 ec 08 04 00 00 	sub    rsp,0x408
  40d34e:	48 89 bd 88 fc ff ff 	mov    QWORD PTR [rbp-0x378],rdi
  40d355:	48 89 b5 80 fc ff ff 	mov    QWORD PTR [rbp-0x380],rsi
  40d35c:	48 89 95 78 fc ff ff 	mov    QWORD PTR [rbp-0x388],rdx
  40d363:	89 8d 74 fc ff ff    	mov    DWORD PTR [rbp-0x38c],ecx
  40d369:	4c 89 85 68 fc ff ff 	mov    QWORD PTR [rbp-0x398],r8
  40d370:	44 89 8d 70 fc ff ff 	mov    DWORD PTR [rbp-0x390],r9d
  40d377:	8b 05 73 95 00 00    	mov    eax,DWORD PTR [rip+0x9573]        # 4168f0 <__FUNCTION__.5767+0x10>
  40d37d:	89 85 bc fd ff ff    	mov    DWORD PTR [rbp-0x244],eax
  40d383:	48 8b 05 7e b0 20 00 	mov    rax,QWORD PTR [rip+0x20b07e]        # 618408 <kahead>
  40d38a:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40d38e:	eb 20                	jmp    40d3b0 <check_bal_and_recharge+0x6e>
  40d390:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40d394:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  40d397:	3b 85 74 fc ff ff    	cmp    eax,DWORD PTR [rbp-0x38c]
  40d39d:	75 02                	jne    40d3a1 <check_bal_and_recharge+0x5f>
  40d39f:	eb 16                	jmp    40d3b7 <check_bal_and_recharge+0x75>
  40d3a1:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40d3a5:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  40d3ac:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40d3b0:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40d3b5:	75 d9                	jne    40d390 <check_bal_and_recharge+0x4e>
  40d3b7:	44 8b 45 10          	mov    r8d,DWORD PTR [rbp+0x10]
  40d3bb:	b9 77 58 41 00       	mov    ecx,0x415877
  40d3c0:	ba 17 01 00 00       	mov    edx,0x117
  40d3c5:	be 5f 54 41 00       	mov    esi,0x41545f
  40d3ca:	bf f0 67 41 00       	mov    edi,0x4167f0
  40d3cf:	b8 00 00 00 00       	mov    eax,0x0
  40d3d4:	e8 1f f0 ff ff       	call   40c3f8 <dlog>
  40d3d9:	83 7d 10 00          	cmp    DWORD PTR [rbp+0x10],0x0
  40d3dd:	74 18                	je     40d3f7 <check_bal_and_recharge+0xb5>
  40d3df:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d3e6:	8b 80 80 05 00 00    	mov    eax,DWORD PTR [rax+0x580]
  40d3ec:	f3 0f 2a c0          	cvtsi2ss xmm0,eax
  40d3f0:	f3 0f 11 45 e4       	movss  DWORD PTR [rbp-0x1c],xmm0
  40d3f5:	eb 10                	jmp    40d407 <check_bal_and_recharge+0xc5>
  40d3f7:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d3fe:	8b 80 4c 01 00 00    	mov    eax,DWORD PTR [rax+0x14c]
  40d404:	89 45 e4             	mov    DWORD PTR [rbp-0x1c],eax
  40d407:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d40e:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d411:	3c 2f                	cmp    al,0x2f
  40d413:	7e 26                	jle    40d43b <check_bal_and_recharge+0xf9>
  40d415:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d41c:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d41f:	3c 39                	cmp    al,0x39
  40d421:	7f 18                	jg     40d43b <check_bal_and_recharge+0xf9>
  40d423:	48 8b 85 80 fc ff ff 	mov    rax,QWORD PTR [rbp-0x380]
  40d42a:	be 7f 58 41 00       	mov    esi,0x41587f
  40d42f:	48 89 c7             	mov    rdi,rax
  40d432:	e8 89 45 ff ff       	call   4019c0 <strcmp@plt>
  40d437:	85 c0                	test   eax,eax
  40d439:	74 78                	je     40d4b3 <check_bal_and_recharge+0x171>
  40d43b:	48 8b 95 80 fc ff ff 	mov    rdx,QWORD PTR [rbp-0x380]
  40d442:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d449:	48 89 d6             	mov    rsi,rdx
  40d44c:	48 89 c7             	mov    rdi,rax
  40d44f:	e8 ac 42 ff ff       	call   401700 <strstr@plt>
  40d454:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40d458:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40d45d:	75 54                	jne    40d4b3 <check_bal_and_recharge+0x171>
  40d45f:	48 8b 85 80 fc ff ff 	mov    rax,QWORD PTR [rbp-0x380]
  40d466:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d469:	3c 25                	cmp    al,0x25
  40d46b:	0f 85 5b 06 00 00    	jne    40dacc <check_bal_and_recharge+0x78a>
  40d471:	48 8b 85 80 fc ff ff 	mov    rax,QWORD PTR [rbp-0x380]
  40d478:	48 83 c0 01          	add    rax,0x1
  40d47c:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d47f:	84 c0                	test   al,al
  40d481:	0f 84 45 06 00 00    	je     40dacc <check_bal_and_recharge+0x78a>
  40d487:	48 8b 85 80 fc ff ff 	mov    rax,QWORD PTR [rbp-0x380]
  40d48e:	48 8d 50 01          	lea    rdx,[rax+0x1]
  40d492:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d499:	48 89 d6             	mov    rsi,rdx
  40d49c:	48 89 c7             	mov    rdi,rax
  40d49f:	e8 5c 42 ff ff       	call   401700 <strstr@plt>
  40d4a4:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40d4a8:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40d4ad:	0f 84 19 06 00 00    	je     40dacc <check_bal_and_recharge+0x78a>
  40d4b3:	48 8b 85 80 fc ff ff 	mov    rax,QWORD PTR [rbp-0x380]
  40d4ba:	49 89 c0             	mov    r8,rax
  40d4bd:	b9 81 58 41 00       	mov    ecx,0x415881
  40d4c2:	ba 1b 01 00 00       	mov    edx,0x11b
  40d4c7:	be 5f 54 41 00       	mov    esi,0x41545f
  40d4cc:	bf f0 67 41 00       	mov    edi,0x4167f0
  40d4d1:	b8 00 00 00 00       	mov    eax,0x0
  40d4d6:	e8 1d ef ff ff       	call   40c3f8 <dlog>
  40d4db:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d4e2:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d4e5:	3c 2f                	cmp    al,0x2f
  40d4e7:	7e 4b                	jle    40d534 <check_bal_and_recharge+0x1f2>
  40d4e9:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d4f0:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d4f3:	3c 39                	cmp    al,0x39
  40d4f5:	7f 3d                	jg     40d534 <check_bal_and_recharge+0x1f2>
  40d4f7:	48 8b 85 80 fc ff ff 	mov    rax,QWORD PTR [rbp-0x380]
  40d4fe:	be 7f 58 41 00       	mov    esi,0x41587f
  40d503:	48 89 c7             	mov    rdi,rax
  40d506:	e8 b5 44 ff ff       	call   4019c0 <strcmp@plt>
  40d50b:	85 c0                	test   eax,eax
  40d50d:	75 25                	jne    40d534 <check_bal_and_recharge+0x1f2>
  40d50f:	48 8d 95 bc fd ff ff 	lea    rdx,[rbp-0x244]
  40d516:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d51d:	be 74 58 41 00       	mov    esi,0x415874
  40d522:	48 89 c7             	mov    rdi,rax
  40d525:	b8 00 00 00 00       	mov    eax,0x0
  40d52a:	e8 d1 43 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40d52f:	e9 03 01 00 00       	jmp    40d637 <check_bal_and_recharge+0x2f5>
  40d534:	48 8b 95 80 fc ff ff 	mov    rdx,QWORD PTR [rbp-0x380]
  40d53b:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d542:	48 89 d6             	mov    rsi,rdx
  40d545:	48 89 c7             	mov    rdi,rax
  40d548:	e8 b3 41 ff ff       	call   401700 <strstr@plt>
  40d54d:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40d551:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40d556:	74 4a                	je     40d5a2 <check_bal_and_recharge+0x260>
  40d558:	48 8b 85 80 fc ff ff 	mov    rax,QWORD PTR [rbp-0x380]
  40d55f:	48 89 c7             	mov    rdi,rax
  40d562:	e8 f9 41 ff ff       	call   401760 <strlen@plt>
  40d567:	48 01 45 e8          	add    QWORD PTR [rbp-0x18],rax
  40d56b:	eb 05                	jmp    40d572 <check_bal_and_recharge+0x230>
  40d56d:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  40d572:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40d576:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d579:	3c 20                	cmp    al,0x20
  40d57b:	74 f0                	je     40d56d <check_bal_and_recharge+0x22b>
  40d57d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40d581:	48 89 c7             	mov    rdi,rax
  40d584:	e8 7d fd ff ff       	call   40d306 <get_bal>
  40d589:	f3 0f 11 85 64 fc ff 	movss  DWORD PTR [rbp-0x39c],xmm0
  40d590:	ff 
  40d591:	8b 85 64 fc ff ff    	mov    eax,DWORD PTR [rbp-0x39c]
  40d597:	89 85 bc fd ff ff    	mov    DWORD PTR [rbp-0x244],eax
  40d59d:	e9 95 00 00 00       	jmp    40d637 <check_bal_and_recharge+0x2f5>
  40d5a2:	48 8b 85 80 fc ff ff 	mov    rax,QWORD PTR [rbp-0x380]
  40d5a9:	48 8d 50 01          	lea    rdx,[rax+0x1]
  40d5ad:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d5b4:	48 89 d6             	mov    rsi,rdx
  40d5b7:	48 89 c7             	mov    rdi,rax
  40d5ba:	e8 41 41 ff ff       	call   401700 <strstr@plt>
  40d5bf:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40d5c3:	48 83 6d e8 01       	sub    QWORD PTR [rbp-0x18],0x1
  40d5c8:	eb 05                	jmp    40d5cf <check_bal_and_recharge+0x28d>
  40d5ca:	48 83 6d e8 01       	sub    QWORD PTR [rbp-0x18],0x1
  40d5cf:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40d5d6:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d5d9:	3c 20                	cmp    al,0x20
  40d5db:	74 ed                	je     40d5ca <check_bal_and_recharge+0x288>
  40d5dd:	eb 05                	jmp    40d5e4 <check_bal_and_recharge+0x2a2>
  40d5df:	48 83 6d e8 01       	sub    QWORD PTR [rbp-0x18],0x1
  40d5e4:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40d5e8:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d5eb:	3c 2f                	cmp    al,0x2f
  40d5ed:	7e 0b                	jle    40d5fa <check_bal_and_recharge+0x2b8>
  40d5ef:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40d5f3:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d5f6:	3c 39                	cmp    al,0x39
  40d5f8:	7e e5                	jle    40d5df <check_bal_and_recharge+0x29d>
  40d5fa:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40d5fe:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d601:	3c 2e                	cmp    al,0x2e
  40d603:	74 da                	je     40d5df <check_bal_and_recharge+0x29d>
  40d605:	48 83 45 e8 01       	add    QWORD PTR [rbp-0x18],0x1
  40d60a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40d60e:	48 3b 85 78 fc ff ff 	cmp    rax,QWORD PTR [rbp-0x388]
  40d615:	76 20                	jbe    40d637 <check_bal_and_recharge+0x2f5>
  40d617:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40d61b:	48 89 c7             	mov    rdi,rax
  40d61e:	e8 e3 fc ff ff       	call   40d306 <get_bal>
  40d623:	f3 0f 11 85 64 fc ff 	movss  DWORD PTR [rbp-0x39c],xmm0
  40d62a:	ff 
  40d62b:	8b 85 64 fc ff ff    	mov    eax,DWORD PTR [rbp-0x39c]
  40d631:	89 85 bc fd ff ff    	mov    DWORD PTR [rbp-0x244],eax
  40d637:	f3 0f 10 85 bc fd ff 	movss  xmm0,DWORD PTR [rbp-0x244]
  40d63e:	ff 
  40d63f:	0f 14 c0             	unpcklps xmm0,xmm0
  40d642:	0f 5a c0             	cvtps2pd xmm0,xmm0
  40d645:	8b 95 74 fc ff ff    	mov    edx,DWORD PTR [rbp-0x38c]
  40d64b:	48 8d 85 c0 fd ff ff 	lea    rax,[rbp-0x240]
  40d652:	be 90 58 41 00       	mov    esi,0x415890
  40d657:	48 89 c7             	mov    rdi,rax
  40d65a:	b8 01 00 00 00       	mov    eax,0x1
  40d65f:	e8 8c 40 ff ff       	call   4016f0 <sprintf@plt>
  40d664:	48 8d 85 c0 fd ff ff 	lea    rax,[rbp-0x240]
  40d66b:	48 89 c7             	mov    rdi,rax
  40d66e:	b8 00 00 00 00       	mov    eax,0x0
  40d673:	e8 f7 4b 00 00       	call   41226f <db_query>
  40d678:	f3 0f 10 4d e4       	movss  xmm1,DWORD PTR [rbp-0x1c]
  40d67d:	0f 5a c9             	cvtps2pd xmm1,xmm1
  40d680:	f3 0f 10 85 bc fd ff 	movss  xmm0,DWORD PTR [rbp-0x244]
  40d687:	ff 
  40d688:	0f 14 c0             	unpcklps xmm0,xmm0
  40d68b:	0f 5a c0             	cvtps2pd xmm0,xmm0
  40d68e:	b9 c8 58 41 00       	mov    ecx,0x4158c8
  40d693:	ba 2c 01 00 00       	mov    edx,0x12c
  40d698:	be 5f 54 41 00       	mov    esi,0x41545f
  40d69d:	bf f0 67 41 00       	mov    edi,0x4167f0
  40d6a2:	b8 02 00 00 00       	mov    eax,0x2
  40d6a7:	e8 4c ed ff ff       	call   40c3f8 <dlog>
  40d6ac:	f3 0f 10 8d bc fd ff 	movss  xmm1,DWORD PTR [rbp-0x244]
  40d6b3:	ff 
  40d6b4:	f3 0f 10 45 e4       	movss  xmm0,DWORD PTR [rbp-0x1c]
  40d6b9:	0f 2e c1             	ucomiss xmm0,xmm1
  40d6bc:	0f 82 b2 02 00 00    	jb     40d974 <check_bal_and_recharge+0x632>
  40d6c2:	48 8d b5 90 fc ff ff 	lea    rsi,[rbp-0x370]
  40d6c9:	b8 00 00 00 00       	mov    eax,0x0
  40d6ce:	ba 10 00 00 00       	mov    edx,0x10
  40d6d3:	48 89 f7             	mov    rdi,rsi
  40d6d6:	48 89 d1             	mov    rcx,rdx
  40d6d9:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40d6dc:	48 8d 85 90 fc ff ff 	lea    rax,[rbp-0x370]
  40d6e3:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40d6e7:	f3 0f 10 4d e4       	movss  xmm1,DWORD PTR [rbp-0x1c]
  40d6ec:	0f 5a c9             	cvtps2pd xmm1,xmm1
  40d6ef:	f3 0f 10 85 bc fd ff 	movss  xmm0,DWORD PTR [rbp-0x244]
  40d6f6:	ff 
  40d6f7:	0f 14 c0             	unpcklps xmm0,xmm0
  40d6fa:	0f 5a c0             	cvtps2pd xmm0,xmm0
  40d6fd:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40d702:	74 0c                	je     40d710 <check_bal_and_recharge+0x3ce>
  40d704:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40d708:	48 05 f8 00 00 00    	add    rax,0xf8
  40d70e:	eb 05                	jmp    40d715 <check_bal_and_recharge+0x3d3>
  40d710:	b8 8f 57 41 00       	mov    eax,0x41578f
  40d715:	48 8b 95 68 fc ff ff 	mov    rdx,QWORD PTR [rbp-0x398]
  40d71c:	48 8d bd 10 fd ff ff 	lea    rdi,[rbp-0x2f0]
  40d723:	48 89 c1             	mov    rcx,rax
  40d726:	be f0 58 41 00       	mov    esi,0x4158f0
  40d72b:	b8 02 00 00 00       	mov    eax,0x2
  40d730:	e8 bb 3f ff ff       	call   4016f0 <sprintf@plt>
  40d735:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d73c:	48 8d 88 9c 02 00 00 	lea    rcx,[rax+0x29c]
  40d743:	48 8d 85 90 fc ff ff 	lea    rax,[rbp-0x370]
  40d74a:	ba 80 00 00 00       	mov    edx,0x80
  40d74f:	48 89 ce             	mov    rsi,rcx
  40d752:	48 89 c7             	mov    rdi,rax
  40d755:	e8 46 40 ff ff       	call   4017a0 <strncpy@plt>
  40d75a:	eb 63                	jmp    40d7bf <check_bal_and_recharge+0x47d>
  40d75c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40d760:	c6 00 00             	mov    BYTE PTR [rax],0x0
  40d763:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40d767:	48 3b 45 c8          	cmp    rax,QWORD PTR [rbp-0x38]
  40d76b:	74 46                	je     40d7b3 <check_bal_and_recharge+0x471>
  40d76d:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d774:	8b 80 04 06 00 00    	mov    eax,DWORD PTR [rax+0x604]
  40d77a:	85 c0                	test   eax,eax
  40d77c:	74 0f                	je     40d78d <check_bal_and_recharge+0x44b>
  40d77e:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d785:	8b 80 04 06 00 00    	mov    eax,DWORD PTR [rax+0x604]
  40d78b:	eb 06                	jmp    40d793 <check_bal_and_recharge+0x451>
  40d78d:	8b 85 74 fc ff ff    	mov    eax,DWORD PTR [rbp-0x38c]
  40d793:	8b 95 70 fc ff ff    	mov    edx,DWORD PTR [rbp-0x390]
  40d799:	48 8b 75 d0          	mov    rsi,QWORD PTR [rbp-0x30]
  40d79d:	48 8d bd 10 fd ff ff 	lea    rdi,[rbp-0x2f0]
  40d7a4:	41 b8 00 00 00 00    	mov    r8d,0x0
  40d7aa:	89 d1                	mov    ecx,edx
  40d7ac:	89 c2                	mov    edx,eax
  40d7ae:	e8 83 f9 ff ff       	call   40d136 <add_sms>
  40d7b3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40d7b7:	48 83 c0 01          	add    rax,0x1
  40d7bb:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40d7bf:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40d7c3:	be 2c 00 00 00       	mov    esi,0x2c
  40d7c8:	48 89 c7             	mov    rdi,rax
  40d7cb:	e8 70 3f ff ff       	call   401740 <strchr@plt>
  40d7d0:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40d7d4:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  40d7d9:	75 81                	jne    40d75c <check_bal_and_recharge+0x41a>
  40d7db:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40d7df:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40d7e2:	84 c0                	test   al,al
  40d7e4:	74 46                	je     40d82c <check_bal_and_recharge+0x4ea>
  40d7e6:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d7ed:	8b 80 04 06 00 00    	mov    eax,DWORD PTR [rax+0x604]
  40d7f3:	85 c0                	test   eax,eax
  40d7f5:	74 0f                	je     40d806 <check_bal_and_recharge+0x4c4>
  40d7f7:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d7fe:	8b 80 04 06 00 00    	mov    eax,DWORD PTR [rax+0x604]
  40d804:	eb 06                	jmp    40d80c <check_bal_and_recharge+0x4ca>
  40d806:	8b 85 74 fc ff ff    	mov    eax,DWORD PTR [rbp-0x38c]
  40d80c:	8b 95 70 fc ff ff    	mov    edx,DWORD PTR [rbp-0x390]
  40d812:	48 8b 75 d0          	mov    rsi,QWORD PTR [rbp-0x30]
  40d816:	48 8d bd 10 fd ff ff 	lea    rdi,[rbp-0x2f0]
  40d81d:	41 b8 00 00 00 00    	mov    r8d,0x0
  40d823:	89 d1                	mov    ecx,edx
  40d825:	89 c2                	mov    edx,eax
  40d827:	e8 0a f9 ff ff       	call   40d136 <add_sms>
  40d82c:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d833:	48 8d 88 84 05 00 00 	lea    rcx,[rax+0x584]
  40d83a:	48 8d 85 10 fd ff ff 	lea    rax,[rbp-0x2f0]
  40d841:	48 89 c2             	mov    rdx,rax
  40d844:	be 3a 59 41 00       	mov    esi,0x41593a
  40d849:	48 89 cf             	mov    rdi,rcx
  40d84c:	e8 f7 5e ff ff       	call   403748 <send_mail>
  40d851:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d858:	8b 80 24 04 00 00    	mov    eax,DWORD PTR [rax+0x424]
  40d85e:	85 c0                	test   eax,eax
  40d860:	74 26                	je     40d888 <check_bal_and_recharge+0x546>
  40d862:	8b 85 74 fc ff ff    	mov    eax,DWORD PTR [rbp-0x38c]
  40d868:	b9 0a 00 00 00       	mov    ecx,0xa
  40d86d:	ba 00 00 00 00       	mov    edx,0x0
  40d872:	be 46 59 41 00       	mov    esi,0x415946
  40d877:	89 c7                	mov    edi,eax
  40d879:	e8 0b e9 ff ff       	call   40c189 <background_cmd_calloc>
  40d87e:	b8 00 00 00 00       	mov    eax,0x0
  40d883:	e9 49 02 00 00       	jmp    40dad1 <check_bal_and_recharge+0x78f>
  40d888:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d88f:	c7 80 ec 06 00 00 02 	mov    DWORD PTR [rax+0x6ec],0x2
  40d896:	00 00 00 
  40d899:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d8a0:	8b b8 f0 06 00 00    	mov    edi,DWORD PTR [rax+0x6f0]
  40d8a6:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d8ad:	4c 8d 90 08 06 00 00 	lea    r10,[rax+0x608]
  40d8b4:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d8bb:	4c 8d 88 64 03 00 00 	lea    r9,[rax+0x364]
  40d8c2:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d8c9:	4c 8d 80 24 03 00 00 	lea    r8,[rax+0x324]
  40d8d0:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d8d7:	48 8d 98 f1 01 00 00 	lea    rbx,[rax+0x1f1]
  40d8de:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d8e5:	4c 8d 98 50 01 00 00 	lea    r11,[rax+0x150]
  40d8ec:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d8f3:	8b 88 20 03 00 00    	mov    ecx,DWORD PTR [rax+0x320]
  40d8f9:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d900:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [rax+0x31c]
  40d906:	8b 95 70 fc ff ff    	mov    edx,DWORD PTR [rbp-0x390]
  40d90c:	8b b5 74 fc ff ff    	mov    esi,DWORD PTR [rbp-0x38c]
  40d912:	c7 44 24 20 00 00 00 	mov    DWORD PTR [rsp+0x20],0x0
  40d919:	00 
  40d91a:	89 7c 24 18          	mov    DWORD PTR [rsp+0x18],edi
  40d91e:	4c 89 54 24 10       	mov    QWORD PTR [rsp+0x10],r10
  40d923:	4c 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],r9
  40d928:	4c 89 04 24          	mov    QWORD PTR [rsp],r8
  40d92c:	49 89 d9             	mov    r9,rbx
  40d92f:	4d 89 d8             	mov    r8,r11
  40d932:	89 c7                	mov    edi,eax
  40d934:	e8 eb ef ff ff       	call   40c924 <do_recharge>
  40d939:	85 c0                	test   eax,eax
  40d93b:	75 2d                	jne    40d96a <check_bal_and_recharge+0x628>
  40d93d:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d944:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [rax+0x438]
  40d94a:	85 c0                	test   eax,eax
  40d94c:	74 1c                	je     40d96a <check_bal_and_recharge+0x628>
  40d94e:	8b 85 74 fc ff ff    	mov    eax,DWORD PTR [rbp-0x38c]
  40d954:	b9 0a 00 00 00       	mov    ecx,0xa
  40d959:	ba 52 59 41 00       	mov    edx,0x415952
  40d95e:	be 54 59 41 00       	mov    esi,0x415954
  40d963:	89 c7                	mov    edi,eax
  40d965:	e8 1f e8 ff ff       	call   40c189 <background_cmd_calloc>
  40d96a:	b8 00 00 00 00       	mov    eax,0x0
  40d96f:	e9 5d 01 00 00       	jmp    40dad1 <check_bal_and_recharge+0x78f>
  40d974:	83 7d 10 00          	cmp    DWORD PTR [rbp+0x10],0x0
  40d978:	0f 84 1a 01 00 00    	je     40da98 <check_bal_and_recharge+0x756>
  40d97e:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d985:	48 05 3c 04 00 00    	add    rax,0x43c
  40d98b:	48 85 c0             	test   rax,rax
  40d98e:	0f 84 04 01 00 00    	je     40da98 <check_bal_and_recharge+0x756>
  40d994:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d99b:	0f b6 80 3c 04 00 00 	movzx  eax,BYTE PTR [rax+0x43c]
  40d9a2:	84 c0                	test   al,al
  40d9a4:	0f 84 ee 00 00 00    	je     40da98 <check_bal_and_recharge+0x756>
  40d9aa:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40d9af:	0f 84 e3 00 00 00    	je     40da98 <check_bal_and_recharge+0x756>
  40d9b5:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40d9b9:	0f b6 40 74          	movzx  eax,BYTE PTR [rax+0x74]
  40d9bd:	84 c0                	test   al,al
  40d9bf:	0f 84 d3 00 00 00    	je     40da98 <check_bal_and_recharge+0x756>
  40d9c5:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40d9c9:	8b 80 b4 00 00 00    	mov    eax,DWORD PTR [rax+0xb4]
  40d9cf:	85 c0                	test   eax,eax
  40d9d1:	0f 84 c1 00 00 00    	je     40da98 <check_bal_and_recharge+0x756>
  40d9d7:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d9de:	8b b8 98 02 00 00    	mov    edi,DWORD PTR [rax+0x298]
  40d9e4:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40d9e8:	8b b0 b4 00 00 00    	mov    esi,DWORD PTR [rax+0xb4]
  40d9ee:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40d9f2:	4c 8d 48 74          	lea    r9,[rax+0x74]
  40d9f6:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40d9fd:	44 8b 80 94 02 00 00 	mov    r8d,DWORD PTR [rax+0x294]
  40da04:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40da08:	48 8b 50 18          	mov    rdx,QWORD PTR [rax+0x18]
  40da0c:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40da13:	4c 8d 90 3c 04 00 00 	lea    r10,[rax+0x43c]
  40da1a:	8b 8d 74 fc ff ff    	mov    ecx,DWORD PTR [rbp-0x38c]
  40da20:	48 8b 85 68 fc ff ff 	mov    rax,QWORD PTR [rbp-0x398]
  40da27:	c7 44 24 60 00 00 00 	mov    DWORD PTR [rsp+0x60],0x0
  40da2e:	00 
  40da2f:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  40da36:	00 
  40da37:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40da3e:	00 
  40da3f:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40da46:	00 00 
  40da48:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40da4f:	00 00 
  40da51:	c7 44 24 38 00 00 00 	mov    DWORD PTR [rsp+0x38],0x0
  40da58:	00 
  40da59:	89 7c 24 30          	mov    DWORD PTR [rsp+0x30],edi
  40da5d:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  40da64:	41 00 
  40da66:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  40da6d:	41 00 
  40da6f:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  40da76:	00 
  40da77:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  40da7e:	41 00 
  40da80:	c7 44 24 08 04 00 00 	mov    DWORD PTR [rsp+0x8],0x4
  40da87:	00 
  40da88:	89 34 24             	mov    DWORD PTR [rsp],esi
  40da8b:	48 89 c6             	mov    rsi,rax
  40da8e:	4c 89 d7             	mov    rdi,r10
  40da91:	e8 b0 2d 00 00       	call   410846 <auto_ussd_calloc>
  40da96:	eb 2d                	jmp    40dac5 <check_bal_and_recharge+0x783>
  40da98:	48 8b 85 88 fc ff ff 	mov    rax,QWORD PTR [rbp-0x378]
  40da9f:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [rax+0x438]
  40daa5:	85 c0                	test   eax,eax
  40daa7:	74 1c                	je     40dac5 <check_bal_and_recharge+0x783>
  40daa9:	8b 85 74 fc ff ff    	mov    eax,DWORD PTR [rbp-0x38c]
  40daaf:	b9 00 00 00 00       	mov    ecx,0x0
  40dab4:	ba 60 59 41 00       	mov    edx,0x415960
  40dab9:	be 54 59 41 00       	mov    esi,0x415954
  40dabe:	89 c7                	mov    edi,eax
  40dac0:	e8 c4 e6 ff ff       	call   40c189 <background_cmd_calloc>
  40dac5:	b8 00 00 00 00       	mov    eax,0x0
  40daca:	eb 05                	jmp    40dad1 <check_bal_and_recharge+0x78f>
  40dacc:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40dad1:	48 81 c4 08 04 00 00 	add    rsp,0x408
  40dad8:	5b                   	pop    rbx
  40dad9:	5d                   	pop    rbp
  40dada:	c3                   	ret

000000000040dadb <check_return_msg>:
  40dadb:	55                   	push   rbp
  40dadc:	48 89 e5             	mov    rbp,rsp
  40dadf:	53                   	push   rbx
  40dae0:	48 81 ec c8 03 00 00 	sub    rsp,0x3c8
  40dae7:	48 89 bd 78 fc ff ff 	mov    QWORD PTR [rbp-0x388],rdi
  40daee:	89 b5 74 fc ff ff    	mov    DWORD PTR [rbp-0x38c],esi
  40daf4:	89 95 70 fc ff ff    	mov    DWORD PTR [rbp-0x390],edx
  40dafa:	89 8d 6c fc ff ff    	mov    DWORD PTR [rbp-0x394],ecx
  40db00:	4c 89 85 60 fc ff ff 	mov    QWORD PTR [rbp-0x3a0],r8
  40db07:	44 89 8d 68 fc ff ff 	mov    DWORD PTR [rbp-0x398],r9d
  40db0e:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40db15:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40db19:	48 8b 05 28 a9 20 00 	mov    rax,QWORD PTR [rip+0x20a928]        # 618448 <auto_recharge_head>
  40db20:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40db24:	e9 51 05 00 00       	jmp    40e07a <check_return_msg+0x59f>
  40db29:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40db2d:	8b 90 98 02 00 00    	mov    edx,DWORD PTR [rax+0x298]
  40db33:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40db37:	8b 00                	mov    eax,DWORD PTR [rax]
  40db39:	48 8b 4d e8          	mov    rcx,QWORD PTR [rbp-0x18]
  40db3d:	48 8d 79 04          	lea    rdi,[rcx+0x4]
  40db41:	48 8b b5 78 fc ff ff 	mov    rsi,QWORD PTR [rbp-0x388]
  40db48:	8b 8d 68 fc ff ff    	mov    ecx,DWORD PTR [rbp-0x398]
  40db4e:	89 4c 24 18          	mov    DWORD PTR [rsp+0x18],ecx
  40db52:	89 54 24 10          	mov    DWORD PTR [rsp+0x10],edx
  40db56:	89 44 24 08          	mov    DWORD PTR [rsp+0x8],eax
  40db5a:	8b 85 74 fc ff ff    	mov    eax,DWORD PTR [rbp-0x38c]
  40db60:	89 04 24             	mov    DWORD PTR [rsp],eax
  40db63:	49 89 f9             	mov    r9,rdi
  40db66:	49 89 f0             	mov    r8,rsi
  40db69:	b9 68 59 41 00       	mov    ecx,0x415968
  40db6e:	ba 55 01 00 00       	mov    edx,0x155
  40db73:	be 5f 54 41 00       	mov    esi,0x41545f
  40db78:	bf 10 68 41 00       	mov    edi,0x416810
  40db7d:	b8 00 00 00 00       	mov    eax,0x0
  40db82:	e8 71 e8 ff ff       	call   40c3f8 <dlog>
  40db87:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40db8b:	8b 00                	mov    eax,DWORD PTR [rax]
  40db8d:	3b 85 74 fc ff ff    	cmp    eax,DWORD PTR [rbp-0x38c]
  40db93:	0f 85 d2 04 00 00    	jne    40e06b <check_return_msg+0x590>
  40db99:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40db9d:	8b 80 94 02 00 00    	mov    eax,DWORD PTR [rax+0x294]
  40dba3:	3b 85 6c fc ff ff    	cmp    eax,DWORD PTR [rbp-0x394]
  40dba9:	0f 85 bc 04 00 00    	jne    40e06b <check_return_msg+0x590>
  40dbaf:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dbb3:	8b 80 98 02 00 00    	mov    eax,DWORD PTR [rax+0x298]
  40dbb9:	85 c0                	test   eax,eax
  40dbbb:	74 16                	je     40dbd3 <check_return_msg+0xf8>
  40dbbd:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dbc1:	8b 80 98 02 00 00    	mov    eax,DWORD PTR [rax+0x298]
  40dbc7:	3b 85 68 fc ff ff    	cmp    eax,DWORD PTR [rbp-0x398]
  40dbcd:	0f 85 98 04 00 00    	jne    40e06b <check_return_msg+0x590>
  40dbd3:	48 8b 85 78 fc ff ff 	mov    rax,QWORD PTR [rbp-0x388]
  40dbda:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40dbde:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dbe2:	48 8d 98 a5 00 00 00 	lea    rbx,[rax+0xa5]
  40dbe9:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40dbed:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40dbf0:	3c 2f                	cmp    al,0x2f
  40dbf2:	7e 2b                	jle    40dc1f <check_return_msg+0x144>
  40dbf4:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40dbf8:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40dbfb:	3c 39                	cmp    al,0x39
  40dbfd:	7f 20                	jg     40dc1f <check_return_msg+0x144>
  40dbff:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dc03:	48 83 c0 04          	add    rax,0x4
  40dc07:	be 7f 58 41 00       	mov    esi,0x41587f
  40dc0c:	48 89 c7             	mov    rdi,rax
  40dc0f:	e8 ac 3d ff ff       	call   4019c0 <strcmp@plt>
  40dc14:	85 c0                	test   eax,eax
  40dc16:	75 07                	jne    40dc1f <check_return_msg+0x144>
  40dc18:	b8 01 00 00 00       	mov    eax,0x1
  40dc1d:	eb 05                	jmp    40dc24 <check_return_msg+0x149>
  40dc1f:	b8 00 00 00 00       	mov    eax,0x0
  40dc24:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  40dc28:	48 8d 4a 04          	lea    rcx,[rdx+0x4]
  40dc2c:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40dc30:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
  40dc35:	89 04 24             	mov    DWORD PTR [rsp],eax
  40dc38:	49 89 c9             	mov    r9,rcx
  40dc3b:	49 89 d0             	mov    r8,rdx
  40dc3e:	b9 9c 59 41 00       	mov    ecx,0x41599c
  40dc43:	ba 59 01 00 00       	mov    edx,0x159
  40dc48:	be 5f 54 41 00       	mov    esi,0x41545f
  40dc4d:	bf 10 68 41 00       	mov    edi,0x416810
  40dc52:	b8 00 00 00 00       	mov    eax,0x0
  40dc57:	e8 9c e7 ff ff       	call   40c3f8 <dlog>
  40dc5c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dc60:	0f b6 80 a5 00 00 00 	movzx  eax,BYTE PTR [rax+0xa5]
  40dc67:	84 c0                	test   al,al
  40dc69:	0f 84 2b 03 00 00    	je     40df9a <check_return_msg+0x4bf>
  40dc6f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dc73:	48 8d 90 a5 00 00 00 	lea    rdx,[rax+0xa5]
  40dc7a:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40dc7e:	48 89 d6             	mov    rsi,rdx
  40dc81:	48 89 c7             	mov    rdi,rax
  40dc84:	e8 77 3a ff ff       	call   401700 <strstr@plt>
  40dc89:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  40dc8d:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  40dc92:	0f 84 02 03 00 00    	je     40df9a <check_return_msg+0x4bf>
  40dc98:	48 8d b5 80 fc ff ff 	lea    rsi,[rbp-0x380]
  40dc9f:	b8 00 00 00 00       	mov    eax,0x0
  40dca4:	ba 10 00 00 00       	mov    edx,0x10
  40dca9:	48 89 f7             	mov    rdi,rsi
  40dcac:	48 89 d1             	mov    rcx,rdx
  40dcaf:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40dcb2:	48 8d 85 80 fc ff ff 	lea    rax,[rbp-0x380]
  40dcb9:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  40dcbd:	48 8b 05 44 a7 20 00 	mov    rax,QWORD PTR [rip+0x20a744]        # 618408 <kahead>
  40dcc4:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40dcc8:	eb 20                	jmp    40dcea <check_return_msg+0x20f>
  40dcca:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40dcce:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  40dcd1:	3b 85 70 fc ff ff    	cmp    eax,DWORD PTR [rbp-0x390]
  40dcd7:	75 02                	jne    40dcdb <check_return_msg+0x200>
  40dcd9:	eb 16                	jmp    40dcf1 <check_return_msg+0x216>
  40dcdb:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40dcdf:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  40dce6:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40dcea:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40dcef:	75 d9                	jne    40dcca <check_return_msg+0x1ef>
  40dcf1:	b9 a8 59 41 00       	mov    ecx,0x4159a8
  40dcf6:	ba 63 01 00 00       	mov    edx,0x163
  40dcfb:	be 5f 54 41 00       	mov    esi,0x41545f
  40dd00:	bf 10 68 41 00       	mov    edi,0x416810
  40dd05:	b8 00 00 00 00       	mov    eax,0x0
  40dd0a:	e8 e9 e6 ff ff       	call   40c3f8 <dlog>
  40dd0f:	8b 95 70 fc ff ff    	mov    edx,DWORD PTR [rbp-0x390]
  40dd15:	48 8d 85 b0 fd ff ff 	lea    rax,[rbp-0x250]
  40dd1c:	be b8 59 41 00       	mov    esi,0x4159b8
  40dd21:	48 89 c7             	mov    rdi,rax
  40dd24:	b8 00 00 00 00       	mov    eax,0x0
  40dd29:	e8 c2 39 ff ff       	call   4016f0 <sprintf@plt>
  40dd2e:	48 8d 85 b0 fd ff ff 	lea    rax,[rbp-0x250]
  40dd35:	48 89 c7             	mov    rdi,rax
  40dd38:	b8 00 00 00 00       	mov    eax,0x0
  40dd3d:	e8 2d 45 00 00       	call   41226f <db_query>
  40dd42:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dd46:	f3 0f 10 80 4c 01 00 	movss  xmm0,DWORD PTR [rax+0x14c]
  40dd4d:	00 
  40dd4e:	0f 14 c0             	unpcklps xmm0,xmm0
  40dd51:	0f 5a c0             	cvtps2pd xmm0,xmm0
  40dd54:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40dd59:	74 0c                	je     40dd67 <check_return_msg+0x28c>
  40dd5b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40dd5f:	48 05 f8 00 00 00    	add    rax,0xf8
  40dd65:	eb 05                	jmp    40dd6c <check_return_msg+0x291>
  40dd67:	b8 8f 57 41 00       	mov    eax,0x41578f
  40dd6c:	48 8b 95 60 fc ff ff 	mov    rdx,QWORD PTR [rbp-0x3a0]
  40dd73:	48 8d bd 00 fd ff ff 	lea    rdi,[rbp-0x300]
  40dd7a:	41 b8 00 00 00 00    	mov    r8d,0x0
  40dd80:	48 89 c1             	mov    rcx,rax
  40dd83:	be f0 59 41 00       	mov    esi,0x4159f0
  40dd88:	b8 01 00 00 00       	mov    eax,0x1
  40dd8d:	e8 5e 39 ff ff       	call   4016f0 <sprintf@plt>
  40dd92:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dd96:	48 8d 88 9c 02 00 00 	lea    rcx,[rax+0x29c]
  40dd9d:	48 8d 85 80 fc ff ff 	lea    rax,[rbp-0x380]
  40dda4:	ba 80 00 00 00       	mov    edx,0x80
  40dda9:	48 89 ce             	mov    rsi,rcx
  40ddac:	48 89 c7             	mov    rdi,rax
  40ddaf:	e8 ec 39 ff ff       	call   4017a0 <strncpy@plt>
  40ddb4:	eb 5d                	jmp    40de13 <check_return_msg+0x338>
  40ddb6:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40ddba:	c6 00 00             	mov    BYTE PTR [rax],0x0
  40ddbd:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  40ddc1:	48 3b 45 b0          	cmp    rax,QWORD PTR [rbp-0x50]
  40ddc5:	74 40                	je     40de07 <check_return_msg+0x32c>
  40ddc7:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40ddcb:	8b 80 04 06 00 00    	mov    eax,DWORD PTR [rax+0x604]
  40ddd1:	85 c0                	test   eax,eax
  40ddd3:	74 0c                	je     40dde1 <check_return_msg+0x306>
  40ddd5:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40ddd9:	8b 80 04 06 00 00    	mov    eax,DWORD PTR [rax+0x604]
  40dddf:	eb 06                	jmp    40dde7 <check_return_msg+0x30c>
  40dde1:	8b 85 70 fc ff ff    	mov    eax,DWORD PTR [rbp-0x390]
  40dde7:	8b 95 6c fc ff ff    	mov    edx,DWORD PTR [rbp-0x394]
  40dded:	48 8b 75 e0          	mov    rsi,QWORD PTR [rbp-0x20]
  40ddf1:	48 8d bd 00 fd ff ff 	lea    rdi,[rbp-0x300]
  40ddf8:	41 b8 00 00 00 00    	mov    r8d,0x0
  40ddfe:	89 d1                	mov    ecx,edx
  40de00:	89 c2                	mov    edx,eax
  40de02:	e8 2f f3 ff ff       	call   40d136 <add_sms>
  40de07:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  40de0b:	48 83 c0 01          	add    rax,0x1
  40de0f:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  40de13:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  40de17:	be 2c 00 00 00       	mov    esi,0x2c
  40de1c:	48 89 c7             	mov    rdi,rax
  40de1f:	e8 1c 39 ff ff       	call   401740 <strchr@plt>
  40de24:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  40de28:	48 83 7d b0 00       	cmp    QWORD PTR [rbp-0x50],0x0
  40de2d:	75 87                	jne    40ddb6 <check_return_msg+0x2db>
  40de2f:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  40de33:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40de36:	84 c0                	test   al,al
  40de38:	74 40                	je     40de7a <check_return_msg+0x39f>
  40de3a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40de3e:	8b 80 04 06 00 00    	mov    eax,DWORD PTR [rax+0x604]
  40de44:	85 c0                	test   eax,eax
  40de46:	74 0c                	je     40de54 <check_return_msg+0x379>
  40de48:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40de4c:	8b 80 04 06 00 00    	mov    eax,DWORD PTR [rax+0x604]
  40de52:	eb 06                	jmp    40de5a <check_return_msg+0x37f>
  40de54:	8b 85 70 fc ff ff    	mov    eax,DWORD PTR [rbp-0x390]
  40de5a:	8b 95 6c fc ff ff    	mov    edx,DWORD PTR [rbp-0x394]
  40de60:	48 8b 75 e0          	mov    rsi,QWORD PTR [rbp-0x20]
  40de64:	48 8d bd 00 fd ff ff 	lea    rdi,[rbp-0x300]
  40de6b:	41 b8 00 00 00 00    	mov    r8d,0x0
  40de71:	89 d1                	mov    ecx,edx
  40de73:	89 c2                	mov    edx,eax
  40de75:	e8 bc f2 ff ff       	call   40d136 <add_sms>
  40de7a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40de7e:	48 8d 88 84 05 00 00 	lea    rcx,[rax+0x584]
  40de85:	48 8d 85 00 fd ff ff 	lea    rax,[rbp-0x300]
  40de8c:	48 89 c2             	mov    rdx,rax
  40de8f:	be 3a 59 41 00       	mov    esi,0x41593a
  40de94:	48 89 cf             	mov    rdi,rcx
  40de97:	e8 ac 58 ff ff       	call   403748 <send_mail>
  40de9c:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dea0:	8b 80 24 04 00 00    	mov    eax,DWORD PTR [rax+0x424]
  40dea6:	85 c0                	test   eax,eax
  40dea8:	74 26                	je     40ded0 <check_return_msg+0x3f5>
  40deaa:	8b 85 70 fc ff ff    	mov    eax,DWORD PTR [rbp-0x390]
  40deb0:	b9 0a 00 00 00       	mov    ecx,0xa
  40deb5:	ba 00 00 00 00       	mov    edx,0x0
  40deba:	be 46 59 41 00       	mov    esi,0x415946
  40debf:	89 c7                	mov    edi,eax
  40dec1:	e8 c3 e2 ff ff       	call   40c189 <background_cmd_calloc>
  40dec6:	b8 00 00 00 00       	mov    eax,0x0
  40decb:	e9 d8 01 00 00       	jmp    40e0a8 <check_return_msg+0x5cd>
  40ded0:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40ded4:	c7 80 ec 06 00 00 02 	mov    DWORD PTR [rax+0x6ec],0x2
  40dedb:	00 00 00 
  40dede:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40dee2:	8b b8 f0 06 00 00    	mov    edi,DWORD PTR [rax+0x6f0]
  40dee8:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40deec:	4c 8d 90 08 06 00 00 	lea    r10,[rax+0x608]
  40def3:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40def7:	4c 8d 88 64 03 00 00 	lea    r9,[rax+0x364]
  40defe:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40df02:	4c 8d 80 24 03 00 00 	lea    r8,[rax+0x324]
  40df09:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40df0d:	48 8d 98 f1 01 00 00 	lea    rbx,[rax+0x1f1]
  40df14:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40df18:	4c 8d 98 50 01 00 00 	lea    r11,[rax+0x150]
  40df1f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40df23:	8b 88 20 03 00 00    	mov    ecx,DWORD PTR [rax+0x320]
  40df29:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40df2d:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [rax+0x31c]
  40df33:	8b 95 6c fc ff ff    	mov    edx,DWORD PTR [rbp-0x394]
  40df39:	8b b5 70 fc ff ff    	mov    esi,DWORD PTR [rbp-0x390]
  40df3f:	c7 44 24 20 00 00 00 	mov    DWORD PTR [rsp+0x20],0x0
  40df46:	00 
  40df47:	89 7c 24 18          	mov    DWORD PTR [rsp+0x18],edi
  40df4b:	4c 89 54 24 10       	mov    QWORD PTR [rsp+0x10],r10
  40df50:	4c 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],r9
  40df55:	4c 89 04 24          	mov    QWORD PTR [rsp],r8
  40df59:	49 89 d9             	mov    r9,rbx
  40df5c:	4d 89 d8             	mov    r8,r11
  40df5f:	89 c7                	mov    edi,eax
  40df61:	e8 be e9 ff ff       	call   40c924 <do_recharge>
  40df66:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40df6a:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [rax+0x438]
  40df70:	85 c0                	test   eax,eax
  40df72:	74 1c                	je     40df90 <check_return_msg+0x4b5>
  40df74:	8b 85 70 fc ff ff    	mov    eax,DWORD PTR [rbp-0x390]
  40df7a:	b9 0a 00 00 00       	mov    ecx,0xa
  40df7f:	ba 52 59 41 00       	mov    edx,0x415952
  40df84:	be 54 59 41 00       	mov    esi,0x415954
  40df89:	89 c7                	mov    edi,eax
  40df8b:	e8 f9 e1 ff ff       	call   40c189 <background_cmd_calloc>
  40df90:	b8 00 00 00 00       	mov    eax,0x0
  40df95:	e9 0e 01 00 00       	jmp    40e0a8 <check_return_msg+0x5cd>
  40df9a:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40df9e:	48 83 c0 04          	add    rax,0x4
  40dfa2:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40dfa6:	48 8d 85 00 fd ff ff 	lea    rax,[rbp-0x300]
  40dfad:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40dfb1:	e9 a6 00 00 00       	jmp    40e05c <check_return_msg+0x581>
  40dfb6:	eb 1d                	jmp    40dfd5 <check_return_msg+0x4fa>
  40dfb8:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40dfbc:	48 8d 50 01          	lea    rdx,[rax+0x1]
  40dfc0:	48 89 55 c8          	mov    QWORD PTR [rbp-0x38],rdx
  40dfc4:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40dfc8:	48 8d 4a 01          	lea    rcx,[rdx+0x1]
  40dfcc:	48 89 4d d0          	mov    QWORD PTR [rbp-0x30],rcx
  40dfd0:	0f b6 12             	movzx  edx,BYTE PTR [rdx]
  40dfd3:	88 10                	mov    BYTE PTR [rax],dl
  40dfd5:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40dfd9:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40dfdc:	3c 7c                	cmp    al,0x7c
  40dfde:	74 0b                	je     40dfeb <check_return_msg+0x510>
  40dfe0:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40dfe4:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40dfe7:	84 c0                	test   al,al
  40dfe9:	75 cd                	jne    40dfb8 <check_return_msg+0x4dd>
  40dfeb:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40dfef:	c6 00 00             	mov    BYTE PTR [rax],0x0
  40dff2:	48 8d 85 00 fd ff ff 	lea    rax,[rbp-0x300]
  40dff9:	48 39 45 c8          	cmp    QWORD PTR [rbp-0x38],rax
  40dffd:	75 07                	jne    40e006 <check_return_msg+0x52b>
  40dfff:	48 83 45 d0 01       	add    QWORD PTR [rbp-0x30],0x1
  40e004:	eb 56                	jmp    40e05c <check_return_msg+0x581>
  40e006:	44 8b 8d 6c fc ff ff 	mov    r9d,DWORD PTR [rbp-0x394]
  40e00d:	4c 8b 85 60 fc ff ff 	mov    r8,QWORD PTR [rbp-0x3a0]
  40e014:	8b 8d 70 fc ff ff    	mov    ecx,DWORD PTR [rbp-0x390]
  40e01a:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40e01e:	48 8d b5 00 fd ff ff 	lea    rsi,[rbp-0x300]
  40e025:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40e029:	8b 7d 10             	mov    edi,DWORD PTR [rbp+0x10]
  40e02c:	89 3c 24             	mov    DWORD PTR [rsp],edi
  40e02f:	48 89 c7             	mov    rdi,rax
  40e032:	e8 0b f3 ff ff       	call   40d342 <check_bal_and_recharge>
  40e037:	85 c0                	test   eax,eax
  40e039:	75 07                	jne    40e042 <check_return_msg+0x567>
  40e03b:	b8 00 00 00 00       	mov    eax,0x0
  40e040:	eb 66                	jmp    40e0a8 <check_return_msg+0x5cd>
  40e042:	48 83 7d d0 00       	cmp    QWORD PTR [rbp-0x30],0x0
  40e047:	75 03                	jne    40e04c <check_return_msg+0x571>
  40e049:	90                   	nop
  40e04a:	eb 1f                	jmp    40e06b <check_return_msg+0x590>
  40e04c:	48 83 45 d0 01       	add    QWORD PTR [rbp-0x30],0x1
  40e051:	48 8d 85 00 fd ff ff 	lea    rax,[rbp-0x300]
  40e058:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40e05c:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40e060:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40e063:	84 c0                	test   al,al
  40e065:	0f 85 4b ff ff ff    	jne    40dfb6 <check_return_msg+0x4db>
  40e06b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40e06f:	48 8b 80 30 04 00 00 	mov    rax,QWORD PTR [rax+0x430]
  40e076:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40e07a:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40e07f:	0f 85 a4 fa ff ff    	jne    40db29 <check_return_msg+0x4e>
  40e085:	b9 3a 5a 41 00       	mov    ecx,0x415a3a
  40e08a:	ba 9b 01 00 00       	mov    edx,0x19b
  40e08f:	be 5f 54 41 00       	mov    esi,0x41545f
  40e094:	bf 10 68 41 00       	mov    edi,0x416810
  40e099:	b8 00 00 00 00       	mov    eax,0x0
  40e09e:	e8 55 e3 ff ff       	call   40c3f8 <dlog>
  40e0a3:	b8 ff ff ff ff       	mov    eax,0xffffffff
  40e0a8:	48 81 c4 c8 03 00 00 	add    rsp,0x3c8
  40e0af:	5b                   	pop    rbx
  40e0b0:	5d                   	pop    rbp
  40e0b1:	c3                   	ret

000000000040e0b2 <del_recharge_sms>:
  40e0b2:	55                   	push   rbp
  40e0b3:	48 89 e5             	mov    rbp,rsp
  40e0b6:	48 83 ec 20          	sub    rsp,0x20
  40e0ba:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  40e0bd:	48 8b 05 8c a3 20 00 	mov    rax,QWORD PTR [rip+0x20a38c]        # 618450 <auto_recharge_sms_head>
  40e0c4:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40e0c8:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  40e0cd:	75 05                	jne    40e0d4 <del_recharge_sms+0x22>
  40e0cf:	e9 82 00 00 00       	jmp    40e156 <del_recharge_sms+0xa4>
  40e0d4:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e0d8:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  40e0db:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  40e0de:	75 1d                	jne    40e0fd <del_recharge_sms+0x4b>
  40e0e0:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e0e4:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  40e0e8:	48 89 05 61 a3 20 00 	mov    QWORD PTR [rip+0x20a361],rax        # 618450 <auto_recharge_sms_head>
  40e0ef:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e0f3:	48 89 c7             	mov    rdi,rax
  40e0f6:	e8 55 38 ff ff       	call   401950 <free@plt>
  40e0fb:	eb 59                	jmp    40e156 <del_recharge_sms+0xa4>
  40e0fd:	eb 4a                	jmp    40e149 <del_recharge_sms+0x97>
  40e0ff:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e103:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  40e107:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  40e10a:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  40e10d:	75 2e                	jne    40e13d <del_recharge_sms+0x8b>
  40e10f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e113:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  40e117:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40e11b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e11f:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  40e123:	48 8b 50 78          	mov    rdx,QWORD PTR [rax+0x78]
  40e127:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e12b:	48 89 50 78          	mov    QWORD PTR [rax+0x78],rdx
  40e12f:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e133:	48 89 c7             	mov    rdi,rax
  40e136:	e8 15 38 ff ff       	call   401950 <free@plt>
  40e13b:	eb 19                	jmp    40e156 <del_recharge_sms+0xa4>
  40e13d:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e141:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  40e145:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40e149:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e14d:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  40e151:	48 85 c0             	test   rax,rax
  40e154:	75 a9                	jne    40e0ff <del_recharge_sms+0x4d>
  40e156:	c9                   	leave
  40e157:	c3                   	ret

000000000040e158 <sms_recharge_return_check>:
  40e158:	55                   	push   rbp
  40e159:	48 89 e5             	mov    rbp,rsp
  40e15c:	53                   	push   rbx
  40e15d:	48 81 ec 38 04 00 00 	sub    rsp,0x438
  40e164:	89 bd cc fb ff ff    	mov    DWORD PTR [rbp-0x434],edi
  40e16a:	89 b5 c8 fb ff ff    	mov    DWORD PTR [rbp-0x438],esi
  40e170:	8b 95 cc fb ff ff    	mov    edx,DWORD PTR [rbp-0x434]
  40e176:	48 8d 85 d0 fd ff ff 	lea    rax,[rbp-0x230]
  40e17d:	be 48 5a 41 00       	mov    esi,0x415a48
  40e182:	48 89 c7             	mov    rdi,rax
  40e185:	b8 00 00 00 00       	mov    eax,0x0
  40e18a:	e8 61 35 ff ff       	call   4016f0 <sprintf@plt>
  40e18f:	48 8d 85 d0 fd ff ff 	lea    rax,[rbp-0x230]
  40e196:	48 89 c7             	mov    rdi,rax
  40e199:	b8 00 00 00 00       	mov    eax,0x0
  40e19e:	e8 c0 42 00 00       	call   412463 <db_query_store_result>
  40e1a3:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  40e1a7:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  40e1ab:	48 89 c7             	mov    rdi,rax
  40e1ae:	e8 60 40 00 00       	call   412213 <db_fetch_row>
  40e1b3:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40e1b7:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  40e1bc:	0f 84 dc 00 00 00    	je     40e29e <sms_recharge_return_check+0x146>
  40e1c2:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40e1c6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40e1c9:	48 89 c7             	mov    rdi,rax
  40e1cc:	e8 5f 38 ff ff       	call   401a30 <atoi@plt>
  40e1d1:	89 45 d4             	mov    DWORD PTR [rbp-0x2c],eax
  40e1d4:	48 8b 05 75 a2 20 00 	mov    rax,QWORD PTR [rip+0x20a275]        # 618450 <auto_recharge_sms_head>
  40e1db:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40e1df:	83 bd c8 fb ff ff 00 	cmp    DWORD PTR [rbp-0x438],0x0
  40e1e6:	74 6a                	je     40e252 <sms_recharge_return_check+0xfa>
  40e1e8:	8b 55 d4             	mov    edx,DWORD PTR [rbp-0x2c]
  40e1eb:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  40e1f2:	89 d1                	mov    ecx,edx
  40e1f4:	ba 01 00 00 00       	mov    edx,0x1
  40e1f9:	be 70 54 41 00       	mov    esi,0x415470
  40e1fe:	48 89 c7             	mov    rdi,rax
  40e201:	b8 00 00 00 00       	mov    eax,0x0
  40e206:	e8 e5 34 ff ff       	call   4016f0 <sprintf@plt>
  40e20b:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  40e212:	48 89 c7             	mov    rdi,rax
  40e215:	b8 00 00 00 00       	mov    eax,0x0
  40e21a:	e8 50 40 00 00       	call   41226f <db_query>
  40e21f:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40e223:	48 83 c0 08          	add    rax,0x8
  40e227:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40e22a:	48 89 c7             	mov    rdi,rax
  40e22d:	e8 fe 37 ff ff       	call   401a30 <atoi@plt>
  40e232:	89 c3                	mov    ebx,eax
  40e234:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  40e238:	48 83 c0 10          	add    rax,0x10
  40e23c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40e23f:	48 89 c7             	mov    rdi,rax
  40e242:	e8 e9 37 ff ff       	call   401a30 <atoi@plt>
  40e247:	89 de                	mov    esi,ebx
  40e249:	89 c7                	mov    edi,eax
  40e24b:	e8 84 2b 00 00       	call   410dd4 <add_bal_cmd>
  40e250:	eb 45                	jmp    40e297 <sms_recharge_return_check+0x13f>
  40e252:	8b 55 d4             	mov    edx,DWORD PTR [rbp-0x2c]
  40e255:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  40e25c:	89 d1                	mov    ecx,edx
  40e25e:	ba 00 00 00 00       	mov    edx,0x0
  40e263:	be 70 54 41 00       	mov    esi,0x415470
  40e268:	48 89 c7             	mov    rdi,rax
  40e26b:	b8 00 00 00 00       	mov    eax,0x0
  40e270:	e8 7b 34 ff ff       	call   4016f0 <sprintf@plt>
  40e275:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  40e27c:	48 89 c7             	mov    rdi,rax
  40e27f:	b8 00 00 00 00       	mov    eax,0x0
  40e284:	e8 e6 3f 00 00       	call   41226f <db_query>
  40e289:	eb 0c                	jmp    40e297 <sms_recharge_return_check+0x13f>
  40e28b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40e28f:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  40e293:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40e297:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40e29c:	75 ed                	jne    40e28b <sms_recharge_return_check+0x133>
  40e29e:	48 81 c4 38 04 00 00 	add    rsp,0x438
  40e2a5:	5b                   	pop    rbx
  40e2a6:	5d                   	pop    rbp
  40e2a7:	c3                   	ret

000000000040e2a8 <update_next_fixed_time>:
  40e2a8:	55                   	push   rbp
  40e2a9:	48 89 e5             	mov    rbp,rsp
  40e2ac:	48 83 ec 50          	sub    rsp,0x50
  40e2b0:	89 7d cc             	mov    DWORD PTR [rbp-0x34],edi
  40e2b3:	48 89 75 c0          	mov    QWORD PTR [rbp-0x40],rsi
  40e2b7:	b9 8f 57 41 00       	mov    ecx,0x41578f
  40e2bc:	ba d0 01 00 00       	mov    edx,0x1d0
  40e2c1:	be 5f 54 41 00       	mov    esi,0x41545f
  40e2c6:	bf 30 68 41 00       	mov    edi,0x416830
  40e2cb:	b8 00 00 00 00       	mov    eax,0x0
  40e2d0:	e8 23 e1 ff ff       	call   40c3f8 <dlog>
  40e2d5:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40e2d9:	48 89 c7             	mov    rdi,rax
  40e2dc:	e8 7f 34 ff ff       	call   401760 <strlen@plt>
  40e2e1:	48 83 f8 08          	cmp    rax,0x8
  40e2e5:	0f 85 06 01 00 00    	jne    40e3f1 <update_next_fixed_time+0x149>
  40e2eb:	bf 00 00 00 00       	mov    edi,0x0
  40e2f0:	e8 ab 35 ff ff       	call   4018a0 <time@plt>
  40e2f5:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40e2f9:	48 c7 45 f8 00 00 00 	mov    QWORD PTR [rbp-0x8],0x0
  40e300:	00 
  40e301:	48 8d 45 e8          	lea    rax,[rbp-0x18]
  40e305:	48 89 c7             	mov    rdi,rax
  40e308:	e8 03 35 ff ff       	call   401810 <localtime@plt>
  40e30d:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  40e311:	48 8d 7d d8          	lea    rdi,[rbp-0x28]
  40e315:	48 8d 75 dc          	lea    rsi,[rbp-0x24]
  40e319:	48 8d 4d e0          	lea    rcx,[rbp-0x20]
  40e31d:	48 8d 55 e4          	lea    rdx,[rbp-0x1c]
  40e321:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40e325:	49 89 f9             	mov    r9,rdi
  40e328:	49 89 f0             	mov    r8,rsi
  40e32b:	be 8e 5a 41 00       	mov    esi,0x415a8e
  40e330:	48 89 c7             	mov    rdi,rax
  40e333:	b8 00 00 00 00       	mov    eax,0x0
  40e338:	e8 c3 35 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40e33d:	8b 55 d8             	mov    edx,DWORD PTR [rbp-0x28]
  40e340:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40e343:	8b 75 e0             	mov    esi,DWORD PTR [rbp-0x20]
  40e346:	8b 4d e4             	mov    ecx,DWORD PTR [rbp-0x1c]
  40e349:	89 54 24 08          	mov    DWORD PTR [rsp+0x8],edx
  40e34d:	89 04 24             	mov    DWORD PTR [rsp],eax
  40e350:	41 89 f1             	mov    r9d,esi
  40e353:	41 89 c8             	mov    r8d,ecx
  40e356:	b9 9b 5a 41 00       	mov    ecx,0x415a9b
  40e35b:	ba d6 01 00 00       	mov    edx,0x1d6
  40e360:	be 5f 54 41 00       	mov    esi,0x41545f
  40e365:	bf 30 68 41 00       	mov    edi,0x416830
  40e36a:	b8 00 00 00 00       	mov    eax,0x0
  40e36f:	e8 84 e0 ff ff       	call   40c3f8 <dlog>
  40e374:	8b 55 e4             	mov    edx,DWORD PTR [rbp-0x1c]
  40e377:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e37b:	89 50 0c             	mov    DWORD PTR [rax+0xc],edx
  40e37e:	8b 55 e0             	mov    edx,DWORD PTR [rbp-0x20]
  40e381:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e385:	89 50 08             	mov    DWORD PTR [rax+0x8],edx
  40e388:	8b 55 dc             	mov    edx,DWORD PTR [rbp-0x24]
  40e38b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e38f:	89 50 04             	mov    DWORD PTR [rax+0x4],edx
  40e392:	8b 55 d8             	mov    edx,DWORD PTR [rbp-0x28]
  40e395:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e399:	89 10                	mov    DWORD PTR [rax],edx
  40e39b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e39f:	48 89 c7             	mov    rdi,rax
  40e3a2:	e8 49 34 ff ff       	call   4017f0 <mktime@plt>
  40e3a7:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40e3ab:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40e3af:	48 39 45 f8          	cmp    QWORD PTR [rbp-0x8],rax
  40e3b3:	7f 21                	jg     40e3d6 <update_next_fixed_time+0x12e>
  40e3b5:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e3b9:	8b 40 10             	mov    eax,DWORD PTR [rax+0x10]
  40e3bc:	8d 50 01             	lea    edx,[rax+0x1]
  40e3bf:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e3c3:	89 50 10             	mov    DWORD PTR [rax+0x10],edx
  40e3c6:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  40e3ca:	48 89 c7             	mov    rdi,rax
  40e3cd:	e8 1e 34 ff ff       	call   4017f0 <mktime@plt>
  40e3d2:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  40e3d6:	8b 55 cc             	mov    edx,DWORD PTR [rbp-0x34]
  40e3d9:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  40e3dd:	48 89 c6             	mov    rsi,rax
  40e3e0:	bf a8 5a 41 00       	mov    edi,0x415aa8
  40e3e5:	b8 00 00 00 00       	mov    eax,0x0
  40e3ea:	e8 80 3e 00 00       	call   41226f <db_query>
  40e3ef:	eb 24                	jmp    40e415 <update_next_fixed_time+0x16d>
  40e3f1:	8b 75 cc             	mov    esi,DWORD PTR [rbp-0x34]
  40e3f4:	48 8b 4d c0          	mov    rcx,QWORD PTR [rbp-0x40]
  40e3f8:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40e3fc:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40e400:	41 89 f0             	mov    r8d,esi
  40e403:	48 89 c6             	mov    rsi,rax
  40e406:	bf e0 5a 41 00       	mov    edi,0x415ae0
  40e40b:	b8 00 00 00 00       	mov    eax,0x0
  40e410:	e8 5a 3e 00 00       	call   41226f <db_query>
  40e415:	c9                   	leave
  40e416:	c3                   	ret

000000000040e417 <ussd_return_check>:
  40e417:	55                   	push   rbp
  40e418:	48 89 e5             	mov    rbp,rsp
  40e41b:	41 55                	push   r13
  40e41d:	41 54                	push   r12
  40e41f:	53                   	push   rbx
  40e420:	48 81 ec 28 04 00 00 	sub    rsp,0x428
  40e427:	48 89 bd 28 fc ff ff 	mov    QWORD PTR [rbp-0x3d8],rdi
  40e42e:	c7 45 dc 01 00 00 00 	mov    DWORD PTR [rbp-0x24],0x1
  40e435:	48 8d b5 30 fe ff ff 	lea    rsi,[rbp-0x1d0]
  40e43c:	b8 00 00 00 00       	mov    eax,0x0
  40e441:	ba 28 00 00 00       	mov    edx,0x28
  40e446:	48 89 f7             	mov    rdi,rsi
  40e449:	48 89 d1             	mov    rcx,rdx
  40e44c:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  40e44f:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40e456:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40e45a:	48 8b 05 df 9f 20 00 	mov    rax,QWORD PTR [rip+0x209fdf]        # 618440 <auto_ussd_head>
  40e461:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40e465:	48 c7 45 98 00 00 00 	mov    QWORD PTR [rbp-0x68],0x0
  40e46c:	00 
  40e46d:	48 8d 8d 30 fe ff ff 	lea    rcx,[rbp-0x1d0]
  40e474:	48 8d 95 7c ff ff ff 	lea    rdx,[rbp-0x84]
  40e47b:	48 8b 85 28 fc ff ff 	mov    rax,QWORD PTR [rbp-0x3d8]
  40e482:	be b3 5b 41 00       	mov    esi,0x415bb3
  40e487:	48 89 c7             	mov    rdi,rax
  40e48a:	b8 00 00 00 00       	mov    eax,0x0
  40e48f:	e8 6c 34 ff ff       	call   401900 <__isoc99_sscanf@plt>
  40e494:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40e498:	48 89 c7             	mov    rdi,rax
  40e49b:	e8 c0 32 ff ff       	call   401760 <strlen@plt>
  40e4a0:	48 83 e8 01          	sub    rax,0x1
  40e4a4:	48 01 45 d0          	add    QWORD PTR [rbp-0x30],rax
  40e4a8:	eb 0f                	jmp    40e4b9 <ussd_return_check+0xa2>
  40e4aa:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40e4ae:	48 8d 50 ff          	lea    rdx,[rax-0x1]
  40e4b2:	48 89 55 d0          	mov    QWORD PTR [rbp-0x30],rdx
  40e4b6:	c6 00 00             	mov    BYTE PTR [rax],0x0
  40e4b9:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40e4bd:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40e4c0:	3c 40                	cmp    al,0x40
  40e4c2:	74 e6                	je     40e4aa <ussd_return_check+0x93>
  40e4c4:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40e4cb:	ba 11 00 00 00       	mov    edx,0x11
  40e4d0:	be c3 5b 41 00       	mov    esi,0x415bc3
  40e4d5:	48 89 c7             	mov    rdi,rax
  40e4d8:	e8 a3 32 ff ff       	call   401780 <strncmp@plt>
  40e4dd:	85 c0                	test   eax,eax
  40e4df:	74 1d                	je     40e4fe <ussd_return_check+0xe7>
  40e4e1:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40e4e8:	ba 09 00 00 00       	mov    edx,0x9
  40e4ed:	be d5 5b 41 00       	mov    esi,0x415bd5
  40e4f2:	48 89 c7             	mov    rdi,rax
  40e4f5:	e8 86 32 ff ff       	call   401780 <strncmp@plt>
  40e4fa:	85 c0                	test   eax,eax
  40e4fc:	75 07                	jne    40e505 <ussd_return_check+0xee>
  40e4fe:	c7 45 dc 00 00 00 00 	mov    DWORD PTR [rbp-0x24],0x0
  40e505:	b9 df 5b 41 00       	mov    ecx,0x415bdf
  40e50a:	ba f1 01 00 00       	mov    edx,0x1f1
  40e50f:	be 5f 54 41 00       	mov    esi,0x41545f
  40e514:	bf 50 68 41 00       	mov    edi,0x416850
  40e519:	b8 00 00 00 00       	mov    eax,0x0
  40e51e:	e8 d5 de ff ff       	call   40c3f8 <dlog>
  40e523:	e9 54 15 00 00       	jmp    40fa7c <ussd_return_check+0x1665>
  40e528:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e52c:	8b 90 40 03 00 00    	mov    edx,DWORD PTR [rax+0x340]
  40e532:	8b 85 7c ff ff ff    	mov    eax,DWORD PTR [rbp-0x84]
  40e538:	39 c2                	cmp    edx,eax
  40e53a:	0f 85 25 15 00 00    	jne    40fa65 <ussd_return_check+0x164e>
  40e540:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e544:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [rax+0x2d0]
  40e54a:	89 45 94             	mov    DWORD PTR [rbp-0x6c],eax
  40e54d:	48 8b 05 b4 9e 20 00 	mov    rax,QWORD PTR [rip+0x209eb4]        # 618408 <kahead>
  40e554:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40e558:	eb 1d                	jmp    40e577 <ussd_return_check+0x160>
  40e55a:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40e55e:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  40e561:	3b 45 94             	cmp    eax,DWORD PTR [rbp-0x6c]
  40e564:	75 02                	jne    40e568 <ussd_return_check+0x151>
  40e566:	eb 16                	jmp    40e57e <ussd_return_check+0x167>
  40e568:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40e56c:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  40e573:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  40e577:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40e57c:	75 dc                	jne    40e55a <ussd_return_check+0x143>
  40e57e:	48 8b 05 c3 9e 20 00 	mov    rax,QWORD PTR [rip+0x209ec3]        # 618448 <auto_recharge_head>
  40e585:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  40e589:	b9 e8 5b 41 00       	mov    ecx,0x415be8
  40e58e:	ba fb 01 00 00       	mov    edx,0x1fb
  40e593:	be 5f 54 41 00       	mov    esi,0x41545f
  40e598:	bf 50 68 41 00       	mov    edi,0x416850
  40e59d:	b8 00 00 00 00       	mov    eax,0x0
  40e5a2:	e8 51 de ff ff       	call   40c3f8 <dlog>
  40e5a7:	eb 41                	jmp    40e5ea <ussd_return_check+0x1d3>
  40e5a9:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e5ad:	8b 90 94 02 00 00    	mov    edx,DWORD PTR [rax+0x294]
  40e5b3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e5b7:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [rax+0x2d8]
  40e5bd:	39 c2                	cmp    edx,eax
  40e5bf:	75 1a                	jne    40e5db <ussd_return_check+0x1c4>
  40e5c1:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e5c5:	8b 90 98 02 00 00    	mov    edx,DWORD PTR [rax+0x298]
  40e5cb:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e5cf:	8b 80 e0 02 00 00    	mov    eax,DWORD PTR [rax+0x2e0]
  40e5d5:	39 c2                	cmp    edx,eax
  40e5d7:	75 02                	jne    40e5db <ussd_return_check+0x1c4>
  40e5d9:	eb 16                	jmp    40e5f1 <ussd_return_check+0x1da>
  40e5db:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e5df:	48 8b 80 30 04 00 00 	mov    rax,QWORD PTR [rax+0x430]
  40e5e6:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  40e5ea:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  40e5ef:	75 b8                	jne    40e5a9 <ussd_return_check+0x192>
  40e5f1:	b9 f4 5b 41 00       	mov    ecx,0x415bf4
  40e5f6:	ba 00 02 00 00       	mov    edx,0x200
  40e5fb:	be 5f 54 41 00       	mov    esi,0x41545f
  40e600:	bf 50 68 41 00       	mov    edi,0x416850
  40e605:	b8 00 00 00 00       	mov    eax,0x0
  40e60a:	e8 e9 dd ff ff       	call   40c3f8 <dlog>
  40e60f:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e613:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40e619:	83 f8 02             	cmp    eax,0x2
  40e61c:	74 13                	je     40e631 <ussd_return_check+0x21a>
  40e61e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e622:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40e628:	83 f8 03             	cmp    eax,0x3
  40e62b:	0f 85 8f 02 00 00    	jne    40e8c0 <ussd_return_check+0x4a9>
  40e631:	83 7d dc 00          	cmp    DWORD PTR [rbp-0x24],0x0
  40e635:	0f 84 9f 00 00 00    	je     40e6da <ussd_return_check+0x2c3>
  40e63b:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e63f:	0f b6 80 e4 03 00 00 	movzx  eax,BYTE PTR [rax+0x3e4]
  40e646:	84 c0                	test   al,al
  40e648:	74 22                	je     40e66c <ussd_return_check+0x255>
  40e64a:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e64e:	48 8d 90 a4 03 00 00 	lea    rdx,[rax+0x3a4]
  40e655:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40e65c:	48 89 d6             	mov    rsi,rdx
  40e65f:	48 89 c7             	mov    rdi,rax
  40e662:	e8 99 30 ff ff       	call   401700 <strstr@plt>
  40e667:	48 85 c0             	test   rax,rax
  40e66a:	74 6e                	je     40e6da <ussd_return_check+0x2c3>
  40e66c:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e670:	0f b6 80 e4 03 00 00 	movzx  eax,BYTE PTR [rax+0x3e4]
  40e677:	84 c0                	test   al,al
  40e679:	0f 85 41 02 00 00    	jne    40e8c0 <ussd_return_check+0x4a9>
  40e67f:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e683:	48 8d 90 24 03 00 00 	lea    rdx,[rax+0x324]
  40e68a:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40e691:	48 89 d6             	mov    rsi,rdx
  40e694:	48 89 c7             	mov    rdi,rax
  40e697:	e8 64 30 ff ff       	call   401700 <strstr@plt>
  40e69c:	48 85 c0             	test   rax,rax
  40e69f:	0f 85 1b 02 00 00    	jne    40e8c0 <ussd_return_check+0x4a9>
  40e6a5:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e6a9:	0f b6 80 64 03 00 00 	movzx  eax,BYTE PTR [rax+0x364]
  40e6b0:	84 c0                	test   al,al
  40e6b2:	74 26                	je     40e6da <ussd_return_check+0x2c3>
  40e6b4:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e6b8:	48 8d 90 64 03 00 00 	lea    rdx,[rax+0x364]
  40e6bf:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40e6c6:	48 89 d6             	mov    rsi,rdx
  40e6c9:	48 89 c7             	mov    rdi,rax
  40e6cc:	e8 2f 30 ff ff       	call   401700 <strstr@plt>
  40e6d1:	48 85 c0             	test   rax,rax
  40e6d4:	0f 85 e6 01 00 00    	jne    40e8c0 <ussd_return_check+0x4a9>
  40e6da:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e6de:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40e6e4:	83 f8 02             	cmp    eax,0x2
  40e6e7:	75 3e                	jne    40e727 <ussd_return_check+0x310>
  40e6e9:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e6ed:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  40e6f3:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40e6fa:	89 d1                	mov    ecx,edx
  40e6fc:	ba 00 00 00 00       	mov    edx,0x0
  40e701:	be 70 54 41 00       	mov    esi,0x415470
  40e706:	48 89 c7             	mov    rdi,rax
  40e709:	b8 00 00 00 00       	mov    eax,0x0
  40e70e:	e8 dd 2f ff ff       	call   4016f0 <sprintf@plt>
  40e713:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40e71a:	48 89 c7             	mov    rdi,rax
  40e71d:	b8 00 00 00 00       	mov    eax,0x0
  40e722:	e8 48 3b 00 00       	call   41226f <db_query>
  40e727:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e72b:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40e732:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e736:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40e73d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e741:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40e745:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e749:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40e74f:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40e756:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40e759:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  40e760:	4d 89 c1             	mov    r9,r8
  40e763:	49 89 c8             	mov    r8,rcx
  40e766:	48 89 d1             	mov    rcx,rdx
  40e769:	48 89 fa             	mov    rdx,rdi
  40e76c:	89 c7                	mov    edi,eax
  40e76e:	e8 6d dd ff ff       	call   40c4e0 <ussd_save>
  40e773:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e777:	48 8d 90 a4 03 00 00 	lea    rdx,[rax+0x3a4]
  40e77e:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40e785:	48 89 d6             	mov    rsi,rdx
  40e788:	48 89 c7             	mov    rdi,rax
  40e78b:	e8 70 2f ff ff       	call   401700 <strstr@plt>
  40e790:	48 8b 55 b8          	mov    rdx,QWORD PTR [rbp-0x48]
  40e794:	48 8d ba a4 03 00 00 	lea    rdi,[rdx+0x3a4]
  40e79b:	48 8b 55 b8          	mov    rdx,QWORD PTR [rbp-0x48]
  40e79f:	48 8d b2 e4 03 00 00 	lea    rsi,[rdx+0x3e4]
  40e7a6:	48 8b 55 b8          	mov    rdx,QWORD PTR [rbp-0x48]
  40e7aa:	8b 8a ec 06 00 00    	mov    ecx,DWORD PTR [rdx+0x6ec]
  40e7b0:	48 8b 55 b8          	mov    rdx,QWORD PTR [rbp-0x48]
  40e7b4:	48 89 44 24 10       	mov    QWORD PTR [rsp+0x10],rax
  40e7b9:	48 89 7c 24 08       	mov    QWORD PTR [rsp+0x8],rdi
  40e7be:	48 89 34 24          	mov    QWORD PTR [rsp],rsi
  40e7c2:	41 89 c9             	mov    r9d,ecx
  40e7c5:	49 89 d0             	mov    r8,rdx
  40e7c8:	b9 ff 5b 41 00       	mov    ecx,0x415bff
  40e7cd:	ba 0a 02 00 00       	mov    edx,0x20a
  40e7d2:	be 5f 54 41 00       	mov    esi,0x41545f
  40e7d7:	bf 50 68 41 00       	mov    edi,0x416850
  40e7dc:	b8 00 00 00 00       	mov    eax,0x0
  40e7e1:	e8 12 dc ff ff       	call   40c3f8 <dlog>
  40e7e6:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  40e7eb:	0f 84 ca 00 00 00    	je     40e8bb <ussd_return_check+0x4a4>
  40e7f1:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e7f5:	8b 80 ec 06 00 00    	mov    eax,DWORD PTR [rax+0x6ec]
  40e7fb:	8d 50 ff             	lea    edx,[rax-0x1]
  40e7fe:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e802:	89 90 ec 06 00 00    	mov    DWORD PTR [rax+0x6ec],edx
  40e808:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e80c:	8b 80 ec 06 00 00    	mov    eax,DWORD PTR [rax+0x6ec]
  40e812:	85 c0                	test   eax,eax
  40e814:	0f 8e a1 00 00 00    	jle    40e8bb <ussd_return_check+0x4a4>
  40e81a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e81e:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40e824:	83 f8 02             	cmp    eax,0x2
  40e827:	0f 85 8e 00 00 00    	jne    40e8bb <ussd_return_check+0x4a4>
  40e82d:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e831:	8b b8 f0 06 00 00    	mov    edi,DWORD PTR [rax+0x6f0]
  40e837:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e83b:	4c 8d 90 08 06 00 00 	lea    r10,[rax+0x608]
  40e842:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e846:	4c 8d 88 90 03 00 00 	lea    r9,[rax+0x390]
  40e84d:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e851:	4c 8d 80 24 03 00 00 	lea    r8,[rax+0x324]
  40e858:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e85c:	48 8d 98 f1 01 00 00 	lea    rbx,[rax+0x1f1]
  40e863:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e867:	4c 8d 98 50 01 00 00 	lea    r11,[rax+0x150]
  40e86e:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e872:	8b 88 20 03 00 00    	mov    ecx,DWORD PTR [rax+0x320]
  40e878:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e87c:	8b 90 94 02 00 00    	mov    edx,DWORD PTR [rax+0x294]
  40e882:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e886:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [rax+0x31c]
  40e88c:	8b 75 94             	mov    esi,DWORD PTR [rbp-0x6c]
  40e88f:	c7 44 24 20 00 00 00 	mov    DWORD PTR [rsp+0x20],0x0
  40e896:	00 
  40e897:	89 7c 24 18          	mov    DWORD PTR [rsp+0x18],edi
  40e89b:	4c 89 54 24 10       	mov    QWORD PTR [rsp+0x10],r10
  40e8a0:	4c 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],r9
  40e8a5:	4c 89 04 24          	mov    QWORD PTR [rsp],r8
  40e8a9:	49 89 d9             	mov    r9,rbx
  40e8ac:	4d 89 d8             	mov    r8,r11
  40e8af:	89 c7                	mov    edi,eax
  40e8b1:	e8 6e e0 ff ff       	call   40c924 <do_recharge>
  40e8b6:	e9 c2 0b 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40e8bb:	e9 bd 0b 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40e8c0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e8c4:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40e8ca:	83 f8 02             	cmp    eax,0x2
  40e8cd:	74 13                	je     40e8e2 <ussd_return_check+0x4cb>
  40e8cf:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e8d3:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40e8d9:	83 f8 03             	cmp    eax,0x3
  40e8dc:	0f 85 bf 01 00 00    	jne    40eaa1 <ussd_return_check+0x68a>
  40e8e2:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e8e6:	0f b6 80 e4 03 00 00 	movzx  eax,BYTE PTR [rax+0x3e4]
  40e8ed:	84 c0                	test   al,al
  40e8ef:	0f 84 ac 01 00 00    	je     40eaa1 <ussd_return_check+0x68a>
  40e8f5:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40e8f9:	48 8d 90 a4 03 00 00 	lea    rdx,[rax+0x3a4]
  40e900:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40e907:	48 89 d6             	mov    rsi,rdx
  40e90a:	48 89 c7             	mov    rdi,rax
  40e90d:	e8 ee 2d ff ff       	call   401700 <strstr@plt>
  40e912:	48 85 c0             	test   rax,rax
  40e915:	0f 84 86 01 00 00    	je     40eaa1 <ussd_return_check+0x68a>
  40e91b:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40e920:	0f 84 0c 01 00 00    	je     40ea32 <ussd_return_check+0x61b>
  40e926:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40e92a:	0f b6 40 74          	movzx  eax,BYTE PTR [rax+0x74]
  40e92e:	84 c0                	test   al,al
  40e930:	0f 84 fc 00 00 00    	je     40ea32 <ussd_return_check+0x61b>
  40e936:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40e93a:	8b 80 b4 00 00 00    	mov    eax,DWORD PTR [rax+0xb4]
  40e940:	85 c0                	test   eax,eax
  40e942:	0f 84 ea 00 00 00    	je     40ea32 <ussd_return_check+0x61b>
  40e948:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e94c:	44 8b 88 ac 06 00 00 	mov    r9d,DWORD PTR [rax+0x6ac]
  40e953:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e957:	44 8b 80 e0 02 00 00 	mov    r8d,DWORD PTR [rax+0x2e0]
  40e95e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e962:	8b b8 e4 02 00 00    	mov    edi,DWORD PTR [rax+0x2e4]
  40e968:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e96c:	4c 8d a0 ec 02 00 00 	lea    r12,[rax+0x2ec]
  40e973:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40e977:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40e97d:	83 f8 02             	cmp    eax,0x2
  40e980:	75 07                	jne    40e989 <ussd_return_check+0x572>
  40e982:	b8 09 00 00 00       	mov    eax,0x9
  40e987:	eb 05                	jmp    40e98e <ussd_return_check+0x577>
  40e989:	b8 0a 00 00 00       	mov    eax,0xa
  40e98e:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40e992:	8b b2 b4 00 00 00    	mov    esi,DWORD PTR [rdx+0xb4]
  40e998:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40e99c:	4c 8d 6a 74          	lea    r13,[rdx+0x74]
  40e9a0:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40e9a4:	8b 9a d8 02 00 00    	mov    ebx,DWORD PTR [rdx+0x2d8]
  40e9aa:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40e9ae:	48 8b 52 18          	mov    rdx,QWORD PTR [rdx+0x18]
  40e9b2:	48 8b 4d c8          	mov    rcx,QWORD PTR [rbp-0x38]
  40e9b6:	4c 8d 99 90 02 00 00 	lea    r11,[rcx+0x290]
  40e9bd:	48 8b 4d b8          	mov    rcx,QWORD PTR [rbp-0x48]
  40e9c1:	4c 8d 91 e4 03 00 00 	lea    r10,[rcx+0x3e4]
  40e9c8:	8b 4d 94             	mov    ecx,DWORD PTR [rbp-0x6c]
  40e9cb:	c7 44 24 60 00 00 00 	mov    DWORD PTR [rsp+0x60],0x0
  40e9d2:	00 
  40e9d3:	44 89 4c 24 58       	mov    DWORD PTR [rsp+0x58],r9d
  40e9d8:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40e9df:	00 
  40e9e0:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40e9e7:	00 00 
  40e9e9:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40e9f0:	00 00 
  40e9f2:	c7 44 24 38 00 00 00 	mov    DWORD PTR [rsp+0x38],0x0
  40e9f9:	00 
  40e9fa:	44 89 44 24 30       	mov    DWORD PTR [rsp+0x30],r8d
  40e9ff:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  40ea06:	41 00 
  40ea08:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  40ea0f:	41 00 
  40ea11:	89 7c 24 18          	mov    DWORD PTR [rsp+0x18],edi
  40ea15:	4c 89 64 24 10       	mov    QWORD PTR [rsp+0x10],r12
  40ea1a:	89 44 24 08          	mov    DWORD PTR [rsp+0x8],eax
  40ea1e:	89 34 24             	mov    DWORD PTR [rsp],esi
  40ea21:	4d 89 e9             	mov    r9,r13
  40ea24:	41 89 d8             	mov    r8d,ebx
  40ea27:	4c 89 de             	mov    rsi,r11
  40ea2a:	4c 89 d7             	mov    rdi,r10
  40ea2d:	e8 14 1e 00 00       	call   410846 <auto_ussd_calloc>
  40ea32:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ea36:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40ea3d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ea41:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40ea48:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ea4c:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40ea50:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ea54:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40ea5a:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40ea61:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40ea64:	c7 04 24 01 00 00 00 	mov    DWORD PTR [rsp],0x1
  40ea6b:	4d 89 c1             	mov    r9,r8
  40ea6e:	49 89 c8             	mov    r8,rcx
  40ea71:	48 89 d1             	mov    rcx,rdx
  40ea74:	48 89 fa             	mov    rdx,rdi
  40ea77:	89 c7                	mov    edi,eax
  40ea79:	e8 62 da ff ff       	call   40c4e0 <ussd_save>
  40ea7e:	b9 10 5c 41 00       	mov    ecx,0x415c10
  40ea83:	ba 13 02 00 00       	mov    edx,0x213
  40ea88:	be 5f 54 41 00       	mov    esi,0x41545f
  40ea8d:	bf 50 68 41 00       	mov    edi,0x416850
  40ea92:	b8 00 00 00 00       	mov    eax,0x0
  40ea97:	e8 5c d9 ff ff       	call   40c3f8 <dlog>
  40ea9c:	e9 dc 09 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40eaa1:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eaa5:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40eaab:	83 f8 02             	cmp    eax,0x2
  40eaae:	74 13                	je     40eac3 <ussd_return_check+0x6ac>
  40eab0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eab4:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40eaba:	83 f8 03             	cmp    eax,0x3
  40eabd:	0f 85 fe 01 00 00    	jne    40ecc1 <ussd_return_check+0x8aa>
  40eac3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eac7:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40eacd:	83 f8 02             	cmp    eax,0x2
  40ead0:	75 3e                	jne    40eb10 <ussd_return_check+0x6f9>
  40ead2:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ead6:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  40eadc:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40eae3:	89 d1                	mov    ecx,edx
  40eae5:	ba 01 00 00 00       	mov    edx,0x1
  40eaea:	be 70 54 41 00       	mov    esi,0x415470
  40eaef:	48 89 c7             	mov    rdi,rax
  40eaf2:	b8 00 00 00 00       	mov    eax,0x0
  40eaf7:	e8 f4 2b ff ff       	call   4016f0 <sprintf@plt>
  40eafc:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40eb03:	48 89 c7             	mov    rdi,rax
  40eb06:	b8 00 00 00 00       	mov    eax,0x0
  40eb0b:	e8 5f 37 00 00       	call   41226f <db_query>
  40eb10:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb14:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40eb1b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb1f:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40eb26:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb2a:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40eb2e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb32:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40eb38:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40eb3f:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40eb42:	c7 04 24 01 00 00 00 	mov    DWORD PTR [rsp],0x1
  40eb49:	4d 89 c1             	mov    r9,r8
  40eb4c:	49 89 c8             	mov    r8,rcx
  40eb4f:	48 89 d1             	mov    rcx,rdx
  40eb52:	48 89 fa             	mov    rdx,rdi
  40eb55:	89 c7                	mov    edi,eax
  40eb57:	e8 84 d9 ff ff       	call   40c4e0 <ussd_save>
  40eb5c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb60:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40eb66:	83 f8 02             	cmp    eax,0x2
  40eb69:	75 1c                	jne    40eb87 <ussd_return_check+0x770>
  40eb6b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb6f:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [rax+0x2d0]
  40eb75:	89 45 b4             	mov    DWORD PTR [rbp-0x4c],eax
  40eb78:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb7c:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [rax+0x2d8]
  40eb82:	89 45 b0             	mov    DWORD PTR [rbp-0x50],eax
  40eb85:	eb 1a                	jmp    40eba1 <ussd_return_check+0x78a>
  40eb87:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb8b:	8b 80 d4 02 00 00    	mov    eax,DWORD PTR [rax+0x2d4]
  40eb91:	89 45 b4             	mov    DWORD PTR [rbp-0x4c],eax
  40eb94:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eb98:	8b 80 dc 02 00 00    	mov    eax,DWORD PTR [rax+0x2dc]
  40eb9e:	89 45 b0             	mov    DWORD PTR [rbp-0x50],eax
  40eba1:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40eba5:	8b 00                	mov    eax,DWORD PTR [rax]
  40eba7:	83 f8 01             	cmp    eax,0x1
  40ebaa:	74 0a                	je     40ebb6 <ussd_return_check+0x79f>
  40ebac:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ebb0:	8b 00                	mov    eax,DWORD PTR [rax]
  40ebb2:	85 c0                	test   eax,eax
  40ebb4:	75 0f                	jne    40ebc5 <ussd_return_check+0x7ae>
  40ebb6:	8b 55 b4             	mov    edx,DWORD PTR [rbp-0x4c]
  40ebb9:	8b 45 b0             	mov    eax,DWORD PTR [rbp-0x50]
  40ebbc:	89 d6                	mov    esi,edx
  40ebbe:	89 c7                	mov    edi,eax
  40ebc0:	e8 0f 22 00 00       	call   410dd4 <add_bal_cmd>
  40ebc5:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ebc9:	8b 90 ac 06 00 00    	mov    edx,DWORD PTR [rax+0x6ac]
  40ebcf:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ebd3:	8b 00                	mov    eax,DWORD PTR [rax]
  40ebd5:	41 89 d1             	mov    r9d,edx
  40ebd8:	41 89 c0             	mov    r8d,eax
  40ebdb:	b9 30 5c 41 00       	mov    ecx,0x415c30
  40ebe0:	ba 1c 02 00 00       	mov    edx,0x21c
  40ebe5:	be 5f 54 41 00       	mov    esi,0x41545f
  40ebea:	bf 50 68 41 00       	mov    edi,0x416850
  40ebef:	b8 00 00 00 00       	mov    eax,0x0
  40ebf4:	e8 ff d7 ff ff       	call   40c3f8 <dlog>
  40ebf9:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ebfd:	8b 80 48 07 00 00    	mov    eax,DWORD PTR [rax+0x748]
  40ec03:	85 c0                	test   eax,eax
  40ec05:	0f 84 85 00 00 00    	je     40ec90 <ussd_return_check+0x879>
  40ec0b:	48 c7 85 30 fc ff ff 	mov    QWORD PTR [rbp-0x3d0],0x0
  40ec12:	00 00 00 00 
  40ec16:	48 c7 85 38 fc ff ff 	mov    QWORD PTR [rbp-0x3c8],0x0
  40ec1d:	00 00 00 00 
  40ec21:	48 c7 85 40 fc ff ff 	mov    QWORD PTR [rbp-0x3c0],0x0
  40ec28:	00 00 00 00 
  40ec2c:	48 c7 85 48 fc ff ff 	mov    QWORD PTR [rbp-0x3b8],0x0
  40ec33:	00 00 00 00 
  40ec37:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ec3b:	8b 90 48 07 00 00    	mov    edx,DWORD PTR [rax+0x748]
  40ec41:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40ec48:	be 42 5c 41 00       	mov    esi,0x415c42
  40ec4d:	48 89 c7             	mov    rdi,rax
  40ec50:	b8 00 00 00 00       	mov    eax,0x0
  40ec55:	e8 96 2a ff ff       	call   4016f0 <sprintf@plt>
  40ec5a:	48 8d 95 30 fc ff ff 	lea    rdx,[rbp-0x3d0]
  40ec61:	8b 45 b4             	mov    eax,DWORD PTR [rbp-0x4c]
  40ec64:	b9 00 00 00 00       	mov    ecx,0x0
  40ec69:	be 45 5c 41 00       	mov    esi,0x415c45
  40ec6e:	89 c7                	mov    edi,eax
  40ec70:	e8 14 d5 ff ff       	call   40c189 <background_cmd_calloc>
  40ec75:	8b 45 b4             	mov    eax,DWORD PTR [rbp-0x4c]
  40ec78:	b9 00 00 00 00       	mov    ecx,0x0
  40ec7d:	ba 00 00 00 00       	mov    edx,0x0
  40ec82:	be 52 5c 41 00       	mov    esi,0x415c52
  40ec87:	89 c7                	mov    edi,eax
  40ec89:	e8 fb d4 ff ff       	call   40c189 <background_cmd_calloc>
  40ec8e:	eb 2c                	jmp    40ecbc <ussd_return_check+0x8a5>
  40ec90:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ec94:	8b 80 ac 06 00 00    	mov    eax,DWORD PTR [rax+0x6ac]
  40ec9a:	85 c0                	test   eax,eax
  40ec9c:	74 1e                	je     40ecbc <ussd_return_check+0x8a5>
  40ec9e:	8b 45 b4             	mov    eax,DWORD PTR [rbp-0x4c]
  40eca1:	b9 00 00 00 00       	mov    ecx,0x0
  40eca6:	ba 00 00 00 00       	mov    edx,0x0
  40ecab:	be 52 5c 41 00       	mov    esi,0x415c52
  40ecb0:	89 c7                	mov    edi,eax
  40ecb2:	e8 d2 d4 ff ff       	call   40c189 <background_cmd_calloc>
  40ecb7:	e9 c1 07 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40ecbc:	e9 bc 07 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40ecc1:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ecc5:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40eccb:	83 f8 09             	cmp    eax,0x9
  40ecce:	74 13                	je     40ece3 <ussd_return_check+0x8cc>
  40ecd0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ecd4:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40ecda:	83 f8 0a             	cmp    eax,0xa
  40ecdd:	0f 85 0b 03 00 00    	jne    40efee <ussd_return_check+0xbd7>
  40ece3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ece7:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40eced:	83 f8 02             	cmp    eax,0x2
  40ecf0:	75 1c                	jne    40ed0e <ussd_return_check+0x8f7>
  40ecf2:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ecf6:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [rax+0x2d0]
  40ecfc:	89 45 ac             	mov    DWORD PTR [rbp-0x54],eax
  40ecff:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ed03:	8b 80 d8 02 00 00    	mov    eax,DWORD PTR [rax+0x2d8]
  40ed09:	89 45 a8             	mov    DWORD PTR [rbp-0x58],eax
  40ed0c:	eb 1a                	jmp    40ed28 <ussd_return_check+0x911>
  40ed0e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ed12:	8b 80 d4 02 00 00    	mov    eax,DWORD PTR [rax+0x2d4]
  40ed18:	89 45 ac             	mov    DWORD PTR [rbp-0x54],eax
  40ed1b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ed1f:	8b 80 dc 02 00 00    	mov    eax,DWORD PTR [rax+0x2dc]
  40ed25:	89 45 a8             	mov    DWORD PTR [rbp-0x58],eax
  40ed28:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ed2c:	48 8d 90 24 03 00 00 	lea    rdx,[rax+0x324]
  40ed33:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40ed3a:	48 89 d6             	mov    rsi,rdx
  40ed3d:	48 89 c7             	mov    rdi,rax
  40ed40:	e8 bb 29 ff ff       	call   401700 <strstr@plt>
  40ed45:	48 85 c0             	test   rax,rax
  40ed48:	75 39                	jne    40ed83 <ussd_return_check+0x96c>
  40ed4a:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ed4e:	0f b6 80 64 03 00 00 	movzx  eax,BYTE PTR [rax+0x364]
  40ed55:	84 c0                	test   al,al
  40ed57:	0f 84 df 01 00 00    	je     40ef3c <ussd_return_check+0xb25>
  40ed5d:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ed61:	48 8d 90 64 03 00 00 	lea    rdx,[rax+0x364]
  40ed68:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40ed6f:	48 89 d6             	mov    rsi,rdx
  40ed72:	48 89 c7             	mov    rdi,rax
  40ed75:	e8 86 29 ff ff       	call   401700 <strstr@plt>
  40ed7a:	48 85 c0             	test   rax,rax
  40ed7d:	0f 84 b9 01 00 00    	je     40ef3c <ussd_return_check+0xb25>
  40ed83:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ed87:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40ed8d:	83 f8 09             	cmp    eax,0x9
  40ed90:	75 3e                	jne    40edd0 <ussd_return_check+0x9b9>
  40ed92:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ed96:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  40ed9c:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40eda3:	89 d1                	mov    ecx,edx
  40eda5:	ba 01 00 00 00       	mov    edx,0x1
  40edaa:	be 70 54 41 00       	mov    esi,0x415470
  40edaf:	48 89 c7             	mov    rdi,rax
  40edb2:	b8 00 00 00 00       	mov    eax,0x0
  40edb7:	e8 34 29 ff ff       	call   4016f0 <sprintf@plt>
  40edbc:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40edc3:	48 89 c7             	mov    rdi,rax
  40edc6:	b8 00 00 00 00       	mov    eax,0x0
  40edcb:	e8 9f 34 00 00       	call   41226f <db_query>
  40edd0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40edd4:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40eddb:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eddf:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40ede6:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40edea:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40edee:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40edf2:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40edf8:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40edff:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40ee02:	c7 04 24 01 00 00 00 	mov    DWORD PTR [rsp],0x1
  40ee09:	4d 89 c1             	mov    r9,r8
  40ee0c:	49 89 c8             	mov    r8,rcx
  40ee0f:	48 89 d1             	mov    rcx,rdx
  40ee12:	48 89 fa             	mov    rdx,rdi
  40ee15:	89 c7                	mov    edi,eax
  40ee17:	e8 c4 d6 ff ff       	call   40c4e0 <ussd_save>
  40ee1c:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ee20:	8b 00                	mov    eax,DWORD PTR [rax]
  40ee22:	83 f8 01             	cmp    eax,0x1
  40ee25:	74 0a                	je     40ee31 <ussd_return_check+0xa1a>
  40ee27:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ee2b:	8b 00                	mov    eax,DWORD PTR [rax]
  40ee2d:	85 c0                	test   eax,eax
  40ee2f:	75 0f                	jne    40ee40 <ussd_return_check+0xa29>
  40ee31:	8b 55 ac             	mov    edx,DWORD PTR [rbp-0x54]
  40ee34:	8b 45 a8             	mov    eax,DWORD PTR [rbp-0x58]
  40ee37:	89 d6                	mov    esi,edx
  40ee39:	89 c7                	mov    edi,eax
  40ee3b:	e8 94 1f 00 00       	call   410dd4 <add_bal_cmd>
  40ee40:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ee44:	8b 90 ac 06 00 00    	mov    edx,DWORD PTR [rax+0x6ac]
  40ee4a:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ee4e:	8b 00                	mov    eax,DWORD PTR [rax]
  40ee50:	41 89 d1             	mov    r9d,edx
  40ee53:	41 89 c0             	mov    r8d,eax
  40ee56:	b9 30 5c 41 00       	mov    ecx,0x415c30
  40ee5b:	ba 4f 02 00 00       	mov    edx,0x24f
  40ee60:	be 5f 54 41 00       	mov    esi,0x41545f
  40ee65:	bf 50 68 41 00       	mov    edi,0x416850
  40ee6a:	b8 00 00 00 00       	mov    eax,0x0
  40ee6f:	e8 84 d5 ff ff       	call   40c3f8 <dlog>
  40ee74:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40ee78:	8b 80 48 07 00 00    	mov    eax,DWORD PTR [rax+0x748]
  40ee7e:	85 c0                	test   eax,eax
  40ee80:	0f 84 85 00 00 00    	je     40ef0b <ussd_return_check+0xaf4>
  40ee86:	48 c7 85 30 fc ff ff 	mov    QWORD PTR [rbp-0x3d0],0x0
  40ee8d:	00 00 00 00 
  40ee91:	48 c7 85 38 fc ff ff 	mov    QWORD PTR [rbp-0x3c8],0x0
  40ee98:	00 00 00 00 
  40ee9c:	48 c7 85 40 fc ff ff 	mov    QWORD PTR [rbp-0x3c0],0x0
  40eea3:	00 00 00 00 
  40eea7:	48 c7 85 48 fc ff ff 	mov    QWORD PTR [rbp-0x3b8],0x0
  40eeae:	00 00 00 00 
  40eeb2:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40eeb6:	8b 90 48 07 00 00    	mov    edx,DWORD PTR [rax+0x748]
  40eebc:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40eec3:	be 42 5c 41 00       	mov    esi,0x415c42
  40eec8:	48 89 c7             	mov    rdi,rax
  40eecb:	b8 00 00 00 00       	mov    eax,0x0
  40eed0:	e8 1b 28 ff ff       	call   4016f0 <sprintf@plt>
  40eed5:	48 8d 95 30 fc ff ff 	lea    rdx,[rbp-0x3d0]
  40eedc:	8b 45 ac             	mov    eax,DWORD PTR [rbp-0x54]
  40eedf:	b9 00 00 00 00       	mov    ecx,0x0
  40eee4:	be 45 5c 41 00       	mov    esi,0x415c45
  40eee9:	89 c7                	mov    edi,eax
  40eeeb:	e8 99 d2 ff ff       	call   40c189 <background_cmd_calloc>
  40eef0:	8b 45 ac             	mov    eax,DWORD PTR [rbp-0x54]
  40eef3:	b9 00 00 00 00       	mov    ecx,0x0
  40eef8:	ba 00 00 00 00       	mov    edx,0x0
  40eefd:	be 52 5c 41 00       	mov    esi,0x415c52
  40ef02:	89 c7                	mov    edi,eax
  40ef04:	e8 80 d2 ff ff       	call   40c189 <background_cmd_calloc>
  40ef09:	eb 2c                	jmp    40ef37 <ussd_return_check+0xb20>
  40ef0b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ef0f:	8b 80 ac 06 00 00    	mov    eax,DWORD PTR [rax+0x6ac]
  40ef15:	85 c0                	test   eax,eax
  40ef17:	74 1e                	je     40ef37 <ussd_return_check+0xb20>
  40ef19:	8b 45 ac             	mov    eax,DWORD PTR [rbp-0x54]
  40ef1c:	b9 00 00 00 00       	mov    ecx,0x0
  40ef21:	ba 00 00 00 00       	mov    edx,0x0
  40ef26:	be 52 5c 41 00       	mov    esi,0x415c52
  40ef2b:	89 c7                	mov    edi,eax
  40ef2d:	e8 57 d2 ff ff       	call   40c189 <background_cmd_calloc>
  40ef32:	e9 b2 00 00 00       	jmp    40efe9 <ussd_return_check+0xbd2>
  40ef37:	e9 ad 00 00 00       	jmp    40efe9 <ussd_return_check+0xbd2>
  40ef3c:	b9 64 5c 41 00       	mov    ecx,0x415c64
  40ef41:	ba 5a 02 00 00       	mov    edx,0x25a
  40ef46:	be 5f 54 41 00       	mov    esi,0x41545f
  40ef4b:	bf 50 68 41 00       	mov    edi,0x416850
  40ef50:	b8 00 00 00 00       	mov    eax,0x0
  40ef55:	e8 9e d4 ff ff       	call   40c3f8 <dlog>
  40ef5a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ef5e:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  40ef64:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40ef6b:	89 d1                	mov    ecx,edx
  40ef6d:	ba 00 00 00 00       	mov    edx,0x0
  40ef72:	be 70 54 41 00       	mov    esi,0x415470
  40ef77:	48 89 c7             	mov    rdi,rax
  40ef7a:	b8 00 00 00 00       	mov    eax,0x0
  40ef7f:	e8 6c 27 ff ff       	call   4016f0 <sprintf@plt>
  40ef84:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40ef8b:	48 89 c7             	mov    rdi,rax
  40ef8e:	b8 00 00 00 00       	mov    eax,0x0
  40ef93:	e8 d7 32 00 00       	call   41226f <db_query>
  40ef98:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ef9c:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40efa3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40efa7:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40efae:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40efb2:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40efb6:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40efba:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40efc0:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40efc7:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40efca:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  40efd1:	4d 89 c1             	mov    r9,r8
  40efd4:	49 89 c8             	mov    r8,rcx
  40efd7:	48 89 d1             	mov    rcx,rdx
  40efda:	48 89 fa             	mov    rdx,rdi
  40efdd:	89 c7                	mov    edi,eax
  40efdf:	e8 fc d4 ff ff       	call   40c4e0 <ussd_save>
  40efe4:	e9 94 04 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40efe9:	e9 8f 04 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40efee:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40eff2:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40eff8:	83 f8 04             	cmp    eax,0x4
  40effb:	0f 85 23 02 00 00    	jne    40f224 <ussd_return_check+0xe0d>
  40f001:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  40f006:	0f 84 18 02 00 00    	je     40f224 <ussd_return_check+0xe0d>
  40f00c:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f010:	0f b6 80 7c 04 00 00 	movzx  eax,BYTE PTR [rax+0x47c]
  40f017:	84 c0                	test   al,al
  40f019:	74 26                	je     40f041 <ussd_return_check+0xc2a>
  40f01b:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f01f:	48 8d 90 7c 04 00 00 	lea    rdx,[rax+0x47c]
  40f026:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40f02d:	48 89 d6             	mov    rsi,rdx
  40f030:	48 89 c7             	mov    rdi,rax
  40f033:	e8 c8 26 ff ff       	call   401700 <strstr@plt>
  40f038:	48 85 c0             	test   rax,rax
  40f03b:	0f 84 f0 00 00 00    	je     40f131 <ussd_return_check+0xd1a>
  40f041:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40f046:	0f 84 e0 00 00 00    	je     40f12c <ussd_return_check+0xd15>
  40f04c:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f050:	0f b6 40 74          	movzx  eax,BYTE PTR [rax+0x74]
  40f054:	84 c0                	test   al,al
  40f056:	0f 84 d0 00 00 00    	je     40f12c <ussd_return_check+0xd15>
  40f05c:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f060:	8b 80 b4 00 00 00    	mov    eax,DWORD PTR [rax+0xb4]
  40f066:	85 c0                	test   eax,eax
  40f068:	0f 84 be 00 00 00    	je     40f12c <ussd_return_check+0xd15>
  40f06e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f072:	8b b0 e0 02 00 00    	mov    esi,DWORD PTR [rax+0x2e0]
  40f078:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f07c:	8b 88 b4 00 00 00    	mov    ecx,DWORD PTR [rax+0xb4]
  40f082:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f086:	4c 8d 48 74          	lea    r9,[rax+0x74]
  40f08a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f08e:	44 8b 80 d8 02 00 00 	mov    r8d,DWORD PTR [rax+0x2d8]
  40f095:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f099:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  40f09d:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f0a1:	4c 8d 92 90 02 00 00 	lea    r10,[rdx+0x290]
  40f0a8:	48 8b 55 b8          	mov    rdx,QWORD PTR [rbp-0x48]
  40f0ac:	48 8d ba bc 04 00 00 	lea    rdi,[rdx+0x4bc]
  40f0b3:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  40f0b6:	c7 44 24 60 00 00 00 	mov    DWORD PTR [rsp+0x60],0x0
  40f0bd:	00 
  40f0be:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  40f0c5:	00 
  40f0c6:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40f0cd:	00 
  40f0ce:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40f0d5:	00 00 
  40f0d7:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40f0de:	00 00 
  40f0e0:	c7 44 24 38 00 00 00 	mov    DWORD PTR [rsp+0x38],0x0
  40f0e7:	00 
  40f0e8:	89 74 24 30          	mov    DWORD PTR [rsp+0x30],esi
  40f0ec:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  40f0f3:	41 00 
  40f0f5:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  40f0fc:	41 00 
  40f0fe:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  40f105:	00 
  40f106:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  40f10d:	41 00 
  40f10f:	c7 44 24 08 05 00 00 	mov    DWORD PTR [rsp+0x8],0x5
  40f116:	00 
  40f117:	89 0c 24             	mov    DWORD PTR [rsp],ecx
  40f11a:	89 d1                	mov    ecx,edx
  40f11c:	48 89 c2             	mov    rdx,rax
  40f11f:	4c 89 d6             	mov    rsi,r10
  40f122:	e8 1f 17 00 00       	call   410846 <auto_ussd_calloc>
  40f127:	e9 a7 00 00 00       	jmp    40f1d3 <ussd_return_check+0xdbc>
  40f12c:	e9 a2 00 00 00       	jmp    40f1d3 <ussd_return_check+0xdbc>
  40f131:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f135:	48 8d 90 90 02 00 00 	lea    rdx,[rax+0x290]
  40f13c:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40f143:	48 89 d1             	mov    rcx,rdx
  40f146:	ba 7a 5c 41 00       	mov    edx,0x415c7a
  40f14b:	be a0 00 00 00       	mov    esi,0xa0
  40f150:	48 89 c7             	mov    rdi,rax
  40f153:	b8 00 00 00 00       	mov    eax,0x0
  40f158:	e8 f3 28 ff ff       	call   401a50 <snprintf@plt>
  40f15d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f161:	8b 88 d8 02 00 00    	mov    ecx,DWORD PTR [rax+0x2d8]
  40f167:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f16b:	48 8d b0 c4 05 00 00 	lea    rsi,[rax+0x5c4]
  40f172:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  40f175:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40f17c:	41 b8 00 00 00 00    	mov    r8d,0x0
  40f182:	48 89 c7             	mov    rdi,rax
  40f185:	e8 ac df ff ff       	call   40d136 <add_sms>
  40f18a:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f18e:	48 8d 88 3c 05 00 00 	lea    rcx,[rax+0x53c]
  40f195:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40f19c:	48 89 c2             	mov    rdx,rax
  40f19f:	be 98 5c 41 00       	mov    esi,0x415c98
  40f1a4:	48 89 cf             	mov    rdi,rcx
  40f1a7:	e8 9c 45 ff ff       	call   403748 <send_mail>
  40f1ac:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f1b0:	8b 80 7c 05 00 00    	mov    eax,DWORD PTR [rax+0x57c]
  40f1b6:	85 c0                	test   eax,eax
  40f1b8:	74 19                	je     40f1d3 <ussd_return_check+0xdbc>
  40f1ba:	8b 45 94             	mov    eax,DWORD PTR [rbp-0x6c]
  40f1bd:	b9 00 00 00 00       	mov    ecx,0x0
  40f1c2:	ba 00 00 00 00       	mov    edx,0x0
  40f1c7:	be 46 59 41 00       	mov    esi,0x415946
  40f1cc:	89 c7                	mov    edi,eax
  40f1ce:	e8 b6 cf ff ff       	call   40c189 <background_cmd_calloc>
  40f1d3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f1d7:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40f1de:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f1e2:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40f1e9:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f1ed:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40f1f1:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f1f5:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40f1fb:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40f202:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40f205:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  40f20c:	4d 89 c1             	mov    r9,r8
  40f20f:	49 89 c8             	mov    r8,rcx
  40f212:	48 89 d1             	mov    rcx,rdx
  40f215:	48 89 fa             	mov    rdx,rdi
  40f218:	89 c7                	mov    edi,eax
  40f21a:	e8 c1 d2 ff ff       	call   40c4e0 <ussd_save>
  40f21f:	e9 59 02 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40f224:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f228:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40f22e:	83 f8 05             	cmp    eax,0x5
  40f231:	0f 85 60 01 00 00    	jne    40f397 <ussd_return_check+0xf80>
  40f237:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  40f23c:	0f 84 55 01 00 00    	je     40f397 <ussd_return_check+0xf80>
  40f242:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f246:	0f b6 80 fc 04 00 00 	movzx  eax,BYTE PTR [rax+0x4fc]
  40f24d:	84 c0                	test   al,al
  40f24f:	74 22                	je     40f273 <ussd_return_check+0xe5c>
  40f251:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f255:	48 8d 90 fc 04 00 00 	lea    rdx,[rax+0x4fc]
  40f25c:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40f263:	48 89 d6             	mov    rsi,rdx
  40f266:	48 89 c7             	mov    rdi,rax
  40f269:	e8 92 24 ff ff       	call   401700 <strstr@plt>
  40f26e:	48 85 c0             	test   rax,rax
  40f271:	74 31                	je     40f2a4 <ussd_return_check+0xe8d>
  40f273:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f277:	8b 80 38 04 00 00    	mov    eax,DWORD PTR [rax+0x438]
  40f27d:	85 c0                	test   eax,eax
  40f27f:	74 1e                	je     40f29f <ussd_return_check+0xe88>
  40f281:	8b 45 94             	mov    eax,DWORD PTR [rbp-0x6c]
  40f284:	b9 00 00 00 00       	mov    ecx,0x0
  40f289:	ba 60 59 41 00       	mov    edx,0x415960
  40f28e:	be 54 59 41 00       	mov    esi,0x415954
  40f293:	89 c7                	mov    edi,eax
  40f295:	e8 ef ce ff ff       	call   40c189 <background_cmd_calloc>
  40f29a:	e9 a7 00 00 00       	jmp    40f346 <ussd_return_check+0xf2f>
  40f29f:	e9 a2 00 00 00       	jmp    40f346 <ussd_return_check+0xf2f>
  40f2a4:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f2a8:	48 8d 90 90 02 00 00 	lea    rdx,[rax+0x290]
  40f2af:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40f2b6:	48 89 d1             	mov    rcx,rdx
  40f2b9:	ba 7a 5c 41 00       	mov    edx,0x415c7a
  40f2be:	be a0 00 00 00       	mov    esi,0xa0
  40f2c3:	48 89 c7             	mov    rdi,rax
  40f2c6:	b8 00 00 00 00       	mov    eax,0x0
  40f2cb:	e8 80 27 ff ff       	call   401a50 <snprintf@plt>
  40f2d0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f2d4:	8b 88 d8 02 00 00    	mov    ecx,DWORD PTR [rax+0x2d8]
  40f2da:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f2de:	48 8d b0 c4 05 00 00 	lea    rsi,[rax+0x5c4]
  40f2e5:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  40f2e8:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40f2ef:	41 b8 00 00 00 00    	mov    r8d,0x0
  40f2f5:	48 89 c7             	mov    rdi,rax
  40f2f8:	e8 39 de ff ff       	call   40d136 <add_sms>
  40f2fd:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f301:	48 8d 88 3c 05 00 00 	lea    rcx,[rax+0x53c]
  40f308:	48 8d 85 30 fc ff ff 	lea    rax,[rbp-0x3d0]
  40f30f:	48 89 c2             	mov    rdx,rax
  40f312:	be 98 5c 41 00       	mov    esi,0x415c98
  40f317:	48 89 cf             	mov    rdi,rcx
  40f31a:	e8 29 44 ff ff       	call   403748 <send_mail>
  40f31f:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  40f323:	8b 80 7c 05 00 00    	mov    eax,DWORD PTR [rax+0x57c]
  40f329:	85 c0                	test   eax,eax
  40f32b:	74 19                	je     40f346 <ussd_return_check+0xf2f>
  40f32d:	8b 45 94             	mov    eax,DWORD PTR [rbp-0x6c]
  40f330:	b9 00 00 00 00       	mov    ecx,0x0
  40f335:	ba 00 00 00 00       	mov    edx,0x0
  40f33a:	be 46 59 41 00       	mov    esi,0x415946
  40f33f:	89 c7                	mov    edi,eax
  40f341:	e8 43 ce ff ff       	call   40c189 <background_cmd_calloc>
  40f346:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f34a:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40f351:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f355:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40f35c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f360:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40f364:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f368:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40f36e:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40f375:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40f378:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  40f37f:	4d 89 c1             	mov    r9,r8
  40f382:	49 89 c8             	mov    r8,rcx
  40f385:	48 89 d1             	mov    rcx,rdx
  40f388:	48 89 fa             	mov    rdx,rdi
  40f38b:	89 c7                	mov    edi,eax
  40f38d:	e8 4e d1 ff ff       	call   40c4e0 <ussd_save>
  40f392:	e9 e6 00 00 00       	jmp    40f47d <ussd_return_check+0x1066>
  40f397:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f39b:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40f3a1:	83 f8 08             	cmp    eax,0x8
  40f3a4:	0f 85 87 00 00 00    	jne    40f431 <ussd_return_check+0x101a>
  40f3aa:	83 7d dc 00          	cmp    DWORD PTR [rbp-0x24],0x0
  40f3ae:	74 1f                	je     40f3cf <ussd_return_check+0xfb8>
  40f3b0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f3b4:	8b 88 d8 02 00 00    	mov    ecx,DWORD PTR [rax+0x2d8]
  40f3ba:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40f3c1:	8b 45 94             	mov    eax,DWORD PTR [rbp-0x6c]
  40f3c4:	89 ce                	mov    esi,ecx
  40f3c6:	89 c7                	mov    edi,eax
  40f3c8:	e8 a2 2a 00 00       	call   411e6f <get_num>
  40f3cd:	eb 14                	jmp    40f3e3 <ussd_return_check+0xfcc>
  40f3cf:	8b 45 94             	mov    eax,DWORD PTR [rbp-0x6c]
  40f3d2:	89 c6                	mov    esi,eax
  40f3d4:	bf b0 5c 41 00       	mov    edi,0x415cb0
  40f3d9:	b8 00 00 00 00       	mov    eax,0x0
  40f3de:	e8 8c 2e 00 00       	call   41226f <db_query>
  40f3e3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f3e7:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40f3ee:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f3f2:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40f3f9:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f3fd:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40f401:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f405:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40f40b:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40f412:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40f415:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  40f41c:	4d 89 c1             	mov    r9,r8
  40f41f:	49 89 c8             	mov    r8,rcx
  40f422:	48 89 d1             	mov    rcx,rdx
  40f425:	48 89 fa             	mov    rdx,rdi
  40f428:	89 c7                	mov    edi,eax
  40f42a:	e8 b1 d0 ff ff       	call   40c4e0 <ussd_save>
  40f42f:	eb 4c                	jmp    40f47d <ussd_return_check+0x1066>
  40f431:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f435:	4c 8d 80 ec 02 00 00 	lea    r8,[rax+0x2ec]
  40f43c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f440:	48 8d 88 90 02 00 00 	lea    rcx,[rax+0x290]
  40f447:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f44b:	48 8d 78 09          	lea    rdi,[rax+0x9]
  40f44f:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f453:	8b b0 e8 02 00 00    	mov    esi,DWORD PTR [rax+0x2e8]
  40f459:	48 8d 95 30 fe ff ff 	lea    rdx,[rbp-0x1d0]
  40f460:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  40f463:	c7 04 24 00 00 00 00 	mov    DWORD PTR [rsp],0x0
  40f46a:	4d 89 c1             	mov    r9,r8
  40f46d:	49 89 c8             	mov    r8,rcx
  40f470:	48 89 d1             	mov    rcx,rdx
  40f473:	48 89 fa             	mov    rdx,rdi
  40f476:	89 c7                	mov    edi,eax
  40f478:	e8 63 d0 ff ff       	call   40c4e0 <ussd_save>
  40f47d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f481:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40f487:	83 f8 01             	cmp    eax,0x1
  40f48a:	74 40                	je     40f4cc <ussd_return_check+0x10b5>
  40f48c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f490:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40f496:	83 f8 06             	cmp    eax,0x6
  40f499:	74 31                	je     40f4cc <ussd_return_check+0x10b5>
  40f49b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f49f:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40f4a5:	83 f8 07             	cmp    eax,0x7
  40f4a8:	74 22                	je     40f4cc <ussd_return_check+0x10b5>
  40f4aa:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f4ae:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40f4b4:	83 f8 0c             	cmp    eax,0xc
  40f4b7:	74 13                	je     40f4cc <ussd_return_check+0x10b5>
  40f4b9:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f4bd:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40f4c3:	83 f8 0d             	cmp    eax,0xd
  40f4c6:	0f 85 8b 05 00 00    	jne    40fa57 <ussd_return_check+0x1640>
  40f4cc:	c7 45 a4 00 00 00 00 	mov    DWORD PTR [rbp-0x5c],0x0
  40f4d3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f4d7:	8b 00                	mov    eax,DWORD PTR [rax]
  40f4d9:	89 c6                	mov    esi,eax
  40f4db:	bf d8 5c 41 00       	mov    edi,0x415cd8
  40f4e0:	b8 00 00 00 00       	mov    eax,0x0
  40f4e5:	e8 79 2f 00 00       	call   412463 <db_query_store_result>
  40f4ea:	48 89 45 88          	mov    QWORD PTR [rbp-0x78],rax
  40f4ee:	48 8b 45 88          	mov    rax,QWORD PTR [rbp-0x78]
  40f4f2:	48 89 c7             	mov    rdi,rax
  40f4f5:	e8 19 2d 00 00       	call   412213 <db_fetch_row>
  40f4fa:	48 89 45 80          	mov    QWORD PTR [rbp-0x80],rax
  40f4fe:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f502:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40f508:	83 f8 0d             	cmp    eax,0xd
  40f50b:	0f 87 fa 03 00 00    	ja     40f90b <ussd_return_check+0x14f4>
  40f511:	89 c0                	mov    eax,eax
  40f513:	48 8b 04 c5 88 5d 41 	mov    rax,QWORD PTR [rax*8+0x415d88]
  40f51a:	00 
  40f51b:	ff e0                	jmp    rax
  40f51d:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f521:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f524:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f527:	3c 31                	cmp    al,0x31
  40f529:	7f 0c                	jg     40f537 <ussd_return_check+0x1120>
  40f52b:	c7 45 a4 01 00 00 00 	mov    DWORD PTR [rbp-0x5c],0x1
  40f532:	e9 2a 01 00 00       	jmp    40f661 <ussd_return_check+0x124a>
  40f537:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f53b:	48 83 c0 08          	add    rax,0x8
  40f53f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f542:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f545:	84 c0                	test   al,al
  40f547:	0f 84 14 01 00 00    	je     40f661 <ussd_return_check+0x124a>
  40f54d:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f551:	48 83 c0 10          	add    rax,0x10
  40f555:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f558:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f55b:	84 c0                	test   al,al
  40f55d:	0f 84 fe 00 00 00    	je     40f661 <ussd_return_check+0x124a>
  40f563:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f567:	48 83 c0 08          	add    rax,0x8
  40f56b:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40f56e:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40f575:	48 89 d6             	mov    rsi,rdx
  40f578:	48 89 c7             	mov    rdi,rax
  40f57b:	e8 80 21 ff ff       	call   401700 <strstr@plt>
  40f580:	48 85 c0             	test   rax,rax
  40f583:	0f 84 d8 00 00 00    	je     40f661 <ussd_return_check+0x124a>
  40f589:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f58d:	48 83 c0 38          	add    rax,0x38
  40f591:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f594:	48 89 c7             	mov    rdi,rax
  40f597:	e8 94 24 ff ff       	call   401a30 <atoi@plt>
  40f59c:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f5a0:	44 8b 8a 50 04 00 00 	mov    r9d,DWORD PTR [rdx+0x450]
  40f5a7:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f5ab:	44 8b 82 e0 02 00 00 	mov    r8d,DWORD PTR [rdx+0x2e0]
  40f5b2:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f5b6:	8b b2 b4 00 00 00    	mov    esi,DWORD PTR [rdx+0xb4]
  40f5bc:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f5c0:	48 8d 5a 74          	lea    rbx,[rdx+0x74]
  40f5c4:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f5c8:	44 8b 9a d8 02 00 00 	mov    r11d,DWORD PTR [rdx+0x2d8]
  40f5cf:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f5d3:	48 8b 52 18          	mov    rdx,QWORD PTR [rdx+0x18]
  40f5d7:	48 8b 4d c8          	mov    rcx,QWORD PTR [rbp-0x38]
  40f5db:	4c 8d 91 90 02 00 00 	lea    r10,[rcx+0x290]
  40f5e2:	48 8b 4d 80          	mov    rcx,QWORD PTR [rbp-0x80]
  40f5e6:	48 83 c1 10          	add    rcx,0x10
  40f5ea:	48 8b 39             	mov    rdi,QWORD PTR [rcx]
  40f5ed:	8b 4d 94             	mov    ecx,DWORD PTR [rbp-0x6c]
  40f5f0:	89 44 24 60          	mov    DWORD PTR [rsp+0x60],eax
  40f5f4:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  40f5fb:	00 
  40f5fc:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40f603:	00 
  40f604:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40f60b:	00 00 
  40f60d:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40f614:	00 00 
  40f616:	44 89 4c 24 38       	mov    DWORD PTR [rsp+0x38],r9d
  40f61b:	44 89 44 24 30       	mov    DWORD PTR [rsp+0x30],r8d
  40f620:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  40f627:	41 00 
  40f629:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  40f630:	41 00 
  40f632:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  40f639:	00 
  40f63a:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  40f641:	41 00 
  40f643:	c7 44 24 08 07 00 00 	mov    DWORD PTR [rsp+0x8],0x7
  40f64a:	00 
  40f64b:	89 34 24             	mov    DWORD PTR [rsp],esi
  40f64e:	49 89 d9             	mov    r9,rbx
  40f651:	45 89 d8             	mov    r8d,r11d
  40f654:	4c 89 d6             	mov    rsi,r10
  40f657:	e8 ea 11 00 00       	call   410846 <auto_ussd_calloc>
  40f65c:	e9 ab 02 00 00       	jmp    40f90c <ussd_return_check+0x14f5>
  40f661:	e9 a6 02 00 00       	jmp    40f90c <ussd_return_check+0x14f5>
  40f666:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f66a:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f66d:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f670:	3c 32                	cmp    al,0x32
  40f672:	7f 0c                	jg     40f680 <ussd_return_check+0x1269>
  40f674:	c7 45 a4 01 00 00 00 	mov    DWORD PTR [rbp-0x5c],0x1
  40f67b:	e9 2a 01 00 00       	jmp    40f7aa <ussd_return_check+0x1393>
  40f680:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f684:	48 83 c0 18          	add    rax,0x18
  40f688:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f68b:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f68e:	84 c0                	test   al,al
  40f690:	0f 84 14 01 00 00    	je     40f7aa <ussd_return_check+0x1393>
  40f696:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f69a:	48 83 c0 20          	add    rax,0x20
  40f69e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f6a1:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f6a4:	84 c0                	test   al,al
  40f6a6:	0f 84 fe 00 00 00    	je     40f7aa <ussd_return_check+0x1393>
  40f6ac:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f6b0:	48 83 c0 18          	add    rax,0x18
  40f6b4:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40f6b7:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40f6be:	48 89 d6             	mov    rsi,rdx
  40f6c1:	48 89 c7             	mov    rdi,rax
  40f6c4:	e8 37 20 ff ff       	call   401700 <strstr@plt>
  40f6c9:	48 85 c0             	test   rax,rax
  40f6cc:	0f 84 d8 00 00 00    	je     40f7aa <ussd_return_check+0x1393>
  40f6d2:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f6d6:	48 83 c0 38          	add    rax,0x38
  40f6da:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f6dd:	48 89 c7             	mov    rdi,rax
  40f6e0:	e8 4b 23 ff ff       	call   401a30 <atoi@plt>
  40f6e5:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f6e9:	44 8b 8a 50 04 00 00 	mov    r9d,DWORD PTR [rdx+0x450]
  40f6f0:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f6f4:	44 8b 82 e0 02 00 00 	mov    r8d,DWORD PTR [rdx+0x2e0]
  40f6fb:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f6ff:	8b b2 b4 00 00 00    	mov    esi,DWORD PTR [rdx+0xb4]
  40f705:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f709:	48 8d 5a 74          	lea    rbx,[rdx+0x74]
  40f70d:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f711:	44 8b 9a d8 02 00 00 	mov    r11d,DWORD PTR [rdx+0x2d8]
  40f718:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f71c:	48 8b 52 18          	mov    rdx,QWORD PTR [rdx+0x18]
  40f720:	48 8b 4d c8          	mov    rcx,QWORD PTR [rbp-0x38]
  40f724:	4c 8d 91 90 02 00 00 	lea    r10,[rcx+0x290]
  40f72b:	48 8b 4d 80          	mov    rcx,QWORD PTR [rbp-0x80]
  40f72f:	48 83 c1 20          	add    rcx,0x20
  40f733:	48 8b 39             	mov    rdi,QWORD PTR [rcx]
  40f736:	8b 4d 94             	mov    ecx,DWORD PTR [rbp-0x6c]
  40f739:	89 44 24 60          	mov    DWORD PTR [rsp+0x60],eax
  40f73d:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  40f744:	00 
  40f745:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40f74c:	00 
  40f74d:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40f754:	00 00 
  40f756:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40f75d:	00 00 
  40f75f:	44 89 4c 24 38       	mov    DWORD PTR [rsp+0x38],r9d
  40f764:	44 89 44 24 30       	mov    DWORD PTR [rsp+0x30],r8d
  40f769:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  40f770:	41 00 
  40f772:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  40f779:	41 00 
  40f77b:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  40f782:	00 
  40f783:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  40f78a:	41 00 
  40f78c:	c7 44 24 08 0c 00 00 	mov    DWORD PTR [rsp+0x8],0xc
  40f793:	00 
  40f794:	89 34 24             	mov    DWORD PTR [rsp],esi
  40f797:	49 89 d9             	mov    r9,rbx
  40f79a:	45 89 d8             	mov    r8d,r11d
  40f79d:	4c 89 d6             	mov    rsi,r10
  40f7a0:	e8 a1 10 00 00       	call   410846 <auto_ussd_calloc>
  40f7a5:	e9 62 01 00 00       	jmp    40f90c <ussd_return_check+0x14f5>
  40f7aa:	e9 5d 01 00 00       	jmp    40f90c <ussd_return_check+0x14f5>
  40f7af:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f7b3:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f7b6:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f7b9:	3c 33                	cmp    al,0x33
  40f7bb:	7f 0c                	jg     40f7c9 <ussd_return_check+0x13b2>
  40f7bd:	c7 45 a4 01 00 00 00 	mov    DWORD PTR [rbp-0x5c],0x1
  40f7c4:	e9 27 01 00 00       	jmp    40f8f0 <ussd_return_check+0x14d9>
  40f7c9:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f7cd:	48 83 c0 28          	add    rax,0x28
  40f7d1:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f7d4:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f7d7:	84 c0                	test   al,al
  40f7d9:	0f 84 11 01 00 00    	je     40f8f0 <ussd_return_check+0x14d9>
  40f7df:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f7e3:	48 83 c0 30          	add    rax,0x30
  40f7e7:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f7ea:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f7ed:	84 c0                	test   al,al
  40f7ef:	0f 84 fb 00 00 00    	je     40f8f0 <ussd_return_check+0x14d9>
  40f7f5:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f7f9:	48 83 c0 28          	add    rax,0x28
  40f7fd:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40f800:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40f807:	48 89 d6             	mov    rsi,rdx
  40f80a:	48 89 c7             	mov    rdi,rax
  40f80d:	e8 ee 1e ff ff       	call   401700 <strstr@plt>
  40f812:	48 85 c0             	test   rax,rax
  40f815:	0f 84 d5 00 00 00    	je     40f8f0 <ussd_return_check+0x14d9>
  40f81b:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f81f:	48 83 c0 38          	add    rax,0x38
  40f823:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f826:	48 89 c7             	mov    rdi,rax
  40f829:	e8 02 22 ff ff       	call   401a30 <atoi@plt>
  40f82e:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f832:	44 8b 8a 50 04 00 00 	mov    r9d,DWORD PTR [rdx+0x450]
  40f839:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f83d:	44 8b 82 e0 02 00 00 	mov    r8d,DWORD PTR [rdx+0x2e0]
  40f844:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f848:	8b b2 b4 00 00 00    	mov    esi,DWORD PTR [rdx+0xb4]
  40f84e:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f852:	48 8d 5a 74          	lea    rbx,[rdx+0x74]
  40f856:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f85a:	44 8b 9a d8 02 00 00 	mov    r11d,DWORD PTR [rdx+0x2d8]
  40f861:	48 8b 55 c0          	mov    rdx,QWORD PTR [rbp-0x40]
  40f865:	48 8b 52 18          	mov    rdx,QWORD PTR [rdx+0x18]
  40f869:	48 8b 4d c8          	mov    rcx,QWORD PTR [rbp-0x38]
  40f86d:	4c 8d 91 90 02 00 00 	lea    r10,[rcx+0x290]
  40f874:	48 8b 4d 80          	mov    rcx,QWORD PTR [rbp-0x80]
  40f878:	48 83 c1 30          	add    rcx,0x30
  40f87c:	48 8b 39             	mov    rdi,QWORD PTR [rcx]
  40f87f:	8b 4d 94             	mov    ecx,DWORD PTR [rbp-0x6c]
  40f882:	89 44 24 60          	mov    DWORD PTR [rsp+0x60],eax
  40f886:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  40f88d:	00 
  40f88e:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40f895:	00 
  40f896:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40f89d:	00 00 
  40f89f:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40f8a6:	00 00 
  40f8a8:	44 89 4c 24 38       	mov    DWORD PTR [rsp+0x38],r9d
  40f8ad:	44 89 44 24 30       	mov    DWORD PTR [rsp+0x30],r8d
  40f8b2:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  40f8b9:	41 00 
  40f8bb:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  40f8c2:	41 00 
  40f8c4:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  40f8cb:	00 
  40f8cc:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  40f8d3:	41 00 
  40f8d5:	c7 44 24 08 0d 00 00 	mov    DWORD PTR [rsp+0x8],0xd
  40f8dc:	00 
  40f8dd:	89 34 24             	mov    DWORD PTR [rsp],esi
  40f8e0:	49 89 d9             	mov    r9,rbx
  40f8e3:	45 89 d8             	mov    r8d,r11d
  40f8e6:	4c 89 d6             	mov    rsi,r10
  40f8e9:	e8 58 0f 00 00       	call   410846 <auto_ussd_calloc>
  40f8ee:	eb 1c                	jmp    40f90c <ussd_return_check+0x14f5>
  40f8f0:	eb 1a                	jmp    40f90c <ussd_return_check+0x14f5>
  40f8f2:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  40f8f6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40f8f9:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40f8fc:	3c 34                	cmp    al,0x34
  40f8fe:	7f 09                	jg     40f909 <ussd_return_check+0x14f2>
  40f900:	c7 45 a4 01 00 00 00 	mov    DWORD PTR [rbp-0x5c],0x1
  40f907:	eb 03                	jmp    40f90c <ussd_return_check+0x14f5>
  40f909:	eb 01                	jmp    40f90c <ussd_return_check+0x14f5>
  40f90b:	90                   	nop
  40f90c:	83 7d a4 01          	cmp    DWORD PTR [rbp-0x5c],0x1
  40f910:	0f 85 41 01 00 00    	jne    40fa57 <ussd_return_check+0x1640>
  40f916:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f91a:	8b 80 50 04 00 00    	mov    eax,DWORD PTR [rax+0x450]
  40f920:	85 c0                	test   eax,eax
  40f922:	0f 84 e0 00 00 00    	je     40fa08 <ussd_return_check+0x15f1>
  40f928:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  40f92d:	0f 84 d5 00 00 00    	je     40fa08 <ussd_return_check+0x15f1>
  40f933:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f937:	0f b6 40 74          	movzx  eax,BYTE PTR [rax+0x74]
  40f93b:	84 c0                	test   al,al
  40f93d:	0f 84 c5 00 00 00    	je     40fa08 <ussd_return_check+0x15f1>
  40f943:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f947:	8b 80 b4 00 00 00    	mov    eax,DWORD PTR [rax+0xb4]
  40f94d:	85 c0                	test   eax,eax
  40f94f:	0f 84 b3 00 00 00    	je     40fa08 <ussd_return_check+0x15f1>
  40f955:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f959:	8b b0 e0 02 00 00    	mov    esi,DWORD PTR [rax+0x2e0]
  40f95f:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f963:	8b 88 b4 00 00 00    	mov    ecx,DWORD PTR [rax+0xb4]
  40f969:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f96d:	4c 8d 48 74          	lea    r9,[rax+0x74]
  40f971:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40f975:	44 8b 80 d8 02 00 00 	mov    r8d,DWORD PTR [rax+0x2d8]
  40f97c:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  40f980:	48 8b 40 18          	mov    rax,QWORD PTR [rax+0x18]
  40f984:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40f988:	48 8d ba 90 02 00 00 	lea    rdi,[rdx+0x290]
  40f98f:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  40f992:	c7 44 24 60 00 00 00 	mov    DWORD PTR [rsp+0x60],0x0
  40f999:	00 
  40f99a:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  40f9a1:	00 
  40f9a2:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  40f9a9:	00 
  40f9aa:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  40f9b1:	00 00 
  40f9b3:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  40f9ba:	00 00 
  40f9bc:	c7 44 24 38 00 00 00 	mov    DWORD PTR [rsp+0x38],0x0
  40f9c3:	00 
  40f9c4:	89 74 24 30          	mov    DWORD PTR [rsp+0x30],esi
  40f9c8:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  40f9cf:	41 00 
  40f9d1:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  40f9d8:	41 00 
  40f9da:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  40f9e1:	00 
  40f9e2:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  40f9e9:	41 00 
  40f9eb:	c7 44 24 08 00 00 00 	mov    DWORD PTR [rsp+0x8],0x0
  40f9f2:	00 
  40f9f3:	89 0c 24             	mov    DWORD PTR [rsp],ecx
  40f9f6:	89 d1                	mov    ecx,edx
  40f9f8:	48 89 c2             	mov    rdx,rax
  40f9fb:	48 89 fe             	mov    rsi,rdi
  40f9fe:	bf 7a 5d 41 00       	mov    edi,0x415d7a
  40fa03:	e8 3e 0e 00 00       	call   410846 <auto_ussd_calloc>
  40fa08:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fa0c:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  40fa12:	83 f8 06             	cmp    eax,0x6
  40fa15:	0f 94 c0             	sete   al
  40fa18:	0f b6 f0             	movzx  esi,al
  40fa1b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fa1f:	8b b8 e0 02 00 00    	mov    edi,DWORD PTR [rax+0x2e0]
  40fa25:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fa29:	4c 8d 80 90 02 00 00 	lea    r8,[rax+0x290]
  40fa30:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fa34:	8b 88 d8 02 00 00    	mov    ecx,DWORD PTR [rax+0x2d8]
  40fa3a:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  40fa3d:	48 8d 85 30 fe ff ff 	lea    rax,[rbp-0x1d0]
  40fa44:	89 34 24             	mov    DWORD PTR [rsp],esi
  40fa47:	41 89 f9             	mov    r9d,edi
  40fa4a:	be 00 00 00 00       	mov    esi,0x0
  40fa4f:	48 89 c7             	mov    rdi,rax
  40fa52:	e8 84 e0 ff ff       	call   40dadb <check_return_msg>
  40fa57:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fa5b:	48 89 c7             	mov    rdi,rax
  40fa5e:	e8 b9 cb ff ff       	call   40c61c <auto_ussd_free>
  40fa63:	eb 22                	jmp    40fa87 <ussd_return_check+0x1670>
  40fa65:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fa69:	48 89 45 98          	mov    QWORD PTR [rbp-0x68],rax
  40fa6d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fa71:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  40fa78:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  40fa7c:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  40fa81:	0f 85 a1 ea ff ff    	jne    40e528 <ussd_return_check+0x111>
  40fa87:	48 81 c4 28 04 00 00 	add    rsp,0x428
  40fa8e:	5b                   	pop    rbx
  40fa8f:	41 5c                	pop    r12
  40fa91:	41 5d                	pop    r13
  40fa93:	5d                   	pop    rbp
  40fa94:	c3                   	ret

000000000040fa95 <auto_recharge_init>:
  40fa95:	55                   	push   rbp
  40fa96:	48 89 e5             	mov    rbp,rsp
  40fa99:	48 83 ec 60          	sub    rsp,0x60
  40fa9d:	48 c7 45 f0 00 00 00 	mov    QWORD PTR [rbp-0x10],0x0
  40faa4:	00 
  40faa5:	48 8b 05 9c 89 20 00 	mov    rax,QWORD PTR [rip+0x20899c]        # 618448 <auto_recharge_head>
  40faac:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40fab0:	c7 45 e4 00 00 00 00 	mov    DWORD PTR [rbp-0x1c],0x0
  40fab7:	bf f8 5d 41 00       	mov    edi,0x415df8
  40fabc:	b8 00 00 00 00       	mov    eax,0x0
  40fac1:	e8 9d 29 00 00       	call   412463 <db_query_store_result>
  40fac6:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  40faca:	eb 23                	jmp    40faef <auto_recharge_init+0x5a>
  40facc:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40fad0:	48 8b 80 30 04 00 00 	mov    rax,QWORD PTR [rax+0x430]
  40fad7:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40fadb:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  40fadf:	48 89 c7             	mov    rdi,rax
  40fae2:	e8 69 1e ff ff       	call   401950 <free@plt>
  40fae7:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40faeb:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  40faef:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  40faf4:	75 d6                	jne    40facc <auto_recharge_init+0x37>
  40faf6:	48 c7 05 47 89 20 00 	mov    QWORD PTR [rip+0x208947],0x0        # 618448 <auto_recharge_head>
  40fafd:	00 00 00 00 
  40fb01:	e9 05 0a 00 00       	jmp    41050b <auto_recharge_init+0xa76>
  40fb06:	b9 13 60 41 00       	mov    ecx,0x416013
  40fb0b:	ba da 02 00 00       	mov    edx,0x2da
  40fb10:	be 5f 54 41 00       	mov    esi,0x41545f
  40fb15:	bf 70 68 41 00       	mov    edi,0x416870
  40fb1a:	b8 00 00 00 00       	mov    eax,0x0
  40fb1f:	e8 d4 c8 ff ff       	call   40c3f8 <dlog>
  40fb24:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fb28:	48 83 c0 10          	add    rax,0x10
  40fb2c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fb2f:	48 85 c0             	test   rax,rax
  40fb32:	74 38                	je     40fb6c <auto_recharge_init+0xd7>
  40fb34:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fb38:	48 83 c0 18          	add    rax,0x18
  40fb3c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fb3f:	48 85 c0             	test   rax,rax
  40fb42:	74 28                	je     40fb6c <auto_recharge_init+0xd7>
  40fb44:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fb48:	48 83 c0 10          	add    rax,0x10
  40fb4c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fb4f:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fb52:	84 c0                	test   al,al
  40fb54:	74 16                	je     40fb6c <auto_recharge_init+0xd7>
  40fb56:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fb5a:	48 83 c0 18          	add    rax,0x18
  40fb5e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fb61:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fb64:	84 c0                	test   al,al
  40fb66:	0f 85 bf 00 00 00    	jne    40fc2b <auto_recharge_init+0x196>
  40fb6c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fb70:	48 83 c0 50          	add    rax,0x50
  40fb74:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fb77:	48 85 c0             	test   rax,rax
  40fb7a:	74 16                	je     40fb92 <auto_recharge_init+0xfd>
  40fb7c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fb80:	48 83 c0 50          	add    rax,0x50
  40fb84:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fb87:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fb8a:	84 c0                	test   al,al
  40fb8c:	0f 85 99 00 00 00    	jne    40fc2b <auto_recharge_init+0x196>
  40fb92:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fb96:	48 83 c0 08          	add    rax,0x8
  40fb9a:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fb9d:	48 85 c0             	test   rax,rax
  40fba0:	74 34                	je     40fbd6 <auto_recharge_init+0x141>
  40fba2:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fba6:	48 83 c0 08          	add    rax,0x8
  40fbaa:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fbad:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fbb0:	84 c0                	test   al,al
  40fbb2:	74 22                	je     40fbd6 <auto_recharge_init+0x141>
  40fbb4:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fbb8:	48 83 c0 18          	add    rax,0x18
  40fbbc:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fbbf:	48 85 c0             	test   rax,rax
  40fbc2:	74 12                	je     40fbd6 <auto_recharge_init+0x141>
  40fbc4:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fbc8:	48 83 c0 18          	add    rax,0x18
  40fbcc:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fbcf:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fbd2:	84 c0                	test   al,al
  40fbd4:	75 55                	jne    40fc2b <auto_recharge_init+0x196>
  40fbd6:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fbda:	48 83 c0 58          	add    rax,0x58
  40fbde:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fbe1:	48 85 c0             	test   rax,rax
  40fbe4:	74 12                	je     40fbf8 <auto_recharge_init+0x163>
  40fbe6:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fbea:	48 83 c0 58          	add    rax,0x58
  40fbee:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fbf1:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fbf4:	84 c0                	test   al,al
  40fbf6:	75 33                	jne    40fc2b <auto_recharge_init+0x196>
  40fbf8:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fbfc:	48 05 f8 00 00 00    	add    rax,0xf8
  40fc02:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fc05:	48 85 c0             	test   rax,rax
  40fc08:	0f 84 fd 08 00 00    	je     41050b <auto_recharge_init+0xa76>
  40fc0e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fc12:	48 05 f8 00 00 00    	add    rax,0xf8
  40fc18:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fc1b:	48 89 c7             	mov    rdi,rax
  40fc1e:	e8 0d 1e ff ff       	call   401a30 <atoi@plt>
  40fc23:	85 c0                	test   eax,eax
  40fc25:	0f 84 e0 08 00 00    	je     41050b <auto_recharge_init+0xa76>
  40fc2b:	be 01 00 00 00       	mov    esi,0x1
  40fc30:	bf 50 07 00 00       	mov    edi,0x750
  40fc35:	e8 a6 1b ff ff       	call   4017e0 <calloc@plt>
  40fc3a:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  40fc3e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fc42:	48 05 18 01 00 00    	add    rax,0x118
  40fc48:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fc4b:	48 89 c7             	mov    rdi,rax
  40fc4e:	e8 dd 1d ff ff       	call   401a30 <atoi@plt>
  40fc53:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40fc57:	89 82 34 07 00 00    	mov    DWORD PTR [rdx+0x734],eax
  40fc5d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fc61:	48 05 f8 00 00 00    	add    rax,0xf8
  40fc67:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fc6a:	48 89 c7             	mov    rdi,rax
  40fc6d:	e8 be 1d ff ff       	call   401a30 <atoi@plt>
  40fc72:	85 c0                	test   eax,eax
  40fc74:	7e 6e                	jle    40fce4 <auto_recharge_init+0x24f>
  40fc76:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fc7a:	48 05 f8 00 00 00    	add    rax,0xf8
  40fc80:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fc83:	48 89 c7             	mov    rdi,rax
  40fc86:	e8 a5 1d ff ff       	call   401a30 <atoi@plt>
  40fc8b:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40fc8f:	89 02                	mov    DWORD PTR [rdx],eax
  40fc91:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fc95:	48 05 00 01 00 00    	add    rax,0x100
  40fc9b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fc9e:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40fca2:	48 8d ba 38 07 00 00 	lea    rdi,[rdx+0x738]
  40fca9:	48 89 c1             	mov    rcx,rax
  40fcac:	ba 1b 60 41 00       	mov    edx,0x41601b
  40fcb1:	be 0a 00 00 00       	mov    esi,0xa
  40fcb6:	b8 00 00 00 00       	mov    eax,0x0
  40fcbb:	e8 90 1d ff ff       	call   401a50 <snprintf@plt>
  40fcc0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fcc4:	48 05 08 01 00 00    	add    rax,0x108
  40fcca:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fccd:	48 89 c7             	mov    rdi,rax
  40fcd0:	e8 5b 1d ff ff       	call   401a30 <atoi@plt>
  40fcd5:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40fcd9:	89 82 44 07 00 00    	mov    DWORD PTR [rdx+0x744],eax
  40fcdf:	e9 a4 02 00 00       	jmp    40ff88 <auto_recharge_init+0x4f3>
  40fce4:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fce8:	48 83 c0 10          	add    rax,0x10
  40fcec:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fcef:	48 85 c0             	test   rax,rax
  40fcf2:	74 34                	je     40fd28 <auto_recharge_init+0x293>
  40fcf4:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fcf8:	48 83 c0 18          	add    rax,0x18
  40fcfc:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fcff:	48 85 c0             	test   rax,rax
  40fd02:	74 24                	je     40fd28 <auto_recharge_init+0x293>
  40fd04:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fd08:	48 83 c0 10          	add    rax,0x10
  40fd0c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fd0f:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fd12:	84 c0                	test   al,al
  40fd14:	74 12                	je     40fd28 <auto_recharge_init+0x293>
  40fd16:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fd1a:	48 83 c0 18          	add    rax,0x18
  40fd1e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fd21:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fd24:	84 c0                	test   al,al
  40fd26:	75 2a                	jne    40fd52 <auto_recharge_init+0x2bd>
  40fd28:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fd2c:	48 83 c0 50          	add    rax,0x50
  40fd30:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fd33:	48 85 c0             	test   rax,rax
  40fd36:	0f 84 d7 00 00 00    	je     40fe13 <auto_recharge_init+0x37e>
  40fd3c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fd40:	48 83 c0 50          	add    rax,0x50
  40fd44:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fd47:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fd4a:	84 c0                	test   al,al
  40fd4c:	0f 84 c1 00 00 00    	je     40fe13 <auto_recharge_init+0x37e>
  40fd52:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40fd56:	c7 00 00 00 00 00    	mov    DWORD PTR [rax],0x0
  40fd5c:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fd60:	48 83 c0 10          	add    rax,0x10
  40fd64:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fd67:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40fd6b:	48 8d 4a 04          	lea    rcx,[rdx+0x4]
  40fd6f:	ba a0 00 00 00       	mov    edx,0xa0
  40fd74:	48 89 c6             	mov    rsi,rax
  40fd77:	48 89 cf             	mov    rdi,rcx
  40fd7a:	e8 21 1a ff ff       	call   4017a0 <strncpy@plt>
  40fd7f:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fd83:	48 83 c0 48          	add    rax,0x48
  40fd87:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  40fd8a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fd8e:	48 83 c0 40          	add    rax,0x40
  40fd92:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  40fd95:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fd99:	48 83 c0 50          	add    rax,0x50
  40fd9d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fda0:	48 8b 75 c8          	mov    rsi,QWORD PTR [rbp-0x38]
  40fda4:	48 83 c6 18          	add    rsi,0x18
  40fda8:	48 8b 3e             	mov    rdi,QWORD PTR [rsi]
  40fdab:	48 8b 75 c8          	mov    rsi,QWORD PTR [rbp-0x38]
  40fdaf:	48 83 c6 10          	add    rsi,0x10
  40fdb3:	48 8b 36             	mov    rsi,QWORD PTR [rsi]
  40fdb6:	48 89 4c 24 10       	mov    QWORD PTR [rsp+0x10],rcx
  40fdbb:	48 89 54 24 08       	mov    QWORD PTR [rsp+0x8],rdx
  40fdc0:	48 89 04 24          	mov    QWORD PTR [rsp],rax
  40fdc4:	49 89 f9             	mov    r9,rdi
  40fdc7:	49 89 f0             	mov    r8,rsi
  40fdca:	b9 20 60 41 00       	mov    ecx,0x416020
  40fdcf:	ba e6 02 00 00       	mov    edx,0x2e6
  40fdd4:	be 5f 54 41 00       	mov    esi,0x41545f
  40fdd9:	bf 70 68 41 00       	mov    edi,0x416870
  40fdde:	b8 00 00 00 00       	mov    eax,0x0
  40fde3:	e8 10 c6 ff ff       	call   40c3f8 <dlog>
  40fde8:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fdec:	48 83 c0 50          	add    rax,0x50
  40fdf0:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fdf3:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40fdf7:	48 8d 8a a5 00 00 00 	lea    rcx,[rdx+0xa5]
  40fdfe:	ba a0 00 00 00       	mov    edx,0xa0
  40fe03:	48 89 c6             	mov    rsi,rax
  40fe06:	48 89 cf             	mov    rdi,rcx
  40fe09:	e8 92 19 ff ff       	call   4017a0 <strncpy@plt>
  40fe0e:	e9 75 01 00 00       	jmp    40ff88 <auto_recharge_init+0x4f3>
  40fe13:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fe17:	48 83 c0 08          	add    rax,0x8
  40fe1b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fe1e:	48 85 c0             	test   rax,rax
  40fe21:	74 34                	je     40fe57 <auto_recharge_init+0x3c2>
  40fe23:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fe27:	48 83 c0 08          	add    rax,0x8
  40fe2b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fe2e:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fe31:	84 c0                	test   al,al
  40fe33:	74 22                	je     40fe57 <auto_recharge_init+0x3c2>
  40fe35:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fe39:	48 83 c0 18          	add    rax,0x18
  40fe3d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fe40:	48 85 c0             	test   rax,rax
  40fe43:	74 12                	je     40fe57 <auto_recharge_init+0x3c2>
  40fe45:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fe49:	48 83 c0 18          	add    rax,0x18
  40fe4d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fe50:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fe53:	84 c0                	test   al,al
  40fe55:	75 2a                	jne    40fe81 <auto_recharge_init+0x3ec>
  40fe57:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fe5b:	48 83 c0 58          	add    rax,0x58
  40fe5f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fe62:	48 85 c0             	test   rax,rax
  40fe65:	0f 84 b4 00 00 00    	je     40ff1f <auto_recharge_init+0x48a>
  40fe6b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fe6f:	48 83 c0 58          	add    rax,0x58
  40fe73:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fe76:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  40fe79:	84 c0                	test   al,al
  40fe7b:	0f 84 9e 00 00 00    	je     40ff1f <auto_recharge_init+0x48a>
  40fe81:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40fe85:	c7 00 01 00 00 00    	mov    DWORD PTR [rax],0x1
  40fe8b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fe8f:	48 83 c0 08          	add    rax,0x8
  40fe93:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40fe96:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40fe9a:	48 8d 4a 04          	lea    rcx,[rdx+0x4]
  40fe9e:	ba a0 00 00 00       	mov    edx,0xa0
  40fea3:	48 89 c6             	mov    rsi,rax
  40fea6:	48 89 cf             	mov    rdi,rcx
  40fea9:	e8 f2 18 ff ff       	call   4017a0 <strncpy@plt>
  40feae:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40feb2:	48 83 c0 58          	add    rax,0x58
  40feb6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40feb9:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40febd:	48 83 c2 18          	add    rdx,0x18
  40fec1:	48 8b 0a             	mov    rcx,QWORD PTR [rdx]
  40fec4:	48 8b 55 c8          	mov    rdx,QWORD PTR [rbp-0x38]
  40fec8:	48 83 c2 08          	add    rdx,0x8
  40fecc:	48 8b 12             	mov    rdx,QWORD PTR [rdx]
  40fecf:	48 89 04 24          	mov    QWORD PTR [rsp],rax
  40fed3:	49 89 c9             	mov    r9,rcx
  40fed6:	49 89 d0             	mov    r8,rdx
  40fed9:	b9 78 60 41 00       	mov    ecx,0x416078
  40fede:	ba ec 02 00 00       	mov    edx,0x2ec
  40fee3:	be 5f 54 41 00       	mov    esi,0x41545f
  40fee8:	bf 70 68 41 00       	mov    edi,0x416870
  40feed:	b8 00 00 00 00       	mov    eax,0x0
  40fef2:	e8 01 c5 ff ff       	call   40c3f8 <dlog>
  40fef7:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40fefb:	48 83 c0 58          	add    rax,0x58
  40feff:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ff02:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40ff06:	48 8d 8a a5 00 00 00 	lea    rcx,[rdx+0xa5]
  40ff0d:	ba a0 00 00 00       	mov    edx,0xa0
  40ff12:	48 89 c6             	mov    rsi,rax
  40ff15:	48 89 cf             	mov    rdi,rcx
  40ff18:	e8 83 18 ff ff       	call   4017a0 <strncpy@plt>
  40ff1d:	eb 69                	jmp    40ff88 <auto_recharge_init+0x4f3>
  40ff1f:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ff23:	48 05 f8 00 00 00    	add    rax,0xf8
  40ff29:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ff2c:	48 89 c7             	mov    rdi,rax
  40ff2f:	e8 fc 1a ff ff       	call   401a30 <atoi@plt>
  40ff34:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40ff38:	89 02                	mov    DWORD PTR [rdx],eax
  40ff3a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ff3e:	48 05 00 01 00 00    	add    rax,0x100
  40ff44:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ff47:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40ff4b:	48 8d ba 38 07 00 00 	lea    rdi,[rdx+0x738]
  40ff52:	48 89 c1             	mov    rcx,rax
  40ff55:	ba 1b 60 41 00       	mov    edx,0x41601b
  40ff5a:	be 0a 00 00 00       	mov    esi,0xa
  40ff5f:	b8 00 00 00 00       	mov    eax,0x0
  40ff64:	e8 e7 1a ff ff       	call   401a50 <snprintf@plt>
  40ff69:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ff6d:	48 05 08 01 00 00    	add    rax,0x108
  40ff73:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ff76:	48 89 c7             	mov    rdi,rax
  40ff79:	e8 b2 1a ff ff       	call   401a30 <atoi@plt>
  40ff7e:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40ff82:	89 82 44 07 00 00    	mov    DWORD PTR [rdx+0x744],eax
  40ff88:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ff8c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ff8f:	48 89 c7             	mov    rdi,rax
  40ff92:	e8 99 1a ff ff       	call   401a30 <atoi@plt>
  40ff97:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40ff9b:	89 82 94 02 00 00    	mov    DWORD PTR [rdx+0x294],eax
  40ffa1:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ffa5:	48 83 c0 68          	add    rax,0x68
  40ffa9:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ffac:	48 89 c7             	mov    rdi,rax
  40ffaf:	e8 7c 1a ff ff       	call   401a30 <atoi@plt>
  40ffb4:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  40ffb8:	89 82 98 02 00 00    	mov    DWORD PTR [rdx+0x298],eax
  40ffbe:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40ffc2:	48 83 c0 04          	add    rax,0x4
  40ffc6:	48 89 c7             	mov    rdi,rax
  40ffc9:	e8 92 17 ff ff       	call   401760 <strlen@plt>
  40ffce:	89 c2                	mov    edx,eax
  40ffd0:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40ffd4:	89 90 48 01 00 00    	mov    DWORD PTR [rax+0x148],edx
  40ffda:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  40ffde:	48 83 c0 18          	add    rax,0x18
  40ffe2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  40ffe5:	48 89 c7             	mov    rdi,rax
  40ffe8:	e8 83 19 ff ff       	call   401970 <atof@plt>
  40ffed:	66 0f 14 c0          	unpcklpd xmm0,xmm0
  40fff1:	66 0f 5a c0          	cvtpd2ps xmm0,xmm0
  40fff5:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  40fff9:	f3 0f 11 80 4c 01 00 	movss  DWORD PTR [rax+0x14c],xmm0
  410000:	00 
  410001:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410005:	48 83 c0 30          	add    rax,0x30
  410009:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41000c:	48 89 c7             	mov    rdi,rax
  41000f:	e8 1c 1a ff ff       	call   401a30 <atoi@plt>
  410014:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410018:	89 82 1c 03 00 00    	mov    DWORD PTR [rdx+0x31c],eax
  41001e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410022:	48 83 c0 38          	add    rax,0x38
  410026:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410029:	48 89 c7             	mov    rdi,rax
  41002c:	e8 ff 19 ff ff       	call   401a30 <atoi@plt>
  410031:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410035:	89 82 20 03 00 00    	mov    DWORD PTR [rdx+0x320],eax
  41003b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41003f:	48 83 c0 40          	add    rax,0x40
  410043:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410046:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  41004a:	48 8d 8a 24 03 00 00 	lea    rcx,[rdx+0x324]
  410051:	ba 3f 00 00 00       	mov    edx,0x3f
  410056:	48 89 c6             	mov    rsi,rax
  410059:	48 89 cf             	mov    rdi,rcx
  41005c:	e8 3f 17 ff ff       	call   4017a0 <strncpy@plt>
  410061:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410065:	48 83 c0 48          	add    rax,0x48
  410069:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41006c:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410070:	48 8d 8a 64 03 00 00 	lea    rcx,[rdx+0x364]
  410077:	ba 3f 00 00 00       	mov    edx,0x3f
  41007c:	48 89 c6             	mov    rsi,rax
  41007f:	48 89 cf             	mov    rdi,rcx
  410082:	e8 19 17 ff ff       	call   4017a0 <strncpy@plt>
  410087:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41008b:	48 83 c0 60          	add    rax,0x60
  41008f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410092:	48 89 c7             	mov    rdi,rax
  410095:	e8 96 19 ff ff       	call   401a30 <atoi@plt>
  41009a:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  41009e:	89 82 24 04 00 00    	mov    DWORD PTR [rdx+0x424],eax
  4100a4:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4100a8:	48 83 c0 70          	add    rax,0x70
  4100ac:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4100af:	48 89 c7             	mov    rdi,rax
  4100b2:	e8 79 19 ff ff       	call   401a30 <atoi@plt>
  4100b7:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  4100bb:	89 82 38 04 00 00    	mov    DWORD PTR [rdx+0x438],eax
  4100c1:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4100c5:	48 83 c0 78          	add    rax,0x78
  4100c9:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4100cc:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  4100d0:	48 8d 8a 3c 04 00 00 	lea    rcx,[rdx+0x43c]
  4100d7:	ba 3f 00 00 00       	mov    edx,0x3f
  4100dc:	48 89 c6             	mov    rsi,rax
  4100df:	48 89 cf             	mov    rdi,rcx
  4100e2:	e8 b9 16 ff ff       	call   4017a0 <strncpy@plt>
  4100e7:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4100eb:	48 83 e8 80          	sub    rax,0xffffffffffffff80
  4100ef:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4100f2:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  4100f6:	48 8d 8a 7c 04 00 00 	lea    rcx,[rdx+0x47c]
  4100fd:	ba 3f 00 00 00       	mov    edx,0x3f
  410102:	48 89 c6             	mov    rsi,rax
  410105:	48 89 cf             	mov    rdi,rcx
  410108:	e8 93 16 ff ff       	call   4017a0 <strncpy@plt>
  41010d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410111:	48 05 88 00 00 00    	add    rax,0x88
  410117:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41011a:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  41011e:	48 8d 8a bc 04 00 00 	lea    rcx,[rdx+0x4bc]
  410125:	ba 3f 00 00 00       	mov    edx,0x3f
  41012a:	48 89 c6             	mov    rsi,rax
  41012d:	48 89 cf             	mov    rdi,rcx
  410130:	e8 6b 16 ff ff       	call   4017a0 <strncpy@plt>
  410135:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410139:	48 05 90 00 00 00    	add    rax,0x90
  41013f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410142:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410146:	48 8d 8a fc 04 00 00 	lea    rcx,[rdx+0x4fc]
  41014d:	ba 3f 00 00 00       	mov    edx,0x3f
  410152:	48 89 c6             	mov    rsi,rax
  410155:	48 89 cf             	mov    rdi,rcx
  410158:	e8 43 16 ff ff       	call   4017a0 <strncpy@plt>
  41015d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410161:	48 05 98 00 00 00    	add    rax,0x98
  410167:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41016a:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  41016e:	48 8d 8a 3c 05 00 00 	lea    rcx,[rdx+0x53c]
  410175:	ba 3f 00 00 00       	mov    edx,0x3f
  41017a:	48 89 c6             	mov    rsi,rax
  41017d:	48 89 cf             	mov    rdi,rcx
  410180:	e8 1b 16 ff ff       	call   4017a0 <strncpy@plt>
  410185:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410189:	48 05 a0 00 00 00    	add    rax,0xa0
  41018f:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410192:	48 89 c7             	mov    rdi,rax
  410195:	e8 96 18 ff ff       	call   401a30 <atoi@plt>
  41019a:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  41019e:	89 82 7c 05 00 00    	mov    DWORD PTR [rdx+0x57c],eax
  4101a4:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4101a8:	48 05 a8 00 00 00    	add    rax,0xa8
  4101ae:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4101b1:	48 89 c7             	mov    rdi,rax
  4101b4:	e8 77 18 ff ff       	call   401a30 <atoi@plt>
  4101b9:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  4101bd:	89 82 80 05 00 00    	mov    DWORD PTR [rdx+0x580],eax
  4101c3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4101c7:	48 05 b0 00 00 00    	add    rax,0xb0
  4101cd:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4101d0:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  4101d4:	48 8d 8a 84 05 00 00 	lea    rcx,[rdx+0x584]
  4101db:	ba 3f 00 00 00       	mov    edx,0x3f
  4101e0:	48 89 c6             	mov    rsi,rax
  4101e3:	48 89 cf             	mov    rdi,rcx
  4101e6:	e8 b5 15 ff ff       	call   4017a0 <strncpy@plt>
  4101eb:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4101ef:	48 05 b8 00 00 00    	add    rax,0xb8
  4101f5:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4101f8:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  4101fc:	48 8d 8a c4 05 00 00 	lea    rcx,[rdx+0x5c4]
  410203:	ba 3f 00 00 00       	mov    edx,0x3f
  410208:	48 89 c6             	mov    rsi,rax
  41020b:	48 89 cf             	mov    rdi,rcx
  41020e:	e8 8d 15 ff ff       	call   4017a0 <strncpy@plt>
  410213:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410217:	48 05 c0 00 00 00    	add    rax,0xc0
  41021d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410220:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410224:	48 8d 8a 08 06 00 00 	lea    rcx,[rdx+0x608]
  41022b:	ba 3f 00 00 00       	mov    edx,0x3f
  410230:	48 89 c6             	mov    rsi,rax
  410233:	48 89 cf             	mov    rdi,rcx
  410236:	e8 65 15 ff ff       	call   4017a0 <strncpy@plt>
  41023b:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  41023f:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [rax+0x31c]
  410245:	83 f8 02             	cmp    eax,0x2
  410248:	75 11                	jne    41025b <auto_recharge_init+0x7c6>
  41024a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41024e:	48 8b 80 c8 00 00 00 	mov    rax,QWORD PTR [rax+0xc8]
  410255:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  410259:	eb 0c                	jmp    410267 <auto_recharge_init+0x7d2>
  41025b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41025f:	48 8b 40 20          	mov    rax,QWORD PTR [rax+0x20]
  410263:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  410267:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41026b:	48 05 d0 00 00 00    	add    rax,0xd0
  410271:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410274:	48 89 c7             	mov    rdi,rax
  410277:	e8 b4 17 ff ff       	call   401a30 <atoi@plt>
  41027c:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410280:	89 82 04 06 00 00    	mov    DWORD PTR [rdx+0x604],eax
  410286:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41028a:	48 05 d8 00 00 00    	add    rax,0xd8
  410290:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410293:	48 89 c7             	mov    rdi,rax
  410296:	e8 95 17 ff ff       	call   401a30 <atoi@plt>
  41029b:	89 45 e4             	mov    DWORD PTR [rbp-0x1c],eax
  41029e:	83 7d e4 00          	cmp    DWORD PTR [rbp-0x1c],0x0
  4102a2:	0f 84 a6 00 00 00    	je     41034e <auto_recharge_init+0x8b9>
  4102a8:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4102ac:	48 05 e0 00 00 00    	add    rax,0xe0
  4102b2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4102b5:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4102b8:	84 c0                	test   al,al
  4102ba:	0f 84 8e 00 00 00    	je     41034e <auto_recharge_init+0x8b9>
  4102c0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4102c4:	48 05 e8 00 00 00    	add    rax,0xe8
  4102ca:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  4102cd:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4102d1:	48 05 e0 00 00 00    	add    rax,0xe0
  4102d7:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4102da:	49 89 d1             	mov    r9,rdx
  4102dd:	49 89 c0             	mov    r8,rax
  4102e0:	b9 bd 60 41 00       	mov    ecx,0x4160bd
  4102e5:	ba 12 03 00 00       	mov    edx,0x312
  4102ea:	be 5f 54 41 00       	mov    esi,0x41545f
  4102ef:	bf 70 68 41 00       	mov    edi,0x416870
  4102f4:	b8 00 00 00 00       	mov    eax,0x0
  4102f9:	e8 fa c0 ff ff       	call   40c3f8 <dlog>
  4102fe:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410302:	48 05 e0 00 00 00    	add    rax,0xe0
  410308:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41030b:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  41030f:	48 8d 8a e4 03 00 00 	lea    rcx,[rdx+0x3e4]
  410316:	ba 40 00 00 00       	mov    edx,0x40
  41031b:	48 89 c6             	mov    rsi,rax
  41031e:	48 89 cf             	mov    rdi,rcx
  410321:	e8 7a 14 ff ff       	call   4017a0 <strncpy@plt>
  410326:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41032a:	48 05 e8 00 00 00    	add    rax,0xe8
  410330:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410333:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410337:	48 8d 8a a4 03 00 00 	lea    rcx,[rdx+0x3a4]
  41033e:	ba 40 00 00 00       	mov    edx,0x40
  410343:	48 89 c6             	mov    rsi,rax
  410346:	48 89 cf             	mov    rdi,rcx
  410349:	e8 52 14 ff ff       	call   4017a0 <strncpy@plt>
  41034e:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410352:	48 05 f0 00 00 00    	add    rax,0xf0
  410358:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41035b:	48 89 c7             	mov    rdi,rax
  41035e:	e8 cd 16 ff ff       	call   401a30 <atoi@plt>
  410363:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410367:	89 82 f0 06 00 00    	mov    DWORD PTR [rdx+0x6f0],eax
  41036d:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410371:	48 05 10 01 00 00    	add    rax,0x110
  410377:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41037a:	48 89 c7             	mov    rdi,rax
  41037d:	e8 ae 16 ff ff       	call   401a30 <atoi@plt>
  410382:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410386:	89 82 48 07 00 00    	mov    DWORD PTR [rdx+0x748],eax
  41038c:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  410390:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  410393:	84 c0                	test   al,al
  410395:	0f 84 b4 00 00 00    	je     41044f <auto_recharge_init+0x9ba>
  41039b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  41039f:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4103a3:	eb 05                	jmp    4103aa <auto_recharge_init+0x915>
  4103a5:	48 83 45 f8 01       	add    QWORD PTR [rbp-0x8],0x1
  4103aa:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4103ae:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4103b1:	3c 3f                	cmp    al,0x3f
  4103b3:	74 16                	je     4103cb <auto_recharge_init+0x936>
  4103b5:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4103b9:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4103bc:	3c 21                	cmp    al,0x21
  4103be:	74 0b                	je     4103cb <auto_recharge_init+0x936>
  4103c0:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4103c4:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4103c7:	84 c0                	test   al,al
  4103c9:	75 da                	jne    4103a5 <auto_recharge_init+0x910>
  4103cb:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4103cf:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4103d2:	3c 3f                	cmp    al,0x3f
  4103d4:	74 0b                	je     4103e1 <auto_recharge_init+0x94c>
  4103d6:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4103da:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  4103dd:	3c 21                	cmp    al,0x21
  4103df:	75 4f                	jne    410430 <auto_recharge_init+0x99b>
  4103e1:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4103e5:	48 8d 50 01          	lea    rdx,[rax+0x1]
  4103e9:	48 89 55 f8          	mov    QWORD PTR [rbp-0x8],rdx
  4103ed:	c6 00 00             	mov    BYTE PTR [rax],0x0
  4103f0:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4103f4:	48 8d 88 50 01 00 00 	lea    rcx,[rax+0x150]
  4103fb:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  4103ff:	ba a0 00 00 00       	mov    edx,0xa0
  410404:	48 89 c6             	mov    rsi,rax
  410407:	48 89 cf             	mov    rdi,rcx
  41040a:	e8 91 13 ff ff       	call   4017a0 <strncpy@plt>
  41040f:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  410413:	48 8d 88 f1 01 00 00 	lea    rcx,[rax+0x1f1]
  41041a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  41041e:	ba a0 00 00 00       	mov    edx,0xa0
  410423:	48 89 c6             	mov    rsi,rax
  410426:	48 89 cf             	mov    rdi,rcx
  410429:	e8 72 13 ff ff       	call   4017a0 <strncpy@plt>
  41042e:	eb 1f                	jmp    41044f <auto_recharge_init+0x9ba>
  410430:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  410434:	48 8d 88 50 01 00 00 	lea    rcx,[rax+0x150]
  41043b:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  41043f:	ba a0 00 00 00       	mov    edx,0xa0
  410444:	48 89 c6             	mov    rsi,rax
  410447:	48 89 cf             	mov    rdi,rcx
  41044a:	e8 51 13 ff ff       	call   4017a0 <strncpy@plt>
  41044f:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410453:	48 83 c0 28          	add    rax,0x28
  410457:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41045a:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  41045d:	84 c0                	test   al,al
  41045f:	74 26                	je     410487 <auto_recharge_init+0x9f2>
  410461:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410465:	48 83 c0 28          	add    rax,0x28
  410469:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41046c:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  410470:	48 8d 8a 9c 02 00 00 	lea    rcx,[rdx+0x29c]
  410477:	ba 7f 00 00 00       	mov    edx,0x7f
  41047c:	48 89 c6             	mov    rsi,rax
  41047f:	48 89 cf             	mov    rdi,rcx
  410482:	e8 19 13 ff ff       	call   4017a0 <strncpy@plt>
  410487:	48 8b 15 ba 7f 20 00 	mov    rdx,QWORD PTR [rip+0x207fba]        # 618448 <auto_recharge_head>
  41048e:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  410492:	48 89 90 30 04 00 00 	mov    QWORD PTR [rax+0x430],rdx
  410499:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  41049d:	48 89 05 a4 7f 20 00 	mov    QWORD PTR [rip+0x207fa4],rax        # 618448 <auto_recharge_head>
  4104a4:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4104a8:	8b 80 f0 06 00 00    	mov    eax,DWORD PTR [rax+0x6f0]
  4104ae:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  4104b2:	48 8d 8a 3c 05 00 00 	lea    rcx,[rdx+0x53c]
  4104b9:	48 8b 55 d0          	mov    rdx,QWORD PTR [rbp-0x30]
  4104bd:	48 81 c2 84 05 00 00 	add    rdx,0x584
  4104c4:	48 8b 75 d0          	mov    rsi,QWORD PTR [rbp-0x30]
  4104c8:	48 8d be c4 05 00 00 	lea    rdi,[rsi+0x5c4]
  4104cf:	48 8b 75 d0          	mov    rsi,QWORD PTR [rbp-0x30]
  4104d3:	48 81 c6 9c 02 00 00 	add    rsi,0x29c
  4104da:	89 44 24 10          	mov    DWORD PTR [rsp+0x10],eax
  4104de:	48 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],rcx
  4104e3:	48 89 14 24          	mov    QWORD PTR [rsp],rdx
  4104e7:	49 89 f9             	mov    r9,rdi
  4104ea:	49 89 f0             	mov    r8,rsi
  4104ed:	b9 c3 60 41 00       	mov    ecx,0x4160c3
  4104f2:	ba 2c 03 00 00       	mov    edx,0x32c
  4104f7:	be 5f 54 41 00       	mov    esi,0x41545f
  4104fc:	bf 70 68 41 00       	mov    edi,0x416870
  410501:	b8 00 00 00 00       	mov    eax,0x0
  410506:	e8 ed be ff ff       	call   40c3f8 <dlog>
  41050b:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  41050f:	48 89 c7             	mov    rdi,rax
  410512:	e8 fc 1c 00 00       	call   412213 <db_fetch_row>
  410517:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  41051b:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  410520:	0f 85 e0 f5 ff ff    	jne    40fb06 <auto_recharge_init+0x71>
  410526:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  41052a:	48 89 c7             	mov    rdi,rax
  41052d:	e8 09 1d 00 00       	call   41223b <db_free_result>
  410532:	c9                   	leave
  410533:	c3                   	ret

0000000000410534 <auto_ussd_init>:
  410534:	55                   	push   rbp
  410535:	48 89 e5             	mov    rbp,rsp
  410538:	53                   	push   rbx
  410539:	48 81 ec a8 00 00 00 	sub    rsp,0xa8
  410540:	bf 00 00 00 00       	mov    edi,0x0
  410545:	e8 56 13 ff ff       	call   4018a0 <time@plt>
  41054a:	89 45 ec             	mov    DWORD PTR [rbp-0x14],eax
  41054d:	bf d8 60 41 00       	mov    edi,0x4160d8
  410552:	b8 00 00 00 00       	mov    eax,0x0
  410557:	e8 07 1f 00 00       	call   412463 <db_query_store_result>
  41055c:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  410560:	48 83 7d e0 00       	cmp    QWORD PTR [rbp-0x20],0x0
  410565:	75 14                	jne    41057b <auto_ussd_init+0x47>
  410567:	bf 04 61 41 00       	mov    edi,0x416104
  41056c:	b8 00 00 00 00       	mov    eax,0x0
  410571:	e8 1a 11 ff ff       	call   401690 <printf@plt>
  410576:	e9 b8 00 00 00       	jmp    410633 <auto_ussd_init+0xff>
  41057b:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  41057e:	89 c7                	mov    edi,eax
  410580:	e8 5b 13 ff ff       	call   4018e0 <srand@plt>
  410585:	eb 67                	jmp    4105ee <auto_ussd_init+0xba>
  410587:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  41058b:	48 8b 18             	mov    rbx,QWORD PTR [rax]
  41058e:	e8 9d 11 ff ff       	call   401730 <rand@plt>
  410593:	89 c1                	mov    ecx,eax
  410595:	ba b5 81 4e 1b       	mov    edx,0x1b4e81b5
  41059a:	89 c8                	mov    eax,ecx
  41059c:	f7 ea                	imul   edx
  41059e:	c1 fa 05             	sar    edx,0x5
  4105a1:	89 c8                	mov    eax,ecx
  4105a3:	c1 f8 1f             	sar    eax,0x1f
  4105a6:	29 c2                	sub    edx,eax
  4105a8:	89 d0                	mov    eax,edx
  4105aa:	69 c0 2c 01 00 00    	imul   eax,eax,0x12c
  4105b0:	29 c1                	sub    ecx,eax
  4105b2:	89 c8                	mov    eax,ecx
  4105b4:	89 c2                	mov    edx,eax
  4105b6:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  4105b9:	01 d0                	add    eax,edx
  4105bb:	8d 50 1e             	lea    edx,[rax+0x1e]
  4105be:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  4105c5:	48 89 d9             	mov    rcx,rbx
  4105c8:	be 20 61 41 00       	mov    esi,0x416120
  4105cd:	48 89 c7             	mov    rdi,rax
  4105d0:	b8 00 00 00 00       	mov    eax,0x0
  4105d5:	e8 16 11 ff ff       	call   4016f0 <sprintf@plt>
  4105da:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  4105e1:	48 89 c7             	mov    rdi,rax
  4105e4:	b8 00 00 00 00       	mov    eax,0x0
  4105e9:	e8 81 1c 00 00       	call   41226f <db_query>
  4105ee:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4105f2:	48 89 c7             	mov    rdi,rax
  4105f5:	e8 19 1c 00 00       	call   412213 <db_fetch_row>
  4105fa:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  4105fe:	48 83 7d d8 00       	cmp    QWORD PTR [rbp-0x28],0x0
  410603:	75 82                	jne    410587 <auto_ussd_init+0x53>
  410605:	bf 88 61 41 00       	mov    edi,0x416188
  41060a:	b8 00 00 00 00       	mov    eax,0x0
  41060f:	e8 5b 1c 00 00       	call   41226f <db_query>
  410614:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  410618:	48 89 c7             	mov    rdi,rax
  41061b:	e8 1b 1c 00 00       	call   41223b <db_free_result>
  410620:	8b 45 ec             	mov    eax,DWORD PTR [rbp-0x14]
  410623:	89 05 c3 91 20 00    	mov    DWORD PTR [rip+0x2091c3],eax        # 6197ec <auto_check_time>
  410629:	b8 00 00 00 00       	mov    eax,0x0
  41062e:	e8 62 f4 ff ff       	call   40fa95 <auto_recharge_init>
  410633:	48 81 c4 a8 00 00 00 	add    rsp,0xa8
  41063a:	5b                   	pop    rbx
  41063b:	5d                   	pop    rbp
  41063c:	c3                   	ret

000000000041063d <auto_ussd_update>:
  41063d:	55                   	push   rbp
  41063e:	48 89 e5             	mov    rbp,rsp
  410641:	48 81 ec a0 00 00 00 	sub    rsp,0xa0
  410648:	bf 00 00 00 00       	mov    edi,0x0
  41064d:	e8 4e 12 ff ff       	call   4018a0 <time@plt>
  410652:	89 45 fc             	mov    DWORD PTR [rbp-0x4],eax
  410655:	bf d8 60 41 00       	mov    edi,0x4160d8
  41065a:	b8 00 00 00 00       	mov    eax,0x0
  41065f:	e8 ff 1d 00 00       	call   412463 <db_query_store_result>
  410664:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  410668:	48 83 7d f0 00       	cmp    QWORD PTR [rbp-0x10],0x0
  41066d:	75 14                	jne    410683 <auto_ussd_update+0x46>
  41066f:	bf b5 61 41 00       	mov    edi,0x4161b5
  410674:	b8 00 00 00 00       	mov    eax,0x0
  410679:	e8 12 10 ff ff       	call   401690 <printf@plt>
  41067e:	e9 aa 00 00 00       	jmp    41072d <auto_ussd_update+0xf0>
  410683:	eb 77                	jmp    4106fc <auto_ussd_update+0xbf>
  410685:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  410689:	48 83 c0 10          	add    rax,0x10
  41068d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410690:	48 89 c7             	mov    rdi,rax
  410693:	e8 98 13 ff ff       	call   401a30 <atoi@plt>
  410698:	89 45 e4             	mov    DWORD PTR [rbp-0x1c],eax
  41069b:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  41069f:	48 83 c0 08          	add    rax,0x8
  4106a3:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4106a6:	48 89 c7             	mov    rdi,rax
  4106a9:	e8 82 13 ff ff       	call   401a30 <atoi@plt>
  4106ae:	c1 e0 02             	shl    eax,0x2
  4106b1:	89 c2                	mov    edx,eax
  4106b3:	c1 e2 04             	shl    edx,0x4
  4106b6:	29 c2                	sub    edx,eax
  4106b8:	89 d0                	mov    eax,edx
  4106ba:	89 45 e0             	mov    DWORD PTR [rbp-0x20],eax
  4106bd:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  4106c0:	3b 45 fc             	cmp    eax,DWORD PTR [rbp-0x4]
  4106c3:	73 37                	jae    4106fc <auto_ussd_update+0xbf>
  4106c5:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4106c9:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  4106cc:	8b 55 fc             	mov    edx,DWORD PTR [rbp-0x4]
  4106cf:	48 8d 85 60 ff ff ff 	lea    rax,[rbp-0xa0]
  4106d6:	be d0 61 41 00       	mov    esi,0x4161d0
  4106db:	48 89 c7             	mov    rdi,rax
  4106de:	b8 00 00 00 00       	mov    eax,0x0
  4106e3:	e8 08 10 ff ff       	call   4016f0 <sprintf@plt>
  4106e8:	48 8d 85 60 ff ff ff 	lea    rax,[rbp-0xa0]
  4106ef:	48 89 c7             	mov    rdi,rax
  4106f2:	b8 00 00 00 00       	mov    eax,0x0
  4106f7:	e8 73 1b 00 00       	call   41226f <db_query>
  4106fc:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  410700:	48 89 c7             	mov    rdi,rax
  410703:	e8 0b 1b 00 00       	call   412213 <db_fetch_row>
  410708:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  41070c:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  410711:	0f 85 6e ff ff ff    	jne    410685 <auto_ussd_update+0x48>
  410717:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  41071b:	48 89 c7             	mov    rdi,rax
  41071e:	e8 18 1b 00 00       	call   41223b <db_free_result>
  410723:	b8 00 00 00 00       	mov    eax,0x0
  410728:	e8 68 f3 ff ff       	call   40fa95 <auto_recharge_init>
  41072d:	c9                   	leave
  41072e:	c3                   	ret

000000000041072f <ussd_delay_send>:
  41072f:	55                   	push   rbp
  410730:	48 89 e5             	mov    rbp,rsp
  410733:	48 83 ec 20          	sub    rsp,0x20
  410737:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  41073b:	89 75 e4             	mov    DWORD PTR [rbp-0x1c],esi
  41073e:	48 8b 05 fb 7c 20 00 	mov    rax,QWORD PTR [rip+0x207cfb]        # 618440 <auto_ussd_head>
  410745:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410749:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  41074d:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [rax+0x2d0]
  410753:	89 45 f0             	mov    DWORD PTR [rbp-0x10],eax
  410756:	c7 45 f4 ff ff ff ff 	mov    DWORD PTR [rbp-0xc],0xffffffff
  41075d:	eb 22                	jmp    410781 <ussd_delay_send+0x52>
  41075f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410763:	8b 80 d0 02 00 00    	mov    eax,DWORD PTR [rax+0x2d0]
  410769:	3b 45 f0             	cmp    eax,DWORD PTR [rbp-0x10]
  41076c:	75 04                	jne    410772 <ussd_delay_send+0x43>
  41076e:	83 45 f4 01          	add    DWORD PTR [rbp-0xc],0x1
  410772:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410776:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  41077d:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410781:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  410786:	75 d7                	jne    41075f <ussd_delay_send+0x30>
  410788:	83 7d e4 ff          	cmp    DWORD PTR [rbp-0x1c],0xffffffff
  41078c:	75 50                	jne    4107de <ussd_delay_send+0xaf>
  41078e:	b9 00 62 41 00       	mov    ecx,0x416200
  410793:	ba 6a 03 00 00       	mov    edx,0x36a
  410798:	be 5f 54 41 00       	mov    esi,0x41545f
  41079d:	bf 90 68 41 00       	mov    edi,0x416890
  4107a2:	b8 00 00 00 00       	mov    eax,0x0
  4107a7:	e8 4c bc ff ff       	call   40c3f8 <dlog>
  4107ac:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4107b0:	c7 80 4c 03 00 00 00 	mov    DWORD PTR [rax+0x34c],0x0
  4107b7:	00 00 00 
  4107ba:	bf 00 00 00 00       	mov    edi,0x0
  4107bf:	e8 dc 10 ff ff       	call   4018a0 <time@plt>
  4107c4:	89 c2                	mov    edx,eax
  4107c6:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4107ca:	89 90 44 03 00 00    	mov    DWORD PTR [rax+0x344],edx
  4107d0:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4107d4:	48 89 c7             	mov    rdi,rax
  4107d7:	e8 ec be ff ff       	call   40c6c8 <ussd_send>
  4107dc:	eb 66                	jmp    410844 <ussd_delay_send+0x115>
  4107de:	8b 55 f4             	mov    edx,DWORD PTR [rbp-0xc]
  4107e1:	89 d0                	mov    eax,edx
  4107e3:	c1 e0 02             	shl    eax,0x2
  4107e6:	01 d0                	add    eax,edx
  4107e8:	01 c0                	add    eax,eax
  4107ea:	3b 45 e4             	cmp    eax,DWORD PTR [rbp-0x1c]
  4107ed:	7e 0f                	jle    4107fe <ussd_delay_send+0xcf>
  4107ef:	8b 55 f4             	mov    edx,DWORD PTR [rbp-0xc]
  4107f2:	89 d0                	mov    eax,edx
  4107f4:	c1 e0 02             	shl    eax,0x2
  4107f7:	01 d0                	add    eax,edx
  4107f9:	01 c0                	add    eax,eax
  4107fb:	89 45 e4             	mov    DWORD PTR [rbp-0x1c],eax
  4107fe:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  410801:	41 89 c0             	mov    r8d,eax
  410804:	b9 09 62 41 00       	mov    ecx,0x416209
  410809:	ba 72 03 00 00       	mov    edx,0x372
  41080e:	be 5f 54 41 00       	mov    esi,0x41545f
  410813:	bf 90 68 41 00       	mov    edi,0x416890
  410818:	b8 00 00 00 00       	mov    eax,0x0
  41081d:	e8 d6 bb ff ff       	call   40c3f8 <dlog>
  410822:	bf 00 00 00 00       	mov    edi,0x0
  410827:	e8 74 10 ff ff       	call   4018a0 <time@plt>
  41082c:	89 c2                	mov    edx,eax
  41082e:	8b 45 e4             	mov    eax,DWORD PTR [rbp-0x1c]
  410831:	01 d0                	add    eax,edx
  410833:	89 c2                	mov    edx,eax
  410835:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  410839:	89 90 4c 03 00 00    	mov    DWORD PTR [rax+0x34c],edx
  41083f:	b8 00 00 00 00       	mov    eax,0x0
  410844:	c9                   	leave
  410845:	c3                   	ret

0000000000410846 <auto_ussd_calloc>:
  410846:	55                   	push   rbp
  410847:	48 89 e5             	mov    rbp,rsp
  41084a:	48 83 ec 40          	sub    rsp,0x40
  41084e:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  410852:	48 89 75 e0          	mov    QWORD PTR [rbp-0x20],rsi
  410856:	48 89 55 d8          	mov    QWORD PTR [rbp-0x28],rdx
  41085a:	89 4d d4             	mov    DWORD PTR [rbp-0x2c],ecx
  41085d:	44 89 45 d0          	mov    DWORD PTR [rbp-0x30],r8d
  410861:	4c 89 4d c8          	mov    QWORD PTR [rbp-0x38],r9
  410865:	48 8b 05 d4 7b 20 00 	mov    rax,QWORD PTR [rip+0x207bd4]        # 618440 <auto_ussd_head>
  41086c:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410870:	48 83 7d e8 00       	cmp    QWORD PTR [rbp-0x18],0x0
  410875:	74 0b                	je     410882 <auto_ussd_calloc+0x3c>
  410877:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  41087b:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  41087e:	84 c0                	test   al,al
  410880:	75 0a                	jne    41088c <auto_ussd_calloc+0x46>
  410882:	b8 00 00 00 00       	mov    eax,0x0
  410887:	e9 65 03 00 00       	jmp    410bf1 <auto_ussd_calloc+0x3ab>
  41088c:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  410890:	49 89 c0             	mov    r8,rax
  410893:	b9 19 62 41 00       	mov    ecx,0x416219
  410898:	ba 7c 03 00 00       	mov    edx,0x37c
  41089d:	be 5f 54 41 00       	mov    esi,0x41545f
  4108a2:	bf a0 68 41 00       	mov    edi,0x4168a0
  4108a7:	b8 00 00 00 00       	mov    eax,0x0
  4108ac:	e8 47 bb ff ff       	call   40c3f8 <dlog>
  4108b1:	be 01 00 00 00       	mov    esi,0x1
  4108b6:	bf b8 06 00 00       	mov    edi,0x6b8
  4108bb:	e8 20 0f ff ff       	call   4017e0 <calloc@plt>
  4108c0:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  4108c4:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4108c8:	8b 55 d4             	mov    edx,DWORD PTR [rbp-0x2c]
  4108cb:	89 90 d0 02 00 00    	mov    DWORD PTR [rax+0x2d0],edx
  4108d1:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4108d5:	8b 55 d0             	mov    edx,DWORD PTR [rbp-0x30]
  4108d8:	89 90 d8 02 00 00    	mov    DWORD PTR [rax+0x2d8],edx
  4108de:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4108e2:	8b 55 40             	mov    edx,DWORD PTR [rbp+0x40]
  4108e5:	89 90 e0 02 00 00    	mov    DWORD PTR [rax+0x2e0],edx
  4108eb:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4108ef:	8b 55 28             	mov    edx,DWORD PTR [rbp+0x28]
  4108f2:	89 90 e4 02 00 00    	mov    DWORD PTR [rax+0x2e4],edx
  4108f8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4108fc:	8b 55 18             	mov    edx,DWORD PTR [rbp+0x18]
  4108ff:	89 90 e8 02 00 00    	mov    DWORD PTR [rax+0x2e8],edx
  410905:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410909:	8b 55 70             	mov    edx,DWORD PTR [rbp+0x70]
  41090c:	89 10                	mov    DWORD PTR [rax],edx
  41090e:	83 7d 18 06          	cmp    DWORD PTR [rbp+0x18],0x6
  410912:	75 0e                	jne    410922 <auto_ussd_calloc+0xdc>
  410914:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410918:	c7 80 b0 06 00 00 01 	mov    DWORD PTR [rax+0x6b0],0x1
  41091f:	00 00 00 
  410922:	e8 09 0e ff ff       	call   401730 <rand@plt>
  410927:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  41092b:	89 82 40 03 00 00    	mov    DWORD PTR [rdx+0x340],eax
  410931:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410935:	8b 88 40 03 00 00    	mov    ecx,DWORD PTR [rax+0x340]
  41093b:	8b 55 70             	mov    edx,DWORD PTR [rbp+0x70]
  41093e:	8b 45 68             	mov    eax,DWORD PTR [rbp+0x68]
  410941:	89 04 24             	mov    DWORD PTR [rsp],eax
  410944:	41 89 c9             	mov    r9d,ecx
  410947:	41 89 d0             	mov    r8d,edx
  41094a:	b9 28 62 41 00       	mov    ecx,0x416228
  41094f:	ba 86 03 00 00       	mov    edx,0x386
  410954:	be 5f 54 41 00       	mov    esi,0x41545f
  410959:	bf a0 68 41 00       	mov    edi,0x4168a0
  41095e:	b8 00 00 00 00       	mov    eax,0x0
  410963:	e8 90 ba ff ff       	call   40c3f8 <dlog>
  410968:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  41096c:	8b 55 48             	mov    edx,DWORD PTR [rbp+0x48]
  41096f:	89 90 50 04 00 00    	mov    DWORD PTR [rax+0x450],edx
  410975:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410979:	8b 55 68             	mov    edx,DWORD PTR [rbp+0x68]
  41097c:	89 90 ac 06 00 00    	mov    DWORD PTR [rax+0x6ac],edx
  410982:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410986:	48 8d b8 90 02 00 00 	lea    rdi,[rax+0x290]
  41098d:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  410991:	48 89 c1             	mov    rcx,rax
  410994:	ba 1b 60 41 00       	mov    edx,0x41601b
  410999:	be 40 00 00 00       	mov    esi,0x40
  41099e:	b8 00 00 00 00       	mov    eax,0x0
  4109a3:	e8 a8 10 ff ff       	call   401a50 <snprintf@plt>
  4109a8:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4109ac:	48 8d 48 09          	lea    rcx,[rax+0x9]
  4109b0:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4109b4:	ba 3f 01 00 00       	mov    edx,0x13f
  4109b9:	48 89 c6             	mov    rsi,rax
  4109bc:	48 89 cf             	mov    rdi,rcx
  4109bf:	e8 dc 0d ff ff       	call   4017a0 <strncpy@plt>
  4109c4:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4109c8:	48 8d 88 ec 02 00 00 	lea    rcx,[rax+0x2ec]
  4109cf:	48 8b 45 20          	mov    rax,QWORD PTR [rbp+0x20]
  4109d3:	ba 3f 00 00 00       	mov    edx,0x3f
  4109d8:	48 89 c6             	mov    rsi,rax
  4109db:	48 89 cf             	mov    rdi,rcx
  4109de:	e8 bd 0d ff ff       	call   4017a0 <strncpy@plt>
  4109e3:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  4109e7:	48 8d 88 50 03 00 00 	lea    rcx,[rax+0x350]
  4109ee:	48 8b 45 30          	mov    rax,QWORD PTR [rbp+0x30]
  4109f2:	ba 3f 00 00 00       	mov    edx,0x3f
  4109f7:	48 89 c6             	mov    rsi,rax
  4109fa:	48 89 cf             	mov    rdi,rcx
  4109fd:	e8 9e 0d ff ff       	call   4017a0 <strncpy@plt>
  410a02:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410a06:	48 8d 88 90 03 00 00 	lea    rcx,[rax+0x390]
  410a0d:	48 8b 45 38          	mov    rax,QWORD PTR [rbp+0x38]
  410a11:	ba 3f 00 00 00       	mov    edx,0x3f
  410a16:	48 89 c6             	mov    rsi,rax
  410a19:	48 89 cf             	mov    rdi,rcx
  410a1c:	e8 7f 0d ff ff       	call   4017a0 <strncpy@plt>
  410a21:	48 83 7d 50 00       	cmp    QWORD PTR [rbp+0x50],0x0
  410a26:	74 1f                	je     410a47 <auto_ussd_calloc+0x201>
  410a28:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410a2c:	48 8d 88 6c 06 00 00 	lea    rcx,[rax+0x66c]
  410a33:	48 8b 45 50          	mov    rax,QWORD PTR [rbp+0x50]
  410a37:	ba 3f 00 00 00       	mov    edx,0x3f
  410a3c:	48 89 c6             	mov    rsi,rax
  410a3f:	48 89 cf             	mov    rdi,rcx
  410a42:	e8 59 0d ff ff       	call   4017a0 <strncpy@plt>
  410a47:	48 83 7d 58 00       	cmp    QWORD PTR [rbp+0x58],0x0
  410a4c:	74 1f                	je     410a6d <auto_ussd_calloc+0x227>
  410a4e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410a52:	48 8d 88 2c 06 00 00 	lea    rcx,[rax+0x62c]
  410a59:	48 8b 45 58          	mov    rax,QWORD PTR [rbp+0x58]
  410a5d:	ba 3f 00 00 00       	mov    edx,0x3f
  410a62:	48 89 c6             	mov    rsi,rax
  410a65:	48 89 cf             	mov    rdi,rcx
  410a68:	e8 33 0d ff ff       	call   4017a0 <strncpy@plt>
  410a6d:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  410a71:	be 7a 5d 41 00       	mov    esi,0x415d7a
  410a76:	48 89 c7             	mov    rdi,rax
  410a79:	e8 42 0f ff ff       	call   4019c0 <strcmp@plt>
  410a7e:	85 c0                	test   eax,eax
  410a80:	75 43                	jne    410ac5 <auto_ussd_calloc+0x27f>
  410a82:	e8 a9 0c ff ff       	call   401730 <rand@plt>
  410a87:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  410a8b:	89 82 40 03 00 00    	mov    DWORD PTR [rdx+0x340],eax
  410a91:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410a95:	8b 80 40 03 00 00    	mov    eax,DWORD PTR [rax+0x340]
  410a9b:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  410a9f:	48 8d ba 49 01 00 00 	lea    rdi,[rdx+0x149]
  410aa6:	48 8b 55 d8          	mov    rdx,QWORD PTR [rbp-0x28]
  410aaa:	49 89 d0             	mov    r8,rdx
  410aad:	89 c1                	mov    ecx,eax
  410aaf:	ba 47 62 41 00       	mov    edx,0x416247
  410ab4:	be 40 01 00 00       	mov    esi,0x140
  410ab9:	b8 00 00 00 00       	mov    eax,0x0
  410abe:	e8 8d 0f ff ff       	call   401a50 <snprintf@plt>
  410ac3:	eb 3d                	jmp    410b02 <auto_ussd_calloc+0x2bc>
  410ac5:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410ac9:	48 8d 48 09          	lea    rcx,[rax+0x9]
  410acd:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410ad1:	8b 80 40 03 00 00    	mov    eax,DWORD PTR [rax+0x340]
  410ad7:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  410adb:	48 8d ba 49 01 00 00 	lea    rdi,[rdx+0x149]
  410ae2:	48 8b 55 d8          	mov    rdx,QWORD PTR [rbp-0x28]
  410ae6:	49 89 c9             	mov    r9,rcx
  410ae9:	49 89 d0             	mov    r8,rdx
  410aec:	89 c1                	mov    ecx,eax
  410aee:	ba 56 62 41 00       	mov    edx,0x416256
  410af3:	be 40 01 00 00       	mov    esi,0x140
  410af8:	b8 00 00 00 00       	mov    eax,0x0
  410afd:	e8 4e 0f ff ff       	call   401a50 <snprintf@plt>
  410b02:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410b06:	48 05 49 01 00 00    	add    rax,0x149
  410b0c:	48 89 c7             	mov    rdi,rax
  410b0f:	e8 4c 0c ff ff       	call   401760 <strlen@plt>
  410b14:	89 c2                	mov    edx,eax
  410b16:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410b1a:	89 90 8c 02 00 00    	mov    DWORD PTR [rax+0x28c],edx
  410b20:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410b24:	c7 80 48 03 00 00 03 	mov    DWORD PTR [rax+0x348],0x3
  410b2b:	00 00 00 
  410b2e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410b32:	66 c7 80 2c 03 00 00 	mov    WORD PTR [rax+0x32c],0x2
  410b39:	02 00 
  410b3b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  410b3f:	48 89 c7             	mov    rdi,rax
  410b42:	e8 d9 0d ff ff       	call   401920 <inet_addr@plt>
  410b47:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  410b4b:	89 82 30 03 00 00    	mov    DWORD PTR [rdx+0x330],eax
  410b51:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410b55:	8b 80 30 03 00 00    	mov    eax,DWORD PTR [rax+0x330]
  410b5b:	85 c0                	test   eax,eax
  410b5d:	75 22                	jne    410b81 <auto_ussd_calloc+0x33b>
  410b5f:	bf 64 62 41 00       	mov    edi,0x416264
  410b64:	b8 00 00 00 00       	mov    eax,0x0
  410b69:	e8 22 0b ff ff       	call   401690 <printf@plt>
  410b6e:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410b72:	48 89 c7             	mov    rdi,rax
  410b75:	e8 d6 0d ff ff       	call   401950 <free@plt>
  410b7a:	b8 00 00 00 00       	mov    eax,0x0
  410b7f:	eb 70                	jmp    410bf1 <auto_ussd_calloc+0x3ab>
  410b81:	8b 45 10             	mov    eax,DWORD PTR [rbp+0x10]
  410b84:	0f b7 c0             	movzx  eax,ax
  410b87:	89 c7                	mov    edi,eax
  410b89:	e8 12 0b ff ff       	call   4016a0 <htons@plt>
  410b8e:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  410b92:	66 89 82 2e 03 00 00 	mov    WORD PTR [rdx+0x32e],ax
  410b99:	8b 15 49 8c 20 00    	mov    edx,DWORD PTR [rip+0x208c49]        # 6197e8 <phpsock>
  410b9f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410ba3:	89 90 3c 03 00 00    	mov    DWORD PTR [rax+0x33c],edx
  410ba9:	48 8b 15 90 78 20 00 	mov    rdx,QWORD PTR [rip+0x207890]        # 618440 <auto_ussd_head>
  410bb0:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410bb4:	48 89 90 58 04 00 00 	mov    QWORD PTR [rax+0x458],rdx
  410bbb:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410bbf:	48 89 05 7a 78 20 00 	mov    QWORD PTR [rip+0x20787a],rax        # 618440 <auto_ussd_head>
  410bc6:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410bca:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  410bd0:	83 f8 0a             	cmp    eax,0xa
  410bd3:	75 07                	jne    410bdc <auto_ussd_calloc+0x396>
  410bd5:	c7 45 60 ff ff ff ff 	mov    DWORD PTR [rbp+0x60],0xffffffff
  410bdc:	8b 55 60             	mov    edx,DWORD PTR [rbp+0x60]
  410bdf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410be3:	89 d6                	mov    esi,edx
  410be5:	48 89 c7             	mov    rdi,rax
  410be8:	e8 42 fb ff ff       	call   41072f <ussd_delay_send>
  410bed:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410bf1:	c9                   	leave
  410bf2:	c3                   	ret

0000000000410bf3 <ussd_delay_check>:
  410bf3:	55                   	push   rbp
  410bf4:	48 89 e5             	mov    rbp,rsp
  410bf7:	48 83 ec 20          	sub    rsp,0x20
  410bfb:	89 7d ec             	mov    DWORD PTR [rbp-0x14],edi
  410bfe:	48 8b 05 3b 78 20 00 	mov    rax,QWORD PTR [rip+0x20783b]        # 618440 <auto_ussd_head>
  410c05:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410c09:	eb 53                	jmp    410c5e <ussd_delay_check+0x6b>
  410c0b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410c0f:	8b 80 4c 03 00 00    	mov    eax,DWORD PTR [rax+0x34c]
  410c15:	85 c0                	test   eax,eax
  410c17:	74 36                	je     410c4f <ussd_delay_check+0x5c>
  410c19:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410c1d:	8b 80 4c 03 00 00    	mov    eax,DWORD PTR [rax+0x34c]
  410c23:	3b 45 ec             	cmp    eax,DWORD PTR [rbp-0x14]
  410c26:	7d 27                	jge    410c4f <ussd_delay_check+0x5c>
  410c28:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410c2c:	c7 80 4c 03 00 00 00 	mov    DWORD PTR [rax+0x34c],0x0
  410c33:	00 00 00 
  410c36:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410c3a:	8b 55 ec             	mov    edx,DWORD PTR [rbp-0x14]
  410c3d:	89 90 44 03 00 00    	mov    DWORD PTR [rax+0x344],edx
  410c43:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410c47:	48 89 c7             	mov    rdi,rax
  410c4a:	e8 79 ba ff ff       	call   40c6c8 <ussd_send>
  410c4f:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410c53:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  410c5a:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410c5e:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  410c63:	75 a6                	jne    410c0b <ussd_delay_check+0x18>
  410c65:	c9                   	leave
  410c66:	c3                   	ret

0000000000410c67 <ussd_timeout_check>:
  410c67:	55                   	push   rbp
  410c68:	48 89 e5             	mov    rbp,rsp
  410c6b:	48 81 ec 20 02 00 00 	sub    rsp,0x220
  410c72:	89 bd ec fd ff ff    	mov    DWORD PTR [rbp-0x214],edi
  410c78:	48 8b 05 c1 77 20 00 	mov    rax,QWORD PTR [rip+0x2077c1]        # 618440 <auto_ussd_head>
  410c7f:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410c83:	e9 a8 00 00 00       	jmp    410d30 <ussd_timeout_check+0xc9>
  410c88:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410c8c:	8b 80 44 03 00 00    	mov    eax,DWORD PTR [rax+0x344]
  410c92:	85 c0                	test   eax,eax
  410c94:	0f 84 87 00 00 00    	je     410d21 <ussd_timeout_check+0xba>
  410c9a:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410c9e:	8b 80 44 03 00 00    	mov    eax,DWORD PTR [rax+0x344]
  410ca4:	83 c0 1e             	add    eax,0x1e
  410ca7:	3b 85 ec fd ff ff    	cmp    eax,DWORD PTR [rbp-0x214]
  410cad:	7d 72                	jge    410d21 <ussd_timeout_check+0xba>
  410caf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410cb3:	8b 80 e8 02 00 00    	mov    eax,DWORD PTR [rax+0x2e8]
  410cb9:	83 f8 02             	cmp    eax,0x2
  410cbc:	75 3e                	jne    410cfc <ussd_timeout_check+0x95>
  410cbe:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410cc2:	8b 90 e4 02 00 00    	mov    edx,DWORD PTR [rax+0x2e4]
  410cc8:	48 8d 85 f0 fd ff ff 	lea    rax,[rbp-0x210]
  410ccf:	89 d1                	mov    ecx,edx
  410cd1:	ba 00 00 00 00       	mov    edx,0x0
  410cd6:	be 70 54 41 00       	mov    esi,0x415470
  410cdb:	48 89 c7             	mov    rdi,rax
  410cde:	b8 00 00 00 00       	mov    eax,0x0
  410ce3:	e8 08 0a ff ff       	call   4016f0 <sprintf@plt>
  410ce8:	48 8d 85 f0 fd ff ff 	lea    rax,[rbp-0x210]
  410cef:	48 89 c7             	mov    rdi,rax
  410cf2:	b8 00 00 00 00       	mov    eax,0x0
  410cf7:	e8 73 15 00 00       	call   41226f <db_query>
  410cfc:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410d00:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  410d07:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  410d0b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410d0f:	48 89 c7             	mov    rdi,rax
  410d12:	e8 05 b9 ff ff       	call   40c61c <auto_ussd_free>
  410d17:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  410d1b:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410d1f:	eb 0f                	jmp    410d30 <ussd_timeout_check+0xc9>
  410d21:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410d25:	48 8b 80 58 04 00 00 	mov    rax,QWORD PTR [rax+0x458]
  410d2c:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410d30:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  410d35:	0f 85 4d ff ff ff    	jne    410c88 <ussd_timeout_check+0x21>
  410d3b:	c9                   	leave
  410d3c:	c3                   	ret

0000000000410d3d <auto_recharge_sms_timeout_check>:
  410d3d:	55                   	push   rbp
  410d3e:	48 89 e5             	mov    rbp,rsp
  410d41:	48 81 ec 20 02 00 00 	sub    rsp,0x220
  410d48:	89 bd ec fd ff ff    	mov    DWORD PTR [rbp-0x214],edi
  410d4e:	48 8b 05 fb 76 20 00 	mov    rax,QWORD PTR [rip+0x2076fb]        # 618450 <auto_recharge_sms_head>
  410d55:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410d59:	eb 70                	jmp    410dcb <auto_recharge_sms_timeout_check+0x8e>
  410d5b:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410d5f:	8b 00                	mov    eax,DWORD PTR [rax]
  410d61:	85 c0                	test   eax,eax
  410d63:	74 5a                	je     410dbf <auto_recharge_sms_timeout_check+0x82>
  410d65:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410d69:	8b 00                	mov    eax,DWORD PTR [rax]
  410d6b:	83 c0 3c             	add    eax,0x3c
  410d6e:	3b 85 ec fd ff ff    	cmp    eax,DWORD PTR [rbp-0x214]
  410d74:	7d 49                	jge    410dbf <auto_recharge_sms_timeout_check+0x82>
  410d76:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410d7a:	8b 50 04             	mov    edx,DWORD PTR [rax+0x4]
  410d7d:	48 8d 85 f0 fd ff ff 	lea    rax,[rbp-0x210]
  410d84:	89 d1                	mov    ecx,edx
  410d86:	ba 00 00 00 00       	mov    edx,0x0
  410d8b:	be 70 54 41 00       	mov    esi,0x415470
  410d90:	48 89 c7             	mov    rdi,rax
  410d93:	b8 00 00 00 00       	mov    eax,0x0
  410d98:	e8 53 09 ff ff       	call   4016f0 <sprintf@plt>
  410d9d:	48 8d 85 f0 fd ff ff 	lea    rax,[rbp-0x210]
  410da4:	48 89 c7             	mov    rdi,rax
  410da7:	b8 00 00 00 00       	mov    eax,0x0
  410dac:	e8 be 14 00 00       	call   41226f <db_query>
  410db1:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410db5:	8b 40 04             	mov    eax,DWORD PTR [rax+0x4]
  410db8:	89 c7                	mov    edi,eax
  410dba:	e8 f3 d2 ff ff       	call   40e0b2 <del_recharge_sms>
  410dbf:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  410dc3:	48 8b 40 78          	mov    rax,QWORD PTR [rax+0x78]
  410dc7:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  410dcb:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  410dd0:	75 89                	jne    410d5b <auto_recharge_sms_timeout_check+0x1e>
  410dd2:	c9                   	leave
  410dd3:	c3                   	ret

0000000000410dd4 <add_bal_cmd>:
  410dd4:	55                   	push   rbp
  410dd5:	48 89 e5             	mov    rbp,rsp
  410dd8:	41 57                	push   r15
  410dda:	41 56                	push   r14
  410ddc:	41 55                	push   r13
  410dde:	41 54                	push   r12
  410de0:	53                   	push   rbx
  410de1:	48 81 ec c8 02 00 00 	sub    rsp,0x2c8
  410de8:	89 bd 9c fd ff ff    	mov    DWORD PTR [rbp-0x264],edi
  410dee:	89 b5 98 fd ff ff    	mov    DWORD PTR [rbp-0x268],esi
  410df4:	8b 8d 98 fd ff ff    	mov    ecx,DWORD PTR [rbp-0x268]
  410dfa:	8b 95 9c fd ff ff    	mov    edx,DWORD PTR [rbp-0x264]
  410e00:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  410e07:	be 78 62 41 00       	mov    esi,0x416278
  410e0c:	48 89 c7             	mov    rdi,rax
  410e0f:	b8 00 00 00 00       	mov    eax,0x0
  410e14:	e8 d7 08 ff ff       	call   4016f0 <sprintf@plt>
  410e19:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  410e20:	48 89 c7             	mov    rdi,rax
  410e23:	b8 00 00 00 00       	mov    eax,0x0
  410e28:	e8 36 16 00 00       	call   412463 <db_query_store_result>
  410e2d:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  410e31:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  410e35:	48 89 c7             	mov    rdi,rax
  410e38:	e8 d6 13 00 00       	call   412213 <db_fetch_row>
  410e3d:	48 89 45 b8          	mov    QWORD PTR [rbp-0x48],rax
  410e41:	48 83 7d b8 00       	cmp    QWORD PTR [rbp-0x48],0x0
  410e46:	0f 84 92 04 00 00    	je     4112de <add_bal_cmd+0x50a>
  410e4c:	8b 95 9c fd ff ff    	mov    edx,DWORD PTR [rbp-0x264]
  410e52:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  410e59:	be f0 62 41 00       	mov    esi,0x4162f0
  410e5e:	48 89 c7             	mov    rdi,rax
  410e61:	b8 00 00 00 00       	mov    eax,0x0
  410e66:	e8 85 08 ff ff       	call   4016f0 <sprintf@plt>
  410e6b:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  410e72:	48 89 c7             	mov    rdi,rax
  410e75:	b8 00 00 00 00       	mov    eax,0x0
  410e7a:	e8 e4 15 00 00       	call   412463 <db_query_store_result>
  410e7f:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  410e83:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  410e87:	48 89 c7             	mov    rdi,rax
  410e8a:	e8 84 13 00 00       	call   412213 <db_fetch_row>
  410e8f:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  410e93:	48 83 7d a8 00       	cmp    QWORD PTR [rbp-0x58],0x0
  410e98:	0f 84 40 04 00 00    	je     4112de <add_bal_cmd+0x50a>
  410e9e:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410ea2:	48 83 c0 20          	add    rax,0x20
  410ea6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410ea9:	48 89 c7             	mov    rdi,rax
  410eac:	e8 7f 0b ff ff       	call   401a30 <atoi@plt>
  410eb1:	89 45 a4             	mov    DWORD PTR [rbp-0x5c],eax
  410eb4:	8b 45 a4             	mov    eax,DWORD PTR [rbp-0x5c]
  410eb7:	41 89 c0             	mov    r8d,eax
  410eba:	b9 ab 63 41 00       	mov    ecx,0x4163ab
  410ebf:	ba e4 03 00 00       	mov    edx,0x3e4
  410ec4:	be 5f 54 41 00       	mov    esi,0x41545f
  410ec9:	bf b1 68 41 00       	mov    edi,0x4168b1
  410ece:	b8 00 00 00 00       	mov    eax,0x0
  410ed3:	e8 20 b5 ff ff       	call   40c3f8 <dlog>
  410ed8:	83 7d a4 01          	cmp    DWORD PTR [rbp-0x5c],0x1
  410edc:	0f 8e c7 01 00 00    	jle    4110a9 <add_bal_cmd+0x2d5>
  410ee2:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410ee6:	48 83 c0 48          	add    rax,0x48
  410eea:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410eed:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  410ef0:	84 c0                	test   al,al
  410ef2:	0f 84 b1 01 00 00    	je     4110a9 <add_bal_cmd+0x2d5>
  410ef8:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410efc:	48 83 c0 50          	add    rax,0x50
  410f00:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410f03:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  410f06:	84 c0                	test   al,al
  410f08:	0f 84 9b 01 00 00    	je     4110a9 <add_bal_cmd+0x2d5>
  410f0e:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410f12:	48 83 c0 58          	add    rax,0x58
  410f16:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410f19:	48 89 c7             	mov    rdi,rax
  410f1c:	e8 0f 0b ff ff       	call   401a30 <atoi@plt>
  410f21:	41 89 c0             	mov    r8d,eax
  410f24:	b9 af 63 41 00       	mov    ecx,0x4163af
  410f29:	ba e6 03 00 00       	mov    edx,0x3e6
  410f2e:	be 5f 54 41 00       	mov    esi,0x41545f
  410f33:	bf b1 68 41 00       	mov    edi,0x4168b1
  410f38:	b8 00 00 00 00       	mov    eax,0x0
  410f3d:	e8 b6 b4 ff ff       	call   40c3f8 <dlog>
  410f42:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410f46:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410f49:	48 89 c7             	mov    rdi,rax
  410f4c:	e8 df 0a ff ff       	call   401a30 <atoi@plt>
  410f51:	41 89 c7             	mov    r15d,eax
  410f54:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410f58:	48 83 c0 58          	add    rax,0x58
  410f5c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410f5f:	48 89 c7             	mov    rdi,rax
  410f62:	e8 c9 0a ff ff       	call   401a30 <atoi@plt>
  410f67:	41 89 c6             	mov    r14d,eax
  410f6a:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410f6e:	48 83 c0 50          	add    rax,0x50
  410f72:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410f75:	48 89 85 90 fd ff ff 	mov    QWORD PTR [rbp-0x270],rax
  410f7c:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410f80:	48 83 c0 48          	add    rax,0x48
  410f84:	48 8b 18             	mov    rbx,QWORD PTR [rax]
  410f87:	48 89 9d 88 fd ff ff 	mov    QWORD PTR [rbp-0x278],rbx
  410f8e:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410f92:	48 83 c0 40          	add    rax,0x40
  410f96:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410f99:	48 89 c7             	mov    rdi,rax
  410f9c:	e8 8f 0a ff ff       	call   401a30 <atoi@plt>
  410fa1:	41 89 c5             	mov    r13d,eax
  410fa4:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410fa8:	48 83 c0 38          	add    rax,0x38
  410fac:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410faf:	48 89 c7             	mov    rdi,rax
  410fb2:	e8 79 0a ff ff       	call   401a30 <atoi@plt>
  410fb7:	41 89 c4             	mov    r12d,eax
  410fba:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  410fbe:	48 83 c0 18          	add    rax,0x18
  410fc2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410fc5:	48 89 c7             	mov    rdi,rax
  410fc8:	e8 63 0a ff ff       	call   401a30 <atoi@plt>
  410fcd:	89 c3                	mov    ebx,eax
  410fcf:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  410fd3:	48 83 c0 10          	add    rax,0x10
  410fd7:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  410fda:	48 89 8d 80 fd ff ff 	mov    QWORD PTR [rbp-0x280],rcx
  410fe1:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  410fe5:	48 83 c0 10          	add    rax,0x10
  410fe9:	48 8b 00             	mov    rax,QWORD PTR [rax]
  410fec:	48 89 c7             	mov    rdi,rax
  410fef:	e8 3c 0a ff ff       	call   401a30 <atoi@plt>
  410ff4:	89 85 7c fd ff ff    	mov    DWORD PTR [rbp-0x284],eax
  410ffa:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  410ffe:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411001:	48 89 c7             	mov    rdi,rax
  411004:	e8 27 0a ff ff       	call   401a30 <atoi@plt>
  411009:	89 c1                	mov    ecx,eax
  41100b:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  41100f:	48 83 c0 20          	add    rax,0x20
  411013:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  411016:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  41101a:	48 83 c0 08          	add    rax,0x8
  41101e:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  411021:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411025:	48 83 c0 18          	add    rax,0x18
  411029:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41102c:	44 89 7c 24 60       	mov    DWORD PTR [rsp+0x60],r15d
  411031:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  411038:	00 
  411039:	44 89 74 24 50       	mov    DWORD PTR [rsp+0x50],r14d
  41103e:	48 8b bd 90 fd ff ff 	mov    rdi,QWORD PTR [rbp-0x270]
  411045:	48 89 7c 24 48       	mov    QWORD PTR [rsp+0x48],rdi
  41104a:	48 8b bd 88 fd ff ff 	mov    rdi,QWORD PTR [rbp-0x278]
  411051:	48 89 7c 24 40       	mov    QWORD PTR [rsp+0x40],rdi
  411056:	44 89 6c 24 38       	mov    DWORD PTR [rsp+0x38],r13d
  41105b:	44 89 64 24 30       	mov    DWORD PTR [rsp+0x30],r12d
  411060:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  411067:	41 00 
  411069:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  411070:	41 00 
  411072:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  411079:	00 
  41107a:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  411081:	41 00 
  411083:	c7 44 24 08 06 00 00 	mov    DWORD PTR [rsp+0x8],0x6
  41108a:	00 
  41108b:	89 1c 24             	mov    DWORD PTR [rsp],ebx
  41108e:	4c 8b 8d 80 fd ff ff 	mov    r9,QWORD PTR [rbp-0x280]
  411095:	44 8b 85 7c fd ff ff 	mov    r8d,DWORD PTR [rbp-0x284]
  41109c:	48 89 c7             	mov    rdi,rax
  41109f:	e8 a2 f7 ff ff       	call   410846 <auto_ussd_calloc>
  4110a4:	e9 35 02 00 00       	jmp    4112de <add_bal_cmd+0x50a>
  4110a9:	83 7d a4 00          	cmp    DWORD PTR [rbp-0x5c],0x0
  4110ad:	74 0a                	je     4110b9 <add_bal_cmd+0x2e5>
  4110af:	83 7d a4 01          	cmp    DWORD PTR [rbp-0x5c],0x1
  4110b3:	0f 8e 71 01 00 00    	jle    41122a <add_bal_cmd+0x456>
  4110b9:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4110bd:	48 83 c0 58          	add    rax,0x58
  4110c1:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4110c4:	48 89 c7             	mov    rdi,rax
  4110c7:	e8 64 09 ff ff       	call   401a30 <atoi@plt>
  4110cc:	41 89 c0             	mov    r8d,eax
  4110cf:	b9 af 63 41 00       	mov    ecx,0x4163af
  4110d4:	ba eb 03 00 00       	mov    edx,0x3eb
  4110d9:	be 5f 54 41 00       	mov    esi,0x41545f
  4110de:	bf b1 68 41 00       	mov    edi,0x4168b1
  4110e3:	b8 00 00 00 00       	mov    eax,0x0
  4110e8:	e8 0b b3 ff ff       	call   40c3f8 <dlog>
  4110ed:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4110f1:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4110f4:	48 89 c7             	mov    rdi,rax
  4110f7:	e8 34 09 ff ff       	call   401a30 <atoi@plt>
  4110fc:	41 89 c7             	mov    r15d,eax
  4110ff:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411103:	48 83 c0 58          	add    rax,0x58
  411107:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41110a:	48 89 c7             	mov    rdi,rax
  41110d:	e8 1e 09 ff ff       	call   401a30 <atoi@plt>
  411112:	41 89 c6             	mov    r14d,eax
  411115:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411119:	48 83 c0 40          	add    rax,0x40
  41111d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411120:	48 89 c7             	mov    rdi,rax
  411123:	e8 08 09 ff ff       	call   401a30 <atoi@plt>
  411128:	41 89 c5             	mov    r13d,eax
  41112b:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  41112f:	48 83 c0 38          	add    rax,0x38
  411133:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411136:	48 89 c7             	mov    rdi,rax
  411139:	e8 f2 08 ff ff       	call   401a30 <atoi@plt>
  41113e:	41 89 c4             	mov    r12d,eax
  411141:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  411145:	48 83 c0 18          	add    rax,0x18
  411149:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41114c:	48 89 c7             	mov    rdi,rax
  41114f:	e8 dc 08 ff ff       	call   401a30 <atoi@plt>
  411154:	89 c3                	mov    ebx,eax
  411156:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  41115a:	48 83 c0 10          	add    rax,0x10
  41115e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411161:	48 89 85 90 fd ff ff 	mov    QWORD PTR [rbp-0x270],rax
  411168:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  41116c:	48 83 c0 10          	add    rax,0x10
  411170:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411173:	48 89 c7             	mov    rdi,rax
  411176:	e8 b5 08 ff ff       	call   401a30 <atoi@plt>
  41117b:	89 85 88 fd ff ff    	mov    DWORD PTR [rbp-0x278],eax
  411181:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  411185:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411188:	48 89 c7             	mov    rdi,rax
  41118b:	e8 a0 08 ff ff       	call   401a30 <atoi@plt>
  411190:	89 c1                	mov    ecx,eax
  411192:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  411196:	48 83 c0 20          	add    rax,0x20
  41119a:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  41119d:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  4111a1:	48 83 c0 08          	add    rax,0x8
  4111a5:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  4111a8:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4111ac:	48 83 c0 18          	add    rax,0x18
  4111b0:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4111b3:	44 89 7c 24 60       	mov    DWORD PTR [rsp+0x60],r15d
  4111b8:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  4111bf:	00 
  4111c0:	44 89 74 24 50       	mov    DWORD PTR [rsp+0x50],r14d
  4111c5:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  4111cc:	00 00 
  4111ce:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  4111d5:	00 00 
  4111d7:	44 89 6c 24 38       	mov    DWORD PTR [rsp+0x38],r13d
  4111dc:	44 89 64 24 30       	mov    DWORD PTR [rsp+0x30],r12d
  4111e1:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  4111e8:	41 00 
  4111ea:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  4111f1:	41 00 
  4111f3:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  4111fa:	00 
  4111fb:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  411202:	41 00 
  411204:	c7 44 24 08 06 00 00 	mov    DWORD PTR [rsp+0x8],0x6
  41120b:	00 
  41120c:	89 1c 24             	mov    DWORD PTR [rsp],ebx
  41120f:	4c 8b 8d 90 fd ff ff 	mov    r9,QWORD PTR [rbp-0x270]
  411216:	44 8b 85 88 fd ff ff 	mov    r8d,DWORD PTR [rbp-0x278]
  41121d:	48 89 c7             	mov    rdi,rax
  411220:	e8 21 f6 ff ff       	call   410846 <auto_ussd_calloc>
  411225:	e9 b4 00 00 00       	jmp    4112de <add_bal_cmd+0x50a>
  41122a:	b9 c7 63 41 00       	mov    ecx,0x4163c7
  41122f:	ba ef 03 00 00       	mov    edx,0x3ef
  411234:	be 5f 54 41 00       	mov    esi,0x41545f
  411239:	bf b1 68 41 00       	mov    edi,0x4168b1
  41123e:	b8 00 00 00 00       	mov    eax,0x0
  411243:	e8 b0 b1 ff ff       	call   40c3f8 <dlog>
  411248:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  41124c:	48 83 c0 58          	add    rax,0x58
  411250:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411253:	48 89 c7             	mov    rdi,rax
  411256:	e8 d5 07 ff ff       	call   401a30 <atoi@plt>
  41125b:	89 c3                	mov    ebx,eax
  41125d:	48 8b 45 b8          	mov    rax,QWORD PTR [rbp-0x48]
  411261:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411264:	48 89 c7             	mov    rdi,rax
  411267:	e8 c4 07 ff ff       	call   401a30 <atoi@plt>
  41126c:	89 c2                	mov    edx,eax
  41126e:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411272:	48 83 c0 28          	add    rax,0x28
  411276:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  411279:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  41127d:	48 83 c0 30          	add    rax,0x30
  411281:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411284:	8b 8d 9c fd ff ff    	mov    ecx,DWORD PTR [rbp-0x264]
  41128a:	41 89 d8             	mov    r8d,ebx
  41128d:	48 89 c7             	mov    rdi,rax
  411290:	e8 a1 be ff ff       	call   40d136 <add_sms>
  411295:	48 8b 05 6c 71 20 00 	mov    rax,QWORD PTR [rip+0x20716c]        # 618408 <kahead>
  41129c:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  4112a0:	eb 20                	jmp    4112c2 <add_bal_cmd+0x4ee>
  4112a2:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4112a6:	8b 40 08             	mov    eax,DWORD PTR [rax+0x8]
  4112a9:	3b 85 98 fd ff ff    	cmp    eax,DWORD PTR [rbp-0x268]
  4112af:	75 02                	jne    4112b3 <add_bal_cmd+0x4df>
  4112b1:	eb 16                	jmp    4112c9 <add_bal_cmd+0x4f5>
  4112b3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4112b7:	48 8b 80 38 01 00 00 	mov    rax,QWORD PTR [rax+0x138]
  4112be:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  4112c2:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  4112c7:	75 d9                	jne    4112a2 <add_bal_cmd+0x4ce>
  4112c9:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  4112ce:	74 0e                	je     4112de <add_bal_cmd+0x50a>
  4112d0:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4112d4:	c7 80 40 01 00 00 01 	mov    DWORD PTR [rax+0x140],0x1
  4112db:	00 00 00 
  4112de:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4112e2:	48 89 c7             	mov    rdi,rax
  4112e5:	e8 51 0f 00 00       	call   41223b <db_free_result>
  4112ea:	48 81 c4 c8 02 00 00 	add    rsp,0x2c8
  4112f1:	5b                   	pop    rbx
  4112f2:	41 5c                	pop    r12
  4112f4:	41 5d                	pop    r13
  4112f6:	41 5e                	pop    r14
  4112f8:	41 5f                	pop    r15
  4112fa:	5d                   	pop    rbp
  4112fb:	c3                   	ret

00000000004112fc <add_auto_ussd_cmd>:
  4112fc:	55                   	push   rbp
  4112fd:	48 89 e5             	mov    rbp,rsp
  411300:	5d                   	pop    rbp
  411301:	c3                   	ret

0000000000411302 <remain_count_day_check>:
  411302:	55                   	push   rbp
  411303:	48 89 e5             	mov    rbp,rsp
  411306:	53                   	push   rbx
  411307:	48 81 ec 38 04 00 00 	sub    rsp,0x438
  41130e:	89 bd cc fb ff ff    	mov    DWORD PTR [rbp-0x434],edi
  411314:	8b 05 3e 71 20 00    	mov    eax,DWORD PTR [rip+0x20713e]        # 618458 <last_day.5745>
  41131a:	85 c0                	test   eax,eax
  41131c:	0f 85 bc 00 00 00    	jne    4113de <remain_count_day_check+0xdc>
  411322:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  411329:	48 bb 73 65 6c 65 63 	movabs rbx,0x74207463656c6573
  411330:	74 20 74 
  411333:	48 89 18             	mov    QWORD PTR [rax],rbx
  411336:	48 bb 68 69 73 5f 64 	movabs rbx,0x207961645f736968
  41133d:	61 79 20 
  411340:	48 89 58 08          	mov    QWORD PTR [rax+0x8],rbx
  411344:	48 be 66 72 6f 6d 20 	movabs rsi,0x737973206d6f7266
  41134b:	73 79 73 
  41134e:	48 89 70 10          	mov    QWORD PTR [rax+0x10],rsi
  411352:	48 bb 74 65 6d 20 6c 	movabs rbx,0x696d696c206d6574
  411359:	69 6d 69 
  41135c:	48 89 58 18          	mov    QWORD PTR [rax+0x18],rbx
  411360:	c7 40 20 74 20 31 00 	mov    DWORD PTR [rax+0x20],0x312074
  411367:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  41136e:	48 89 c7             	mov    rdi,rax
  411371:	b8 00 00 00 00       	mov    eax,0x0
  411376:	e8 e8 10 00 00       	call   412463 <db_query_store_result>
  41137b:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  41137f:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  411383:	48 89 c7             	mov    rdi,rax
  411386:	e8 88 0e 00 00       	call   412213 <db_fetch_row>
  41138b:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  41138f:	48 83 7d e0 00       	cmp    QWORD PTR [rbp-0x20],0x0
  411394:	74 48                	je     4113de <remain_count_day_check+0xdc>
  411396:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  41139a:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41139d:	48 89 c7             	mov    rdi,rax
  4113a0:	e8 8b 06 ff ff       	call   401a30 <atoi@plt>
  4113a5:	89 05 ad 70 20 00    	mov    DWORD PTR [rip+0x2070ad],eax        # 618458 <last_day.5745>
  4113ab:	8b 05 a7 70 20 00    	mov    eax,DWORD PTR [rip+0x2070a7]        # 618458 <last_day.5745>
  4113b1:	41 89 c0             	mov    r8d,eax
  4113b4:	b9 d0 63 41 00       	mov    ecx,0x4163d0
  4113b9:	ba 0e 04 00 00       	mov    edx,0x40e
  4113be:	be 5f 54 41 00       	mov    esi,0x41545f
  4113c3:	bf c0 68 41 00       	mov    edi,0x4168c0
  4113c8:	b8 00 00 00 00       	mov    eax,0x0
  4113cd:	e8 26 b0 ff ff       	call   40c3f8 <dlog>
  4113d2:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4113d6:	48 89 c7             	mov    rdi,rax
  4113d9:	e8 5d 0e 00 00       	call   41223b <db_free_result>
  4113de:	8b 8d cc fb ff ff    	mov    ecx,DWORD PTR [rbp-0x434]
  4113e4:	ba 07 45 2e c2       	mov    edx,0xc22e4507
  4113e9:	89 c8                	mov    eax,ecx
  4113eb:	f7 ea                	imul   edx
  4113ed:	8d 04 0a             	lea    eax,[rdx+rcx*1]
  4113f0:	c1 f8 10             	sar    eax,0x10
  4113f3:	89 c2                	mov    edx,eax
  4113f5:	89 c8                	mov    eax,ecx
  4113f7:	c1 f8 1f             	sar    eax,0x1f
  4113fa:	29 c2                	sub    edx,eax
  4113fc:	89 d0                	mov    eax,edx
  4113fe:	89 45 dc             	mov    DWORD PTR [rbp-0x24],eax
  411401:	8b 05 51 70 20 00    	mov    eax,DWORD PTR [rip+0x207051]        # 618458 <last_day.5745>
  411407:	3b 45 dc             	cmp    eax,DWORD PTR [rbp-0x24]
  41140a:	0f 84 dc 00 00 00    	je     4114ec <remain_count_day_check+0x1ea>
  411410:	8b 45 dc             	mov    eax,DWORD PTR [rbp-0x24]
  411413:	89 05 3f 70 20 00    	mov    DWORD PTR [rip+0x20703f],eax        # 618458 <last_day.5745>
  411419:	8b 05 39 70 20 00    	mov    eax,DWORD PTR [rip+0x207039]        # 618458 <last_day.5745>
  41141f:	41 89 c0             	mov    r8d,eax
  411422:	b9 df 63 41 00       	mov    ecx,0x4163df
  411427:	ba 15 04 00 00       	mov    edx,0x415
  41142c:	be 5f 54 41 00       	mov    esi,0x41545f
  411431:	bf c0 68 41 00       	mov    edi,0x4168c0
  411436:	b8 00 00 00 00       	mov    eax,0x0
  41143b:	e8 b8 af ff ff       	call   40c3f8 <dlog>
  411440:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  411447:	48 be 75 70 64 61 74 	movabs rsi,0x6720657461647075
  41144e:	65 20 67 
  411451:	48 89 30             	mov    QWORD PTR [rax],rsi
  411454:	48 b9 6f 69 70 20 73 	movabs rcx,0x207465732070696f
  41145b:	65 74 20 
  41145e:	48 89 48 08          	mov    QWORD PTR [rax+0x8],rcx
  411462:	48 bb 72 65 6d 61 69 	movabs rbx,0x635f6e69616d6572
  411469:	6e 5f 63 
  41146c:	48 89 58 10          	mov    QWORD PTR [rax+0x10],rbx
  411470:	48 be 6f 75 6e 74 5f 	movabs rsi,0x633d645f746e756f
  411477:	64 3d 63 
  41147a:	48 89 70 18          	mov    QWORD PTR [rax+0x18],rsi
  41147e:	48 b9 6f 75 6e 74 5f 	movabs rcx,0x6d696c5f746e756f
  411485:	6c 69 6d 
  411488:	48 89 48 20          	mov    QWORD PTR [rax+0x20],rcx
  41148c:	48 bb 69 74 5f 64 20 	movabs rbx,0x45485720645f7469
  411493:	57 48 45 
  411496:	48 89 58 28          	mov    QWORD PTR [rax+0x28],rbx
  41149a:	c7 40 30 52 45 20 31 	mov    DWORD PTR [rax+0x30],0x31204552
  4114a1:	c6 40 34 00          	mov    BYTE PTR [rax+0x34],0x0
  4114a5:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  4114ac:	48 89 c7             	mov    rdi,rax
  4114af:	b8 00 00 00 00       	mov    eax,0x0
  4114b4:	e8 b6 0d 00 00       	call   41226f <db_query>
  4114b9:	8b 15 99 6f 20 00    	mov    edx,DWORD PTR [rip+0x206f99]        # 618458 <last_day.5745>
  4114bf:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  4114c6:	be f0 63 41 00       	mov    esi,0x4163f0
  4114cb:	48 89 c7             	mov    rdi,rax
  4114ce:	b8 00 00 00 00       	mov    eax,0x0
  4114d3:	e8 18 02 ff ff       	call   4016f0 <sprintf@plt>
  4114d8:	48 8d 85 d0 fb ff ff 	lea    rax,[rbp-0x430]
  4114df:	48 89 c7             	mov    rdi,rax
  4114e2:	b8 00 00 00 00       	mov    eax,0x0
  4114e7:	e8 83 0d 00 00       	call   41226f <db_query>
  4114ec:	48 81 c4 38 04 00 00 	add    rsp,0x438
  4114f3:	5b                   	pop    rbx
  4114f4:	5d                   	pop    rbp
  4114f5:	c3                   	ret

00000000004114f6 <auto_ussd_check>:
  4114f6:	55                   	push   rbp
  4114f7:	48 89 e5             	mov    rbp,rsp
  4114fa:	41 57                	push   r15
  4114fc:	41 56                	push   r14
  4114fe:	41 55                	push   r13
  411500:	41 54                	push   r12
  411502:	53                   	push   rbx
  411503:	48 81 ec e8 02 00 00 	sub    rsp,0x2e8
  41150a:	bf 00 00 00 00       	mov    edi,0x0
  41150f:	e8 8c 03 ff ff       	call   4018a0 <time@plt>
  411514:	89 45 bc             	mov    DWORD PTR [rbp-0x44],eax
  411517:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  41151a:	89 c7                	mov    edi,eax
  41151c:	e8 eb ab ff ff       	call   40c10c <background_cmd_check>
  411521:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  411524:	89 c7                	mov    edi,eax
  411526:	b8 00 00 00 00       	mov    eax,0x0
  41152b:	e8 c3 f6 ff ff       	call   410bf3 <ussd_delay_check>
  411530:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  411533:	89 c7                	mov    edi,eax
  411535:	b8 00 00 00 00       	mov    eax,0x0
  41153a:	e8 28 f7 ff ff       	call   410c67 <ussd_timeout_check>
  41153f:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  411542:	89 c7                	mov    edi,eax
  411544:	b8 00 00 00 00       	mov    eax,0x0
  411549:	e8 ef f7 ff ff       	call   410d3d <auto_recharge_sms_timeout_check>
  41154e:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  411551:	89 c7                	mov    edi,eax
  411553:	e8 aa fd ff ff       	call   411302 <remain_count_day_check>
  411558:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  41155b:	89 c6                	mov    esi,eax
  41155d:	bf 16 64 41 00       	mov    edi,0x416416
  411562:	b8 00 00 00 00       	mov    eax,0x0
  411567:	e8 24 01 ff ff       	call   401690 <printf@plt>
  41156c:	8b 05 7a 82 20 00    	mov    eax,DWORD PTR [rip+0x20827a]        # 6197ec <auto_check_time>
  411572:	83 c0 3e             	add    eax,0x3e
  411575:	3b 45 bc             	cmp    eax,DWORD PTR [rbp-0x44]
  411578:	76 0a                	jbe    411584 <auto_ussd_check+0x8e>
  41157a:	b8 3e 00 00 00       	mov    eax,0x3e
  41157f:	e9 d9 08 00 00       	jmp    411e5d <auto_ussd_check+0x967>
  411584:	48 8d 85 70 fd ff ff 	lea    rax,[rbp-0x290]
  41158b:	48 89 c2             	mov    rdx,rax
  41158e:	b8 28 64 41 00       	mov    eax,0x416428
  411593:	b9 1c 00 00 00       	mov    ecx,0x1c
  411598:	48 89 d7             	mov    rdi,rdx
  41159b:	48 89 c6             	mov    rsi,rax
  41159e:	f3 48 a5             	rep movs QWORD PTR es:[rdi],QWORD PTR ds:[rsi]
  4115a1:	48 89 f0             	mov    rax,rsi
  4115a4:	48 89 fa             	mov    rdx,rdi
  4115a7:	0f b7 08             	movzx  ecx,WORD PTR [rax]
  4115aa:	66 89 0a             	mov    WORD PTR [rdx],cx
  4115ad:	48 83 c2 02          	add    rdx,0x2
  4115b1:	48 83 c0 02          	add    rax,0x2
  4115b5:	0f b6 08             	movzx  ecx,BYTE PTR [rax]
  4115b8:	88 0a                	mov    BYTE PTR [rdx],cl
  4115ba:	48 83 c2 01          	add    rdx,0x1
  4115be:	48 83 c0 01          	add    rax,0x1
  4115c2:	48 8d 85 70 fd ff ff 	lea    rax,[rbp-0x290]
  4115c9:	48 89 c7             	mov    rdi,rax
  4115cc:	b8 00 00 00 00       	mov    eax,0x0
  4115d1:	e8 8d 0e 00 00       	call   412463 <db_query_store_result>
  4115d6:	48 89 45 b0          	mov    QWORD PTR [rbp-0x50],rax
  4115da:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  4115de:	48 89 c7             	mov    rdi,rax
  4115e1:	e8 05 0c 00 00       	call   4121eb <db_num_rows>
  4115e6:	85 c0                	test   eax,eax
  4115e8:	7f 1f                	jg     411609 <auto_ussd_check+0x113>
  4115ea:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  4115ed:	89 05 f9 81 20 00    	mov    DWORD PTR [rip+0x2081f9],eax        # 6197ec <auto_check_time>
  4115f3:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  4115f7:	48 89 c7             	mov    rdi,rax
  4115fa:	e8 3c 0c 00 00       	call   41223b <db_free_result>
  4115ff:	b8 3e 00 00 00       	mov    eax,0x3e
  411604:	e9 54 08 00 00       	jmp    411e5d <auto_ussd_check+0x967>
  411609:	e9 1a 08 00 00       	jmp    411e28 <auto_ussd_check+0x932>
  41160e:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411612:	48 83 c0 60          	add    rax,0x60
  411616:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411619:	48 89 c7             	mov    rdi,rax
  41161c:	e8 0f 04 ff ff       	call   401a30 <atoi@plt>
  411621:	89 45 a4             	mov    DWORD PTR [rbp-0x5c],eax
  411624:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411628:	48 83 c0 68          	add    rax,0x68
  41162c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41162f:	48 89 c7             	mov    rdi,rax
  411632:	e8 f9 03 ff ff       	call   401a30 <atoi@plt>
  411637:	89 45 a0             	mov    DWORD PTR [rbp-0x60],eax
  41163a:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  41163e:	48 83 c0 58          	add    rax,0x58
  411642:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411645:	48 89 c7             	mov    rdi,rax
  411648:	e8 e3 03 ff ff       	call   401a30 <atoi@plt>
  41164d:	89 45 9c             	mov    DWORD PTR [rbp-0x64],eax
  411650:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411654:	48 83 c0 70          	add    rax,0x70
  411658:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41165b:	48 89 c7             	mov    rdi,rax
  41165e:	e8 cd 03 ff ff       	call   401a30 <atoi@plt>
  411663:	89 45 98             	mov    DWORD PTR [rbp-0x68],eax
  411666:	8b 45 a4             	mov    eax,DWORD PTR [rbp-0x5c]
  411669:	3b 45 bc             	cmp    eax,DWORD PTR [rbp-0x44]
  41166c:	76 11                	jbe    41167f <auto_ussd_check+0x189>
  41166e:	83 7d 9c 00          	cmp    DWORD PTR [rbp-0x64],0x0
  411672:	74 06                	je     41167a <auto_ussd_check+0x184>
  411674:	83 7d 9c 01          	cmp    DWORD PTR [rbp-0x64],0x1
  411678:	75 05                	jne    41167f <auto_ussd_check+0x189>
  41167a:	e9 a9 07 00 00       	jmp    411e28 <auto_ussd_check+0x932>
  41167f:	8b 45 a0             	mov    eax,DWORD PTR [rbp-0x60]
  411682:	3b 45 bc             	cmp    eax,DWORD PTR [rbp-0x44]
  411685:	76 0b                	jbe    411692 <auto_ussd_check+0x19c>
  411687:	83 7d 9c 02          	cmp    DWORD PTR [rbp-0x64],0x2
  41168b:	75 05                	jne    411692 <auto_ussd_check+0x19c>
  41168d:	e9 96 07 00 00       	jmp    411e28 <auto_ussd_check+0x932>
  411692:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411696:	48 83 c0 10          	add    rax,0x10
  41169a:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41169d:	48 89 c7             	mov    rdi,rax
  4116a0:	e8 8b 03 ff ff       	call   401a30 <atoi@plt>
  4116a5:	89 45 94             	mov    DWORD PTR [rbp-0x6c],eax
  4116a8:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4116ac:	48 83 c0 38          	add    rax,0x38
  4116b0:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4116b3:	48 89 c7             	mov    rdi,rax
  4116b6:	e8 75 03 ff ff       	call   401a30 <atoi@plt>
  4116bb:	89 45 90             	mov    DWORD PTR [rbp-0x70],eax
  4116be:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4116c2:	48 83 c0 20          	add    rax,0x20
  4116c6:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4116c9:	48 89 c7             	mov    rdi,rax
  4116cc:	e8 5f 03 ff ff       	call   401a30 <atoi@plt>
  4116d1:	89 45 8c             	mov    DWORD PTR [rbp-0x74],eax
  4116d4:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4116d8:	48 83 c0 30          	add    rax,0x30
  4116dc:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  4116df:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4116e3:	48 83 c0 28          	add    rax,0x28
  4116e7:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4116ea:	8b 75 94             	mov    esi,DWORD PTR [rbp-0x6c]
  4116ed:	8b 4d 90             	mov    ecx,DWORD PTR [rbp-0x70]
  4116f0:	48 89 54 24 10       	mov    QWORD PTR [rsp+0x10],rdx
  4116f5:	48 89 44 24 08       	mov    QWORD PTR [rsp+0x8],rax
  4116fa:	8b 45 8c             	mov    eax,DWORD PTR [rbp-0x74]
  4116fd:	89 04 24             	mov    DWORD PTR [rsp],eax
  411700:	41 89 f1             	mov    r9d,esi
  411703:	41 89 c8             	mov    r8d,ecx
  411706:	b9 0b 65 41 00       	mov    ecx,0x41650b
  41170b:	ba 3e 04 00 00       	mov    edx,0x43e
  411710:	be 5f 54 41 00       	mov    esi,0x41545f
  411715:	bf e0 68 41 00       	mov    edi,0x4168e0
  41171a:	b8 00 00 00 00       	mov    eax,0x0
  41171f:	e8 d4 ac ff ff       	call   40c3f8 <dlog>
  411724:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411728:	48 8b 18             	mov    rbx,QWORD PTR [rax]
  41172b:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  41172f:	48 83 c0 08          	add    rax,0x8
  411733:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411736:	48 89 c7             	mov    rdi,rax
  411739:	e8 f2 02 ff ff       	call   401a30 <atoi@plt>
  41173e:	c1 e0 02             	shl    eax,0x2
  411741:	89 c2                	mov    edx,eax
  411743:	c1 e2 04             	shl    edx,0x4
  411746:	29 c2                	sub    edx,eax
  411748:	89 d0                	mov    eax,edx
  41174a:	89 c2                	mov    edx,eax
  41174c:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  41174f:	01 c2                	add    edx,eax
  411751:	48 8d 85 70 fd ff ff 	lea    rax,[rbp-0x290]
  411758:	48 89 d9             	mov    rcx,rbx
  41175b:	be 28 65 41 00       	mov    esi,0x416528
  411760:	48 89 c7             	mov    rdi,rax
  411763:	b8 00 00 00 00       	mov    eax,0x0
  411768:	e8 83 ff fe ff       	call   4016f0 <sprintf@plt>
  41176d:	48 8d 85 70 fd ff ff 	lea    rax,[rbp-0x290]
  411774:	48 89 c7             	mov    rdi,rax
  411777:	b8 00 00 00 00       	mov    eax,0x0
  41177c:	e8 ee 0a 00 00       	call   41226f <db_query>
  411781:	83 7d 90 00          	cmp    DWORD PTR [rbp-0x70],0x0
  411785:	75 1e                	jne    4117a5 <auto_ussd_check+0x2af>
  411787:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  41178a:	48 8d 85 70 fd ff ff 	lea    rax,[rbp-0x290]
  411791:	be 70 65 41 00       	mov    esi,0x416570
  411796:	48 89 c7             	mov    rdi,rax
  411799:	b8 00 00 00 00       	mov    eax,0x0
  41179e:	e8 4d ff fe ff       	call   4016f0 <sprintf@plt>
  4117a3:	eb 1f                	jmp    4117c4 <auto_ussd_check+0x2ce>
  4117a5:	8b 4d 90             	mov    ecx,DWORD PTR [rbp-0x70]
  4117a8:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  4117ab:	48 8d 85 70 fd ff ff 	lea    rax,[rbp-0x290]
  4117b2:	be e8 65 41 00       	mov    esi,0x4165e8
  4117b7:	48 89 c7             	mov    rdi,rax
  4117ba:	b8 00 00 00 00       	mov    eax,0x0
  4117bf:	e8 2c ff fe ff       	call   4016f0 <sprintf@plt>
  4117c4:	48 8d 85 70 fd ff ff 	lea    rax,[rbp-0x290]
  4117cb:	48 89 c7             	mov    rdi,rax
  4117ce:	b8 00 00 00 00       	mov    eax,0x0
  4117d3:	e8 8b 0c 00 00       	call   412463 <db_query_store_result>
  4117d8:	48 89 45 80          	mov    QWORD PTR [rbp-0x80],rax
  4117dc:	e9 1a 06 00 00       	jmp    411dfb <auto_ussd_check+0x905>
  4117e1:	8b 45 8c             	mov    eax,DWORD PTR [rbp-0x74]
  4117e4:	41 89 c0             	mov    r8d,eax
  4117e7:	b9 ab 63 41 00       	mov    ecx,0x4163ab
  4117ec:	ba 47 04 00 00       	mov    edx,0x447
  4117f1:	be 5f 54 41 00       	mov    esi,0x41545f
  4117f6:	bf e0 68 41 00       	mov    edi,0x4168e0
  4117fb:	b8 00 00 00 00       	mov    eax,0x0
  411800:	e8 f3 ab ff ff       	call   40c3f8 <dlog>
  411805:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411809:	48 83 c0 58          	add    rax,0x58
  41180d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411810:	48 89 c7             	mov    rdi,rax
  411813:	e8 18 02 ff ff       	call   401a30 <atoi@plt>
  411818:	83 f8 03             	cmp    eax,0x3
  41181b:	0f 85 59 01 00 00    	jne    41197a <auto_ussd_check+0x484>
  411821:	48 8b 05 20 6c 20 00 	mov    rax,QWORD PTR [rip+0x206c20]        # 618448 <auto_recharge_head>
  411828:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  41182c:	b9 8f 57 41 00       	mov    ecx,0x41578f
  411831:	ba 4a 04 00 00       	mov    edx,0x44a
  411836:	be 5f 54 41 00       	mov    esi,0x41545f
  41183b:	bf e0 68 41 00       	mov    edi,0x4168e0
  411840:	b8 00 00 00 00       	mov    eax,0x0
  411845:	e8 ae ab ff ff       	call   40c3f8 <dlog>
  41184a:	e9 1b 01 00 00       	jmp    41196a <auto_ussd_check+0x474>
  41184f:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  411853:	8b 98 34 07 00 00    	mov    ebx,DWORD PTR [rax+0x734]
  411859:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  41185d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411860:	48 89 c7             	mov    rdi,rax
  411863:	e8 c8 01 ff ff       	call   401a30 <atoi@plt>
  411868:	39 c3                	cmp    ebx,eax
  41186a:	0f 85 eb 00 00 00    	jne    41195b <auto_ussd_check+0x465>
  411870:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411877:	48 83 c0 28          	add    rax,0x28
  41187b:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41187e:	48 89 c7             	mov    rdi,rax
  411881:	e8 aa 01 ff ff       	call   401a30 <atoi@plt>
  411886:	85 c0                	test   eax,eax
  411888:	0f 88 cd 00 00 00    	js     41195b <auto_ussd_check+0x465>
  41188e:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411895:	48 83 c0 28          	add    rax,0x28
  411899:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41189c:	48 89 c7             	mov    rdi,rax
  41189f:	e8 8c 01 ff ff       	call   401a30 <atoi@plt>
  4118a4:	3b 45 98             	cmp    eax,DWORD PTR [rbp-0x68]
  4118a7:	0f 8d ae 00 00 00    	jge    41195b <auto_ussd_check+0x465>
  4118ad:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4118b1:	44 8b a0 f0 06 00 00 	mov    r12d,DWORD PTR [rax+0x6f0]
  4118b8:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4118bc:	4c 8d b8 08 06 00 00 	lea    r15,[rax+0x608]
  4118c3:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4118c7:	4c 8d b0 64 03 00 00 	lea    r14,[rax+0x364]
  4118ce:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4118d2:	4c 8d a8 24 03 00 00 	lea    r13,[rax+0x324]
  4118d9:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4118dd:	48 05 f1 01 00 00    	add    rax,0x1f1
  4118e3:	48 89 85 68 fd ff ff 	mov    QWORD PTR [rbp-0x298],rax
  4118ea:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  4118ee:	48 8d 98 50 01 00 00 	lea    rbx,[rax+0x150]
  4118f5:	48 89 9d 60 fd ff ff 	mov    QWORD PTR [rbp-0x2a0],rbx
  4118fc:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  411900:	8b 98 20 03 00 00    	mov    ebx,DWORD PTR [rax+0x320]
  411906:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  41190d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411910:	48 89 c7             	mov    rdi,rax
  411913:	e8 18 01 ff ff       	call   401a30 <atoi@plt>
  411918:	89 c6                	mov    esi,eax
  41191a:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41191e:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [rax+0x31c]
  411924:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  411927:	c7 44 24 20 00 00 00 	mov    DWORD PTR [rsp+0x20],0x0
  41192e:	00 
  41192f:	44 89 64 24 18       	mov    DWORD PTR [rsp+0x18],r12d
  411934:	4c 89 7c 24 10       	mov    QWORD PTR [rsp+0x10],r15
  411939:	4c 89 74 24 08       	mov    QWORD PTR [rsp+0x8],r14
  41193e:	4c 89 2c 24          	mov    QWORD PTR [rsp],r13
  411942:	4c 8b 8d 68 fd ff ff 	mov    r9,QWORD PTR [rbp-0x298]
  411949:	4c 8b 85 60 fd ff ff 	mov    r8,QWORD PTR [rbp-0x2a0]
  411950:	89 d9                	mov    ecx,ebx
  411952:	89 c7                	mov    edi,eax
  411954:	e8 cb af ff ff       	call   40c924 <do_recharge>
  411959:	eb 1a                	jmp    411975 <auto_ussd_check+0x47f>
  41195b:	48 8b 45 c8          	mov    rax,QWORD PTR [rbp-0x38]
  41195f:	48 8b 80 30 04 00 00 	mov    rax,QWORD PTR [rax+0x430]
  411966:	48 89 45 c8          	mov    QWORD PTR [rbp-0x38],rax
  41196a:	48 83 7d c8 00       	cmp    QWORD PTR [rbp-0x38],0x0
  41196f:	0f 85 da fe ff ff    	jne    41184f <auto_ussd_check+0x359>
  411975:	e9 81 04 00 00       	jmp    411dfb <auto_ussd_check+0x905>
  41197a:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  41197e:	48 83 c0 58          	add    rax,0x58
  411982:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411985:	48 89 c7             	mov    rdi,rax
  411988:	e8 a3 00 ff ff       	call   401a30 <atoi@plt>
  41198d:	83 f8 02             	cmp    eax,0x2
  411990:	0f 85 40 01 00 00    	jne    411ad6 <auto_ussd_check+0x5e0>
  411996:	48 8b 05 ab 6a 20 00 	mov    rax,QWORD PTR [rip+0x206aab]        # 618448 <auto_recharge_head>
  41199d:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  4119a1:	b9 8f 57 41 00       	mov    ecx,0x41578f
  4119a6:	ba 55 04 00 00       	mov    edx,0x455
  4119ab:	be 5f 54 41 00       	mov    esi,0x41545f
  4119b0:	bf e0 68 41 00       	mov    edi,0x4168e0
  4119b5:	b8 00 00 00 00       	mov    eax,0x0
  4119ba:	e8 39 aa ff ff       	call   40c3f8 <dlog>
  4119bf:	e9 02 01 00 00       	jmp    411ac6 <auto_ussd_check+0x5d0>
  4119c4:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4119c8:	8b 98 34 07 00 00    	mov    ebx,DWORD PTR [rax+0x734]
  4119ce:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  4119d2:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4119d5:	48 89 c7             	mov    rdi,rax
  4119d8:	e8 53 00 ff ff       	call   401a30 <atoi@plt>
  4119dd:	39 c3                	cmp    ebx,eax
  4119df:	0f 85 d2 00 00 00    	jne    411ab7 <auto_ussd_check+0x5c1>
  4119e5:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4119e9:	44 8b a0 f0 06 00 00 	mov    r12d,DWORD PTR [rax+0x6f0]
  4119f0:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4119f4:	4c 8d b8 08 06 00 00 	lea    r15,[rax+0x608]
  4119fb:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  4119ff:	4c 8d b0 64 03 00 00 	lea    r14,[rax+0x364]
  411a06:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  411a0a:	4c 8d a8 24 03 00 00 	lea    r13,[rax+0x324]
  411a11:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  411a15:	48 05 f1 01 00 00    	add    rax,0x1f1
  411a1b:	48 89 85 68 fd ff ff 	mov    QWORD PTR [rbp-0x298],rax
  411a22:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  411a26:	48 8d 98 50 01 00 00 	lea    rbx,[rax+0x150]
  411a2d:	48 89 9d 60 fd ff ff 	mov    QWORD PTR [rbp-0x2a0],rbx
  411a34:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  411a38:	8b 98 20 03 00 00    	mov    ebx,DWORD PTR [rax+0x320]
  411a3e:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411a45:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411a48:	48 89 c7             	mov    rdi,rax
  411a4b:	e8 e0 ff fe ff       	call   401a30 <atoi@plt>
  411a50:	89 c6                	mov    esi,eax
  411a52:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  411a56:	8b 80 1c 03 00 00    	mov    eax,DWORD PTR [rax+0x31c]
  411a5c:	8b 55 94             	mov    edx,DWORD PTR [rbp-0x6c]
  411a5f:	c7 44 24 20 00 00 00 	mov    DWORD PTR [rsp+0x20],0x0
  411a66:	00 
  411a67:	44 89 64 24 18       	mov    DWORD PTR [rsp+0x18],r12d
  411a6c:	4c 89 7c 24 10       	mov    QWORD PTR [rsp+0x10],r15
  411a71:	4c 89 74 24 08       	mov    QWORD PTR [rsp+0x8],r14
  411a76:	4c 89 2c 24          	mov    QWORD PTR [rsp],r13
  411a7a:	4c 8b 8d 68 fd ff ff 	mov    r9,QWORD PTR [rbp-0x298]
  411a81:	4c 8b 85 60 fd ff ff 	mov    r8,QWORD PTR [rbp-0x2a0]
  411a88:	89 d9                	mov    ecx,ebx
  411a8a:	89 c7                	mov    edi,eax
  411a8c:	e8 93 ae ff ff       	call   40c924 <do_recharge>
  411a91:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411a95:	48 83 c0 78          	add    rax,0x78
  411a99:	48 8b 18             	mov    rbx,QWORD PTR [rax]
  411a9c:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411aa0:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411aa3:	48 89 c7             	mov    rdi,rax
  411aa6:	e8 85 ff fe ff       	call   401a30 <atoi@plt>
  411aab:	48 89 de             	mov    rsi,rbx
  411aae:	89 c7                	mov    edi,eax
  411ab0:	e8 f3 c7 ff ff       	call   40e2a8 <update_next_fixed_time>
  411ab5:	eb 1a                	jmp    411ad1 <auto_ussd_check+0x5db>
  411ab7:	48 8b 45 c0          	mov    rax,QWORD PTR [rbp-0x40]
  411abb:	48 8b 80 30 04 00 00 	mov    rax,QWORD PTR [rax+0x430]
  411ac2:	48 89 45 c0          	mov    QWORD PTR [rbp-0x40],rax
  411ac6:	48 83 7d c0 00       	cmp    QWORD PTR [rbp-0x40],0x0
  411acb:	0f 85 f3 fe ff ff    	jne    4119c4 <auto_ussd_check+0x4ce>
  411ad1:	e9 25 03 00 00       	jmp    411dfb <auto_ussd_check+0x905>
  411ad6:	83 7d 8c 01          	cmp    DWORD PTR [rbp-0x74],0x1
  411ada:	0f 8e 84 01 00 00    	jle    411c64 <auto_ussd_check+0x76e>
  411ae0:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411ae4:	48 83 c0 48          	add    rax,0x48
  411ae8:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411aeb:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  411aee:	84 c0                	test   al,al
  411af0:	0f 84 6e 01 00 00    	je     411c64 <auto_ussd_check+0x76e>
  411af6:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411afa:	48 83 c0 50          	add    rax,0x50
  411afe:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411b01:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  411b04:	84 c0                	test   al,al
  411b06:	0f 84 58 01 00 00    	je     411c64 <auto_ussd_check+0x76e>
  411b0c:	b9 6b 66 41 00       	mov    ecx,0x41666b
  411b11:	ba 61 04 00 00       	mov    edx,0x461
  411b16:	be 5f 54 41 00       	mov    esi,0x41545f
  411b1b:	bf e0 68 41 00       	mov    edi,0x4168e0
  411b20:	b8 00 00 00 00       	mov    eax,0x0
  411b25:	e8 ce a8 ff ff       	call   40c3f8 <dlog>
  411b2a:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411b2e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411b31:	48 89 c7             	mov    rdi,rax
  411b34:	e8 f7 fe fe ff       	call   401a30 <atoi@plt>
  411b39:	41 89 c5             	mov    r13d,eax
  411b3c:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411b40:	48 83 c0 50          	add    rax,0x50
  411b44:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411b47:	48 89 85 68 fd ff ff 	mov    QWORD PTR [rbp-0x298],rax
  411b4e:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411b52:	48 83 c0 48          	add    rax,0x48
  411b56:	4c 8b 38             	mov    r15,QWORD PTR [rax]
  411b59:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411b5d:	48 83 c0 40          	add    rax,0x40
  411b61:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411b64:	48 89 c7             	mov    rdi,rax
  411b67:	e8 c4 fe fe ff       	call   401a30 <atoi@plt>
  411b6c:	41 89 c4             	mov    r12d,eax
  411b6f:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411b76:	48 83 c0 18          	add    rax,0x18
  411b7a:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411b7d:	48 89 c7             	mov    rdi,rax
  411b80:	e8 ab fe fe ff       	call   401a30 <atoi@plt>
  411b85:	89 c3                	mov    ebx,eax
  411b87:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411b8e:	48 83 c0 10          	add    rax,0x10
  411b92:	48 8b 08             	mov    rcx,QWORD PTR [rax]
  411b95:	48 89 8d 60 fd ff ff 	mov    QWORD PTR [rbp-0x2a0],rcx
  411b9c:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411ba0:	48 83 c0 10          	add    rax,0x10
  411ba4:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411ba7:	48 89 c7             	mov    rdi,rax
  411baa:	e8 81 fe fe ff       	call   401a30 <atoi@plt>
  411baf:	41 89 c6             	mov    r14d,eax
  411bb2:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411bb9:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411bbc:	48 89 c7             	mov    rdi,rax
  411bbf:	e8 6c fe fe ff       	call   401a30 <atoi@plt>
  411bc4:	89 c1                	mov    ecx,eax
  411bc6:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411bcd:	48 83 c0 20          	add    rax,0x20
  411bd1:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  411bd4:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411bdb:	48 83 c0 08          	add    rax,0x8
  411bdf:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  411be2:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411be6:	48 83 c0 18          	add    rax,0x18
  411bea:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411bed:	44 89 6c 24 60       	mov    DWORD PTR [rsp+0x60],r13d
  411bf2:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  411bf9:	00 
  411bfa:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  411c01:	00 
  411c02:	48 8b bd 68 fd ff ff 	mov    rdi,QWORD PTR [rbp-0x298]
  411c09:	48 89 7c 24 48       	mov    QWORD PTR [rsp+0x48],rdi
  411c0e:	4c 89 7c 24 40       	mov    QWORD PTR [rsp+0x40],r15
  411c13:	44 89 64 24 38       	mov    DWORD PTR [rsp+0x38],r12d
  411c18:	8b 7d 90             	mov    edi,DWORD PTR [rbp-0x70]
  411c1b:	89 7c 24 30          	mov    DWORD PTR [rsp+0x30],edi
  411c1f:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  411c26:	41 00 
  411c28:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  411c2f:	41 00 
  411c31:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  411c38:	00 
  411c39:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  411c40:	41 00 
  411c42:	c7 44 24 08 01 00 00 	mov    DWORD PTR [rsp+0x8],0x1
  411c49:	00 
  411c4a:	89 1c 24             	mov    DWORD PTR [rsp],ebx
  411c4d:	4c 8b 8d 60 fd ff ff 	mov    r9,QWORD PTR [rbp-0x2a0]
  411c54:	45 89 f0             	mov    r8d,r14d
  411c57:	48 89 c7             	mov    rdi,rax
  411c5a:	e8 e7 eb ff ff       	call   410846 <auto_ussd_calloc>
  411c5f:	e9 97 01 00 00       	jmp    411dfb <auto_ussd_check+0x905>
  411c64:	83 7d 8c 00          	cmp    DWORD PTR [rbp-0x74],0x0
  411c68:	74 0a                	je     411c74 <auto_ussd_check+0x77e>
  411c6a:	83 7d 8c 01          	cmp    DWORD PTR [rbp-0x74],0x1
  411c6e:	0f 8e 2e 01 00 00    	jle    411da2 <auto_ussd_check+0x8ac>
  411c74:	b9 76 66 41 00       	mov    ecx,0x416676
  411c79:	ba 65 04 00 00       	mov    edx,0x465
  411c7e:	be 5f 54 41 00       	mov    esi,0x41545f
  411c83:	bf e0 68 41 00       	mov    edi,0x4168e0
  411c88:	b8 00 00 00 00       	mov    eax,0x0
  411c8d:	e8 66 a7 ff ff       	call   40c3f8 <dlog>
  411c92:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411c96:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411c99:	48 89 c7             	mov    rdi,rax
  411c9c:	e8 8f fd fe ff       	call   401a30 <atoi@plt>
  411ca1:	41 89 c5             	mov    r13d,eax
  411ca4:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411ca8:	48 83 c0 40          	add    rax,0x40
  411cac:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411caf:	48 89 c7             	mov    rdi,rax
  411cb2:	e8 79 fd fe ff       	call   401a30 <atoi@plt>
  411cb7:	41 89 c4             	mov    r12d,eax
  411cba:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411cc1:	48 83 c0 18          	add    rax,0x18
  411cc5:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411cc8:	48 89 c7             	mov    rdi,rax
  411ccb:	e8 60 fd fe ff       	call   401a30 <atoi@plt>
  411cd0:	89 c3                	mov    ebx,eax
  411cd2:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411cd9:	48 83 c0 10          	add    rax,0x10
  411cdd:	4c 8b 38             	mov    r15,QWORD PTR [rax]
  411ce0:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411ce4:	48 83 c0 10          	add    rax,0x10
  411ce8:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411ceb:	48 89 c7             	mov    rdi,rax
  411cee:	e8 3d fd fe ff       	call   401a30 <atoi@plt>
  411cf3:	41 89 c6             	mov    r14d,eax
  411cf6:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411cfd:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411d00:	48 89 c7             	mov    rdi,rax
  411d03:	e8 28 fd fe ff       	call   401a30 <atoi@plt>
  411d08:	89 c1                	mov    ecx,eax
  411d0a:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411d11:	48 83 c0 20          	add    rax,0x20
  411d15:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  411d18:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411d1f:	48 83 c0 08          	add    rax,0x8
  411d23:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  411d26:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411d2a:	48 83 c0 18          	add    rax,0x18
  411d2e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411d31:	44 89 6c 24 60       	mov    DWORD PTR [rsp+0x60],r13d
  411d36:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  411d3d:	00 
  411d3e:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  411d45:	00 
  411d46:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  411d4d:	00 00 
  411d4f:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  411d56:	00 00 
  411d58:	44 89 64 24 38       	mov    DWORD PTR [rsp+0x38],r12d
  411d5d:	8b 7d 90             	mov    edi,DWORD PTR [rbp-0x70]
  411d60:	89 7c 24 30          	mov    DWORD PTR [rsp+0x30],edi
  411d64:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  411d6b:	41 00 
  411d6d:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  411d74:	41 00 
  411d76:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  411d7d:	00 
  411d7e:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  411d85:	41 00 
  411d87:	c7 44 24 08 01 00 00 	mov    DWORD PTR [rsp+0x8],0x1
  411d8e:	00 
  411d8f:	89 1c 24             	mov    DWORD PTR [rsp],ebx
  411d92:	4d 89 f9             	mov    r9,r15
  411d95:	45 89 f0             	mov    r8d,r14d
  411d98:	48 89 c7             	mov    rdi,rax
  411d9b:	e8 a6 ea ff ff       	call   410846 <auto_ussd_calloc>
  411da0:	eb 59                	jmp    411dfb <auto_ussd_check+0x905>
  411da2:	b9 c7 63 41 00       	mov    ecx,0x4163c7
  411da7:	ba 6a 04 00 00       	mov    edx,0x46a
  411dac:	be 5f 54 41 00       	mov    esi,0x41545f
  411db1:	bf e0 68 41 00       	mov    edi,0x4168e0
  411db6:	b8 00 00 00 00       	mov    eax,0x0
  411dbb:	e8 38 a6 ff ff       	call   40c3f8 <dlog>
  411dc0:	48 8b 85 78 ff ff ff 	mov    rax,QWORD PTR [rbp-0x88]
  411dc7:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411dca:	48 89 c7             	mov    rdi,rax
  411dcd:	e8 5e fc fe ff       	call   401a30 <atoi@plt>
  411dd2:	89 c2                	mov    edx,eax
  411dd4:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411dd8:	48 83 c0 28          	add    rax,0x28
  411ddc:	48 8b 30             	mov    rsi,QWORD PTR [rax]
  411ddf:	48 8b 45 a8          	mov    rax,QWORD PTR [rbp-0x58]
  411de3:	48 83 c0 30          	add    rax,0x30
  411de7:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411dea:	8b 4d 94             	mov    ecx,DWORD PTR [rbp-0x6c]
  411ded:	41 b8 00 00 00 00    	mov    r8d,0x0
  411df3:	48 89 c7             	mov    rdi,rax
  411df6:	e8 3b b3 ff ff       	call   40d136 <add_sms>
  411dfb:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  411dff:	48 89 c7             	mov    rdi,rax
  411e02:	e8 0c 04 00 00       	call   412213 <db_fetch_row>
  411e07:	48 89 85 78 ff ff ff 	mov    QWORD PTR [rbp-0x88],rax
  411e0e:	48 83 bd 78 ff ff ff 	cmp    QWORD PTR [rbp-0x88],0x0
  411e15:	00 
  411e16:	0f 85 c5 f9 ff ff    	jne    4117e1 <auto_ussd_check+0x2eb>
  411e1c:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
  411e20:	48 89 c7             	mov    rdi,rax
  411e23:	e8 13 04 00 00       	call   41223b <db_free_result>
  411e28:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  411e2c:	48 89 c7             	mov    rdi,rax
  411e2f:	e8 df 03 00 00       	call   412213 <db_fetch_row>
  411e34:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
  411e38:	48 83 7d a8 00       	cmp    QWORD PTR [rbp-0x58],0x0
  411e3d:	0f 85 cb f7 ff ff    	jne    41160e <auto_ussd_check+0x118>
  411e43:	48 8b 45 b0          	mov    rax,QWORD PTR [rbp-0x50]
  411e47:	48 89 c7             	mov    rdi,rax
  411e4a:	e8 ec 03 00 00       	call   41223b <db_free_result>
  411e4f:	8b 45 bc             	mov    eax,DWORD PTR [rbp-0x44]
  411e52:	89 05 94 79 20 00    	mov    DWORD PTR [rip+0x207994],eax        # 6197ec <auto_check_time>
  411e58:	b8 3e 00 00 00       	mov    eax,0x3e
  411e5d:	48 81 c4 e8 02 00 00 	add    rsp,0x2e8
  411e64:	5b                   	pop    rbx
  411e65:	41 5c                	pop    r12
  411e67:	41 5d                	pop    r13
  411e69:	41 5e                	pop    r14
  411e6b:	41 5f                	pop    r15
  411e6d:	5d                   	pop    rbp
  411e6e:	c3                   	ret

0000000000411e6f <get_num>:
  411e6f:	55                   	push   rbp
  411e70:	48 89 e5             	mov    rbp,rsp
  411e73:	48 81 ec 70 02 00 00 	sub    rsp,0x270
  411e7a:	89 bd 9c fd ff ff    	mov    DWORD PTR [rbp-0x264],edi
  411e80:	89 b5 98 fd ff ff    	mov    DWORD PTR [rbp-0x268],esi
  411e86:	48 89 95 90 fd ff ff 	mov    QWORD PTR [rbp-0x270],rdx
  411e8d:	48 8d b5 a0 fd ff ff 	lea    rsi,[rbp-0x260]
  411e94:	b8 00 00 00 00       	mov    eax,0x0
  411e99:	ba 08 00 00 00       	mov    edx,0x8
  411e9e:	48 89 f7             	mov    rdi,rsi
  411ea1:	48 89 d1             	mov    rcx,rdx
  411ea4:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  411ea7:	48 8b 85 90 fd ff ff 	mov    rax,QWORD PTR [rbp-0x270]
  411eae:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  411eb2:	8b 95 98 fd ff ff    	mov    edx,DWORD PTR [rbp-0x268]
  411eb8:	48 8d 85 e0 fd ff ff 	lea    rax,[rbp-0x220]
  411ebf:	be 80 66 41 00       	mov    esi,0x416680
  411ec4:	48 89 c7             	mov    rdi,rax
  411ec7:	b8 00 00 00 00       	mov    eax,0x0
  411ecc:	e8 1f f8 fe ff       	call   4016f0 <sprintf@plt>
  411ed1:	48 8d 85 e0 fd ff ff 	lea    rax,[rbp-0x220]
  411ed8:	48 89 c7             	mov    rdi,rax
  411edb:	b8 00 00 00 00       	mov    eax,0x0
  411ee0:	e8 7e 05 00 00       	call   412463 <db_query_store_result>
  411ee5:	48 89 45 e8          	mov    QWORD PTR [rbp-0x18],rax
  411ee9:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  411eed:	48 89 c7             	mov    rdi,rax
  411ef0:	e8 1e 03 00 00       	call   412213 <db_fetch_row>
  411ef5:	48 89 45 e0          	mov    QWORD PTR [rbp-0x20],rax
  411ef9:	48 83 7d e0 00       	cmp    QWORD PTR [rbp-0x20],0x0
  411efe:	0f 84 e9 00 00 00    	je     411fed <get_num+0x17e>
  411f04:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  411f08:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411f0b:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  411f0e:	84 c0                	test   al,al
  411f10:	74 42                	je     411f54 <get_num+0xe5>
  411f12:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  411f16:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  411f19:	48 8b 85 90 fd ff ff 	mov    rax,QWORD PTR [rbp-0x270]
  411f20:	48 89 d6             	mov    rsi,rdx
  411f23:	48 89 c7             	mov    rdi,rax
  411f26:	e8 d5 f7 fe ff       	call   401700 <strstr@plt>
  411f2b:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  411f2f:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  411f34:	0f 84 bf 00 00 00    	je     411ff9 <get_num+0x18a>
  411f3a:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  411f3e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411f41:	48 89 c7             	mov    rdi,rax
  411f44:	e8 17 f8 fe ff       	call   401760 <strlen@plt>
  411f49:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  411f4d:	48 01 d0             	add    rax,rdx
  411f50:	48 89 45 f0          	mov    QWORD PTR [rbp-0x10],rax
  411f54:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  411f58:	48 83 c0 08          	add    rax,0x8
  411f5c:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411f5f:	0f b6 00             	movzx  eax,BYTE PTR [rax]
  411f62:	84 c0                	test   al,al
  411f64:	74 2b                	je     411f91 <get_num+0x122>
  411f66:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  411f6a:	48 83 c0 08          	add    rax,0x8
  411f6e:	48 8b 00             	mov    rax,QWORD PTR [rax]
  411f71:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  411f75:	48 83 c2 01          	add    rdx,0x1
  411f79:	48 89 c6             	mov    rsi,rax
  411f7c:	48 89 d7             	mov    rdi,rdx
  411f7f:	e8 7c f7 fe ff       	call   401700 <strstr@plt>
  411f84:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  411f88:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  411f8d:	74 02                	je     411f91 <get_num+0x122>
  411f8f:	eb 17                	jmp    411fa8 <get_num+0x139>
  411f91:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  411f95:	48 89 c7             	mov    rdi,rax
  411f98:	e8 c3 f7 fe ff       	call   401760 <strlen@plt>
  411f9d:	48 8b 55 f0          	mov    rdx,QWORD PTR [rbp-0x10]
  411fa1:	48 01 d0             	add    rax,rdx
  411fa4:	48 89 45 f8          	mov    QWORD PTR [rbp-0x8],rax
  411fa8:	48 8b 55 f8          	mov    rdx,QWORD PTR [rbp-0x8]
  411fac:	48 8b 45 f0          	mov    rax,QWORD PTR [rbp-0x10]
  411fb0:	48 29 c2             	sub    rdx,rax
  411fb3:	48 89 d0             	mov    rax,rdx
  411fb6:	48 89 c2             	mov    rdx,rax
  411fb9:	48 8b 4d f0          	mov    rcx,QWORD PTR [rbp-0x10]
  411fbd:	48 8d 85 a0 fd ff ff 	lea    rax,[rbp-0x260]
  411fc4:	48 89 ce             	mov    rsi,rcx
  411fc7:	48 89 c7             	mov    rdi,rax
  411fca:	e8 d1 f7 fe ff       	call   4017a0 <strncpy@plt>
  411fcf:	48 8d 95 a0 fd ff ff 	lea    rdx,[rbp-0x260]
  411fd6:	8b 85 9c fd ff ff    	mov    eax,DWORD PTR [rbp-0x264]
  411fdc:	b9 00 00 00 00       	mov    ecx,0x0
  411fe1:	be b6 66 41 00       	mov    esi,0x4166b6
  411fe6:	89 c7                	mov    edi,eax
  411fe8:	e8 9c a1 ff ff       	call   40c189 <background_cmd_calloc>
  411fed:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  411ff1:	48 89 c7             	mov    rdi,rax
  411ff4:	e8 42 02 00 00       	call   41223b <db_free_result>
  411ff9:	c9                   	leave
  411ffa:	c3                   	ret

0000000000411ffb <auto_get_num_start_check>:
  411ffb:	55                   	push   rbp
  411ffc:	48 89 e5             	mov    rbp,rsp
  411fff:	41 55                	push   r13
  412001:	41 54                	push   r12
  412003:	53                   	push   rbx
  412004:	48 81 ec 88 02 00 00 	sub    rsp,0x288
  41200b:	48 89 bd c8 fd ff ff 	mov    QWORD PTR [rbp-0x238],rdi
  412012:	48 8b 95 c8 fd ff ff 	mov    rdx,QWORD PTR [rbp-0x238]
  412019:	48 8d 85 d0 fd ff ff 	lea    rax,[rbp-0x230]
  412020:	be c0 66 41 00       	mov    esi,0x4166c0
  412025:	48 89 c7             	mov    rdi,rax
  412028:	b8 00 00 00 00       	mov    eax,0x0
  41202d:	e8 be f6 fe ff       	call   4016f0 <sprintf@plt>
  412032:	48 8d 85 d0 fd ff ff 	lea    rax,[rbp-0x230]
  412039:	48 89 c7             	mov    rdi,rax
  41203c:	b8 00 00 00 00       	mov    eax,0x0
  412041:	e8 1d 04 00 00       	call   412463 <db_query_store_result>
  412046:	48 89 45 d8          	mov    QWORD PTR [rbp-0x28],rax
  41204a:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  41204e:	48 89 c7             	mov    rdi,rax
  412051:	e8 bd 01 00 00       	call   412213 <db_fetch_row>
  412056:	48 89 45 d0          	mov    QWORD PTR [rbp-0x30],rax
  41205a:	48 83 7d d0 00       	cmp    QWORD PTR [rbp-0x30],0x0
  41205f:	0f 84 22 01 00 00    	je     412187 <auto_get_num_start_check+0x18c>
  412065:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  412069:	48 83 c0 38          	add    rax,0x38
  41206d:	48 8b 00             	mov    rax,QWORD PTR [rax]
  412070:	48 89 c7             	mov    rdi,rax
  412073:	e8 b8 f9 fe ff       	call   401a30 <atoi@plt>
  412078:	83 f8 04             	cmp    eax,0x4
  41207b:	0f 8f f3 00 00 00    	jg     412174 <auto_get_num_start_check+0x179>
  412081:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  412085:	48 83 c0 18          	add    rax,0x18
  412089:	48 8b 00             	mov    rax,QWORD PTR [rax]
  41208c:	48 89 c7             	mov    rdi,rax
  41208f:	e8 9c f9 fe ff       	call   401a30 <atoi@plt>
  412094:	89 c3                	mov    ebx,eax
  412096:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  41209a:	48 83 c0 10          	add    rax,0x10
  41209e:	4c 8b 28             	mov    r13,QWORD PTR [rax]
  4120a1:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4120a5:	48 83 c0 28          	add    rax,0x28
  4120a9:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4120ac:	48 89 c7             	mov    rdi,rax
  4120af:	e8 7c f9 fe ff       	call   401a30 <atoi@plt>
  4120b4:	41 89 c4             	mov    r12d,eax
  4120b7:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4120bb:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4120be:	48 89 c7             	mov    rdi,rax
  4120c1:	e8 6a f9 fe ff       	call   401a30 <atoi@plt>
  4120c6:	89 c1                	mov    ecx,eax
  4120c8:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4120cc:	48 83 c0 20          	add    rax,0x20
  4120d0:	48 8b 10             	mov    rdx,QWORD PTR [rax]
  4120d3:	48 8b 45 d0          	mov    rax,QWORD PTR [rbp-0x30]
  4120d7:	48 83 c0 30          	add    rax,0x30
  4120db:	48 8b 00             	mov    rax,QWORD PTR [rax]
  4120de:	48 8b b5 c8 fd ff ff 	mov    rsi,QWORD PTR [rbp-0x238]
  4120e5:	c7 44 24 60 00 00 00 	mov    DWORD PTR [rsp+0x60],0x0
  4120ec:	00 
  4120ed:	c7 44 24 58 00 00 00 	mov    DWORD PTR [rsp+0x58],0x0
  4120f4:	00 
  4120f5:	c7 44 24 50 00 00 00 	mov    DWORD PTR [rsp+0x50],0x0
  4120fc:	00 
  4120fd:	48 c7 44 24 48 00 00 	mov    QWORD PTR [rsp+0x48],0x0
  412104:	00 00 
  412106:	48 c7 44 24 40 00 00 	mov    QWORD PTR [rsp+0x40],0x0
  41210d:	00 00 
  41210f:	c7 44 24 38 00 00 00 	mov    DWORD PTR [rsp+0x38],0x0
  412116:	00 
  412117:	c7 44 24 30 00 00 00 	mov    DWORD PTR [rsp+0x30],0x0
  41211e:	00 
  41211f:	48 c7 44 24 28 8f 57 	mov    QWORD PTR [rsp+0x28],0x41578f
  412126:	41 00 
  412128:	48 c7 44 24 20 8f 57 	mov    QWORD PTR [rsp+0x20],0x41578f
  41212f:	41 00 
  412131:	c7 44 24 18 00 00 00 	mov    DWORD PTR [rsp+0x18],0x0
  412138:	00 
  412139:	48 c7 44 24 10 8f 57 	mov    QWORD PTR [rsp+0x10],0x41578f
  412140:	41 00 
  412142:	c7 44 24 08 08 00 00 	mov    DWORD PTR [rsp+0x8],0x8
  412149:	00 
  41214a:	89 1c 24             	mov    DWORD PTR [rsp],ebx
  41214d:	4d 89 e9             	mov    r9,r13
  412150:	45 89 e0             	mov    r8d,r12d
  412153:	48 89 c7             	mov    rdi,rax
  412156:	e8 eb e6 ff ff       	call   410846 <auto_ussd_calloc>
  41215b:	48 8b 85 c8 fd ff ff 	mov    rax,QWORD PTR [rbp-0x238]
  412162:	48 89 c6             	mov    rsi,rax
  412165:	bf 98 67 41 00       	mov    edi,0x416798
  41216a:	b8 00 00 00 00       	mov    eax,0x0
  41216f:	e8 fb 00 00 00       	call   41226f <db_query>
  412174:	48 8b 45 d8          	mov    rax,QWORD PTR [rbp-0x28]
  412178:	48 89 c7             	mov    rdi,rax
  41217b:	e8 bb 00 00 00       	call   41223b <db_free_result>
  412180:	b8 00 00 00 00       	mov    eax,0x0
  412185:	eb 05                	jmp    41218c <auto_get_num_start_check+0x191>
  412187:	b8 ff ff ff ff       	mov    eax,0xffffffff
  41218c:	48 81 c4 88 02 00 00 	add    rsp,0x288
  412193:	5b                   	pop    rbx
  412194:	41 5c                	pop    r12
  412196:	41 5d                	pop    r13
  412198:	5d                   	pop    rbp
  412199:	c3                   	ret
  41219a:	66 90                	xchg   ax,ax

000000000041219c <db_escape_string>:
  41219c:	55                   	push   rbp
  41219d:	48 89 e5             	mov    rbp,rsp
  4121a0:	53                   	push   rbx
  4121a1:	48 83 ec 18          	sub    rsp,0x18
  4121a5:	48 89 7d e8          	mov    QWORD PTR [rbp-0x18],rdi
  4121a9:	48 89 75 e0          	mov    QWORD PTR [rbp-0x20],rsi
  4121ad:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4121b1:	48 89 c7             	mov    rdi,rax
  4121b4:	e8 a7 f5 fe ff       	call   401760 <strlen@plt>
  4121b9:	48 89 c3             	mov    rbx,rax
  4121bc:	48 8b 45 e8          	mov    rax,QWORD PTR [rbp-0x18]
  4121c0:	48 89 c7             	mov    rdi,rax
  4121c3:	e8 98 f5 fe ff       	call   401760 <strlen@plt>
  4121c8:	48 8b 55 e8          	mov    rdx,QWORD PTR [rbp-0x18]
  4121cc:	48 8d 34 10          	lea    rsi,[rax+rdx*1]
  4121d0:	48 8b 45 e0          	mov    rax,QWORD PTR [rbp-0x20]
  4121d4:	48 89 d9             	mov    rcx,rbx
  4121d7:	48 89 c2             	mov    rdx,rax
  4121da:	bf 00 98 61 00       	mov    edi,0x619800
  4121df:	e8 ac f8 fe ff       	call   401a90 <mysql_real_escape_string@plt>
  4121e4:	48 83 c4 18          	add    rsp,0x18
  4121e8:	5b                   	pop    rbx
  4121e9:	5d                   	pop    rbp
  4121ea:	c3                   	ret

00000000004121eb <db_num_rows>:
  4121eb:	55                   	push   rbp
  4121ec:	48 89 e5             	mov    rbp,rsp
  4121ef:	48 83 ec 10          	sub    rsp,0x10
  4121f3:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  4121f7:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  4121fc:	74 0e                	je     41220c <db_num_rows+0x21>
  4121fe:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  412202:	48 89 c7             	mov    rdi,rax
  412205:	e8 c6 f6 fe ff       	call   4018d0 <mysql_num_rows@plt>
  41220a:	eb 05                	jmp    412211 <db_num_rows+0x26>
  41220c:	b8 00 00 00 00       	mov    eax,0x0
  412211:	c9                   	leave
  412212:	c3                   	ret

0000000000412213 <db_fetch_row>:
  412213:	55                   	push   rbp
  412214:	48 89 e5             	mov    rbp,rsp
  412217:	48 83 ec 10          	sub    rsp,0x10
  41221b:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  41221f:	48 83 7d f8 00       	cmp    QWORD PTR [rbp-0x8],0x0
  412224:	74 0e                	je     412234 <db_fetch_row+0x21>
  412226:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  41222a:	48 89 c7             	mov    rdi,rax
  41222d:	e8 ce f8 fe ff       	call   401b00 <mysql_fetch_row@plt>
  412232:	eb 05                	jmp    412239 <db_fetch_row+0x26>
  412234:	b8 00 00 00 00       	mov    eax,0x0
  412239:	c9                   	leave
  41223a:	c3                   	ret

000000000041223b <db_free_result>:
  41223b:	55                   	push   rbp
  41223c:	48 89 e5             	mov    rbp,rsp
  41223f:	48 83 ec 10          	sub    rsp,0x10
  412243:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  412247:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  41224b:	48 89 c7             	mov    rdi,rax
  41224e:	e8 dd f8 fe ff       	call   401b30 <mysql_free_result@plt>
  412253:	c9                   	leave
  412254:	c3                   	ret

0000000000412255 <db_close>:
  412255:	55                   	push   rbp
  412256:	48 89 e5             	mov    rbp,rsp
  412259:	48 83 ec 10          	sub    rsp,0x10
  41225d:	48 89 7d f8          	mov    QWORD PTR [rbp-0x8],rdi
  412261:	48 8b 45 f8          	mov    rax,QWORD PTR [rbp-0x8]
  412265:	48 89 c7             	mov    rdi,rax
  412268:	e8 33 f8 fe ff       	call   401aa0 <mysql_close@plt>
  41226d:	c9                   	leave
  41226e:	c3                   	ret

000000000041226f <db_query>:
  41226f:	55                   	push   rbp
  412270:	48 89 e5             	mov    rbp,rsp
  412273:	48 81 ec 10 41 1f 00 	sub    rsp,0x1f4110
  41227a:	48 89 b5 58 ff ff ff 	mov    QWORD PTR [rbp-0xa8],rsi
  412281:	48 89 95 60 ff ff ff 	mov    QWORD PTR [rbp-0xa0],rdx
  412288:	48 89 8d 68 ff ff ff 	mov    QWORD PTR [rbp-0x98],rcx
  41228f:	4c 89 85 70 ff ff ff 	mov    QWORD PTR [rbp-0x90],r8
  412296:	4c 89 8d 78 ff ff ff 	mov    QWORD PTR [rbp-0x88],r9
  41229d:	84 c0                	test   al,al
  41229f:	74 20                	je     4122c1 <db_query+0x52>
  4122a1:	0f 29 45 80          	movaps XMMWORD PTR [rbp-0x80],xmm0
  4122a5:	0f 29 4d 90          	movaps XMMWORD PTR [rbp-0x70],xmm1
  4122a9:	0f 29 55 a0          	movaps XMMWORD PTR [rbp-0x60],xmm2
  4122ad:	0f 29 5d b0          	movaps XMMWORD PTR [rbp-0x50],xmm3
  4122b1:	0f 29 65 c0          	movaps XMMWORD PTR [rbp-0x40],xmm4
  4122b5:	0f 29 6d d0          	movaps XMMWORD PTR [rbp-0x30],xmm5
  4122b9:	0f 29 75 e0          	movaps XMMWORD PTR [rbp-0x20],xmm6
  4122bd:	0f 29 7d f0          	movaps XMMWORD PTR [rbp-0x10],xmm7
  4122c1:	48 89 bd f8 be e0 ff 	mov    QWORD PTR [rbp-0x1f4108],rdi
  4122c8:	48 8d 85 20 bf e0 ff 	lea    rax,[rbp-0x1f40e0]
  4122cf:	ba 00 40 1f 00       	mov    edx,0x1f4000
  4122d4:	be 00 00 00 00       	mov    esi,0x0
  4122d9:	48 89 c7             	mov    rdi,rax
  4122dc:	e8 cf f4 fe ff       	call   4017b0 <memset@plt>
  4122e1:	c7 85 08 bf e0 ff 08 	mov    DWORD PTR [rbp-0x1f40f8],0x8
  4122e8:	00 00 00 
  4122eb:	c7 85 0c bf e0 ff 30 	mov    DWORD PTR [rbp-0x1f40f4],0x30
  4122f2:	00 00 00 
  4122f5:	48 8d 45 10          	lea    rax,[rbp+0x10]
  4122f9:	48 89 85 10 bf e0 ff 	mov    QWORD PTR [rbp-0x1f40f0],rax
  412300:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  412307:	48 89 85 18 bf e0 ff 	mov    QWORD PTR [rbp-0x1f40e8],rax
  41230e:	48 8d 8d 08 bf e0 ff 	lea    rcx,[rbp-0x1f40f8]
  412315:	48 8b 95 f8 be e0 ff 	mov    rdx,QWORD PTR [rbp-0x1f4108]
  41231c:	48 8d 85 20 bf e0 ff 	lea    rax,[rbp-0x1f40e0]
  412323:	be 00 40 1f 00       	mov    esi,0x1f4000
  412328:	48 89 c7             	mov    rdi,rax
  41232b:	e8 90 f4 fe ff       	call   4017c0 <vsnprintf@plt>
  412330:	48 8d 85 30 ff ff ff 	lea    rax,[rbp-0xd0]
  412337:	be 00 00 00 00       	mov    esi,0x0
  41233c:	48 89 c7             	mov    rdi,rax
  41233f:	e8 1c f7 fe ff       	call   401a60 <gettimeofday@plt>
  412344:	48 8d 85 20 bf e0 ff 	lea    rax,[rbp-0x1f40e0]
  41234b:	48 89 c7             	mov    rdi,rax
  41234e:	e8 0d f4 fe ff       	call   401760 <strlen@plt>
  412353:	89 c2                	mov    edx,eax
  412355:	48 8d 85 20 bf e0 ff 	lea    rax,[rbp-0x1f40e0]
  41235c:	48 89 c6             	mov    rsi,rax
  41235f:	bf 00 98 61 00       	mov    edi,0x619800
  412364:	e8 47 f6 fe ff       	call   4019b0 <mysql_real_query@plt>
  412369:	89 85 48 ff ff ff    	mov    DWORD PTR [rbp-0xb8],eax
  41236f:	83 bd 48 ff ff ff 00 	cmp    DWORD PTR [rbp-0xb8],0x0
  412376:	74 3f                	je     4123b7 <db_query+0x148>
  412378:	bf 00 98 61 00       	mov    edi,0x619800
  41237d:	e8 6e f6 fe ff       	call   4019f0 <mysql_error@plt>
  412382:	48 8d 95 20 bf e0 ff 	lea    rdx,[rbp-0x1f40e0]
  412389:	49 89 c1             	mov    r9,rax
  41238c:	49 89 d0             	mov    r8,rdx
  41238f:	b9 00 69 41 00       	mov    ecx,0x416900
  412394:	ba 3e 00 00 00       	mov    edx,0x3e
  412399:	be 14 69 41 00       	mov    esi,0x416914
  41239e:	bf 86 69 41 00       	mov    edi,0x416986
  4123a3:	b8 00 00 00 00       	mov    eax,0x0
  4123a8:	e8 4b a0 ff ff       	call   40c3f8 <dlog>
  4123ad:	b8 ff ff ff ff       	mov    eax,0xffffffff
  4123b2:	e9 aa 00 00 00       	jmp    412461 <db_query+0x1f2>
  4123b7:	48 8d 85 20 ff ff ff 	lea    rax,[rbp-0xe0]
  4123be:	be 00 00 00 00       	mov    esi,0x0
  4123c3:	48 89 c7             	mov    rdi,rax
  4123c6:	e8 95 f6 fe ff       	call   401a60 <gettimeofday@plt>
  4123cb:	48 8b 85 28 ff ff ff 	mov    rax,QWORD PTR [rbp-0xd8]
  4123d2:	89 c2                	mov    edx,eax
  4123d4:	48 8b 85 38 ff ff ff 	mov    rax,QWORD PTR [rbp-0xc8]
  4123db:	29 c2                	sub    edx,eax
  4123dd:	89 d0                	mov    eax,edx
  4123df:	89 85 4c ff ff ff    	mov    DWORD PTR [rbp-0xb4],eax
  4123e5:	83 bd 4c ff ff ff 00 	cmp    DWORD PTR [rbp-0xb4],0x0
  4123ec:	79 0a                	jns    4123f8 <db_query+0x189>
  4123ee:	81 85 4c ff ff ff 40 	add    DWORD PTR [rbp-0xb4],0xf4240
  4123f5:	42 0f 00 
  4123f8:	81 bd 4c ff ff ff 10 	cmp    DWORD PTR [rbp-0xb4],0x2710
  4123ff:	27 00 00 
  412402:	7e 27                	jle    41242b <db_query+0x1bc>
  412404:	8b 85 4c ff ff ff    	mov    eax,DWORD PTR [rbp-0xb4]
  41240a:	41 89 c0             	mov    r8d,eax
  41240d:	b9 1c 69 41 00       	mov    ecx,0x41691c
  412412:	ba 47 00 00 00       	mov    edx,0x47
  412417:	be 14 69 41 00       	mov    esi,0x416914
  41241c:	bf 86 69 41 00       	mov    edi,0x416986
  412421:	b8 00 00 00 00       	mov    eax,0x0
  412426:	e8 cd 9f ff ff       	call   40c3f8 <dlog>
  41242b:	48 8d 95 20 bf e0 ff 	lea    rdx,[rbp-0x1f40e0]
  412432:	8b 85 4c ff ff ff    	mov    eax,DWORD PTR [rbp-0xb4]
  412438:	49 89 d1             	mov    r9,rdx
  41243b:	41 89 c0             	mov    r8d,eax
  41243e:	b9 2b 69 41 00       	mov    ecx,0x41692b
  412443:	ba 48 00 00 00       	mov    edx,0x48
  412448:	be 14 69 41 00       	mov    esi,0x416914
  41244d:	bf 86 69 41 00       	mov    edi,0x416986
  412452:	b8 00 00 00 00       	mov    eax,0x0
  412457:	e8 9c 9f ff ff       	call   40c3f8 <dlog>
  41245c:	b8 00 00 00 00       	mov    eax,0x0
  412461:	c9                   	leave
  412462:	c3                   	ret

0000000000412463 <db_query_store_result>:
  412463:	55                   	push   rbp
  412464:	48 89 e5             	mov    rbp,rsp
  412467:	48 81 ec 10 41 1f 00 	sub    rsp,0x1f4110
  41246e:	48 89 b5 58 ff ff ff 	mov    QWORD PTR [rbp-0xa8],rsi
  412475:	48 89 95 60 ff ff ff 	mov    QWORD PTR [rbp-0xa0],rdx
  41247c:	48 89 8d 68 ff ff ff 	mov    QWORD PTR [rbp-0x98],rcx
  412483:	4c 89 85 70 ff ff ff 	mov    QWORD PTR [rbp-0x90],r8
  41248a:	4c 89 8d 78 ff ff ff 	mov    QWORD PTR [rbp-0x88],r9
  412491:	84 c0                	test   al,al
  412493:	74 20                	je     4124b5 <db_query_store_result+0x52>
  412495:	0f 29 45 80          	movaps XMMWORD PTR [rbp-0x80],xmm0
  412499:	0f 29 4d 90          	movaps XMMWORD PTR [rbp-0x70],xmm1
  41249d:	0f 29 55 a0          	movaps XMMWORD PTR [rbp-0x60],xmm2
  4124a1:	0f 29 5d b0          	movaps XMMWORD PTR [rbp-0x50],xmm3
  4124a5:	0f 29 65 c0          	movaps XMMWORD PTR [rbp-0x40],xmm4
  4124a9:	0f 29 6d d0          	movaps XMMWORD PTR [rbp-0x30],xmm5
  4124ad:	0f 29 75 e0          	movaps XMMWORD PTR [rbp-0x20],xmm6
  4124b1:	0f 29 7d f0          	movaps XMMWORD PTR [rbp-0x10],xmm7
  4124b5:	48 89 bd f8 be e0 ff 	mov    QWORD PTR [rbp-0x1f4108],rdi
  4124bc:	c7 85 08 bf e0 ff 08 	mov    DWORD PTR [rbp-0x1f40f8],0x8
  4124c3:	00 00 00 
  4124c6:	c7 85 0c bf e0 ff 30 	mov    DWORD PTR [rbp-0x1f40f4],0x30
  4124cd:	00 00 00 
  4124d0:	48 8d 45 10          	lea    rax,[rbp+0x10]
  4124d4:	48 89 85 10 bf e0 ff 	mov    QWORD PTR [rbp-0x1f40f0],rax
  4124db:	48 8d 85 50 ff ff ff 	lea    rax,[rbp-0xb0]
  4124e2:	48 89 85 18 bf e0 ff 	mov    QWORD PTR [rbp-0x1f40e8],rax
  4124e9:	48 8d 8d 08 bf e0 ff 	lea    rcx,[rbp-0x1f40f8]
  4124f0:	48 8b 95 f8 be e0 ff 	mov    rdx,QWORD PTR [rbp-0x1f4108]
  4124f7:	48 8d 85 20 bf e0 ff 	lea    rax,[rbp-0x1f40e0]
  4124fe:	be 00 40 1f 00       	mov    esi,0x1f4000
  412503:	48 89 c7             	mov    rdi,rax
  412506:	e8 b5 f2 fe ff       	call   4017c0 <vsnprintf@plt>
  41250b:	48 8d 85 30 ff ff ff 	lea    rax,[rbp-0xd0]
  412512:	be 00 00 00 00       	mov    esi,0x0
  412517:	48 89 c7             	mov    rdi,rax
  41251a:	e8 41 f5 fe ff       	call   401a60 <gettimeofday@plt>
  41251f:	48 8d 85 20 bf e0 ff 	lea    rax,[rbp-0x1f40e0]
  412526:	48 89 c6             	mov    rsi,rax
  412529:	bf 00 98 61 00       	mov    edi,0x619800
  41252e:	e8 4d f5 fe ff       	call   401a80 <mysql_query@plt>
  412533:	89 85 48 ff ff ff    	mov    DWORD PTR [rbp-0xb8],eax
  412539:	83 bd 48 ff ff ff 00 	cmp    DWORD PTR [rbp-0xb8],0x0
  412540:	74 3f                	je     412581 <db_query_store_result+0x11e>
  412542:	bf 00 98 61 00       	mov    edi,0x619800
  412547:	e8 a4 f4 fe ff       	call   4019f0 <mysql_error@plt>
  41254c:	48 8d 95 20 bf e0 ff 	lea    rdx,[rbp-0x1f40e0]
  412553:	49 89 c1             	mov    r9,rax
  412556:	49 89 d0             	mov    r8,rdx
  412559:	b9 00 69 41 00       	mov    ecx,0x416900
  41255e:	ba 5e 00 00 00       	mov    edx,0x5e
  412563:	be 14 69 41 00       	mov    esi,0x416914
  412568:	bf 90 69 41 00       	mov    edi,0x416990
  41256d:	b8 00 00 00 00       	mov    eax,0x0
  412572:	e8 81 9e ff ff       	call   40c3f8 <dlog>
  412577:	b8 00 00 00 00       	mov    eax,0x0
  41257c:	e9 bd 00 00 00       	jmp    41263e <db_query_store_result+0x1db>
  412581:	bf 00 98 61 00       	mov    edi,0x619800
  412586:	e8 05 f3 fe ff       	call   401890 <mysql_store_result@plt>
  41258b:	48 89 85 40 ff ff ff 	mov    QWORD PTR [rbp-0xc0],rax
  412592:	48 8d 85 20 ff ff ff 	lea    rax,[rbp-0xe0]
  412599:	be 00 00 00 00       	mov    esi,0x0
  41259e:	48 89 c7             	mov    rdi,rax
  4125a1:	e8 ba f4 fe ff       	call   401a60 <gettimeofday@plt>
  4125a6:	48 8b 85 28 ff ff ff 	mov    rax,QWORD PTR [rbp-0xd8]
  4125ad:	89 c2                	mov    edx,eax
  4125af:	48 8b 85 38 ff ff ff 	mov    rax,QWORD PTR [rbp-0xc8]
  4125b6:	29 c2                	sub    edx,eax
  4125b8:	89 d0                	mov    eax,edx
  4125ba:	89 85 4c ff ff ff    	mov    DWORD PTR [rbp-0xb4],eax
  4125c0:	83 bd 4c ff ff ff 00 	cmp    DWORD PTR [rbp-0xb4],0x0
  4125c7:	79 0a                	jns    4125d3 <db_query_store_result+0x170>
  4125c9:	81 85 4c ff ff ff 40 	add    DWORD PTR [rbp-0xb4],0xf4240
  4125d0:	42 0f 00 
  4125d3:	81 bd 4c ff ff ff 10 	cmp    DWORD PTR [rbp-0xb4],0x2710
  4125da:	27 00 00 
  4125dd:	7e 27                	jle    412606 <db_query_store_result+0x1a3>
  4125df:	8b 85 4c ff ff ff    	mov    eax,DWORD PTR [rbp-0xb4]
  4125e5:	41 89 c0             	mov    r8d,eax
  4125e8:	b9 1c 69 41 00       	mov    ecx,0x41691c
  4125ed:	ba 67 00 00 00       	mov    edx,0x67
  4125f2:	be 14 69 41 00       	mov    esi,0x416914
  4125f7:	bf 90 69 41 00       	mov    edi,0x416990
  4125fc:	b8 00 00 00 00       	mov    eax,0x0
  412601:	e8 f2 9d ff ff       	call   40c3f8 <dlog>
  412606:	48 8d 95 20 bf e0 ff 	lea    rdx,[rbp-0x1f40e0]
  41260d:	8b 85 4c ff ff ff    	mov    eax,DWORD PTR [rbp-0xb4]
  412613:	49 89 d1             	mov    r9,rdx
  412616:	41 89 c0             	mov    r8d,eax
  412619:	b9 2b 69 41 00       	mov    ecx,0x41692b
  41261e:	ba 68 00 00 00       	mov    edx,0x68
  412623:	be 14 69 41 00       	mov    esi,0x416914
  412628:	bf 90 69 41 00       	mov    edi,0x416990
  41262d:	b8 00 00 00 00       	mov    eax,0x0
  412632:	e8 c1 9d ff ff       	call   40c3f8 <dlog>
  412637:	48 8b 85 40 ff ff ff 	mov    rax,QWORD PTR [rbp-0xc0]
  41263e:	c9                   	leave
  41263f:	c3                   	ret

0000000000412640 <db_init>:
  412640:	55                   	push   rbp
  412641:	48 89 e5             	mov    rbp,rsp
  412644:	53                   	push   rbx
  412645:	48 81 ec 38 10 00 00 	sub    rsp,0x1038
  41264c:	48 8d b5 e0 ef ff ff 	lea    rsi,[rbp-0x1020]
  412653:	b8 00 00 00 00       	mov    eax,0x0
  412658:	ba 00 02 00 00       	mov    edx,0x200
  41265d:	48 89 f7             	mov    rdi,rsi
  412660:	48 89 d1             	mov    rcx,rdx
  412663:	f3 48 ab             	rep stos QWORD PTR es:[rdi],rax
  412666:	c6 85 df ef ff ff 01 	mov    BYTE PTR [rbp-0x1021],0x1
  41266d:	b9 40 69 41 00       	mov    ecx,0x416940
  412672:	ba 74 00 00 00       	mov    edx,0x74
  412677:	be 14 69 41 00       	mov    esi,0x416914
  41267c:	bf a6 69 41 00       	mov    edi,0x4169a6
  412681:	b8 00 00 00 00       	mov    eax,0x0
  412686:	e8 6d 9d ff ff       	call   40c3f8 <dlog>
  41268b:	bf 00 98 61 00       	mov    edi,0x619800
  412690:	e8 3b f4 fe ff       	call   401ad0 <mysql_init@plt>
  412695:	48 85 c0             	test   rax,rax
  412698:	75 1e                	jne    4126b8 <db_init+0x78>
  41269a:	b9 40 69 41 00       	mov    ecx,0x416940
  41269f:	ba 75 00 00 00       	mov    edx,0x75
  4126a4:	be 14 69 41 00       	mov    esi,0x416914
  4126a9:	bf a6 69 41 00       	mov    edi,0x4169a6
  4126ae:	b8 00 00 00 00       	mov    eax,0x0
  4126b3:	e8 40 9d ff ff       	call   40c3f8 <dlog>
  4126b8:	b9 40 69 41 00       	mov    ecx,0x416940
  4126bd:	ba 77 00 00 00       	mov    edx,0x77
  4126c2:	be 14 69 41 00       	mov    esi,0x416914
  4126c7:	bf a6 69 41 00       	mov    edi,0x4169a6
  4126cc:	b8 00 00 00 00       	mov    eax,0x0
  4126d1:	e8 22 9d ff ff       	call   40c3f8 <dlog>
  4126d6:	48 8d 85 df ef ff ff 	lea    rax,[rbp-0x1021]
  4126dd:	48 89 c2             	mov    rdx,rax
  4126e0:	be 14 00 00 00       	mov    esi,0x14
  4126e5:	bf 00 98 61 00       	mov    edi,0x619800
  4126ea:	e8 01 f2 fe ff       	call   4018f0 <mysql_options@plt>
  4126ef:	85 c0                	test   eax,eax
  4126f1:	75 59                	jne    41274c <db_init+0x10c>
  4126f3:	b9 40 69 41 00       	mov    ecx,0x416940
  4126f8:	ba 7a 00 00 00       	mov    edx,0x7a
  4126fd:	be 14 69 41 00       	mov    esi,0x416914
  412702:	bf a6 69 41 00       	mov    edi,0x4169a6
  412707:	b8 00 00 00 00       	mov    eax,0x0
  41270c:	e8 e7 9c ff ff       	call   40c3f8 <dlog>
  412711:	bf 00 98 61 00       	mov    edi,0x619800
  412716:	e8 d5 f2 fe ff       	call   4019f0 <mysql_error@plt>
  41271b:	48 89 c3             	mov    rbx,rax
  41271e:	bf 00 98 61 00       	mov    edi,0x619800
  412723:	e8 68 f0 fe ff       	call   401790 <mysql_errno@plt>
  412728:	49 89 d9             	mov    r9,rbx
  41272b:	41 89 c0             	mov    r8d,eax
  41272e:	b9 41 69 41 00       	mov    ecx,0x416941
  412733:	ba 7b 00 00 00       	mov    edx,0x7b
  412738:	be 14 69 41 00       	mov    esi,0x416914
  41273d:	bf a6 69 41 00       	mov    edi,0x4169a6
  412742:	b8 00 00 00 00       	mov    eax,0x0
  412747:	e8 ac 9c ff ff       	call   40c3f8 <dlog>
  41274c:	b9 40 69 41 00       	mov    ecx,0x416940
  412751:	ba 7f 00 00 00       	mov    edx,0x7f
  412756:	be 14 69 41 00       	mov    esi,0x416914
  41275b:	bf a6 69 41 00       	mov    edi,0x4169a6
  412760:	b8 00 00 00 00       	mov    eax,0x0
  412765:	e8 8e 9c ff ff       	call   40c3f8 <dlog>
  41276a:	48 8b 35 57 5b 20 00 	mov    rsi,QWORD PTR [rip+0x205b57]        # 6182c8 <dbname>
  412771:	48 8b 0d 48 5b 20 00 	mov    rcx,QWORD PTR [rip+0x205b48]        # 6182c0 <password>
  412778:	48 8b 15 39 5b 20 00 	mov    rdx,QWORD PTR [rip+0x205b39]        # 6182b8 <user>
  41277f:	48 8b 05 2a 5b 20 00 	mov    rax,QWORD PTR [rip+0x205b2a]        # 6182b0 <mysqlhost>
  412786:	48 c7 44 24 08 00 00 	mov    QWORD PTR [rsp+0x8],0x0
  41278d:	00 00 
  41278f:	48 c7 04 24 00 00 00 	mov    QWORD PTR [rsp],0x0
  412796:	00 
  412797:	41 b9 00 00 00 00    	mov    r9d,0x0
  41279d:	49 89 f0             	mov    r8,rsi
  4127a0:	48 89 c6             	mov    rsi,rax
  4127a3:	bf 00 98 61 00       	mov    edi,0x619800
  4127a8:	e8 33 ef fe ff       	call   4016e0 <mysql_real_connect@plt>
  4127ad:	48 85 c0             	test   rax,rax
  4127b0:	75 62                	jne    412814 <db_init+0x1d4>
  4127b2:	b9 40 69 41 00       	mov    ecx,0x416940
  4127b7:	ba 82 00 00 00       	mov    edx,0x82
  4127bc:	be 14 69 41 00       	mov    esi,0x416914
  4127c1:	bf a6 69 41 00       	mov    edi,0x4169a6
  4127c6:	b8 00 00 00 00       	mov    eax,0x0
  4127cb:	e8 28 9c ff ff       	call   40c3f8 <dlog>
  4127d0:	bf 00 98 61 00       	mov    edi,0x619800
  4127d5:	e8 16 f2 fe ff       	call   4019f0 <mysql_error@plt>
  4127da:	49 89 c0             	mov    r8,rax
  4127dd:	b9 50 69 41 00       	mov    ecx,0x416950
  4127e2:	ba 83 00 00 00       	mov    edx,0x83
  4127e7:	be 14 69 41 00       	mov    esi,0x416914
  4127ec:	bf a6 69 41 00       	mov    edi,0x4169a6
  4127f1:	b8 00 00 00 00       	mov    eax,0x0
  4127f6:	e8 fd 9b ff ff       	call   40c3f8 <dlog>
  4127fb:	bf 00 98 61 00       	mov    edi,0x619800
  412800:	e8 9b f2 fe ff       	call   401aa0 <mysql_close@plt>
  412805:	bf 05 00 00 00       	mov    edi,0x5
  41280a:	e8 11 f0 fe ff       	call   401820 <sleep@plt>
  41280f:	e9 59 fe ff ff       	jmp    41266d <db_init+0x2d>
  412814:	b9 40 69 41 00       	mov    ecx,0x416940
  412819:	ba 89 00 00 00       	mov    edx,0x89
  41281e:	be 14 69 41 00       	mov    esi,0x416914
  412823:	bf a6 69 41 00       	mov    edi,0x4169a6
  412828:	b8 00 00 00 00       	mov    eax,0x0
  41282d:	e8 c6 9b ff ff       	call   40c3f8 <dlog>
  412832:	90                   	nop
  412833:	b9 40 69 41 00       	mov    ecx,0x416940
  412838:	ba 8c 00 00 00       	mov    edx,0x8c
  41283d:	be 14 69 41 00       	mov    esi,0x416914
  412842:	bf a6 69 41 00       	mov    edi,0x4169a6
  412847:	b8 00 00 00 00       	mov    eax,0x0
  41284c:	e8 a7 9b ff ff       	call   40c3f8 <dlog>
  412851:	48 8d 85 e0 ef ff ff 	lea    rax,[rbp-0x1020]
  412858:	ba 00 10 00 00       	mov    edx,0x1000
  41285d:	be 00 00 00 00       	mov    esi,0x0
  412862:	48 89 c7             	mov    rdi,rax
  412865:	e8 46 ef fe ff       	call   4017b0 <memset@plt>
  41286a:	48 8d 85 e0 ef ff ff 	lea    rax,[rbp-0x1020]
  412871:	48 bb 53 45 54 20 4e 	movabs rbx,0x454d414e20544553
  412878:	41 4d 45 
  41287b:	48 89 18             	mov    QWORD PTR [rax],rbx
  41287e:	48 bb 53 20 27 75 74 	movabs rbx,0x2738667475272053
  412885:	66 38 27 
  412888:	48 89 58 08          	mov    QWORD PTR [rax+0x8],rbx
  41288c:	c6 40 10 00          	mov    BYTE PTR [rax+0x10],0x0
  412890:	48 8d 85 e0 ef ff ff 	lea    rax,[rbp-0x1020]
  412897:	48 89 c7             	mov    rdi,rax
  41289a:	e8 c1 ee fe ff       	call   401760 <strlen@plt>
  41289f:	89 c2                	mov    edx,eax
  4128a1:	48 8d 85 e0 ef ff ff 	lea    rax,[rbp-0x1020]
  4128a8:	48 89 c6             	mov    rsi,rax
  4128ab:	bf 00 98 61 00       	mov    edi,0x619800
  4128b0:	e8 fb f0 fe ff       	call   4019b0 <mysql_real_query@plt>
  4128b5:	89 45 ec             	mov    DWORD PTR [rbp-0x14],eax
  4128b8:	b9 40 69 41 00       	mov    ecx,0x416940
  4128bd:	ba 90 00 00 00       	mov    edx,0x90
  4128c2:	be 14 69 41 00       	mov    esi,0x416914
  4128c7:	bf a6 69 41 00       	mov    edi,0x4169a6
  4128cc:	b8 00 00 00 00       	mov    eax,0x0
  4128d1:	e8 22 9b ff ff       	call   40c3f8 <dlog>
  4128d6:	83 7d ec 00          	cmp    DWORD PTR [rbp-0x14],0x0
  4128da:	74 35                	je     412911 <db_init+0x2d1>
  4128dc:	bf 00 98 61 00       	mov    edi,0x619800
  4128e1:	e8 0a f1 fe ff       	call   4019f0 <mysql_error@plt>
  4128e6:	48 8d 95 e0 ef ff ff 	lea    rdx,[rbp-0x1020]
  4128ed:	49 89 c1             	mov    r9,rax
  4128f0:	49 89 d0             	mov    r8,rdx
  4128f3:	b9 70 69 41 00       	mov    ecx,0x416970
  4128f8:	ba 93 00 00 00       	mov    edx,0x93
  4128fd:	be 14 69 41 00       	mov    esi,0x416914
  412902:	bf a6 69 41 00       	mov    edi,0x4169a6
  412907:	b8 00 00 00 00       	mov    eax,0x0
  41290c:	e8 e7 9a ff ff       	call   40c3f8 <dlog>
  412911:	b8 00 00 00 00       	mov    eax,0x0
  412916:	48 81 c4 38 10 00 00 	add    rsp,0x1038
  41291d:	5b                   	pop    rbx
  41291e:	5d                   	pop    rbp
  41291f:	c3                   	ret

0000000000412920 <__libc_csu_init>:
  412920:	41 57                	push   r15
  412922:	41 89 ff             	mov    r15d,edi
  412925:	41 56                	push   r14
  412927:	49 89 f6             	mov    r14,rsi
  41292a:	41 55                	push   r13
  41292c:	49 89 d5             	mov    r13,rdx
  41292f:	41 54                	push   r12
  412931:	4c 8d 25 c8 54 20 00 	lea    r12,[rip+0x2054c8]        # 617e00 <__frame_dummy_init_array_entry>
  412938:	55                   	push   rbp
  412939:	48 8d 2d c8 54 20 00 	lea    rbp,[rip+0x2054c8]        # 617e08 <__do_global_dtors_aux_fini_array_entry>
  412940:	53                   	push   rbx
  412941:	4c 29 e5             	sub    rbp,r12
  412944:	31 db                	xor    ebx,ebx
  412946:	48 c1 fd 03          	sar    rbp,0x3
  41294a:	48 83 ec 08          	sub    rsp,0x8
  41294e:	e8 0d ed fe ff       	call   401660 <_init>
  412953:	48 85 ed             	test   rbp,rbp
  412956:	74 1e                	je     412976 <__libc_csu_init+0x56>
  412958:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
  41295f:	00 
  412960:	4c 89 ea             	mov    rdx,r13
  412963:	4c 89 f6             	mov    rsi,r14
  412966:	44 89 ff             	mov    edi,r15d
  412969:	41 ff 14 dc          	call   QWORD PTR [r12+rbx*8]
  41296d:	48 83 c3 01          	add    rbx,0x1
  412971:	48 39 eb             	cmp    rbx,rbp
  412974:	75 ea                	jne    412960 <__libc_csu_init+0x40>
  412976:	48 83 c4 08          	add    rsp,0x8
  41297a:	5b                   	pop    rbx
  41297b:	5d                   	pop    rbp
  41297c:	41 5c                	pop    r12
  41297e:	41 5d                	pop    r13
  412980:	41 5e                	pop    r14
  412982:	41 5f                	pop    r15
  412984:	c3                   	ret
  412985:	90                   	nop
  412986:	66 2e 0f 1f 84 00 00 	cs nop WORD PTR [rax+rax*1+0x0]
  41298d:	00 00 00 

0000000000412990 <__libc_csu_fini>:
  412990:	f3 c3                	repz ret

Disassembly of section .fini:

0000000000412994 <_fini>:
  412994:	48 83 ec 08          	sub    rsp,0x8
  412998:	48 83 c4 08          	add    rsp,0x8
  41299c:	c3                   	ret
