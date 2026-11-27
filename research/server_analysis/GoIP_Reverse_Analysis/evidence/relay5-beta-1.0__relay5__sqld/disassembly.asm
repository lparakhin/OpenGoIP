
goip_reverse/inputs/relay5-beta-1.0__relay5__sqld:     file format elf32-i386


Disassembly of section .init:

08048498 <_init>:
 8048498:	55                   	push   ebp
 8048499:	89 e5                	mov    ebp,esp
 804849b:	83 ec 08             	sub    esp,0x8
 804849e:	e8 71 01 00 00       	call   8048614 <call_gmon_start>
 80484a3:	e8 c8 01 00 00       	call   8048670 <frame_dummy>
 80484a8:	e8 c3 06 00 00       	call   8048b70 <__do_global_ctors_aux>
 80484ad:	c9                   	leave
 80484ae:	c3                   	ret

Disassembly of section .plt:

080484b0 <.plt>:
 80484b0:	ff 35 3c 9d 04 08    	push   DWORD PTR ds:0x8049d3c
 80484b6:	ff 25 40 9d 04 08    	jmp    DWORD PTR ds:0x8049d40
 80484bc:	00 00                	add    BYTE PTR [eax],al
	...

080484c0 <sigemptyset@plt>:
 80484c0:	ff 25 44 9d 04 08    	jmp    DWORD PTR ds:0x8049d44
 80484c6:	68 00 00 00 00       	push   0x0
 80484cb:	e9 e0 ff ff ff       	jmp    80484b0 <.plt>

080484d0 <open@plt>:
 80484d0:	ff 25 48 9d 04 08    	jmp    DWORD PTR ds:0x8049d48
 80484d6:	68 08 00 00 00       	push   0x8
 80484db:	e9 d0 ff ff ff       	jmp    80484b0 <.plt>

080484e0 <sysconf@plt>:
 80484e0:	ff 25 4c 9d 04 08    	jmp    DWORD PTR ds:0x8049d4c
 80484e6:	68 10 00 00 00       	push   0x10
 80484eb:	e9 c0 ff ff ff       	jmp    80484b0 <.plt>

080484f0 <__gmon_start__@plt>:
 80484f0:	ff 25 50 9d 04 08    	jmp    DWORD PTR ds:0x8049d50
 80484f6:	68 18 00 00 00       	push   0x18
 80484fb:	e9 b0 ff ff ff       	jmp    80484b0 <.plt>

08048500 <setsid@plt>:
 8048500:	ff 25 54 9d 04 08    	jmp    DWORD PTR ds:0x8049d54
 8048506:	68 20 00 00 00       	push   0x20
 804850b:	e9 a0 ff ff ff       	jmp    80484b0 <.plt>

08048510 <__libc_start_main@plt>:
 8048510:	ff 25 58 9d 04 08    	jmp    DWORD PTR ds:0x8049d58
 8048516:	68 28 00 00 00       	push   0x28
 804851b:	e9 90 ff ff ff       	jmp    80484b0 <.plt>

08048520 <_exit@plt>:
 8048520:	ff 25 5c 9d 04 08    	jmp    DWORD PTR ds:0x8049d5c
 8048526:	68 30 00 00 00       	push   0x30
 804852b:	e9 80 ff ff ff       	jmp    80484b0 <.plt>

08048530 <perror@plt>:
 8048530:	ff 25 60 9d 04 08    	jmp    DWORD PTR ds:0x8049d60
 8048536:	68 38 00 00 00       	push   0x38
 804853b:	e9 70 ff ff ff       	jmp    80484b0 <.plt>

08048540 <sigaction@plt>:
 8048540:	ff 25 64 9d 04 08    	jmp    DWORD PTR ds:0x8049d64
 8048546:	68 40 00 00 00       	push   0x40
 804854b:	e9 60 ff ff ff       	jmp    80484b0 <.plt>

08048550 <vfork@plt>:
 8048550:	ff 25 68 9d 04 08    	jmp    DWORD PTR ds:0x8049d68
 8048556:	68 48 00 00 00       	push   0x48
 804855b:	e9 50 ff ff ff       	jmp    80484b0 <.plt>

