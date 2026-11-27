
goip_reverse/inputs/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__udata:     file format elf32-i386


Disassembly of section .init:

08048494 <_init>:
 8048494:	55                   	push   ebp
 8048495:	89 e5                	mov    ebp,esp
 8048497:	83 ec 08             	sub    esp,0x8
 804849a:	e8 75 01 00 00       	call   8048614 <call_gmon_start>
 804849f:	e8 fc 01 00 00       	call   80486a0 <frame_dummy>
 80484a4:	e8 67 0a 00 00       	call   8048f10 <__do_global_ctors_aux>
 80484a9:	c9                   	leave
 80484aa:	c3                   	ret

Disassembly of section .plt:

080484ac <.plt>:
 80484ac:	ff 35 a8 a1 04 08    	push   DWORD PTR ds:0x804a1a8
 80484b2:	ff 25 ac a1 04 08    	jmp    DWORD PTR ds:0x804a1ac
 80484b8:	00 00                	add    BYTE PTR [eax],al
	...

080484bc <fputs@plt>:
 80484bc:	ff 25 b0 a1 04 08    	jmp    DWORD PTR ds:0x804a1b0
 80484c2:	68 00 00 00 00       	push   0x0
 80484c7:	e9 e0 ff ff ff       	jmp    80484ac <.plt>

080484cc <sprintf@plt>:
 80484cc:	ff 25 b4 a1 04 08    	jmp    DWORD PTR ds:0x804a1b4
 80484d2:	68 08 00 00 00       	push   0x8
 80484d7:	e9 d0 ff ff ff       	jmp    80484ac <.plt>

080484dc <__gmon_start__@plt>:
 80484dc:	ff 25 b8 a1 04 08    	jmp    DWORD PTR ds:0x804a1b8
 80484e2:	68 10 00 00 00       	push   0x10
 80484e7:	e9 c0 ff ff ff       	jmp    80484ac <.plt>

080484ec <isspace@plt>:
 80484ec:	ff 25 bc a1 04 08    	jmp    DWORD PTR ds:0x804a1bc
 80484f2:	68 18 00 00 00       	push   0x18
 80484f7:	e9 b0 ff ff ff       	jmp    80484ac <.plt>

080484fc <fgets@plt>:
 80484fc:	ff 25 c0 a1 04 08    	jmp    DWORD PTR ds:0x804a1c0
 8048502:	68 20 00 00 00       	push   0x20
 8048507:	e9 a0 ff ff ff       	jmp    80484ac <.plt>

0804850c <rename@plt>:
 804850c:	ff 25 c4 a1 04 08    	jmp    DWORD PTR ds:0x804a1c4
 8048512:	68 28 00 00 00       	push   0x28
 8048517:	e9 90 ff ff ff       	jmp    80484ac <.plt>

0804851c <memset@plt>:
 804851c:	ff 25 c8 a1 04 08    	jmp    DWORD PTR ds:0x804a1c8
 8048522:	68 30 00 00 00       	push   0x30
 8048527:	e9 80 ff ff ff       	jmp    80484ac <.plt>

0804852c <__libc_start_main@plt>:
 804852c:	ff 25 cc a1 04 08    	jmp    DWORD PTR ds:0x804a1cc
 8048532:	68 38 00 00 00       	push   0x38
 8048537:	e9 70 ff ff ff       	jmp    80484ac <.plt>

0804853c <readdir@plt>:
 804853c:	ff 25 d0 a1 04 08    	jmp    DWORD PTR ds:0x804a1d0
 8048542:	68 40 00 00 00       	push   0x40
 8048547:	e9 60 ff ff ff       	jmp    80484ac <.plt>

0804854c <opendir@plt>:
 804854c:	ff 25 d4 a1 04 08    	jmp    DWORD PTR ds:0x804a1d4
 8048552:	68 48 00 00 00       	push   0x48
 8048557:	e9 50 ff ff ff       	jmp    80484ac <.plt>

0804855c <fclose@plt>:
 804855c:	ff 25 d8 a1 04 08    	jmp    DWORD PTR ds:0x804a1d8
 8048562:	68 50 00 00 00       	push   0x50
 8048567:	e9 40 ff ff ff       	jmp    80484ac <.plt>

0804856c <fopen@plt>:
 804856c:	ff 25 dc a1 04 08    	jmp    DWORD PTR ds:0x804a1dc
 8048572:	68 58 00 00 00       	push   0x58
 8048577:	e9 30 ff ff ff       	jmp    80484ac <.plt>

0804857c <printf@plt>:
 804857c:	ff 25 e0 a1 04 08    	jmp    DWORD PTR ds:0x804a1e0
 8048582:	68 60 00 00 00       	push   0x60
 8048587:	e9 20 ff ff ff       	jmp    80484ac <.plt>

0804858c <closedir@plt>:
 804858c:	ff 25 e4 a1 04 08    	jmp    DWORD PTR ds:0x804a1e4
 8048592:	68 68 00 00 00       	push   0x68
 8048597:	e9 10 ff ff ff       	jmp    80484ac <.plt>

0804859c <fprintf@plt>:
 804859c:	ff 25 e8 a1 04 08    	jmp    DWORD PTR ds:0x804a1e8
 80485a2:	68 70 00 00 00       	push   0x70
 80485a7:	e9 00 ff ff ff       	jmp    80484ac <.plt>

080485ac <strstr@plt>:
 80485ac:	ff 25 ec a1 04 08    	jmp    DWORD PTR ds:0x804a1ec
 80485b2:	68 78 00 00 00       	push   0x78
 80485b7:	e9 f0 fe ff ff       	jmp    80484ac <.plt>

080485bc <puts@plt>:
 80485bc:	ff 25 f0 a1 04 08    	jmp    DWORD PTR ds:0x804a1f0
 80485c2:	68 80 00 00 00       	push   0x80
 80485c7:	e9 e0 fe ff ff       	jmp    80484ac <.plt>

080485cc <sscanf@plt>:
 80485cc:	ff 25 f4 a1 04 08    	jmp    DWORD PTR ds:0x804a1f4
 80485d2:	68 88 00 00 00       	push   0x88
 80485d7:	e9 d0 fe ff ff       	jmp    80484ac <.plt>

