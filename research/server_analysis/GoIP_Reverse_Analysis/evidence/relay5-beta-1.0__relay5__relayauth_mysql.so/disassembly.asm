
goip_reverse/inputs/relay5-beta-1.0__relay5__relayauth_mysql.so:     file format elf32-i386


Disassembly of section .init:

0000086c <_init>:
 86c:	55                   	push   ebp
 86d:	89 e5                	mov    ebp,esp
 86f:	83 ec 08             	sub    esp,0x8
 872:	e8 89 01 00 00       	call   a00 <call_gmon_start>
 877:	e8 14 02 00 00       	call   a90 <frame_dummy>
 87c:	e8 7f 0b 00 00       	call   1400 <__do_global_ctors_aux>
 881:	c9                   	leave
 882:	c3                   	ret

Disassembly of section .plt:

00000884 <.plt>:
 884:	ff b3 04 00 00 00    	push   DWORD PTR [ebx+0x4]
 88a:	ff a3 08 00 00 00    	jmp    DWORD PTR [ebx+0x8]
 890:	00 00                	add    BYTE PTR [eax],al
	...

00000894 <strchr@plt>:
 894:	ff a3 0c 00 00 00    	jmp    DWORD PTR [ebx+0xc]
 89a:	68 00 00 00 00       	push   0x0
 89f:	e9 e0 ff ff ff       	jmp    884 <.plt>

000008a4 <mysql_store_result@plt>:
 8a4:	ff a3 10 00 00 00    	jmp    DWORD PTR [ebx+0x10]
 8aa:	68 08 00 00 00       	push   0x8
 8af:	e9 d0 ff ff ff       	jmp    884 <.plt>

000008b4 <strdup@plt>:
 8b4:	ff a3 14 00 00 00    	jmp    DWORD PTR [ebx+0x14]
 8ba:	68 10 00 00 00       	push   0x10
 8bf:	e9 c0 ff ff ff       	jmp    884 <.plt>

000008c4 <strcmp@plt>:
 8c4:	ff a3 18 00 00 00    	jmp    DWORD PTR [ebx+0x18]
 8ca:	68 18 00 00 00       	push   0x18
 8cf:	e9 b0 ff ff ff       	jmp    884 <.plt>

000008d4 <fprintf@plt>:
 8d4:	ff a3 1c 00 00 00    	jmp    DWORD PTR [ebx+0x1c]
 8da:	68 20 00 00 00       	push   0x20
 8df:	e9 a0 ff ff ff       	jmp    884 <.plt>

000008e4 <pthread_create@plt>:
 8e4:	ff a3 20 00 00 00    	jmp    DWORD PTR [ebx+0x20]
 8ea:	68 28 00 00 00       	push   0x28
 8ef:	e9 90 ff ff ff       	jmp    884 <.plt>

000008f4 <mysql_init@plt>:
 8f4:	ff a3 24 00 00 00    	jmp    DWORD PTR [ebx+0x24]
 8fa:	68 30 00 00 00       	push   0x30
 8ff:	e9 80 ff ff ff       	jmp    884 <.plt>

00000904 <mysql_real_connect@plt>:
 904:	ff a3 28 00 00 00    	jmp    DWORD PTR [ebx+0x28]
 90a:	68 38 00 00 00       	push   0x38
 90f:	e9 70 ff ff ff       	jmp    884 <.plt>

00000914 <malloc@plt>:
 914:	ff a3 2c 00 00 00    	jmp    DWORD PTR [ebx+0x2c]
 91a:	68 40 00 00 00       	push   0x40
 91f:	e9 60 ff ff ff       	jmp    884 <.plt>

00000924 <pthread_mutex_lock@plt>:
 924:	ff a3 30 00 00 00    	jmp    DWORD PTR [ebx+0x30]
 92a:	68 48 00 00 00       	push   0x48
 92f:	e9 50 ff ff ff       	jmp    884 <.plt>

00000934 <sleep@plt>:
 934:	ff a3 34 00 00 00    	jmp    DWORD PTR [ebx+0x34]
 93a:	68 50 00 00 00       	push   0x50
 93f:	e9 40 ff ff ff       	jmp    884 <.plt>

00000944 <mysql_fetch_row@plt>:
 944:	ff a3 38 00 00 00    	jmp    DWORD PTR [ebx+0x38]
 94a:	68 58 00 00 00       	push   0x58
 94f:	e9 30 ff ff ff       	jmp    884 <.plt>

00000954 <relay_auth_module_init@plt>:
 954:	ff a3 3c 00 00 00    	jmp    DWORD PTR [ebx+0x3c]
 95a:	68 60 00 00 00       	push   0x60
 95f:	e9 20 ff ff ff       	jmp    884 <.plt>

00000964 <mysql_query@plt>:
 964:	ff a3 40 00 00 00    	jmp    DWORD PTR [ebx+0x40]
 96a:	68 68 00 00 00       	push   0x68
 96f:	e9 10 ff ff ff       	jmp    884 <.plt>

00000974 <__cxa_finalize@plt>:
 974:	ff a3 44 00 00 00    	jmp    DWORD PTR [ebx+0x44]
 97a:	68 70 00 00 00       	push   0x70
 97f:	e9 00 ff ff ff       	jmp    884 <.plt>

00000984 <snprintf@plt>:
 984:	ff a3 48 00 00 00    	jmp    DWORD PTR [ebx+0x48]
 98a:	68 78 00 00 00       	push   0x78
 98f:	e9 f0 fe ff ff       	jmp    884 <.plt>

00000994 <free@plt>:
 994:	ff a3 4c 00 00 00    	jmp    DWORD PTR [ebx+0x4c]
 99a:	68 80 00 00 00       	push   0x80
 99f:	e9 e0 fe ff ff       	jmp    884 <.plt>

000009a4 <memset@plt>:
 9a4:	ff a3 50 00 00 00    	jmp    DWORD PTR [ebx+0x50]
 9aa:	68 88 00 00 00       	push   0x88
 9af:	e9 d0 fe ff ff       	jmp    884 <.plt>

000009b4 <strncpy@plt>:
 9b4:	ff a3 54 00 00 00    	jmp    DWORD PTR [ebx+0x54]
 9ba:	68 90 00 00 00       	push   0x90
 9bf:	e9 c0 fe ff ff       	jmp    884 <.plt>

000009c4 <pthread_mutex_unlock@plt>:
 9c4:	ff a3 58 00 00 00    	jmp    DWORD PTR [ebx+0x58]
 9ca:	68 98 00 00 00       	push   0x98
 9cf:	e9 b0 fe ff ff       	jmp    884 <.plt>