08048560 <dup@plt>:
 8048560:	ff 25 6c 9d 04 08    	jmp    DWORD PTR ds:0x8049d6c
 8048566:	68 50 00 00 00       	push   0x50
 804856b:	e9 40 ff ff ff       	jmp    80484b0 <.plt>

08048570 <execv@plt>:
 8048570:	ff 25 70 9d 04 08    	jmp    DWORD PTR ds:0x8049d70
 8048576:	68 58 00 00 00       	push   0x58
 804857b:	e9 30 ff ff ff       	jmp    80484b0 <.plt>

08048580 <waitpid@plt>:
 8048580:	ff 25 74 9d 04 08    	jmp    DWORD PTR ds:0x8049d74
 8048586:	68 60 00 00 00       	push   0x60
 804858b:	e9 20 ff ff ff       	jmp    80484b0 <.plt>

08048590 <close@plt>:
 8048590:	ff 25 78 9d 04 08    	jmp    DWORD PTR ds:0x8049d78
 8048596:	68 68 00 00 00       	push   0x68
 804859b:	e9 10 ff ff ff       	jmp    80484b0 <.plt>

080485a0 <fwrite@plt>:
 80485a0:	ff 25 7c 9d 04 08    	jmp    DWORD PTR ds:0x8049d7c
 80485a6:	68 70 00 00 00       	push   0x70
 80485ab:	e9 00 ff ff ff       	jmp    80484b0 <.plt>

080485b0 <fprintf@plt>:
 80485b0:	ff 25 80 9d 04 08    	jmp    DWORD PTR ds:0x8049d80
 80485b6:	68 78 00 00 00       	push   0x78
 80485bb:	e9 f0 fe ff ff       	jmp    80484b0 <.plt>

080485c0 <pause@plt>:
 80485c0:	ff 25 84 9d 04 08    	jmp    DWORD PTR ds:0x8049d84
 80485c6:	68 80 00 00 00       	push   0x80
 80485cb:	e9 e0 fe ff ff       	jmp    80484b0 <.plt>

080485d0 <fork@plt>:
 80485d0:	ff 25 88 9d 04 08    	jmp    DWORD PTR ds:0x8049d88
 80485d6:	68 88 00 00 00       	push   0x88
 80485db:	e9 d0 fe ff ff       	jmp    80484b0 <.plt>

080485e0 <exit@plt>:
 80485e0:	ff 25 8c 9d 04 08    	jmp    DWORD PTR ds:0x8049d8c
 80485e6:	68 90 00 00 00       	push   0x90
 80485eb:	e9 c0 fe ff ff       	jmp    80484b0 <.plt>

Disassembly of section .text:

080485f0 <_start>:
 80485f0:	31 ed                	xor    ebp,ebp
 80485f2:	5e                   	pop    esi
 80485f3:	89 e1                	mov    ecx,esp
 80485f5:	83 e4 f0             	and    esp,0xfffffff0
 80485f8:	50                   	push   eax
 80485f9:	54                   	push   esp
 80485fa:	52                   	push   edx
 80485fb:	68 f0 8a 04 08       	push   0x8048af0
 8048600:	68 00 8b 04 08       	push   0x8048b00
 8048605:	51                   	push   ecx
 8048606:	56                   	push   esi
 8048607:	68 ac 88 04 08       	push   0x80488ac
 804860c:	e8 ff fe ff ff       	call   8048510 <__libc_start_main@plt>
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
 8048621:	81 c3 18 17 00 00    	add    ebx,0x1718
 8048627:	8b 93 fc ff ff ff    	mov    edx,DWORD PTR [ebx-0x4]
 804862d:	85 d2                	test   edx,edx
 804862f:	74 05                	je     8048636 <call_gmon_start+0x22>
 8048631:	e8 ba fe ff ff       	call   80484f0 <__gmon_start__@plt>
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
 8048643:	83 ec 08             	sub    esp,0x8
 8048646:	80 3d 9c 9d 04 08 00 	cmp    BYTE PTR ds:0x8049d9c,0x0
 804864d:	74 0c                	je     804865b <__do_global_dtors_aux+0x1b>
 804864f:	eb 1c                	jmp    804866d <__do_global_dtors_aux+0x2d>
 8048651:	83 c0 04             	add    eax,0x4
 8048654:	a3 94 9d 04 08       	mov    ds:0x8049d94,eax
 8048659:	ff d2                	call   edx
 804865b:	a1 94 9d 04 08       	mov    eax,ds:0x8049d94
 8048660:	8b 10                	mov    edx,DWORD PTR [eax]
 8048662:	85 d2                	test   edx,edx
 8048664:	75 eb                	jne    8048651 <__do_global_dtors_aux+0x11>
 8048666:	c6 05 9c 9d 04 08 01 	mov    BYTE PTR ds:0x8049d9c,0x1
 804866d:	c9                   	leave
 804866e:	c3                   	ret
 804866f:	90                   	nop