080485dc <strncmp@plt>:
 80485dc:	ff 25 f8 a1 04 08    	jmp    DWORD PTR ds:0x804a1f8
 80485e2:	68 90 00 00 00       	push   0x90
 80485e7:	e9 c0 fe ff ff       	jmp    80484ac <.plt>

Disassembly of section .text:

080485f0 <_start>:
 80485f0:	31 ed                	xor    ebp,ebp
 80485f2:	5e                   	pop    esi
 80485f3:	89 e1                	mov    ecx,esp
 80485f5:	83 e4 f0             	and    esp,0xfffffff0
 80485f8:	50                   	push   eax
 80485f9:	54                   	push   esp
 80485fa:	52                   	push   edx
 80485fb:	68 90 8e 04 08       	push   0x8048e90
 8048600:	68 a0 8e 04 08       	push   0x8048ea0
 8048605:	51                   	push   ecx
 8048606:	56                   	push   esi
 8048607:	68 f0 8d 04 08       	push   0x8048df0
 804860c:	e8 1b ff ff ff       	call   804852c <__libc_start_main@plt>
 8048611:	f4                   	hlt
 8048612:	90                   	nop
 8048613:	90                   	nop

08048614 <call_gmon_start>:
 8048614:	55                   	push   ebp
 8048615:	89 e5                	mov    ebp,esp
 8048617:	53                   	push   ebx
 8048618:	83 ec 04             	sub    esp,0x4
 804861b:	e8 00 00 00 00       	call   8048620 <call_gmon_start+0xc>
 8048620:	5b                   	pop    ebx
 8048621:	81 c3 84 1b 00 00    	add    ebx,0x1b84
 8048627:	8b 93 fc ff ff ff    	mov    edx,DWORD PTR [ebx-0x4]
 804862d:	85 d2                	test   edx,edx
 804862f:	74 05                	je     8048636 <call_gmon_start+0x22>
 8048631:	e8 a6 fe ff ff       	call   80484dc <__gmon_start__@plt>
 8048636:	58                   	pop    eax
 8048637:	5b                   	pop    ebx
 8048638:	c9                   	leave
 8048639:	c3                   	ret
 804863a:	90                   	nop
 804863b:	90                   	nop
 804863c:	90                   	nop
 804863d:	90                   	nop
 804863e:	90                   	nop
 804863f:	90                   	nop

08048640 <__do_global_dtors_aux>:
 8048640:	55                   	push   ebp
 8048641:	89 e5                	mov    ebp,esp
 8048643:	53                   	push   ebx
 8048644:	83 ec 04             	sub    esp,0x4
 8048647:	80 3d 20 a2 04 08 00 	cmp    BYTE PTR ds:0x804a220,0x0
 804864e:	75 3f                	jne    804868f <__do_global_dtors_aux+0x4f>
 8048650:	b8 d0 a0 04 08       	mov    eax,0x804a0d0
 8048655:	2d cc a0 04 08       	sub    eax,0x804a0cc
 804865a:	c1 f8 02             	sar    eax,0x2
 804865d:	8d 58 ff             	lea    ebx,[eax-0x1]
 8048660:	a1 1c a2 04 08       	mov    eax,ds:0x804a21c
 8048665:	39 c3                	cmp    ebx,eax
 8048667:	76 1f                	jbe    8048688 <__do_global_dtors_aux+0x48>
 8048669:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]
 8048670:	83 c0 01             	add    eax,0x1
 8048673:	a3 1c a2 04 08       	mov    ds:0x804a21c,eax
 8048678:	ff 14 85 cc a0 04 08 	call   DWORD PTR [eax*4+0x804a0cc]
 804867f:	a1 1c a2 04 08       	mov    eax,ds:0x804a21c
 8048684:	39 c3                	cmp    ebx,eax
 8048686:	77 e8                	ja     8048670 <__do_global_dtors_aux+0x30>
 8048688:	c6 05 20 a2 04 08 01 	mov    BYTE PTR ds:0x804a220,0x1
 804868f:	83 c4 04             	add    esp,0x4
 8048692:	5b                   	pop    ebx
 8048693:	5d                   	pop    ebp
 8048694:	c3                   	ret
 8048695:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8048699:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

080486a0 <frame_dummy>:
 80486a0:	55                   	push   ebp
 80486a1:	89 e5                	mov    ebp,esp
 80486a3:	83 ec 08             	sub    esp,0x8
 80486a6:	a1 d4 a0 04 08       	mov    eax,ds:0x804a0d4
 80486ab:	85 c0                	test   eax,eax
 80486ad:	74 12                	je     80486c1 <frame_dummy+0x21>
 80486af:	b8 00 00 00 00       	mov    eax,0x0
 80486b4:	85 c0                	test   eax,eax
 80486b6:	74 09                	je     80486c1 <frame_dummy+0x21>
 80486b8:	c7 04 24 d4 a0 04 08 	mov    DWORD PTR [esp],0x804a0d4
 80486bf:	ff d0                	call   eax
 80486c1:	c9                   	leave
 80486c2:	c3                   	ret
 80486c3:	90                   	nop