000009d4 <fwrite@plt>:
 9d4:	ff a3 5c 00 00 00    	jmp    DWORD PTR [ebx+0x5c]
 9da:	68 a0 00 00 00       	push   0xa0
 9df:	e9 a0 fe ff ff       	jmp    884 <.plt>

000009e4 <__gmon_start__@plt>:
 9e4:	ff a3 60 00 00 00    	jmp    DWORD PTR [ebx+0x60]
 9ea:	68 a8 00 00 00       	push   0xa8
 9ef:	e9 90 fe ff ff       	jmp    884 <.plt>

Disassembly of section .text:

00000a00 <call_gmon_start>:
     a00:	55                   	push   ebp
     a01:	89 e5                	mov    ebp,esp
     a03:	53                   	push   ebx
     a04:	83 ec 04             	sub    esp,0x4
     a07:	e8 00 00 00 00       	call   a0c <call_gmon_start+0xc>
     a0c:	5b                   	pop    ebx
     a0d:	81 c3 d0 1d 00 00    	add    ebx,0x1dd0
     a13:	8b 93 fc ff ff ff    	mov    edx,DWORD PTR [ebx-0x4]
     a19:	85 d2                	test   edx,edx
     a1b:	74 05                	je     a22 <call_gmon_start+0x22>
     a1d:	e8 c2 ff ff ff       	call   9e4 <__gmon_start__@plt>
     a22:	58                   	pop    eax
     a23:	5b                   	pop    ebx
     a24:	c9                   	leave
     a25:	c3                   	ret
     a26:	90                   	nop
     a27:	90                   	nop
     a28:	90                   	nop
     a29:	90                   	nop
     a2a:	90                   	nop
     a2b:	90                   	nop
     a2c:	90                   	nop
     a2d:	90                   	nop
     a2e:	90                   	nop
     a2f:	90                   	nop

00000a30 <__do_global_dtors_aux>:
     a30:	55                   	push   ebp
     a31:	89 e5                	mov    ebp,esp
     a33:	53                   	push   ebx
     a34:	e8 8c 00 00 00       	call   ac5 <__i686.get_pc_thunk.bx>
     a39:	81 c3 a3 1d 00 00    	add    ebx,0x1da3
     a3f:	83 ec 04             	sub    esp,0x4
     a42:	80 bb 84 00 00 00 00 	cmp    BYTE PTR [ebx+0x84],0x0
     a49:	75 38                	jne    a83 <__do_global_dtors_aux+0x53>
     a4b:	8b 93 f4 ff ff ff    	mov    edx,DWORD PTR [ebx-0xc]
     a51:	85 d2                	test   edx,edx
     a53:	74 1b                	je     a70 <__do_global_dtors_aux+0x40>
     a55:	8b 83 64 00 00 00    	mov    eax,DWORD PTR [ebx+0x64]
     a5b:	89 04 24             	mov    DWORD PTR [esp],eax
     a5e:	e8 11 ff ff ff       	call   974 <__cxa_finalize@plt>
     a63:	eb 0b                	jmp    a70 <__do_global_dtors_aux+0x40>
     a65:	83 c0 04             	add    eax,0x4
     a68:	89 83 68 00 00 00    	mov    DWORD PTR [ebx+0x68],eax
     a6e:	ff d2                	call   edx
     a70:	8b 83 68 00 00 00    	mov    eax,DWORD PTR [ebx+0x68]
     a76:	8b 10                	mov    edx,DWORD PTR [eax]
     a78:	85 d2                	test   edx,edx
     a7a:	75 e9                	jne    a65 <__do_global_dtors_aux+0x35>
     a7c:	c6 83 84 00 00 00 01 	mov    BYTE PTR [ebx+0x84],0x1
     a83:	58                   	pop    eax
     a84:	5b                   	pop    ebx
     a85:	5d                   	pop    ebp
     a86:	c3                   	ret
     a87:	89 f6                	mov    esi,esi
     a89:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

00000a90 <frame_dummy>:
     a90:	55                   	push   ebp
     a91:	89 e5                	mov    ebp,esp
     a93:	53                   	push   ebx
     a94:	e8 2c 00 00 00       	call   ac5 <__i686.get_pc_thunk.bx>
     a99:	81 c3 43 1d 00 00    	add    ebx,0x1d43
     a9f:	83 ec 04             	sub    esp,0x4
     aa2:	8b 83 14 ff ff ff    	mov    eax,DWORD PTR [ebx-0xec]
     aa8:	85 c0                	test   eax,eax
     aaa:	74 15                	je     ac1 <frame_dummy+0x31>
     aac:	8b 93 f8 ff ff ff    	mov    edx,DWORD PTR [ebx-0x8]
     ab2:	85 d2                	test   edx,edx
     ab4:	74 0b                	je     ac1 <frame_dummy+0x31>
     ab6:	8d 83 14 ff ff ff    	lea    eax,[ebx-0xec]
     abc:	89 04 24             	mov    DWORD PTR [esp],eax
     abf:	ff d2                	call   edx
     ac1:	59                   	pop    ecx
     ac2:	5b                   	pop    ebx
     ac3:	5d                   	pop    ebp
     ac4:	c3                   	ret

00000ac5 <__i686.get_pc_thunk.bx>:
     ac5:	8b 1c 24             	mov    ebx,DWORD PTR [esp]
     ac8:	c3                   	ret
     ac9:	90                   	nop
     aca:	90                   	nop
     acb:	90                   	nop