08048670 <frame_dummy>:
 8048670:	55                   	push   ebp
 8048671:	89 e5                	mov    ebp,esp
 8048673:	83 ec 08             	sub    esp,0x8
 8048676:	a1 68 9c 04 08       	mov    eax,ds:0x8049c68
 804867b:	85 c0                	test   eax,eax
 804867d:	74 12                	je     8048691 <frame_dummy+0x21>
 804867f:	b8 00 00 00 00       	mov    eax,0x0
 8048684:	85 c0                	test   eax,eax
 8048686:	74 09                	je     8048691 <frame_dummy+0x21>
 8048688:	c7 04 24 68 9c 04 08 	mov    DWORD PTR [esp],0x8049c68
 804868f:	ff d0                	call   eax
 8048691:	c9                   	leave
 8048692:	c3                   	ret
 8048693:	90                   	nop

08048694 <closeall>:
 8048694:	55                   	push   ebp
 8048695:	89 e5                	mov    ebp,esp
 8048697:	83 ec 18             	sub    esp,0x18
 804869a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
 80486a1:	e8 3a fe ff ff       	call   80484e0 <sysconf@plt>
 80486a6:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 80486a9:	eb 0f                	jmp    80486ba <closeall+0x26>
 80486ab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80486ae:	83 45 08 01          	add    DWORD PTR [ebp+0x8],0x1
 80486b2:	89 04 24             	mov    DWORD PTR [esp],eax
 80486b5:	e8 d6 fe ff ff       	call   8048590 <close@plt>
 80486ba:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 80486bd:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
 80486c0:	7c e9                	jl     80486ab <closeall+0x17>
 80486c2:	c9                   	leave
 80486c3:	c3                   	ret

080486c4 <daemon>:
 80486c4:	55                   	push   ebp
 80486c5:	89 e5                	mov    ebp,esp
 80486c7:	83 ec 18             	sub    esp,0x18
 80486ca:	e8 01 ff ff ff       	call   80485d0 <fork@plt>
 80486cf:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
 80486d2:	83 7d f4 ff          	cmp    DWORD PTR [ebp-0xc],0xffffffff
 80486d6:	74 13                	je     80486eb <daemon+0x27>
 80486d8:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
 80486dc:	74 02                	je     80486e0 <daemon+0x1c>
 80486de:	eb 17                	jmp    80486f7 <daemon+0x33>
 80486e0:	e8 1b fe ff ff       	call   8048500 <setsid@plt>
 80486e5:	85 c0                	test   eax,eax
 80486e7:	78 1a                	js     8048703 <daemon+0x3f>
 80486e9:	eb 2d                	jmp    8048718 <daemon+0x54>
 80486eb:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 80486f2:	e9 93 00 00 00       	jmp    804878a <daemon+0xc6>
 80486f7:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80486fe:	e8 1d fe ff ff       	call   8048520 <_exit@plt>
 8048703:	c7 04 24 c0 8b 04 08 	mov    DWORD PTR [esp],0x8048bc0
 804870a:	e8 21 fe ff ff       	call   8048530 <perror@plt>
 804870f:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 8048716:	eb 72                	jmp    804878a <daemon+0xc6>
 8048718:	e8 b3 fe ff ff       	call   80485d0 <fork@plt>
 804871d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 8048720:	83 7d fc ff          	cmp    DWORD PTR [ebp-0x4],0xffffffff
 8048724:	74 10                	je     8048736 <daemon+0x72>
 8048726:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 804872a:	74 02                	je     804872e <daemon+0x6a>
 804872c:	eb 11                	jmp    804873f <daemon+0x7b>
 804872e:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
 8048732:	74 17                	je     804874b <daemon+0x87>
 8048734:	eb 4d                	jmp    8048783 <daemon+0xbf>
 8048736:	c7 45 f8 ff ff ff ff 	mov    DWORD PTR [ebp-0x8],0xffffffff
 804873d:	eb 4b                	jmp    804878a <daemon+0xc6>
 804873f:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8048746:	e8 d5 fd ff ff       	call   8048520 <_exit@plt>
 804874b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8048752:	e8 3d ff ff ff       	call   8048694 <closeall>
 8048757:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
 804875e:	00 
 804875f:	c7 04 24 c7 8b 04 08 	mov    DWORD PTR [esp],0x8048bc7
 8048766:	e8 65 fd ff ff       	call   80484d0 <open@plt>
 804876b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 8048772:	e8 e9 fd ff ff       	call   8048560 <dup@plt>
 8048777:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 804877e:	e8 dd fd ff ff       	call   8048560 <dup@plt>
 8048783:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
 804878a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
 804878d:	c9                   	leave
 804878e:	c3                   	ret