080486c4 <check_file>:
 80486c4:	55                   	push   ebp
 80486c5:	89 e5                	mov    ebp,esp
 80486c7:	57                   	push   edi
 80486c8:	56                   	push   esi
 80486c9:	81 ec 60 53 00 00    	sub    esp,0x5360
 80486cf:	8d 95 e0 d7 ff ff    	lea    edx,[ebp-0x2820]
 80486d5:	b8 00 28 00 00       	mov    eax,0x2800
 80486da:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80486de:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80486e5:	00 
 80486e6:	89 14 24             	mov    DWORD PTR [esp],edx
 80486e9:	e8 2e fe ff ff       	call   804851c <memset@plt>
 80486ee:	8d 95 e0 af ff ff    	lea    edx,[ebp-0x5020]
 80486f4:	b8 00 28 00 00       	mov    eax,0x2800
 80486f9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80486fd:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 8048704:	00 
 8048705:	89 14 24             	mov    DWORD PTR [esp],edx
 8048708:	e8 0f fe ff ff       	call   804851c <memset@plt>
 804870d:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8048714:	83 7d 14 00          	cmp    DWORD PTR [ebp+0x14],0x0
 8048718:	75 25                	jne    804873f <check_file+0x7b>
 804871a:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 804871d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048721:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8048724:	89 04 24             	mov    DWORD PTR [esp],eax
 8048727:	e8 80 fe ff ff       	call   80485ac <strstr@plt>
 804872c:	85 c0                	test   eax,eax
 804872e:	75 0f                	jne    804873f <check_file+0x7b>
 8048730:	c7 85 d4 ac ff ff ff 	mov    DWORD PTR [ebp-0x532c],0xffffffff
 8048737:	ff ff ff 
 804873a:	e9 9c 05 00 00       	jmp    8048cdb <check_file+0x617>
 804873f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8048742:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8048746:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8048749:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 804874d:	c7 44 24 04 ce 8f 04 	mov    DWORD PTR [esp+0x4],0x8048fce
 8048754:	08 
 8048755:	8d 85 e0 ad ff ff    	lea    eax,[ebp-0x5220]
 804875b:	89 04 24             	mov    DWORD PTR [esp],eax
 804875e:	e8 69 fd ff ff       	call   80484cc <sprintf@plt>
 8048763:	c7 44 24 04 d4 8f 04 	mov    DWORD PTR [esp+0x4],0x8048fd4
 804876a:	08 
 804876b:	8d 85 e0 ad ff ff    	lea    eax,[ebp-0x5220]
 8048771:	89 04 24             	mov    DWORD PTR [esp],eax
 8048774:	e8 f3 fd ff ff       	call   804856c <fopen@plt>
 8048779:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
 804877c:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
 8048780:	75 2b                	jne    80487ad <check_file+0xe9>
 8048782:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 8048787:	85 c0                	test   eax,eax
 8048789:	74 13                	je     804879e <check_file+0xda>
 804878b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 804878e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048792:	c7 04 24 d6 8f 04 08 	mov    DWORD PTR [esp],0x8048fd6
 8048799:	e8 de fd ff ff       	call   804857c <printf@plt>
 804879e:	c7 85 d4 ac ff ff ff 	mov    DWORD PTR [ebp-0x532c],0xffffffff
 80487a5:	ff ff ff 
 80487a8:	e9 2e 05 00 00       	jmp    8048cdb <check_file+0x617>
 80487ad:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 80487b2:	85 c0                	test   eax,eax
 80487b4:	74 16                	je     80487cc <check_file+0x108>
 80487b6:	8d 85 e0 ad ff ff    	lea    eax,[ebp-0x5220]
 80487bc:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80487c0:	c7 04 24 f0 8f 04 08 	mov    DWORD PTR [esp],0x8048ff0
 80487c7:	e8 b0 fd ff ff       	call   804857c <printf@plt>
 80487cc:	c7 44 24 04 fe 8f 04 	mov    DWORD PTR [esp+0x4],0x8048ffe
 80487d3:	08 
 80487d4:	c7 04 24 01 90 04 08 	mov    DWORD PTR [esp],0x8049001
 80487db:	e8 8c fd ff ff       	call   804856c <fopen@plt>
 80487e0:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 80487e3:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
 80487e7:	75 36                	jne    804881f <check_file+0x15b>
 80487e9:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 80487ec:	89 04 24             	mov    DWORD PTR [esp],eax
 80487ef:	e8 68 fd ff ff       	call   804855c <fclose@plt>
 80487f4:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 80487f9:	85 c0                	test   eax,eax
 80487fb:	74 13                	je     8048810 <check_file+0x14c>
 80487fd:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8048800:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048804:	c7 04 24 d6 8f 04 08 	mov    DWORD PTR [esp],0x8048fd6
 804880b:	e8 6c fd ff ff       	call   804857c <printf@plt>
 8048810:	c7 85 d4 ac ff ff ff 	mov    DWORD PTR [ebp-0x532c],0xffffffff
 8048817:	ff ff ff 
 804881a:	e9 bc 04 00 00       	jmp    8048cdb <check_file+0x617>
 804881f:	8d 85 e0 d7 ff ff    	lea    eax,[ebp-0x2820]
 8048825:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
 8048828:	e9 56 04 00 00       	jmp    8048c83 <check_file+0x5bf>
 804882d:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8048830:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
 8048833:	eb 04                	jmp    8048839 <check_file+0x175>
 8048835:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 8048839:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804883c:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 804883f:	0f be c0             	movsx  eax,al
 8048842:	89 04 24             	mov    DWORD PTR [esp],eax
 8048845:	e8 a2 fc ff ff       	call   80484ec <isspace@plt>
 804884a:	85 c0                	test   eax,eax
 804884c:	75 e7                	jne    8048835 <check_file+0x171>
 804884e:	83 7d 14 01          	cmp    DWORD PTR [ebp+0x14],0x1
 8048852:	0f 85 fd 00 00 00    	jne    8048955 <check_file+0x291>
 8048858:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804885b:	89 85 d0 ac ff ff    	mov    DWORD PTR [ebp-0x5330],eax
 8048861:	c7 85 cc ac ff ff 12 	mov    DWORD PTR [ebp-0x5334],0x8049012
 8048868:	90 04 08 
 804886b:	c7 85 c8 ac ff ff 0c 	mov    DWORD PTR [ebp-0x5338],0xc
 8048872:	00 00 00 
 8048875:	fc                   	cld
 8048876:	8b b5 d0 ac ff ff    	mov    esi,DWORD PTR [ebp-0x5330]
 804887c:	8b bd cc ac ff ff    	mov    edi,DWORD PTR [ebp-0x5334]
 8048882:	8b 8d c8 ac ff ff    	mov    ecx,DWORD PTR [ebp-0x5338]
 8048888:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804888a:	0f 97 c2             	seta   dl
 804888d:	0f 92 c0             	setb   al
 8048890:	89 d1                	mov    ecx,edx
 8048892:	28 c1                	sub    cl,al
 8048894:	89 c8                	mov    eax,ecx
 8048896:	0f be c0             	movsx  eax,al
 8048899:	85 c0                	test   eax,eax
 804889b:	0f 85 b4 00 00 00    	jne    8048955 <check_file+0x291>
 80488a1:	83 45 e4 0c          	add    DWORD PTR [ebp-0x1c],0xc
 80488a5:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
 80488ac:	8d 85 e0 ac ff ff    	lea    eax,[ebp-0x5320]
 80488b2:	89 c2                	mov    edx,eax
 80488b4:	b8 00 01 00 00       	mov    eax,0x100
 80488b9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80488bd:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80488c4:	00 
 80488c5:	89 14 24             	mov    DWORD PTR [esp],edx
 80488c8:	e8 4f fc ff ff       	call   804851c <memset@plt>
 80488cd:	eb 04                	jmp    80488d3 <check_file+0x20f>
 80488cf:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 80488d3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80488d6:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80488d9:	3c 22                	cmp    al,0x22
 80488db:	74 0a                	je     80488e7 <check_file+0x223>
 80488dd:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80488e0:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80488e3:	84 c0                	test   al,al
 80488e5:	75 e8                	jne    80488cf <check_file+0x20b>
 80488e7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80488ea:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80488ed:	3c 22                	cmp    al,0x22
 80488ef:	0f 85 79 03 00 00    	jne    8048c6e <check_file+0x5aa>
 80488f5:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 80488f9:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 80488fe:	85 c0                	test   eax,eax
 8048900:	74 0b                	je     804890d <check_file+0x249>
 8048902:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8048905:	89 04 24             	mov    DWORD PTR [esp],eax
 8048908:	e8 af fc ff ff       	call   80485bc <puts@plt>
 804890d:	8d 85 e0 ac ff ff    	lea    eax,[ebp-0x5320]
 8048913:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048917:	c7 44 24 04 1f 90 04 	mov    DWORD PTR [esp+0x4],0x804901f
 804891e:	08 
 804891f:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8048922:	89 04 24             	mov    DWORD PTR [esp],eax
 8048925:	e8 a2 fc ff ff       	call   80485cc <sscanf@plt>
 804892a:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 804892f:	85 c0                	test   eax,eax
 8048931:	74 16                	je     8048949 <check_file+0x285>
 8048933:	8d 85 e0 ac ff ff    	lea    eax,[ebp-0x5320]
 8048939:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 804893d:	c7 04 24 25 90 04 08 	mov    DWORD PTR [esp],0x8049025
 8048944:	e8 33 fc ff ff       	call   804857c <printf@plt>
 8048949:	c7 45 14 02 00 00 00 	mov    DWORD PTR [ebp+0x14],0x2
 8048950:	e9 19 03 00 00       	jmp    8048c6e <check_file+0x5aa>
 8048955:	83 7d 14 01          	cmp    DWORD PTR [ebp+0x14],0x1
 8048959:	0f 84 0f 03 00 00    	je     8048c6e <check_file+0x5aa>
 804895f:	83 7d 14 04          	cmp    DWORD PTR [ebp+0x14],0x4
 8048963:	0f 84 05 03 00 00    	je     8048c6e <check_file+0x5aa>
 8048969:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 804896c:	89 85 c4 ac ff ff    	mov    DWORD PTR [ebp-0x533c],eax
 8048972:	c7 85 c0 ac ff ff 39 	mov    DWORD PTR [ebp-0x5340],0x8049039
 8048979:	90 04 08 
 804897c:	c7 85 bc ac ff ff 0a 	mov    DWORD PTR [ebp-0x5344],0xa
 8048983:	00 00 00 
 8048986:	fc                   	cld
 8048987:	8b b5 c4 ac ff ff    	mov    esi,DWORD PTR [ebp-0x533c]
 804898d:	8b bd c0 ac ff ff    	mov    edi,DWORD PTR [ebp-0x5340]
 8048993:	8b 8d bc ac ff ff    	mov    ecx,DWORD PTR [ebp-0x5344]
 8048999:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 804899b:	0f 97 c2             	seta   dl
 804899e:	0f 92 c0             	setb   al
 80489a1:	89 d1                	mov    ecx,edx
 80489a3:	28 c1                	sub    cl,al
 80489a5:	89 c8                	mov    eax,ecx
 80489a7:	0f be c0             	movsx  eax,al
 80489aa:	85 c0                	test   eax,eax
 80489ac:	0f 85 bf 01 00 00    	jne    8048b71 <check_file+0x4ad>
 80489b2:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 80489b8:	89 c2                	mov    edx,eax
 80489ba:	b8 00 01 00 00       	mov    eax,0x100
 80489bf:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 80489c3:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80489ca:	00 
 80489cb:	89 14 24             	mov    DWORD PTR [esp],edx
 80489ce:	e8 49 fb ff ff       	call   804851c <memset@plt>
 80489d3:	eb 04                	jmp    80489d9 <check_file+0x315>
 80489d5:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 80489d9:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80489dc:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80489df:	3c 22                	cmp    al,0x22
 80489e1:	74 0a                	je     80489ed <check_file+0x329>
 80489e3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80489e6:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80489e9:	84 c0                	test   al,al
 80489eb:	75 e8                	jne    80489d5 <check_file+0x311>
 80489ed:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 80489f0:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 80489f3:	3c 22                	cmp    al,0x22
 80489f5:	0f 85 73 02 00 00    	jne    8048c6e <check_file+0x5aa>
 80489fb:	83 45 e4 01          	add    DWORD PTR [ebp-0x1c],0x1
 80489ff:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 8048a04:	85 c0                	test   eax,eax
 8048a06:	74 0b                	je     8048a13 <check_file+0x34f>
 8048a08:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8048a0b:	89 04 24             	mov    DWORD PTR [esp],eax
 8048a0e:	e8 a9 fb ff ff       	call   80485bc <puts@plt>
 8048a13:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048a19:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048a1d:	c7 44 24 04 1f 90 04 	mov    DWORD PTR [esp+0x4],0x804901f
 8048a24:	08 
 8048a25:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8048a28:	89 04 24             	mov    DWORD PTR [esp],eax
 8048a2b:	e8 9c fb ff ff       	call   80485cc <sscanf@plt>
 8048a30:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048a36:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8048a3b:	89 85 b8 ac ff ff    	mov    DWORD PTR [ebp-0x5348],eax
 8048a41:	b8 00 00 00 00       	mov    eax,0x0
 8048a46:	fc                   	cld
 8048a47:	8b bd b8 ac ff ff    	mov    edi,DWORD PTR [ebp-0x5348]
 8048a4d:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8048a4f:	89 c8                	mov    eax,ecx
 8048a51:	f7 d0                	not    eax
 8048a53:	83 e8 01             	sub    eax,0x1
 8048a56:	89 c2                	mov    edx,eax
 8048a58:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048a5e:	01 d0                	add    eax,edx
 8048a60:	0f b6 00             	movzx  eax,BYTE PTR [eax]
 8048a63:	3c 2f                	cmp    al,0x2f
 8048a65:	74 33                	je     8048a9a <check_file+0x3d6>
 8048a67:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048a6d:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8048a72:	89 85 b4 ac ff ff    	mov    DWORD PTR [ebp-0x534c],eax
 8048a78:	b8 00 00 00 00       	mov    eax,0x0
 8048a7d:	fc                   	cld
 8048a7e:	8b bd b4 ac ff ff    	mov    edi,DWORD PTR [ebp-0x534c]
 8048a84:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8048a86:	89 c8                	mov    eax,ecx
 8048a88:	f7 d0                	not    eax
 8048a8a:	83 e8 01             	sub    eax,0x1
 8048a8d:	89 c2                	mov    edx,eax
 8048a8f:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048a95:	01 d0                	add    eax,edx
 8048a97:	c6 00 2f             	mov    BYTE PTR [eax],0x2f
 8048a9a:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 8048a9f:	85 c0                	test   eax,eax
 8048aa1:	74 6e                	je     8048b11 <check_file+0x44d>
 8048aa3:	8d 85 e0 ac ff ff    	lea    eax,[ebp-0x5320]
 8048aa9:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8048aae:	89 85 b0 ac ff ff    	mov    DWORD PTR [ebp-0x5350],eax
 8048ab4:	b8 00 00 00 00       	mov    eax,0x0
 8048ab9:	fc                   	cld
 8048aba:	8b bd b0 ac ff ff    	mov    edi,DWORD PTR [ebp-0x5350]
 8048ac0:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8048ac2:	89 c8                	mov    eax,ecx
 8048ac4:	f7 d0                	not    eax
 8048ac6:	83 e8 01             	sub    eax,0x1
 8048ac9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048acd:	8d 85 e0 ac ff ff    	lea    eax,[ebp-0x5320]
 8048ad3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048ad7:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048add:	89 04 24             	mov    DWORD PTR [esp],eax
 8048ae0:	e8 f7 fa ff ff       	call   80485dc <strncmp@plt>
 8048ae5:	85 c0                	test   eax,eax
 8048ae7:	0f 94 c0             	sete   al
 8048aea:	0f b6 c0             	movzx  eax,al
 8048aed:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8048af1:	8d 85 e0 ac ff ff    	lea    eax,[ebp-0x5320]
 8048af7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048afb:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048b01:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048b05:	c7 04 24 44 90 04 08 	mov    DWORD PTR [esp],0x8049044
 8048b0c:	e8 6b fa ff ff       	call   804857c <printf@plt>
 8048b11:	83 7d 14 02          	cmp    DWORD PTR [ebp+0x14],0x2
 8048b15:	0f 85 53 01 00 00    	jne    8048c6e <check_file+0x5aa>
 8048b1b:	8d 85 e0 ac ff ff    	lea    eax,[ebp-0x5320]
 8048b21:	b9 ff ff ff ff       	mov    ecx,0xffffffff
 8048b26:	89 85 ac ac ff ff    	mov    DWORD PTR [ebp-0x5354],eax
 8048b2c:	b8 00 00 00 00       	mov    eax,0x0
 8048b31:	fc                   	cld
 8048b32:	8b bd ac ac ff ff    	mov    edi,DWORD PTR [ebp-0x5354]
 8048b38:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
 8048b3a:	89 c8                	mov    eax,ecx
 8048b3c:	f7 d0                	not    eax
 8048b3e:	83 e8 01             	sub    eax,0x1
 8048b41:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048b45:	8d 85 e0 ac ff ff    	lea    eax,[ebp-0x5320]
 8048b4b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048b4f:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048b55:	89 04 24             	mov    DWORD PTR [esp],eax
 8048b58:	e8 7f fa ff ff       	call   80485dc <strncmp@plt>
 8048b5d:	85 c0                	test   eax,eax
 8048b5f:	0f 85 09 01 00 00    	jne    8048c6e <check_file+0x5aa>
 8048b65:	c7 45 14 03 00 00 00 	mov    DWORD PTR [ebp+0x14],0x3
 8048b6c:	e9 fd 00 00 00       	jmp    8048c6e <check_file+0x5aa>
 8048b71:	c7 44 24 08 0c 00 00 	mov    DWORD PTR [esp+0x8],0xc
 8048b78:	00 
 8048b79:	c7 44 24 04 62 90 04 	mov    DWORD PTR [esp+0x4],0x8049062
 8048b80:	08 
 8048b81:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8048b84:	89 04 24             	mov    DWORD PTR [esp],eax
 8048b87:	e8 50 fa ff ff       	call   80485dc <strncmp@plt>
 8048b8c:	85 c0                	test   eax,eax
 8048b8e:	0f 85 8d 00 00 00    	jne    8048c21 <check_file+0x55d>
 8048b94:	83 7d 14 00          	cmp    DWORD PTR [ebp+0x14],0x0
 8048b98:	74 06                	je     8048ba0 <check_file+0x4dc>
 8048b9a:	83 7d 14 03          	cmp    DWORD PTR [ebp+0x14],0x3
 8048b9e:	75 56                	jne    8048bf6 <check_file+0x532>
 8048ba0:	0f b6 85 e0 ae ff ff 	movzx  eax,BYTE PTR [ebp-0x5120]
 8048ba7:	84 c0                	test   al,al
 8048ba9:	74 4b                	je     8048bf6 <check_file+0x532>
 8048bab:	83 7d 14 03          	cmp    DWORD PTR [ebp+0x14],0x3
 8048baf:	75 07                	jne    8048bb8 <check_file+0x4f4>
 8048bb1:	c7 45 14 04 00 00 00 	mov    DWORD PTR [ebp+0x14],0x4
 8048bb8:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 8048bbd:	85 c0                	test   eax,eax
 8048bbf:	74 16                	je     8048bd7 <check_file+0x513>
 8048bc1:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048bc7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048bcb:	c7 04 24 70 90 04 08 	mov    DWORD PTR [esp],0x8049070
 8048bd2:	e8 a5 f9 ff ff       	call   804857c <printf@plt>
 8048bd7:	8d 85 e0 ae ff ff    	lea    eax,[ebp-0x5120]
 8048bdd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048be1:	c7 44 24 04 70 90 04 	mov    DWORD PTR [esp+0x4],0x8049070
 8048be8:	08 
 8048be9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8048bec:	89 04 24             	mov    DWORD PTR [esp],eax
 8048bef:	e8 a8 f9 ff ff       	call   804859c <fprintf@plt>
 8048bf4:	eb 78                	jmp    8048c6e <check_file+0x5aa>
 8048bf6:	83 7d 14 00          	cmp    DWORD PTR [ebp+0x14],0x0
 8048bfa:	75 72                	jne    8048c6e <check_file+0x5aa>
 8048bfc:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8048bff:	89 04 24             	mov    DWORD PTR [esp],eax
 8048c02:	e8 55 f9 ff ff       	call   804855c <fclose@plt>
 8048c07:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8048c0a:	89 04 24             	mov    DWORD PTR [esp],eax
 8048c0d:	e8 4a f9 ff ff       	call   804855c <fclose@plt>
 8048c12:	c7 85 d4 ac ff ff ff 	mov    DWORD PTR [ebp-0x532c],0xffffffff
 8048c19:	ff ff ff 
 8048c1c:	e9 ba 00 00 00       	jmp    8048cdb <check_file+0x617>
 8048c21:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 8048c28:	00 
 8048c29:	c7 44 24 04 95 90 04 	mov    DWORD PTR [esp+0x4],0x8049095
 8048c30:	08 
 8048c31:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
 8048c34:	89 04 24             	mov    DWORD PTR [esp],eax
 8048c37:	e8 a0 f9 ff ff       	call   80485dc <strncmp@plt>
 8048c3c:	85 c0                	test   eax,eax
 8048c3e:	75 2e                	jne    8048c6e <check_file+0x5aa>
 8048c40:	83 7d 14 00          	cmp    DWORD PTR [ebp+0x14],0x0
 8048c44:	74 06                	je     8048c4c <check_file+0x588>
 8048c46:	83 7d 14 03          	cmp    DWORD PTR [ebp+0x14],0x3
 8048c4a:	75 22                	jne    8048c6e <check_file+0x5aa>
 8048c4c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8048c4f:	89 04 24             	mov    DWORD PTR [esp],eax
 8048c52:	e8 05 f9 ff ff       	call   804855c <fclose@plt>
 8048c57:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8048c5a:	89 04 24             	mov    DWORD PTR [esp],eax
 8048c5d:	e8 fa f8 ff ff       	call   804855c <fclose@plt>
 8048c62:	c7 85 d4 ac ff ff ff 	mov    DWORD PTR [ebp-0x532c],0xffffffff
 8048c69:	ff ff ff 
 8048c6c:	eb 6d                	jmp    8048cdb <check_file+0x617>
 8048c6e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8048c71:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048c75:	8d 85 e0 d7 ff ff    	lea    eax,[ebp-0x2820]
 8048c7b:	89 04 24             	mov    DWORD PTR [esp],eax
 8048c7e:	e8 39 f8 ff ff       	call   80484bc <fputs@plt>
 8048c83:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8048c86:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048c8a:	c7 44 24 04 00 28 00 	mov    DWORD PTR [esp+0x4],0x2800
 8048c91:	00 
 8048c92:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
 8048c95:	89 04 24             	mov    DWORD PTR [esp],eax
 8048c98:	e8 5f f8 ff ff       	call   80484fc <fgets@plt>
 8048c9d:	85 c0                	test   eax,eax
 8048c9f:	0f 85 88 fb ff ff    	jne    804882d <check_file+0x169>
 8048ca5:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
 8048ca8:	89 04 24             	mov    DWORD PTR [esp],eax
 8048cab:	e8 ac f8 ff ff       	call   804855c <fclose@plt>
 8048cb0:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8048cb3:	89 04 24             	mov    DWORD PTR [esp],eax
 8048cb6:	e8 a1 f8 ff ff       	call   804855c <fclose@plt>
 8048cbb:	8d 85 e0 ad ff ff    	lea    eax,[ebp-0x5220]
 8048cc1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048cc5:	c7 04 24 01 90 04 08 	mov    DWORD PTR [esp],0x8049001
 8048ccc:	e8 3b f8 ff ff       	call   804850c <rename@plt>
 8048cd1:	c7 85 d4 ac ff ff 00 	mov    DWORD PTR [ebp-0x532c],0x0
 8048cd8:	00 00 00 
 8048cdb:	8b 85 d4 ac ff ff    	mov    eax,DWORD PTR [ebp-0x532c]
 8048ce1:	81 c4 60 53 00 00    	add    esp,0x5360
 8048ce7:	5e                   	pop    esi
 8048ce8:	5f                   	pop    edi
 8048ce9:	5d                   	pop    ebp
 8048cea:	c3                   	ret