00000acc <rambom_getPasswdByUsername>:
     acc:	55                   	push   ebp
     acd:	89 e5                	mov    ebp,esp
     acf:	53                   	push   ebx
     ad0:	83 ec 24             	sub    esp,0x24
     ad3:	e8 ed ff ff ff       	call   ac5 <__i686.get_pc_thunk.bx>
     ad8:	81 c3 04 1d 00 00    	add    ebx,0x1d04
     ade:	c7 45 f0 ff ff ff ff 	mov    DWORD PTR [ebp-0x10],0xffffffff
     ae5:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
     aeb:	8b 10                	mov    edx,DWORD PTR [eax]
     aed:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
     af0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
     af4:	8d 83 84 ec ff ff    	lea    eax,[ebx-0x137c]
     afa:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     afe:	89 14 24             	mov    DWORD PTR [esp],edx
     b01:	e8 ce fd ff ff       	call   8d4 <fprintf@plt>
     b06:	8b 83 e8 ff ff ff    	mov    eax,DWORD PTR [ebx-0x18]
     b0c:	89 04 24             	mov    DWORD PTR [esp],eax
     b0f:	e8 10 fe ff ff       	call   924 <pthread_mutex_lock@plt>
     b14:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
     b1b:	eb 7f                	jmp    b9c <rambom_getPasswdByUsername+0xd0>
     b1d:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
     b20:	c1 e0 05             	shl    eax,0x5
     b23:	89 c2                	mov    edx,eax
     b25:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     b2b:	8d 40 04             	lea    eax,[eax+0x4]
     b2e:	8d 04 02             	lea    eax,[edx+eax*1]
     b31:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
     b34:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
     b37:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     b3b:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
     b3e:	89 04 24             	mov    DWORD PTR [esp],eax
     b41:	e8 7e fd ff ff       	call   8c4 <strcmp@plt>
     b46:	85 c0                	test   eax,eax
     b48:	75 4f                	jne    b99 <rambom_getPasswdByUsername+0xcd>
     b4a:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
     b4d:	c1 e0 05             	shl    eax,0x5
     b50:	89 c2                	mov    edx,eax
     b52:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     b58:	8d 80 04 20 00 00    	lea    eax,[eax+0x2004]
     b5e:	8d 04 02             	lea    eax,[edx+eax*1]
     b61:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
     b64:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
     b67:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
     b6a:	83 7d e8 20          	cmp    DWORD PTR [ebp-0x18],0x20
     b6e:	7e 07                	jle    b77 <rambom_getPasswdByUsername+0xab>
     b70:	c7 45 e8 20 00 00 00 	mov    DWORD PTR [ebp-0x18],0x20
     b77:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
     b7a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
     b7e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
     b81:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     b85:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
     b88:	89 04 24             	mov    DWORD PTR [esp],eax
     b8b:	e8 24 fe ff ff       	call   9b4 <strncpy@plt>
     b90:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
     b97:	eb 14                	jmp    bad <rambom_getPasswdByUsername+0xe1>
     b99:	ff 45 ec             	inc    DWORD PTR [ebp-0x14]
     b9c:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     ba2:	8b 00                	mov    eax,DWORD PTR [eax]
     ba4:	3b 45 ec             	cmp    eax,DWORD PTR [ebp-0x14]
     ba7:	0f 8f 70 ff ff ff    	jg     b1d <rambom_getPasswdByUsername+0x51>
     bad:	8b 83 e8 ff ff ff    	mov    eax,DWORD PTR [ebx-0x18]
     bb3:	89 04 24             	mov    DWORD PTR [esp],eax
     bb6:	e8 09 fe ff ff       	call   9c4 <pthread_mutex_unlock@plt>
     bbb:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
     bbe:	83 c4 24             	add    esp,0x24
     bc1:	5b                   	pop    ebx
     bc2:	5d                   	pop    ebp
     bc3:	c3                   	ret