0804878f <mysystem>:
 804878f:	55                   	push   ebp
 8048790:	89 e5                	mov    ebp,esp
 8048792:	83 ec 18             	sub    esp,0x18
 8048795:	e8 b6 fd ff ff       	call   8048550 <vfork@plt>
 804879a:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
 804879d:	83 7d fc ff          	cmp    DWORD PTR [ebp-0x4],0xffffffff
 80487a1:	74 08                	je     80487ab <mysystem+0x1c>
 80487a3:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
 80487a7:	74 33                	je     80487dc <mysystem+0x4d>
 80487a9:	eb 62                	jmp    804880d <mysystem+0x7e>
 80487ab:	a1 98 9d 04 08       	mov    eax,ds:0x8049d98
 80487b0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80487b4:	c7 44 24 08 0b 00 00 	mov    DWORD PTR [esp+0x8],0xb
 80487bb:	00 
 80487bc:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80487c3:	00 
 80487c4:	c7 04 24 d1 8b 04 08 	mov    DWORD PTR [esp],0x8048bd1
 80487cb:	e8 d0 fd ff ff       	call   80485a0 <fwrite@plt>
 80487d0:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 80487d7:	e8 04 fe ff ff       	call   80485e0 <exit@plt>
 80487dc:	a1 a0 9d 04 08       	mov    eax,ds:0x8049da0
 80487e1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80487e5:	c7 04 24 dd 8b 04 08 	mov    DWORD PTR [esp],0x8048bdd
 80487ec:	e8 7f fd ff ff       	call   8048570 <execv@plt>
 80487f1:	85 c0                	test   eax,eax
 80487f3:	79 18                	jns    804880d <mysystem+0x7e>
 80487f5:	c7 04 24 e7 8b 04 08 	mov    DWORD PTR [esp],0x8048be7
 80487fc:	e8 2f fd ff ff       	call   8048530 <perror@plt>
 8048801:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 8048808:	e8 13 fd ff ff       	call   8048520 <_exit@plt>
 804880d:	c9                   	leave
 804880e:	c3                   	ret