08048ceb <check_dir>:
 8048ceb:	55                   	push   ebp
 8048cec:	89 e5                	mov    ebp,esp
 8048cee:	83 ec 28             	sub    esp,0x28
 8048cf1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8048cf4:	89 04 24             	mov    DWORD PTR [esp],eax
 8048cf7:	e8 50 f8 ff ff       	call   804854c <opendir@plt>
 8048cfc:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 8048cff:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 8048d03:	0f 85 95 00 00 00    	jne    8048d9e <check_dir+0xb3>
 8048d09:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 8048d0e:	85 c0                	test   eax,eax
 8048d10:	74 1d                	je     8048d2f <check_dir+0x44>
 8048d12:	8b 15 18 a2 04 08    	mov    edx,DWORD PTR ds:0x804a218
 8048d18:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8048d1b:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048d1f:	c7 44 24 04 a5 90 04 	mov    DWORD PTR [esp+0x4],0x80490a5
 8048d26:	08 
 8048d27:	89 14 24             	mov    DWORD PTR [esp],edx
 8048d2a:	e8 6d f8 ff ff       	call   804859c <fprintf@plt>
 8048d2f:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
 8048d36:	e9 b0 00 00 00       	jmp    8048deb <check_dir+0x100>
 8048d3b:	a1 10 a2 04 08       	mov    eax,ds:0x804a210
 8048d40:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8048d43:	83 c2 0b             	add    edx,0xb
 8048d46:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8048d4d:	00 
 8048d4e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048d52:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8048d56:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8048d59:	89 04 24             	mov    DWORD PTR [esp],eax
 8048d5c:	e8 63 f9 ff ff       	call   80486c4 <check_file>
 8048d61:	a1 14 a2 04 08       	mov    eax,ds:0x804a214
 8048d66:	8b 55 f8             	mov    edx,DWORD PTR [ebp-0x8]
 8048d69:	83 c2 0b             	add    edx,0xb
 8048d6c:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
 8048d73:	00 
 8048d74:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048d78:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8048d7c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8048d7f:	89 04 24             	mov    DWORD PTR [esp],eax
 8048d82:	e8 3d f9 ff ff       	call   80486c4 <check_file>
 8048d87:	a1 24 a2 04 08       	mov    eax,ds:0x804a224
 8048d8c:	85 c0                	test   eax,eax
 8048d8e:	74 0e                	je     8048d9e <check_dir+0xb3>
 8048d90:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 8048d93:	83 c0 0b             	add    eax,0xb
 8048d96:	89 04 24             	mov    DWORD PTR [esp],eax
 8048d99:	e8 1e f8 ff ff       	call   80485bc <puts@plt>
 8048d9e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8048da1:	89 04 24             	mov    DWORD PTR [esp],eax
 8048da4:	e8 93 f7 ff ff       	call   804853c <readdir@plt>
 8048da9:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
 8048dac:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
 8048db0:	75 89                	jne    8048d3b <check_dir+0x50>
 8048db2:	a1 10 a2 04 08       	mov    eax,ds:0x804a210
 8048db7:	8b 15 00 a2 04 08    	mov    edx,DWORD PTR ds:0x804a200
 8048dbd:	c7 44 24 0c 01 00 00 	mov    DWORD PTR [esp+0xc],0x1
 8048dc4:	00 
 8048dc5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048dc9:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
 8048dcd:	c7 04 24 b9 90 04 08 	mov    DWORD PTR [esp],0x80490b9
 8048dd4:	e8 eb f8 ff ff       	call   80486c4 <check_file>
 8048dd9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8048ddc:	89 04 24             	mov    DWORD PTR [esp],eax
 8048ddf:	e8 a8 f7 ff ff       	call   804858c <closedir@plt>
 8048de4:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
 8048deb:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
 8048dee:	c9                   	leave
 8048def:	c3                   	ret