00000bc4 <parse_argument>:
     bc4:	55                   	push   ebp
     bc5:	89 e5                	mov    ebp,esp
     bc7:	57                   	push   edi
     bc8:	53                   	push   ebx
     bc9:	83 ec 50             	sub    esp,0x50
     bcc:	e8 f4 fe ff ff       	call   ac5 <__i686.get_pc_thunk.bx>
     bd1:	81 c3 0b 1c 00 00    	add    ebx,0x1c0b
     bd7:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
     bde:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
     be1:	89 04 24             	mov    DWORD PTR [esp],eax
     be4:	e8 cb fc ff ff       	call   8b4 <strdup@plt>
     be9:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
     bec:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
     bef:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
     bf2:	eb 12                	jmp    c06 <parse_argument+0x42>
     bf4:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
     bf7:	c6 00 00             	mov    BYTE PTR [eax],0x0
     bfa:	ff 45 ec             	inc    DWORD PTR [ebp-0x14]
     bfd:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
     c00:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
     c03:	ff 45 f4             	inc    DWORD PTR [ebp-0xc]
     c06:	c7 44 24 04 2c 00 00 	mov    DWORD PTR [esp+0x4],0x2c
     c0d:	00 
     c0e:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
     c11:	89 04 24             	mov    DWORD PTR [esp],eax
     c14:	e8 7b fc ff ff       	call   894 <strchr@plt>
     c19:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
     c1c:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
     c20:	75 d2                	jne    bf4 <parse_argument+0x30>
     c22:	83 7d f4 05          	cmp    DWORD PTR [ebp-0xc],0x5
     c26:	7f 17                	jg     c3f <parse_argument+0x7b>
     c28:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
     c2b:	89 04 24             	mov    DWORD PTR [esp],eax
     c2e:	e8 61 fd ff ff       	call   994 <free@plt>
     c33:	c7 45 d4 00 00 00 00 	mov    DWORD PTR [ebp-0x2c],0x0
     c3a:	e9 55 01 00 00       	jmp    d94 <parse_argument+0x1d0>
     c3f:	c7 04 24 1c 00 00 00 	mov    DWORD PTR [esp],0x1c
     c46:	e8 c9 fc ff ff       	call   914 <malloc@plt>
     c4b:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
     c4e:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
     c52:	75 26                	jne    c7a <parse_argument+0xb6>
     c54:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
     c5a:	8b 10                	mov    edx,DWORD PTR [eax]
     c5c:	8d 83 a1 ec ff ff    	lea    eax,[ebx-0x135f]
     c62:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     c66:	89 14 24             	mov    DWORD PTR [esp],edx
     c69:	e8 66 fc ff ff       	call   8d4 <fprintf@plt>
     c6e:	c7 45 d4 00 00 00 00 	mov    DWORD PTR [ebp-0x2c],0x0
     c75:	e9 1a 01 00 00       	jmp    d94 <parse_argument+0x1d0>
     c7a:	8b 55 e4             	mov    edx,DWORD PTR [ebp-0x1c]
     c7d:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
     c80:	89 02                	mov    DWORD PTR [edx],eax
     c82:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     c85:	8b 10                	mov    edx,DWORD PTR [eax]
     c87:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     c8a:	8b 00                	mov    eax,DWORD PTR [eax]
     c8c:	b9 ff ff ff ff       	mov    ecx,0xffffffff
     c91:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
     c94:	b0 00                	mov    al,0x0
     c96:	fc                   	cld
     c97:	8b 7d d0             	mov    edi,DWORD PTR [ebp-0x30]
     c9a:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
     c9c:	89 c8                	mov    eax,ecx
     c9e:	f7 d0                	not    eax
     ca0:	48                   	dec    eax
     ca1:	8d 04 02             	lea    eax,[edx+eax*1]
     ca4:	8d 50 01             	lea    edx,[eax+0x1]
     ca7:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     caa:	89 50 04             	mov    DWORD PTR [eax+0x4],edx
     cad:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     cb0:	8b 50 04             	mov    edx,DWORD PTR [eax+0x4]
     cb3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     cb6:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
     cb9:	b9 ff ff ff ff       	mov    ecx,0xffffffff
     cbe:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
     cc1:	b0 00                	mov    al,0x0
     cc3:	fc                   	cld
     cc4:	8b 7d cc             	mov    edi,DWORD PTR [ebp-0x34]
     cc7:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
     cc9:	89 c8                	mov    eax,ecx
     ccb:	f7 d0                	not    eax
     ccd:	48                   	dec    eax
     cce:	8d 04 02             	lea    eax,[edx+eax*1]
     cd1:	8d 50 01             	lea    edx,[eax+0x1]
     cd4:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     cd7:	89 50 08             	mov    DWORD PTR [eax+0x8],edx
     cda:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     cdd:	8b 50 08             	mov    edx,DWORD PTR [eax+0x8]
     ce0:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     ce3:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
     ce6:	b9 ff ff ff ff       	mov    ecx,0xffffffff
     ceb:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
     cee:	b0 00                	mov    al,0x0
     cf0:	fc                   	cld
     cf1:	8b 7d c8             	mov    edi,DWORD PTR [ebp-0x38]
     cf4:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
     cf6:	89 c8                	mov    eax,ecx
     cf8:	f7 d0                	not    eax
     cfa:	48                   	dec    eax
     cfb:	8d 04 02             	lea    eax,[edx+eax*1]
     cfe:	8d 50 01             	lea    edx,[eax+0x1]
     d01:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d04:	89 50 0c             	mov    DWORD PTR [eax+0xc],edx
     d07:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d0a:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
     d0d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d10:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
     d13:	b9 ff ff ff ff       	mov    ecx,0xffffffff
     d18:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
     d1b:	b0 00                	mov    al,0x0
     d1d:	fc                   	cld
     d1e:	8b 7d c4             	mov    edi,DWORD PTR [ebp-0x3c]
     d21:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
     d23:	89 c8                	mov    eax,ecx
     d25:	f7 d0                	not    eax
     d27:	48                   	dec    eax
     d28:	8d 04 02             	lea    eax,[edx+eax*1]
     d2b:	8d 50 01             	lea    edx,[eax+0x1]
     d2e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d31:	89 50 10             	mov    DWORD PTR [eax+0x10],edx
     d34:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d37:	8b 50 10             	mov    edx,DWORD PTR [eax+0x10]
     d3a:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d3d:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
     d40:	b9 ff ff ff ff       	mov    ecx,0xffffffff
     d45:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
     d48:	b0 00                	mov    al,0x0
     d4a:	fc                   	cld
     d4b:	8b 7d c0             	mov    edi,DWORD PTR [ebp-0x40]
     d4e:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
     d50:	89 c8                	mov    eax,ecx
     d52:	f7 d0                	not    eax
     d54:	48                   	dec    eax
     d55:	8d 04 02             	lea    eax,[edx+eax*1]
     d58:	8d 50 01             	lea    edx,[eax+0x1]
     d5b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d5e:	89 50 14             	mov    DWORD PTR [eax+0x14],edx
     d61:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d64:	8b 50 14             	mov    edx,DWORD PTR [eax+0x14]
     d67:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d6a:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
     d6d:	b9 ff ff ff ff       	mov    ecx,0xffffffff
     d72:	89 45 bc             	mov    DWORD PTR [ebp-0x44],eax
     d75:	b0 00                	mov    al,0x0
     d77:	fc                   	cld
     d78:	8b 7d bc             	mov    edi,DWORD PTR [ebp-0x44]
     d7b:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
     d7d:	89 c8                	mov    eax,ecx
     d7f:	f7 d0                	not    eax
     d81:	48                   	dec    eax
     d82:	8d 04 02             	lea    eax,[edx+eax*1]
     d85:	8d 50 01             	lea    edx,[eax+0x1]
     d88:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d8b:	89 50 18             	mov    DWORD PTR [eax+0x18],edx
     d8e:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     d91:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
     d94:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
     d97:	83 c4 50             	add    esp,0x50
     d9a:	5b                   	pop    ebx
     d9b:	5f                   	pop    edi
     d9c:	5d                   	pop    ebp
     d9d:	c3                   	ret