0804880f <child_exit>:
 804880f:	55                   	push   ebp
 8048810:	89 e5                	mov    ebp,esp
 8048812:	83 ec 28             	sub    esp,0x28
 8048815:	c7 44 24 08 01 00 00 	mov    DWORD PTR [esp+0x8],0x1
 804881c:	00 
 804881d:	8d 45 fc             	lea    eax,[ebp-0x4]
 8048820:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048824:	c7 04 24 ff ff ff ff 	mov    DWORD PTR [esp],0xffffffff
 804882b:	e8 50 fd ff ff       	call   8048580 <waitpid@plt>
 8048830:	85 c0                	test   eax,eax
 8048832:	79 27                	jns    804885b <child_exit+0x4c>
 8048834:	a1 98 9d 04 08       	mov    eax,ds:0x8049d98
 8048839:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804883d:	c7 44 24 08 0f 00 00 	mov    DWORD PTR [esp+0x8],0xf
 8048844:	00 
 8048845:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804884c:	00 
 804884d:	c7 04 24 f4 8b 04 08 	mov    DWORD PTR [esp],0x8048bf4
 8048854:	e8 47 fd ff ff       	call   80485a0 <fwrite@plt>
 8048859:	eb 4f                	jmp    80488aa <child_exit+0x9b>
 804885b:	a1 98 9d 04 08       	mov    eax,ds:0x8049d98
 8048860:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8048864:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
 804886b:	00 
 804886c:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8048873:	00 
 8048874:	c7 04 24 04 8c 04 08 	mov    DWORD PTR [esp],0x8048c04
 804887b:	e8 20 fd ff ff       	call   80485a0 <fwrite@plt>
 8048880:	e8 0a ff ff ff       	call   804878f <mysystem>
 8048885:	a1 98 9d 04 08       	mov    eax,ds:0x8049d98
 804888a:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 804888e:	c7 44 24 08 0b 00 00 	mov    DWORD PTR [esp+0x8],0xb
 8048895:	00 
 8048896:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 804889d:	00 
 804889e:	c7 04 24 0a 8c 04 08 	mov    DWORD PTR [esp],0x8048c0a
 80488a5:	e8 f6 fc ff ff       	call   80485a0 <fwrite@plt>
 80488aa:	c9                   	leave
 80488ab:	c3                   	ret