08048df0 <main>:
 8048df0:	8d 4c 24 04          	lea    ecx,[esp+0x4]
 8048df4:	83 e4 f0             	and    esp,0xfffffff0
 8048df7:	ff 71 fc             	push   DWORD PTR [ecx-0x4]
 8048dfa:	55                   	push   ebp
 8048dfb:	89 e5                	mov    ebp,esp
 8048dfd:	57                   	push   edi
 8048dfe:	56                   	push   esi
 8048dff:	51                   	push   ecx
 8048e00:	83 ec 1c             	sub    esp,0x1c
 8048e03:	89 4d f0             	mov    DWORD PTR [ebp-0x10],ecx
 8048e06:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8048e09:	83 38 01             	cmp    DWORD PTR [eax],0x1
 8048e0c:	7e 45                	jle    8048e53 <main+0x63>
 8048e0e:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8048e11:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
 8048e14:	83 c0 04             	add    eax,0x4
 8048e17:	8b 00                	mov    eax,DWORD PTR [eax]
 8048e19:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
 8048e1c:	c7 45 e8 bb 90 04 08 	mov    DWORD PTR [ebp-0x18],0x80490bb
 8048e23:	c7 45 e4 04 00 00 00 	mov    DWORD PTR [ebp-0x1c],0x4
 8048e2a:	fc                   	cld
 8048e2b:	8b 75 ec             	mov    esi,DWORD PTR [ebp-0x14]
 8048e2e:	8b 7d e8             	mov    edi,DWORD PTR [ebp-0x18]
 8048e31:	8b 4d e4             	mov    ecx,DWORD PTR [ebp-0x1c]
 8048e34:	f3 a6                	repz cmps BYTE PTR ds:[esi],BYTE PTR es:[edi]
 8048e36:	0f 97 c2             	seta   dl
 8048e39:	0f 92 c0             	setb   al
 8048e3c:	89 d1                	mov    ecx,edx
 8048e3e:	28 c1                	sub    cl,al
 8048e40:	89 c8                	mov    eax,ecx
 8048e42:	0f be c0             	movsx  eax,al
 8048e45:	85 c0                	test   eax,eax
 8048e47:	75 0a                	jne    8048e53 <main+0x63>
 8048e49:	c7 05 24 a2 04 08 01 	mov    DWORD PTR ds:0x804a224,0x1
 8048e50:	00 00 00 
 8048e53:	a1 0c a2 04 08       	mov    eax,ds:0x804a20c
 8048e58:	89 04 24             	mov    DWORD PTR [esp],eax
 8048e5b:	e8 8b fe ff ff       	call   8048ceb <check_dir>
 8048e60:	85 c0                	test   eax,eax
 8048e62:	74 0d                	je     8048e71 <main+0x81>
 8048e64:	a1 08 a2 04 08       	mov    eax,ds:0x804a208
 8048e69:	89 04 24             	mov    DWORD PTR [esp],eax
 8048e6c:	e8 7a fe ff ff       	call   8048ceb <check_dir>
 8048e71:	b8 00 00 00 00       	mov    eax,0x0
 8048e76:	83 c4 1c             	add    esp,0x1c
 8048e79:	59                   	pop    ecx
 8048e7a:	5e                   	pop    esi
 8048e7b:	5f                   	pop    edi
 8048e7c:	5d                   	pop    ebp
 8048e7d:	8d 61 fc             	lea    esp,[ecx-0x4]
 8048e80:	c3                   	ret
 8048e81:	90                   	nop
 8048e82:	90                   	nop
 8048e83:	90                   	nop
 8048e84:	90                   	nop
 8048e85:	90                   	nop
 8048e86:	90                   	nop
 8048e87:	90                   	nop
 8048e88:	90                   	nop
 8048e89:	90                   	nop
 8048e8a:	90                   	nop
 8048e8b:	90                   	nop
 8048e8c:	90                   	nop
 8048e8d:	90                   	nop
 8048e8e:	90                   	nop
 8048e8f:	90                   	nop