00000d9e <start_update_data>:
     d9e:	55                   	push   ebp
     d9f:	89 e5                	mov    ebp,esp
     da1:	57                   	push   edi
     da2:	56                   	push   esi
     da3:	53                   	push   ebx
     da4:	81 ec 1c 08 00 00    	sub    esp,0x81c
     daa:	e8 16 fd ff ff       	call   ac5 <__i686.get_pc_thunk.bx>
     daf:	81 c3 2d 1a 00 00    	add    ebx,0x1a2d
     db5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
     db8:	8d 7d c8             	lea    edi,[ebp-0x38]
     dbb:	89 c6                	mov    esi,eax
     dbd:	fc                   	cld
     dbe:	b8 07 00 00 00       	mov    eax,0x7
     dc3:	89 c1                	mov    ecx,eax
     dc5:	f3 a5                	rep movs DWORD PTR es:[edi],DWORD PTR ds:[esi]
     dc7:	c7 45 e8 00 00 00 00 	mov    DWORD PTR [ebp-0x18],0x0
     dce:	8b 83 e8 ff ff ff    	mov    eax,DWORD PTR [ebx-0x18]
     dd4:	89 04 24             	mov    DWORD PTR [esp],eax
     dd7:	e8 48 fb ff ff       	call   924 <pthread_mutex_lock@plt>
     ddc:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     de2:	c7 00 00 00 00 00    	mov    DWORD PTR [eax],0x0
     de8:	8d 85 10 fc ff ff    	lea    eax,[ebp-0x3f0]
     dee:	89 04 24             	mov    DWORD PTR [esp],eax
     df1:	e8 fe fa ff ff       	call   8f4 <mysql_init@plt>
     df6:	85 c0                	test   eax,eax
     df8:	75 31                	jne    e2b <start_update_data+0x8d>
     dfa:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
     e00:	8b 10                	mov    edx,DWORD PTR [eax]
     e02:	c7 44 24 0c ab 00 00 	mov    DWORD PTR [esp+0xc],0xab
     e09:	00 
     e0a:	8d 83 b2 ec ff ff    	lea    eax,[ebx-0x134e]
     e10:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
     e14:	8d 83 c4 ec ff ff    	lea    eax,[ebx-0x133c]
     e1a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     e1e:	89 14 24             	mov    DWORD PTR [esp],edx
     e21:	e8 ae fa ff ff       	call   8d4 <fprintf@plt>
     e26:	e9 3a 02 00 00       	jmp    1065 <start_update_data+0x2c7>
     e2b:	8b 55 d4             	mov    edx,DWORD PTR [ebp-0x2c]
     e2e:	8b 4d d0             	mov    ecx,DWORD PTR [ebp-0x30]
     e31:	8b 75 cc             	mov    esi,DWORD PTR [ebp-0x34]
     e34:	8b 7d c8             	mov    edi,DWORD PTR [ebp-0x38]
     e37:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
     e3e:	00 
     e3f:	8d 83 df ec ff ff    	lea    eax,[ebx-0x1321]
     e45:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
     e49:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
     e50:	00 
     e51:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
     e55:	89 4c 24 0c          	mov    DWORD PTR [esp+0xc],ecx
     e59:	89 74 24 08          	mov    DWORD PTR [esp+0x8],esi
     e5d:	89 7c 24 04          	mov    DWORD PTR [esp+0x4],edi
     e61:	8d 85 10 fc ff ff    	lea    eax,[ebp-0x3f0]
     e67:	89 04 24             	mov    DWORD PTR [esp],eax
     e6a:	e8 95 fa ff ff       	call   904 <mysql_real_connect@plt>
     e6f:	85 c0                	test   eax,eax
     e71:	75 31                	jne    ea4 <start_update_data+0x106>
     e73:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
     e79:	8b 10                	mov    edx,DWORD PTR [eax]
     e7b:	c7 44 24 0c b1 00 00 	mov    DWORD PTR [esp+0xc],0xb1
     e82:	00 
     e83:	8d 83 b2 ec ff ff    	lea    eax,[ebx-0x134e]
     e89:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
     e8d:	8d 83 f0 ec ff ff    	lea    eax,[ebx-0x1310]
     e93:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     e97:	89 14 24             	mov    DWORD PTR [esp],edx
     e9a:	e8 35 fa ff ff       	call   8d4 <fprintf@plt>
     e9f:	e9 c1 01 00 00       	jmp    1065 <start_update_data+0x2c7>
     ea4:	8d 85 10 f8 ff ff    	lea    eax,[ebp-0x7f0]
     eaa:	89 c2                	mov    edx,eax
     eac:	b8 00 04 00 00       	mov    eax,0x400
     eb1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
     eb5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
     ebc:	00 
     ebd:	89 14 24             	mov    DWORD PTR [esp],edx
     ec0:	e8 df fa ff ff       	call   9a4 <memset@plt>
     ec5:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
     ec8:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
     ecc:	8d 83 11 ed ff ff    	lea    eax,[ebx-0x12ef]
     ed2:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
     ed6:	c7 44 24 04 00 04 00 	mov    DWORD PTR [esp+0x4],0x400
     edd:	00 
     ede:	8d 85 10 f8 ff ff    	lea    eax,[ebp-0x7f0]
     ee4:	89 04 24             	mov    DWORD PTR [esp],eax
     ee7:	e8 98 fa ff ff       	call   984 <snprintf@plt>
     eec:	8d 85 10 f8 ff ff    	lea    eax,[ebp-0x7f0]
     ef2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     ef6:	8d 85 10 fc ff ff    	lea    eax,[ebp-0x3f0]
     efc:	89 04 24             	mov    DWORD PTR [esp],eax
     eff:	e8 60 fa ff ff       	call   964 <mysql_query@plt>
     f04:	85 c0                	test   eax,eax
     f06:	74 31                	je     f39 <start_update_data+0x19b>
     f08:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
     f0e:	8b 10                	mov    edx,DWORD PTR [eax]
     f10:	c7 44 24 0c ba 00 00 	mov    DWORD PTR [esp+0xc],0xba
     f17:	00 
     f18:	8d 83 b2 ec ff ff    	lea    eax,[ebx-0x134e]
     f1e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
     f22:	8d 83 22 ed ff ff    	lea    eax,[ebx-0x12de]
     f28:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     f2c:	89 14 24             	mov    DWORD PTR [esp],edx
     f2f:	e8 a0 f9 ff ff       	call   8d4 <fprintf@plt>
     f34:	e9 2c 01 00 00       	jmp    1065 <start_update_data+0x2c7>
     f39:	8d 85 10 fc ff ff    	lea    eax,[ebp-0x3f0]
     f3f:	89 04 24             	mov    DWORD PTR [esp],eax
     f42:	e8 5d f9 ff ff       	call   8a4 <mysql_store_result@plt>
     f47:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
     f4a:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
     f4e:	0f 85 f9 00 00 00    	jne    104d <start_update_data+0x2af>
     f54:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
     f5a:	8b 10                	mov    edx,DWORD PTR [eax]
     f5c:	c7 44 24 0c bf 00 00 	mov    DWORD PTR [esp+0xc],0xbf
     f63:	00 
     f64:	8d 83 b2 ec ff ff    	lea    eax,[ebx-0x134e]
     f6a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
     f6e:	8d 83 40 ed ff ff    	lea    eax,[ebx-0x12c0]
     f74:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     f78:	89 14 24             	mov    DWORD PTR [esp],edx
     f7b:	e8 54 f9 ff ff       	call   8d4 <fprintf@plt>
     f80:	e9 e0 00 00 00       	jmp    1065 <start_update_data+0x2c7>
     f85:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     f8b:	8b 00                	mov    eax,DWORD PTR [eax]
     f8d:	c1 e0 05             	shl    eax,0x5
     f90:	89 c2                	mov    edx,eax
     f92:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     f98:	8d 40 04             	lea    eax,[eax+0x4]
     f9b:	8d 04 02             	lea    eax,[edx+eax*1]
     f9e:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
     fa1:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     fa7:	8b 00                	mov    eax,DWORD PTR [eax]
     fa9:	c1 e0 05             	shl    eax,0x5
     fac:	89 c2                	mov    edx,eax
     fae:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     fb4:	8d 80 04 20 00 00    	lea    eax,[eax+0x2004]
     fba:	8d 04 02             	lea    eax,[edx+eax*1]
     fbd:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
     fc0:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
     fc6:	8b 00                	mov    eax,DWORD PTR [eax]
     fc8:	3d ff 00 00 00       	cmp    eax,0xff
     fcd:	0f 8f 92 00 00 00    	jg     1065 <start_update_data+0x2c7>
     fd3:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
     fd6:	89 c7                	mov    edi,eax
     fd8:	fc                   	cld
     fd9:	ba 00 00 00 00       	mov    edx,0x0
     fde:	b8 08 00 00 00       	mov    eax,0x8
     fe3:	89 c1                	mov    ecx,eax
     fe5:	89 d0                	mov    eax,edx
     fe7:	f3 ab                	rep stos DWORD PTR es:[edi],eax
     fe9:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
     fec:	8b 00                	mov    eax,DWORD PTR [eax]
     fee:	c7 44 24 08 20 00 00 	mov    DWORD PTR [esp+0x8],0x20
     ff5:	00 
     ff6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
     ffa:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
     ffd:	89 04 24             	mov    DWORD PTR [esp],eax
    1000:	e8 af f9 ff ff       	call   9b4 <strncpy@plt>
    1005:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    1008:	89 c7                	mov    edi,eax
    100a:	fc                   	cld
    100b:	ba 00 00 00 00       	mov    edx,0x0
    1010:	b8 08 00 00 00       	mov    eax,0x8
    1015:	89 c1                	mov    ecx,eax
    1017:	89 d0                	mov    eax,edx
    1019:	f3 ab                	rep stos DWORD PTR es:[edi],eax
    101b:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
    101e:	83 c0 04             	add    eax,0x4
    1021:	8b 00                	mov    eax,DWORD PTR [eax]
    1023:	c7 44 24 08 20 00 00 	mov    DWORD PTR [esp+0x8],0x20
    102a:	00 
    102b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
    102f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    1032:	89 04 24             	mov    DWORD PTR [esp],eax
    1035:	e8 7a f9 ff ff       	call   9b4 <strncpy@plt>
    103a:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
    1040:	8b 00                	mov    eax,DWORD PTR [eax]
    1042:	8d 50 01             	lea    edx,[eax+0x1]
    1045:	8b 83 ec ff ff ff    	mov    eax,DWORD PTR [ebx-0x14]
    104b:	89 10                	mov    DWORD PTR [eax],edx
    104d:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
    1050:	89 04 24             	mov    DWORD PTR [esp],eax
    1053:	e8 ec f8 ff ff       	call   944 <mysql_fetch_row@plt>
    1058:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
    105b:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
    105f:	0f 85 20 ff ff ff    	jne    f85 <start_update_data+0x1e7>
    1065:	8b 83 e8 ff ff ff    	mov    eax,DWORD PTR [ebx-0x18]
    106b:	89 04 24             	mov    DWORD PTR [esp],eax
    106e:	e8 51 f9 ff ff       	call   9c4 <pthread_mutex_unlock@plt>
    1073:	c7 04 24 3c 00 00 00 	mov    DWORD PTR [esp],0x3c
    107a:	e8 b5 f8 ff ff       	call   934 <sleep@plt>
    107f:	e9 43 fd ff ff       	jmp    dc7 <start_update_data+0x29>