080488ac <main>:
 80488ac:	8d 4c 24 04          	lea    ecx,[esp+0x4]
 80488b0:	83 e4 f0             	and    esp,0xfffffff0
 80488b3:	ff 71 fc             	push   DWORD PTR [ecx-0x4]
 80488b6:	55                   	push   ebp
 80488b7:	89 e5                	mov    ebp,esp
 80488b9:	57                   	push   edi
 80488ba:	51                   	push   ecx
 80488bb:	81 ec c0 00 00 00    	sub    esp,0xc0
 80488c1:	89 8d 48 ff ff ff    	mov    DWORD PTR [ebp-0xb8],ecx
 80488c7:	89 e0                	mov    eax,esp
 80488c9:	89 85 54 ff ff ff    	mov    DWORD PTR [ebp-0xac],eax
 80488cf:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
 80488d6:	00 
 80488d7:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
 80488de:	e8 e1 fd ff ff       	call   80486c4 <daemon>
 80488e3:	85 c0                	test   eax,eax
 80488e5:	79 18                	jns    80488ff <main+0x53>
 80488e7:	c7 04 24 16 8c 04 08 	mov    DWORD PTR [esp],0x8048c16
 80488ee:	e8 3d fc ff ff       	call   8048530 <perror@plt>
 80488f3:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
 80488fa:	e8 e1 fc ff ff       	call   80485e0 <exit@plt>
 80488ff:	8b 95 48 ff ff ff    	mov    edx,DWORD PTR [ebp-0xb8]
 8048905:	8b 02                	mov    eax,DWORD PTR [edx]
 8048907:	c1 e0 02             	shl    eax,0x2
 804890a:	8b 95 48 ff ff ff    	mov    edx,DWORD PTR [ebp-0xb8]
 8048910:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8048913:	8b 00                	mov    eax,DWORD PTR [eax]
 8048915:	85 c0                	test   eax,eax
 8048917:	75 30                	jne    8048949 <main+0x9d>
 8048919:	8b 95 48 ff ff ff    	mov    edx,DWORD PTR [ebp-0xb8]
 804891f:	8b 02                	mov    eax,DWORD PTR [edx]
 8048921:	c1 e0 02             	shl    eax,0x2
 8048924:	8b 95 48 ff ff ff    	mov    edx,DWORD PTR [ebp-0xb8]
 804892a:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 804892d:	8b 00                	mov    eax,DWORD PTR [eax]
 804892f:	8b 15 98 9d 04 08    	mov    edx,DWORD PTR ds:0x8049d98
 8048935:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048939:	c7 44 24 04 1d 8c 04 	mov    DWORD PTR [esp+0x4],0x8048c1d
 8048940:	08 
 8048941:	89 14 24             	mov    DWORD PTR [esp],edx
 8048944:	e8 67 fc ff ff       	call   80485b0 <fprintf@plt>
 8048949:	a1 98 9d 04 08       	mov    eax,ds:0x8049d98
 804894e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 8048952:	c7 44 24 08 07 00 00 	mov    DWORD PTR [esp+0x8],0x7
 8048959:	00 
 804895a:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 8048961:	00 
 8048962:	c7 04 24 2c 8c 04 08 	mov    DWORD PTR [esp],0x8048c2c
 8048969:	e8 32 fc ff ff       	call   80485a0 <fwrite@plt>
 804896e:	c7 85 64 ff ff ff 0f 	mov    DWORD PTR [ebp-0x9c],0x804880f
 8048975:	88 04 08 
 8048978:	8d 85 64 ff ff ff    	lea    eax,[ebp-0x9c]
 804897e:	83 c0 04             	add    eax,0x4
 8048981:	89 04 24             	mov    DWORD PTR [esp],eax
 8048984:	e8 37 fb ff ff       	call   80484c0 <sigemptyset@plt>
 8048989:	c7 45 e8 01 00 00 00 	mov    DWORD PTR [ebp-0x18],0x1
 8048990:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
 8048997:	00 
 8048998:	8d 85 64 ff ff ff    	lea    eax,[ebp-0x9c]
 804899e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 80489a2:	c7 04 24 11 00 00 00 	mov    DWORD PTR [esp],0x11
 80489a9:	e8 92 fb ff ff       	call   8048540 <sigaction@plt>
 80489ae:	85 c0                	test   eax,eax
 80489b0:	79 3b                	jns    80489ed <main+0x141>
 80489b2:	a1 98 9d 04 08       	mov    eax,ds:0x8049d98
 80489b7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
 80489bb:	c7 44 24 08 11 00 00 	mov    DWORD PTR [esp+0x8],0x11
 80489c2:	00 
 80489c3:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
 80489ca:	00 
 80489cb:	c7 04 24 34 8c 04 08 	mov    DWORD PTR [esp],0x8048c34
 80489d2:	e8 c9 fb ff ff       	call   80485a0 <fwrite@plt>
 80489d7:	b8 01 00 00 00       	mov    eax,0x1
 80489dc:	8b a5 54 ff ff ff    	mov    esp,DWORD PTR [ebp-0xac]
 80489e2:	89 85 4c ff ff ff    	mov    DWORD PTR [ebp-0xb4],eax
 80489e8:	e9 ef 00 00 00       	jmp    8048adc <main+0x230>
 80489ed:	8b 85 48 ff ff ff    	mov    eax,DWORD PTR [ebp-0xb8]
 80489f3:	8b 10                	mov    edx,DWORD PTR [eax]
 80489f5:	83 c2 01             	add    edx,0x1
 80489f8:	89 d0                	mov    eax,edx
 80489fa:	c1 e0 02             	shl    eax,0x2
 80489fd:	83 c0 0f             	add    eax,0xf
 8048a00:	83 c0 0f             	add    eax,0xf
 8048a03:	c1 e8 04             	shr    eax,0x4
 8048a06:	c1 e0 04             	shl    eax,0x4
 8048a09:	29 c4                	sub    esp,eax
 8048a0b:	8d 44 24 10          	lea    eax,[esp+0x10]
 8048a0f:	89 85 50 ff ff ff    	mov    DWORD PTR [ebp-0xb0],eax
 8048a15:	8b 85 50 ff ff ff    	mov    eax,DWORD PTR [ebp-0xb0]
 8048a1b:	83 c0 0f             	add    eax,0xf
 8048a1e:	c1 e8 04             	shr    eax,0x4
 8048a21:	c1 e0 04             	shl    eax,0x4
 8048a24:	89 85 50 ff ff ff    	mov    DWORD PTR [ebp-0xb0],eax
 8048a2a:	8b 85 50 ff ff ff    	mov    eax,DWORD PTR [ebp-0xb0]
 8048a30:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8048a33:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8048a36:	a3 a0 9d 04 08       	mov    ds:0x8049da0,eax
 8048a3b:	89 d0                	mov    eax,edx
 8048a3d:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
 8048a44:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8048a47:	89 c7                	mov    edi,eax
 8048a49:	fc                   	cld
 8048a4a:	89 d1                	mov    ecx,edx
 8048a4c:	b8 00 00 00 00       	mov    eax,0x0
 8048a51:	f3 aa                	rep stos BYTE PTR es:[edi],al
 8048a53:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8048a56:	c7 00 46 8c 04 08    	mov    DWORD PTR [eax],0x8048c46
 8048a5c:	c7 45 f4 01 00 00 00 	mov    DWORD PTR [ebp-0xc],0x1
 8048a63:	eb 1e                	jmp    8048a83 <main+0x1d7>
 8048a65:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
 8048a68:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8048a6b:	c1 e0 02             	shl    eax,0x2
 8048a6e:	8b 95 48 ff ff ff    	mov    edx,DWORD PTR [ebp-0xb8]
 8048a74:	03 42 04             	add    eax,DWORD PTR [edx+0x4]
 8048a77:	8b 10                	mov    edx,DWORD PTR [eax]
 8048a79:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8048a7c:	89 14 88             	mov    DWORD PTR [eax+ecx*4],edx
 8048a7f:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8048a83:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
 8048a86:	8b 95 48 ff ff ff    	mov    edx,DWORD PTR [ebp-0xb8]
 8048a8c:	3b 02                	cmp    eax,DWORD PTR [edx]
 8048a8e:	7c d5                	jl     8048a65 <main+0x1b9>
 8048a90:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
 8048a97:	eb 27                	jmp    8048ac0 <main+0x214>
 8048a99:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
 8048a9c:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
 8048a9f:	8b 04 90             	mov    eax,DWORD PTR [eax+edx*4]
 8048aa2:	8b 15 98 9d 04 08    	mov    edx,DWORD PTR ds:0x8049d98
 8048aa8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048aac:	c7 44 24 04 4e 8c 04 	mov    DWORD PTR [esp+0x4],0x8048c4e
 8048ab3:	08 
 8048ab4:	89 14 24             	mov    DWORD PTR [esp],edx
 8048ab7:	e8 f4 fa ff ff       	call   80485b0 <fprintf@plt>
 8048abc:	83 45 f4 01          	add    DWORD PTR [ebp-0xc],0x1
 8048ac0:	8b 95 48 ff ff ff    	mov    edx,DWORD PTR [ebp-0xb8]
 8048ac6:	8b 02                	mov    eax,DWORD PTR [edx]
 8048ac8:	83 c0 01             	add    eax,0x1
 8048acb:	3b 45 f4             	cmp    eax,DWORD PTR [ebp-0xc]
 8048ace:	7f c9                	jg     8048a99 <main+0x1ed>
 8048ad0:	e8 ba fc ff ff       	call   804878f <mysystem>
 8048ad5:	e8 e6 fa ff ff       	call   80485c0 <pause@plt>
 8048ada:	eb f9                	jmp    8048ad5 <main+0x229>
 8048adc:	8b 85 4c ff ff ff    	mov    eax,DWORD PTR [ebp-0xb4]
 8048ae2:	8d 65 f8             	lea    esp,[ebp-0x8]
 8048ae5:	59                   	pop    ecx
 8048ae6:	5f                   	pop    edi
 8048ae7:	5d                   	pop    ebp
 8048ae8:	8d 61 fc             	lea    esp,[ecx-0x4]
 8048aeb:	c3                   	ret
 8048aec:	90                   	nop
 8048aed:	90                   	nop
 8048aee:	90                   	nop
 8048aef:	90                   	nop