08048e90 <__libc_csu_fini>:
 8048e90:	55                   	push   ebp
 8048e91:	89 e5                	mov    ebp,esp
 8048e93:	5d                   	pop    ebp
 8048e94:	c3                   	ret
 8048e95:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8048e99:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

08048ea0 <__libc_csu_init>:
 8048ea0:	55                   	push   ebp
 8048ea1:	89 e5                	mov    ebp,esp
 8048ea3:	57                   	push   edi
 8048ea4:	56                   	push   esi
 8048ea5:	53                   	push   ebx
 8048ea6:	e8 5e 00 00 00       	call   8048f09 <__i686.get_pc_thunk.bx>
 8048eab:	81 c3 f9 12 00 00    	add    ebx,0x12f9
 8048eb1:	83 ec 1c             	sub    esp,0x1c
 8048eb4:	e8 db f5 ff ff       	call   8048494 <_init>
 8048eb9:	8d 83 20 ff ff ff    	lea    eax,[ebx-0xe0]
 8048ebf:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8048ec2:	8d 83 20 ff ff ff    	lea    eax,[ebx-0xe0]
 8048ec8:	29 45 f0             	sub    DWORD PTR [ebp-0x10],eax
 8048ecb:	c1 7d f0 02          	sar    DWORD PTR [ebp-0x10],0x2
 8048ecf:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8048ed2:	85 d2                	test   edx,edx
 8048ed4:	74 2b                	je     8048f01 <__libc_csu_init+0x61>
 8048ed6:	31 ff                	xor    edi,edi
 8048ed8:	89 c6                	mov    esi,eax
 8048eda:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
 8048ee0:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8048ee3:	83 c7 01             	add    edi,0x1
 8048ee6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048eea:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8048eed:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048ef1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8048ef4:	89 04 24             	mov    DWORD PTR [esp],eax
 8048ef7:	ff 16                	call   DWORD PTR [esi]
 8048ef9:	83 c6 04             	add    esi,0x4
 8048efc:	39 7d f0             	cmp    DWORD PTR [ebp-0x10],edi
 8048eff:	75 df                	jne    8048ee0 <__libc_csu_init+0x40>
 8048f01:	83 c4 1c             	add    esp,0x1c
 8048f04:	5b                   	pop    ebx
 8048f05:	5e                   	pop    esi
 8048f06:	5f                   	pop    edi
 8048f07:	5d                   	pop    ebp
 8048f08:	c3                   	ret