00001084 <relay_auth_module_init>:
    1084:	55                   	push   ebp
    1085:	89 e5                	mov    ebp,esp
    1087:	57                   	push   edi
    1088:	56                   	push   esi
    1089:	53                   	push   ebx
    108a:	83 ec 2c             	sub    esp,0x2c
    108d:	e8 33 fa ff ff       	call   ac5 <__i686.get_pc_thunk.bx>
    1092:	81 c3 4a 17 00 00    	add    ebx,0x174a
    1098:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
    109e:	8b 10                	mov    edx,DWORD PTR [eax]
    10a0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
    10a3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
    10a7:	8d 83 64 ed ff ff    	lea    eax,[ebx-0x129c]
    10ad:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
    10b1:	89 14 24             	mov    DWORD PTR [esp],edx
    10b4:	e8 1b f8 ff ff       	call   8d4 <fprintf@plt>
    10b9:	83 7d 0c 00          	cmp    DWORD PTR [ebp+0xc],0x0
    10bd:	75 36                	jne    10f5 <relay_auth_module_init+0x71>
    10bf:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
    10c5:	8b 00                	mov    eax,DWORD PTR [eax]
    10c7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
    10cb:	c7 44 24 08 19 00 00 	mov    DWORD PTR [esp+0x8],0x19
    10d2:	00 
    10d3:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
    10da:	00 
    10db:	8d 83 89 ed ff ff    	lea    eax,[ebx-0x1277]
    10e1:	89 04 24             	mov    DWORD PTR [esp],eax
    10e4:	e8 eb f8 ff ff       	call   9d4 <fwrite@plt>
    10e9:	c7 45 e0 ff ff ff ff 	mov    DWORD PTR [ebp-0x20],0xffffffff
    10f0:	e9 de 00 00 00       	jmp    11d3 <relay_auth_module_init+0x14f>
    10f5:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
    10f8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
    10fc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
    10ff:	89 04 24             	mov    DWORD PTR [esp],eax
    1102:	e8 bd fa ff ff       	call   bc4 <parse_argument>
    1107:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
    110a:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
    110e:	75 36                	jne    1146 <relay_auth_module_init+0xc2>
    1110:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
    1116:	8b 00                	mov    eax,DWORD PTR [eax]
    1118:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
    111c:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
    1123:	00 
    1124:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
    112b:	00 
    112c:	8d 83 a3 ed ff ff    	lea    eax,[ebx-0x125d]
    1132:	89 04 24             	mov    DWORD PTR [esp],eax
    1135:	e8 9a f8 ff ff       	call   9d4 <fwrite@plt>
    113a:	c7 45 e0 ff ff ff ff 	mov    DWORD PTR [ebp-0x20],0xffffffff
    1141:	e9 8d 00 00 00       	jmp    11d3 <relay_auth_module_init+0x14f>
    1146:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
    1149:	83 c0 04             	add    eax,0x4
    114c:	89 c7                	mov    edi,eax
    114e:	8d b3 b4 ed ff ff    	lea    esi,[ebx-0x124c]
    1154:	fc                   	cld
    1155:	b9 15 00 00 00       	mov    ecx,0x15
    115a:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
    115c:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
    115f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    1162:	89 42 24             	mov    DWORD PTR [edx+0x24],eax
    1165:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
    1168:	8d 83 f0 e2 ff ff    	lea    eax,[ebx-0x1d10]
    116e:	89 42 28             	mov    DWORD PTR [edx+0x28],eax
    1171:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    1174:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
    1178:	8d 83 c2 e5 ff ff    	lea    eax,[ebx-0x1a3e]
    117e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
    1182:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
    1189:	00 
    118a:	8d 45 ec             	lea    eax,[ebp-0x14]
    118d:	89 04 24             	mov    DWORD PTR [esp],eax
    1190:	e8 4f f7 ff ff       	call   8e4 <pthread_create@plt>
    1195:	85 c0                	test   eax,eax
    1197:	74 33                	je     11cc <relay_auth_module_init+0x148>
    1199:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
    119f:	8b 00                	mov    eax,DWORD PTR [eax]
    11a1:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
    11a5:	c7 44 24 08 15 00 00 	mov    DWORD PTR [esp+0x8],0x15
    11ac:	00 
    11ad:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
    11b4:	00 
    11b5:	8d 83 c9 ed ff ff    	lea    eax,[ebx-0x1237]
    11bb:	89 04 24             	mov    DWORD PTR [esp],eax
    11be:	e8 11 f8 ff ff       	call   9d4 <fwrite@plt>
    11c3:	c7 45 e0 ff ff ff ff 	mov    DWORD PTR [ebp-0x20],0xffffffff
    11ca:	eb 07                	jmp    11d3 <relay_auth_module_init+0x14f>
    11cc:	c7 45 e0 00 00 00 00 	mov    DWORD PTR [ebp-0x20],0x0
    11d3:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
    11d6:	83 c4 2c             	add    esp,0x2c
    11d9:	5b                   	pop    ebx
    11da:	5e                   	pop    esi
    11db:	5f                   	pop    edi
    11dc:	5d                   	pop    ebp
    11dd:	c3                   	ret