08048af0 <__libc_csu_fini>:
 8048af0:	55                   	push   ebp
 8048af1:	89 e5                	mov    ebp,esp
 8048af3:	5d                   	pop    ebp
 8048af4:	c3                   	ret
 8048af5:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
 8048af9:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

08048b00 <__libc_csu_init>:
 8048b00:	55                   	push   ebp
 8048b01:	89 e5                	mov    ebp,esp
 8048b03:	57                   	push   edi
 8048b04:	56                   	push   esi
 8048b05:	53                   	push   ebx
 8048b06:	e8 5e 00 00 00       	call   8048b69 <__i686.get_pc_thunk.bx>
 8048b0b:	81 c3 2d 12 00 00    	add    ebx,0x122d
 8048b11:	83 ec 1c             	sub    esp,0x1c
 8048b14:	e8 7f f9 ff ff       	call   8048498 <_init>
 8048b19:	8d 83 20 ff ff ff    	lea    eax,[ebx-0xe0]
 8048b1f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
 8048b22:	8d 83 20 ff ff ff    	lea    eax,[ebx-0xe0]
 8048b28:	29 45 f0             	sub    DWORD PTR [ebp-0x10],eax
 8048b2b:	c1 7d f0 02          	sar    DWORD PTR [ebp-0x10],0x2
 8048b2f:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
 8048b32:	85 d2                	test   edx,edx
 8048b34:	74 2b                	je     8048b61 <__libc_csu_init+0x61>
 8048b36:	31 ff                	xor    edi,edi
 8048b38:	89 c6                	mov    esi,eax
 8048b3a:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
 8048b40:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
 8048b43:	83 c7 01             	add    edi,0x1
 8048b46:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
 8048b4a:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
 8048b4d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
 8048b51:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
 8048b54:	89 04 24             	mov    DWORD PTR [esp],eax
 8048b57:	ff 16                	call   DWORD PTR [esi]
 8048b59:	83 c6 04             	add    esi,0x4
 8048b5c:	39 7d f0             	cmp    DWORD PTR [ebp-0x10],edi
 8048b5f:	75 df                	jne    8048b40 <__libc_csu_init+0x40>
 8048b61:	83 c4 1c             	add    esp,0x1c
 8048b64:	5b                   	pop    ebx
 8048b65:	5e                   	pop    esi
 8048b66:	5f                   	pop    edi
 8048b67:	5d                   	pop    ebp
 8048b68:	c3                   	ret