08048f09 <__i686.get_pc_thunk.bx>:
 8048f09:	8b 1c 24             	mov    ebx,DWORD PTR [esp]
 8048f0c:	c3                   	ret
 8048f0d:	90                   	nop
 8048f0e:	90                   	nop
 8048f0f:	90                   	nop

08048f10 <__do_global_ctors_aux>:
 8048f10:	55                   	push   ebp
 8048f11:	89 e5                	mov    ebp,esp
 8048f13:	53                   	push   ebx
 8048f14:	bb c4 a0 04 08       	mov    ebx,0x804a0c4
 8048f19:	83 ec 04             	sub    esp,0x4
 8048f1c:	a1 c4 a0 04 08       	mov    eax,ds:0x804a0c4
 8048f21:	83 f8 ff             	cmp    eax,0xffffffff
 8048f24:	74 0c                	je     8048f32 <__do_global_ctors_aux+0x22>
 8048f26:	83 eb 04             	sub    ebx,0x4
 8048f29:	ff d0                	call   eax
 8048f2b:	8b 03                	mov    eax,DWORD PTR [ebx]
 8048f2d:	83 f8 ff             	cmp    eax,0xffffffff
 8048f30:	75 f4                	jne    8048f26 <__do_global_ctors_aux+0x16>
 8048f32:	83 c4 04             	add    esp,0x4
 8048f35:	5b                   	pop    ebx
 8048f36:	5d                   	pop    ebp
 8048f37:	c3                   	ret

Disassembly of section .fini:

08048f38 <_fini>:
 8048f38:	55                   	push   ebp
 8048f39:	89 e5                	mov    ebp,esp
 8048f3b:	53                   	push   ebx
 8048f3c:	83 ec 04             	sub    esp,0x4
 8048f3f:	e8 00 00 00 00       	call   8048f44 <_fini+0xc>
 8048f44:	5b                   	pop    ebx
 8048f45:	81 c3 60 12 00 00    	add    ebx,0x1260
 8048f4b:	e8 f0 f6 ff ff       	call   8048640 <__do_global_dtors_aux>
 8048f50:	59                   	pop    ecx
 8048f51:	5b                   	pop    ebx
 8048f52:	c9                   	leave
 8048f53:	c3                   	ret