000011de <dump_module>:
    11de:	55                   	push   ebp
    11df:	89 e5                	mov    ebp,esp
    11e1:	57                   	push   edi
    11e2:	56                   	push   esi
    11e3:	53                   	push   ebx
    11e4:	83 ec 4c             	sub    esp,0x4c
    11e7:	e8 d9 f8 ff ff       	call   ac5 <__i686.get_pc_thunk.bx>
    11ec:	81 c3 f0 15 00 00    	add    ebx,0x15f0
    11f2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
    11f5:	8b 40 24             	mov    eax,DWORD PTR [eax+0x24]
    11f8:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
    11fb:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    11fe:	8b 70 18             	mov    esi,DWORD PTR [eax+0x18]
    1201:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    1204:	8b 78 14             	mov    edi,DWORD PTR [eax+0x14]
    1207:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    120a:	8b 40 10             	mov    eax,DWORD PTR [eax+0x10]
    120d:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
    1210:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    1213:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
    1216:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
    1219:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    121c:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
    121f:	89 45 d8             	mov    DWORD PTR [ebp-0x28],eax
    1222:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    1225:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
    1228:	89 45 dc             	mov    DWORD PTR [ebp-0x24],eax
    122b:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
    122e:	8b 10                	mov    edx,DWORD PTR [eax]
    1230:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
    1233:	83 c1 04             	add    ecx,0x4
    1236:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
    123c:	8b 00                	mov    eax,DWORD PTR [eax]
    123e:	89 45 e0             	mov    DWORD PTR [ebp-0x20],eax
    1241:	89 74 24 24          	mov    DWORD PTR [esp+0x24],esi
    1245:	89 7c 24 20          	mov    DWORD PTR [esp+0x20],edi
    1249:	8b 45 d0             	mov    eax,DWORD PTR [ebp-0x30]
    124c:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
    1250:	8b 45 d4             	mov    eax,DWORD PTR [ebp-0x2c]
    1253:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
    1257:	8b 45 d8             	mov    eax,DWORD PTR [ebp-0x28]
    125a:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
    125e:	8b 45 dc             	mov    eax,DWORD PTR [ebp-0x24]
    1261:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
    1265:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
    1269:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
    126d:	8d 83 e0 ed ff ff    	lea    eax,[ebx-0x1220]
    1273:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
    1277:	8b 45 e0             	mov    eax,DWORD PTR [ebp-0x20]
    127a:	89 04 24             	mov    DWORD PTR [esp],eax
    127d:	e8 52 f6 ff ff       	call   8d4 <fprintf@plt>
    1282:	83 c4 4c             	add    esp,0x4c
    1285:	5b                   	pop    ebx
    1286:	5e                   	pop    esi
    1287:	5f                   	pop    edi
    1288:	5d                   	pop    ebp
    1289:	c3                   	ret