08048b69 <__i686.get_pc_thunk.bx>:
 8048b69:	8b 1c 24             	mov    ebx,DWORD PTR [esp]
 8048b6c:	c3                   	ret
 8048b6d:	90                   	nop
 8048b6e:	90                   	nop
 8048b6f:	90                   	nop

08048b70 <__do_global_ctors_aux>:
 8048b70:	55                   	push   ebp
 8048b71:	89 e5                	mov    ebp,esp
 8048b73:	53                   	push   ebx
 8048b74:	bb 58 9c 04 08       	mov    ebx,0x8049c58
 8048b79:	83 ec 04             	sub    esp,0x4
 8048b7c:	a1 58 9c 04 08       	mov    eax,ds:0x8049c58
 8048b81:	83 f8 ff             	cmp    eax,0xffffffff
 8048b84:	74 0c                	je     8048b92 <__do_global_ctors_aux+0x22>
 8048b86:	83 eb 04             	sub    ebx,0x4
 8048b89:	ff d0                	call   eax
 8048b8b:	8b 03                	mov    eax,DWORD PTR [ebx]
 8048b8d:	83 f8 ff             	cmp    eax,0xffffffff
 8048b90:	75 f4                	jne    8048b86 <__do_global_ctors_aux+0x16>
 8048b92:	83 c4 04             	add    esp,0x4
 8048b95:	5b                   	pop    ebx
 8048b96:	5d                   	pop    ebp
 8048b97:	c3                   	ret

Disassembly of section .fini:

08048b98 <_fini>:
 8048b98:	55                   	push   ebp
 8048b99:	89 e5                	mov    ebp,esp
 8048b9b:	53                   	push   ebx
 8048b9c:	83 ec 04             	sub    esp,0x4
 8048b9f:	e8 00 00 00 00       	call   8048ba4 <_fini+0xc>
 8048ba4:	5b                   	pop    ebx
 8048ba5:	81 c3 94 11 00 00    	add    ebx,0x1194
 8048bab:	e8 90 fa ff ff       	call   8048640 <__do_global_dtors_aux>
 8048bb0:	59                   	pop    ecx
 8048bb1:	5b                   	pop    ebx
 8048bb2:	c9                   	leave
 8048bb3:	c3                   	ret