0000128a <main>:
    128a:	8d 4c 24 04          	lea    ecx,[esp+0x4]
    128e:	83 e4 f0             	and    esp,0xfffffff0
    1291:	ff 71 fc             	push   DWORD PTR [ecx-0x4]
    1294:	55                   	push   ebp
    1295:	89 e5                	mov    ebp,esp
    1297:	57                   	push   edi
    1298:	56                   	push   esi
    1299:	53                   	push   ebx
    129a:	51                   	push   ecx
    129b:	81 ec 58 04 00 00    	sub    esp,0x458
    12a1:	e8 1f f8 ff ff       	call   ac5 <__i686.get_pc_thunk.bx>
    12a6:	81 c3 36 15 00 00    	add    ebx,0x1536
    12ac:	89 8d b8 fb ff ff    	mov    DWORD PTR [ebp-0x448],ecx
    12b2:	8b 85 b8 fb ff ff    	mov    eax,DWORD PTR [ebp-0x448]
    12b8:	83 38 01             	cmp    DWORD PTR [eax],0x1
    12bb:	7f 0f                	jg     12cc <main+0x42>
    12bd:	c7 85 bc fb ff ff ff 	mov    DWORD PTR [ebp-0x444],0xffffffff
    12c4:	ff ff ff 
    12c7:	e9 17 01 00 00       	jmp    13e3 <main+0x159>
    12cc:	8d 45 c4             	lea    eax,[ebp-0x3c]
    12cf:	89 c7                	mov    edi,eax
    12d1:	fc                   	cld
    12d2:	ba 00 00 00 00       	mov    edx,0x0
    12d7:	b8 0b 00 00 00       	mov    eax,0xb
    12dc:	89 c1                	mov    ecx,eax
    12de:	89 d0                	mov    eax,edx
    12e0:	f3 ab                	rep stos DWORD PTR es:[edi],eax
    12e2:	8d 83 80 ee ff ff    	lea    eax,[ebx-0x1180]
    12e8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
    12ec:	8d 45 c4             	lea    eax,[ebp-0x3c]
    12ef:	89 04 24             	mov    DWORD PTR [esp],eax
    12f2:	e8 5d f6 ff ff       	call   954 <relay_auth_module_init@plt>
    12f7:	85 c0                	test   eax,eax
    12f9:	79 3b                	jns    1336 <main+0xac>
    12fb:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
    1301:	8b 10                	mov    edx,DWORD PTR [eax]
    1303:	c7 44 24 0c 13 01 00 	mov    DWORD PTR [esp+0xc],0x113
    130a:	00 
    130b:	8d 83 7b ee ff ff    	lea    eax,[ebx-0x1185]
    1311:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
    1315:	8d 83 b0 ee ff ff    	lea    eax,[ebx-0x1150]
    131b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
    131f:	89 14 24             	mov    DWORD PTR [esp],edx
    1322:	e8 ad f5 ff ff       	call   8d4 <fprintf@plt>
    1327:	c7 85 bc fb ff ff ff 	mov    DWORD PTR [ebp-0x444],0xffffffff
    132e:	ff ff ff 
    1331:	e9 ad 00 00 00       	jmp    13e3 <main+0x159>
    1336:	8d 45 c4             	lea    eax,[ebp-0x3c]
    1339:	89 04 24             	mov    DWORD PTR [esp],eax
    133c:	e8 9d fe ff ff       	call   11de <dump_module>
    1341:	8d 85 c4 fb ff ff    	lea    eax,[ebp-0x43c]
    1347:	89 c2                	mov    edx,eax
    1349:	b8 00 04 00 00       	mov    eax,0x400
    134e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
    1352:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
    1359:	00 
    135a:	89 14 24             	mov    DWORD PTR [esp],edx
    135d:	e8 42 f6 ff ff       	call   9a4 <memset@plt>
    1362:	8b 75 ec             	mov    esi,DWORD PTR [ebp-0x14]
    1365:	8b 95 b8 fb ff ff    	mov    edx,DWORD PTR [ebp-0x448]
    136b:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
    136e:	83 c0 04             	add    eax,0x4
    1371:	8b 10                	mov    edx,DWORD PTR [eax]
    1373:	8b 4d e8             	mov    ecx,DWORD PTR [ebp-0x18]
    1376:	c7 44 24 0c 00 04 00 	mov    DWORD PTR [esp+0xc],0x400
    137d:	00 
    137e:	8d 85 c4 fb ff ff    	lea    eax,[ebp-0x43c]
    1384:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
    1388:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
    138c:	89 0c 24             	mov    DWORD PTR [esp],ecx
    138f:	ff d6                	call   esi
    1391:	8b 95 b8 fb ff ff    	mov    edx,DWORD PTR [ebp-0x448]
    1397:	8b 42 04             	mov    eax,DWORD PTR [edx+0x4]
    139a:	83 c0 04             	add    eax,0x4
    139d:	8b 10                	mov    edx,DWORD PTR [eax]
    139f:	8b 83 f0 ff ff ff    	mov    eax,DWORD PTR [ebx-0x10]
    13a5:	8b 08                	mov    ecx,DWORD PTR [eax]
    13a7:	8d 85 c4 fb ff ff    	lea    eax,[ebp-0x43c]
    13ad:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
    13b1:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
    13b5:	c7 44 24 0c 1b 01 00 	mov    DWORD PTR [esp+0xc],0x11b
    13bc:	00 
    13bd:	8d 83 7b ee ff ff    	lea    eax,[ebx-0x1185]
    13c3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
    13c7:	8d 83 d8 ee ff ff    	lea    eax,[ebx-0x1128]
    13cd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
    13d1:	89 0c 24             	mov    DWORD PTR [esp],ecx
    13d4:	e8 fb f4 ff ff       	call   8d4 <fprintf@plt>
    13d9:	c7 85 bc fb ff ff 00 	mov    DWORD PTR [ebp-0x444],0x0
    13e0:	00 00 00 
    13e3:	8b 85 bc fb ff ff    	mov    eax,DWORD PTR [ebp-0x444]
    13e9:	81 c4 58 04 00 00    	add    esp,0x458
    13ef:	59                   	pop    ecx
    13f0:	5b                   	pop    ebx
    13f1:	5e                   	pop    esi
    13f2:	5f                   	pop    edi
    13f3:	5d                   	pop    ebp
    13f4:	8d 61 fc             	lea    esp,[ecx-0x4]
    13f7:	c3                   	ret
    13f8:	90                   	nop
    13f9:	90                   	nop
    13fa:	90                   	nop
    13fb:	90                   	nop
    13fc:	90                   	nop
    13fd:	90                   	nop
    13fe:	90                   	nop
    13ff:	90                   	nop

00001400 <__do_global_ctors_aux>:
    1400:	55                   	push   ebp
    1401:	89 e5                	mov    ebp,esp
    1403:	56                   	push   esi
    1404:	53                   	push   ebx
    1405:	e8 bb f6 ff ff       	call   ac5 <__i686.get_pc_thunk.bx>
    140a:	81 c3 d2 13 00 00    	add    ebx,0x13d2
    1410:	8d 83 08 ff ff ff    	lea    eax,[ebx-0xf8]
    1416:	8d 50 fc             	lea    edx,[eax-0x4]
    1419:	8b 40 fc             	mov    eax,DWORD PTR [eax-0x4]
    141c:	83 f8 ff             	cmp    eax,0xffffffff
    141f:	74 1c                	je     143d <__do_global_ctors_aux+0x3d>
    1421:	89 d6                	mov    esi,edx
    1423:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
    1429:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]
    1430:	ff d0                	call   eax
    1432:	8b 46 fc             	mov    eax,DWORD PTR [esi-0x4]
    1435:	83 ee 04             	sub    esi,0x4
    1438:	83 f8 ff             	cmp    eax,0xffffffff
    143b:	75 f3                	jne    1430 <__do_global_ctors_aux+0x30>
    143d:	5b                   	pop    ebx
    143e:	5e                   	pop    esi
    143f:	5d                   	pop    ebp
    1440:	c3                   	ret
    1441:	90                   	nop
    1442:	90                   	nop
    1443:	90                   	nop

Disassembly of section .fini:

00001444 <_fini>:
    1444:	55                   	push   ebp
    1445:	89 e5                	mov    ebp,esp
    1447:	53                   	push   ebx
    1448:	83 ec 04             	sub    esp,0x4
    144b:	e8 00 00 00 00       	call   1450 <_fini+0xc>
    1450:	5b                   	pop    ebx
    1451:	81 c3 8c 13 00 00    	add    ebx,0x138c
    1457:	e8 d4 f5 ff ff       	call   a30 <__do_global_dtors_aux>
    145c:	59                   	pop    ecx
    145d:	5b                   	pop    ebx
    145e:	c9                   	leave
    145f:	c3                   	ret
