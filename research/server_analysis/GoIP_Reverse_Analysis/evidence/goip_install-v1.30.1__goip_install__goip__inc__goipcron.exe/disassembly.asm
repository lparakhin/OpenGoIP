
goip_reverse/inputs/goip_install-v1.30.1__goip_install__goip__inc__goipcron.exe:     file format pei-i386


Disassembly of section .text:

00401000 <___crt_xc_end__>:
  401000:	55                   	push   ebp
  401001:	89 e5                	mov    ebp,esp
  401003:	83 ec 18             	sub    esp,0x18
  401006:	89 5d f8             	mov    DWORD PTR [ebp-0x8],ebx
  401009:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  40100c:	31 db                	xor    ebx,ebx
  40100e:	89 75 fc             	mov    DWORD PTR [ebp-0x4],esi
  401011:	8b 02                	mov    eax,DWORD PTR [edx]
  401013:	31 f6                	xor    esi,esi
  401015:	8b 00                	mov    eax,DWORD PTR [eax]
  401017:	3d 91 00 00 c0       	cmp    eax,0xc0000091
  40101c:	77 43                	ja     401061 <___crt_xc_end__+0x61>
  40101e:	3d 8d 00 00 c0       	cmp    eax,0xc000008d
  401023:	72 5b                	jb     401080 <___crt_xc_end__+0x80>
  401025:	be 01 00 00 00       	mov    esi,0x1
  40102a:	c7 04 24 08 00 00 00 	mov    DWORD PTR [esp],0x8
  401031:	31 c0                	xor    eax,eax
  401033:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401037:	e8 14 6d 00 00       	call   407d50 <_signal>
  40103c:	83 f8 01             	cmp    eax,0x1
  40103f:	74 6c                	je     4010ad <___crt_xc_end__+0xad>
  401041:	85 c0                	test   eax,eax
  401043:	74 2a                	je     40106f <___crt_xc_end__+0x6f>
  401045:	c7 04 24 08 00 00 00 	mov    DWORD PTR [esp],0x8
  40104c:	ff d0                	call   eax
  40104e:	bb ff ff ff ff       	mov    ebx,0xffffffff
  401053:	89 d8                	mov    eax,ebx
  401055:	8b 75 fc             	mov    esi,DWORD PTR [ebp-0x4]
  401058:	8b 5d f8             	mov    ebx,DWORD PTR [ebp-0x8]
  40105b:	89 ec                	mov    esp,ebp
  40105d:	5d                   	pop    ebp
  40105e:	c2 04 00             	ret    0x4
  401061:	3d 93 00 00 c0       	cmp    eax,0xc0000093
  401066:	74 bd                	je     401025 <___crt_xc_end__+0x25>
  401068:	3d 94 00 00 c0       	cmp    eax,0xc0000094
  40106d:	74 bb                	je     40102a <___crt_xc_end__+0x2a>
  40106f:	89 d8                	mov    eax,ebx
  401071:	8b 75 fc             	mov    esi,DWORD PTR [ebp-0x4]
  401074:	8b 5d f8             	mov    ebx,DWORD PTR [ebp-0x8]
  401077:	89 ec                	mov    esp,ebp
  401079:	5d                   	pop    ebp
  40107a:	c2 04 00             	ret    0x4
  40107d:	8d 76 00             	lea    esi,[esi+0x0]
  401080:	3d 05 00 00 c0       	cmp    eax,0xc0000005
  401085:	75 e8                	jne    40106f <___crt_xc_end__+0x6f>
  401087:	c7 04 24 0b 00 00 00 	mov    DWORD PTR [esp],0xb
  40108e:	31 f6                	xor    esi,esi
  401090:	89 74 24 04          	mov    DWORD PTR [esp+0x4],esi
  401094:	e8 b7 6c 00 00       	call   407d50 <_signal>
  401099:	83 f8 01             	cmp    eax,0x1
  40109c:	74 34                	je     4010d2 <___crt_xc_end__+0xd2>
  40109e:	85 c0                	test   eax,eax
  4010a0:	74 cd                	je     40106f <___crt_xc_end__+0x6f>
  4010a2:	c7 04 24 0b 00 00 00 	mov    DWORD PTR [esp],0xb
  4010a9:	ff d0                	call   eax
  4010ab:	eb a1                	jmp    40104e <___crt_xc_end__+0x4e>
  4010ad:	c7 04 24 08 00 00 00 	mov    DWORD PTR [esp],0x8
  4010b4:	bb 01 00 00 00       	mov    ebx,0x1
  4010b9:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
  4010bd:	e8 8e 6c 00 00       	call   407d50 <_signal>
  4010c2:	85 f6                	test   esi,esi
  4010c4:	74 88                	je     40104e <___crt_xc_end__+0x4e>
  4010c6:	e8 85 67 00 00       	call   407850 <__fpreset>
  4010cb:	bb ff ff ff ff       	mov    ebx,0xffffffff
  4010d0:	eb 81                	jmp    401053 <___crt_xc_end__+0x53>
  4010d2:	c7 04 24 0b 00 00 00 	mov    DWORD PTR [esp],0xb
  4010d9:	b9 01 00 00 00       	mov    ecx,0x1
  4010de:	bb ff ff ff ff       	mov    ebx,0xffffffff
  4010e3:	89 4c 24 04          	mov    DWORD PTR [esp+0x4],ecx
  4010e7:	e8 64 6c 00 00       	call   407d50 <_signal>
  4010ec:	e9 62 ff ff ff       	jmp    401053 <___crt_xc_end__+0x53>
  4010f1:	eb 0d                	jmp    401100 <___mingw_CRTStartup>
  4010f3:	90                   	nop
  4010f4:	90                   	nop
  4010f5:	90                   	nop
  4010f6:	90                   	nop
  4010f7:	90                   	nop
  4010f8:	90                   	nop
  4010f9:	90                   	nop
  4010fa:	90                   	nop
  4010fb:	90                   	nop
  4010fc:	90                   	nop
  4010fd:	90                   	nop
  4010fe:	90                   	nop
  4010ff:	90                   	nop

00401100 <___mingw_CRTStartup>:
  401100:	55                   	push   ebp
  401101:	89 e5                	mov    ebp,esp
  401103:	53                   	push   ebx
  401104:	83 ec 24             	sub    esp,0x24
  401107:	8d 5d f8             	lea    ebx,[ebp-0x8]
  40110a:	c7 04 24 00 10 40 00 	mov    DWORD PTR [esp],0x401000
  401111:	e8 fa 6d 00 00       	call   407f10 <_SetUnhandledExceptionFilter@4>
  401116:	83 ec 04             	sub    esp,0x4
  401119:	e8 32 67 00 00       	call   407850 <__fpreset>
  40111e:	c7 45 f8 00 00 00 00 	mov    DWORD PTR [ebp-0x8],0x0
  401125:	b8 00 b0 40 00       	mov    eax,0x40b000
  40112a:	8d 55 f4             	lea    edx,[ebp-0xc]
  40112d:	89 5c 24 10          	mov    DWORD PTR [esp+0x10],ebx
  401131:	8b 0d b0 80 40 00    	mov    ecx,DWORD PTR ds:0x4080b0
  401137:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40113b:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  40113f:	89 4c 24 0c          	mov    DWORD PTR [esp+0xc],ecx
  401143:	c7 04 24 04 b0 40 00 	mov    DWORD PTR [esp],0x40b004
  40114a:	e8 31 6c 00 00       	call   407d80 <___getmainargs>
  40114f:	a1 20 b0 40 00       	mov    eax,ds:0x40b020
  401154:	85 c0                	test   eax,eax
  401156:	74 58                	je     4011b0 <___mingw_CRTStartup+0xb0>
  401158:	a3 c0 80 40 00       	mov    ds:0x4080c0,eax
  40115d:	8b 15 28 d2 40 00    	mov    edx,DWORD PTR ds:0x40d228
  401163:	85 d2                	test   edx,edx
  401165:	0f 85 8b 00 00 00    	jne    4011f6 <___mingw_CRTStartup+0xf6>
  40116b:	83 fa e0             	cmp    edx,0xffffffe0
  40116e:	74 20                	je     401190 <___mingw_CRTStartup+0x90>
  401170:	a1 20 b0 40 00       	mov    eax,ds:0x40b020
  401175:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401179:	8b 1d 28 d2 40 00    	mov    ebx,DWORD PTR ds:0x40d228
  40117f:	8b 4b 30             	mov    ecx,DWORD PTR [ebx+0x30]
  401182:	89 0c 24             	mov    DWORD PTR [esp],ecx
  401185:	e8 e6 6b 00 00       	call   407d70 <__setmode>
  40118a:	8b 15 28 d2 40 00    	mov    edx,DWORD PTR ds:0x40d228
  401190:	83 fa c0             	cmp    edx,0xffffffc0
  401193:	74 1b                	je     4011b0 <___mingw_CRTStartup+0xb0>
  401195:	8b 1d 20 b0 40 00    	mov    ebx,DWORD PTR ds:0x40b020
  40119b:	89 5c 24 04          	mov    DWORD PTR [esp+0x4],ebx
  40119f:	8b 0d 28 d2 40 00    	mov    ecx,DWORD PTR ds:0x40d228
  4011a5:	8b 51 50             	mov    edx,DWORD PTR [ecx+0x50]
  4011a8:	89 14 24             	mov    DWORD PTR [esp],edx
  4011ab:	e8 c0 6b 00 00       	call   407d70 <__setmode>
  4011b0:	e8 ab 6b 00 00       	call   407d60 <___p__fmode>
  4011b5:	8b 1d c0 80 40 00    	mov    ebx,DWORD PTR ds:0x4080c0
  4011bb:	89 18                	mov    DWORD PTR [eax],ebx
  4011bd:	e8 5e 66 00 00       	call   407820 <__pei386_runtime_relocator>
  4011c2:	83 e4 f0             	and    esp,0xfffffff0
  4011c5:	e8 76 6b 00 00       	call   407d40 <___p__environ>
  4011ca:	8b 08                	mov    ecx,DWORD PTR [eax]
  4011cc:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
  4011d0:	8b 15 00 b0 40 00    	mov    edx,DWORD PTR ds:0x40b000
  4011d6:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
  4011da:	a1 04 b0 40 00       	mov    eax,ds:0x40b004
  4011df:	89 04 24             	mov    DWORD PTR [esp],eax
  4011e2:	e8 70 03 00 00       	call   401557 <_main>
  4011e7:	89 c3                	mov    ebx,eax
  4011e9:	e8 42 6b 00 00       	call   407d30 <__cexit>
  4011ee:	89 1c 24             	mov    DWORD PTR [esp],ebx
  4011f1:	e8 2a 6d 00 00       	call   407f20 <_ExitProcess@4>
  4011f6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4011fa:	8b 15 28 d2 40 00    	mov    edx,DWORD PTR ds:0x40d228
  401200:	8b 42 10             	mov    eax,DWORD PTR [edx+0x10]
  401203:	89 04 24             	mov    DWORD PTR [esp],eax
  401206:	e8 65 6b 00 00       	call   407d70 <__setmode>
  40120b:	8b 15 28 d2 40 00    	mov    edx,DWORD PTR ds:0x40d228
  401211:	e9 55 ff ff ff       	jmp    40116b <___mingw_CRTStartup+0x6b>
  401216:	8d 76 00             	lea    esi,[esi+0x0]
  401219:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

00401220 <_mainCRTStartup>:
  401220:	55                   	push   ebp
  401221:	89 e5                	mov    ebp,esp
  401223:	83 ec 08             	sub    esp,0x8
  401226:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
  40122d:	ff 15 20 d2 40 00    	call   DWORD PTR ds:0x40d220
  401233:	e8 c8 fe ff ff       	call   401100 <___mingw_CRTStartup>
  401238:	90                   	nop
  401239:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]

00401240 <_WinMainCRTStartup>:
  401240:	55                   	push   ebp
  401241:	89 e5                	mov    ebp,esp
  401243:	83 ec 08             	sub    esp,0x8
  401246:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
  40124d:	ff 15 20 d2 40 00    	call   DWORD PTR ds:0x40d220
  401253:	e8 a8 fe ff ff       	call   401100 <___mingw_CRTStartup>
  401258:	90                   	nop
  401259:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]

00401260 <_atexit>:
  401260:	55                   	push   ebp
  401261:	8b 0d 3c d2 40 00    	mov    ecx,DWORD PTR ds:0x40d23c
  401267:	89 e5                	mov    ebp,esp
  401269:	5d                   	pop    ebp
  40126a:	ff e1                	jmp    ecx
  40126c:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]

00401270 <__onexit>:
  401270:	55                   	push   ebp
  401271:	8b 0d 2c d2 40 00    	mov    ecx,DWORD PTR ds:0x40d22c
  401277:	89 e5                	mov    ebp,esp
  401279:	5d                   	pop    ebp
  40127a:	ff e1                	jmp    ecx
  40127c:	90                   	nop
  40127d:	90                   	nop
  40127e:	90                   	nop
  40127f:	90                   	nop

00401280 <___do_sjlj_init>:
  401280:	55                   	push   ebp
  401281:	89 e5                	mov    ebp,esp
  401283:	5d                   	pop    ebp
  401284:	e9 97 67 00 00       	jmp    407a20 <___w32_sharedptr_initialize>
  401289:	90                   	nop
  40128a:	90                   	nop
  40128b:	90                   	nop
  40128c:	90                   	nop
  40128d:	90                   	nop
  40128e:	90                   	nop
  40128f:	90                   	nop

00401290 <_WriteToLog>:
  401290:	55                   	push   ebp
  401291:	89 e5                	mov    ebp,esp
  401293:	83 ec 28             	sub    esp,0x28
  401296:	c7 44 24 04 0c 90 40 	mov    DWORD PTR [esp+0x4],0x40900c
  40129d:	00 
  40129e:	a1 00 80 40 00       	mov    eax,ds:0x408000
  4012a3:	89 04 24             	mov    DWORD PTR [esp],eax
  4012a6:	e8 25 6b 00 00       	call   407dd0 <_fopen>
  4012ab:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  4012ae:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
  4012b2:	75 18                	jne    4012cc <_WriteToLog+0x3c>
  4012b4:	c7 04 24 0f 90 40 00 	mov    DWORD PTR [esp],0x40900f
  4012bb:	e8 70 6c 00 00       	call   407f30 <_OutputDebugStringA@4>
  4012c0:	83 ec 04             	sub    esp,0x4
  4012c3:	c7 45 f4 ff ff ff ff 	mov    DWORD PTR [ebp-0xc],0xffffffff
  4012ca:	eb 4a                	jmp    401316 <_WriteToLog+0x86>
  4012cc:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  4012d3:	e8 e8 6a 00 00       	call   407dc0 <_time>
  4012d8:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  4012db:	8d 45 f8             	lea    eax,[ebp-0x8]
  4012de:	89 04 24             	mov    DWORD PTR [esp],eax
  4012e1:	e8 ba 6a 00 00       	call   407da0 <_ctime>
  4012e6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4012ea:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4012ed:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4012f1:	c7 44 24 04 25 90 40 	mov    DWORD PTR [esp+0x4],0x409025
  4012f8:	00 
  4012f9:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  4012fc:	89 04 24             	mov    DWORD PTR [esp],eax
  4012ff:	e8 ac 6a 00 00       	call   407db0 <_fprintf>
  401304:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  401307:	89 04 24             	mov    DWORD PTR [esp],eax
  40130a:	e8 81 6a 00 00       	call   407d90 <_fclose>
  40130f:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
  401316:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  401319:	c9                   	leave
  40131a:	c3                   	ret

0040131b <_InitService>:
  40131b:	55                   	push   ebp
  40131c:	89 e5                	mov    ebp,esp
  40131e:	83 ec 08             	sub    esp,0x8
  401321:	c7 04 24 2b 90 40 00 	mov    DWORD PTR [esp],0x40902b
  401328:	e8 03 6c 00 00       	call   407f30 <_OutputDebugStringA@4>
  40132d:	83 ec 04             	sub    esp,0x4
  401330:	c7 04 24 2b 90 40 00 	mov    DWORD PTR [esp],0x40902b
  401337:	e8 54 ff ff ff       	call   401290 <_WriteToLog>
  40133c:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  40133f:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  401342:	c9                   	leave
  401343:	c3                   	ret

00401344 <_ControlHandler>:
  401344:	55                   	push   ebp
  401345:	89 e5                	mov    ebp,esp
  401347:	83 ec 18             	sub    esp,0x18
  40134a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40134d:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  401350:	83 7d fc 01          	cmp    DWORD PTR [ebp-0x4],0x1
  401354:	74 0b                	je     401361 <_ControlHandler+0x1d>
  401356:	83 7d fc 05          	cmp    DWORD PTR [ebp-0x4],0x5
  40135a:	74 4e                	je     4013aa <_ControlHandler+0x66>
  40135c:	e9 92 00 00 00       	jmp    4013f3 <_ControlHandler+0xaf>
  401361:	c7 04 24 3f 90 40 00 	mov    DWORD PTR [esp],0x40903f
  401368:	e8 c3 6b 00 00       	call   407f30 <_OutputDebugStringA@4>
  40136d:	83 ec 04             	sub    esp,0x4
  401370:	c7 04 24 3f 90 40 00 	mov    DWORD PTR [esp],0x40903f
  401377:	e8 14 ff ff ff       	call   401290 <_WriteToLog>
  40137c:	c7 05 8c b0 40 00 00 	mov    DWORD PTR ds:0x40b08c,0x0
  401383:	00 00 00 
  401386:	c7 05 84 b0 40 00 01 	mov    DWORD PTR ds:0x40b084,0x1
  40138d:	00 00 00 
  401390:	c7 44 24 04 80 b0 40 	mov    DWORD PTR [esp+0x4],0x40b080
  401397:	00 
  401398:	a1 70 b0 40 00       	mov    eax,ds:0x40b070
  40139d:	89 04 24             	mov    DWORD PTR [esp],eax
  4013a0:	e8 eb 6b 00 00       	call   407f90 <_SetServiceStatus@8>
  4013a5:	83 ec 08             	sub    esp,0x8
  4013a8:	eb 61                	jmp    40140b <_ControlHandler+0xc7>
  4013aa:	c7 04 24 3f 90 40 00 	mov    DWORD PTR [esp],0x40903f
  4013b1:	e8 7a 6b 00 00       	call   407f30 <_OutputDebugStringA@4>
  4013b6:	83 ec 04             	sub    esp,0x4
  4013b9:	c7 04 24 3f 90 40 00 	mov    DWORD PTR [esp],0x40903f
  4013c0:	e8 cb fe ff ff       	call   401290 <_WriteToLog>
  4013c5:	c7 05 8c b0 40 00 00 	mov    DWORD PTR ds:0x40b08c,0x0
  4013cc:	00 00 00 
  4013cf:	c7 05 84 b0 40 00 01 	mov    DWORD PTR ds:0x40b084,0x1
  4013d6:	00 00 00 
  4013d9:	c7 44 24 04 80 b0 40 	mov    DWORD PTR [esp+0x4],0x40b080
  4013e0:	00 
  4013e1:	a1 70 b0 40 00       	mov    eax,ds:0x40b070
  4013e6:	89 04 24             	mov    DWORD PTR [esp],eax
  4013e9:	e8 a2 6b 00 00       	call   407f90 <_SetServiceStatus@8>
  4013ee:	83 ec 08             	sub    esp,0x8
  4013f1:	eb 18                	jmp    40140b <_ControlHandler+0xc7>
  4013f3:	c7 44 24 04 80 b0 40 	mov    DWORD PTR [esp+0x4],0x40b080
  4013fa:	00 
  4013fb:	a1 70 b0 40 00       	mov    eax,ds:0x40b070
  401400:	89 04 24             	mov    DWORD PTR [esp],eax
  401403:	e8 88 6b 00 00       	call   407f90 <_SetServiceStatus@8>
  401408:	83 ec 08             	sub    esp,0x8
  40140b:	c9                   	leave
  40140c:	c3                   	ret

0040140d <_ServiceMain>:
  40140d:	55                   	push   ebp
  40140e:	89 e5                	mov    ebp,esp
  401410:	83 ec 58             	sub    esp,0x58
  401413:	c7 05 80 b0 40 00 30 	mov    DWORD PTR ds:0x40b080,0x30
  40141a:	00 00 00 
  40141d:	c7 05 84 b0 40 00 02 	mov    DWORD PTR ds:0x40b084,0x2
  401424:	00 00 00 
  401427:	c7 05 88 b0 40 00 05 	mov    DWORD PTR ds:0x40b088,0x5
  40142e:	00 00 00 
  401431:	c7 05 8c b0 40 00 00 	mov    DWORD PTR ds:0x40b08c,0x0
  401438:	00 00 00 
  40143b:	c7 05 90 b0 40 00 00 	mov    DWORD PTR ds:0x40b090,0x0
  401442:	00 00 00 
  401445:	c7 05 94 b0 40 00 00 	mov    DWORD PTR ds:0x40b094,0x0
  40144c:	00 00 00 
  40144f:	c7 05 98 b0 40 00 00 	mov    DWORD PTR ds:0x40b098,0x0
  401456:	00 00 00 
  401459:	c7 44 24 04 44 13 40 	mov    DWORD PTR [esp+0x4],0x401344
  401460:	00 
  401461:	c7 04 24 53 90 40 00 	mov    DWORD PTR [esp],0x409053
  401468:	e8 33 6b 00 00       	call   407fa0 <_RegisterServiceCtrlHandlerA@8>
  40146d:	83 ec 08             	sub    esp,0x8
  401470:	a3 70 b0 40 00       	mov    ds:0x40b070,eax
  401475:	83 3d 70 b0 40 00 00 	cmp    DWORD PTR ds:0x40b070,0x0
  40147c:	75 05                	jne    401483 <_ServiceMain+0x76>
  40147e:	e9 d2 00 00 00       	jmp    401555 <_ServiceMain+0x148>
  401483:	e8 93 fe ff ff       	call   40131b <_InitService>
  401488:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  40148b:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  40148f:	74 31                	je     4014c2 <_ServiceMain+0xb5>
  401491:	c7 05 84 b0 40 00 01 	mov    DWORD PTR ds:0x40b084,0x1
  401498:	00 00 00 
  40149b:	c7 05 8c b0 40 00 ff 	mov    DWORD PTR ds:0x40b08c,0xffffffff
  4014a2:	ff ff ff 
  4014a5:	c7 44 24 04 80 b0 40 	mov    DWORD PTR [esp+0x4],0x40b080
  4014ac:	00 
  4014ad:	a1 70 b0 40 00       	mov    eax,ds:0x40b070
  4014b2:	89 04 24             	mov    DWORD PTR [esp],eax
  4014b5:	e8 d6 6a 00 00       	call   407f90 <_SetServiceStatus@8>
  4014ba:	83 ec 08             	sub    esp,0x8
  4014bd:	e9 93 00 00 00       	jmp    401555 <_ServiceMain+0x148>
  4014c2:	c7 05 84 b0 40 00 04 	mov    DWORD PTR ds:0x40b084,0x4
  4014c9:	00 00 00 
  4014cc:	c7 44 24 04 80 b0 40 	mov    DWORD PTR [esp+0x4],0x40b080
  4014d3:	00 
  4014d4:	a1 70 b0 40 00       	mov    eax,ds:0x40b070
  4014d9:	89 04 24             	mov    DWORD PTR [esp],eax
  4014dc:	e8 af 6a 00 00       	call   407f90 <_SetServiceStatus@8>
  4014e1:	83 ec 08             	sub    esp,0x8
  4014e4:	c7 04 24 60 90 40 00 	mov    DWORD PTR [esp],0x409060
  4014eb:	e8 a0 fd ff ff       	call   401290 <_WriteToLog>
  4014f0:	83 3d 84 b0 40 00 04 	cmp    DWORD PTR ds:0x40b084,0x4
  4014f7:	75 5c                	jne    401555 <_ServiceMain+0x148>
  4014f9:	8d 45 c8             	lea    eax,[ebp-0x38]
  4014fc:	89 04 24             	mov    DWORD PTR [esp],eax
  4014ff:	e8 3c 6a 00 00       	call   407f40 <_GlobalMemoryStatus@4>
  401504:	83 ec 04             	sub    esp,0x4
  401507:	8d 45 b8             	lea    eax,[ebp-0x48]
  40150a:	89 04 24             	mov    DWORD PTR [esp],eax
  40150d:	e8 1e 6a 00 00       	call   407f30 <_OutputDebugStringA@4>
  401512:	83 ec 04             	sub    esp,0x4
  401515:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  40151c:	00 
  40151d:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  401524:	e8 67 54 00 00       	call   406990 <_real_main>
  401529:	c7 05 84 b0 40 00 01 	mov    DWORD PTR ds:0x40b084,0x1
  401530:	00 00 00 
  401533:	c7 05 8c b0 40 00 ff 	mov    DWORD PTR ds:0x40b08c,0xffffffff
  40153a:	ff ff ff 
  40153d:	c7 44 24 04 80 b0 40 	mov    DWORD PTR [esp+0x4],0x40b080
  401544:	00 
  401545:	a1 70 b0 40 00       	mov    eax,ds:0x40b070
  40154a:	89 04 24             	mov    DWORD PTR [esp],eax
  40154d:	e8 3e 6a 00 00       	call   407f90 <_SetServiceStatus@8>
  401552:	83 ec 08             	sub    esp,0x8
  401555:	c9                   	leave
  401556:	c3                   	ret

00401557 <_main>:
  401557:	55                   	push   ebp
  401558:	89 e5                	mov    ebp,esp
  40155a:	83 ec 38             	sub    esp,0x38
  40155d:	83 e4 f0             	and    esp,0xfffffff0
  401560:	b8 00 00 00 00       	mov    eax,0x0
  401565:	83 c0 0f             	add    eax,0xf
  401568:	83 c0 0f             	add    eax,0xf
  40156b:	c1 e8 04             	shr    eax,0x4
  40156e:	c1 e0 04             	shl    eax,0x4
  401571:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
  401574:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
  401577:	e8 e4 66 00 00       	call   407c60 <___chkstk>
  40157c:	e8 7f 63 00 00       	call   407900 <___main>
  401581:	83 7d 08 01          	cmp    DWORD PTR [ebp+0x8],0x1
  401585:	7e 15                	jle    40159c <_main+0x45>
  401587:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  40158a:	83 c0 04             	add    eax,0x4
  40158d:	8b 00                	mov    eax,DWORD PTR [eax]
  40158f:	89 04 24             	mov    DWORD PTR [esp],eax
  401592:	e8 49 67 00 00       	call   407ce0 <_strdup>
  401597:	a3 00 80 40 00       	mov    ds:0x408000,eax
  40159c:	83 7d 08 02          	cmp    DWORD PTR [ebp+0x8],0x2
  4015a0:	7e 12                	jle    4015b4 <_main+0x5d>
  4015a2:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  4015a5:	83 c0 08             	add    eax,0x8
  4015a8:	8b 00                	mov    eax,DWORD PTR [eax]
  4015aa:	89 04 24             	mov    DWORD PTR [esp],eax
  4015ad:	e8 f3 5e 00 00       	call   4074a5 <_getcfg>
  4015b2:	eb 0c                	jmp    4015c0 <_main+0x69>
  4015b4:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  4015bb:	e8 e5 5e 00 00       	call   4074a5 <_getcfg>
  4015c0:	c7 45 e8 71 90 40 00 	mov    DWORD PTR [ebp-0x18],0x409071
  4015c7:	c7 45 ec 0d 14 40 00 	mov    DWORD PTR [ebp-0x14],0x40140d
  4015ce:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
  4015d5:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
  4015dc:	8d 45 e8             	lea    eax,[ebp-0x18]
  4015df:	89 04 24             	mov    DWORD PTR [esp],eax
  4015e2:	e8 c9 69 00 00       	call   407fb0 <_StartServiceCtrlDispatcherA@4>
  4015e7:	83 ec 04             	sub    esp,0x4
  4015ea:	b8 00 00 00 00       	mov    eax,0x0
  4015ef:	c9                   	leave
  4015f0:	c3                   	ret
  4015f1:	90                   	nop
  4015f2:	90                   	nop
  4015f3:	90                   	nop
  4015f4:	90                   	nop
  4015f5:	90                   	nop
  4015f6:	90                   	nop
  4015f7:	90                   	nop
  4015f8:	90                   	nop
  4015f9:	90                   	nop
  4015fa:	90                   	nop
  4015fb:	90                   	nop
  4015fc:	90                   	nop
  4015fd:	90                   	nop
  4015fe:	90                   	nop
  4015ff:	90                   	nop

00401600 <_free_telstr>:
  401600:	55                   	push   ebp
  401601:	89 e5                	mov    ebp,esp
  401603:	83 ec 18             	sub    esp,0x18
  401606:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  401609:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  40160c:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  40160f:	83 7d fc 00          	cmp    DWORD PTR [ebp-0x4],0x0
  401613:	74 1b                	je     401630 <_free_telstr+0x30>
  401615:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  401618:	8b 00                	mov    eax,DWORD PTR [eax]
  40161a:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  40161d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  401620:	89 04 24             	mov    DWORD PTR [esp],eax
  401623:	e8 a8 68 00 00       	call   407ed0 <_free>
  401628:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  40162b:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  40162e:	eb df                	jmp    40160f <_free_telstr+0xf>
  401630:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  401633:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
  401636:	89 04 24             	mov    DWORD PTR [esp],eax
  401639:	e8 92 68 00 00       	call   407ed0 <_free>
  40163e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  401641:	89 04 24             	mov    DWORD PTR [esp],eax
  401644:	e8 87 68 00 00       	call   407ed0 <_free>
  401649:	c9                   	leave
  40164a:	c3                   	ret

0040164b <_do_recv>:
  40164b:	55                   	push   ebp
  40164c:	89 e5                	mov    ebp,esp
  40164e:	57                   	push   edi
  40164f:	53                   	push   ebx
  401650:	b8 70 19 00 00       	mov    eax,0x1970
  401655:	e8 06 66 00 00       	call   407c60 <___chkstk>
  40165a:	a1 14 b0 40 00       	mov    eax,ds:0x40b014
  40165f:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  401662:	8d 95 e8 fb ff ff    	lea    edx,[ebp-0x418]
  401668:	b8 00 04 00 00       	mov    eax,0x400
  40166d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401671:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  401678:	00 
  401679:	89 14 24             	mov    DWORD PTR [esp],edx
  40167c:	e8 af 67 00 00       	call   407e30 <_memset>
  401681:	8d bd 98 fb ff ff    	lea    edi,[ebp-0x468]
  401687:	fc                   	cld
  401688:	ba 00 00 00 00       	mov    edx,0x0
  40168d:	b8 10 00 00 00       	mov    eax,0x10
  401692:	89 c1                	mov    ecx,eax
  401694:	89 d0                	mov    eax,edx
  401696:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  401698:	8d bd 58 fb ff ff    	lea    edi,[ebp-0x4a8]
  40169e:	fc                   	cld
  40169f:	ba 00 00 00 00       	mov    edx,0x0
  4016a4:	b8 10 00 00 00       	mov    eax,0x10
  4016a9:	89 c1                	mov    ecx,eax
  4016ab:	89 d0                	mov    eax,edx
  4016ad:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  4016af:	8d bd 18 fb ff ff    	lea    edi,[ebp-0x4e8]
  4016b5:	fc                   	cld
  4016b6:	ba 00 00 00 00       	mov    edx,0x0
  4016bb:	b8 10 00 00 00       	mov    eax,0x10
  4016c0:	89 c1                	mov    ecx,eax
  4016c2:	89 d0                	mov    eax,edx
  4016c4:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  4016c6:	8d 95 58 ef ff ff    	lea    edx,[ebp-0x10a8]
  4016cc:	b8 b8 0b 00 00       	mov    eax,0xbb8
  4016d1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4016d5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  4016dc:	00 
  4016dd:	89 14 24             	mov    DWORD PTR [esp],edx
  4016e0:	e8 4b 67 00 00       	call   407e30 <_memset>
  4016e5:	8d 95 58 eb ff ff    	lea    edx,[ebp-0x14a8]
  4016eb:	b8 00 04 00 00       	mov    eax,0x400
  4016f0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4016f4:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  4016fb:	00 
  4016fc:	89 14 24             	mov    DWORD PTR [esp],edx
  4016ff:	e8 2c 67 00 00       	call   407e30 <_memset>
  401704:	8d bd 18 eb ff ff    	lea    edi,[ebp-0x14e8]
  40170a:	fc                   	cld
  40170b:	ba 00 00 00 00       	mov    edx,0x0
  401710:	b8 10 00 00 00       	mov    eax,0x10
  401715:	89 c1                	mov    ecx,eax
  401717:	89 d0                	mov    eax,edx
  401719:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  40171b:	c7 85 14 eb ff ff 00 	mov    DWORD PTR [ebp-0x14ec],0x0
  401722:	00 00 00 
  401725:	c6 85 13 eb ff ff 00 	mov    BYTE PTR [ebp-0x14ed],0x0
  40172c:	c7 85 a4 ea ff ff 00 	mov    DWORD PTR [ebp-0x155c],0x0
  401733:	00 00 00 
  401736:	c7 85 a0 ea ff ff 00 	mov    DWORD PTR [ebp-0x1560],0x0
  40173d:	00 00 00 
  401740:	8d 85 58 ef ff ff    	lea    eax,[ebp-0x10a8]
  401746:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
  40174a:	8d 85 58 fb ff ff    	lea    eax,[ebp-0x4a8]
  401750:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  401754:	8d 85 18 fb ff ff    	lea    eax,[ebp-0x4e8]
  40175a:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40175e:	8d 85 98 fb ff ff    	lea    eax,[ebp-0x468]
  401764:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  401768:	8d 85 e0 fb ff ff    	lea    eax,[ebp-0x420]
  40176e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401772:	c7 44 24 04 a0 90 40 	mov    DWORD PTR [esp+0x4],0x4090a0
  401779:	00 
  40177a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40177d:	89 04 24             	mov    DWORD PTR [esp],eax
  401780:	e8 3b 67 00 00       	call   407ec0 <_sscanf>
  401785:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  401789:	74 44                	je     4017cf <_do_recv+0x184>
  40178b:	8d 85 98 fb ff ff    	lea    eax,[ebp-0x468]
  401791:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  401794:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401798:	8b 02                	mov    eax,DWORD PTR [edx]
  40179a:	89 04 24             	mov    DWORD PTR [esp],eax
  40179d:	e8 0e 67 00 00       	call   407eb0 <_strcmp>
  4017a2:	85 c0                	test   eax,eax
  4017a4:	75 1e                	jne    4017c4 <_do_recv+0x179>
  4017a6:	8d 85 18 fb ff ff    	lea    eax,[ebp-0x4e8]
  4017ac:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  4017af:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4017b3:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
  4017b6:	89 04 24             	mov    DWORD PTR [esp],eax
  4017b9:	e8 f2 66 00 00       	call   407eb0 <_strcmp>
  4017be:	85 c0                	test   eax,eax
  4017c0:	75 02                	jne    4017c4 <_do_recv+0x179>
  4017c2:	eb 0b                	jmp    4017cf <_do_recv+0x184>
  4017c4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4017c7:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
  4017ca:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  4017cd:	eb b6                	jmp    401785 <_do_recv+0x13a>
  4017cf:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  4017d3:	0f 85 93 00 00 00    	jne    40186c <_do_recv+0x221>
  4017d9:	c7 04 24 e1 90 40 00 	mov    DWORD PTR [esp],0x4090e1
  4017e0:	e8 bb 66 00 00       	call   407ea0 <_printf>
  4017e5:	8d 85 98 fb ff ff    	lea    eax,[ebp-0x468]
  4017eb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4017ef:	8b 85 e0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x420]
  4017f5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4017f9:	c7 44 24 04 f0 90 40 	mov    DWORD PTR [esp+0x4],0x4090f0
  401800:	00 
  401801:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  401807:	89 04 24             	mov    DWORD PTR [esp],eax
  40180a:	e8 81 66 00 00       	call   407e90 <_sprintf>
  40180f:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  401815:	89 04 24             	mov    DWORD PTR [esp],eax
  401818:	e8 63 66 00 00       	call   407e80 <_strlen>
  40181d:	89 c2                	mov    edx,eax
  40181f:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  401822:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  401826:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  401829:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40182d:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  401834:	00 
  401835:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  401839:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  40183f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401843:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  401848:	89 04 24             	mov    DWORD PTR [esp],eax
  40184b:	e8 20 5f 00 00       	call   407770 <_sendto@24>
  401850:	83 ec 18             	sub    esp,0x18
  401853:	85 c0                	test   eax,eax
  401855:	0f 89 41 07 00 00    	jns    401f9c <_do_recv+0x951>
  40185b:	c7 04 24 28 91 40 00 	mov    DWORD PTR [esp],0x409128
  401862:	e8 29 fa ff ff       	call   401290 <_WriteToLog>
  401867:	e9 30 07 00 00       	jmp    401f9c <_do_recv+0x951>
  40186c:	8d 85 58 ef ff ff    	lea    eax,[ebp-0x10a8]
  401872:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401876:	8d 85 58 fb ff ff    	lea    eax,[ebp-0x4a8]
  40187c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401880:	c7 04 24 33 91 40 00 	mov    DWORD PTR [esp],0x409133
  401887:	e8 14 66 00 00       	call   407ea0 <_printf>
  40188c:	c7 85 e4 fb ff ff 00 	mov    DWORD PTR [ebp-0x41c],0x0
  401893:	00 00 00 
  401896:	83 bd e4 fb ff ff 04 	cmp    DWORD PTR [ebp-0x41c],0x4
  40189d:	7f 39                	jg     4018d8 <_do_recv+0x28d>
  40189f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4018a2:	8b 95 e4 fb ff ff    	mov    edx,DWORD PTR [ebp-0x41c]
  4018a8:	8b 44 90 14          	mov    eax,DWORD PTR [eax+edx*4+0x14]
  4018ac:	3b 85 e0 fb ff ff    	cmp    eax,DWORD PTR [ebp-0x420]
  4018b2:	75 1a                	jne    4018ce <_do_recv+0x283>
  4018b4:	c7 44 24 04 47 91 40 	mov    DWORD PTR [esp+0x4],0x409147
  4018bb:	00 
  4018bc:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  4018c1:	83 c0 40             	add    eax,0x40
  4018c4:	89 04 24             	mov    DWORD PTR [esp],eax
  4018c7:	e8 e4 64 00 00       	call   407db0 <_fprintf>
  4018cc:	eb 0a                	jmp    4018d8 <_do_recv+0x28d>
  4018ce:	8d 85 e4 fb ff ff    	lea    eax,[ebp-0x41c]
  4018d4:	ff 00                	inc    DWORD PTR [eax]
  4018d6:	eb be                	jmp    401896 <_do_recv+0x24b>
  4018d8:	83 bd e4 fb ff ff 05 	cmp    DWORD PTR [ebp-0x41c],0x5
  4018df:	0f 85 37 06 00 00    	jne    401f1c <_do_recv+0x8d1>
  4018e5:	c7 44 24 04 5f 91 40 	mov    DWORD PTR [esp+0x4],0x40915f
  4018ec:	00 
  4018ed:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  4018f2:	83 c0 40             	add    eax,0x40
  4018f5:	89 04 24             	mov    DWORD PTR [esp],eax
  4018f8:	e8 b3 64 00 00       	call   407db0 <_fprintf>
  4018fd:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  401900:	8b 85 e4 fb ff ff    	mov    eax,DWORD PTR [ebp-0x41c]
  401906:	48                   	dec    eax
  401907:	39 42 28             	cmp    DWORD PTR [edx+0x28],eax
  40190a:	75 0c                	jne    401918 <_do_recv+0x2cd>
  40190c:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  40190f:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
  401916:	eb 06                	jmp    40191e <_do_recv+0x2d3>
  401918:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  40191b:	ff 40 28             	inc    DWORD PTR [eax+0x28]
  40191e:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
  401921:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  401924:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
  401927:	8b 85 e0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x420]
  40192d:	89 44 91 14          	mov    DWORD PTR [ecx+edx*4+0x14],eax
  401931:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401937:	89 04 24             	mov    DWORD PTR [esp],eax
  40193a:	e8 91 5d 00 00       	call   4076d0 <_mysql_init@4>
  40193f:	83 ec 04             	sub    esp,0x4
  401942:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
  401949:	00 
  40194a:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
  401951:	00 
  401952:	a1 24 80 40 00       	mov    eax,ds:0x408024
  401957:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  40195b:	a1 20 80 40 00       	mov    eax,ds:0x408020
  401960:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  401964:	a1 1c 80 40 00       	mov    eax,ds:0x40801c
  401969:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  40196d:	a1 18 80 40 00       	mov    eax,ds:0x408018
  401972:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401976:	a1 14 80 40 00       	mov    eax,ds:0x408014
  40197b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40197f:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401985:	89 04 24             	mov    DWORD PTR [esp],eax
  401988:	e8 53 5d 00 00       	call   4076e0 <_mysql_real_connect@32>
  40198d:	83 ec 20             	sub    esp,0x20
  401990:	85 c0                	test   eax,eax
  401992:	75 37                	jne    4019cb <_do_recv+0x380>
  401994:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  40199a:	89 04 24             	mov    DWORD PTR [esp],eax
  40199d:	e8 4e 5d 00 00       	call   4076f0 <_mysql_error@4>
  4019a2:	83 ec 04             	sub    esp,0x4
  4019a5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4019a9:	c7 04 24 70 91 40 00 	mov    DWORD PTR [esp],0x409170
  4019b0:	e8 eb 64 00 00       	call   407ea0 <_printf>
  4019b5:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  4019bb:	89 04 24             	mov    DWORD PTR [esp],eax
  4019be:	e8 3d 5d 00 00       	call   407700 <_mysql_close@4>
  4019c3:	83 ec 04             	sub    esp,0x4
  4019c6:	e9 d1 05 00 00       	jmp    401f9c <_do_recv+0x951>
  4019cb:	c7 44 24 08 00 04 00 	mov    DWORD PTR [esp+0x8],0x400
  4019d2:	00 
  4019d3:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  4019da:	00 
  4019db:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  4019e1:	89 04 24             	mov    DWORD PTR [esp],eax
  4019e4:	e8 47 64 00 00       	call   407e30 <_memset>
  4019e9:	c7 44 24 04 91 91 40 	mov    DWORD PTR [esp+0x4],0x409191
  4019f0:	00 
  4019f1:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  4019f7:	89 04 24             	mov    DWORD PTR [esp],eax
  4019fa:	e8 71 64 00 00       	call   407e70 <_strcpy>
  4019ff:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401a05:	89 04 24             	mov    DWORD PTR [esp],eax
  401a08:	e8 73 64 00 00       	call   407e80 <_strlen>
  401a0d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401a11:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401a17:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401a1b:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401a21:	89 04 24             	mov    DWORD PTR [esp],eax
  401a24:	e8 e7 5c 00 00       	call   407710 <_mysql_real_query@12>
  401a29:	83 ec 0c             	sub    esp,0xc
  401a2c:	89 85 cc e6 ff ff    	mov    DWORD PTR [ebp-0x1934],eax
  401a32:	83 bd cc e6 ff ff 00 	cmp    DWORD PTR [ebp-0x1934],0x0
  401a39:	74 2d                	je     401a68 <_do_recv+0x41d>
  401a3b:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401a41:	89 04 24             	mov    DWORD PTR [esp],eax
  401a44:	e8 a7 5c 00 00       	call   4076f0 <_mysql_error@4>
  401a49:	83 ec 04             	sub    esp,0x4
  401a4c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401a50:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401a56:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401a5a:	c7 04 24 a2 91 40 00 	mov    DWORD PTR [esp],0x4091a2
  401a61:	e8 3a 64 00 00       	call   407ea0 <_printf>
  401a66:	eb 0c                	jmp    401a74 <_do_recv+0x429>
  401a68:	c7 04 24 b7 91 40 00 	mov    DWORD PTR [esp],0x4091b7
  401a6f:	e8 2c 64 00 00       	call   407ea0 <_printf>
  401a74:	80 bd 58 fb ff ff 2b 	cmp    BYTE PTR [ebp-0x4a8],0x2b
  401a7b:	0f 85 91 03 00 00    	jne    401e12 <_do_recv+0x7c7>
  401a81:	c7 44 24 08 00 04 00 	mov    DWORD PTR [esp+0x8],0x400
  401a88:	00 
  401a89:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  401a90:	00 
  401a91:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401a97:	89 04 24             	mov    DWORD PTR [esp],eax
  401a9a:	e8 91 63 00 00       	call   407e30 <_memset>
  401a9f:	c7 44 24 04 c8 91 40 	mov    DWORD PTR [esp+0x4],0x4091c8
  401aa6:	00 
  401aa7:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401aad:	89 04 24             	mov    DWORD PTR [esp],eax
  401ab0:	e8 db 63 00 00       	call   407e90 <_sprintf>
  401ab5:	c7 85 c8 e6 ff ff 00 	mov    DWORD PTR [ebp-0x1938],0x0
  401abc:	00 00 00 
  401abf:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401ac5:	89 04 24             	mov    DWORD PTR [esp],eax
  401ac8:	e8 b3 63 00 00       	call   407e80 <_strlen>
  401acd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401ad1:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401ad7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401adb:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401ae1:	89 04 24             	mov    DWORD PTR [esp],eax
  401ae4:	e8 27 5c 00 00       	call   407710 <_mysql_real_query@12>
  401ae9:	83 ec 0c             	sub    esp,0xc
  401aec:	89 85 cc e6 ff ff    	mov    DWORD PTR [ebp-0x1934],eax
  401af2:	83 bd cc e6 ff ff 00 	cmp    DWORD PTR [ebp-0x1934],0x0
  401af9:	74 30                	je     401b2b <_do_recv+0x4e0>
  401afb:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401b01:	89 04 24             	mov    DWORD PTR [esp],eax
  401b04:	e8 e7 5b 00 00       	call   4076f0 <_mysql_error@4>
  401b09:	83 ec 04             	sub    esp,0x4
  401b0c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401b10:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401b16:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401b1a:	c7 04 24 ef 91 40 00 	mov    DWORD PTR [esp],0x4091ef
  401b21:	e8 7a 63 00 00       	call   407ea0 <_printf>
  401b26:	e9 96 00 00 00       	jmp    401bc1 <_do_recv+0x576>
  401b2b:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401b31:	89 04 24             	mov    DWORD PTR [esp],eax
  401b34:	e8 e7 5b 00 00       	call   407720 <_mysql_store_result@4>
  401b39:	83 ec 04             	sub    esp,0x4
  401b3c:	89 85 d0 e6 ff ff    	mov    DWORD PTR [ebp-0x1930],eax
  401b42:	c7 04 24 02 92 40 00 	mov    DWORD PTR [esp],0x409202
  401b49:	e8 52 63 00 00       	call   407ea0 <_printf>
  401b4e:	8b 85 d0 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x1930]
  401b54:	89 04 24             	mov    DWORD PTR [esp],eax
  401b57:	e8 d4 5b 00 00       	call   407730 <_mysql_fetch_row@4>
  401b5c:	83 ec 04             	sub    esp,0x4
  401b5f:	89 85 d4 e6 ff ff    	mov    DWORD PTR [ebp-0x192c],eax
  401b65:	83 bd d4 e6 ff ff 00 	cmp    DWORD PTR [ebp-0x192c],0x0
  401b6c:	74 53                	je     401bc1 <_do_recv+0x576>
  401b6e:	83 bd c8 e6 ff ff 09 	cmp    DWORD PTR [ebp-0x1938],0x9
  401b75:	7f 4a                	jg     401bc1 <_do_recv+0x576>
  401b77:	8b 9d c8 e6 ff ff    	mov    ebx,DWORD PTR [ebp-0x1938]
  401b7d:	8b 85 d4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x192c]
  401b83:	83 c0 04             	add    eax,0x4
  401b86:	8b 00                	mov    eax,DWORD PTR [eax]
  401b88:	89 04 24             	mov    DWORD PTR [esp],eax
  401b8b:	e8 50 61 00 00       	call   407ce0 <_strdup>
  401b90:	89 84 9d d8 ea ff ff 	mov    DWORD PTR [ebp+ebx*4-0x1528],eax
  401b97:	8b 9d c8 e6 ff ff    	mov    ebx,DWORD PTR [ebp-0x1938]
  401b9d:	8b 85 d4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x192c]
  401ba3:	83 c0 04             	add    eax,0x4
  401ba6:	8b 00                	mov    eax,DWORD PTR [eax]
  401ba8:	89 04 24             	mov    DWORD PTR [esp],eax
  401bab:	e8 d0 62 00 00       	call   407e80 <_strlen>
  401bb0:	89 84 9d a8 ea ff ff 	mov    DWORD PTR [ebp+ebx*4-0x1558],eax
  401bb7:	8d 85 c8 e6 ff ff    	lea    eax,[ebp-0x1938]
  401bbd:	ff 00                	inc    DWORD PTR [eax]
  401bbf:	eb 8d                	jmp    401b4e <_do_recv+0x503>
  401bc1:	8b 85 d0 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x1930]
  401bc7:	89 04 24             	mov    DWORD PTR [esp],eax
  401bca:	e8 71 5b 00 00       	call   407740 <_mysql_free_result@4>
  401bcf:	83 ec 04             	sub    esp,0x4
  401bd2:	c7 44 24 08 00 04 00 	mov    DWORD PTR [esp+0x8],0x400
  401bd9:	00 
  401bda:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  401be1:	00 
  401be2:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401be8:	89 04 24             	mov    DWORD PTR [esp],eax
  401beb:	e8 40 62 00 00       	call   407e30 <_memset>
  401bf0:	8d 85 58 fb ff ff    	lea    eax,[ebp-0x4a8]
  401bf6:	83 c0 05             	add    eax,0x5
  401bf9:	89 85 c4 e6 ff ff    	mov    DWORD PTR [ebp-0x193c],eax
  401bff:	8b 85 c4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x193c]
  401c05:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  401c09:	8b 85 c4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x193c]
  401c0f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  401c13:	8b 85 c4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x193c]
  401c19:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401c1d:	c7 44 24 04 14 92 40 	mov    DWORD PTR [esp+0x4],0x409214
  401c24:	00 
  401c25:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401c2b:	89 04 24             	mov    DWORD PTR [esp],eax
  401c2e:	e8 5d 62 00 00       	call   407e90 <_sprintf>
  401c33:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401c39:	89 04 24             	mov    DWORD PTR [esp],eax
  401c3c:	e8 3f 62 00 00       	call   407e80 <_strlen>
  401c41:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401c45:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401c4b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401c4f:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401c55:	89 04 24             	mov    DWORD PTR [esp],eax
  401c58:	e8 b3 5a 00 00       	call   407710 <_mysql_real_query@12>
  401c5d:	83 ec 0c             	sub    esp,0xc
  401c60:	89 85 cc e6 ff ff    	mov    DWORD PTR [ebp-0x1934],eax
  401c66:	83 bd cc e6 ff ff 00 	cmp    DWORD PTR [ebp-0x1934],0x0
  401c6d:	74 26                	je     401c95 <_do_recv+0x64a>
  401c6f:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401c75:	89 04 24             	mov    DWORD PTR [esp],eax
  401c78:	e8 73 5a 00 00       	call   4076f0 <_mysql_error@4>
  401c7d:	83 ec 04             	sub    esp,0x4
  401c80:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401c84:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  401c8b:	e8 10 62 00 00       	call   407ea0 <_printf>
  401c90:	e9 7d 01 00 00       	jmp    401e12 <_do_recv+0x7c7>
  401c95:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401c9b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401c9f:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  401ca6:	e8 f5 61 00 00       	call   407ea0 <_printf>
  401cab:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401cb1:	89 04 24             	mov    DWORD PTR [esp],eax
  401cb4:	e8 67 5a 00 00       	call   407720 <_mysql_store_result@4>
  401cb9:	83 ec 04             	sub    esp,0x4
  401cbc:	89 85 d0 e6 ff ff    	mov    DWORD PTR [ebp-0x1930],eax
  401cc2:	c7 85 c8 e6 ff ff 00 	mov    DWORD PTR [ebp-0x1938],0x0
  401cc9:	00 00 00 
  401ccc:	8b 85 d0 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x1930]
  401cd2:	89 04 24             	mov    DWORD PTR [esp],eax
  401cd5:	e8 56 5a 00 00       	call   407730 <_mysql_fetch_row@4>
  401cda:	83 ec 04             	sub    esp,0x4
  401cdd:	89 85 d4 e6 ff ff    	mov    DWORD PTR [ebp-0x192c],eax
  401ce3:	83 bd d4 e6 ff ff 00 	cmp    DWORD PTR [ebp-0x192c],0x0
  401cea:	0f 84 11 01 00 00    	je     401e01 <_do_recv+0x7b6>
  401cf0:	83 bd c8 e6 ff ff 09 	cmp    DWORD PTR [ebp-0x1938],0x9
  401cf7:	0f 8f 04 01 00 00    	jg     401e01 <_do_recv+0x7b6>
  401cfd:	8b 85 d4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x192c]
  401d03:	8b 00                	mov    eax,DWORD PTR [eax]
  401d05:	89 04 24             	mov    DWORD PTR [esp],eax
  401d08:	e8 53 61 00 00       	call   407e60 <_atoi>
  401d0d:	89 85 a4 ea ff ff    	mov    DWORD PTR [ebp-0x155c],eax
  401d13:	8b 85 a4 ea ff ff    	mov    eax,DWORD PTR [ebp-0x155c]
  401d19:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401d1d:	c7 04 24 27 93 40 00 	mov    DWORD PTR [esp],0x409327
  401d24:	e8 77 61 00 00       	call   407ea0 <_printf>
  401d29:	8b 85 a4 ea ff ff    	mov    eax,DWORD PTR [ebp-0x155c]
  401d2f:	8b 95 a4 ea ff ff    	mov    edx,DWORD PTR [ebp-0x155c]
  401d35:	8d 8d 58 fb ff ff    	lea    ecx,[ebp-0x4a8]
  401d3b:	8b 84 85 a4 ea ff ff 	mov    eax,DWORD PTR [ebp+eax*4-0x155c]
  401d42:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401d46:	8b 84 95 d4 ea ff ff 	mov    eax,DWORD PTR [ebp+edx*4-0x152c]
  401d4d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401d51:	89 0c 24             	mov    DWORD PTR [esp],ecx
  401d54:	e8 f7 60 00 00       	call   407e50 <_strncmp>
  401d59:	85 c0                	test   eax,eax
  401d5b:	0f 85 93 00 00 00    	jne    401df4 <_do_recv+0x7a9>
  401d61:	8b 8d d4 e6 ff ff    	mov    ecx,DWORD PTR [ebp-0x192c]
  401d67:	83 c1 04             	add    ecx,0x4
  401d6a:	8d 95 58 fb ff ff    	lea    edx,[ebp-0x4a8]
  401d70:	8b 85 a4 ea ff ff    	mov    eax,DWORD PTR [ebp-0x155c]
  401d76:	03 94 85 a4 ea ff ff 	add    edx,DWORD PTR [ebp+eax*4-0x155c]
  401d7d:	8b 01                	mov    eax,DWORD PTR [ecx]
  401d7f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401d83:	89 14 24             	mov    DWORD PTR [esp],edx
  401d86:	e8 25 61 00 00       	call   407eb0 <_strcmp>
  401d8b:	85 c0                	test   eax,eax
  401d8d:	75 65                	jne    401df4 <_do_recv+0x7a9>
  401d8f:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
  401d96:	00 
  401d97:	8b 85 d4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x192c]
  401d9d:	83 c0 0c             	add    eax,0xc
  401da0:	8b 00                	mov    eax,DWORD PTR [eax]
  401da2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401da6:	8d 85 18 eb ff ff    	lea    eax,[ebp-0x14e8]
  401dac:	89 04 24             	mov    DWORD PTR [esp],eax
  401daf:	e8 8c 60 00 00       	call   407e40 <_strncpy>
  401db4:	8b 85 d4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x192c]
  401dba:	83 c0 08             	add    eax,0x8
  401dbd:	8b 00                	mov    eax,DWORD PTR [eax]
  401dbf:	89 04 24             	mov    DWORD PTR [esp],eax
  401dc2:	e8 99 60 00 00       	call   407e60 <_atoi>
  401dc7:	89 85 14 eb ff ff    	mov    DWORD PTR [ebp-0x14ec],eax
  401dcd:	8b 85 d4 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x192c]
  401dd3:	83 c0 10             	add    eax,0x10
  401dd6:	8b 00                	mov    eax,DWORD PTR [eax]
  401dd8:	89 04 24             	mov    DWORD PTR [esp],eax
  401ddb:	e8 80 60 00 00       	call   407e60 <_atoi>
  401de0:	88 85 13 eb ff ff    	mov    BYTE PTR [ebp-0x14ed],al
  401de6:	8b 85 a4 ea ff ff    	mov    eax,DWORD PTR [ebp-0x155c]
  401dec:	89 85 a0 ea ff ff    	mov    DWORD PTR [ebp-0x1560],eax
  401df2:	eb 0d                	jmp    401e01 <_do_recv+0x7b6>
  401df4:	8d 85 c8 e6 ff ff    	lea    eax,[ebp-0x1938]
  401dfa:	ff 00                	inc    DWORD PTR [eax]
  401dfc:	e9 cb fe ff ff       	jmp    401ccc <_do_recv+0x681>
  401e01:	8b 85 d0 e6 ff ff    	mov    eax,DWORD PTR [ebp-0x1930]
  401e07:	89 04 24             	mov    DWORD PTR [esp],eax
  401e0a:	e8 31 59 00 00       	call   407740 <_mysql_free_result@4>
  401e0f:	83 ec 04             	sub    esp,0x4
  401e12:	c7 44 24 08 00 04 00 	mov    DWORD PTR [esp+0x8],0x400
  401e19:	00 
  401e1a:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  401e21:	00 
  401e22:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401e28:	89 04 24             	mov    DWORD PTR [esp],eax
  401e2b:	e8 00 60 00 00       	call   407e30 <_memset>
  401e30:	0f be 85 13 eb ff ff 	movsx  eax,BYTE PTR [ebp-0x14ed]
  401e37:	89 44 24 24          	mov    DWORD PTR [esp+0x24],eax
  401e3b:	8d 85 18 eb ff ff    	lea    eax,[ebp-0x14e8]
  401e41:	89 44 24 20          	mov    DWORD PTR [esp+0x20],eax
  401e45:	8b 85 14 eb ff ff    	mov    eax,DWORD PTR [ebp-0x14ec]
  401e4b:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
  401e4f:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  401e52:	8b 00                	mov    eax,DWORD PTR [eax]
  401e54:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
  401e58:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  401e5b:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  401e5e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  401e62:	8d 85 58 ef ff ff    	lea    eax,[ebp-0x10a8]
  401e68:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  401e6c:	8b 85 a0 ea ff ff    	mov    eax,DWORD PTR [ebp-0x1560]
  401e72:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  401e76:	8d 85 58 fb ff ff    	lea    eax,[ebp-0x4a8]
  401e7c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401e80:	c7 44 24 04 3c 93 40 	mov    DWORD PTR [esp+0x4],0x40933c
  401e87:	00 
  401e88:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401e8e:	89 04 24             	mov    DWORD PTR [esp],eax
  401e91:	e8 fa 5f 00 00       	call   407e90 <_sprintf>
  401e96:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401e9c:	89 04 24             	mov    DWORD PTR [esp],eax
  401e9f:	e8 dc 5f 00 00       	call   407e80 <_strlen>
  401ea4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401ea8:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401eae:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401eb2:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401eb8:	89 04 24             	mov    DWORD PTR [esp],eax
  401ebb:	e8 50 58 00 00       	call   407710 <_mysql_real_query@12>
  401ec0:	83 ec 0c             	sub    esp,0xc
  401ec3:	89 85 cc e6 ff ff    	mov    DWORD PTR [ebp-0x1934],eax
  401ec9:	83 bd cc e6 ff ff 00 	cmp    DWORD PTR [ebp-0x1934],0x0
  401ed0:	74 23                	je     401ef5 <_do_recv+0x8aa>
  401ed2:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401ed8:	89 04 24             	mov    DWORD PTR [esp],eax
  401edb:	e8 10 58 00 00       	call   4076f0 <_mysql_error@4>
  401ee0:	83 ec 04             	sub    esp,0x4
  401ee3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401ee7:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  401eee:	e8 ad 5f 00 00       	call   407ea0 <_printf>
  401ef3:	eb 16                	jmp    401f0b <_do_recv+0x8c0>
  401ef5:	8d 85 58 eb ff ff    	lea    eax,[ebp-0x14a8]
  401efb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401eff:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  401f06:	e8 95 5f 00 00       	call   407ea0 <_printf>
  401f0b:	8d 85 d8 e6 ff ff    	lea    eax,[ebp-0x1928]
  401f11:	89 04 24             	mov    DWORD PTR [esp],eax
  401f14:	e8 e7 57 00 00       	call   407700 <_mysql_close@4>
  401f19:	83 ec 04             	sub    esp,0x4
  401f1c:	8b 85 e0 fb ff ff    	mov    eax,DWORD PTR [ebp-0x420]
  401f22:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401f26:	c7 44 24 04 ea 93 40 	mov    DWORD PTR [esp+0x4],0x4093ea
  401f2d:	00 
  401f2e:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  401f34:	89 04 24             	mov    DWORD PTR [esp],eax
  401f37:	e8 54 5f 00 00       	call   407e90 <_sprintf>
  401f3c:	c7 04 24 f8 93 40 00 	mov    DWORD PTR [esp],0x4093f8
  401f43:	e8 58 5f 00 00       	call   407ea0 <_printf>
  401f48:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  401f4e:	89 04 24             	mov    DWORD PTR [esp],eax
  401f51:	e8 2a 5f 00 00       	call   407e80 <_strlen>
  401f56:	89 c2                	mov    edx,eax
  401f58:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  401f5b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  401f5f:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  401f62:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  401f66:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  401f6d:	00 
  401f6e:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  401f72:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  401f78:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  401f7c:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  401f81:	89 04 24             	mov    DWORD PTR [esp],eax
  401f84:	e8 e7 57 00 00       	call   407770 <_sendto@24>
  401f89:	83 ec 18             	sub    esp,0x18
  401f8c:	85 c0                	test   eax,eax
  401f8e:	79 0c                	jns    401f9c <_do_recv+0x951>
  401f90:	c7 04 24 28 91 40 00 	mov    DWORD PTR [esp],0x409128
  401f97:	e8 f4 f2 ff ff       	call   401290 <_WriteToLog>
  401f9c:	8d 65 f8             	lea    esp,[ebp-0x8]
  401f9f:	5b                   	pop    ebx
  401fa0:	5f                   	pop    edi
  401fa1:	5d                   	pop    ebp
  401fa2:	c3                   	ret

00401fa3 <_do_record>:
  401fa3:	55                   	push   ebp
  401fa4:	89 e5                	mov    ebp,esp
  401fa6:	57                   	push   edi
  401fa7:	81 ec e4 0c 00 00    	sub    esp,0xce4
  401fad:	a1 14 b0 40 00       	mov    eax,ds:0x40b014
  401fb2:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  401fb5:	8d 95 e8 fb ff ff    	lea    edx,[ebp-0x418]
  401fbb:	b8 00 04 00 00       	mov    eax,0x400
  401fc0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401fc4:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  401fcb:	00 
  401fcc:	89 14 24             	mov    DWORD PTR [esp],edx
  401fcf:	e8 5c 5e 00 00       	call   407e30 <_memset>
  401fd4:	8d bd 98 fb ff ff    	lea    edi,[ebp-0x468]
  401fda:	fc                   	cld
  401fdb:	ba 00 00 00 00       	mov    edx,0x0
  401fe0:	b8 10 00 00 00       	mov    eax,0x10
  401fe5:	89 c1                	mov    ecx,eax
  401fe7:	89 d0                	mov    eax,edx
  401fe9:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  401feb:	8d 95 48 fb ff ff    	lea    edx,[ebp-0x4b8]
  401ff1:	b8 41 00 00 00       	mov    eax,0x41
  401ff6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  401ffa:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402001:	00 
  402002:	89 14 24             	mov    DWORD PTR [esp],edx
  402005:	e8 26 5e 00 00       	call   407e30 <_memset>
  40200a:	8d bd 08 fb ff ff    	lea    edi,[ebp-0x4f8]
  402010:	fc                   	cld
  402011:	ba 00 00 00 00       	mov    edx,0x0
  402016:	b8 10 00 00 00       	mov    eax,0x10
  40201b:	89 c1                	mov    ecx,eax
  40201d:	89 d0                	mov    eax,edx
  40201f:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  402021:	c7 85 fc fa ff ff 00 	mov    DWORD PTR [ebp-0x504],0x0
  402028:	00 00 00 
  40202b:	8d 95 f8 f6 ff ff    	lea    edx,[ebp-0x908]
  402031:	b8 00 04 00 00       	mov    eax,0x400
  402036:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40203a:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402041:	00 
  402042:	89 14 24             	mov    DWORD PTR [esp],edx
  402045:	e8 e6 5d 00 00       	call   407e30 <_memset>
  40204a:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
  402051:	00 
  402052:	c7 44 24 04 04 94 40 	mov    DWORD PTR [esp+0x4],0x409404
  402059:	00 
  40205a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40205d:	89 04 24             	mov    DWORD PTR [esp],eax
  402060:	e8 eb 5d 00 00       	call   407e50 <_strncmp>
  402065:	85 c0                	test   eax,eax
  402067:	75 0a                	jne    402073 <_do_record+0xd0>
  402069:	c7 85 fc fa ff ff 01 	mov    DWORD PTR [ebp-0x504],0x1
  402070:	00 00 00 
  402073:	83 bd fc fa ff ff 00 	cmp    DWORD PTR [ebp-0x504],0x0
  40207a:	74 47                	je     4020c3 <_do_record+0x120>
  40207c:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402082:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
  402086:	8d 85 04 fb ff ff    	lea    eax,[ebp-0x4fc]
  40208c:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  402090:	8d 85 08 fb ff ff    	lea    eax,[ebp-0x4f8]
  402096:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40209a:	8d 85 98 fb ff ff    	lea    eax,[ebp-0x468]
  4020a0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4020a4:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
  4020aa:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4020ae:	c7 44 24 04 0c 94 40 	mov    DWORD PTR [esp+0x4],0x40940c
  4020b5:	00 
  4020b6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4020b9:	89 04 24             	mov    DWORD PTR [esp],eax
  4020bc:	e8 ff 5d 00 00       	call   407ec0 <_sscanf>
  4020c1:	eb 3b                	jmp    4020fe <_do_record+0x15b>
  4020c3:	8d 85 00 fb ff ff    	lea    eax,[ebp-0x500]
  4020c9:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4020cd:	8d 85 08 fb ff ff    	lea    eax,[ebp-0x4f8]
  4020d3:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4020d7:	8d 85 98 fb ff ff    	lea    eax,[ebp-0x468]
  4020dd:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4020e1:	8d 85 dc fb ff ff    	lea    eax,[ebp-0x424]
  4020e7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4020eb:	c7 44 24 04 40 94 40 	mov    DWORD PTR [esp+0x4],0x409440
  4020f2:	00 
  4020f3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4020f6:	89 04 24             	mov    DWORD PTR [esp],eax
  4020f9:	e8 c2 5d 00 00       	call   407ec0 <_sscanf>
  4020fe:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  402102:	74 44                	je     402148 <_do_record+0x1a5>
  402104:	8d 85 98 fb ff ff    	lea    eax,[ebp-0x468]
  40210a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  40210d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402111:	8b 02                	mov    eax,DWORD PTR [edx]
  402113:	89 04 24             	mov    DWORD PTR [esp],eax
  402116:	e8 95 5d 00 00       	call   407eb0 <_strcmp>
  40211b:	85 c0                	test   eax,eax
  40211d:	75 1e                	jne    40213d <_do_record+0x19a>
  40211f:	8d 85 08 fb ff ff    	lea    eax,[ebp-0x4f8]
  402125:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  402128:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40212c:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
  40212f:	89 04 24             	mov    DWORD PTR [esp],eax
  402132:	e8 79 5d 00 00       	call   407eb0 <_strcmp>
  402137:	85 c0                	test   eax,eax
  402139:	75 02                	jne    40213d <_do_record+0x19a>
  40213b:	eb 0b                	jmp    402148 <_do_record+0x1a5>
  40213d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402140:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
  402143:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  402146:	eb b6                	jmp    4020fe <_do_record+0x15b>
  402148:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  40214c:	0f 85 c8 00 00 00    	jne    40221a <_do_record+0x277>
  402152:	c7 04 24 e1 90 40 00 	mov    DWORD PTR [esp],0x4090e1
  402159:	e8 42 5d 00 00       	call   407ea0 <_printf>
  40215e:	83 bd fc fa ff ff 00 	cmp    DWORD PTR [ebp-0x504],0x0
  402165:	74 2c                	je     402193 <_do_record+0x1f0>
  402167:	8d 85 98 fb ff ff    	lea    eax,[ebp-0x468]
  40216d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  402171:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
  402177:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40217b:	c7 44 24 04 70 94 40 	mov    DWORD PTR [esp+0x4],0x409470
  402182:	00 
  402183:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  402189:	89 04 24             	mov    DWORD PTR [esp],eax
  40218c:	e8 ff 5c 00 00       	call   407e90 <_sprintf>
  402191:	eb 2a                	jmp    4021bd <_do_record+0x21a>
  402193:	8d 85 98 fb ff ff    	lea    eax,[ebp-0x468]
  402199:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  40219d:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
  4021a3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4021a7:	c7 44 24 04 a8 94 40 	mov    DWORD PTR [esp+0x4],0x4094a8
  4021ae:	00 
  4021af:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  4021b5:	89 04 24             	mov    DWORD PTR [esp],eax
  4021b8:	e8 d3 5c 00 00       	call   407e90 <_sprintf>
  4021bd:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  4021c3:	89 04 24             	mov    DWORD PTR [esp],eax
  4021c6:	e8 b5 5c 00 00       	call   407e80 <_strlen>
  4021cb:	89 c2                	mov    edx,eax
  4021cd:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  4021d0:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4021d4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  4021d7:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4021db:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  4021e2:	00 
  4021e3:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  4021e7:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  4021ed:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4021f1:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  4021f6:	89 04 24             	mov    DWORD PTR [esp],eax
  4021f9:	e8 72 55 00 00       	call   407770 <_sendto@24>
  4021fe:	83 ec 18             	sub    esp,0x18
  402201:	85 c0                	test   eax,eax
  402203:	0f 89 32 03 00 00    	jns    40253b <_do_record+0x598>
  402209:	c7 04 24 28 91 40 00 	mov    DWORD PTR [esp],0x409128
  402210:	e8 7b f0 ff ff       	call   401290 <_WriteToLog>
  402215:	e9 21 03 00 00       	jmp    40253b <_do_record+0x598>
  40221a:	8b 85 00 fb ff ff    	mov    eax,DWORD PTR [ebp-0x500]
  402220:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  402224:	8b 85 04 fb ff ff    	mov    eax,DWORD PTR [ebp-0x4fc]
  40222a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40222e:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402234:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402238:	c7 04 24 df 94 40 00 	mov    DWORD PTR [esp],0x4094df
  40223f:	e8 5c 5c 00 00       	call   407ea0 <_printf>
  402244:	c7 85 e4 fb ff ff 00 	mov    DWORD PTR [ebp-0x41c],0x0
  40224b:	00 00 00 
  40224e:	83 bd e4 fb ff ff 04 	cmp    DWORD PTR [ebp-0x41c],0x4
  402255:	7f 39                	jg     402290 <_do_record+0x2ed>
  402257:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  40225a:	8b 95 e4 fb ff ff    	mov    edx,DWORD PTR [ebp-0x41c]
  402260:	8b 44 90 14          	mov    eax,DWORD PTR [eax+edx*4+0x14]
  402264:	3b 85 dc fb ff ff    	cmp    eax,DWORD PTR [ebp-0x424]
  40226a:	75 1a                	jne    402286 <_do_record+0x2e3>
  40226c:	c7 44 24 04 47 91 40 	mov    DWORD PTR [esp+0x4],0x409147
  402273:	00 
  402274:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  402279:	83 c0 40             	add    eax,0x40
  40227c:	89 04 24             	mov    DWORD PTR [esp],eax
  40227f:	e8 2c 5b 00 00       	call   407db0 <_fprintf>
  402284:	eb 0a                	jmp    402290 <_do_record+0x2ed>
  402286:	8d 85 e4 fb ff ff    	lea    eax,[ebp-0x41c]
  40228c:	ff 00                	inc    DWORD PTR [eax]
  40228e:	eb be                	jmp    40224e <_do_record+0x2ab>
  402290:	83 bd e4 fb ff ff 05 	cmp    DWORD PTR [ebp-0x41c],0x5
  402297:	0f 85 f3 01 00 00    	jne    402490 <_do_record+0x4ed>
  40229d:	c7 44 24 04 5f 91 40 	mov    DWORD PTR [esp+0x4],0x40915f
  4022a4:	00 
  4022a5:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  4022aa:	83 c0 40             	add    eax,0x40
  4022ad:	89 04 24             	mov    DWORD PTR [esp],eax
  4022b0:	e8 fb 5a 00 00       	call   407db0 <_fprintf>
  4022b5:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  4022b8:	8b 85 e4 fb ff ff    	mov    eax,DWORD PTR [ebp-0x41c]
  4022be:	48                   	dec    eax
  4022bf:	39 42 28             	cmp    DWORD PTR [edx+0x28],eax
  4022c2:	75 0c                	jne    4022d0 <_do_record+0x32d>
  4022c4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4022c7:	c7 40 28 00 00 00 00 	mov    DWORD PTR [eax+0x28],0x0
  4022ce:	eb 06                	jmp    4022d6 <_do_record+0x333>
  4022d0:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4022d3:	ff 40 28             	inc    DWORD PTR [eax+0x28]
  4022d6:	8b 4d f4             	mov    ecx,DWORD PTR [ebp-0xc]
  4022d9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4022dc:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
  4022df:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
  4022e5:	89 44 91 14          	mov    DWORD PTR [ecx+edx*4+0x14],eax
  4022e9:	8d 85 38 f3 ff ff    	lea    eax,[ebp-0xcc8]
  4022ef:	89 04 24             	mov    DWORD PTR [esp],eax
  4022f2:	e8 d9 53 00 00       	call   4076d0 <_mysql_init@4>
  4022f7:	83 ec 04             	sub    esp,0x4
  4022fa:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
  402301:	00 
  402302:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
  402309:	00 
  40230a:	a1 24 80 40 00       	mov    eax,ds:0x408024
  40230f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  402313:	a1 20 80 40 00       	mov    eax,ds:0x408020
  402318:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40231c:	a1 1c 80 40 00       	mov    eax,ds:0x40801c
  402321:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  402325:	a1 18 80 40 00       	mov    eax,ds:0x408018
  40232a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40232e:	a1 14 80 40 00       	mov    eax,ds:0x408014
  402333:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402337:	8d 85 38 f3 ff ff    	lea    eax,[ebp-0xcc8]
  40233d:	89 04 24             	mov    DWORD PTR [esp],eax
  402340:	e8 9b 53 00 00       	call   4076e0 <_mysql_real_connect@32>
  402345:	83 ec 20             	sub    esp,0x20
  402348:	85 c0                	test   eax,eax
  40234a:	75 37                	jne    402383 <_do_record+0x3e0>
  40234c:	8d 85 38 f3 ff ff    	lea    eax,[ebp-0xcc8]
  402352:	89 04 24             	mov    DWORD PTR [esp],eax
  402355:	e8 96 53 00 00       	call   4076f0 <_mysql_error@4>
  40235a:	83 ec 04             	sub    esp,0x4
  40235d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402361:	c7 04 24 70 91 40 00 	mov    DWORD PTR [esp],0x409170
  402368:	e8 33 5b 00 00       	call   407ea0 <_printf>
  40236d:	8d 85 38 f3 ff ff    	lea    eax,[ebp-0xcc8]
  402373:	89 04 24             	mov    DWORD PTR [esp],eax
  402376:	e8 85 53 00 00       	call   407700 <_mysql_close@4>
  40237b:	83 ec 04             	sub    esp,0x4
  40237e:	e9 b8 01 00 00       	jmp    40253b <_do_record+0x598>
  402383:	c7 44 24 08 00 04 00 	mov    DWORD PTR [esp+0x8],0x400
  40238a:	00 
  40238b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402392:	00 
  402393:	8d 85 f8 f6 ff ff    	lea    eax,[ebp-0x908]
  402399:	89 04 24             	mov    DWORD PTR [esp],eax
  40239c:	e8 8f 5a 00 00       	call   407e30 <_memset>
  4023a1:	83 bd fc fa ff ff 00 	cmp    DWORD PTR [ebp-0x504],0x0
  4023a8:	74 36                	je     4023e0 <_do_record+0x43d>
  4023aa:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  4023b0:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4023b4:	8b 85 04 fb ff ff    	mov    eax,DWORD PTR [ebp-0x4fc]
  4023ba:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4023be:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4023c1:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  4023c4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4023c8:	c7 44 24 04 fc 94 40 	mov    DWORD PTR [esp+0x4],0x4094fc
  4023cf:	00 
  4023d0:	8d 85 f8 f6 ff ff    	lea    eax,[ebp-0x908]
  4023d6:	89 04 24             	mov    DWORD PTR [esp],eax
  4023d9:	e8 b2 5a 00 00       	call   407e90 <_sprintf>
  4023de:	eb 2a                	jmp    40240a <_do_record+0x467>
  4023e0:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4023e3:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  4023e6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4023ea:	8b 85 00 fb ff ff    	mov    eax,DWORD PTR [ebp-0x500]
  4023f0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4023f4:	c7 44 24 04 68 95 40 	mov    DWORD PTR [esp+0x4],0x409568
  4023fb:	00 
  4023fc:	8d 85 f8 f6 ff ff    	lea    eax,[ebp-0x908]
  402402:	89 04 24             	mov    DWORD PTR [esp],eax
  402405:	e8 86 5a 00 00       	call   407e90 <_sprintf>
  40240a:	8d 85 f8 f6 ff ff    	lea    eax,[ebp-0x908]
  402410:	89 04 24             	mov    DWORD PTR [esp],eax
  402413:	e8 68 5a 00 00       	call   407e80 <_strlen>
  402418:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40241c:	8d 85 f8 f6 ff ff    	lea    eax,[ebp-0x908]
  402422:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402426:	8d 85 38 f3 ff ff    	lea    eax,[ebp-0xcc8]
  40242c:	89 04 24             	mov    DWORD PTR [esp],eax
  40242f:	e8 dc 52 00 00       	call   407710 <_mysql_real_query@12>
  402434:	83 ec 0c             	sub    esp,0xc
  402437:	89 85 e0 fb ff ff    	mov    DWORD PTR [ebp-0x420],eax
  40243d:	83 bd e0 fb ff ff 00 	cmp    DWORD PTR [ebp-0x420],0x0
  402444:	74 23                	je     402469 <_do_record+0x4c6>
  402446:	8d 85 38 f3 ff ff    	lea    eax,[ebp-0xcc8]
  40244c:	89 04 24             	mov    DWORD PTR [esp],eax
  40244f:	e8 9c 52 00 00       	call   4076f0 <_mysql_error@4>
  402454:	83 ec 04             	sub    esp,0x4
  402457:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40245b:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  402462:	e8 39 5a 00 00       	call   407ea0 <_printf>
  402467:	eb 16                	jmp    40247f <_do_record+0x4dc>
  402469:	8d 85 f8 f6 ff ff    	lea    eax,[ebp-0x908]
  40246f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402473:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  40247a:	e8 21 5a 00 00       	call   407ea0 <_printf>
  40247f:	8d 85 38 f3 ff ff    	lea    eax,[ebp-0xcc8]
  402485:	89 04 24             	mov    DWORD PTR [esp],eax
  402488:	e8 73 52 00 00       	call   407700 <_mysql_close@4>
  40248d:	83 ec 04             	sub    esp,0x4
  402490:	83 bd fc fa ff ff 00 	cmp    DWORD PTR [ebp-0x504],0x0
  402497:	74 22                	je     4024bb <_do_record+0x518>
  402499:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
  40249f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4024a3:	c7 44 24 04 e2 95 40 	mov    DWORD PTR [esp+0x4],0x4095e2
  4024aa:	00 
  4024ab:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  4024b1:	89 04 24             	mov    DWORD PTR [esp],eax
  4024b4:	e8 d7 59 00 00       	call   407e90 <_sprintf>
  4024b9:	eb 20                	jmp    4024db <_do_record+0x538>
  4024bb:	8b 85 dc fb ff ff    	mov    eax,DWORD PTR [ebp-0x424]
  4024c1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4024c5:	c7 44 24 04 ef 95 40 	mov    DWORD PTR [esp+0x4],0x4095ef
  4024cc:	00 
  4024cd:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  4024d3:	89 04 24             	mov    DWORD PTR [esp],eax
  4024d6:	e8 b5 59 00 00       	call   407e90 <_sprintf>
  4024db:	c7 04 24 f8 93 40 00 	mov    DWORD PTR [esp],0x4093f8
  4024e2:	e8 b9 59 00 00       	call   407ea0 <_printf>
  4024e7:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  4024ed:	89 04 24             	mov    DWORD PTR [esp],eax
  4024f0:	e8 8b 59 00 00       	call   407e80 <_strlen>
  4024f5:	89 c2                	mov    edx,eax
  4024f7:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  4024fa:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4024fe:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  402501:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  402505:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  40250c:	00 
  40250d:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  402511:	8d 85 e8 fb ff ff    	lea    eax,[ebp-0x418]
  402517:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40251b:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  402520:	89 04 24             	mov    DWORD PTR [esp],eax
  402523:	e8 48 52 00 00       	call   407770 <_sendto@24>
  402528:	83 ec 18             	sub    esp,0x18
  40252b:	85 c0                	test   eax,eax
  40252d:	79 0c                	jns    40253b <_do_record+0x598>
  40252f:	c7 04 24 28 91 40 00 	mov    DWORD PTR [esp],0x409128
  402536:	e8 55 ed ff ff       	call   401290 <_WriteToLog>
  40253b:	8b 7d fc             	mov    edi,DWORD PTR [ebp-0x4]
  40253e:	c9                   	leave
  40253f:	c3                   	ret

00402540 <_keepalive_sendto>:
  402540:	55                   	push   ebp
  402541:	89 e5                	mov    ebp,esp
  402543:	53                   	push   ebx
  402544:	b8 64 12 00 00       	mov    eax,0x1264
  402549:	e8 12 57 00 00       	call   407c60 <___chkstk>
  40254e:	a1 14 b0 40 00       	mov    eax,ds:0x40b014
  402553:	89 85 44 ff ff ff    	mov    DWORD PTR [ebp-0xbc],eax
  402559:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
  402560:	00 
  402561:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402568:	00 
  402569:	8d 45 a8             	lea    eax,[ebp-0x58]
  40256c:	89 04 24             	mov    DWORD PTR [esp],eax
  40256f:	e8 bc 58 00 00       	call   407e30 <_memset>
  402574:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
  40257b:	00 
  40257c:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402583:	00 
  402584:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
  40258a:	89 04 24             	mov    DWORD PTR [esp],eax
  40258d:	e8 9e 58 00 00       	call   407e30 <_memset>
  402592:	8d 85 48 ff ff ff    	lea    eax,[ebp-0xb8]
  402598:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  40259c:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
  4025a2:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4025a6:	8d 45 a8             	lea    eax,[ebp-0x58]
  4025a9:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4025ad:	8d 45 f4             	lea    eax,[ebp-0xc]
  4025b0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4025b4:	c7 44 24 04 fc 95 40 	mov    DWORD PTR [esp+0x4],0x4095fc
  4025bb:	00 
  4025bc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4025bf:	89 04 24             	mov    DWORD PTR [esp],eax
  4025c2:	e8 f9 58 00 00       	call   407ec0 <_sscanf>
  4025c7:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
  4025cd:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4025d1:	8d 45 a8             	lea    eax,[ebp-0x58]
  4025d4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4025d8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4025db:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4025df:	c7 04 24 22 96 40 00 	mov    DWORD PTR [esp],0x409622
  4025e6:	e8 b5 58 00 00       	call   407ea0 <_printf>
  4025eb:	8d 95 c8 ed ff ff    	lea    edx,[ebp-0x1238]
  4025f1:	b8 ac 0d 00 00       	mov    eax,0xdac
  4025f6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4025fa:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402601:	00 
  402602:	89 14 24             	mov    DWORD PTR [esp],edx
  402605:	e8 26 58 00 00       	call   407e30 <_memset>
  40260a:	83 bd 44 ff ff ff 00 	cmp    DWORD PTR [ebp-0xbc],0x0
  402611:	74 43                	je     402656 <_keepalive_sendto+0x116>
  402613:	8d 45 a8             	lea    eax,[ebp-0x58]
  402616:	8b 95 44 ff ff ff    	mov    edx,DWORD PTR [ebp-0xbc]
  40261c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402620:	8b 02                	mov    eax,DWORD PTR [edx]
  402622:	89 04 24             	mov    DWORD PTR [esp],eax
  402625:	e8 86 58 00 00       	call   407eb0 <_strcmp>
  40262a:	85 c0                	test   eax,eax
  40262c:	75 17                	jne    402645 <_keepalive_sendto+0x105>
  40262e:	8b 9d 44 ff ff ff    	mov    ebx,DWORD PTR [ebp-0xbc]
  402634:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  40263b:	e8 80 57 00 00       	call   407dc0 <_time>
  402640:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
  402643:	eb 11                	jmp    402656 <_keepalive_sendto+0x116>
  402645:	8b 85 44 ff ff ff    	mov    eax,DWORD PTR [ebp-0xbc]
  40264b:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
  40264e:	89 85 44 ff ff ff    	mov    DWORD PTR [ebp-0xbc],eax
  402654:	eb b4                	jmp    40260a <_keepalive_sendto+0xca>
  402656:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  402659:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
  40265d:	89 04 24             	mov    DWORD PTR [esp],eax
  402660:	e8 1b 51 00 00       	call   407780 <_ntohs@4>
  402665:	83 ec 04             	sub    esp,0x4
  402668:	0f b7 d8             	movzx  ebx,ax
  40266b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  40266e:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  402671:	89 04 24             	mov    DWORD PTR [esp],eax
  402674:	e8 17 51 00 00       	call   407790 <_inet_ntoa@4>
  402679:	83 ec 04             	sub    esp,0x4
  40267c:	89 c2                	mov    edx,eax
  40267e:	8d 85 68 ff ff ff    	lea    eax,[ebp-0x98]
  402684:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
  402688:	8d 45 a8             	lea    eax,[ebp-0x58]
  40268b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  40268f:	8d 85 48 ff ff ff    	lea    eax,[ebp-0xb8]
  402695:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  402699:	89 5c 24 0c          	mov    DWORD PTR [esp+0xc],ebx
  40269d:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  4026a1:	c7 44 24 04 3c 96 40 	mov    DWORD PTR [esp+0x4],0x40963c
  4026a8:	00 
  4026a9:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  4026af:	89 04 24             	mov    DWORD PTR [esp],eax
  4026b2:	e8 d9 57 00 00       	call   407e90 <_sprintf>
  4026b7:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
  4026bd:	89 04 24             	mov    DWORD PTR [esp],eax
  4026c0:	e8 0b 50 00 00       	call   4076d0 <_mysql_init@4>
  4026c5:	83 ec 04             	sub    esp,0x4
  4026c8:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
  4026cf:	00 
  4026d0:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
  4026d7:	00 
  4026d8:	a1 24 80 40 00       	mov    eax,ds:0x408024
  4026dd:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4026e1:	a1 20 80 40 00       	mov    eax,ds:0x408020
  4026e6:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4026ea:	a1 1c 80 40 00       	mov    eax,ds:0x40801c
  4026ef:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4026f3:	a1 18 80 40 00       	mov    eax,ds:0x408018
  4026f8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4026fc:	a1 14 80 40 00       	mov    eax,ds:0x408014
  402701:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402705:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
  40270b:	89 04 24             	mov    DWORD PTR [esp],eax
  40270e:	e8 cd 4f 00 00       	call   4076e0 <_mysql_real_connect@32>
  402713:	83 ec 20             	sub    esp,0x20
  402716:	85 c0                	test   eax,eax
  402718:	0f 85 ce 00 00 00    	jne    4027ec <_keepalive_sendto+0x2ac>
  40271e:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
  402724:	89 04 24             	mov    DWORD PTR [esp],eax
  402727:	e8 c4 4f 00 00       	call   4076f0 <_mysql_error@4>
  40272c:	83 ec 04             	sub    esp,0x4
  40272f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402733:	c7 04 24 70 91 40 00 	mov    DWORD PTR [esp],0x409170
  40273a:	e8 61 57 00 00       	call   407ea0 <_printf>
  40273f:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  402746:	00 
  402747:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  40274e:	00 
  40274f:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  402755:	89 04 24             	mov    DWORD PTR [esp],eax
  402758:	e8 d3 56 00 00       	call   407e30 <_memset>
  40275d:	c7 44 24 0c 30 01 00 	mov    DWORD PTR [esp+0xc],0x130
  402764:	00 
  402765:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402768:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40276c:	c7 44 24 04 91 96 40 	mov    DWORD PTR [esp+0x4],0x409691
  402773:	00 
  402774:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  40277a:	89 04 24             	mov    DWORD PTR [esp],eax
  40277d:	e8 0e 57 00 00       	call   407e90 <_sprintf>
  402782:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  402788:	89 04 24             	mov    DWORD PTR [esp],eax
  40278b:	e8 f0 56 00 00       	call   407e80 <_strlen>
  402790:	89 c2                	mov    edx,eax
  402792:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  402795:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  402799:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  40279c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4027a0:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  4027a7:	00 
  4027a8:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  4027ac:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  4027b2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4027b6:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  4027bb:	89 04 24             	mov    DWORD PTR [esp],eax
  4027be:	e8 ad 4f 00 00       	call   407770 <_sendto@24>
  4027c3:	83 ec 18             	sub    esp,0x18
  4027c6:	85 c0                	test   eax,eax
  4027c8:	79 0c                	jns    4027d6 <_keepalive_sendto+0x296>
  4027ca:	c7 04 24 28 91 40 00 	mov    DWORD PTR [esp],0x409128
  4027d1:	e8 ba ea ff ff       	call   401290 <_WriteToLog>
  4027d6:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
  4027dc:	89 04 24             	mov    DWORD PTR [esp],eax
  4027df:	e8 1c 4f 00 00       	call   407700 <_mysql_close@4>
  4027e4:	83 ec 04             	sub    esp,0x4
  4027e7:	e9 5b 01 00 00       	jmp    402947 <_keepalive_sendto+0x407>
  4027ec:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  4027f2:	89 04 24             	mov    DWORD PTR [esp],eax
  4027f5:	e8 86 56 00 00       	call   407e80 <_strlen>
  4027fa:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4027fe:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  402804:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402808:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
  40280e:	89 04 24             	mov    DWORD PTR [esp],eax
  402811:	e8 fa 4e 00 00       	call   407710 <_mysql_real_query@12>
  402816:	83 ec 0c             	sub    esp,0xc
  402819:	89 85 c4 ed ff ff    	mov    DWORD PTR [ebp-0x123c],eax
  40281f:	83 bd c4 ed ff ff 00 	cmp    DWORD PTR [ebp-0x123c],0x0
  402826:	74 23                	je     40284b <_keepalive_sendto+0x30b>
  402828:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
  40282e:	89 04 24             	mov    DWORD PTR [esp],eax
  402831:	e8 ba 4e 00 00       	call   4076f0 <_mysql_error@4>
  402836:	83 ec 04             	sub    esp,0x4
  402839:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40283d:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  402844:	e8 57 56 00 00       	call   407ea0 <_printf>
  402849:	eb 16                	jmp    402861 <_keepalive_sendto+0x321>
  40284b:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  402851:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402855:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  40285c:	e8 3f 56 00 00       	call   407ea0 <_printf>
  402861:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  402868:	00 
  402869:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402870:	00 
  402871:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  402877:	89 04 24             	mov    DWORD PTR [esp],eax
  40287a:	e8 b1 55 00 00       	call   407e30 <_memset>
  40287f:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
  402885:	89 04 24             	mov    DWORD PTR [esp],eax
  402888:	e8 c3 4e 00 00       	call   407750 <_mysql_affected_rows@4>
  40288d:	83 ec 04             	sub    esp,0x4
  402890:	09 d0                	or     eax,edx
  402892:	85 c0                	test   eax,eax
  402894:	74 27                	je     4028bd <_keepalive_sendto+0x37d>
  402896:	c7 44 24 0c c8 00 00 	mov    DWORD PTR [esp+0xc],0xc8
  40289d:	00 
  40289e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4028a1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4028a5:	c7 44 24 04 91 96 40 	mov    DWORD PTR [esp+0x4],0x409691
  4028ac:	00 
  4028ad:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  4028b3:	89 04 24             	mov    DWORD PTR [esp],eax
  4028b6:	e8 d5 55 00 00       	call   407e90 <_sprintf>
  4028bb:	eb 25                	jmp    4028e2 <_keepalive_sendto+0x3a2>
  4028bd:	c7 44 24 0c 94 01 00 	mov    DWORD PTR [esp+0xc],0x194
  4028c4:	00 
  4028c5:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4028c8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4028cc:	c7 44 24 04 91 96 40 	mov    DWORD PTR [esp+0x4],0x409691
  4028d3:	00 
  4028d4:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  4028da:	89 04 24             	mov    DWORD PTR [esp],eax
  4028dd:	e8 ae 55 00 00       	call   407e90 <_sprintf>
  4028e2:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  4028e8:	89 04 24             	mov    DWORD PTR [esp],eax
  4028eb:	e8 90 55 00 00       	call   407e80 <_strlen>
  4028f0:	89 c2                	mov    edx,eax
  4028f2:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  4028f5:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4028f9:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  4028fc:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  402900:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  402907:	00 
  402908:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  40290c:	8d 85 c8 ed ff ff    	lea    eax,[ebp-0x1238]
  402912:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402916:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  40291b:	89 04 24             	mov    DWORD PTR [esp],eax
  40291e:	e8 4d 4e 00 00       	call   407770 <_sendto@24>
  402923:	83 ec 18             	sub    esp,0x18
  402926:	85 c0                	test   eax,eax
  402928:	79 0c                	jns    402936 <_keepalive_sendto+0x3f6>
  40292a:	c7 04 24 28 91 40 00 	mov    DWORD PTR [esp],0x409128
  402931:	e8 5a e9 ff ff       	call   401290 <_WriteToLog>
  402936:	8d 85 78 fb ff ff    	lea    eax,[ebp-0x488]
  40293c:	89 04 24             	mov    DWORD PTR [esp],eax
  40293f:	e8 bc 4d 00 00       	call   407700 <_mysql_close@4>
  402944:	83 ec 04             	sub    esp,0x4
  402947:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
  40294a:	c9                   	leave
  40294b:	c3                   	ret

0040294c <_telpush>:
  40294c:	55                   	push   ebp
  40294d:	89 e5                	mov    ebp,esp
  40294f:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402952:	8b 88 a4 00 00 00    	mov    ecx,DWORD PTR [eax+0xa4]
  402958:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40295b:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
  402961:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  402968:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  40296d:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  402970:	89 01                	mov    DWORD PTR [ecx],eax
  402972:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402975:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
  40297b:	8d 0c 85 00 00 00 00 	lea    ecx,[eax*4+0x0]
  402982:	8b 15 00 b1 40 00    	mov    edx,DWORD PTR ds:0x40b100
  402988:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40298b:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
  402991:	89 04 11             	mov    DWORD PTR [ecx+edx*1],eax
  402994:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402997:	c7 80 a0 00 00 00 00 	mov    DWORD PTR [eax+0xa0],0x0
  40299e:	00 00 00 
  4029a1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4029a4:	c7 80 a8 00 00 00 00 	mov    DWORD PTR [eax+0xa8],0x0
  4029ab:	00 00 00 
  4029ae:	5d                   	pop    ebp
  4029af:	c3                   	ret

004029b0 <_telpop>:
  4029b0:	55                   	push   ebp
  4029b1:	89 e5                	mov    ebp,esp
  4029b3:	53                   	push   ebx
  4029b4:	83 ec 10             	sub    esp,0x10
  4029b7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4029ba:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
  4029c0:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4029c7:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  4029cc:	83 3c 02 00          	cmp    DWORD PTR [edx+eax*1],0x0
  4029d0:	75 0c                	jne    4029de <_telpop+0x2e>
  4029d2:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
  4029d9:	e9 eb 00 00 00       	jmp    402ac9 <_telpop+0x119>
  4029de:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4029e1:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
  4029e7:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4029ee:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  4029f3:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  4029f6:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  4029f9:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
  402a00:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  402a04:	74 3e                	je     402a44 <_telpop+0x94>
  402a06:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402a09:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  402a0c:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  402a0f:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
  402a13:	74 17                	je     402a2c <_telpop+0x7c>
  402a15:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  402a18:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  402a1b:	3b 45 08             	cmp    eax,DWORD PTR [ebp+0x8]
  402a1e:	75 02                	jne    402a22 <_telpop+0x72>
  402a20:	eb 0a                	jmp    402a2c <_telpop+0x7c>
  402a22:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  402a25:	8b 00                	mov    eax,DWORD PTR [eax]
  402a27:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  402a2a:	eb e3                	jmp    402a0f <_telpop+0x5f>
  402a2c:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
  402a30:	75 02                	jne    402a34 <_telpop+0x84>
  402a32:	eb 10                	jmp    402a44 <_telpop+0x94>
  402a34:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402a37:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
  402a3a:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402a3d:	8b 00                	mov    eax,DWORD PTR [eax]
  402a3f:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  402a42:	eb bc                	jmp    402a00 <_telpop+0x50>
  402a44:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  402a48:	75 09                	jne    402a53 <_telpop+0xa3>
  402a4a:	c7 45 ec ff ff ff ff 	mov    DWORD PTR [ebp-0x14],0xffffffff
  402a51:	eb 76                	jmp    402ac9 <_telpop+0x119>
  402a53:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  402a56:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402a59:	8b 40 08             	mov    eax,DWORD PTR [eax+0x8]
  402a5c:	89 82 a0 00 00 00    	mov    DWORD PTR [edx+0xa0],eax
  402a62:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  402a65:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402a68:	89 82 a4 00 00 00    	mov    DWORD PTR [edx+0xa4],eax
  402a6e:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
  402a72:	75 35                	jne    402aa9 <_telpop+0xf9>
  402a74:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402a77:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
  402a7d:	8d 0c 85 00 00 00 00 	lea    ecx,[eax*4+0x0]
  402a84:	8b 1d 00 b1 40 00    	mov    ebx,DWORD PTR ds:0x40b100
  402a8a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402a8d:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
  402a93:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  402a9a:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  402a9f:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  402aa2:	8b 00                	mov    eax,DWORD PTR [eax]
  402aa4:	89 04 19             	mov    DWORD PTR [ecx+ebx*1],eax
  402aa7:	eb 0a                	jmp    402ab3 <_telpop+0x103>
  402aa9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  402aac:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  402aaf:	8b 12                	mov    edx,DWORD PTR [edx]
  402ab1:	89 10                	mov    DWORD PTR [eax],edx
  402ab3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402ab6:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  402ab9:	8b 52 0c             	mov    edx,DWORD PTR [edx+0xc]
  402abc:	89 90 a8 00 00 00    	mov    DWORD PTR [eax+0xa8],edx
  402ac2:	c7 45 ec 00 00 00 00 	mov    DWORD PTR [ebp-0x14],0x0
  402ac9:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
  402acc:	83 c4 10             	add    esp,0x10
  402acf:	5b                   	pop    ebx
  402ad0:	5d                   	pop    ebp
  402ad1:	c3                   	ret

00402ad2 <_dolastsend>:
  402ad2:	55                   	push   ebp
  402ad3:	89 e5                	mov    ebp,esp
  402ad5:	81 ec d8 04 00 00    	sub    esp,0x4d8
  402adb:	c7 44 24 08 b0 04 00 	mov    DWORD PTR [esp+0x8],0x4b0
  402ae2:	00 
  402ae3:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402aea:	00 
  402aeb:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402af1:	89 04 24             	mov    DWORD PTR [esp],eax
  402af4:	e8 37 53 00 00       	call   407e30 <_memset>
  402af9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402afc:	c7 44 24 04 a3 96 40 	mov    DWORD PTR [esp+0x4],0x4096a3
  402b03:	00 
  402b04:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  402b0a:	89 04 24             	mov    DWORD PTR [esp],eax
  402b0d:	e8 9e 53 00 00       	call   407eb0 <_strcmp>
  402b12:	85 c0                	test   eax,eax
  402b14:	75 4c                	jne    402b62 <_dolastsend+0x90>
  402b16:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402b19:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [eax+0xa0]
  402b1f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  402b23:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402b26:	8b 80 a8 00 00 00    	mov    eax,DWORD PTR [eax+0xa8]
  402b2c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  402b30:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402b33:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
  402b36:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  402b3a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402b3d:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  402b43:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  402b47:	c7 44 24 04 cc 96 40 	mov    DWORD PTR [esp+0x4],0x4096cc
  402b4e:	00 
  402b4f:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402b55:	89 04 24             	mov    DWORD PTR [esp],eax
  402b58:	e8 33 53 00 00       	call   407e90 <_sprintf>
  402b5d:	e9 b1 00 00 00       	jmp    402c13 <_dolastsend+0x141>
  402b62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402b65:	c7 44 24 04 d9 96 40 	mov    DWORD PTR [esp+0x4],0x4096d9
  402b6c:	00 
  402b6d:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  402b73:	89 04 24             	mov    DWORD PTR [esp],eax
  402b76:	e8 35 53 00 00       	call   407eb0 <_strcmp>
  402b7b:	85 c0                	test   eax,eax
  402b7d:	75 40                	jne    402bbf <_dolastsend+0xed>
  402b7f:	c7 44 24 14 f0 b4 40 	mov    DWORD PTR [esp+0x14],0x40b4f0
  402b86:	00 
  402b87:	a1 f0 b0 40 00       	mov    eax,ds:0x40b0f0
  402b8c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  402b90:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402b93:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
  402b96:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  402b9a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402b9d:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  402ba3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  402ba7:	c7 44 24 04 cc 96 40 	mov    DWORD PTR [esp+0x4],0x4096cc
  402bae:	00 
  402baf:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402bb5:	89 04 24             	mov    DWORD PTR [esp],eax
  402bb8:	e8 d3 52 00 00       	call   407e90 <_sprintf>
  402bbd:	eb 54                	jmp    402c13 <_dolastsend+0x141>
  402bbf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402bc2:	c7 44 24 04 a8 96 40 	mov    DWORD PTR [esp+0x4],0x4096a8
  402bc9:	00 
  402bca:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  402bd0:	89 04 24             	mov    DWORD PTR [esp],eax
  402bd3:	e8 d8 52 00 00       	call   407eb0 <_strcmp>
  402bd8:	85 c0                	test   eax,eax
  402bda:	75 37                	jne    402c13 <_dolastsend+0x141>
  402bdc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402bdf:	83 c0 4c             	add    eax,0x4c
  402be2:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  402be6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402be9:	8b 40 48             	mov    eax,DWORD PTR [eax+0x48]
  402bec:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  402bf0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402bf3:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  402bf9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  402bfd:	c7 44 24 04 dd 96 40 	mov    DWORD PTR [esp+0x4],0x4096dd
  402c04:	00 
  402c05:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402c0b:	89 04 24             	mov    DWORD PTR [esp],eax
  402c0e:	e8 7d 52 00 00       	call   407e90 <_sprintf>
  402c13:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402c19:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402c1d:	c7 04 24 e7 96 40 00 	mov    DWORD PTR [esp],0x4096e7
  402c24:	e8 77 52 00 00       	call   407ea0 <_printf>
  402c29:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402c2f:	89 04 24             	mov    DWORD PTR [esp],eax
  402c32:	e8 49 52 00 00       	call   407e80 <_strlen>
  402c37:	89 c2                	mov    edx,eax
  402c39:	a1 2c 80 40 00       	mov    eax,ds:0x40802c
  402c3e:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  402c42:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402c45:	05 8c 00 00 00       	add    eax,0x8c
  402c4a:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  402c4e:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  402c55:	00 
  402c56:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  402c5a:	8d 85 48 fb ff ff    	lea    eax,[ebp-0x4b8]
  402c60:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402c64:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402c67:	8b 80 9c 00 00 00    	mov    eax,DWORD PTR [eax+0x9c]
  402c6d:	89 04 24             	mov    DWORD PTR [esp],eax
  402c70:	e8 fb 4a 00 00       	call   407770 <_sendto@24>
  402c75:	83 ec 18             	sub    esp,0x18
  402c78:	85 c0                	test   eax,eax
  402c7a:	79 0c                	jns    402c88 <_dolastsend+0x1b6>
  402c7c:	c7 04 24 f4 96 40 00 	mov    DWORD PTR [esp],0x4096f4
  402c83:	e8 18 52 00 00       	call   407ea0 <_printf>
  402c88:	c9                   	leave
  402c89:	c3                   	ret

00402c8a <_dosend>:
  402c8a:	55                   	push   ebp
  402c8b:	89 e5                	mov    ebp,esp
  402c8d:	83 ec 08             	sub    esp,0x8
  402c90:	c7 04 24 02 97 40 00 	mov    DWORD PTR [esp],0x409702
  402c97:	e8 04 52 00 00       	call   407ea0 <_printf>
  402c9c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402c9f:	89 04 24             	mov    DWORD PTR [esp],eax
  402ca2:	e8 09 fd ff ff       	call   4029b0 <_telpop>
  402ca7:	85 c0                	test   eax,eax
  402ca9:	75 41                	jne    402cec <_dosend+0x62>
  402cab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402cae:	c7 80 b0 00 00 00 03 	mov    DWORD PTR [eax+0xb0],0x3
  402cb5:	00 00 00 
  402cb8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402cbb:	c7 80 ac 00 00 00 a3 	mov    DWORD PTR [eax+0xac],0x4096a3
  402cc2:	96 40 00 
  402cc5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402cc8:	c7 80 c4 00 00 00 50 	mov    DWORD PTR [eax+0xc4],0x408050
  402ccf:	80 40 00 
  402cd2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402cd5:	c7 80 c0 00 00 00 04 	mov    DWORD PTR [eax+0xc0],0x4
  402cdc:	00 00 00 
  402cdf:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402ce2:	89 04 24             	mov    DWORD PTR [esp],eax
  402ce5:	e8 e8 fd ff ff       	call   402ad2 <_dolastsend>
  402cea:	eb 27                	jmp    402d13 <_dosend+0x89>
  402cec:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402cef:	c7 80 ac 00 00 00 bf 	mov    DWORD PTR [eax+0xac],0x4096bf
  402cf6:	96 40 00 
  402cf9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402cfc:	c7 80 c4 00 00 00 18 	mov    DWORD PTR [eax+0xc4],0x40b018
  402d03:	b0 40 00 
  402d06:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402d09:	c7 80 c0 00 00 00 00 	mov    DWORD PTR [eax+0xc0],0x0
  402d10:	00 00 00 
  402d13:	c9                   	leave
  402d14:	c3                   	ret

00402d15 <_dooksend>:
  402d15:	55                   	push   ebp
  402d16:	89 e5                	mov    ebp,esp
  402d18:	81 ec e8 0d 00 00    	sub    esp,0xde8
  402d1e:	c7 04 24 0a 97 40 00 	mov    DWORD PTR [esp],0x40970a
  402d25:	e8 76 51 00 00       	call   407ea0 <_printf>
  402d2a:	8d 95 48 f2 ff ff    	lea    edx,[ebp-0xdb8]
  402d30:	b8 ac 0d 00 00       	mov    eax,0xdac
  402d35:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  402d39:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  402d40:	00 
  402d41:	89 14 24             	mov    DWORD PTR [esp],edx
  402d44:	e8 e7 50 00 00       	call   407e30 <_memset>
  402d49:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402d4c:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
  402d52:	89 85 40 f2 ff ff    	mov    DWORD PTR [ebp-0xdc0],eax
  402d58:	8b 85 40 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdc0]
  402d5e:	89 c2                	mov    edx,eax
  402d60:	8d 85 40 f2 ff ff    	lea    eax,[ebp-0xdc0]
  402d66:	ff 00                	inc    DWORD PTR [eax]
  402d68:	80 3a 20             	cmp    BYTE PTR [edx],0x20
  402d6b:	74 02                	je     402d6f <_dooksend+0x5a>
  402d6d:	eb e9                	jmp    402d58 <_dooksend+0x43>
  402d6f:	8b 85 40 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdc0]
  402d75:	89 04 24             	mov    DWORD PTR [esp],eax
  402d78:	e8 e3 50 00 00       	call   407e60 <_atoi>
  402d7d:	89 85 44 f2 ff ff    	mov    DWORD PTR [ebp-0xdbc],eax
  402d83:	a1 10 b1 40 00       	mov    eax,ds:0x40b110
  402d88:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  402d8c:	8b 85 44 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdbc]
  402d92:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  402d96:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402d99:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  402d9c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  402da0:	c7 44 24 04 14 97 40 	mov    DWORD PTR [esp+0x4],0x409714
  402da7:	00 
  402da8:	8d 85 48 f2 ff ff    	lea    eax,[ebp-0xdb8]
  402dae:	89 04 24             	mov    DWORD PTR [esp],eax
  402db1:	e8 da 50 00 00       	call   407e90 <_sprintf>
  402db6:	8d 85 48 f2 ff ff    	lea    eax,[ebp-0xdb8]
  402dbc:	89 04 24             	mov    DWORD PTR [esp],eax
  402dbf:	e8 bc 50 00 00       	call   407e80 <_strlen>
  402dc4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  402dc8:	8d 85 48 f2 ff ff    	lea    eax,[ebp-0xdb8]
  402dce:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402dd2:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  402dd9:	e8 32 49 00 00       	call   407710 <_mysql_real_query@12>
  402dde:	83 ec 0c             	sub    esp,0xc
  402de1:	89 85 3c f2 ff ff    	mov    DWORD PTR [ebp-0xdc4],eax
  402de7:	83 bd 3c f2 ff ff 00 	cmp    DWORD PTR [ebp-0xdc4],0x0
  402dee:	74 21                	je     402e11 <_dooksend+0xfc>
  402df0:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  402df7:	e8 f4 48 00 00       	call   4076f0 <_mysql_error@4>
  402dfc:	83 ec 04             	sub    esp,0x4
  402dff:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402e03:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  402e0a:	e8 91 50 00 00       	call   407ea0 <_printf>
  402e0f:	eb 16                	jmp    402e27 <_dooksend+0x112>
  402e11:	8d 85 48 f2 ff ff    	lea    eax,[ebp-0xdb8]
  402e17:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402e1b:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  402e22:	e8 79 50 00 00       	call   407ea0 <_printf>
  402e27:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402e2a:	8b 80 a8 00 00 00    	mov    eax,DWORD PTR [eax+0xa8]
  402e30:	3b 85 44 f2 ff ff    	cmp    eax,DWORD PTR [ebp-0xdbc]
  402e36:	74 02                	je     402e3a <_dooksend+0x125>
  402e38:	eb 61                	jmp    402e9b <_dooksend+0x186>
  402e3a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402e3d:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
  402e43:	89 04 24             	mov    DWORD PTR [esp],eax
  402e46:	e8 b5 e7 ff ff       	call   401600 <_free_telstr>
  402e4b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402e4e:	89 04 24             	mov    DWORD PTR [esp],eax
  402e51:	e8 5a fb ff ff       	call   4029b0 <_telpop>
  402e56:	85 c0                	test   eax,eax
  402e58:	75 1a                	jne    402e74 <_dooksend+0x15f>
  402e5a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402e5d:	c7 80 b0 00 00 00 04 	mov    DWORD PTR [eax+0xb0],0x4
  402e64:	00 00 00 
  402e67:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402e6a:	89 04 24             	mov    DWORD PTR [esp],eax
  402e6d:	e8 60 fc ff ff       	call   402ad2 <_dolastsend>
  402e72:	eb 27                	jmp    402e9b <_dooksend+0x186>
  402e74:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402e77:	c7 80 ac 00 00 00 bf 	mov    DWORD PTR [eax+0xac],0x4096bf
  402e7e:	96 40 00 
  402e81:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402e84:	c7 80 c4 00 00 00 18 	mov    DWORD PTR [eax+0xc4],0x40b018
  402e8b:	b0 40 00 
  402e8e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402e91:	c7 80 c0 00 00 00 00 	mov    DWORD PTR [eax+0xc0],0x0
  402e98:	00 00 00 
  402e9b:	c9                   	leave
  402e9c:	c3                   	ret

00402e9d <_dosendwait>:
  402e9d:	55                   	push   ebp
  402e9e:	89 e5                	mov    ebp,esp
  402ea0:	53                   	push   ebx
  402ea1:	83 ec 14             	sub    esp,0x14
  402ea4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402ea7:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
  402ead:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  402eb0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  402eb3:	89 c2                	mov    edx,eax
  402eb5:	8d 45 f8             	lea    eax,[ebp-0x8]
  402eb8:	ff 00                	inc    DWORD PTR [eax]
  402eba:	80 3a 20             	cmp    BYTE PTR [edx],0x20
  402ebd:	74 02                	je     402ec1 <_dosendwait+0x24>
  402ebf:	eb ef                	jmp    402eb0 <_dosendwait+0x13>
  402ec1:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
  402ec4:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  402ec7:	89 04 24             	mov    DWORD PTR [esp],eax
  402eca:	e8 91 4f 00 00       	call   407e60 <_atoi>
  402ecf:	39 83 a8 00 00 00    	cmp    DWORD PTR [ebx+0xa8],eax
  402ed5:	74 02                	je     402ed9 <_dosendwait+0x3c>
  402ed7:	eb 0d                	jmp    402ee6 <_dosendwait+0x49>
  402ed9:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402edc:	c7 80 b0 00 00 00 03 	mov    DWORD PTR [eax+0xb0],0x3
  402ee3:	00 00 00 
  402ee6:	83 c4 14             	add    esp,0x14
  402ee9:	5b                   	pop    ebx
  402eea:	5d                   	pop    ebp
  402eeb:	c3                   	ret

00402eec <_dosenderror>:
  402eec:	55                   	push   ebp
  402eed:	89 e5                	mov    ebp,esp
  402eef:	53                   	push   ebx
  402ef0:	83 ec 14             	sub    esp,0x14
  402ef3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402ef6:	8b 80 bc 00 00 00    	mov    eax,DWORD PTR [eax+0xbc]
  402efc:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  402eff:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  402f02:	89 c2                	mov    edx,eax
  402f04:	8d 45 f8             	lea    eax,[ebp-0x8]
  402f07:	ff 00                	inc    DWORD PTR [eax]
  402f09:	80 3a 20             	cmp    BYTE PTR [edx],0x20
  402f0c:	74 02                	je     402f10 <_dosenderror+0x24>
  402f0e:	eb ef                	jmp    402eff <_dosenderror+0x13>
  402f10:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  402f13:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  402f17:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402f1a:	8b 80 a8 00 00 00    	mov    eax,DWORD PTR [eax+0xa8]
  402f20:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  402f24:	c7 04 24 53 97 40 00 	mov    DWORD PTR [esp],0x409753
  402f2b:	e8 70 4f 00 00       	call   407ea0 <_printf>
  402f30:	8b 5d 08             	mov    ebx,DWORD PTR [ebp+0x8]
  402f33:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  402f36:	89 04 24             	mov    DWORD PTR [esp],eax
  402f39:	e8 22 4f 00 00       	call   407e60 <_atoi>
  402f3e:	39 83 a8 00 00 00    	cmp    DWORD PTR [ebx+0xa8],eax
  402f44:	74 02                	je     402f48 <_dosenderror+0x5c>
  402f46:	eb 65                	jmp    402fad <_dosenderror+0xc1>
  402f48:	c7 44 24 04 08 00 00 	mov    DWORD PTR [esp+0x4],0x8
  402f4f:	00 
  402f50:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
  402f57:	e8 c4 4e 00 00       	call   407e20 <_calloc>
  402f5c:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  402f5f:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  402f62:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402f65:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
  402f68:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  402f6b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402f6e:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
  402f74:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  402f77:	89 02                	mov    DWORD PTR [edx],eax
  402f79:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402f7c:	8b 90 a4 00 00 00    	mov    edx,DWORD PTR [eax+0xa4]
  402f82:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402f85:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
  402f88:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402f8b:	c7 80 b0 00 00 00 00 	mov    DWORD PTR [eax+0xb0],0x0
  402f92:	00 00 00 
  402f95:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402f98:	c7 80 ac 00 00 00 66 	mov    DWORD PTR [eax+0xac],0x409766
  402f9f:	97 40 00 
  402fa2:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402fa5:	89 04 24             	mov    DWORD PTR [esp],eax
  402fa8:	e8 06 00 00 00       	call   402fb3 <_dosendtimeout>
  402fad:	83 c4 14             	add    esp,0x14
  402fb0:	5b                   	pop    ebx
  402fb1:	5d                   	pop    ebp
  402fb2:	c3                   	ret

00402fb3 <_dosendtimeout>:
  402fb3:	55                   	push   ebp
  402fb4:	89 e5                	mov    ebp,esp
  402fb6:	83 ec 18             	sub    esp,0x18
  402fb9:	c7 04 24 70 97 40 00 	mov    DWORD PTR [esp],0x409770
  402fc0:	e8 db 4e 00 00       	call   407ea0 <_printf>
  402fc5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402fc8:	8b 90 b0 00 00 00    	mov    edx,DWORD PTR [eax+0xb0]
  402fce:	ff 88 b0 00 00 00    	dec    DWORD PTR [eax+0xb0]
  402fd4:	85 d2                	test   edx,edx
  402fd6:	7e 10                	jle    402fe8 <_dosendtimeout+0x35>
  402fd8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  402fdb:	89 04 24             	mov    DWORD PTR [esp],eax
  402fde:	e8 ef fa ff ff       	call   402ad2 <_dolastsend>
  402fe3:	e9 e6 01 00 00       	jmp    4031ce <_dosendtimeout+0x21b>
  402fe8:	a1 e0 b4 40 00       	mov    eax,ds:0x40b4e0
  402fed:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  402ff0:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
  402ff7:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  402ffa:	3b 05 a0 b0 40 00    	cmp    eax,DWORD PTR ds:0x40b0a0
  403000:	0f 8d 2b 01 00 00    	jge    403131 <_dosendtimeout+0x17e>
  403006:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  403009:	89 d0                	mov    eax,edx
  40300b:	c1 e0 02             	shl    eax,0x2
  40300e:	01 d0                	add    eax,edx
  403010:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  403017:	01 d0                	add    eax,edx
  403019:	c1 e0 03             	shl    eax,0x3
  40301c:	03 05 e0 b4 40 00    	add    eax,DWORD PTR ds:0x40b4e0
  403022:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  403025:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  403028:	83 b8 9c 00 00 00 ff 	cmp    DWORD PTR [eax+0x9c],0xffffffff
  40302f:	0f 84 f2 00 00 00    	je     403127 <_dosendtimeout+0x174>
  403035:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  403038:	c7 44 24 04 bf 96 40 	mov    DWORD PTR [esp+0x4],0x4096bf
  40303f:	00 
  403040:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  403046:	89 04 24             	mov    DWORD PTR [esp],eax
  403049:	e8 62 4e 00 00       	call   407eb0 <_strcmp>
  40304e:	85 c0                	test   eax,eax
  403050:	0f 85 d1 00 00 00    	jne    403127 <_dosendtimeout+0x174>
  403056:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  403059:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  40305c:	8b 80 b8 00 00 00    	mov    eax,DWORD PTR [eax+0xb8]
  403062:	3b 82 b8 00 00 00    	cmp    eax,DWORD PTR [edx+0xb8]
  403068:	0f 85 b9 00 00 00    	jne    403127 <_dosendtimeout+0x174>
  40306e:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
  403075:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403078:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
  40307e:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  403081:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  403084:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
  403088:	74 1e                	je     4030a8 <_dosendtimeout+0xf5>
  40308a:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  40308d:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  403090:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
  403093:	75 09                	jne    40309e <_dosendtimeout+0xeb>
  403095:	c7 45 f0 01 00 00 00 	mov    DWORD PTR [ebp-0x10],0x1
  40309c:	eb 0a                	jmp    4030a8 <_dosendtimeout+0xf5>
  40309e:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  4030a1:	8b 00                	mov    eax,DWORD PTR [eax]
  4030a3:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  4030a6:	eb dc                	jmp    403084 <_dosendtimeout+0xd1>
  4030a8:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
  4030ac:	74 02                	je     4030b0 <_dosendtimeout+0xfd>
  4030ae:	eb 77                	jmp    403127 <_dosendtimeout+0x174>
  4030b0:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
  4030b3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4030b6:	8b 80 a4 00 00 00    	mov    eax,DWORD PTR [eax+0xa4]
  4030bc:	89 82 a4 00 00 00    	mov    DWORD PTR [edx+0xa4],eax
  4030c2:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
  4030c5:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4030c8:	8b 80 a0 00 00 00    	mov    eax,DWORD PTR [eax+0xa0]
  4030ce:	89 82 a0 00 00 00    	mov    DWORD PTR [edx+0xa0],eax
  4030d4:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
  4030d7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4030da:	8b 80 a8 00 00 00    	mov    eax,DWORD PTR [eax+0xa8]
  4030e0:	89 82 a8 00 00 00    	mov    DWORD PTR [edx+0xa8],eax
  4030e6:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  4030e9:	c7 80 b0 00 00 00 03 	mov    DWORD PTR [eax+0xb0],0x3
  4030f0:	00 00 00 
  4030f3:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  4030f6:	c7 80 ac 00 00 00 a3 	mov    DWORD PTR [eax+0xac],0x4096a3
  4030fd:	96 40 00 
  403100:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  403103:	c7 80 c4 00 00 00 50 	mov    DWORD PTR [eax+0xc4],0x408050
  40310a:	80 40 00 
  40310d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  403110:	c7 80 c0 00 00 00 04 	mov    DWORD PTR [eax+0xc0],0x4
  403117:	00 00 00 
  40311a:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  40311d:	89 04 24             	mov    DWORD PTR [esp],eax
  403120:	e8 ab 00 00 00       	call   4031d0 <_dotimeout>
  403125:	eb 0a                	jmp    403131 <_dosendtimeout+0x17e>
  403127:	8d 45 f4             	lea    eax,[ebp-0xc]
  40312a:	ff 00                	inc    DWORD PTR [eax]
  40312c:	e9 c6 fe ff ff       	jmp    402ff7 <_dosendtimeout+0x44>
  403131:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  403134:	3b 05 a0 b0 40 00    	cmp    eax,DWORD PTR ds:0x40b0a0
  40313a:	7c 0b                	jl     403147 <_dosendtimeout+0x194>
  40313c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40313f:	89 04 24             	mov    DWORD PTR [esp],eax
  403142:	e8 05 f8 ff ff       	call   40294c <_telpush>
  403147:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40314a:	c7 44 24 04 66 97 40 	mov    DWORD PTR [esp+0x4],0x409766
  403151:	00 
  403152:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  403158:	89 04 24             	mov    DWORD PTR [esp],eax
  40315b:	e8 50 4d 00 00       	call   407eb0 <_strcmp>
  403160:	85 c0                	test   eax,eax
  403162:	75 5f                	jne    4031c3 <_dosendtimeout+0x210>
  403164:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403167:	89 04 24             	mov    DWORD PTR [esp],eax
  40316a:	e8 41 f8 ff ff       	call   4029b0 <_telpop>
  40316f:	85 c0                	test   eax,eax
  403171:	75 27                	jne    40319a <_dosendtimeout+0x1e7>
  403173:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403176:	c7 80 ac 00 00 00 a3 	mov    DWORD PTR [eax+0xac],0x4096a3
  40317d:	96 40 00 
  403180:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403183:	c7 80 b0 00 00 00 04 	mov    DWORD PTR [eax+0xb0],0x4
  40318a:	00 00 00 
  40318d:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403190:	89 04 24             	mov    DWORD PTR [esp],eax
  403193:	e8 3a f9 ff ff       	call   402ad2 <_dolastsend>
  403198:	eb 34                	jmp    4031ce <_dosendtimeout+0x21b>
  40319a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40319d:	c7 80 ac 00 00 00 bf 	mov    DWORD PTR [eax+0xac],0x4096bf
  4031a4:	96 40 00 
  4031a7:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4031aa:	c7 80 c4 00 00 00 18 	mov    DWORD PTR [eax+0xc4],0x40b018
  4031b1:	b0 40 00 
  4031b4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4031b7:	c7 80 c0 00 00 00 00 	mov    DWORD PTR [eax+0xc0],0x0
  4031be:	00 00 00 
  4031c1:	eb 0b                	jmp    4031ce <_dosendtimeout+0x21b>
  4031c3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4031c6:	89 04 24             	mov    DWORD PTR [esp],eax
  4031c9:	e8 02 00 00 00       	call   4031d0 <_dotimeout>
  4031ce:	c9                   	leave
  4031cf:	c3                   	ret

004031d0 <_dotimeout>:
  4031d0:	55                   	push   ebp
  4031d1:	89 e5                	mov    ebp,esp
  4031d3:	83 ec 08             	sub    esp,0x8
  4031d6:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4031d9:	8b 80 b0 00 00 00    	mov    eax,DWORD PTR [eax+0xb0]
  4031df:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4031e3:	c7 04 24 7f 97 40 00 	mov    DWORD PTR [esp],0x40977f
  4031ea:	e8 b1 4c 00 00       	call   407ea0 <_printf>
  4031ef:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4031f2:	8b 90 b0 00 00 00    	mov    edx,DWORD PTR [eax+0xb0]
  4031f8:	ff 88 b0 00 00 00    	dec    DWORD PTR [eax+0xb0]
  4031fe:	85 d2                	test   edx,edx
  403200:	7e 0d                	jle    40320f <_dotimeout+0x3f>
  403202:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403205:	89 04 24             	mov    DWORD PTR [esp],eax
  403208:	e8 c5 f8 ff ff       	call   402ad2 <_dolastsend>
  40320d:	eb 40                	jmp    40324f <_dotimeout+0x7f>
  40320f:	c7 04 24 8d 97 40 00 	mov    DWORD PTR [esp],0x40978d
  403216:	e8 85 4c 00 00       	call   407ea0 <_printf>
  40321b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40321e:	c7 80 b0 00 00 00 14 	mov    DWORD PTR [eax+0xb0],0x14
  403225:	00 00 00 
  403228:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40322b:	c7 80 ac 00 00 00 96 	mov    DWORD PTR [eax+0xac],0x409796
  403232:	97 40 00 
  403235:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403238:	c7 80 c4 00 00 00 90 	mov    DWORD PTR [eax+0xc4],0x408090
  40323f:	80 40 00 
  403242:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403245:	c7 80 c0 00 00 00 01 	mov    DWORD PTR [eax+0xc0],0x1
  40324c:	00 00 00 
  40324f:	c9                   	leave
  403250:	c3                   	ret

00403251 <_dormsg>:
  403251:	55                   	push   ebp
  403252:	89 e5                	mov    ebp,esp
  403254:	83 ec 08             	sub    esp,0x8
  403257:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40325a:	8b 90 b0 00 00 00    	mov    edx,DWORD PTR [eax+0xb0]
  403260:	ff 88 b0 00 00 00    	dec    DWORD PTR [eax+0xb0]
  403266:	85 d2                	test   edx,edx
  403268:	7e 02                	jle    40326c <_dormsg+0x1b>
  40326a:	eb 3f                	jmp    4032ab <_dormsg+0x5a>
  40326c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40326f:	c7 80 b0 00 00 00 06 	mov    DWORD PTR [eax+0xb0],0x6
  403276:	00 00 00 
  403279:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40327c:	c7 80 ac 00 00 00 d9 	mov    DWORD PTR [eax+0xac],0x4096d9
  403283:	96 40 00 
  403286:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403289:	c7 80 c4 00 00 00 30 	mov    DWORD PTR [eax+0xc4],0x408030
  403290:	80 40 00 
  403293:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403296:	c7 80 c0 00 00 00 04 	mov    DWORD PTR [eax+0xc0],0x4
  40329d:	00 00 00 
  4032a0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4032a3:	89 04 24             	mov    DWORD PTR [esp],eax
  4032a6:	e8 25 ff ff ff       	call   4031d0 <_dotimeout>
  4032ab:	c9                   	leave
  4032ac:	c3                   	ret

004032ad <_dopass>:
  4032ad:	55                   	push   ebp
  4032ae:	89 e5                	mov    ebp,esp
  4032b0:	83 ec 08             	sub    esp,0x8
  4032b3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4032b6:	c7 80 b0 00 00 00 03 	mov    DWORD PTR [eax+0xb0],0x3
  4032bd:	00 00 00 
  4032c0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4032c3:	c7 80 ac 00 00 00 a8 	mov    DWORD PTR [eax+0xac],0x4096a8
  4032ca:	96 40 00 
  4032cd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4032d0:	89 04 24             	mov    DWORD PTR [esp],eax
  4032d3:	e8 fa f7 ff ff       	call   402ad2 <_dolastsend>
  4032d8:	c9                   	leave
  4032d9:	c3                   	ret

004032da <_goip_handleEvent>:
  4032da:	55                   	push   ebp
  4032db:	89 e5                	mov    ebp,esp
  4032dd:	83 ec 18             	sub    esp,0x18
  4032e0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4032e3:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  4032e6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4032ea:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4032ed:	8b 80 ac 00 00 00    	mov    eax,DWORD PTR [eax+0xac]
  4032f3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4032f7:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  4032fa:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4032fe:	c7 04 24 9b 97 40 00 	mov    DWORD PTR [esp],0x40979b
  403305:	e8 96 4b 00 00       	call   407ea0 <_printf>
  40330a:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
  403311:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403314:	8b 80 c0 00 00 00    	mov    eax,DWORD PTR [eax+0xc0]
  40331a:	3b 45 fc             	cmp    eax,DWORD PTR [ebp-0x4]
  40331d:	7e 51                	jle    403370 <_goip_handleEvent+0x96>
  40331f:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  403322:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  403325:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
  40332c:	8b 92 c4 00 00 00    	mov    edx,DWORD PTR [edx+0xc4]
  403332:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  403335:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403339:	8b 04 11             	mov    eax,DWORD PTR [ecx+edx*1]
  40333c:	89 04 24             	mov    DWORD PTR [esp],eax
  40333f:	e8 6c 4b 00 00       	call   407eb0 <_strcmp>
  403344:	85 c0                	test   eax,eax
  403346:	75 21                	jne    403369 <_goip_handleEvent+0x8f>
  403348:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  40334b:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  40334e:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
  403355:	8b 92 c4 00 00 00    	mov    edx,DWORD PTR [edx+0xc4]
  40335b:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40335e:	89 04 24             	mov    DWORD PTR [esp],eax
  403361:	8b 44 11 04          	mov    eax,DWORD PTR [ecx+edx*1+0x4]
  403365:	ff d0                	call   eax
  403367:	eb 07                	jmp    403370 <_goip_handleEvent+0x96>
  403369:	8d 45 fc             	lea    eax,[ebp-0x4]
  40336c:	ff 00                	inc    DWORD PTR [eax]
  40336e:	eb a1                	jmp    403311 <_goip_handleEvent+0x37>
  403370:	c9                   	leave
  403371:	c3                   	ret

00403372 <_release_all>:
  403372:	55                   	push   ebp
  403373:	89 e5                	mov    ebp,esp
  403375:	83 ec 18             	sub    esp,0x18
  403378:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40337b:	89 04 24             	mov    DWORD PTR [esp],eax
  40337e:	e8 4d 4b 00 00       	call   407ed0 <_free>
  403383:	c7 45 08 00 00 00 00 	mov    DWORD PTR [ebp+0x8],0x0
  40338a:	c7 45 fc 00 00 00 00 	mov    DWORD PTR [ebp-0x4],0x0
  403391:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  403394:	3b 05 10 b0 40 00    	cmp    eax,DWORD PTR ds:0x40b010
  40339a:	73 53                	jae    4033ef <_release_all+0x7d>
  40339c:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  40339f:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4033a6:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  4033ab:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  4033ae:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  4033b1:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
  4033b5:	74 31                	je     4033e8 <_release_all+0x76>
  4033b7:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  4033ba:	8b 00                	mov    eax,DWORD PTR [eax]
  4033bc:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  4033bf:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  4033c2:	89 04 24             	mov    DWORD PTR [esp],eax
  4033c5:	e8 36 e2 ff ff       	call   401600 <_free_telstr>
  4033ca:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4033cd:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  4033d0:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  4033d3:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4033da:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  4033df:	c7 04 02 00 00 00 00 	mov    DWORD PTR [edx+eax*1],0x0
  4033e6:	eb c9                	jmp    4033b1 <_release_all+0x3f>
  4033e8:	8d 45 fc             	lea    eax,[ebp-0x4]
  4033eb:	ff 00                	inc    DWORD PTR [eax]
  4033ed:	eb a2                	jmp    403391 <_release_all+0x1f>
  4033ef:	c9                   	leave
  4033f0:	c3                   	ret

004033f1 <_send_done>:
  4033f1:	55                   	push   ebp
  4033f2:	89 e5                	mov    ebp,esp
  4033f4:	81 ec b8 00 00 00    	sub    esp,0xb8
  4033fa:	c7 04 24 ac 97 40 00 	mov    DWORD PTR [esp],0x4097ac
  403401:	e8 8a de ff ff       	call   401290 <_WriteToLog>
  403406:	c7 85 74 ff ff ff 00 	mov    DWORD PTR [ebp-0x8c],0x0
  40340d:	00 00 00 
  403410:	8b 85 74 ff ff ff    	mov    eax,DWORD PTR [ebp-0x8c]
  403416:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
  403419:	0f 8d 1d 01 00 00    	jge    40353c <_send_done+0x14b>
  40341f:	8b 95 74 ff ff ff    	mov    edx,DWORD PTR [ebp-0x8c]
  403425:	89 d0                	mov    eax,edx
  403427:	c1 e0 02             	shl    eax,0x2
  40342a:	01 d0                	add    eax,edx
  40342c:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  403433:	01 d0                	add    eax,edx
  403435:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  40343c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40343f:	83 bc 02 9c 00 00 00 	cmp    DWORD PTR [edx+eax*1+0x9c],0xffffffff
  403446:	ff 
  403447:	0f 84 e2 00 00 00    	je     40352f <_send_done+0x13e>
  40344d:	c7 44 24 08 78 00 00 	mov    DWORD PTR [esp+0x8],0x78
  403454:	00 
  403455:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  40345c:	00 
  40345d:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
  403463:	89 04 24             	mov    DWORD PTR [esp],eax
  403466:	e8 c5 49 00 00       	call   407e30 <_memset>
  40346b:	8b 95 74 ff ff ff    	mov    edx,DWORD PTR [ebp-0x8c]
  403471:	89 d0                	mov    eax,edx
  403473:	c1 e0 02             	shl    eax,0x2
  403476:	01 d0                	add    eax,edx
  403478:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  40347f:	01 d0                	add    eax,edx
  403481:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  403488:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40348b:	8b 44 02 48          	mov    eax,DWORD PTR [edx+eax*1+0x48]
  40348f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403493:	c7 44 24 04 b1 97 40 	mov    DWORD PTR [esp+0x4],0x4097b1
  40349a:	00 
  40349b:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
  4034a1:	89 04 24             	mov    DWORD PTR [esp],eax
  4034a4:	e8 e7 49 00 00       	call   407e90 <_sprintf>
  4034a9:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
  4034af:	89 04 24             	mov    DWORD PTR [esp],eax
  4034b2:	e8 c9 49 00 00       	call   407e80 <_strlen>
  4034b7:	89 c1                	mov    ecx,eax
  4034b9:	a1 2c 80 40 00       	mov    eax,ds:0x40802c
  4034be:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4034c2:	8b 95 74 ff ff ff    	mov    edx,DWORD PTR [ebp-0x8c]
  4034c8:	89 d0                	mov    eax,edx
  4034ca:	c1 e0 02             	shl    eax,0x2
  4034cd:	01 d0                	add    eax,edx
  4034cf:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4034d6:	01 d0                	add    eax,edx
  4034d8:	c1 e0 03             	shl    eax,0x3
  4034db:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
  4034de:	05 8c 00 00 00       	add    eax,0x8c
  4034e3:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4034e7:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  4034ee:	00 
  4034ef:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
  4034f3:	8d 85 78 ff ff ff    	lea    eax,[ebp-0x88]
  4034f9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4034fd:	8b 95 74 ff ff ff    	mov    edx,DWORD PTR [ebp-0x8c]
  403503:	89 d0                	mov    eax,edx
  403505:	c1 e0 02             	shl    eax,0x2
  403508:	01 d0                	add    eax,edx
  40350a:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  403511:	01 d0                	add    eax,edx
  403513:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  40351a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40351d:	8b 84 02 9c 00 00 00 	mov    eax,DWORD PTR [edx+eax*1+0x9c]
  403524:	89 04 24             	mov    DWORD PTR [esp],eax
  403527:	e8 44 42 00 00       	call   407770 <_sendto@24>
  40352c:	83 ec 18             	sub    esp,0x18
  40352f:	8d 85 74 ff ff ff    	lea    eax,[ebp-0x8c]
  403535:	ff 00                	inc    DWORD PTR [eax]
  403537:	e9 d4 fe ff ff       	jmp    403410 <_send_done+0x1f>
  40353c:	c9                   	leave
  40353d:	c3                   	ret

0040353e <_del_phplist>:
  40353e:	55                   	push   ebp
  40353f:	89 e5                	mov    ebp,esp
  403541:	83 ec 18             	sub    esp,0x18
  403544:	a1 e0 b0 40 00       	mov    eax,ds:0x40b0e0
  403549:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  40354c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40354f:	3b 05 e0 b0 40 00    	cmp    eax,DWORD PTR ds:0x40b0e0
  403555:	75 15                	jne    40356c <_del_phplist+0x2e>
  403557:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40355a:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  40355d:	a3 e0 b0 40 00       	mov    ds:0x40b0e0,eax
  403562:	a1 e0 b0 40 00       	mov    eax,ds:0x40b0e0
  403567:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  40356a:	eb 3c                	jmp    4035a8 <_del_phplist+0x6a>
  40356c:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  40356f:	83 78 28 00          	cmp    DWORD PTR [eax+0x28],0x0
  403573:	74 33                	je     4035a8 <_del_phplist+0x6a>
  403575:	8b 4d 08             	mov    ecx,DWORD PTR [ebp+0x8]
  403578:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  40357b:	8b 50 28             	mov    edx,DWORD PTR [eax+0x28]
  40357e:	8b 41 20             	mov    eax,DWORD PTR [ecx+0x20]
  403581:	3b 42 20             	cmp    eax,DWORD PTR [edx+0x20]
  403584:	75 17                	jne    40359d <_del_phplist+0x5f>
  403586:	8b 55 fc             	mov    edx,DWORD PTR [ebp-0x4]
  403589:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40358c:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  40358f:	89 42 28             	mov    DWORD PTR [edx+0x28],eax
  403592:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  403595:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  403598:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  40359b:	eb 0b                	jmp    4035a8 <_del_phplist+0x6a>
  40359d:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  4035a0:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  4035a3:	89 45 fc             	mov    DWORD PTR [ebp-0x4],eax
  4035a6:	eb c4                	jmp    40356c <_del_phplist+0x2e>
  4035a8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4035ab:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
  4035ae:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4035b2:	c7 04 24 ba 97 40 00 	mov    DWORD PTR [esp],0x4097ba
  4035b9:	e8 e2 48 00 00       	call   407ea0 <_printf>
  4035be:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4035c1:	89 04 24             	mov    DWORD PTR [esp],eax
  4035c4:	e8 07 49 00 00       	call   407ed0 <_free>
  4035c9:	8b 45 fc             	mov    eax,DWORD PTR [ebp-0x4]
  4035cc:	c9                   	leave
  4035cd:	c3                   	ret

004035ce <_do_phplist>:
  4035ce:	55                   	push   ebp
  4035cf:	89 e5                	mov    ebp,esp
  4035d1:	53                   	push   ebx
  4035d2:	83 ec 24             	sub    esp,0x24
  4035d5:	c7 04 24 d5 97 40 00 	mov    DWORD PTR [esp],0x4097d5
  4035dc:	e8 bf 48 00 00       	call   407ea0 <_printf>
  4035e1:	a1 e0 b0 40 00       	mov    eax,ds:0x40b0e0
  4035e6:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  4035e9:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
  4035ed:	74 54                	je     403643 <_do_phplist+0x75>
  4035ef:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  4035f2:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
  4035f5:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
  4035f8:	75 ef                	jne    4035e9 <_do_phplist+0x1b>
  4035fa:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  4035fd:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  403600:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  403603:	3b 42 04             	cmp    eax,DWORD PTR [edx+0x4]
  403606:	75 10                	jne    403618 <_do_phplist+0x4a>
  403608:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  40360b:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  40360e:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
  403612:	66 3b 42 02          	cmp    ax,WORD PTR [edx+0x2]
  403616:	74 20                	je     403638 <_do_phplist+0x6a>
  403618:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  40361b:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  40361e:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
  403621:	3b 42 04             	cmp    eax,DWORD PTR [edx+0x4]
  403624:	75 c3                	jne    4035e9 <_do_phplist+0x1b>
  403626:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  403629:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  40362c:	0f b7 40 12          	movzx  eax,WORD PTR [eax+0x12]
  403630:	66 3b 42 02          	cmp    ax,WORD PTR [edx+0x2]
  403634:	74 02                	je     403638 <_do_phplist+0x6a>
  403636:	eb b1                	jmp    4035e9 <_do_phplist+0x1b>
  403638:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  40363b:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  40363e:	89 45 f8             	mov    DWORD PTR [ebp-0x8],eax
  403641:	eb a6                	jmp    4035e9 <_do_phplist+0x1b>
  403643:	83 7d f8 00          	cmp    DWORD PTR [ebp-0x8],0x0
  403647:	75 0c                	jne    403655 <_do_phplist+0x87>
  403649:	c7 45 f4 ff ff ff ff 	mov    DWORD PTR [ebp-0xc],0xffffffff
  403650:	e9 04 01 00 00       	jmp    403759 <_do_phplist+0x18b>
  403655:	8b 5d f8             	mov    ebx,DWORD PTR [ebp-0x8]
  403658:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  40365f:	e8 5c 47 00 00       	call   407dc0 <_time>
  403664:	89 43 24             	mov    DWORD PTR [ebx+0x24],eax
  403667:	c7 04 24 e1 97 40 00 	mov    DWORD PTR [esp],0x4097e1
  40366e:	e8 2d 48 00 00       	call   407ea0 <_printf>
  403673:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  403676:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  403679:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  40367c:	3b 42 04             	cmp    eax,DWORD PTR [edx+0x4]
  40367f:	75 51                	jne    4036d2 <_do_phplist+0x104>
  403681:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403684:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  403687:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40368b:	c7 04 24 ee 97 40 00 	mov    DWORD PTR [esp],0x4097ee
  403692:	e8 09 48 00 00       	call   407ea0 <_printf>
  403697:	a1 2c 80 40 00       	mov    eax,ds:0x40802c
  40369c:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4036a0:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  4036a3:	83 c0 10             	add    eax,0x10
  4036a6:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4036aa:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  4036b1:	00 
  4036b2:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
  4036b5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4036b9:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  4036bc:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4036c0:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  4036c5:	89 04 24             	mov    DWORD PTR [esp],eax
  4036c8:	e8 a3 40 00 00       	call   407770 <_sendto@24>
  4036cd:	83 ec 18             	sub    esp,0x18
  4036d0:	eb 56                	jmp    403728 <_do_phplist+0x15a>
  4036d2:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  4036d5:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  4036d8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4036dc:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4036df:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  4036e2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4036e6:	c7 04 24 f7 97 40 00 	mov    DWORD PTR [esp],0x4097f7
  4036ed:	e8 ae 47 00 00       	call   407ea0 <_printf>
  4036f2:	a1 2c 80 40 00       	mov    eax,ds:0x40802c
  4036f7:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4036fb:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  4036fe:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  403702:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  403709:	00 
  40370a:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
  40370d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403711:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  403714:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403718:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  40371d:	89 04 24             	mov    DWORD PTR [esp],eax
  403720:	e8 4b 40 00 00       	call   407770 <_sendto@24>
  403725:	83 ec 18             	sub    esp,0x18
  403728:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
  40372f:	00 
  403730:	c7 44 24 04 ac 97 40 	mov    DWORD PTR [esp+0x4],0x4097ac
  403737:	00 
  403738:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  40373b:	89 04 24             	mov    DWORD PTR [esp],eax
  40373e:	e8 0d 47 00 00       	call   407e50 <_strncmp>
  403743:	85 c0                	test   eax,eax
  403745:	75 0b                	jne    403752 <_do_phplist+0x184>
  403747:	8b 45 f8             	mov    eax,DWORD PTR [ebp-0x8]
  40374a:	89 04 24             	mov    DWORD PTR [esp],eax
  40374d:	e8 ec fd ff ff       	call   40353e <_del_phplist>
  403752:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
  403759:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  40375c:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
  40375f:	c9                   	leave
  403760:	c3                   	ret

00403761 <_start_phplist>:
  403761:	55                   	push   ebp
  403762:	89 e5                	mov    ebp,esp
  403764:	53                   	push   ebx
  403765:	83 ec 24             	sub    esp,0x24
  403768:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
  40376b:	66 89 45 fa          	mov    WORD PTR [ebp-0x6],ax
  40376f:	a1 e0 b0 40 00       	mov    eax,ds:0x40b0e0
  403774:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  403777:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  40377b:	74 32                	je     4037af <_start_phplist+0x4e>
  40377d:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  403780:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
  403783:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
  403786:	75 1c                	jne    4037a4 <_start_phplist+0x43>
  403788:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  40378b:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  40378e:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
  403792:	66 3b 42 02          	cmp    ax,WORD PTR [edx+0x2]
  403796:	75 0c                	jne    4037a4 <_start_phplist+0x43>
  403798:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
  40379f:	e9 e0 00 00 00       	jmp    403884 <_start_phplist+0x123>
  4037a4:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4037a7:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  4037aa:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  4037ad:	eb c8                	jmp    403777 <_start_phplist+0x16>
  4037af:	c7 04 24 2c 00 00 00 	mov    DWORD PTR [esp],0x2c
  4037b6:	e8 55 46 00 00       	call   407e10 <_malloc>
  4037bb:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  4037be:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
  4037c1:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  4037c8:	e8 f3 45 00 00       	call   407dc0 <_time>
  4037cd:	89 43 24             	mov    DWORD PTR [ebx+0x24],eax
  4037d0:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  4037d3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  4037d6:	89 42 20             	mov    DWORD PTR [edx+0x20],eax
  4037d9:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4037dc:	66 c7 00 02 00       	mov    WORD PTR [eax],0x2
  4037e1:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  4037e4:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4037e7:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  4037ea:	89 42 04             	mov    DWORD PTR [edx+0x4],eax
  4037ed:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  4037f0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4037f3:	0f b7 40 02          	movzx  eax,WORD PTR [eax+0x2]
  4037f7:	66 89 42 02          	mov    WORD PTR [edx+0x2],ax
  4037fb:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4037fe:	66 c7 40 10 02 00    	mov    WORD PTR [eax+0x10],0x2
  403804:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
  403807:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  40380a:	89 04 24             	mov    DWORD PTR [esp],eax
  40380d:	e8 8e 3f 00 00       	call   4077a0 <_inet_addr@4>
  403812:	83 ec 04             	sub    esp,0x4
  403815:	89 43 14             	mov    DWORD PTR [ebx+0x14],eax
  403818:	8b 43 14             	mov    eax,DWORD PTR [ebx+0x14]
  40381b:	85 c0                	test   eax,eax
  40381d:	75 15                	jne    403834 <_start_phplist+0xd3>
  40381f:	c7 04 24 06 98 40 00 	mov    DWORD PTR [esp],0x409806
  403826:	e8 75 46 00 00       	call   407ea0 <_printf>
  40382b:	c7 45 f0 ff ff ff ff 	mov    DWORD PTR [ebp-0x10],0xffffffff
  403832:	eb 50                	jmp    403884 <_start_phplist+0x123>
  403834:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  403837:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  40383a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40383e:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  403841:	8b 40 14             	mov    eax,DWORD PTR [eax+0x14]
  403844:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403848:	c7 04 24 14 98 40 00 	mov    DWORD PTR [esp],0x409814
  40384f:	e8 4c 46 00 00       	call   407ea0 <_printf>
  403854:	8b 5d f4             	mov    ebx,DWORD PTR [ebp-0xc]
  403857:	0f b7 45 fa          	movzx  eax,WORD PTR [ebp-0x6]
  40385b:	89 04 24             	mov    DWORD PTR [esp],eax
  40385e:	e8 4d 3f 00 00       	call   4077b0 <_htons@4>
  403863:	83 ec 04             	sub    esp,0x4
  403866:	66 89 43 12          	mov    WORD PTR [ebx+0x12],ax
  40386a:	8b 55 f4             	mov    edx,DWORD PTR [ebp-0xc]
  40386d:	a1 e0 b0 40 00       	mov    eax,ds:0x40b0e0
  403872:	89 42 28             	mov    DWORD PTR [edx+0x28],eax
  403875:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  403878:	a3 e0 b0 40 00       	mov    ds:0x40b0e0,eax
  40387d:	c7 45 f0 00 00 00 00 	mov    DWORD PTR [ebp-0x10],0x0
  403884:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  403887:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
  40388a:	c9                   	leave
  40388b:	c3                   	ret

0040388c <_do_select>:
  40388c:	55                   	push   ebp
  40388d:	89 e5                	mov    ebp,esp
  40388f:	57                   	push   edi
  403890:	b8 44 14 00 00       	mov    eax,0x1444
  403895:	e8 c6 43 00 00       	call   407c60 <___chkstk>
  40389a:	c7 85 b8 fd ff ff 05 	mov    DWORD PTR [ebp-0x248],0x5
  4038a1:	00 00 00 
  4038a4:	c7 85 bc fd ff ff 00 	mov    DWORD PTR [ebp-0x244],0x0
  4038ab:	00 00 00 
  4038ae:	c7 85 e0 ef ff ff 01 	mov    DWORD PTR [ebp-0x1020],0x1
  4038b5:	00 00 00 
  4038b8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4038bb:	a3 e0 b4 40 00       	mov    ds:0x40b4e0,eax
  4038c0:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  4038c3:	a3 a0 b0 40 00       	mov    ds:0x40b0a0,eax
  4038c8:	c7 85 d8 fd ff ff 00 	mov    DWORD PTR [ebp-0x228],0x0
  4038cf:	00 00 00 
  4038d2:	c7 85 d4 fd ff ff ff 	mov    DWORD PTR [ebp-0x22c],0xffffffff
  4038d9:	ff ff ff 
  4038dc:	83 bd d8 fd ff ff 3f 	cmp    DWORD PTR [ebp-0x228],0x3f
  4038e3:	77 1c                	ja     403901 <_do_select+0x75>
  4038e5:	8b 85 d8 fd ff ff    	mov    eax,DWORD PTR [ebp-0x228]
  4038eb:	89 c2                	mov    edx,eax
  4038ed:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  4038f2:	89 84 95 dc fd ff ff 	mov    DWORD PTR [ebp+edx*4-0x224],eax
  4038f9:	8d 85 d8 fd ff ff    	lea    eax,[ebp-0x228]
  4038ff:	ff 00                	inc    DWORD PTR [eax]
  403901:	8b 85 d4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x22c]
  403907:	3b 05 b0 b0 40 00    	cmp    eax,DWORD PTR ds:0x40b0b0
  40390d:	7d 0b                	jge    40391a <_do_select+0x8e>
  40390f:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  403914:	89 85 d4 fd ff ff    	mov    DWORD PTR [ebp-0x22c],eax
  40391a:	8d 85 d4 fd ff ff    	lea    eax,[ebp-0x22c]
  403920:	ff 00                	inc    DWORD PTR [eax]
  403922:	c7 85 e0 ef ff ff 01 	mov    DWORD PTR [ebp-0x1020],0x1
  403929:	00 00 00 
  40392c:	c7 85 d0 fd ff ff 00 	mov    DWORD PTR [ebp-0x230],0x0
  403933:	00 00 00 
  403936:	8b 85 d0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x230]
  40393c:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
  40393f:	0f 8d bd 00 00 00    	jge    403a02 <_do_select+0x176>
  403945:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  40394b:	89 d0                	mov    eax,edx
  40394d:	c1 e0 02             	shl    eax,0x2
  403950:	01 d0                	add    eax,edx
  403952:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  403959:	01 d0                	add    eax,edx
  40395b:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  403962:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403965:	83 bc 02 9c 00 00 00 	cmp    DWORD PTR [edx+eax*1+0x9c],0x0
  40396c:	00 
  40396d:	0f 88 82 00 00 00    	js     4039f5 <_do_select+0x169>
  403973:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  403979:	89 d0                	mov    eax,edx
  40397b:	c1 e0 02             	shl    eax,0x2
  40397e:	01 d0                	add    eax,edx
  403980:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  403987:	01 d0                	add    eax,edx
  403989:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  403990:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403993:	c7 44 24 04 bf 96 40 	mov    DWORD PTR [esp+0x4],0x4096bf
  40399a:	00 
  40399b:	8b 84 02 ac 00 00 00 	mov    eax,DWORD PTR [edx+eax*1+0xac]
  4039a2:	89 04 24             	mov    DWORD PTR [esp],eax
  4039a5:	e8 06 45 00 00       	call   407eb0 <_strcmp>
  4039aa:	85 c0                	test   eax,eax
  4039ac:	74 47                	je     4039f5 <_do_select+0x169>
  4039ae:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  4039b4:	89 d0                	mov    eax,edx
  4039b6:	c1 e0 02             	shl    eax,0x2
  4039b9:	01 d0                	add    eax,edx
  4039bb:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4039c2:	01 d0                	add    eax,edx
  4039c4:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  4039cb:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4039ce:	c7 44 24 04 96 97 40 	mov    DWORD PTR [esp+0x4],0x409796
  4039d5:	00 
  4039d6:	8b 84 02 ac 00 00 00 	mov    eax,DWORD PTR [edx+eax*1+0xac]
  4039dd:	89 04 24             	mov    DWORD PTR [esp],eax
  4039e0:	e8 cb 44 00 00       	call   407eb0 <_strcmp>
  4039e5:	85 c0                	test   eax,eax
  4039e7:	74 0c                	je     4039f5 <_do_select+0x169>
  4039e9:	c7 85 e0 ef ff ff 00 	mov    DWORD PTR [ebp-0x1020],0x0
  4039f0:	00 00 00 
  4039f3:	eb 0d                	jmp    403a02 <_do_select+0x176>
  4039f5:	8d 85 d0 fd ff ff    	lea    eax,[ebp-0x230]
  4039fb:	ff 00                	inc    DWORD PTR [eax]
  4039fd:	e9 34 ff ff ff       	jmp    403936 <_do_select+0xaa>
  403a02:	83 bd e0 ef ff ff 00 	cmp    DWORD PTR [ebp-0x1020],0x0
  403a09:	74 33                	je     403a3e <_do_select+0x1b2>
  403a0b:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  403a0e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403a12:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403a15:	89 04 24             	mov    DWORD PTR [esp],eax
  403a18:	e8 d4 f9 ff ff       	call   4033f1 <_send_done>
  403a1d:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  403a20:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403a24:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403a27:	89 04 24             	mov    DWORD PTR [esp],eax
  403a2a:	e8 43 f9 ff ff       	call   403372 <_release_all>
  403a2f:	c7 85 dc eb ff ff 00 	mov    DWORD PTR [ebp-0x1424],0x0
  403a36:	00 00 00 
  403a39:	e9 3f 0c 00 00       	jmp    40467d <_do_select+0xdf1>
  403a3e:	8d 8d e8 fe ff ff    	lea    ecx,[ebp-0x118]
  403a44:	8d 95 d8 fd ff ff    	lea    edx,[ebp-0x228]
  403a4a:	b8 04 01 00 00       	mov    eax,0x104
  403a4f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403a53:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
  403a57:	89 0c 24             	mov    DWORD PTR [esp],ecx
  403a5a:	e8 91 43 00 00       	call   407df0 <_memcpy>
  403a5f:	c7 85 bc fd ff ff 00 	mov    DWORD PTR [ebp-0x244],0x0
  403a66:	00 00 00 
  403a69:	c7 85 b8 fd ff ff 05 	mov    DWORD PTR [ebp-0x248],0x5
  403a70:	00 00 00 
  403a73:	8d 85 b8 fd ff ff    	lea    eax,[ebp-0x248]
  403a79:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  403a7d:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  403a84:	00 
  403a85:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
  403a8c:	00 
  403a8d:	8d 85 e8 fe ff ff    	lea    eax,[ebp-0x118]
  403a93:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403a97:	8b 85 d4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x22c]
  403a9d:	89 04 24             	mov    DWORD PTR [esp],eax
  403aa0:	e8 1b 3d 00 00       	call   4077c0 <_select@20>
  403aa5:	83 ec 14             	sub    esp,0x14
  403aa8:	89 85 cc fd ff ff    	mov    DWORD PTR [ebp-0x234],eax
  403aae:	8b 85 bc fd ff ff    	mov    eax,DWORD PTR [ebp-0x244]
  403ab4:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  403ab8:	8b 85 b8 fd ff ff    	mov    eax,DWORD PTR [ebp-0x248]
  403abe:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403ac2:	8b 85 cc fd ff ff    	mov    eax,DWORD PTR [ebp-0x234]
  403ac8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403acc:	c7 04 24 23 98 40 00 	mov    DWORD PTR [esp],0x409823
  403ad3:	e8 c8 43 00 00       	call   407ea0 <_printf>
  403ad8:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  403adf:	e8 dc 42 00 00       	call   407dc0 <_time>
  403ae4:	89 85 c4 fd ff ff    	mov    DWORD PTR [ebp-0x23c],eax
  403aea:	83 bd cc fd ff ff ff 	cmp    DWORD PTR [ebp-0x234],0xffffffff
  403af1:	75 3f                	jne    403b32 <_do_select+0x2a6>
  403af3:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  403af6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403afa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403afd:	89 04 24             	mov    DWORD PTR [esp],eax
  403b00:	e8 ec f8 ff ff       	call   4033f1 <_send_done>
  403b05:	c7 04 24 3d 98 40 00 	mov    DWORD PTR [esp],0x40983d
  403b0c:	e8 ef 42 00 00       	call   407e00 <_perror>
  403b11:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  403b14:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403b18:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403b1b:	89 04 24             	mov    DWORD PTR [esp],eax
  403b1e:	e8 4f f8 ff ff       	call   403372 <_release_all>
  403b23:	c7 85 dc eb ff ff ff 	mov    DWORD PTR [ebp-0x1424],0xffffffff
  403b2a:	ff ff ff 
  403b2d:	e9 4b 0b 00 00       	jmp    40467d <_do_select+0xdf1>
  403b32:	83 bd cc fd ff ff 00 	cmp    DWORD PTR [ebp-0x234],0x0
  403b39:	0f 85 b0 00 00 00    	jne    403bef <_do_select+0x363>
  403b3f:	c7 85 d0 fd ff ff 00 	mov    DWORD PTR [ebp-0x230],0x0
  403b46:	00 00 00 
  403b49:	8b 85 d0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x230]
  403b4f:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
  403b52:	0f 8d 1b 0b 00 00    	jge    404673 <_do_select+0xde7>
  403b58:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  403b5e:	89 d0                	mov    eax,edx
  403b60:	c1 e0 02             	shl    eax,0x2
  403b63:	01 d0                	add    eax,edx
  403b65:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  403b6c:	01 d0                	add    eax,edx
  403b6e:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  403b75:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  403b78:	83 bc 02 9c 00 00 00 	cmp    DWORD PTR [edx+eax*1+0x9c],0xffffffff
  403b7f:	ff 
  403b80:	74 60                	je     403be2 <_do_select+0x356>
  403b82:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
  403b85:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403b89:	c7 44 24 04 b7 96 40 	mov    DWORD PTR [esp+0x4],0x4096b7
  403b90:	00 
  403b91:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  403b97:	89 d0                	mov    eax,edx
  403b99:	c1 e0 02             	shl    eax,0x2
  403b9c:	01 d0                	add    eax,edx
  403b9e:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  403ba5:	01 d0                	add    eax,edx
  403ba7:	c1 e0 03             	shl    eax,0x3
  403baa:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
  403bad:	89 04 24             	mov    DWORD PTR [esp],eax
  403bb0:	e8 25 f7 ff ff       	call   4032da <_goip_handleEvent>
  403bb5:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  403bbb:	89 d0                	mov    eax,edx
  403bbd:	c1 e0 02             	shl    eax,0x2
  403bc0:	01 d0                	add    eax,edx
  403bc2:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  403bc9:	01 d0                	add    eax,edx
  403bcb:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
  403bd2:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  403bd5:	8b 85 c4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x23c]
  403bdb:	89 84 11 b4 00 00 00 	mov    DWORD PTR [ecx+edx*1+0xb4],eax
  403be2:	8d 85 d0 fd ff ff    	lea    eax,[ebp-0x230]
  403be8:	ff 00                	inc    DWORD PTR [eax]
  403bea:	e9 5a ff ff ff       	jmp    403b49 <_do_select+0x2bd>
  403bef:	8d 85 e8 fe ff ff    	lea    eax,[ebp-0x118]
  403bf5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403bf9:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  403bfe:	89 04 24             	mov    DWORD PTR [esp],eax
  403c01:	e8 ca 3b 00 00       	call   4077d0 <___WSAFDIsSet@8>
  403c06:	83 ec 08             	sub    esp,0x8
  403c09:	85 c0                	test   eax,eax
  403c0b:	0f 84 7c 09 00 00    	je     40458d <_do_select+0xd01>
  403c11:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  403c18:	00 
  403c19:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  403c20:	00 
  403c21:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403c27:	89 04 24             	mov    DWORD PTR [esp],eax
  403c2a:	e8 01 42 00 00       	call   407e30 <_memset>
  403c2f:	c7 85 e4 ef ff ff 10 	mov    DWORD PTR [ebp-0x101c],0x10
  403c36:	00 00 00 
  403c39:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  403c3f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403c43:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  403c4a:	00 
  403c4b:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  403c51:	89 04 24             	mov    DWORD PTR [esp],eax
  403c54:	e8 d7 41 00 00       	call   407e30 <_memset>
  403c59:	8d 85 e4 ef ff ff    	lea    eax,[ebp-0x101c]
  403c5f:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  403c63:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  403c69:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  403c6d:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  403c74:	00 
  403c75:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  403c7c:	00 
  403c7d:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403c83:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403c87:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  403c8c:	89 04 24             	mov    DWORD PTR [esp],eax
  403c8f:	e8 4c 3b 00 00       	call   4077e0 <_recvfrom@24>
  403c94:	83 ec 18             	sub    esp,0x18
  403c97:	89 85 c8 fd ff ff    	mov    DWORD PTR [ebp-0x238],eax
  403c9d:	83 bd c8 fd ff ff 00 	cmp    DWORD PTR [ebp-0x238],0x0
  403ca4:	7f 05                	jg     403cab <_do_select+0x41f>
  403ca6:	e9 77 fc ff ff       	jmp    403922 <_do_select+0x96>
  403cab:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403cb1:	89 85 04 f0 ff ff    	mov    DWORD PTR [ebp-0xffc],eax
  403cb7:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403cbd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403cc1:	c7 04 24 4a 98 40 00 	mov    DWORD PTR [esp],0x40984a
  403cc8:	e8 d3 41 00 00       	call   407ea0 <_printf>
  403ccd:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403cd3:	c7 44 24 08 07 00 00 	mov    DWORD PTR [esp+0x8],0x7
  403cda:	00 
  403cdb:	c7 44 24 04 58 98 40 	mov    DWORD PTR [esp+0x4],0x409858
  403ce2:	00 
  403ce3:	89 04 24             	mov    DWORD PTR [esp],eax
  403ce6:	e8 65 41 00 00       	call   407e50 <_strncmp>
  403ceb:	85 c0                	test   eax,eax
  403ced:	75 27                	jne    403d16 <_do_select+0x48a>
  403cef:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  403cf5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403cf9:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  403cff:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403d03:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403d09:	89 04 24             	mov    DWORD PTR [esp],eax
  403d0c:	e8 3a d9 ff ff       	call   40164b <_do_recv>
  403d11:	e9 77 08 00 00       	jmp    40458d <_do_select+0xd01>
  403d16:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403d1c:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
  403d23:	00 
  403d24:	c7 44 24 04 60 98 40 	mov    DWORD PTR [esp+0x4],0x409860
  403d2b:	00 
  403d2c:	89 04 24             	mov    DWORD PTR [esp],eax
  403d2f:	e8 1c 41 00 00       	call   407e50 <_strncmp>
  403d34:	85 c0                	test   eax,eax
  403d36:	0f 85 f8 00 00 00    	jne    403e34 <_do_select+0x5a8>
  403d3c:	8d 95 08 ef ff ff    	lea    edx,[ebp-0x10f8]
  403d42:	b8 c8 00 00 00       	mov    eax,0xc8
  403d47:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403d4b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  403d52:	00 
  403d53:	89 14 24             	mov    DWORD PTR [esp],edx
  403d56:	e8 d5 40 00 00       	call   407e30 <_memset>
  403d5b:	8d bd c8 ee ff ff    	lea    edi,[ebp-0x1138]
  403d61:	fc                   	cld
  403d62:	ba 00 00 00 00       	mov    edx,0x0
  403d67:	b8 10 00 00 00       	mov    eax,0x10
  403d6c:	89 c1                	mov    ecx,eax
  403d6e:	89 d0                	mov    eax,edx
  403d70:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  403d72:	8d bd 88 ee ff ff    	lea    edi,[ebp-0x1178]
  403d78:	fc                   	cld
  403d79:	ba 00 00 00 00       	mov    edx,0x0
  403d7e:	b8 10 00 00 00       	mov    eax,0x10
  403d83:	89 c1                	mov    ecx,eax
  403d85:	89 d0                	mov    eax,edx
  403d87:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  403d89:	8d 85 88 ee ff ff    	lea    eax,[ebp-0x1178]
  403d8f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  403d93:	8d 85 c8 ee ff ff    	lea    eax,[ebp-0x1138]
  403d99:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403d9d:	c7 44 24 04 66 98 40 	mov    DWORD PTR [esp+0x4],0x409866
  403da4:	00 
  403da5:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403dab:	89 04 24             	mov    DWORD PTR [esp],eax
  403dae:	e8 0d 41 00 00       	call   407ec0 <_sscanf>
  403db3:	8d 85 88 ee ff ff    	lea    eax,[ebp-0x1178]
  403db9:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  403dbd:	8d 85 c8 ee ff ff    	lea    eax,[ebp-0x1138]
  403dc3:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  403dc7:	c7 44 24 08 72 98 40 	mov    DWORD PTR [esp+0x8],0x409872
  403dce:	00 
  403dcf:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
  403dd6:	00 
  403dd7:	8d 85 08 ef ff ff    	lea    eax,[ebp-0x10f8]
  403ddd:	89 04 24             	mov    DWORD PTR [esp],eax
  403de0:	e8 0b 3f 00 00       	call   407cf0 <_snprintf>
  403de5:	8d 85 08 ef ff ff    	lea    eax,[ebp-0x10f8]
  403deb:	89 04 24             	mov    DWORD PTR [esp],eax
  403dee:	e8 8d 40 00 00       	call   407e80 <_strlen>
  403df3:	89 c2                	mov    edx,eax
  403df5:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  403dfb:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  403dff:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  403e05:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  403e09:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  403e10:	00 
  403e11:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  403e15:	8d 85 08 ef ff ff    	lea    eax,[ebp-0x10f8]
  403e1b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403e1f:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  403e24:	89 04 24             	mov    DWORD PTR [esp],eax
  403e27:	e8 44 39 00 00       	call   407770 <_sendto@24>
  403e2c:	83 ec 18             	sub    esp,0x18
  403e2f:	e9 59 07 00 00       	jmp    40458d <_do_select+0xd01>
  403e34:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403e3a:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
  403e41:	00 
  403e42:	c7 44 24 04 7b 98 40 	mov    DWORD PTR [esp+0x4],0x40987b
  403e49:	00 
  403e4a:	89 04 24             	mov    DWORD PTR [esp],eax
  403e4d:	e8 fe 3f 00 00       	call   407e50 <_strncmp>
  403e52:	85 c0                	test   eax,eax
  403e54:	0f 85 f8 00 00 00    	jne    403f52 <_do_select+0x6c6>
  403e5a:	8d 95 b8 ed ff ff    	lea    edx,[ebp-0x1248]
  403e60:	b8 c8 00 00 00       	mov    eax,0xc8
  403e65:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403e69:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  403e70:	00 
  403e71:	89 14 24             	mov    DWORD PTR [esp],edx
  403e74:	e8 b7 3f 00 00       	call   407e30 <_memset>
  403e79:	8d bd 78 ed ff ff    	lea    edi,[ebp-0x1288]
  403e7f:	fc                   	cld
  403e80:	ba 00 00 00 00       	mov    edx,0x0
  403e85:	b8 10 00 00 00       	mov    eax,0x10
  403e8a:	89 c1                	mov    ecx,eax
  403e8c:	89 d0                	mov    eax,edx
  403e8e:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  403e90:	8d bd 38 ed ff ff    	lea    edi,[ebp-0x12c8]
  403e96:	fc                   	cld
  403e97:	ba 00 00 00 00       	mov    edx,0x0
  403e9c:	b8 10 00 00 00       	mov    eax,0x10
  403ea1:	89 c1                	mov    ecx,eax
  403ea3:	89 d0                	mov    eax,edx
  403ea5:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  403ea7:	8d 85 38 ed ff ff    	lea    eax,[ebp-0x12c8]
  403ead:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  403eb1:	8d 85 78 ed ff ff    	lea    eax,[ebp-0x1288]
  403eb7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403ebb:	c7 44 24 04 66 98 40 	mov    DWORD PTR [esp+0x4],0x409866
  403ec2:	00 
  403ec3:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403ec9:	89 04 24             	mov    DWORD PTR [esp],eax
  403ecc:	e8 ef 3f 00 00       	call   407ec0 <_sscanf>
  403ed1:	8d 85 38 ed ff ff    	lea    eax,[ebp-0x12c8]
  403ed7:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  403edb:	8d 85 78 ed ff ff    	lea    eax,[ebp-0x1288]
  403ee1:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  403ee5:	c7 44 24 08 72 98 40 	mov    DWORD PTR [esp+0x8],0x409872
  403eec:	00 
  403eed:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
  403ef4:	00 
  403ef5:	8d 85 b8 ed ff ff    	lea    eax,[ebp-0x1248]
  403efb:	89 04 24             	mov    DWORD PTR [esp],eax
  403efe:	e8 ed 3d 00 00       	call   407cf0 <_snprintf>
  403f03:	8d 85 b8 ed ff ff    	lea    eax,[ebp-0x1248]
  403f09:	89 04 24             	mov    DWORD PTR [esp],eax
  403f0c:	e8 6f 3f 00 00       	call   407e80 <_strlen>
  403f11:	89 c2                	mov    edx,eax
  403f13:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  403f19:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  403f1d:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  403f23:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  403f27:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  403f2e:	00 
  403f2f:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  403f33:	8d 85 b8 ed ff ff    	lea    eax,[ebp-0x1248]
  403f39:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403f3d:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  403f42:	89 04 24             	mov    DWORD PTR [esp],eax
  403f45:	e8 26 38 00 00       	call   407770 <_sendto@24>
  403f4a:	83 ec 18             	sub    esp,0x18
  403f4d:	e9 3b 06 00 00       	jmp    40458d <_do_select+0xd01>
  403f52:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403f58:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
  403f5f:	00 
  403f60:	c7 44 24 04 04 94 40 	mov    DWORD PTR [esp+0x4],0x409404
  403f67:	00 
  403f68:	89 04 24             	mov    DWORD PTR [esp],eax
  403f6b:	e8 e0 3e 00 00       	call   407e50 <_strncmp>
  403f70:	85 c0                	test   eax,eax
  403f72:	75 27                	jne    403f9b <_do_select+0x70f>
  403f74:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  403f7a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403f7e:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  403f84:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  403f88:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403f8e:	89 04 24             	mov    DWORD PTR [esp],eax
  403f91:	e8 0d e0 ff ff       	call   401fa3 <_do_record>
  403f96:	e9 f2 05 00 00       	jmp    40458d <_do_select+0xd01>
  403f9b:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  403fa1:	c7 44 24 08 09 00 00 	mov    DWORD PTR [esp+0x8],0x9
  403fa8:	00 
  403fa9:	c7 44 24 04 82 98 40 	mov    DWORD PTR [esp+0x4],0x409882
  403fb0:	00 
  403fb1:	89 04 24             	mov    DWORD PTR [esp],eax
  403fb4:	e8 97 3e 00 00       	call   407e50 <_strncmp>
  403fb9:	85 c0                	test   eax,eax
  403fbb:	0f 85 24 01 00 00    	jne    4040e5 <_do_select+0x859>
  403fc1:	8d 95 68 ec ff ff    	lea    edx,[ebp-0x1398]
  403fc7:	b8 c8 00 00 00       	mov    eax,0xc8
  403fcc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  403fd0:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  403fd7:	00 
  403fd8:	89 14 24             	mov    DWORD PTR [esp],edx
  403fdb:	e8 50 3e 00 00       	call   407e30 <_memset>
  403fe0:	8d bd 28 ec ff ff    	lea    edi,[ebp-0x13d8]
  403fe6:	fc                   	cld
  403fe7:	ba 00 00 00 00       	mov    edx,0x0
  403fec:	b8 10 00 00 00       	mov    eax,0x10
  403ff1:	89 c1                	mov    ecx,eax
  403ff3:	89 d0                	mov    eax,edx
  403ff5:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  403ff7:	8d bd e8 eb ff ff    	lea    edi,[ebp-0x1418]
  403ffd:	fc                   	cld
  403ffe:	ba 00 00 00 00       	mov    edx,0x0
  404003:	b8 10 00 00 00       	mov    eax,0x10
  404008:	89 c1                	mov    ecx,eax
  40400a:	89 d0                	mov    eax,edx
  40400c:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  40400e:	8d 85 e8 eb ff ff    	lea    eax,[ebp-0x1418]
  404014:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  404018:	8d 85 28 ec ff ff    	lea    eax,[ebp-0x13d8]
  40401e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404022:	c7 44 24 04 66 98 40 	mov    DWORD PTR [esp+0x4],0x409866
  404029:	00 
  40402a:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  404030:	89 04 24             	mov    DWORD PTR [esp],eax
  404033:	e8 88 3e 00 00       	call   407ec0 <_sscanf>
  404038:	8d 85 e8 eb ff ff    	lea    eax,[ebp-0x1418]
  40403e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  404042:	8d 85 28 ec ff ff    	lea    eax,[ebp-0x13d8]
  404048:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40404c:	c7 44 24 04 8c 98 40 	mov    DWORD PTR [esp+0x4],0x40988c
  404053:	00 
  404054:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  404059:	83 c0 40             	add    eax,0x40
  40405c:	89 04 24             	mov    DWORD PTR [esp],eax
  40405f:	e8 4c 3d 00 00       	call   407db0 <_fprintf>
  404064:	8d 85 e8 eb ff ff    	lea    eax,[ebp-0x1418]
  40406a:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40406e:	8d 85 28 ec ff ff    	lea    eax,[ebp-0x13d8]
  404074:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  404078:	c7 44 24 08 72 98 40 	mov    DWORD PTR [esp+0x8],0x409872
  40407f:	00 
  404080:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
  404087:	00 
  404088:	8d 85 68 ec ff ff    	lea    eax,[ebp-0x1398]
  40408e:	89 04 24             	mov    DWORD PTR [esp],eax
  404091:	e8 5a 3c 00 00       	call   407cf0 <_snprintf>
  404096:	8d 85 68 ec ff ff    	lea    eax,[ebp-0x1398]
  40409c:	89 04 24             	mov    DWORD PTR [esp],eax
  40409f:	e8 dc 3d 00 00       	call   407e80 <_strlen>
  4040a4:	89 c2                	mov    edx,eax
  4040a6:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  4040ac:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4040b0:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  4040b6:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4040ba:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  4040c1:	00 
  4040c2:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  4040c6:	8d 85 68 ec ff ff    	lea    eax,[ebp-0x1398]
  4040cc:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4040d0:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  4040d5:	89 04 24             	mov    DWORD PTR [esp],eax
  4040d8:	e8 93 36 00 00       	call   407770 <_sendto@24>
  4040dd:	83 ec 18             	sub    esp,0x18
  4040e0:	e9 a8 04 00 00       	jmp    40458d <_do_select+0xd01>
  4040e5:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  4040eb:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
  4040f2:	00 
  4040f3:	c7 44 24 04 92 98 40 	mov    DWORD PTR [esp+0x4],0x409892
  4040fa:	00 
  4040fb:	89 04 24             	mov    DWORD PTR [esp],eax
  4040fe:	e8 4d 3d 00 00       	call   407e50 <_strncmp>
  404103:	85 c0                	test   eax,eax
  404105:	75 41                	jne    404148 <_do_select+0x8bc>
  404107:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  40410d:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  404111:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  404117:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40411b:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  404122:	00 
  404123:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
  40412a:	00 
  40412b:	c7 44 24 04 bf 96 40 	mov    DWORD PTR [esp+0x4],0x4096bf
  404132:	00 
  404133:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  404138:	89 04 24             	mov    DWORD PTR [esp],eax
  40413b:	e8 30 36 00 00       	call   407770 <_sendto@24>
  404140:	83 ec 18             	sub    esp,0x18
  404143:	e9 45 04 00 00       	jmp    40458d <_do_select+0xd01>
  404148:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  40414e:	c7 44 24 08 03 00 00 	mov    DWORD PTR [esp+0x8],0x3
  404155:	00 
  404156:	c7 44 24 04 97 98 40 	mov    DWORD PTR [esp+0x4],0x409897
  40415d:	00 
  40415e:	89 04 24             	mov    DWORD PTR [esp],eax
  404161:	e8 ea 3c 00 00       	call   407e50 <_strncmp>
  404166:	85 c0                	test   eax,eax
  404168:	75 27                	jne    404191 <_do_select+0x905>
  40416a:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  404170:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404174:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  40417a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40417e:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  404184:	89 04 24             	mov    DWORD PTR [esp],eax
  404187:	e8 b4 e3 ff ff       	call   402540 <_keepalive_sendto>
  40418c:	e9 fc 03 00 00       	jmp    40458d <_do_select+0xd01>
  404191:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  404197:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
  40419e:	00 
  40419f:	c7 44 24 04 99 90 40 	mov    DWORD PTR [esp+0x4],0x409099
  4041a6:	00 
  4041a7:	89 04 24             	mov    DWORD PTR [esp],eax
  4041aa:	e8 a1 3c 00 00       	call   407e50 <_strncmp>
  4041af:	85 c0                	test   eax,eax
  4041b1:	75 46                	jne    4041f9 <_do_select+0x96d>
  4041b3:	e8 90 24 00 00       	call   406648 <_goipka_init>
  4041b8:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  4041be:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4041c2:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  4041c8:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4041cc:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  4041d3:	00 
  4041d4:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
  4041db:	00 
  4041dc:	c7 44 24 04 bf 96 40 	mov    DWORD PTR [esp+0x4],0x4096bf
  4041e3:	00 
  4041e4:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  4041e9:	89 04 24             	mov    DWORD PTR [esp],eax
  4041ec:	e8 7f 35 00 00       	call   407770 <_sendto@24>
  4041f1:	83 ec 18             	sub    esp,0x18
  4041f4:	e9 94 03 00 00       	jmp    40458d <_do_select+0xd01>
  4041f9:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  4041ff:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
  404206:	00 
  404207:	c7 44 24 04 9b 98 40 	mov    DWORD PTR [esp+0x4],0x40989b
  40420e:	00 
  40420f:	89 04 24             	mov    DWORD PTR [esp],eax
  404212:	e8 39 3c 00 00       	call   407e50 <_strncmp>
  404217:	85 c0                	test   eax,eax
  404219:	0f 85 16 01 00 00    	jne    404335 <_do_select+0xaa9>
  40421f:	8d 85 e4 eb ff ff    	lea    eax,[ebp-0x141c]
  404225:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  404229:	8d 85 00 f0 ff ff    	lea    eax,[ebp-0x1000]
  40422f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404233:	c7 44 24 04 a1 98 40 	mov    DWORD PTR [esp+0x4],0x4098a1
  40423a:	00 
  40423b:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  404241:	89 04 24             	mov    DWORD PTR [esp],eax
  404244:	e8 77 3c 00 00       	call   407ec0 <_sscanf>
  404249:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  40424f:	ff 00                	inc    DWORD PTR [eax]
  404251:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  404257:	80 38 20             	cmp    BYTE PTR [eax],0x20
  40425a:	74 02                	je     40425e <_do_select+0x9d2>
  40425c:	eb eb                	jmp    404249 <_do_select+0x9bd>
  40425e:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  404264:	c6 00 00             	mov    BYTE PTR [eax],0x0
  404267:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  40426d:	ff 00                	inc    DWORD PTR [eax]
  40426f:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  404275:	ff 00                	inc    DWORD PTR [eax]
  404277:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  40427d:	80 38 20             	cmp    BYTE PTR [eax],0x20
  404280:	74 02                	je     404284 <_do_select+0x9f8>
  404282:	eb eb                	jmp    40426f <_do_select+0x9e3>
  404284:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  40428a:	c6 00 00             	mov    BYTE PTR [eax],0x0
  40428d:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  404293:	ff 00                	inc    DWORD PTR [eax]
  404295:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  40429b:	89 85 e0 eb ff ff    	mov    DWORD PTR [ebp-0x1420],eax
  4042a1:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  4042a7:	ff 00                	inc    DWORD PTR [eax]
  4042a9:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  4042af:	80 38 20             	cmp    BYTE PTR [eax],0x20
  4042b2:	74 02                	je     4042b6 <_do_select+0xa2a>
  4042b4:	eb eb                	jmp    4042a1 <_do_select+0xa15>
  4042b6:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  4042bc:	c6 00 00             	mov    BYTE PTR [eax],0x0
  4042bf:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  4042c5:	ff 00                	inc    DWORD PTR [eax]
  4042c7:	8b 85 e4 eb ff ff    	mov    eax,DWORD PTR [ebp-0x141c]
  4042cd:	98                   	cwde
  4042ce:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4042d2:	8b 85 e0 eb ff ff    	mov    eax,DWORD PTR [ebp-0x1420]
  4042d8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4042dc:	8b 85 00 f0 ff ff    	mov    eax,DWORD PTR [ebp-0x1000]
  4042e2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4042e6:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  4042ec:	89 04 24             	mov    DWORD PTR [esp],eax
  4042ef:	e8 6d f4 ff ff       	call   403761 <_start_phplist>
  4042f4:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  4042fa:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4042fe:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  404304:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  404308:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  40430f:	00 
  404310:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
  404317:	00 
  404318:	c7 44 24 04 bf 96 40 	mov    DWORD PTR [esp+0x4],0x4096bf
  40431f:	00 
  404320:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  404325:	89 04 24             	mov    DWORD PTR [esp],eax
  404328:	e8 43 34 00 00       	call   407770 <_sendto@24>
  40432d:	83 ec 18             	sub    esp,0x18
  404330:	e9 58 02 00 00       	jmp    40458d <_do_select+0xd01>
  404335:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  40433b:	89 d0                	mov    eax,edx
  40433d:	c1 e0 02             	shl    eax,0x2
  404340:	01 d0                	add    eax,edx
  404342:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404349:	01 d0                	add    eax,edx
  40434b:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  404352:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  404355:	8b 84 02 b8 00 00 00 	mov    eax,DWORD PTR [edx+eax*1+0xb8]
  40435c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404360:	8b 85 d0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x230]
  404366:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40436a:	c7 04 24 b4 98 40 00 	mov    DWORD PTR [esp],0x4098b4
  404371:	e8 2a 3b 00 00       	call   407ea0 <_printf>
  404376:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  40437c:	80 38 20             	cmp    BYTE PTR [eax],0x20
  40437f:	74 15                	je     404396 <_do_select+0xb0a>
  404381:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  404387:	80 38 3a             	cmp    BYTE PTR [eax],0x3a
  40438a:	74 0a                	je     404396 <_do_select+0xb0a>
  40438c:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  404392:	ff 00                	inc    DWORD PTR [eax]
  404394:	eb e0                	jmp    404376 <_do_select+0xaea>
  404396:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  40439c:	ff 00                	inc    DWORD PTR [eax]
  40439e:	8d 85 00 f0 ff ff    	lea    eax,[ebp-0x1000]
  4043a4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4043a8:	c7 44 24 04 c5 98 40 	mov    DWORD PTR [esp+0x4],0x4098c5
  4043af:	00 
  4043b0:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  4043b6:	89 04 24             	mov    DWORD PTR [esp],eax
  4043b9:	e8 02 3b 00 00       	call   407ec0 <_sscanf>
  4043be:	c7 85 d0 fd ff ff 00 	mov    DWORD PTR [ebp-0x230],0x0
  4043c5:	00 00 00 
  4043c8:	8b 85 d0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x230]
  4043ce:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
  4043d1:	7d 62                	jge    404435 <_do_select+0xba9>
  4043d3:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  4043d9:	89 d0                	mov    eax,edx
  4043db:	c1 e0 02             	shl    eax,0x2
  4043de:	01 d0                	add    eax,edx
  4043e0:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4043e7:	01 d0                	add    eax,edx
  4043e9:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  4043f0:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4043f3:	83 bc 02 9c 00 00 00 	cmp    DWORD PTR [edx+eax*1+0x9c],0xffffffff
  4043fa:	ff 
  4043fb:	74 2e                	je     40442b <_do_select+0xb9f>
  4043fd:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  404403:	89 d0                	mov    eax,edx
  404405:	c1 e0 02             	shl    eax,0x2
  404408:	01 d0                	add    eax,edx
  40440a:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404411:	01 d0                	add    eax,edx
  404413:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  40441a:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  40441d:	8b 44 02 48          	mov    eax,DWORD PTR [edx+eax*1+0x48]
  404421:	3b 85 00 f0 ff ff    	cmp    eax,DWORD PTR [ebp-0x1000]
  404427:	75 02                	jne    40442b <_do_select+0xb9f>
  404429:	eb 0a                	jmp    404435 <_do_select+0xba9>
  40442b:	8d 85 d0 fd ff ff    	lea    eax,[ebp-0x230]
  404431:	ff 00                	inc    DWORD PTR [eax]
  404433:	eb 93                	jmp    4043c8 <_do_select+0xb3c>
  404435:	8b 85 d0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x230]
  40443b:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
  40443e:	7c 6b                	jl     4044ab <_do_select+0xc1f>
  404440:	a1 e0 b0 40 00       	mov    eax,ds:0x40b0e0
  404445:	89 85 e0 eb ff ff    	mov    DWORD PTR [ebp-0x1420],eax
  40444b:	83 bd e0 eb ff ff 00 	cmp    DWORD PTR [ebp-0x1420],0x0
  404452:	0f 84 35 01 00 00    	je     40458d <_do_select+0xd01>
  404458:	8b 85 e0 eb ff ff    	mov    eax,DWORD PTR [ebp-0x1420]
  40445e:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
  404461:	3b 85 00 f0 ff ff    	cmp    eax,DWORD PTR [ebp-0x1000]
  404467:	75 31                	jne    40449a <_do_select+0xc0e>
  404469:	8b 85 c8 fd ff ff    	mov    eax,DWORD PTR [ebp-0x238]
  40446f:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  404473:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  404479:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40447d:	8b 85 00 f0 ff ff    	mov    eax,DWORD PTR [ebp-0x1000]
  404483:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404487:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  40448d:	89 04 24             	mov    DWORD PTR [esp],eax
  404490:	e8 39 f1 ff ff       	call   4035ce <_do_phplist>
  404495:	e9 f3 00 00 00       	jmp    40458d <_do_select+0xd01>
  40449a:	8b 85 e0 eb ff ff    	mov    eax,DWORD PTR [ebp-0x1420]
  4044a0:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  4044a3:	89 85 e0 eb ff ff    	mov    DWORD PTR [ebp-0x1420],eax
  4044a9:	eb a0                	jmp    40444b <_do_select+0xbbf>
  4044ab:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  4044b1:	ff 08                	dec    DWORD PTR [eax]
  4044b3:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  4044b9:	c6 00 00             	mov    BYTE PTR [eax],0x0
  4044bc:	8d 85 04 f0 ff ff    	lea    eax,[ebp-0xffc]
  4044c2:	ff 00                	inc    DWORD PTR [eax]
  4044c4:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  4044ca:	89 d0                	mov    eax,edx
  4044cc:	c1 e0 02             	shl    eax,0x2
  4044cf:	01 d0                	add    eax,edx
  4044d1:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4044d8:	01 d0                	add    eax,edx
  4044da:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
  4044e1:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  4044e4:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  4044ea:	89 84 11 bc 00 00 00 	mov    DWORD PTR [ecx+edx*1+0xbc],eax
  4044f1:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  4044f7:	89 d0                	mov    eax,edx
  4044f9:	c1 e0 02             	shl    eax,0x2
  4044fc:	01 d0                	add    eax,edx
  4044fe:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404505:	01 d0                	add    eax,edx
  404507:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  40450e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  404511:	8b 84 02 bc 00 00 00 	mov    eax,DWORD PTR [edx+eax*1+0xbc]
  404518:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40451c:	c7 04 24 c8 98 40 00 	mov    DWORD PTR [esp],0x4098c8
  404523:	e8 78 39 00 00       	call   407ea0 <_printf>
  404528:	8b 85 04 f0 ff ff    	mov    eax,DWORD PTR [ebp-0xffc]
  40452e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404532:	8d 85 08 f0 ff ff    	lea    eax,[ebp-0xff8]
  404538:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40453c:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  404542:	89 d0                	mov    eax,edx
  404544:	c1 e0 02             	shl    eax,0x2
  404547:	01 d0                	add    eax,edx
  404549:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404550:	01 d0                	add    eax,edx
  404552:	c1 e0 03             	shl    eax,0x3
  404555:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
  404558:	89 04 24             	mov    DWORD PTR [esp],eax
  40455b:	e8 7a ed ff ff       	call   4032da <_goip_handleEvent>
  404560:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  404566:	89 d0                	mov    eax,edx
  404568:	c1 e0 02             	shl    eax,0x2
  40456b:	01 d0                	add    eax,edx
  40456d:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404574:	01 d0                	add    eax,edx
  404576:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
  40457d:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  404580:	8b 85 c4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x23c]
  404586:	89 84 11 b4 00 00 00 	mov    DWORD PTR [ecx+edx*1+0xb4],eax
  40458d:	c7 85 d0 fd ff ff 00 	mov    DWORD PTR [ebp-0x230],0x0
  404594:	00 00 00 
  404597:	8b 85 d0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x230]
  40459d:	3b 45 0c             	cmp    eax,DWORD PTR [ebp+0xc]
  4045a0:	0f 8d cd 00 00 00    	jge    404673 <_do_select+0xde7>
  4045a6:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  4045ac:	89 d0                	mov    eax,edx
  4045ae:	c1 e0 02             	shl    eax,0x2
  4045b1:	01 d0                	add    eax,edx
  4045b3:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4045ba:	01 d0                	add    eax,edx
  4045bc:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  4045c3:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4045c6:	83 bc 02 9c 00 00 00 	cmp    DWORD PTR [edx+eax*1+0x9c],0xffffffff
  4045cd:	ff 
  4045ce:	0f 84 92 00 00 00    	je     404666 <_do_select+0xdda>
  4045d4:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  4045da:	89 d0                	mov    eax,edx
  4045dc:	c1 e0 02             	shl    eax,0x2
  4045df:	01 d0                	add    eax,edx
  4045e1:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4045e8:	01 d0                	add    eax,edx
  4045ea:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  4045f1:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4045f4:	8b 84 02 b4 00 00 00 	mov    eax,DWORD PTR [edx+eax*1+0xb4]
  4045fb:	83 c0 05             	add    eax,0x5
  4045fe:	3b 85 c4 fd ff ff    	cmp    eax,DWORD PTR [ebp-0x23c]
  404604:	7d 60                	jge    404666 <_do_select+0xdda>
  404606:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
  404609:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40460d:	c7 44 24 04 b7 96 40 	mov    DWORD PTR [esp+0x4],0x4096b7
  404614:	00 
  404615:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  40461b:	89 d0                	mov    eax,edx
  40461d:	c1 e0 02             	shl    eax,0x2
  404620:	01 d0                	add    eax,edx
  404622:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404629:	01 d0                	add    eax,edx
  40462b:	c1 e0 03             	shl    eax,0x3
  40462e:	03 45 08             	add    eax,DWORD PTR [ebp+0x8]
  404631:	89 04 24             	mov    DWORD PTR [esp],eax
  404634:	e8 a1 ec ff ff       	call   4032da <_goip_handleEvent>
  404639:	8b 95 d0 fd ff ff    	mov    edx,DWORD PTR [ebp-0x230]
  40463f:	89 d0                	mov    eax,edx
  404641:	c1 e0 02             	shl    eax,0x2
  404644:	01 d0                	add    eax,edx
  404646:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  40464d:	01 d0                	add    eax,edx
  40464f:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
  404656:	8b 55 08             	mov    edx,DWORD PTR [ebp+0x8]
  404659:	8b 85 c4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x23c]
  40465f:	89 84 11 b4 00 00 00 	mov    DWORD PTR [ecx+edx*1+0xb4],eax
  404666:	8d 85 d0 fd ff ff    	lea    eax,[ebp-0x230]
  40466c:	ff 00                	inc    DWORD PTR [eax]
  40466e:	e9 24 ff ff ff       	jmp    404597 <_do_select+0xd0b>
  404673:	e8 a0 1d 00 00       	call   406418 <_goipka_timeout>
  404678:	e9 a5 f2 ff ff       	jmp    403922 <_do_select+0x96>
  40467d:	8b 85 dc eb ff ff    	mov    eax,DWORD PTR [ebp-0x1424]
  404683:	8b 7d fc             	mov    edi,DWORD PTR [ebp-0x4]
  404686:	c9                   	leave
  404687:	c3                   	ret

00404688 <_calloc_tel>:
  404688:	55                   	push   ebp
  404689:	89 e5                	mov    ebp,esp
  40468b:	57                   	push   edi
  40468c:	56                   	push   esi
  40468d:	53                   	push   ebx
  40468e:	81 ec fc 0d 00 00    	sub    esp,0xdfc
  404694:	c7 85 24 f2 ff ff 00 	mov    DWORD PTR [ebp-0xddc],0x0
  40469b:	00 00 00 
  40469e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4046a1:	89 04 24             	mov    DWORD PTR [esp],eax
  4046a4:	e8 77 30 00 00       	call   407720 <_mysql_store_result@4>
  4046a9:	83 ec 04             	sub    esp,0x4
  4046ac:	89 85 30 f2 ff ff    	mov    DWORD PTR [ebp-0xdd0],eax
  4046b2:	8b 85 30 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd0]
  4046b8:	89 04 24             	mov    DWORD PTR [esp],eax
  4046bb:	e8 a0 30 00 00       	call   407760 <_mysql_num_rows@4>
  4046c0:	83 ec 04             	sub    esp,0x4
  4046c3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4046c7:	c7 04 24 d1 98 40 00 	mov    DWORD PTR [esp],0x4098d1
  4046ce:	e8 cd 37 00 00       	call   407ea0 <_printf>
  4046d3:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  4046da:	00 
  4046db:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  4046e2:	00 
  4046e3:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  4046e9:	89 04 24             	mov    DWORD PTR [esp],eax
  4046ec:	e8 3f 37 00 00       	call   407e30 <_memset>
  4046f1:	8b 85 30 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd0]
  4046f7:	89 04 24             	mov    DWORD PTR [esp],eax
  4046fa:	e8 31 30 00 00       	call   407730 <_mysql_fetch_row@4>
  4046ff:	83 ec 04             	sub    esp,0x4
  404702:	89 85 2c f2 ff ff    	mov    DWORD PTR [ebp-0xdd4],eax
  404708:	83 bd 2c f2 ff ff 00 	cmp    DWORD PTR [ebp-0xdd4],0x0
  40470f:	0f 84 29 04 00 00    	je     404b3e <_calloc_tel+0x4b6>
  404715:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  40471b:	83 c0 04             	add    eax,0x4
  40471e:	83 38 00             	cmp    DWORD PTR [eax],0x0
  404721:	74 ce                	je     4046f1 <_calloc_tel+0x69>
  404723:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  404729:	83 c0 04             	add    eax,0x4
  40472c:	8b 00                	mov    eax,DWORD PTR [eax]
  40472e:	80 38 00             	cmp    BYTE PTR [eax],0x0
  404731:	75 02                	jne    404735 <_calloc_tel+0xad>
  404733:	eb bc                	jmp    4046f1 <_calloc_tel+0x69>
  404735:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  40473b:	8b 00                	mov    eax,DWORD PTR [eax]
  40473d:	89 04 24             	mov    DWORD PTR [esp],eax
  404740:	e8 1b 37 00 00       	call   407e60 <_atoi>
  404745:	48                   	dec    eax
  404746:	89 85 28 f2 ff ff    	mov    DWORD PTR [ebp-0xdd8],eax
  40474c:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404752:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404759:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  40475c:	83 3c 02 00          	cmp    DWORD PTR [edx+eax*1],0x0
  404760:	74 4a                	je     4047ac <_calloc_tel+0x124>
  404762:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404768:	8d 34 85 00 00 00 00 	lea    esi,[eax*4+0x0]
  40476f:	8b 7d 10             	mov    edi,DWORD PTR [ebp+0x10]
  404772:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404778:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  40477f:	8b 4d 18             	mov    ecx,DWORD PTR [ebp+0x18]
  404782:	8b 9d 2c f2 ff ff    	mov    ebx,DWORD PTR [ebp-0xdd4]
  404788:	83 c3 04             	add    ebx,0x4
  40478b:	8b 04 3e             	mov    eax,DWORD PTR [esi+edi*1]
  40478e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404792:	8b 04 0a             	mov    eax,DWORD PTR [edx+ecx*1]
  404795:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404799:	8b 03                	mov    eax,DWORD PTR [ebx]
  40479b:	89 04 24             	mov    DWORD PTR [esp],eax
  40479e:	e8 ad 36 00 00       	call   407e50 <_strncmp>
  4047a3:	85 c0                	test   eax,eax
  4047a5:	75 05                	jne    4047ac <_calloc_tel+0x124>
  4047a7:	e9 a5 00 00 00       	jmp    404851 <_calloc_tel+0x1c9>
  4047ac:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  4047b2:	83 c0 04             	add    eax,0x4
  4047b5:	8b 00                	mov    eax,DWORD PTR [eax]
  4047b7:	80 38 2b             	cmp    BYTE PTR [eax],0x2b
  4047ba:	0f 84 91 00 00 00    	je     404851 <_calloc_tel+0x1c9>
  4047c0:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  4047c6:	8d 1c 85 00 00 00 00 	lea    ebx,[eax*4+0x0]
  4047cd:	8b 75 0c             	mov    esi,DWORD PTR [ebp+0xc]
  4047d0:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  4047d6:	83 c0 04             	add    eax,0x4
  4047d9:	8b 00                	mov    eax,DWORD PTR [eax]
  4047db:	89 04 24             	mov    DWORD PTR [esp],eax
  4047de:	e8 9d 36 00 00       	call   407e80 <_strlen>
  4047e3:	03 04 33             	add    eax,DWORD PTR [ebx+esi*1]
  4047e6:	40                   	inc    eax
  4047e7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4047eb:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
  4047f2:	e8 29 36 00 00       	call   407e20 <_calloc>
  4047f7:	89 85 34 f2 ff ff    	mov    DWORD PTR [ebp-0xdcc],eax
  4047fd:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  404803:	83 c0 04             	add    eax,0x4
  404806:	8b 00                	mov    eax,DWORD PTR [eax]
  404808:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  40480c:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404812:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404819:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
  40481c:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  40481f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404823:	c7 44 24 04 df 98 40 	mov    DWORD PTR [esp+0x4],0x4098df
  40482a:	00 
  40482b:	8b 85 34 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdcc]
  404831:	89 04 24             	mov    DWORD PTR [esp],eax
  404834:	e8 57 36 00 00       	call   407e90 <_sprintf>
  404839:	8b 85 34 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdcc]
  40483f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404843:	c7 04 24 e4 98 40 00 	mov    DWORD PTR [esp],0x4098e4
  40484a:	e8 51 36 00 00       	call   407ea0 <_printf>
  40484f:	eb 53                	jmp    4048a4 <_calloc_tel+0x21c>
  404851:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404857:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  40485e:	8b 45 18             	mov    eax,DWORD PTR [ebp+0x18]
  404861:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  404864:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404868:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  40486e:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404875:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  404878:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  40487b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40487f:	c7 04 24 f1 98 40 00 	mov    DWORD PTR [esp],0x4098f1
  404886:	e8 15 36 00 00       	call   407ea0 <_printf>
  40488b:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  404891:	83 c0 04             	add    eax,0x4
  404894:	8b 00                	mov    eax,DWORD PTR [eax]
  404896:	89 04 24             	mov    DWORD PTR [esp],eax
  404899:	e8 42 34 00 00       	call   407ce0 <_strdup>
  40489e:	89 85 34 f2 ff ff    	mov    DWORD PTR [ebp-0xdcc],eax
  4048a4:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  4048aa:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4048b1:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  4048b6:	83 3c 02 00          	cmp    DWORD PTR [edx+eax*1],0x0
  4048ba:	74 41                	je     4048fd <_calloc_tel+0x275>
  4048bc:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  4048c2:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4048c9:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  4048ce:	8b 14 02             	mov    edx,DWORD PTR [edx+eax*1]
  4048d1:	8b 85 34 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdcc]
  4048d7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4048db:	8b 42 08             	mov    eax,DWORD PTR [edx+0x8]
  4048de:	89 04 24             	mov    DWORD PTR [esp],eax
  4048e1:	e8 ca 35 00 00       	call   407eb0 <_strcmp>
  4048e6:	85 c0                	test   eax,eax
  4048e8:	75 13                	jne    4048fd <_calloc_tel+0x275>
  4048ea:	8b 85 34 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdcc]
  4048f0:	89 04 24             	mov    DWORD PTR [esp],eax
  4048f3:	e8 d8 35 00 00       	call   407ed0 <_free>
  4048f8:	e9 f4 fd ff ff       	jmp    4046f1 <_calloc_tel+0x69>
  4048fd:	8d 85 24 f2 ff ff    	lea    eax,[ebp-0xddc]
  404903:	ff 00                	inc    DWORD PTR [eax]
  404905:	c7 44 24 04 18 00 00 	mov    DWORD PTR [esp+0x4],0x18
  40490c:	00 
  40490d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [esp],0x1
  404914:	e8 07 35 00 00       	call   407e20 <_calloc>
  404919:	a3 d0 b0 40 00       	mov    ds:0x40b0d0,eax
  40491e:	8b 15 d0 b0 40 00    	mov    edx,DWORD PTR ds:0x40b0d0
  404924:	8b 85 34 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdcc]
  40492a:	89 42 08             	mov    DWORD PTR [edx+0x8],eax
  40492d:	8b 1d d0 b0 40 00    	mov    ebx,DWORD PTR ds:0x40b0d0
  404933:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  404939:	83 c0 08             	add    eax,0x8
  40493c:	8b 00                	mov    eax,DWORD PTR [eax]
  40493e:	89 04 24             	mov    DWORD PTR [esp],eax
  404941:	e8 1a 35 00 00       	call   407e60 <_atoi>
  404946:	89 43 14             	mov    DWORD PTR [ebx+0x14],eax
  404949:	8b 1d d0 b0 40 00    	mov    ebx,DWORD PTR ds:0x40b0d0
  40494f:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  404955:	83 c0 0c             	add    eax,0xc
  404958:	8b 00                	mov    eax,DWORD PTR [eax]
  40495a:	89 04 24             	mov    DWORD PTR [esp],eax
  40495d:	e8 fe 34 00 00       	call   407e60 <_atoi>
  404962:	89 43 10             	mov    DWORD PTR [ebx+0x10],eax
  404965:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  40496b:	8b 00                	mov    eax,DWORD PTR [eax]
  40496d:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
  404971:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  404977:	83 c0 0c             	add    eax,0xc
  40497a:	8b 00                	mov    eax,DWORD PTR [eax]
  40497c:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
  404980:	8b 85 2c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd4]
  404986:	83 c0 08             	add    eax,0x8
  404989:	8b 00                	mov    eax,DWORD PTR [eax]
  40498b:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  40498f:	8b 85 34 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdcc]
  404995:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  404999:	a1 c0 b0 40 00       	mov    eax,ds:0x40b0c0
  40499e:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4049a2:	a1 10 b1 40 00       	mov    eax,ds:0x40b110
  4049a7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4049ab:	c7 44 24 04 04 99 40 	mov    DWORD PTR [esp+0x4],0x409904
  4049b2:	00 
  4049b3:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  4049b9:	89 04 24             	mov    DWORD PTR [esp],eax
  4049bc:	e8 cf 34 00 00       	call   407e90 <_sprintf>
  4049c1:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  4049c7:	89 04 24             	mov    DWORD PTR [esp],eax
  4049ca:	e8 b1 34 00 00       	call   407e80 <_strlen>
  4049cf:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4049d3:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  4049d9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4049dd:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4049e0:	89 04 24             	mov    DWORD PTR [esp],eax
  4049e3:	e8 28 2d 00 00       	call   407710 <_mysql_real_query@12>
  4049e8:	83 ec 0c             	sub    esp,0xc
  4049eb:	89 85 20 f2 ff ff    	mov    DWORD PTR [ebp-0xde0],eax
  4049f1:	83 bd 20 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xde0],0x0
  4049f8:	74 20                	je     404a1a <_calloc_tel+0x392>
  4049fa:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4049fd:	89 04 24             	mov    DWORD PTR [esp],eax
  404a00:	e8 eb 2c 00 00       	call   4076f0 <_mysql_error@4>
  404a05:	83 ec 04             	sub    esp,0x4
  404a08:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404a0c:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  404a13:	e8 88 34 00 00       	call   407ea0 <_printf>
  404a18:	eb 16                	jmp    404a30 <_calloc_tel+0x3a8>
  404a1a:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  404a20:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404a24:	c7 04 24 65 99 40 00 	mov    DWORD PTR [esp],0x409965
  404a2b:	e8 70 34 00 00       	call   407ea0 <_printf>
  404a30:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  404a37:	00 
  404a38:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  404a3f:	00 
  404a40:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  404a46:	89 04 24             	mov    DWORD PTR [esp],eax
  404a49:	e8 e2 33 00 00       	call   407e30 <_memset>
  404a4e:	c7 44 24 08 17 00 00 	mov    DWORD PTR [esp+0x8],0x17
  404a55:	00 
  404a56:	c7 44 24 04 74 99 40 	mov    DWORD PTR [esp+0x4],0x409974
  404a5d:	00 
  404a5e:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  404a61:	89 04 24             	mov    DWORD PTR [esp],eax
  404a64:	e8 a7 2c 00 00       	call   407710 <_mysql_real_query@12>
  404a69:	83 ec 0c             	sub    esp,0xc
  404a6c:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  404a6f:	89 04 24             	mov    DWORD PTR [esp],eax
  404a72:	e8 a9 2c 00 00       	call   407720 <_mysql_store_result@4>
  404a77:	83 ec 04             	sub    esp,0x4
  404a7a:	89 85 1c f2 ff ff    	mov    DWORD PTR [ebp-0xde4],eax
  404a80:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  404a86:	89 04 24             	mov    DWORD PTR [esp],eax
  404a89:	e8 a2 2c 00 00       	call   407730 <_mysql_fetch_row@4>
  404a8e:	83 ec 04             	sub    esp,0x4
  404a91:	89 85 18 f2 ff ff    	mov    DWORD PTR [ebp-0xde8],eax
  404a97:	8b 1d d0 b0 40 00    	mov    ebx,DWORD PTR ds:0x40b0d0
  404a9d:	8b 85 18 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde8]
  404aa3:	8b 00                	mov    eax,DWORD PTR [eax]
  404aa5:	89 04 24             	mov    DWORD PTR [esp],eax
  404aa8:	e8 b3 33 00 00       	call   407e60 <_atoi>
  404aad:	89 43 0c             	mov    DWORD PTR [ebx+0xc],eax
  404ab0:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  404ab6:	89 04 24             	mov    DWORD PTR [esp],eax
  404ab9:	e8 82 2c 00 00       	call   407740 <_mysql_free_result@4>
  404abe:	83 ec 04             	sub    esp,0x4
  404ac1:	8d 85 24 f2 ff ff    	lea    eax,[ebp-0xddc]
  404ac7:	ff 00                	inc    DWORD PTR [eax]
  404ac9:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404acf:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404ad6:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  404adb:	83 3c 02 00          	cmp    DWORD PTR [edx+eax*1],0x0
  404adf:	75 20                	jne    404b01 <_calloc_tel+0x479>
  404ae1:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404ae7:	8d 0c 85 00 00 00 00 	lea    ecx,[eax*4+0x0]
  404aee:	8b 15 00 b1 40 00    	mov    edx,DWORD PTR ds:0x40b100
  404af4:	a1 d0 b0 40 00       	mov    eax,ds:0x40b0d0
  404af9:	89 04 11             	mov    DWORD PTR [ecx+edx*1],eax
  404afc:	e9 f0 fb ff ff       	jmp    4046f1 <_calloc_tel+0x69>
  404b01:	8b 0d d0 b0 40 00    	mov    ecx,DWORD PTR ds:0x40b0d0
  404b07:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404b0d:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  404b14:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  404b19:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  404b1c:	89 01                	mov    DWORD PTR [ecx],eax
  404b1e:	8b 85 28 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd8]
  404b24:	8d 0c 85 00 00 00 00 	lea    ecx,[eax*4+0x0]
  404b2b:	8b 15 00 b1 40 00    	mov    edx,DWORD PTR ds:0x40b100
  404b31:	a1 d0 b0 40 00       	mov    eax,ds:0x40b0d0
  404b36:	89 04 11             	mov    DWORD PTR [ecx+edx*1],eax
  404b39:	e9 b3 fb ff ff       	jmp    4046f1 <_calloc_tel+0x69>
  404b3e:	8b 85 30 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdd0]
  404b44:	89 04 24             	mov    DWORD PTR [esp],eax
  404b47:	e8 f4 2b 00 00       	call   407740 <_mysql_free_result@4>
  404b4c:	83 ec 04             	sub    esp,0x4
  404b4f:	8b 85 24 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xddc]
  404b55:	8d 65 f4             	lea    esp,[ebp-0xc]
  404b58:	5b                   	pop    ebx
  404b59:	5e                   	pop    esi
  404b5a:	5f                   	pop    edi
  404b5b:	5d                   	pop    ebp
  404b5c:	c3                   	ret

00404b5d <_checkcron>:
  404b5d:	55                   	push   ebp
  404b5e:	89 e5                	mov    ebp,esp
  404b60:	56                   	push   esi
  404b61:	53                   	push   ebx
  404b62:	81 ec f0 0e 00 00    	sub    esp,0xef0
  404b68:	c7 45 f4 00 00 00 00 	mov    DWORD PTR [ebp-0xc],0x0
  404b6f:	c7 85 24 f2 ff ff 00 	mov    DWORD PTR [ebp-0xddc],0x0
  404b76:	00 00 00 
  404b79:	c7 85 14 f2 ff ff 05 	mov    DWORD PTR [ebp-0xdec],0x5
  404b80:	00 00 00 
  404b83:	c7 85 f4 f1 ff ff 00 	mov    DWORD PTR [ebp-0xe0c],0x0
  404b8a:	00 00 00 
  404b8d:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404b94:	e8 37 2b 00 00       	call   4076d0 <_mysql_init@4>
  404b99:	83 ec 04             	sub    esp,0x4
  404b9c:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
  404ba3:	00 
  404ba4:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
  404bab:	00 
  404bac:	a1 24 80 40 00       	mov    eax,ds:0x408024
  404bb1:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  404bb5:	a1 20 80 40 00       	mov    eax,ds:0x408020
  404bba:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  404bbe:	a1 1c 80 40 00       	mov    eax,ds:0x40801c
  404bc3:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  404bc7:	a1 18 80 40 00       	mov    eax,ds:0x408018
  404bcc:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404bd0:	a1 14 80 40 00       	mov    eax,ds:0x408014
  404bd5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404bd9:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404be0:	e8 fb 2a 00 00       	call   4076e0 <_mysql_real_connect@32>
  404be5:	83 ec 20             	sub    esp,0x20
  404be8:	85 c0                	test   eax,eax
  404bea:	75 6c                	jne    404c58 <_checkcron+0xfb>
  404bec:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404bf3:	e8 f8 2a 00 00       	call   4076f0 <_mysql_error@4>
  404bf8:	83 ec 04             	sub    esp,0x4
  404bfb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404bff:	c7 04 24 70 91 40 00 	mov    DWORD PTR [esp],0x409170
  404c06:	e8 95 32 00 00       	call   407ea0 <_printf>
  404c0b:	8b 85 14 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdec]
  404c11:	69 c0 e8 03 00 00    	imul   eax,eax,0x3e8
  404c17:	89 04 24             	mov    DWORD PTR [esp],eax
  404c1a:	e8 31 33 00 00       	call   407f50 <_Sleep@4>
  404c1f:	83 ec 04             	sub    esp,0x4
  404c22:	83 bd 14 f2 ff ff 3b 	cmp    DWORD PTR [ebp-0xdec],0x3b
  404c29:	7f 0a                	jg     404c35 <_checkcron+0xd8>
  404c2b:	8d 85 14 f2 ff ff    	lea    eax,[ebp-0xdec]
  404c31:	d1 20                	shl    DWORD PTR [eax],1
  404c33:	eb 0f                	jmp    404c44 <_checkcron+0xe7>
  404c35:	c7 85 60 f1 ff ff 3c 	mov    DWORD PTR [ebp-0xea0],0x3c
  404c3c:	00 00 00 
  404c3f:	e9 c7 17 00 00       	jmp    40640b <_checkcron+0x18ae>
  404c44:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404c4b:	e8 80 2a 00 00       	call   4076d0 <_mysql_init@4>
  404c50:	83 ec 04             	sub    esp,0x4
  404c53:	e9 44 ff ff ff       	jmp    404b9c <_checkcron+0x3f>
  404c58:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  404c5f:	00 
  404c60:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  404c67:	00 
  404c68:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404c6e:	89 04 24             	mov    DWORD PTR [esp],eax
  404c71:	e8 ba 31 00 00       	call   407e30 <_memset>
  404c76:	c7 44 24 04 91 91 40 	mov    DWORD PTR [esp+0x4],0x409191
  404c7d:	00 
  404c7e:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404c84:	89 04 24             	mov    DWORD PTR [esp],eax
  404c87:	e8 e4 31 00 00       	call   407e70 <_strcpy>
  404c8c:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404c92:	89 04 24             	mov    DWORD PTR [esp],eax
  404c95:	e8 e6 31 00 00       	call   407e80 <_strlen>
  404c9a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404c9e:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404ca4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404ca8:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404caf:	e8 5c 2a 00 00       	call   407710 <_mysql_real_query@12>
  404cb4:	83 ec 0c             	sub    esp,0xc
  404cb7:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  404cbd:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  404cc4:	74 0c                	je     404cd2 <_checkcron+0x175>
  404cc6:	c7 04 24 8c 99 40 00 	mov    DWORD PTR [esp],0x40998c
  404ccd:	e8 ce 31 00 00       	call   407ea0 <_printf>
  404cd2:	8d 85 10 f2 ff ff    	lea    eax,[ebp-0xdf0]
  404cd8:	89 04 24             	mov    DWORD PTR [esp],eax
  404cdb:	e8 e0 30 00 00       	call   407dc0 <_time>
  404ce0:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  404ce7:	00 
  404ce8:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  404cef:	00 
  404cf0:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404cf6:	89 04 24             	mov    DWORD PTR [esp],eax
  404cf9:	e8 32 31 00 00       	call   407e30 <_memset>
  404cfe:	8b 85 10 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdf0]
  404d04:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404d08:	c7 44 24 04 9c 99 40 	mov    DWORD PTR [esp+0x4],0x40999c
  404d0f:	00 
  404d10:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404d16:	89 04 24             	mov    DWORD PTR [esp],eax
  404d19:	e8 72 31 00 00       	call   407e90 <_sprintf>
  404d1e:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404d24:	89 04 24             	mov    DWORD PTR [esp],eax
  404d27:	e8 54 31 00 00       	call   407e80 <_strlen>
  404d2c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404d30:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404d36:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404d3a:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404d41:	e8 ca 29 00 00       	call   407710 <_mysql_real_query@12>
  404d46:	83 ec 0c             	sub    esp,0xc
  404d49:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  404d4f:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  404d56:	74 21                	je     404d79 <_checkcron+0x21c>
  404d58:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404d5f:	e8 8c 29 00 00       	call   4076f0 <_mysql_error@4>
  404d64:	83 ec 04             	sub    esp,0x4
  404d67:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404d6b:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  404d72:	e8 29 31 00 00       	call   407ea0 <_printf>
  404d77:	eb 16                	jmp    404d8f <_checkcron+0x232>
  404d79:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404d7f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404d83:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  404d8a:	e8 11 31 00 00       	call   407ea0 <_printf>
  404d8f:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  404d96:	00 
  404d97:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  404d9e:	00 
  404d9f:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404da5:	89 04 24             	mov    DWORD PTR [esp],eax
  404da8:	e8 83 30 00 00       	call   407e30 <_memset>
  404dad:	8b 85 10 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdf0]
  404db3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404db7:	c7 44 24 04 e4 99 40 	mov    DWORD PTR [esp+0x4],0x4099e4
  404dbe:	00 
  404dbf:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404dc5:	89 04 24             	mov    DWORD PTR [esp],eax
  404dc8:	e8 c3 30 00 00       	call   407e90 <_sprintf>
  404dcd:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404dd3:	89 04 24             	mov    DWORD PTR [esp],eax
  404dd6:	e8 a5 30 00 00       	call   407e80 <_strlen>
  404ddb:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404ddf:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404de5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404de9:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404df0:	e8 1b 29 00 00       	call   407710 <_mysql_real_query@12>
  404df5:	83 ec 0c             	sub    esp,0xc
  404df8:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  404dfe:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  404e05:	74 21                	je     404e28 <_checkcron+0x2cb>
  404e07:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404e0e:	e8 dd 28 00 00       	call   4076f0 <_mysql_error@4>
  404e13:	83 ec 04             	sub    esp,0x4
  404e16:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404e1a:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  404e21:	e8 7a 30 00 00       	call   407ea0 <_printf>
  404e26:	eb 16                	jmp    404e3e <_checkcron+0x2e1>
  404e28:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404e2e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404e32:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  404e39:	e8 62 30 00 00       	call   407ea0 <_printf>
  404e3e:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404e45:	e8 d6 28 00 00       	call   407720 <_mysql_store_result@4>
  404e4a:	83 ec 04             	sub    esp,0x4
  404e4d:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
  404e50:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  404e53:	89 04 24             	mov    DWORD PTR [esp],eax
  404e56:	e8 05 29 00 00       	call   407760 <_mysql_num_rows@4>
  404e5b:	83 ec 04             	sub    esp,0x4
  404e5e:	89 85 58 f1 ff ff    	mov    DWORD PTR [ebp-0xea8],eax
  404e64:	89 95 5c f1 ff ff    	mov    DWORD PTR [ebp-0xea4],edx
  404e6a:	83 bd 5c f1 ff ff 00 	cmp    DWORD PTR [ebp-0xea4],0x0
  404e71:	0f 87 3b 01 00 00    	ja     404fb2 <_checkcron+0x455>
  404e77:	83 bd 5c f1 ff ff 00 	cmp    DWORD PTR [ebp-0xea4],0x0
  404e7e:	72 0d                	jb     404e8d <_checkcron+0x330>
  404e80:	83 bd 58 f1 ff ff 00 	cmp    DWORD PTR [ebp-0xea8],0x0
  404e87:	0f 87 25 01 00 00    	ja     404fb2 <_checkcron+0x455>
  404e8d:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  404e90:	89 04 24             	mov    DWORD PTR [esp],eax
  404e93:	e8 a8 28 00 00       	call   407740 <_mysql_free_result@4>
  404e98:	83 ec 04             	sub    esp,0x4
  404e9b:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  404ea2:	00 
  404ea3:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  404eaa:	00 
  404eab:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404eb1:	89 04 24             	mov    DWORD PTR [esp],eax
  404eb4:	e8 77 2f 00 00       	call   407e30 <_memset>
  404eb9:	c7 44 24 04 bc 9a 40 	mov    DWORD PTR [esp+0x4],0x409abc
  404ec0:	00 
  404ec1:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404ec7:	89 04 24             	mov    DWORD PTR [esp],eax
  404eca:	e8 c1 2f 00 00       	call   407e90 <_sprintf>
  404ecf:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404ed5:	89 04 24             	mov    DWORD PTR [esp],eax
  404ed8:	e8 a3 2f 00 00       	call   407e80 <_strlen>
  404edd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  404ee1:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404ee7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404eeb:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404ef2:	e8 19 28 00 00       	call   407710 <_mysql_real_query@12>
  404ef7:	83 ec 0c             	sub    esp,0xc
  404efa:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  404f00:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  404f07:	74 21                	je     404f2a <_checkcron+0x3cd>
  404f09:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404f10:	e8 db 27 00 00       	call   4076f0 <_mysql_error@4>
  404f15:	83 ec 04             	sub    esp,0x4
  404f18:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404f1c:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  404f23:	e8 78 2f 00 00       	call   407ea0 <_printf>
  404f28:	eb 16                	jmp    404f40 <_checkcron+0x3e3>
  404f2a:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  404f30:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404f34:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  404f3b:	e8 60 2f 00 00       	call   407ea0 <_printf>
  404f40:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404f47:	e8 d4 27 00 00       	call   407720 <_mysql_store_result@4>
  404f4c:	83 ec 04             	sub    esp,0x4
  404f4f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
  404f52:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  404f55:	89 04 24             	mov    DWORD PTR [esp],eax
  404f58:	e8 03 28 00 00       	call   407760 <_mysql_num_rows@4>
  404f5d:	83 ec 04             	sub    esp,0x4
  404f60:	89 85 20 f2 ff ff    	mov    DWORD PTR [ebp-0xde0],eax
  404f66:	8b 85 20 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde0]
  404f6c:	85 c0                	test   eax,eax
  404f6e:	7f 2c                	jg     404f9c <_checkcron+0x43f>
  404f70:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  404f73:	89 04 24             	mov    DWORD PTR [esp],eax
  404f76:	e8 c5 27 00 00       	call   407740 <_mysql_free_result@4>
  404f7b:	83 ec 04             	sub    esp,0x4
  404f7e:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404f85:	e8 76 27 00 00       	call   407700 <_mysql_close@4>
  404f8a:	83 ec 04             	sub    esp,0x4
  404f8d:	c7 85 60 f1 ff ff 10 	mov    DWORD PTR [ebp-0xea0],0xe10
  404f94:	0e 00 00 
  404f97:	e9 6f 14 00 00       	jmp    40640b <_checkcron+0x18ae>
  404f9c:	8b 85 20 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde0]
  404fa2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  404fa6:	c7 04 24 80 9b 40 00 	mov    DWORD PTR [esp],0x409b80
  404fad:	e8 ee 2e 00 00       	call   407ea0 <_printf>
  404fb2:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  404fb5:	89 04 24             	mov    DWORD PTR [esp],eax
  404fb8:	e8 73 27 00 00       	call   407730 <_mysql_fetch_row@4>
  404fbd:	83 ec 04             	sub    esp,0x4
  404fc0:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
  404fc3:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  404fc6:	83 c0 18             	add    eax,0x18
  404fc9:	8b 00                	mov    eax,DWORD PTR [eax]
  404fcb:	89 04 24             	mov    DWORD PTR [esp],eax
  404fce:	e8 8d 2e 00 00       	call   407e60 <_atoi>
  404fd3:	89 85 f0 f1 ff ff    	mov    DWORD PTR [ebp-0xe10],eax
  404fd9:	8b 85 f0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe10]
  404fdf:	3b 85 10 f2 ff ff    	cmp    eax,DWORD PTR [ebp-0xdf0]
  404fe5:	7e 36                	jle    40501d <_checkcron+0x4c0>
  404fe7:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  404fea:	89 04 24             	mov    DWORD PTR [esp],eax
  404fed:	e8 4e 27 00 00       	call   407740 <_mysql_free_result@4>
  404ff2:	83 ec 04             	sub    esp,0x4
  404ff5:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  404ffc:	e8 ff 26 00 00       	call   407700 <_mysql_close@4>
  405001:	83 ec 04             	sub    esp,0x4
  405004:	8b 95 10 f2 ff ff    	mov    edx,DWORD PTR [ebp-0xdf0]
  40500a:	8b 85 f0 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe10]
  405010:	29 d0                	sub    eax,edx
  405012:	89 85 60 f1 ff ff    	mov    DWORD PTR [ebp-0xea0],eax
  405018:	e9 ee 13 00 00       	jmp    40640b <_checkcron+0x18ae>
  40501d:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  405024:	00 
  405025:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  40502c:	00 
  40502d:	c7 04 24 f0 b4 40 00 	mov    DWORD PTR [esp],0x40b4f0
  405034:	e8 f7 2d 00 00       	call   407e30 <_memset>
  405039:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40503c:	83 c0 14             	add    eax,0x14
  40503f:	8b 00                	mov    eax,DWORD PTR [eax]
  405041:	89 44 24 1c          	mov    DWORD PTR [esp+0x1c],eax
  405045:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405048:	83 c0 10             	add    eax,0x10
  40504b:	8b 00                	mov    eax,DWORD PTR [eax]
  40504d:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
  405051:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405054:	83 c0 0c             	add    eax,0xc
  405057:	8b 00                	mov    eax,DWORD PTR [eax]
  405059:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  40505d:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405060:	83 c0 08             	add    eax,0x8
  405063:	8b 00                	mov    eax,DWORD PTR [eax]
  405065:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  405069:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40506c:	83 c0 04             	add    eax,0x4
  40506f:	8b 00                	mov    eax,DWORD PTR [eax]
  405071:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  405075:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405078:	8b 00                	mov    eax,DWORD PTR [eax]
  40507a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40507e:	c7 44 24 04 88 9b 40 	mov    DWORD PTR [esp+0x4],0x409b88
  405085:	00 
  405086:	c7 04 24 f0 b4 40 00 	mov    DWORD PTR [esp],0x40b4f0
  40508d:	e8 fe 2d 00 00       	call   407e90 <_sprintf>
  405092:	c7 04 24 f0 b4 40 00 	mov    DWORD PTR [esp],0x40b4f0
  405099:	e8 f2 c1 ff ff       	call   401290 <_WriteToLog>
  40509e:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4050a1:	8b 00                	mov    eax,DWORD PTR [eax]
  4050a3:	89 04 24             	mov    DWORD PTR [esp],eax
  4050a6:	e8 b5 2d 00 00       	call   407e60 <_atoi>
  4050ab:	a3 10 b1 40 00       	mov    ds:0x40b110,eax
  4050b0:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4050b3:	83 c0 14             	add    eax,0x14
  4050b6:	8b 00                	mov    eax,DWORD PTR [eax]
  4050b8:	89 44 24 18          	mov    DWORD PTR [esp+0x18],eax
  4050bc:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4050bf:	83 c0 10             	add    eax,0x10
  4050c2:	8b 00                	mov    eax,DWORD PTR [eax]
  4050c4:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4050c8:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4050cb:	83 c0 0c             	add    eax,0xc
  4050ce:	8b 00                	mov    eax,DWORD PTR [eax]
  4050d0:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4050d4:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4050d7:	83 c0 08             	add    eax,0x8
  4050da:	8b 00                	mov    eax,DWORD PTR [eax]
  4050dc:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4050e0:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4050e3:	83 c0 04             	add    eax,0x4
  4050e6:	8b 00                	mov    eax,DWORD PTR [eax]
  4050e8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4050ec:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4050ef:	8b 00                	mov    eax,DWORD PTR [eax]
  4050f1:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4050f5:	c7 04 24 d8 9b 40 00 	mov    DWORD PTR [esp],0x409bd8
  4050fc:	e8 9f 2d 00 00       	call   407ea0 <_printf>
  405101:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405104:	83 c0 04             	add    eax,0x4
  405107:	8b 00                	mov    eax,DWORD PTR [eax]
  405109:	89 04 24             	mov    DWORD PTR [esp],eax
  40510c:	e8 4f 2d 00 00       	call   407e60 <_atoi>
  405111:	a3 c0 b0 40 00       	mov    ds:0x40b0c0,eax
  405116:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  40511d:	00 
  40511e:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  405125:	00 
  405126:	c7 04 24 f0 b4 40 00 	mov    DWORD PTR [esp],0x40b4f0
  40512d:	e8 fe 2c 00 00       	call   407e30 <_memset>
  405132:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405135:	83 c0 14             	add    eax,0x14
  405138:	8b 00                	mov    eax,DWORD PTR [eax]
  40513a:	89 04 24             	mov    DWORD PTR [esp],eax
  40513d:	e8 3e 2d 00 00       	call   407e80 <_strlen>
  405142:	a3 f0 b0 40 00       	mov    ds:0x40b0f0,eax
  405147:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  40514e:	00 
  40514f:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405152:	83 c0 14             	add    eax,0x14
  405155:	8b 00                	mov    eax,DWORD PTR [eax]
  405157:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40515b:	c7 04 24 f0 b4 40 00 	mov    DWORD PTR [esp],0x40b4f0
  405162:	e8 d9 2c 00 00       	call   407e40 <_strncpy>
  405167:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  40516e:	00 
  40516f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  405176:	00 
  405177:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40517d:	89 04 24             	mov    DWORD PTR [esp],eax
  405180:	e8 ab 2c 00 00       	call   407e30 <_memset>
  405185:	c7 44 24 04 20 9c 40 	mov    DWORD PTR [esp+0x4],0x409c20
  40518c:	00 
  40518d:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405193:	89 04 24             	mov    DWORD PTR [esp],eax
  405196:	e8 d5 2c 00 00       	call   407e70 <_strcpy>
  40519b:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4051a1:	89 04 24             	mov    DWORD PTR [esp],eax
  4051a4:	e8 d7 2c 00 00       	call   407e80 <_strlen>
  4051a9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4051ad:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4051b3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4051b7:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4051be:	e8 4d 25 00 00       	call   407710 <_mysql_real_query@12>
  4051c3:	83 ec 0c             	sub    esp,0xc
  4051c6:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  4051cc:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  4051d3:	74 21                	je     4051f6 <_checkcron+0x699>
  4051d5:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4051dc:	e8 0f 25 00 00       	call   4076f0 <_mysql_error@4>
  4051e1:	83 ec 04             	sub    esp,0x4
  4051e4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4051e8:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  4051ef:	e8 ac 2c 00 00       	call   407ea0 <_printf>
  4051f4:	eb 16                	jmp    40520c <_checkcron+0x6af>
  4051f6:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4051fc:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405200:	c7 04 24 65 99 40 00 	mov    DWORD PTR [esp],0x409965
  405207:	e8 94 2c 00 00       	call   407ea0 <_printf>
  40520c:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405213:	e8 08 25 00 00       	call   407720 <_mysql_store_result@4>
  405218:	83 ec 04             	sub    esp,0x4
  40521b:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
  40521e:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
  405221:	89 04 24             	mov    DWORD PTR [esp],eax
  405224:	e8 37 25 00 00       	call   407760 <_mysql_num_rows@4>
  405229:	83 ec 04             	sub    esp,0x4
  40522c:	89 85 08 f2 ff ff    	mov    DWORD PTR [ebp-0xdf8],eax
  405232:	89 95 0c f2 ff ff    	mov    DWORD PTR [ebp-0xdf4],edx
  405238:	8b 85 08 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdf8]
  40523e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405242:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
  405249:	e8 d2 2b 00 00       	call   407e20 <_calloc>
  40524e:	89 85 04 f2 ff ff    	mov    DWORD PTR [ebp-0xdfc],eax
  405254:	8b 85 08 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdf8]
  40525a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40525e:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
  405265:	e8 b6 2b 00 00       	call   407e20 <_calloc>
  40526a:	89 85 00 f2 ff ff    	mov    DWORD PTR [ebp-0xe00],eax
  405270:	8b 85 08 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdf8]
  405276:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40527a:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
  405281:	e8 9a 2b 00 00       	call   407e20 <_calloc>
  405286:	89 85 fc f1 ff ff    	mov    DWORD PTR [ebp-0xe04],eax
  40528c:	8b 85 08 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdf8]
  405292:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405296:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
  40529d:	e8 7e 2b 00 00       	call   407e20 <_calloc>
  4052a2:	89 85 f8 f1 ff ff    	mov    DWORD PTR [ebp-0xe08],eax
  4052a8:	c7 85 1c f2 ff ff 00 	mov    DWORD PTR [ebp-0xde4],0x0
  4052af:	00 00 00 
  4052b2:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
  4052b5:	89 04 24             	mov    DWORD PTR [esp],eax
  4052b8:	e8 73 24 00 00       	call   407730 <_mysql_fetch_row@4>
  4052bd:	83 ec 04             	sub    esp,0x4
  4052c0:	89 45 e4             	mov    DWORD PTR [ebp-0x1c],eax
  4052c3:	83 7d e4 00          	cmp    DWORD PTR [ebp-0x1c],0x0
  4052c7:	0f 84 4f 01 00 00    	je     40541c <_checkcron+0x8bf>
  4052cd:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
  4052d0:	83 c0 04             	add    eax,0x4
  4052d3:	8b 00                	mov    eax,DWORD PTR [eax]
  4052d5:	89 04 24             	mov    DWORD PTR [esp],eax
  4052d8:	e8 03 2a 00 00       	call   407ce0 <_strdup>
  4052dd:	89 c1                	mov    ecx,eax
  4052df:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  4052e5:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4052ec:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  4052f2:	89 0c 02             	mov    DWORD PTR [edx+eax*1],ecx
  4052f5:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  4052fb:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405302:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  405308:	83 3c 02 00          	cmp    DWORD PTR [edx+eax*1],0x0
  40530c:	75 0c                	jne    40531a <_checkcron+0x7bd>
  40530e:	c7 04 24 4d 9c 40 00 	mov    DWORD PTR [esp],0x409c4d
  405315:	e8 86 2b 00 00       	call   407ea0 <_printf>
  40531a:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  405320:	8d 1c 85 00 00 00 00 	lea    ebx,[eax*4+0x0]
  405327:	8b b5 04 f2 ff ff    	mov    esi,DWORD PTR [ebp-0xdfc]
  40532d:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
  405330:	83 c0 04             	add    eax,0x4
  405333:	8b 00                	mov    eax,DWORD PTR [eax]
  405335:	89 04 24             	mov    DWORD PTR [esp],eax
  405338:	e8 43 2b 00 00       	call   407e80 <_strlen>
  40533d:	89 04 33             	mov    DWORD PTR [ebx+esi*1],eax
  405340:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
  405343:	83 c0 08             	add    eax,0x8
  405346:	8b 00                	mov    eax,DWORD PTR [eax]
  405348:	89 04 24             	mov    DWORD PTR [esp],eax
  40534b:	e8 90 29 00 00       	call   407ce0 <_strdup>
  405350:	89 c1                	mov    ecx,eax
  405352:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  405358:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  40535f:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  405365:	89 0c 02             	mov    DWORD PTR [edx+eax*1],ecx
  405368:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  40536e:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405375:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  40537b:	83 3c 02 00          	cmp    DWORD PTR [edx+eax*1],0x0
  40537f:	75 0c                	jne    40538d <_checkcron+0x830>
  405381:	c7 04 24 4d 9c 40 00 	mov    DWORD PTR [esp],0x409c4d
  405388:	e8 13 2b 00 00       	call   407ea0 <_printf>
  40538d:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  405393:	8d 1c 85 00 00 00 00 	lea    ebx,[eax*4+0x0]
  40539a:	8b b5 00 f2 ff ff    	mov    esi,DWORD PTR [ebp-0xe00]
  4053a0:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
  4053a3:	83 c0 08             	add    eax,0x8
  4053a6:	8b 00                	mov    eax,DWORD PTR [eax]
  4053a8:	89 04 24             	mov    DWORD PTR [esp],eax
  4053ab:	e8 d0 2a 00 00       	call   407e80 <_strlen>
  4053b0:	89 04 33             	mov    DWORD PTR [ebx+esi*1],eax
  4053b3:	8b 45 e4             	mov    eax,DWORD PTR [ebp-0x1c]
  4053b6:	8b 00                	mov    eax,DWORD PTR [eax]
  4053b8:	89 04 24             	mov    DWORD PTR [esp],eax
  4053bb:	e8 a0 2a 00 00       	call   407e60 <_atoi>
  4053c0:	a3 10 b0 40 00       	mov    ds:0x40b010,eax
  4053c5:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  4053cb:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4053d2:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  4053d8:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  4053db:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4053df:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  4053e5:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4053ec:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  4053f2:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  4053f5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4053f9:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  4053ff:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405403:	c7 04 24 58 9c 40 00 	mov    DWORD PTR [esp],0x409c58
  40540a:	e8 91 2a 00 00       	call   407ea0 <_printf>
  40540f:	8d 85 1c f2 ff ff    	lea    eax,[ebp-0xde4]
  405415:	ff 00                	inc    DWORD PTR [eax]
  405417:	e9 96 fe ff ff       	jmp    4052b2 <_checkcron+0x755>
  40541c:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
  40541f:	89 04 24             	mov    DWORD PTR [esp],eax
  405422:	e8 19 23 00 00       	call   407740 <_mysql_free_result@4>
  405427:	83 ec 04             	sub    esp,0x4
  40542a:	a1 10 b0 40 00       	mov    eax,ds:0x40b010
  40542f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405433:	c7 04 24 83 9c 40 00 	mov    DWORD PTR [esp],0x409c83
  40543a:	e8 61 2a 00 00       	call   407ea0 <_printf>
  40543f:	a1 10 b0 40 00       	mov    eax,ds:0x40b010
  405444:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405448:	c7 04 24 04 00 00 00 	mov    DWORD PTR [esp],0x4
  40544f:	e8 cc 29 00 00       	call   407e20 <_calloc>
  405454:	a3 00 b1 40 00       	mov    ds:0x40b100,eax
  405459:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40545c:	83 c0 28             	add    eax,0x28
  40545f:	8b 00                	mov    eax,DWORD PTR [eax]
  405461:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405465:	c7 04 24 93 9c 40 00 	mov    DWORD PTR [esp],0x409c93
  40546c:	e8 3f 2a 00 00       	call   407eb0 <_strcmp>
  405471:	85 c0                	test   eax,eax
  405473:	0f 85 0c 01 00 00    	jne    405585 <_checkcron+0xa28>
  405479:	c7 04 24 95 9c 40 00 	mov    DWORD PTR [esp],0x409c95
  405480:	e8 1b 2a 00 00       	call   407ea0 <_printf>
  405485:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  40548c:	00 
  40548d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  405494:	00 
  405495:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40549b:	89 04 24             	mov    DWORD PTR [esp],eax
  40549e:	e8 8d 29 00 00       	call   407e30 <_memset>
  4054a3:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4054a6:	8b 00                	mov    eax,DWORD PTR [eax]
  4054a8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4054ac:	c7 44 24 04 9c 9c 40 	mov    DWORD PTR [esp+0x4],0x409c9c
  4054b3:	00 
  4054b4:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4054ba:	89 04 24             	mov    DWORD PTR [esp],eax
  4054bd:	e8 ce 29 00 00       	call   407e90 <_sprintf>
  4054c2:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4054c8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4054cc:	c7 04 24 fa 9c 40 00 	mov    DWORD PTR [esp],0x409cfa
  4054d3:	e8 c8 29 00 00       	call   407ea0 <_printf>
  4054d8:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4054de:	89 04 24             	mov    DWORD PTR [esp],eax
  4054e1:	e8 9a 29 00 00       	call   407e80 <_strlen>
  4054e6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4054ea:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4054f0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4054f4:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4054fb:	e8 10 22 00 00       	call   407710 <_mysql_real_query@12>
  405500:	83 ec 0c             	sub    esp,0xc
  405503:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  405509:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  405510:	74 21                	je     405533 <_checkcron+0x9d6>
  405512:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405519:	e8 d2 21 00 00       	call   4076f0 <_mysql_error@4>
  40551e:	83 ec 04             	sub    esp,0x4
  405521:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405525:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  40552c:	e8 6f 29 00 00       	call   407ea0 <_printf>
  405531:	eb 16                	jmp    405549 <_checkcron+0x9ec>
  405533:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405539:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40553d:	c7 04 24 65 99 40 00 	mov    DWORD PTR [esp],0x409965
  405544:	e8 57 29 00 00       	call   407ea0 <_printf>
  405549:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  40554f:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  405553:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  405559:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  40555d:	8b 85 00 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xe00]
  405563:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405567:	8b 85 04 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdfc]
  40556d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405571:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405578:	e8 0b f1 ff ff       	call   404688 <_calloc_tel>
  40557d:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  405580:	e9 a2 05 00 00       	jmp    405b27 <_checkcron+0xfca>
  405585:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405588:	83 c0 28             	add    eax,0x28
  40558b:	8b 00                	mov    eax,DWORD PTR [eax]
  40558d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405591:	c7 04 24 fe 9c 40 00 	mov    DWORD PTR [esp],0x409cfe
  405598:	e8 13 29 00 00       	call   407eb0 <_strcmp>
  40559d:	85 c0                	test   eax,eax
  40559f:	0f 85 0c 01 00 00    	jne    4056b1 <_checkcron+0xb54>
  4055a5:	c7 04 24 00 9d 40 00 	mov    DWORD PTR [esp],0x409d00
  4055ac:	e8 ef 28 00 00       	call   407ea0 <_printf>
  4055b1:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  4055b8:	00 
  4055b9:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  4055c0:	00 
  4055c1:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4055c7:	89 04 24             	mov    DWORD PTR [esp],eax
  4055ca:	e8 61 28 00 00       	call   407e30 <_memset>
  4055cf:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4055d2:	8b 00                	mov    eax,DWORD PTR [eax]
  4055d4:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4055d8:	c7 44 24 04 08 9d 40 	mov    DWORD PTR [esp+0x4],0x409d08
  4055df:	00 
  4055e0:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4055e6:	89 04 24             	mov    DWORD PTR [esp],eax
  4055e9:	e8 a2 28 00 00       	call   407e90 <_sprintf>
  4055ee:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4055f4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4055f8:	c7 04 24 fa 9c 40 00 	mov    DWORD PTR [esp],0x409cfa
  4055ff:	e8 9c 28 00 00       	call   407ea0 <_printf>
  405604:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40560a:	89 04 24             	mov    DWORD PTR [esp],eax
  40560d:	e8 6e 28 00 00       	call   407e80 <_strlen>
  405612:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405616:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40561c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405620:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405627:	e8 e4 20 00 00       	call   407710 <_mysql_real_query@12>
  40562c:	83 ec 0c             	sub    esp,0xc
  40562f:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  405635:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  40563c:	74 21                	je     40565f <_checkcron+0xb02>
  40563e:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405645:	e8 a6 20 00 00       	call   4076f0 <_mysql_error@4>
  40564a:	83 ec 04             	sub    esp,0x4
  40564d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405651:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  405658:	e8 43 28 00 00       	call   407ea0 <_printf>
  40565d:	eb 16                	jmp    405675 <_checkcron+0xb18>
  40565f:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405665:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405669:	c7 04 24 65 99 40 00 	mov    DWORD PTR [esp],0x409965
  405670:	e8 2b 28 00 00       	call   407ea0 <_printf>
  405675:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  40567b:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40567f:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  405685:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  405689:	8b 85 00 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xe00]
  40568f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405693:	8b 85 04 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdfc]
  405699:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40569d:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4056a4:	e8 df ef ff ff       	call   404688 <_calloc_tel>
  4056a9:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  4056ac:	e9 76 04 00 00       	jmp    405b27 <_checkcron+0xfca>
  4056b1:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4056b4:	83 c0 28             	add    eax,0x28
  4056b7:	8b 00                	mov    eax,DWORD PTR [eax]
  4056b9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4056bd:	c7 04 24 68 9d 40 00 	mov    DWORD PTR [esp],0x409d68
  4056c4:	e8 e7 27 00 00       	call   407eb0 <_strcmp>
  4056c9:	85 c0                	test   eax,eax
  4056cb:	0f 85 96 01 00 00    	jne    405867 <_checkcron+0xd0a>
  4056d1:	c7 04 24 6a 9d 40 00 	mov    DWORD PTR [esp],0x409d6a
  4056d8:	e8 c3 27 00 00       	call   407ea0 <_printf>
  4056dd:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  4056e4:	00 
  4056e5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  4056ec:	00 
  4056ed:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4056f3:	89 04 24             	mov    DWORD PTR [esp],eax
  4056f6:	e8 35 27 00 00       	call   407e30 <_memset>
  4056fb:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4056fe:	83 c0 10             	add    eax,0x10
  405701:	8b 00                	mov    eax,DWORD PTR [eax]
  405703:	80 38 00             	cmp    BYTE PTR [eax],0x0
  405706:	74 10                	je     405718 <_checkcron+0xbbb>
  405708:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40570b:	83 c0 10             	add    eax,0x10
  40570e:	8b 00                	mov    eax,DWORD PTR [eax]
  405710:	89 85 54 f1 ff ff    	mov    DWORD PTR [ebp-0xeac],eax
  405716:	eb 0a                	jmp    405722 <_checkcron+0xbc5>
  405718:	c7 85 54 f1 ff ff 68 	mov    DWORD PTR [ebp-0xeac],0x409d68
  40571f:	9d 40 00 
  405722:	8b 85 54 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xeac]
  405728:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40572c:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40572f:	83 c0 0c             	add    eax,0xc
  405732:	8b 00                	mov    eax,DWORD PTR [eax]
  405734:	80 38 00             	cmp    BYTE PTR [eax],0x0
  405737:	74 10                	je     405749 <_checkcron+0xbec>
  405739:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40573c:	83 c0 0c             	add    eax,0xc
  40573f:	8b 00                	mov    eax,DWORD PTR [eax]
  405741:	89 85 50 f1 ff ff    	mov    DWORD PTR [ebp-0xeb0],eax
  405747:	eb 0a                	jmp    405753 <_checkcron+0xbf6>
  405749:	c7 85 50 f1 ff ff 68 	mov    DWORD PTR [ebp-0xeb0],0x409d68
  405750:	9d 40 00 
  405753:	8b 95 50 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xeb0]
  405759:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
  40575d:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405760:	83 c0 08             	add    eax,0x8
  405763:	8b 00                	mov    eax,DWORD PTR [eax]
  405765:	80 38 00             	cmp    BYTE PTR [eax],0x0
  405768:	74 10                	je     40577a <_checkcron+0xc1d>
  40576a:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40576d:	83 c0 08             	add    eax,0x8
  405770:	8b 00                	mov    eax,DWORD PTR [eax]
  405772:	89 85 4c f1 ff ff    	mov    DWORD PTR [ebp-0xeb4],eax
  405778:	eb 0a                	jmp    405784 <_checkcron+0xc27>
  40577a:	c7 85 4c f1 ff ff 68 	mov    DWORD PTR [ebp-0xeb4],0x409d68
  405781:	9d 40 00 
  405784:	8b 85 4c f1 ff ff    	mov    eax,DWORD PTR [ebp-0xeb4]
  40578a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40578e:	c7 44 24 04 70 9d 40 	mov    DWORD PTR [esp+0x4],0x409d70
  405795:	00 
  405796:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40579c:	89 04 24             	mov    DWORD PTR [esp],eax
  40579f:	e8 ec 26 00 00       	call   407e90 <_sprintf>
  4057a4:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4057aa:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4057ae:	c7 04 24 46 9e 40 00 	mov    DWORD PTR [esp],0x409e46
  4057b5:	e8 e6 26 00 00       	call   407ea0 <_printf>
  4057ba:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4057c0:	89 04 24             	mov    DWORD PTR [esp],eax
  4057c3:	e8 b8 26 00 00       	call   407e80 <_strlen>
  4057c8:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4057cc:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4057d2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4057d6:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4057dd:	e8 2e 1f 00 00       	call   407710 <_mysql_real_query@12>
  4057e2:	83 ec 0c             	sub    esp,0xc
  4057e5:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  4057eb:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  4057f2:	74 21                	je     405815 <_checkcron+0xcb8>
  4057f4:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4057fb:	e8 f0 1e 00 00       	call   4076f0 <_mysql_error@4>
  405800:	83 ec 04             	sub    esp,0x4
  405803:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405807:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  40580e:	e8 8d 26 00 00       	call   407ea0 <_printf>
  405813:	eb 16                	jmp    40582b <_checkcron+0xcce>
  405815:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40581b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40581f:	c7 04 24 65 99 40 00 	mov    DWORD PTR [esp],0x409965
  405826:	e8 75 26 00 00       	call   407ea0 <_printf>
  40582b:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  405831:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  405835:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  40583b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  40583f:	8b 85 00 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xe00]
  405845:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405849:	8b 85 04 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdfc]
  40584f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405853:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  40585a:	e8 29 ee ff ff       	call   404688 <_calloc_tel>
  40585f:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  405862:	e9 c0 02 00 00       	jmp    405b27 <_checkcron+0xfca>
  405867:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40586a:	83 c0 28             	add    eax,0x28
  40586d:	8b 00                	mov    eax,DWORD PTR [eax]
  40586f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405873:	c7 04 24 50 9e 40 00 	mov    DWORD PTR [esp],0x409e50
  40587a:	e8 31 26 00 00       	call   407eb0 <_strcmp>
  40587f:	85 c0                	test   eax,eax
  405881:	0f 85 8a 01 00 00    	jne    405a11 <_checkcron+0xeb4>
  405887:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  40588e:	00 
  40588f:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  405896:	00 
  405897:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40589d:	89 04 24             	mov    DWORD PTR [esp],eax
  4058a0:	e8 8b 25 00 00       	call   407e30 <_memset>
  4058a5:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4058a8:	83 c0 24             	add    eax,0x24
  4058ab:	8b 00                	mov    eax,DWORD PTR [eax]
  4058ad:	80 38 00             	cmp    BYTE PTR [eax],0x0
  4058b0:	74 10                	je     4058c2 <_checkcron+0xd65>
  4058b2:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4058b5:	83 c0 24             	add    eax,0x24
  4058b8:	8b 00                	mov    eax,DWORD PTR [eax]
  4058ba:	89 85 48 f1 ff ff    	mov    DWORD PTR [ebp-0xeb8],eax
  4058c0:	eb 0a                	jmp    4058cc <_checkcron+0xd6f>
  4058c2:	c7 85 48 f1 ff ff 68 	mov    DWORD PTR [ebp-0xeb8],0x409d68
  4058c9:	9d 40 00 
  4058cc:	8b 95 48 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xeb8]
  4058d2:	89 54 24 10          	mov    DWORD PTR [esp+0x10],edx
  4058d6:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4058d9:	83 c0 20             	add    eax,0x20
  4058dc:	8b 00                	mov    eax,DWORD PTR [eax]
  4058de:	80 38 00             	cmp    BYTE PTR [eax],0x0
  4058e1:	74 10                	je     4058f3 <_checkcron+0xd96>
  4058e3:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  4058e6:	83 c0 20             	add    eax,0x20
  4058e9:	8b 00                	mov    eax,DWORD PTR [eax]
  4058eb:	89 85 44 f1 ff ff    	mov    DWORD PTR [ebp-0xebc],eax
  4058f1:	eb 0a                	jmp    4058fd <_checkcron+0xda0>
  4058f3:	c7 85 44 f1 ff ff 68 	mov    DWORD PTR [ebp-0xebc],0x409d68
  4058fa:	9d 40 00 
  4058fd:	8b 85 44 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xebc]
  405903:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  405907:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  40590a:	83 c0 1c             	add    eax,0x1c
  40590d:	8b 00                	mov    eax,DWORD PTR [eax]
  40590f:	80 38 00             	cmp    BYTE PTR [eax],0x0
  405912:	74 10                	je     405924 <_checkcron+0xdc7>
  405914:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405917:	83 c0 1c             	add    eax,0x1c
  40591a:	8b 00                	mov    eax,DWORD PTR [eax]
  40591c:	89 85 40 f1 ff ff    	mov    DWORD PTR [ebp-0xec0],eax
  405922:	eb 0a                	jmp    40592e <_checkcron+0xdd1>
  405924:	c7 85 40 f1 ff ff 68 	mov    DWORD PTR [ebp-0xec0],0x409d68
  40592b:	9d 40 00 
  40592e:	8b 95 40 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xec0]
  405934:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  405938:	c7 44 24 04 54 9e 40 	mov    DWORD PTR [esp+0x4],0x409e54
  40593f:	00 
  405940:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405946:	89 04 24             	mov    DWORD PTR [esp],eax
  405949:	e8 42 25 00 00       	call   407e90 <_sprintf>
  40594e:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405954:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405958:	c7 04 24 fa 9c 40 00 	mov    DWORD PTR [esp],0x409cfa
  40595f:	e8 3c 25 00 00       	call   407ea0 <_printf>
  405964:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40596a:	89 04 24             	mov    DWORD PTR [esp],eax
  40596d:	e8 0e 25 00 00       	call   407e80 <_strlen>
  405972:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405976:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40597c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405980:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405987:	e8 84 1d 00 00       	call   407710 <_mysql_real_query@12>
  40598c:	83 ec 0c             	sub    esp,0xc
  40598f:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  405995:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  40599c:	74 21                	je     4059bf <_checkcron+0xe62>
  40599e:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4059a5:	e8 46 1d 00 00       	call   4076f0 <_mysql_error@4>
  4059aa:	83 ec 04             	sub    esp,0x4
  4059ad:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4059b1:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  4059b8:	e8 e3 24 00 00       	call   407ea0 <_printf>
  4059bd:	eb 16                	jmp    4059d5 <_checkcron+0xe78>
  4059bf:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4059c5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4059c9:	c7 04 24 65 99 40 00 	mov    DWORD PTR [esp],0x409965
  4059d0:	e8 cb 24 00 00       	call   407ea0 <_printf>
  4059d5:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  4059db:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4059df:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  4059e5:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4059e9:	8b 85 00 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xe00]
  4059ef:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4059f3:	8b 85 04 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdfc]
  4059f9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4059fd:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405a04:	e8 7f ec ff ff       	call   404688 <_calloc_tel>
  405a09:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  405a0c:	e9 16 01 00 00       	jmp    405b27 <_checkcron+0xfca>
  405a11:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  405a18:	00 
  405a19:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  405a20:	00 
  405a21:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405a27:	89 04 24             	mov    DWORD PTR [esp],eax
  405a2a:	e8 01 24 00 00       	call   407e30 <_memset>
  405a2f:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405a32:	83 c0 34             	add    eax,0x34
  405a35:	8b 00                	mov    eax,DWORD PTR [eax]
  405a37:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  405a3b:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405a3e:	83 c0 30             	add    eax,0x30
  405a41:	8b 00                	mov    eax,DWORD PTR [eax]
  405a43:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  405a47:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405a4a:	83 c0 2c             	add    eax,0x2c
  405a4d:	8b 00                	mov    eax,DWORD PTR [eax]
  405a4f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405a53:	c7 44 24 04 00 a0 40 	mov    DWORD PTR [esp+0x4],0x40a000
  405a5a:	00 
  405a5b:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405a61:	89 04 24             	mov    DWORD PTR [esp],eax
  405a64:	e8 27 24 00 00       	call   407e90 <_sprintf>
  405a69:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405a6f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405a73:	c7 04 24 fa 9c 40 00 	mov    DWORD PTR [esp],0x409cfa
  405a7a:	e8 21 24 00 00       	call   407ea0 <_printf>
  405a7f:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405a85:	89 04 24             	mov    DWORD PTR [esp],eax
  405a88:	e8 f3 23 00 00       	call   407e80 <_strlen>
  405a8d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405a91:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405a97:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405a9b:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405aa2:	e8 69 1c 00 00       	call   407710 <_mysql_real_query@12>
  405aa7:	83 ec 0c             	sub    esp,0xc
  405aaa:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  405ab0:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  405ab7:	74 21                	je     405ada <_checkcron+0xf7d>
  405ab9:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405ac0:	e8 2b 1c 00 00       	call   4076f0 <_mysql_error@4>
  405ac5:	83 ec 04             	sub    esp,0x4
  405ac8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405acc:	c7 04 24 bc a0 40 00 	mov    DWORD PTR [esp],0x40a0bc
  405ad3:	e8 c8 23 00 00       	call   407ea0 <_printf>
  405ad8:	eb 16                	jmp    405af0 <_checkcron+0xf93>
  405ada:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  405ae0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405ae4:	c7 04 24 65 99 40 00 	mov    DWORD PTR [esp],0x409965
  405aeb:	e8 b0 23 00 00       	call   407ea0 <_printf>
  405af0:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  405af6:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  405afa:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  405b00:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  405b04:	8b 85 00 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xe00]
  405b0a:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405b0e:	8b 85 04 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdfc]
  405b14:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405b18:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405b1f:	e8 64 eb ff ff       	call   404688 <_calloc_tel>
  405b24:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  405b27:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  405b2a:	89 04 24             	mov    DWORD PTR [esp],eax
  405b2d:	e8 0e 1c 00 00       	call   407740 <_mysql_free_result@4>
  405b32:	83 ec 04             	sub    esp,0x4
  405b35:	c7 85 1c f2 ff ff 00 	mov    DWORD PTR [ebp-0xde4],0x0
  405b3c:	00 00 00 
  405b3f:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  405b45:	89 85 38 f1 ff ff    	mov    DWORD PTR [ebp-0xec8],eax
  405b4b:	99                   	cdq
  405b4c:	89 95 3c f1 ff ff    	mov    DWORD PTR [ebp-0xec4],edx
  405b52:	8b 85 3c f1 ff ff    	mov    eax,DWORD PTR [ebp-0xec4]
  405b58:	3b 85 0c f2 ff ff    	cmp    eax,DWORD PTR [ebp-0xdf4]
  405b5e:	77 65                	ja     405bc5 <_checkcron+0x1068>
  405b60:	8b 95 3c f1 ff ff    	mov    edx,DWORD PTR [ebp-0xec4]
  405b66:	3b 95 0c f2 ff ff    	cmp    edx,DWORD PTR [ebp-0xdf4]
  405b6c:	72 0e                	jb     405b7c <_checkcron+0x101f>
  405b6e:	8b 85 38 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xec8]
  405b74:	3b 85 08 f2 ff ff    	cmp    eax,DWORD PTR [ebp-0xdf8]
  405b7a:	73 49                	jae    405bc5 <_checkcron+0x1068>
  405b7c:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  405b82:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405b89:	8b 85 fc f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe04]
  405b8f:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  405b92:	89 04 24             	mov    DWORD PTR [esp],eax
  405b95:	e8 36 23 00 00       	call   407ed0 <_free>
  405b9a:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  405ba0:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405ba7:	8b 85 f8 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe08]
  405bad:	8b 04 02             	mov    eax,DWORD PTR [edx+eax*1]
  405bb0:	89 04 24             	mov    DWORD PTR [esp],eax
  405bb3:	e8 18 23 00 00       	call   407ed0 <_free>
  405bb8:	8d 85 1c f2 ff ff    	lea    eax,[ebp-0xde4]
  405bbe:	ff 00                	inc    DWORD PTR [eax]
  405bc0:	e9 7a ff ff ff       	jmp    405b3f <_checkcron+0xfe2>
  405bc5:	8b 85 04 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xdfc]
  405bcb:	89 04 24             	mov    DWORD PTR [esp],eax
  405bce:	e8 fd 22 00 00       	call   407ed0 <_free>
  405bd3:	8b 85 00 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xe00]
  405bd9:	89 04 24             	mov    DWORD PTR [esp],eax
  405bdc:	e8 ef 22 00 00       	call   407ed0 <_free>
  405be1:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405be4:	83 c0 40             	add    eax,0x40
  405be7:	83 38 00             	cmp    DWORD PTR [eax],0x0
  405bea:	74 24                	je     405c10 <_checkcron+0x10b3>
  405bec:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405bef:	83 c0 40             	add    eax,0x40
  405bf2:	8b 00                	mov    eax,DWORD PTR [eax]
  405bf4:	89 04 24             	mov    DWORD PTR [esp],eax
  405bf7:	e8 64 22 00 00       	call   407e60 <_atoi>
  405bfc:	85 c0                	test   eax,eax
  405bfe:	74 10                	je     405c10 <_checkcron+0x10b3>
  405c00:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405c03:	83 c0 40             	add    eax,0x40
  405c06:	8b 00                	mov    eax,DWORD PTR [eax]
  405c08:	89 85 34 f1 ff ff    	mov    DWORD PTR [ebp-0xecc],eax
  405c0e:	eb 0a                	jmp    405c1a <_checkcron+0x10bd>
  405c10:	c7 85 34 f1 ff ff d4 	mov    DWORD PTR [ebp-0xecc],0x40a0d4
  405c17:	a0 40 00 
  405c1a:	8b 95 34 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xecc]
  405c20:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
  405c24:	c7 44 24 08 d8 a0 40 	mov    DWORD PTR [esp+0x8],0x40a0d8
  405c2b:	00 
  405c2c:	c7 44 24 04 80 00 00 	mov    DWORD PTR [esp+0x4],0x80
  405c33:	00 
  405c34:	8d 85 68 f1 ff ff    	lea    eax,[ebp-0xe98]
  405c3a:	89 04 24             	mov    DWORD PTR [esp],eax
  405c3d:	e8 ae 20 00 00       	call   407cf0 <_snprintf>
  405c42:	8d 85 68 f1 ff ff    	lea    eax,[ebp-0xe98]
  405c48:	89 04 24             	mov    DWORD PTR [esp],eax
  405c4b:	e8 30 22 00 00       	call   407e80 <_strlen>
  405c50:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405c54:	8d 85 68 f1 ff ff    	lea    eax,[ebp-0xe98]
  405c5a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405c5e:	c7 04 24 34 a1 40 00 	mov    DWORD PTR [esp],0x40a134
  405c65:	e8 36 22 00 00       	call   407ea0 <_printf>
  405c6a:	8d 85 68 f1 ff ff    	lea    eax,[ebp-0xe98]
  405c70:	89 04 24             	mov    DWORD PTR [esp],eax
  405c73:	e8 08 22 00 00       	call   407e80 <_strlen>
  405c78:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  405c7c:	8d 85 68 f1 ff ff    	lea    eax,[ebp-0xe98]
  405c82:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405c86:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405c8d:	e8 7e 1a 00 00       	call   407710 <_mysql_real_query@12>
  405c92:	83 ec 0c             	sub    esp,0xc
  405c95:	89 85 24 f2 ff ff    	mov    DWORD PTR [ebp-0xddc],eax
  405c9b:	83 bd 24 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xddc],0x0
  405ca2:	74 21                	je     405cc5 <_checkcron+0x1168>
  405ca4:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405cab:	e8 40 1a 00 00       	call   4076f0 <_mysql_error@4>
  405cb0:	83 ec 04             	sub    esp,0x4
  405cb3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405cb7:	c7 04 24 00 93 40 00 	mov    DWORD PTR [esp],0x409300
  405cbe:	e8 dd 21 00 00       	call   407ea0 <_printf>
  405cc3:	eb 16                	jmp    405cdb <_checkcron+0x117e>
  405cc5:	8d 85 68 f1 ff ff    	lea    eax,[ebp-0xe98]
  405ccb:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405ccf:	c7 04 24 17 93 40 00 	mov    DWORD PTR [esp],0x409317
  405cd6:	e8 c5 21 00 00       	call   407ea0 <_printf>
  405cdb:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  405ce2:	e8 39 1a 00 00       	call   407720 <_mysql_store_result@4>
  405ce7:	83 ec 04             	sub    esp,0x4
  405cea:	89 85 64 f1 ff ff    	mov    DWORD PTR [ebp-0xe9c],eax
  405cf0:	8b 85 64 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe9c]
  405cf6:	89 04 24             	mov    DWORD PTR [esp],eax
  405cf9:	e8 62 1a 00 00       	call   407760 <_mysql_num_rows@4>
  405cfe:	83 ec 04             	sub    esp,0x4
  405d01:	89 85 20 f2 ff ff    	mov    DWORD PTR [ebp-0xde0],eax
  405d07:	8b 85 20 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde0]
  405d0d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405d11:	c7 04 24 3e a1 40 00 	mov    DWORD PTR [esp],0x40a13e
  405d18:	e8 83 21 00 00       	call   407ea0 <_printf>
  405d1d:	83 bd 20 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xde0],0x0
  405d24:	0f 84 ec 04 00 00    	je     406216 <_checkcron+0x16b9>
  405d2a:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
  405d31:	00 
  405d32:	8b 85 20 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde0]
  405d38:	89 04 24             	mov    DWORD PTR [esp],eax
  405d3b:	e8 e0 20 00 00       	call   407e20 <_calloc>
  405d40:	89 85 f4 f1 ff ff    	mov    DWORD PTR [ebp-0xe0c],eax
  405d46:	c7 85 1c f2 ff ff 00 	mov    DWORD PTR [ebp-0xde4],0x0
  405d4d:	00 00 00 
  405d50:	8b 85 64 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe9c]
  405d56:	89 04 24             	mov    DWORD PTR [esp],eax
  405d59:	e8 d2 19 00 00       	call   407730 <_mysql_fetch_row@4>
  405d5e:	83 ec 04             	sub    esp,0x4
  405d61:	89 45 e8             	mov    DWORD PTR [ebp-0x18],eax
  405d64:	83 7d e8 00          	cmp    DWORD PTR [ebp-0x18],0x0
  405d68:	0f 84 57 05 00 00    	je     4062c5 <_checkcron+0x1768>
  405d6e:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405d71:	83 c0 04             	add    eax,0x4
  405d74:	8b 00                	mov    eax,DWORD PTR [eax]
  405d76:	89 04 24             	mov    DWORD PTR [esp],eax
  405d79:	e8 e2 20 00 00       	call   407e60 <_atoi>
  405d7e:	48                   	dec    eax
  405d7f:	89 85 18 f2 ff ff    	mov    DWORD PTR [ebp-0xde8],eax
  405d85:	8b 85 18 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde8]
  405d8b:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405d92:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  405d97:	83 3c 02 00          	cmp    DWORD PTR [edx+eax*1],0x0
  405d9b:	75 33                	jne    405dd0 <_checkcron+0x1273>
  405d9d:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405da3:	89 d0                	mov    eax,edx
  405da5:	c1 e0 02             	shl    eax,0x2
  405da8:	01 d0                	add    eax,edx
  405daa:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405db1:	01 d0                	add    eax,edx
  405db3:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  405dba:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  405dc0:	c7 84 02 9c 00 00 00 	mov    DWORD PTR [edx+eax*1+0x9c],0xffffffff
  405dc7:	ff ff ff ff 
  405dcb:	e9 39 04 00 00       	jmp    406209 <_checkcron+0x16ac>
  405dd0:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405dd6:	89 d0                	mov    eax,edx
  405dd8:	c1 e0 02             	shl    eax,0x2
  405ddb:	01 d0                	add    eax,edx
  405ddd:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405de4:	01 d0                	add    eax,edx
  405de6:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
  405ded:	8b 95 f4 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xe0c]
  405df3:	8b 85 18 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde8]
  405df9:	89 84 11 b8 00 00 00 	mov    DWORD PTR [ecx+edx*1+0xb8],eax
  405e00:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405e06:	89 d0                	mov    eax,edx
  405e08:	c1 e0 02             	shl    eax,0x2
  405e0b:	01 d0                	add    eax,edx
  405e0d:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405e14:	01 d0                	add    eax,edx
  405e16:	8d 34 c5 00 00 00 00 	lea    esi,[eax*8+0x0]
  405e1d:	8b 9d f4 f1 ff ff    	mov    ebx,DWORD PTR [ebp-0xe0c]
  405e23:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405e26:	83 c0 10             	add    eax,0x10
  405e29:	8b 00                	mov    eax,DWORD PTR [eax]
  405e2b:	89 04 24             	mov    DWORD PTR [esp],eax
  405e2e:	e8 2d 20 00 00       	call   407e60 <_atoi>
  405e33:	89 44 1e 04          	mov    DWORD PTR [esi+ebx*1+0x4],eax
  405e37:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
  405e3e:	00 
  405e3f:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405e42:	8b 00                	mov    eax,DWORD PTR [eax]
  405e44:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405e48:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405e4e:	89 d0                	mov    eax,edx
  405e50:	c1 e0 02             	shl    eax,0x2
  405e53:	01 d0                	add    eax,edx
  405e55:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405e5c:	01 d0                	add    eax,edx
  405e5e:	c1 e0 03             	shl    eax,0x3
  405e61:	03 85 f4 f1 ff ff    	add    eax,DWORD PTR [ebp-0xe0c]
  405e67:	83 c0 08             	add    eax,0x8
  405e6a:	89 04 24             	mov    DWORD PTR [esp],eax
  405e6d:	e8 ce 1f 00 00       	call   407e40 <_strncpy>
  405e72:	c7 44 24 08 40 00 00 	mov    DWORD PTR [esp+0x8],0x40
  405e79:	00 
  405e7a:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405e7d:	83 c0 14             	add    eax,0x14
  405e80:	8b 00                	mov    eax,DWORD PTR [eax]
  405e82:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  405e86:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405e8c:	89 d0                	mov    eax,edx
  405e8e:	c1 e0 02             	shl    eax,0x2
  405e91:	01 d0                	add    eax,edx
  405e93:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405e9a:	01 d0                	add    eax,edx
  405e9c:	c1 e0 03             	shl    eax,0x3
  405e9f:	03 85 f4 f1 ff ff    	add    eax,DWORD PTR [ebp-0xe0c]
  405ea5:	83 c0 4c             	add    eax,0x4c
  405ea8:	89 04 24             	mov    DWORD PTR [esp],eax
  405eab:	e8 90 1f 00 00       	call   407e40 <_strncpy>
  405eb0:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405eb6:	89 d0                	mov    eax,edx
  405eb8:	c1 e0 02             	shl    eax,0x2
  405ebb:	01 d0                	add    eax,edx
  405ebd:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405ec4:	01 d0                	add    eax,edx
  405ec6:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  405ecd:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  405ed3:	66 c7 84 02 8c 00 00 	mov    WORD PTR [edx+eax*1+0x8c],0x2
  405eda:	00 02 00 
  405edd:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405ee3:	89 d0                	mov    eax,edx
  405ee5:	c1 e0 02             	shl    eax,0x2
  405ee8:	01 d0                	add    eax,edx
  405eea:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405ef1:	01 d0                	add    eax,edx
  405ef3:	8d 34 c5 00 00 00 00 	lea    esi,[eax*8+0x0]
  405efa:	8b 9d f4 f1 ff ff    	mov    ebx,DWORD PTR [ebp-0xe0c]
  405f00:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405f03:	83 c0 08             	add    eax,0x8
  405f06:	8b 00                	mov    eax,DWORD PTR [eax]
  405f08:	89 04 24             	mov    DWORD PTR [esp],eax
  405f0b:	e8 90 18 00 00       	call   4077a0 <_inet_addr@4>
  405f10:	83 ec 04             	sub    esp,0x4
  405f13:	89 84 1e 90 00 00 00 	mov    DWORD PTR [esi+ebx*1+0x90],eax
  405f1a:	8b 84 1e 90 00 00 00 	mov    eax,DWORD PTR [esi+ebx*1+0x90]
  405f21:	85 c0                	test   eax,eax
  405f23:	75 3f                	jne    405f64 <_checkcron+0x1407>
  405f25:	c7 04 24 06 98 40 00 	mov    DWORD PTR [esp],0x409806
  405f2c:	e8 6f 1f 00 00       	call   407ea0 <_printf>
  405f31:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405f37:	89 d0                	mov    eax,edx
  405f39:	c1 e0 02             	shl    eax,0x2
  405f3c:	01 d0                	add    eax,edx
  405f3e:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405f45:	01 d0                	add    eax,edx
  405f47:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  405f4e:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  405f54:	c7 84 02 9c 00 00 00 	mov    DWORD PTR [edx+eax*1+0x9c],0xffffffff
  405f5b:	ff ff ff ff 
  405f5f:	e9 a5 02 00 00       	jmp    406209 <_checkcron+0x16ac>
  405f64:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405f6a:	89 d0                	mov    eax,edx
  405f6c:	c1 e0 02             	shl    eax,0x2
  405f6f:	01 d0                	add    eax,edx
  405f71:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405f78:	01 d0                	add    eax,edx
  405f7a:	8d 34 c5 00 00 00 00 	lea    esi,[eax*8+0x0]
  405f81:	8b 9d f4 f1 ff ff    	mov    ebx,DWORD PTR [ebp-0xe0c]
  405f87:	8b 45 e8             	mov    eax,DWORD PTR [ebp-0x18]
  405f8a:	83 c0 0c             	add    eax,0xc
  405f8d:	8b 00                	mov    eax,DWORD PTR [eax]
  405f8f:	89 04 24             	mov    DWORD PTR [esp],eax
  405f92:	e8 c9 1e 00 00       	call   407e60 <_atoi>
  405f97:	0f b7 c0             	movzx  eax,ax
  405f9a:	89 04 24             	mov    DWORD PTR [esp],eax
  405f9d:	e8 0e 18 00 00       	call   4077b0 <_htons@4>
  405fa2:	83 ec 04             	sub    esp,0x4
  405fa5:	66 89 84 1e 8e 00 00 	mov    WORD PTR [esi+ebx*1+0x8e],ax
  405fac:	00 
  405fad:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405fb3:	89 d0                	mov    eax,edx
  405fb5:	c1 e0 02             	shl    eax,0x2
  405fb8:	01 d0                	add    eax,edx
  405fba:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405fc1:	01 d0                	add    eax,edx
  405fc3:	8d 0c c5 00 00 00 00 	lea    ecx,[eax*8+0x0]
  405fca:	8b 95 f4 f1 ff ff    	mov    edx,DWORD PTR [ebp-0xe0c]
  405fd0:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  405fd5:	89 84 11 9c 00 00 00 	mov    DWORD PTR [ecx+edx*1+0x9c],eax
  405fdc:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  405fe2:	89 d0                	mov    eax,edx
  405fe4:	c1 e0 02             	shl    eax,0x2
  405fe7:	01 d0                	add    eax,edx
  405fe9:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  405ff0:	01 d0                	add    eax,edx
  405ff2:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  405ff9:	8b 8d f4 f1 ff ff    	mov    ecx,DWORD PTR [ebp-0xe0c]
  405fff:	8b 85 1c f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde4]
  406005:	c1 e0 10             	shl    eax,0x10
  406008:	03 05 10 b1 40 00    	add    eax,DWORD PTR ds:0x40b110
  40600e:	89 44 0a 48          	mov    DWORD PTR [edx+ecx*1+0x48],eax
  406012:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  406019:	00 
  40601a:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  406021:	00 
  406022:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  406028:	89 04 24             	mov    DWORD PTR [esp],eax
  40602b:	e8 00 1e 00 00       	call   407e30 <_memset>
  406030:	c7 44 24 10 f0 b4 40 	mov    DWORD PTR [esp+0x10],0x40b4f0
  406037:	00 
  406038:	a1 f0 b0 40 00       	mov    eax,ds:0x40b0f0
  40603d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  406041:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  406047:	89 d0                	mov    eax,edx
  406049:	c1 e0 02             	shl    eax,0x2
  40604c:	01 d0                	add    eax,edx
  40604e:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  406055:	01 d0                	add    eax,edx
  406057:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  40605e:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  406064:	8b 44 02 48          	mov    eax,DWORD PTR [edx+eax*1+0x48]
  406068:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40606c:	c7 44 24 04 55 a1 40 	mov    DWORD PTR [esp+0x4],0x40a155
  406073:	00 
  406074:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40607a:	89 04 24             	mov    DWORD PTR [esp],eax
  40607d:	e8 0e 1e 00 00       	call   407e90 <_sprintf>
  406082:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  406088:	89 04 24             	mov    DWORD PTR [esp],eax
  40608b:	e8 f0 1d 00 00       	call   407e80 <_strlen>
  406090:	89 c1                	mov    ecx,eax
  406092:	a1 2c 80 40 00       	mov    eax,ds:0x40802c
  406097:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  40609b:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  4060a1:	89 d0                	mov    eax,edx
  4060a3:	c1 e0 02             	shl    eax,0x2
  4060a6:	01 d0                	add    eax,edx
  4060a8:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4060af:	01 d0                	add    eax,edx
  4060b1:	c1 e0 03             	shl    eax,0x3
  4060b4:	03 85 f4 f1 ff ff    	add    eax,DWORD PTR [ebp-0xe0c]
  4060ba:	05 8c 00 00 00       	add    eax,0x8c
  4060bf:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4060c3:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  4060ca:	00 
  4060cb:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
  4060cf:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4060d5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4060d9:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  4060df:	89 d0                	mov    eax,edx
  4060e1:	c1 e0 02             	shl    eax,0x2
  4060e4:	01 d0                	add    eax,edx
  4060e6:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4060ed:	01 d0                	add    eax,edx
  4060ef:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  4060f6:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  4060fc:	8b 84 02 9c 00 00 00 	mov    eax,DWORD PTR [edx+eax*1+0x9c]
  406103:	89 04 24             	mov    DWORD PTR [esp],eax
  406106:	e8 65 16 00 00       	call   407770 <_sendto@24>
  40610b:	83 ec 18             	sub    esp,0x18
  40610e:	85 c0                	test   eax,eax
  406110:	79 3f                	jns    406151 <_checkcron+0x15f4>
  406112:	c7 04 24 f4 96 40 00 	mov    DWORD PTR [esp],0x4096f4
  406119:	e8 82 1d 00 00       	call   407ea0 <_printf>
  40611e:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  406124:	89 d0                	mov    eax,edx
  406126:	c1 e0 02             	shl    eax,0x2
  406129:	01 d0                	add    eax,edx
  40612b:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  406132:	01 d0                	add    eax,edx
  406134:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  40613b:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  406141:	c7 84 02 9c 00 00 00 	mov    DWORD PTR [edx+eax*1+0x9c],0xffffffff
  406148:	ff ff ff ff 
  40614c:	e9 b8 00 00 00       	jmp    406209 <_checkcron+0x16ac>
  406151:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  406157:	89 d0                	mov    eax,edx
  406159:	c1 e0 02             	shl    eax,0x2
  40615c:	01 d0                	add    eax,edx
  40615e:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  406165:	01 d0                	add    eax,edx
  406167:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  40616e:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  406174:	c7 84 02 ac 00 00 00 	mov    DWORD PTR [edx+eax*1+0xac],0x4096d9
  40617b:	d9 96 40 00 
  40617f:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  406185:	89 d0                	mov    eax,edx
  406187:	c1 e0 02             	shl    eax,0x2
  40618a:	01 d0                	add    eax,edx
  40618c:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  406193:	01 d0                	add    eax,edx
  406195:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  40619c:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  4061a2:	c7 84 02 b0 00 00 00 	mov    DWORD PTR [edx+eax*1+0xb0],0x3
  4061a9:	03 00 00 00 
  4061ad:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  4061b3:	89 d0                	mov    eax,edx
  4061b5:	c1 e0 02             	shl    eax,0x2
  4061b8:	01 d0                	add    eax,edx
  4061ba:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4061c1:	01 d0                	add    eax,edx
  4061c3:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  4061ca:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  4061d0:	c7 84 02 c4 00 00 00 	mov    DWORD PTR [edx+eax*1+0xc4],0x408030
  4061d7:	30 80 40 00 
  4061db:	8b 95 1c f2 ff ff    	mov    edx,DWORD PTR [ebp-0xde4]
  4061e1:	89 d0                	mov    eax,edx
  4061e3:	c1 e0 02             	shl    eax,0x2
  4061e6:	01 d0                	add    eax,edx
  4061e8:	8d 14 85 00 00 00 00 	lea    edx,[eax*4+0x0]
  4061ef:	01 d0                	add    eax,edx
  4061f1:	8d 14 c5 00 00 00 00 	lea    edx,[eax*8+0x0]
  4061f8:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  4061fe:	c7 84 02 c0 00 00 00 	mov    DWORD PTR [edx+eax*1+0xc0],0x4
  406205:	04 00 00 00 
  406209:	8d 85 1c f2 ff ff    	lea    eax,[ebp-0xde4]
  40620f:	ff 00                	inc    DWORD PTR [eax]
  406211:	e9 3a fb ff ff       	jmp    405d50 <_checkcron+0x11f3>
  406216:	c7 04 24 63 a1 40 00 	mov    DWORD PTR [esp],0x40a163
  40621d:	e8 7e 1c 00 00       	call   407ea0 <_printf>
  406222:	c7 04 24 72 a1 40 00 	mov    DWORD PTR [esp],0x40a172
  406229:	e8 62 b0 ff ff       	call   401290 <_WriteToLog>
  40622e:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  406235:	00 
  406236:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  40623d:	00 
  40623e:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  406244:	89 04 24             	mov    DWORD PTR [esp],eax
  406247:	e8 e4 1b 00 00       	call   407e30 <_memset>
  40624c:	a1 10 b1 40 00       	mov    eax,ds:0x40b110
  406251:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406255:	c7 44 24 04 80 a1 40 	mov    DWORD PTR [esp+0x4],0x40a180
  40625c:	00 
  40625d:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  406263:	89 04 24             	mov    DWORD PTR [esp],eax
  406266:	e8 25 1c 00 00       	call   407e90 <_sprintf>
  40626b:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  406271:	89 04 24             	mov    DWORD PTR [esp],eax
  406274:	e8 07 1c 00 00       	call   407e80 <_strlen>
  406279:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40627d:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  406283:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406287:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  40628e:	e8 7d 14 00 00       	call   407710 <_mysql_real_query@12>
  406293:	83 ec 0c             	sub    esp,0xc
  406296:	8b 85 64 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe9c]
  40629c:	89 04 24             	mov    DWORD PTR [esp],eax
  40629f:	e8 9c 14 00 00       	call   407740 <_mysql_free_result@4>
  4062a4:	83 ec 04             	sub    esp,0x4
  4062a7:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4062ae:	e8 4d 14 00 00       	call   407700 <_mysql_close@4>
  4062b3:	83 ec 04             	sub    esp,0x4
  4062b6:	c7 85 60 f1 ff ff 3c 	mov    DWORD PTR [ebp-0xea0],0x3c
  4062bd:	00 00 00 
  4062c0:	e9 46 01 00 00       	jmp    40640b <_checkcron+0x18ae>
  4062c5:	8b 85 64 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe9c]
  4062cb:	89 04 24             	mov    DWORD PTR [esp],eax
  4062ce:	e8 6d 14 00 00       	call   407740 <_mysql_free_result@4>
  4062d3:	83 ec 04             	sub    esp,0x4
  4062d6:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  4062dd:	00 
  4062de:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  4062e5:	00 
  4062e6:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4062ec:	89 04 24             	mov    DWORD PTR [esp],eax
  4062ef:	e8 3c 1b 00 00       	call   407e30 <_memset>
  4062f4:	a1 10 b1 40 00       	mov    eax,ds:0x40b110
  4062f9:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4062fd:	c7 44 24 04 a8 a1 40 	mov    DWORD PTR [esp+0x4],0x40a1a8
  406304:	00 
  406305:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40630b:	89 04 24             	mov    DWORD PTR [esp],eax
  40630e:	e8 7d 1b 00 00       	call   407e90 <_sprintf>
  406313:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  406319:	89 04 24             	mov    DWORD PTR [esp],eax
  40631c:	e8 5f 1b 00 00       	call   407e80 <_strlen>
  406321:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406325:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  40632b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40632f:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  406336:	e8 d5 13 00 00       	call   407710 <_mysql_real_query@12>
  40633b:	83 ec 0c             	sub    esp,0xc
  40633e:	a1 f0 b0 40 00       	mov    eax,ds:0x40b0f0
  406343:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  406347:	c7 44 24 0c f0 b4 40 	mov    DWORD PTR [esp+0xc],0x40b4f0
  40634e:	00 
  40634f:	a1 00 b1 40 00       	mov    eax,ds:0x40b100
  406354:	8b 00                	mov    eax,DWORD PTR [eax]
  406356:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  40635a:	8b 85 20 f2 ff ff    	mov    eax,DWORD PTR [ebp-0xde0]
  406360:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406364:	8b 85 f4 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xe0c]
  40636a:	89 04 24             	mov    DWORD PTR [esp],eax
  40636d:	e8 1a d5 ff ff       	call   40388c <_do_select>
  406372:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  406379:	00 
  40637a:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  406381:	00 
  406382:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  406388:	89 04 24             	mov    DWORD PTR [esp],eax
  40638b:	e8 a0 1a 00 00       	call   407e30 <_memset>
  406390:	a1 10 b1 40 00       	mov    eax,ds:0x40b110
  406395:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406399:	c7 44 24 04 dc a1 40 	mov    DWORD PTR [esp+0x4],0x40a1dc
  4063a0:	00 
  4063a1:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4063a7:	89 04 24             	mov    DWORD PTR [esp],eax
  4063aa:	e8 e1 1a 00 00       	call   407e90 <_sprintf>
  4063af:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4063b5:	89 04 24             	mov    DWORD PTR [esp],eax
  4063b8:	e8 c3 1a 00 00       	call   407e80 <_strlen>
  4063bd:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4063c1:	8d 85 28 f2 ff ff    	lea    eax,[ebp-0xdd8]
  4063c7:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4063cb:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4063d2:	e8 39 13 00 00       	call   407710 <_mysql_real_query@12>
  4063d7:	83 ec 0c             	sub    esp,0xc
  4063da:	c7 04 24 02 a2 40 00 	mov    DWORD PTR [esp],0x40a202
  4063e1:	e8 ba 1a 00 00       	call   407ea0 <_printf>
  4063e6:	c7 04 24 20 b1 40 00 	mov    DWORD PTR [esp],0x40b120
  4063ed:	e8 0e 13 00 00       	call   407700 <_mysql_close@4>
  4063f2:	83 ec 04             	sub    esp,0x4
  4063f5:	c7 04 24 16 a2 40 00 	mov    DWORD PTR [esp],0x40a216
  4063fc:	e8 9f 1a 00 00       	call   407ea0 <_printf>
  406401:	c7 85 60 f1 ff ff 00 	mov    DWORD PTR [ebp-0xea0],0x0
  406408:	00 00 00 
  40640b:	8b 85 60 f1 ff ff    	mov    eax,DWORD PTR [ebp-0xea0]
  406411:	8d 65 f8             	lea    esp,[ebp-0x8]
  406414:	5b                   	pop    ebx
  406415:	5e                   	pop    esi
  406416:	5d                   	pop    ebp
  406417:	c3                   	ret

00406418 <_goipka_timeout>:
  406418:	55                   	push   ebp
  406419:	89 e5                	mov    ebp,esp
  40641b:	53                   	push   ebx
  40641c:	b8 b4 11 00 00       	mov    eax,0x11b4
  406421:	e8 3a 18 00 00       	call   407c60 <___chkstk>
  406426:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  40642d:	e8 8e 19 00 00       	call   407dc0 <_time>
  406432:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  406435:	a1 14 b0 40 00       	mov    eax,ds:0x40b014
  40643a:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
  40643d:	a1 e0 b0 40 00       	mov    eax,ds:0x40b0e0
  406442:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
  406445:	8d 95 38 f2 ff ff    	lea    edx,[ebp-0xdc8]
  40644b:	b8 ac 0d 00 00       	mov    eax,0xdac
  406450:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406454:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  40645b:	00 
  40645c:	89 14 24             	mov    DWORD PTR [esp],edx
  40645f:	e8 cc 19 00 00       	call   407e30 <_memset>
  406464:	c7 85 34 f2 ff ff 00 	mov    DWORD PTR [ebp-0xdcc],0x0
  40646b:	00 00 00 
  40646e:	c7 04 24 1c a2 40 00 	mov    DWORD PTR [esp],0x40a21c
  406475:	e8 26 1a 00 00       	call   407ea0 <_printf>
  40647a:	83 7d ec 00          	cmp    DWORD PTR [ebp-0x14],0x0
  40647e:	74 2d                	je     4064ad <_goipka_timeout+0x95>
  406480:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
  406483:	8b 50 24             	mov    edx,DWORD PTR [eax+0x24]
  406486:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  406489:	29 d0                	sub    eax,edx
  40648b:	3d b0 04 00 00       	cmp    eax,0x4b0
  406490:	7e 10                	jle    4064a2 <_goipka_timeout+0x8a>
  406492:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
  406495:	89 04 24             	mov    DWORD PTR [esp],eax
  406498:	e8 a1 d0 ff ff       	call   40353e <_del_phplist>
  40649d:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
  4064a0:	eb d8                	jmp    40647a <_goipka_timeout+0x62>
  4064a2:	8b 45 ec             	mov    eax,DWORD PTR [ebp-0x14]
  4064a5:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  4064a8:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
  4064ab:	eb cd                	jmp    40647a <_goipka_timeout+0x62>
  4064ad:	c7 44 24 04 2c a2 40 	mov    DWORD PTR [esp+0x4],0x40a22c
  4064b4:	00 
  4064b5:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  4064bb:	89 04 24             	mov    DWORD PTR [esp],eax
  4064be:	e8 ad 19 00 00       	call   407e70 <_strcpy>
  4064c3:	83 7d f0 00          	cmp    DWORD PTR [ebp-0x10],0x0
  4064c7:	74 6b                	je     406534 <_goipka_timeout+0x11c>
  4064c9:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  4064cc:	8b 50 0c             	mov    edx,DWORD PTR [eax+0xc]
  4064cf:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4064d2:	29 d0                	sub    eax,edx
  4064d4:	83 f8 3c             	cmp    eax,0x3c
  4064d7:	7e 50                	jle    406529 <_goipka_timeout+0x111>
  4064d9:	c7 04 24 51 a2 40 00 	mov    DWORD PTR [esp],0x40a251
  4064e0:	e8 bb 19 00 00       	call   407ea0 <_printf>
  4064e5:	c7 85 34 f2 ff ff 01 	mov    DWORD PTR [ebp-0xdcc],0x1
  4064ec:	00 00 00 
  4064ef:	8b 55 f0             	mov    edx,DWORD PTR [ebp-0x10]
  4064f2:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4064f5:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
  4064f8:	8d 9d 38 f2 ff ff    	lea    ebx,[ebp-0xdc8]
  4064fe:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  406504:	89 04 24             	mov    DWORD PTR [esp],eax
  406507:	e8 74 19 00 00       	call   407e80 <_strlen>
  40650c:	8d 14 03             	lea    edx,[ebx+eax*1]
  40650f:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  406512:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  406515:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406519:	c7 44 24 04 5a a2 40 	mov    DWORD PTR [esp+0x4],0x40a25a
  406520:	00 
  406521:	89 14 24             	mov    DWORD PTR [esp],edx
  406524:	e8 67 19 00 00       	call   407e90 <_sprintf>
  406529:	8b 45 f0             	mov    eax,DWORD PTR [ebp-0x10]
  40652c:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
  40652f:	89 45 f0             	mov    DWORD PTR [ebp-0x10],eax
  406532:	eb 8f                	jmp    4064c3 <_goipka_timeout+0xab>
  406534:	83 bd 34 f2 ff ff 00 	cmp    DWORD PTR [ebp-0xdcc],0x0
  40653b:	75 05                	jne    406542 <_goipka_timeout+0x12a>
  40653d:	e9 01 01 00 00       	jmp    406643 <_goipka_timeout+0x22b>
  406542:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  406548:	89 04 24             	mov    DWORD PTR [esp],eax
  40654b:	e8 30 19 00 00       	call   407e80 <_strlen>
  406550:	c6 84 28 37 f2 ff ff 	mov    BYTE PTR [eax+ebp*1-0xdc9],0x29
  406557:	29 
  406558:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  40655e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406562:	c7 04 24 46 9e 40 00 	mov    DWORD PTR [esp],0x409e46
  406569:	e8 32 19 00 00       	call   407ea0 <_printf>
  40656e:	8d 85 68 ee ff ff    	lea    eax,[ebp-0x1198]
  406574:	89 04 24             	mov    DWORD PTR [esp],eax
  406577:	e8 54 11 00 00       	call   4076d0 <_mysql_init@4>
  40657c:	83 ec 04             	sub    esp,0x4
  40657f:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
  406586:	00 
  406587:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
  40658e:	00 
  40658f:	a1 24 80 40 00       	mov    eax,ds:0x408024
  406594:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  406598:	a1 20 80 40 00       	mov    eax,ds:0x408020
  40659d:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4065a1:	a1 1c 80 40 00       	mov    eax,ds:0x40801c
  4065a6:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4065aa:	a1 18 80 40 00       	mov    eax,ds:0x408018
  4065af:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4065b3:	a1 14 80 40 00       	mov    eax,ds:0x408014
  4065b8:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4065bc:	8d 85 68 ee ff ff    	lea    eax,[ebp-0x1198]
  4065c2:	89 04 24             	mov    DWORD PTR [esp],eax
  4065c5:	e8 16 11 00 00       	call   4076e0 <_mysql_real_connect@32>
  4065ca:	83 ec 20             	sub    esp,0x20
  4065cd:	85 c0                	test   eax,eax
  4065cf:	75 34                	jne    406605 <_goipka_timeout+0x1ed>
  4065d1:	8d 85 68 ee ff ff    	lea    eax,[ebp-0x1198]
  4065d7:	89 04 24             	mov    DWORD PTR [esp],eax
  4065da:	e8 11 11 00 00       	call   4076f0 <_mysql_error@4>
  4065df:	83 ec 04             	sub    esp,0x4
  4065e2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4065e6:	c7 04 24 70 91 40 00 	mov    DWORD PTR [esp],0x409170
  4065ed:	e8 ae 18 00 00       	call   407ea0 <_printf>
  4065f2:	8d 85 68 ee ff ff    	lea    eax,[ebp-0x1198]
  4065f8:	89 04 24             	mov    DWORD PTR [esp],eax
  4065fb:	e8 00 11 00 00       	call   407700 <_mysql_close@4>
  406600:	83 ec 04             	sub    esp,0x4
  406603:	eb 3e                	jmp    406643 <_goipka_timeout+0x22b>
  406605:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  40660b:	89 04 24             	mov    DWORD PTR [esp],eax
  40660e:	e8 6d 18 00 00       	call   407e80 <_strlen>
  406613:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406617:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  40661d:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406621:	8d 85 68 ee ff ff    	lea    eax,[ebp-0x1198]
  406627:	89 04 24             	mov    DWORD PTR [esp],eax
  40662a:	e8 e1 10 00 00       	call   407710 <_mysql_real_query@12>
  40662f:	83 ec 0c             	sub    esp,0xc
  406632:	8d 85 68 ee ff ff    	lea    eax,[ebp-0x1198]
  406638:	89 04 24             	mov    DWORD PTR [esp],eax
  40663b:	e8 c0 10 00 00       	call   407700 <_mysql_close@4>
  406640:	83 ec 04             	sub    esp,0x4
  406643:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
  406646:	c9                   	leave
  406647:	c3                   	ret

00406648 <_goipka_init>:
  406648:	55                   	push   ebp
  406649:	89 e5                	mov    ebp,esp
  40664b:	53                   	push   ebx
  40664c:	b8 b4 11 00 00       	mov    eax,0x11b4
  406651:	e8 0a 16 00 00       	call   407c60 <___chkstk>
  406656:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  40665c:	ba ac 0d 00 00       	mov    edx,0xdac
  406661:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  406665:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  40666c:	00 
  40666d:	89 04 24             	mov    DWORD PTR [esp],eax
  406670:	e8 bb 17 00 00       	call   407e30 <_memset>
  406675:	c7 85 6c ee ff ff 05 	mov    DWORD PTR [ebp-0x1194],0x5
  40667c:	00 00 00 
  40667f:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  406685:	89 04 24             	mov    DWORD PTR [esp],eax
  406688:	e8 43 10 00 00       	call   4076d0 <_mysql_init@4>
  40668d:	83 ec 04             	sub    esp,0x4
  406690:	c7 44 24 1c 00 00 00 	mov    DWORD PTR [esp+0x1c],0x0
  406697:	00 
  406698:	c7 44 24 18 00 00 00 	mov    DWORD PTR [esp+0x18],0x0
  40669f:	00 
  4066a0:	a1 24 80 40 00       	mov    eax,ds:0x408024
  4066a5:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4066a9:	a1 20 80 40 00       	mov    eax,ds:0x408020
  4066ae:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4066b2:	a1 1c 80 40 00       	mov    eax,ds:0x40801c
  4066b7:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4066bb:	a1 18 80 40 00       	mov    eax,ds:0x408018
  4066c0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4066c4:	a1 14 80 40 00       	mov    eax,ds:0x408014
  4066c9:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4066cd:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  4066d3:	89 04 24             	mov    DWORD PTR [esp],eax
  4066d6:	e8 05 10 00 00       	call   4076e0 <_mysql_real_connect@32>
  4066db:	83 ec 20             	sub    esp,0x20
  4066de:	85 c0                	test   eax,eax
  4066e0:	75 6b                	jne    40674d <_goipka_init+0x105>
  4066e2:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  4066e8:	89 04 24             	mov    DWORD PTR [esp],eax
  4066eb:	e8 00 10 00 00       	call   4076f0 <_mysql_error@4>
  4066f0:	83 ec 04             	sub    esp,0x4
  4066f3:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4066f7:	c7 04 24 70 91 40 00 	mov    DWORD PTR [esp],0x409170
  4066fe:	e8 9d 17 00 00       	call   407ea0 <_printf>
  406703:	c7 04 24 5e a2 40 00 	mov    DWORD PTR [esp],0x40a25e
  40670a:	e8 81 ab ff ff       	call   401290 <_WriteToLog>
  40670f:	8b 85 6c ee ff ff    	mov    eax,DWORD PTR [ebp-0x1194]
  406715:	69 c0 e8 03 00 00    	imul   eax,eax,0x3e8
  40671b:	89 04 24             	mov    DWORD PTR [esp],eax
  40671e:	e8 2d 18 00 00       	call   407f50 <_Sleep@4>
  406723:	83 ec 04             	sub    esp,0x4
  406726:	83 bd 6c ee ff ff 3b 	cmp    DWORD PTR [ebp-0x1194],0x3b
  40672d:	7f 08                	jg     406737 <_goipka_init+0xef>
  40672f:	8d 85 6c ee ff ff    	lea    eax,[ebp-0x1194]
  406735:	d1 20                	shl    DWORD PTR [eax],1
  406737:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  40673d:	89 04 24             	mov    DWORD PTR [esp],eax
  406740:	e8 8b 0f 00 00       	call   4076d0 <_mysql_init@4>
  406745:	83 ec 04             	sub    esp,0x4
  406748:	e9 43 ff ff ff       	jmp    406690 <_goipka_init+0x48>
  40674d:	c7 44 24 04 74 a2 40 	mov    DWORD PTR [esp+0x4],0x40a274
  406754:	00 
  406755:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  40675b:	89 04 24             	mov    DWORD PTR [esp],eax
  40675e:	e8 0d 17 00 00       	call   407e70 <_strcpy>
  406763:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  406769:	89 04 24             	mov    DWORD PTR [esp],eax
  40676c:	e8 0f 17 00 00       	call   407e80 <_strlen>
  406771:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406775:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  40677b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40677f:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  406785:	89 04 24             	mov    DWORD PTR [esp],eax
  406788:	e8 83 0f 00 00       	call   407710 <_mysql_real_query@12>
  40678d:	83 ec 0c             	sub    esp,0xc
  406790:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  406796:	89 04 24             	mov    DWORD PTR [esp],eax
  406799:	e8 82 0f 00 00       	call   407720 <_mysql_store_result@4>
  40679e:	83 ec 04             	sub    esp,0x4
  4067a1:	89 85 34 fc ff ff    	mov    DWORD PTR [ebp-0x3cc],eax
  4067a7:	8b 85 34 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3cc]
  4067ad:	89 04 24             	mov    DWORD PTR [esp],eax
  4067b0:	e8 8b 0f 00 00       	call   407740 <_mysql_free_result@4>
  4067b5:	83 ec 04             	sub    esp,0x4
  4067b8:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  4067bf:	00 
  4067c0:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  4067c7:	00 
  4067c8:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  4067ce:	89 04 24             	mov    DWORD PTR [esp],eax
  4067d1:	e8 5a 16 00 00       	call   407e30 <_memset>
  4067d6:	c7 44 24 04 9c a2 40 	mov    DWORD PTR [esp+0x4],0x40a29c
  4067dd:	00 
  4067de:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  4067e4:	89 04 24             	mov    DWORD PTR [esp],eax
  4067e7:	e8 84 16 00 00       	call   407e70 <_strcpy>
  4067ec:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  4067f2:	89 04 24             	mov    DWORD PTR [esp],eax
  4067f5:	e8 86 16 00 00       	call   407e80 <_strlen>
  4067fa:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4067fe:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  406804:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406808:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  40680e:	89 04 24             	mov    DWORD PTR [esp],eax
  406811:	e8 fa 0e 00 00       	call   407710 <_mysql_real_query@12>
  406816:	83 ec 0c             	sub    esp,0xc
  406819:	89 85 2c fc ff ff    	mov    DWORD PTR [ebp-0x3d4],eax
  40681f:	83 bd 2c fc ff ff 00 	cmp    DWORD PTR [ebp-0x3d4],0x0
  406826:	74 0c                	je     406834 <_goipka_init+0x1ec>
  406828:	c7 04 24 ca a2 40 00 	mov    DWORD PTR [esp],0x40a2ca
  40682f:	e8 6c 16 00 00       	call   407ea0 <_printf>
  406834:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  40683a:	89 04 24             	mov    DWORD PTR [esp],eax
  40683d:	e8 de 0e 00 00       	call   407720 <_mysql_store_result@4>
  406842:	83 ec 04             	sub    esp,0x4
  406845:	89 85 34 fc ff ff    	mov    DWORD PTR [ebp-0x3cc],eax
  40684b:	83 3d 14 b0 40 00 00 	cmp    DWORD PTR ds:0x40b014,0x0
  406852:	74 37                	je     40688b <_goipka_init+0x243>
  406854:	a1 14 b0 40 00       	mov    eax,ds:0x40b014
  406859:	8b 40 2c             	mov    eax,DWORD PTR [eax+0x2c]
  40685c:	89 85 74 ee ff ff    	mov    DWORD PTR [ebp-0x118c],eax
  406862:	a1 14 b0 40 00       	mov    eax,ds:0x40b014
  406867:	8b 00                	mov    eax,DWORD PTR [eax]
  406869:	89 04 24             	mov    DWORD PTR [esp],eax
  40686c:	e8 5f 16 00 00       	call   407ed0 <_free>
  406871:	a1 14 b0 40 00       	mov    eax,ds:0x40b014
  406876:	89 04 24             	mov    DWORD PTR [esp],eax
  406879:	e8 52 16 00 00       	call   407ed0 <_free>
  40687e:	8b 85 74 ee ff ff    	mov    eax,DWORD PTR [ebp-0x118c]
  406884:	a3 14 b0 40 00       	mov    ds:0x40b014,eax
  406889:	eb c0                	jmp    40684b <_goipka_init+0x203>
  40688b:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  406892:	e8 29 15 00 00       	call   407dc0 <_time>
  406897:	89 85 70 ee ff ff    	mov    DWORD PTR [ebp-0x1190],eax
  40689d:	8b 85 34 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3cc]
  4068a3:	89 04 24             	mov    DWORD PTR [esp],eax
  4068a6:	e8 85 0e 00 00       	call   407730 <_mysql_fetch_row@4>
  4068ab:	83 ec 04             	sub    esp,0x4
  4068ae:	89 85 30 fc ff ff    	mov    DWORD PTR [ebp-0x3d0],eax
  4068b4:	83 bd 30 fc ff ff 00 	cmp    DWORD PTR [ebp-0x3d0],0x0
  4068bb:	0f 84 a3 00 00 00    	je     406964 <_goipka_init+0x31c>
  4068c1:	c7 04 24 dd a2 40 00 	mov    DWORD PTR [esp],0x40a2dd
  4068c8:	e8 d3 15 00 00       	call   407ea0 <_printf>
  4068cd:	c7 44 24 04 01 00 00 	mov    DWORD PTR [esp+0x4],0x1
  4068d4:	00 
  4068d5:	c7 04 24 30 00 00 00 	mov    DWORD PTR [esp],0x30
  4068dc:	e8 3f 15 00 00       	call   407e20 <_calloc>
  4068e1:	89 85 74 ee ff ff    	mov    DWORD PTR [ebp-0x118c],eax
  4068e7:	8b 9d 74 ee ff ff    	mov    ebx,DWORD PTR [ebp-0x118c]
  4068ed:	8b 85 30 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3d0]
  4068f3:	8b 00                	mov    eax,DWORD PTR [eax]
  4068f5:	89 04 24             	mov    DWORD PTR [esp],eax
  4068f8:	e8 63 15 00 00       	call   407e60 <_atoi>
  4068fd:	89 43 04             	mov    DWORD PTR [ebx+0x4],eax
  406900:	8b 9d 74 ee ff ff    	mov    ebx,DWORD PTR [ebp-0x118c]
  406906:	8b 85 30 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3d0]
  40690c:	83 c0 04             	add    eax,0x4
  40690f:	8b 00                	mov    eax,DWORD PTR [eax]
  406911:	89 04 24             	mov    DWORD PTR [esp],eax
  406914:	e8 c7 13 00 00       	call   407ce0 <_strdup>
  406919:	89 03                	mov    DWORD PTR [ebx],eax
  40691b:	8b 9d 74 ee ff ff    	mov    ebx,DWORD PTR [ebp-0x118c]
  406921:	8b 85 30 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3d0]
  406927:	83 c0 08             	add    eax,0x8
  40692a:	8b 00                	mov    eax,DWORD PTR [eax]
  40692c:	89 04 24             	mov    DWORD PTR [esp],eax
  40692f:	e8 ac 13 00 00       	call   407ce0 <_strdup>
  406934:	89 43 08             	mov    DWORD PTR [ebx+0x8],eax
  406937:	8b 95 74 ee ff ff    	mov    edx,DWORD PTR [ebp-0x118c]
  40693d:	8b 85 70 ee ff ff    	mov    eax,DWORD PTR [ebp-0x1190]
  406943:	89 42 0c             	mov    DWORD PTR [edx+0xc],eax
  406946:	8b 95 74 ee ff ff    	mov    edx,DWORD PTR [ebp-0x118c]
  40694c:	a1 14 b0 40 00       	mov    eax,ds:0x40b014
  406951:	89 42 2c             	mov    DWORD PTR [edx+0x2c],eax
  406954:	8b 85 74 ee ff ff    	mov    eax,DWORD PTR [ebp-0x118c]
  40695a:	a3 14 b0 40 00       	mov    ds:0x40b014,eax
  40695f:	e9 39 ff ff ff       	jmp    40689d <_goipka_init+0x255>
  406964:	8b 85 34 fc ff ff    	mov    eax,DWORD PTR [ebp-0x3cc]
  40696a:	89 04 24             	mov    DWORD PTR [esp],eax
  40696d:	e8 ce 0d 00 00       	call   407740 <_mysql_free_result@4>
  406972:	83 ec 04             	sub    esp,0x4
  406975:	8d 85 38 fc ff ff    	lea    eax,[ebp-0x3c8]
  40697b:	89 04 24             	mov    DWORD PTR [esp],eax
  40697e:	e8 7d 0d 00 00       	call   407700 <_mysql_close@4>
  406983:	83 ec 04             	sub    esp,0x4
  406986:	b8 00 00 00 00       	mov    eax,0x0
  40698b:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
  40698e:	c9                   	leave
  40698f:	c3                   	ret

00406990 <_real_main>:
  406990:	55                   	push   ebp
  406991:	89 e5                	mov    ebp,esp
  406993:	57                   	push   edi
  406994:	b8 54 14 00 00       	mov    eax,0x1454
  406999:	e8 c2 12 00 00       	call   407c60 <___chkstk>
  40699e:	c7 85 a0 fd ff ff 00 	mov    DWORD PTR [ebp-0x260],0x0
  4069a5:	00 00 00 
  4069a8:	c7 85 a4 fd ff ff 00 	mov    DWORD PTR [ebp-0x25c],0x0
  4069af:	00 00 00 
  4069b2:	c7 85 d4 ef ff ff 20 	mov    DWORD PTR [ebp-0x102c],0x20
  4069b9:	00 00 00 
  4069bc:	e8 87 fc ff ff       	call   406648 <_goipka_init>
  4069c1:	66 c7 45 e8 02 00    	mov    WORD PTR [ebp-0x18],0x2
  4069c7:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  4069ce:	e8 1d 0e 00 00       	call   4077f0 <_htonl@4>
  4069d3:	83 ec 04             	sub    esp,0x4
  4069d6:	89 45 ec             	mov    DWORD PTR [ebp-0x14],eax
  4069d9:	a1 28 80 40 00       	mov    eax,ds:0x408028
  4069de:	0f b7 c0             	movzx  eax,ax
  4069e1:	89 04 24             	mov    DWORD PTR [esp],eax
  4069e4:	e8 c7 0d 00 00       	call   4077b0 <_htons@4>
  4069e9:	83 ec 04             	sub    esp,0x4
  4069ec:	66 89 45 ea          	mov    WORD PTR [ebp-0x16],ax
  4069f0:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
  4069f7:	00 
  4069f8:	c7 44 24 04 02 00 00 	mov    DWORD PTR [esp+0x4],0x2
  4069ff:	00 
  406a00:	c7 04 24 02 00 00 00 	mov    DWORD PTR [esp],0x2
  406a07:	e8 f4 0d 00 00       	call   407800 <_socket@12>
  406a0c:	83 ec 0c             	sub    esp,0xc
  406a0f:	a3 b0 b0 40 00       	mov    ds:0x40b0b0,eax
  406a14:	83 3d b0 b0 40 00 00 	cmp    DWORD PTR ds:0x40b0b0,0x0
  406a1b:	79 1b                	jns    406a38 <_real_main+0xa8>
  406a1d:	c7 04 24 e3 a2 40 00 	mov    DWORD PTR [esp],0x40a2e3
  406a24:	e8 d7 13 00 00       	call   407e00 <_perror>
  406a29:	c7 85 cc eb ff ff ff 	mov    DWORD PTR [ebp-0x1434],0xffffffff
  406a30:	ff ff ff 
  406a33:	e9 62 0a 00 00       	jmp    40749a <_real_main+0xb0a>
  406a38:	c7 44 24 08 10 00 00 	mov    DWORD PTR [esp+0x8],0x10
  406a3f:	00 
  406a40:	8d 45 e8             	lea    eax,[ebp-0x18]
  406a43:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406a47:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  406a4c:	89 04 24             	mov    DWORD PTR [esp],eax
  406a4f:	e8 bc 0d 00 00       	call   407810 <_bind@12>
  406a54:	83 ec 0c             	sub    esp,0xc
  406a57:	85 c0                	test   eax,eax
  406a59:	79 1b                	jns    406a76 <_real_main+0xe6>
  406a5b:	c7 04 24 f1 a2 40 00 	mov    DWORD PTR [esp],0x40a2f1
  406a62:	e8 99 13 00 00       	call   407e00 <_perror>
  406a67:	c7 85 cc eb ff ff ff 	mov    DWORD PTR [ebp-0x1434],0xffffffff
  406a6e:	ff ff ff 
  406a71:	e9 24 0a 00 00       	jmp    40749a <_real_main+0xb0a>
  406a76:	c7 85 b8 fd ff ff 00 	mov    DWORD PTR [ebp-0x248],0x0
  406a7d:	00 00 00 
  406a80:	c7 85 b4 fd ff ff ff 	mov    DWORD PTR [ebp-0x24c],0xffffffff
  406a87:	ff ff ff 
  406a8a:	83 bd b8 fd ff ff 3f 	cmp    DWORD PTR [ebp-0x248],0x3f
  406a91:	77 1c                	ja     406aaf <_real_main+0x11f>
  406a93:	8b 85 b8 fd ff ff    	mov    eax,DWORD PTR [ebp-0x248]
  406a99:	89 c2                	mov    edx,eax
  406a9b:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  406aa0:	89 84 95 bc fd ff ff 	mov    DWORD PTR [ebp+edx*4-0x244],eax
  406aa7:	8d 85 b8 fd ff ff    	lea    eax,[ebp-0x248]
  406aad:	ff 00                	inc    DWORD PTR [eax]
  406aaf:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  406ab4:	40                   	inc    eax
  406ab5:	89 85 b4 fd ff ff    	mov    DWORD PTR [ebp-0x24c],eax
  406abb:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  406ac2:	e8 f9 12 00 00       	call   407dc0 <_time>
  406ac7:	89 85 dc ef ff ff    	mov    DWORD PTR [ebp-0x1024],eax
  406acd:	c7 85 a0 fd ff ff 20 	mov    DWORD PTR [ebp-0x260],0x20
  406ad4:	00 00 00 
  406ad7:	c7 04 24 fd a2 40 00 	mov    DWORD PTR [esp],0x40a2fd
  406ade:	e8 ad a7 ff ff       	call   401290 <_WriteToLog>
  406ae3:	c7 85 a4 fd ff ff 00 	mov    DWORD PTR [ebp-0x25c],0x0
  406aea:	00 00 00 
  406aed:	8b 85 a4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x25c]
  406af3:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406af7:	8b 85 a0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x260]
  406afd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406b01:	c7 04 24 03 a3 40 00 	mov    DWORD PTR [esp],0x40a303
  406b08:	e8 93 13 00 00       	call   407ea0 <_printf>
  406b0d:	8d 8d c8 fe ff ff    	lea    ecx,[ebp-0x138]
  406b13:	8d 95 b8 fd ff ff    	lea    edx,[ebp-0x248]
  406b19:	b8 04 01 00 00       	mov    eax,0x104
  406b1e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406b22:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
  406b26:	89 0c 24             	mov    DWORD PTR [esp],ecx
  406b29:	e8 c2 12 00 00       	call   407df0 <_memcpy>
  406b2e:	8d 85 a0 fd ff ff    	lea    eax,[ebp-0x260]
  406b34:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  406b38:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  406b3f:	00 
  406b40:	c7 44 24 08 00 00 00 	mov    DWORD PTR [esp+0x8],0x0
  406b47:	00 
  406b48:	8d 85 c8 fe ff ff    	lea    eax,[ebp-0x138]
  406b4e:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406b52:	8b 85 b4 fd ff ff    	mov    eax,DWORD PTR [ebp-0x24c]
  406b58:	89 04 24             	mov    DWORD PTR [esp],eax
  406b5b:	e8 60 0c 00 00       	call   4077c0 <_select@20>
  406b60:	83 ec 14             	sub    esp,0x14
  406b63:	89 85 a8 fd ff ff    	mov    DWORD PTR [ebp-0x258],eax
  406b69:	8b 85 a8 fd ff ff    	mov    eax,DWORD PTR [ebp-0x258]
  406b6f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406b73:	c7 04 24 16 a3 40 00 	mov    DWORD PTR [esp],0x40a316
  406b7a:	e8 21 13 00 00       	call   407ea0 <_printf>
  406b7f:	83 bd a8 fd ff ff ff 	cmp    DWORD PTR [ebp-0x258],0xffffffff
  406b86:	75 1b                	jne    406ba3 <_real_main+0x213>
  406b88:	c7 04 24 3d 98 40 00 	mov    DWORD PTR [esp],0x40983d
  406b8f:	e8 6c 12 00 00       	call   407e00 <_perror>
  406b94:	c7 85 cc eb ff ff ff 	mov    DWORD PTR [ebp-0x1434],0xffffffff
  406b9b:	ff ff ff 
  406b9e:	e9 f7 08 00 00       	jmp    40749a <_real_main+0xb0a>
  406ba3:	83 bd a8 fd ff ff 00 	cmp    DWORD PTR [ebp-0x258],0x0
  406baa:	0f 8e 66 08 00 00    	jle    407416 <_real_main+0xa86>
  406bb0:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  406bb7:	00 
  406bb8:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  406bbf:	00 
  406bc0:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406bc6:	89 04 24             	mov    DWORD PTR [esp],eax
  406bc9:	e8 62 12 00 00       	call   407e30 <_memset>
  406bce:	c7 85 b0 fd ff ff 10 	mov    DWORD PTR [ebp-0x250],0x10
  406bd5:	00 00 00 
  406bd8:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  406bde:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406be2:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  406be9:	00 
  406bea:	8d 45 d8             	lea    eax,[ebp-0x28]
  406bed:	89 04 24             	mov    DWORD PTR [esp],eax
  406bf0:	e8 3b 12 00 00       	call   407e30 <_memset>
  406bf5:	8d 85 b0 fd ff ff    	lea    eax,[ebp-0x250]
  406bfb:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  406bff:	8d 45 d8             	lea    eax,[ebp-0x28]
  406c02:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  406c06:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  406c0d:	00 
  406c0e:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  406c15:	00 
  406c16:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406c1c:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406c20:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  406c25:	89 04 24             	mov    DWORD PTR [esp],eax
  406c28:	e8 b3 0b 00 00       	call   4077e0 <_recvfrom@24>
  406c2d:	83 ec 18             	sub    esp,0x18
  406c30:	89 85 ac fd ff ff    	mov    DWORD PTR [ebp-0x254],eax
  406c36:	83 bd ac fd ff ff 00 	cmp    DWORD PTR [ebp-0x254],0x0
  406c3d:	7f 05                	jg     406c44 <_real_main+0x2b4>
  406c3f:	e9 9f fe ff ff       	jmp    406ae3 <_real_main+0x153>
  406c44:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406c4a:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406c4e:	c7 04 24 4a 98 40 00 	mov    DWORD PTR [esp],0x40984a
  406c55:	e8 46 12 00 00       	call   407ea0 <_printf>
  406c5a:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406c60:	c7 44 24 08 07 00 00 	mov    DWORD PTR [esp+0x8],0x7
  406c67:	00 
  406c68:	c7 44 24 04 58 98 40 	mov    DWORD PTR [esp+0x4],0x409858
  406c6f:	00 
  406c70:	89 04 24             	mov    DWORD PTR [esp],eax
  406c73:	e8 d8 11 00 00       	call   407e50 <_strncmp>
  406c78:	85 c0                	test   eax,eax
  406c7a:	75 24                	jne    406ca0 <_real_main+0x310>
  406c7c:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  406c82:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406c86:	8d 45 d8             	lea    eax,[ebp-0x28]
  406c89:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406c8d:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406c93:	89 04 24             	mov    DWORD PTR [esp],eax
  406c96:	e8 b0 a9 ff ff       	call   40164b <_do_recv>
  406c9b:	e9 76 07 00 00       	jmp    407416 <_real_main+0xa86>
  406ca0:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406ca6:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
  406cad:	00 
  406cae:	c7 44 24 04 60 98 40 	mov    DWORD PTR [esp+0x4],0x409860
  406cb5:	00 
  406cb6:	89 04 24             	mov    DWORD PTR [esp],eax
  406cb9:	e8 92 11 00 00       	call   407e50 <_strncmp>
  406cbe:	85 c0                	test   eax,eax
  406cc0:	0f 85 f5 00 00 00    	jne    406dbb <_real_main+0x42b>
  406cc6:	8d 95 f8 ee ff ff    	lea    edx,[ebp-0x1108]
  406ccc:	b8 c8 00 00 00       	mov    eax,0xc8
  406cd1:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406cd5:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  406cdc:	00 
  406cdd:	89 14 24             	mov    DWORD PTR [esp],edx
  406ce0:	e8 4b 11 00 00       	call   407e30 <_memset>
  406ce5:	8d bd b8 ee ff ff    	lea    edi,[ebp-0x1148]
  406ceb:	fc                   	cld
  406cec:	ba 00 00 00 00       	mov    edx,0x0
  406cf1:	b8 10 00 00 00       	mov    eax,0x10
  406cf6:	89 c1                	mov    ecx,eax
  406cf8:	89 d0                	mov    eax,edx
  406cfa:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  406cfc:	8d bd 78 ee ff ff    	lea    edi,[ebp-0x1188]
  406d02:	fc                   	cld
  406d03:	ba 00 00 00 00       	mov    edx,0x0
  406d08:	b8 10 00 00 00       	mov    eax,0x10
  406d0d:	89 c1                	mov    ecx,eax
  406d0f:	89 d0                	mov    eax,edx
  406d11:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  406d13:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  406d19:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  406d1d:	8d 85 b8 ee ff ff    	lea    eax,[ebp-0x1148]
  406d23:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406d27:	c7 44 24 04 66 98 40 	mov    DWORD PTR [esp+0x4],0x409866
  406d2e:	00 
  406d2f:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406d35:	89 04 24             	mov    DWORD PTR [esp],eax
  406d38:	e8 83 11 00 00       	call   407ec0 <_sscanf>
  406d3d:	8d 85 78 ee ff ff    	lea    eax,[ebp-0x1188]
  406d43:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  406d47:	8d 85 b8 ee ff ff    	lea    eax,[ebp-0x1148]
  406d4d:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  406d51:	c7 44 24 08 72 98 40 	mov    DWORD PTR [esp+0x8],0x409872
  406d58:	00 
  406d59:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
  406d60:	00 
  406d61:	8d 85 f8 ee ff ff    	lea    eax,[ebp-0x1108]
  406d67:	89 04 24             	mov    DWORD PTR [esp],eax
  406d6a:	e8 81 0f 00 00       	call   407cf0 <_snprintf>
  406d6f:	8d 85 f8 ee ff ff    	lea    eax,[ebp-0x1108]
  406d75:	89 04 24             	mov    DWORD PTR [esp],eax
  406d78:	e8 03 11 00 00       	call   407e80 <_strlen>
  406d7d:	89 c2                	mov    edx,eax
  406d7f:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  406d85:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  406d89:	8d 45 d8             	lea    eax,[ebp-0x28]
  406d8c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  406d90:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  406d97:	00 
  406d98:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  406d9c:	8d 85 f8 ee ff ff    	lea    eax,[ebp-0x1108]
  406da2:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406da6:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  406dab:	89 04 24             	mov    DWORD PTR [esp],eax
  406dae:	e8 bd 09 00 00       	call   407770 <_sendto@24>
  406db3:	83 ec 18             	sub    esp,0x18
  406db6:	e9 5b 06 00 00       	jmp    407416 <_real_main+0xa86>
  406dbb:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406dc1:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
  406dc8:	00 
  406dc9:	c7 44 24 04 7b 98 40 	mov    DWORD PTR [esp+0x4],0x40987b
  406dd0:	00 
  406dd1:	89 04 24             	mov    DWORD PTR [esp],eax
  406dd4:	e8 77 10 00 00       	call   407e50 <_strncmp>
  406dd9:	85 c0                	test   eax,eax
  406ddb:	0f 85 f5 00 00 00    	jne    406ed6 <_real_main+0x546>
  406de1:	8d 95 a8 ed ff ff    	lea    edx,[ebp-0x1258]
  406de7:	b8 c8 00 00 00       	mov    eax,0xc8
  406dec:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406df0:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  406df7:	00 
  406df8:	89 14 24             	mov    DWORD PTR [esp],edx
  406dfb:	e8 30 10 00 00       	call   407e30 <_memset>
  406e00:	8d bd 68 ed ff ff    	lea    edi,[ebp-0x1298]
  406e06:	fc                   	cld
  406e07:	ba 00 00 00 00       	mov    edx,0x0
  406e0c:	b8 10 00 00 00       	mov    eax,0x10
  406e11:	89 c1                	mov    ecx,eax
  406e13:	89 d0                	mov    eax,edx
  406e15:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  406e17:	8d bd 28 ed ff ff    	lea    edi,[ebp-0x12d8]
  406e1d:	fc                   	cld
  406e1e:	ba 00 00 00 00       	mov    edx,0x0
  406e23:	b8 10 00 00 00       	mov    eax,0x10
  406e28:	89 c1                	mov    ecx,eax
  406e2a:	89 d0                	mov    eax,edx
  406e2c:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  406e2e:	8d 85 28 ed ff ff    	lea    eax,[ebp-0x12d8]
  406e34:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  406e38:	8d 85 68 ed ff ff    	lea    eax,[ebp-0x1298]
  406e3e:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406e42:	c7 44 24 04 66 98 40 	mov    DWORD PTR [esp+0x4],0x409866
  406e49:	00 
  406e4a:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406e50:	89 04 24             	mov    DWORD PTR [esp],eax
  406e53:	e8 68 10 00 00       	call   407ec0 <_sscanf>
  406e58:	8d 85 28 ed ff ff    	lea    eax,[ebp-0x12d8]
  406e5e:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  406e62:	8d 85 68 ed ff ff    	lea    eax,[ebp-0x1298]
  406e68:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  406e6c:	c7 44 24 08 72 98 40 	mov    DWORD PTR [esp+0x8],0x409872
  406e73:	00 
  406e74:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
  406e7b:	00 
  406e7c:	8d 85 a8 ed ff ff    	lea    eax,[ebp-0x1258]
  406e82:	89 04 24             	mov    DWORD PTR [esp],eax
  406e85:	e8 66 0e 00 00       	call   407cf0 <_snprintf>
  406e8a:	8d 85 a8 ed ff ff    	lea    eax,[ebp-0x1258]
  406e90:	89 04 24             	mov    DWORD PTR [esp],eax
  406e93:	e8 e8 0f 00 00       	call   407e80 <_strlen>
  406e98:	89 c2                	mov    edx,eax
  406e9a:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  406ea0:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  406ea4:	8d 45 d8             	lea    eax,[ebp-0x28]
  406ea7:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  406eab:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  406eb2:	00 
  406eb3:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  406eb7:	8d 85 a8 ed ff ff    	lea    eax,[ebp-0x1258]
  406ebd:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406ec1:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  406ec6:	89 04 24             	mov    DWORD PTR [esp],eax
  406ec9:	e8 a2 08 00 00       	call   407770 <_sendto@24>
  406ece:	83 ec 18             	sub    esp,0x18
  406ed1:	e9 40 05 00 00       	jmp    407416 <_real_main+0xa86>
  406ed6:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406edc:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
  406ee3:	00 
  406ee4:	c7 44 24 04 04 94 40 	mov    DWORD PTR [esp+0x4],0x409404
  406eeb:	00 
  406eec:	89 04 24             	mov    DWORD PTR [esp],eax
  406eef:	e8 5c 0f 00 00       	call   407e50 <_strncmp>
  406ef4:	85 c0                	test   eax,eax
  406ef6:	75 24                	jne    406f1c <_real_main+0x58c>
  406ef8:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  406efe:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406f02:	8d 45 d8             	lea    eax,[ebp-0x28]
  406f05:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406f09:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406f0f:	89 04 24             	mov    DWORD PTR [esp],eax
  406f12:	e8 8c b0 ff ff       	call   401fa3 <_do_record>
  406f17:	e9 fa 04 00 00       	jmp    407416 <_real_main+0xa86>
  406f1c:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406f22:	c7 44 24 08 06 00 00 	mov    DWORD PTR [esp+0x8],0x6
  406f29:	00 
  406f2a:	c7 44 24 04 2e a3 40 	mov    DWORD PTR [esp+0x4],0x40a32e
  406f31:	00 
  406f32:	89 04 24             	mov    DWORD PTR [esp],eax
  406f35:	e8 16 0f 00 00       	call   407e50 <_strncmp>
  406f3a:	85 c0                	test   eax,eax
  406f3c:	75 24                	jne    406f62 <_real_main+0x5d2>
  406f3e:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  406f44:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406f48:	8d 45 d8             	lea    eax,[ebp-0x28]
  406f4b:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  406f4f:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406f55:	89 04 24             	mov    DWORD PTR [esp],eax
  406f58:	e8 46 b0 ff ff       	call   401fa3 <_do_record>
  406f5d:	e9 b4 04 00 00       	jmp    407416 <_real_main+0xa86>
  406f62:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406f68:	c7 44 24 08 09 00 00 	mov    DWORD PTR [esp+0x8],0x9
  406f6f:	00 
  406f70:	c7 44 24 04 82 98 40 	mov    DWORD PTR [esp+0x4],0x409882
  406f77:	00 
  406f78:	89 04 24             	mov    DWORD PTR [esp],eax
  406f7b:	e8 d0 0e 00 00       	call   407e50 <_strncmp>
  406f80:	85 c0                	test   eax,eax
  406f82:	0f 85 21 01 00 00    	jne    4070a9 <_real_main+0x719>
  406f88:	8d 95 58 ec ff ff    	lea    edx,[ebp-0x13a8]
  406f8e:	b8 c8 00 00 00       	mov    eax,0xc8
  406f93:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406f97:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  406f9e:	00 
  406f9f:	89 14 24             	mov    DWORD PTR [esp],edx
  406fa2:	e8 89 0e 00 00       	call   407e30 <_memset>
  406fa7:	8d bd 18 ec ff ff    	lea    edi,[ebp-0x13e8]
  406fad:	fc                   	cld
  406fae:	ba 00 00 00 00       	mov    edx,0x0
  406fb3:	b8 10 00 00 00       	mov    eax,0x10
  406fb8:	89 c1                	mov    ecx,eax
  406fba:	89 d0                	mov    eax,edx
  406fbc:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  406fbe:	8d bd d8 eb ff ff    	lea    edi,[ebp-0x1428]
  406fc4:	fc                   	cld
  406fc5:	ba 00 00 00 00       	mov    edx,0x0
  406fca:	b8 10 00 00 00       	mov    eax,0x10
  406fcf:	89 c1                	mov    ecx,eax
  406fd1:	89 d0                	mov    eax,edx
  406fd3:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  406fd5:	8d 85 d8 eb ff ff    	lea    eax,[ebp-0x1428]
  406fdb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  406fdf:	8d 85 18 ec ff ff    	lea    eax,[ebp-0x13e8]
  406fe5:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  406fe9:	c7 44 24 04 66 98 40 	mov    DWORD PTR [esp+0x4],0x409866
  406ff0:	00 
  406ff1:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  406ff7:	89 04 24             	mov    DWORD PTR [esp],eax
  406ffa:	e8 c1 0e 00 00       	call   407ec0 <_sscanf>
  406fff:	8d 85 d8 eb ff ff    	lea    eax,[ebp-0x1428]
  407005:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  407009:	8d 85 18 ec ff ff    	lea    eax,[ebp-0x13e8]
  40700f:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  407013:	c7 44 24 04 8c 98 40 	mov    DWORD PTR [esp+0x4],0x40988c
  40701a:	00 
  40701b:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  407020:	83 c0 40             	add    eax,0x40
  407023:	89 04 24             	mov    DWORD PTR [esp],eax
  407026:	e8 85 0d 00 00       	call   407db0 <_fprintf>
  40702b:	8d 85 d8 eb ff ff    	lea    eax,[ebp-0x1428]
  407031:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  407035:	8d 85 18 ec ff ff    	lea    eax,[ebp-0x13e8]
  40703b:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  40703f:	c7 44 24 08 72 98 40 	mov    DWORD PTR [esp+0x8],0x409872
  407046:	00 
  407047:	c7 44 24 04 c8 00 00 	mov    DWORD PTR [esp+0x4],0xc8
  40704e:	00 
  40704f:	8d 85 58 ec ff ff    	lea    eax,[ebp-0x13a8]
  407055:	89 04 24             	mov    DWORD PTR [esp],eax
  407058:	e8 93 0c 00 00       	call   407cf0 <_snprintf>
  40705d:	8d 85 58 ec ff ff    	lea    eax,[ebp-0x13a8]
  407063:	89 04 24             	mov    DWORD PTR [esp],eax
  407066:	e8 15 0e 00 00       	call   407e80 <_strlen>
  40706b:	89 c2                	mov    edx,eax
  40706d:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  407073:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  407077:	8d 45 d8             	lea    eax,[ebp-0x28]
  40707a:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  40707e:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  407085:	00 
  407086:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  40708a:	8d 85 58 ec ff ff    	lea    eax,[ebp-0x13a8]
  407090:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  407094:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  407099:	89 04 24             	mov    DWORD PTR [esp],eax
  40709c:	e8 cf 06 00 00       	call   407770 <_sendto@24>
  4070a1:	83 ec 18             	sub    esp,0x18
  4070a4:	e9 6d 03 00 00       	jmp    407416 <_real_main+0xa86>
  4070a9:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  4070af:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
  4070b6:	00 
  4070b7:	c7 44 24 04 92 98 40 	mov    DWORD PTR [esp+0x4],0x409892
  4070be:	00 
  4070bf:	89 04 24             	mov    DWORD PTR [esp],eax
  4070c2:	e8 89 0d 00 00       	call   407e50 <_strncmp>
  4070c7:	85 c0                	test   eax,eax
  4070c9:	75 3e                	jne    407109 <_real_main+0x779>
  4070cb:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  4070d1:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  4070d5:	8d 45 d8             	lea    eax,[ebp-0x28]
  4070d8:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  4070dc:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  4070e3:	00 
  4070e4:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
  4070eb:	00 
  4070ec:	c7 44 24 04 bf 96 40 	mov    DWORD PTR [esp+0x4],0x4096bf
  4070f3:	00 
  4070f4:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  4070f9:	89 04 24             	mov    DWORD PTR [esp],eax
  4070fc:	e8 6f 06 00 00       	call   407770 <_sendto@24>
  407101:	83 ec 18             	sub    esp,0x18
  407104:	e9 0d 03 00 00       	jmp    407416 <_real_main+0xa86>
  407109:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  40710f:	c7 44 24 08 03 00 00 	mov    DWORD PTR [esp+0x8],0x3
  407116:	00 
  407117:	c7 44 24 04 35 a3 40 	mov    DWORD PTR [esp+0x4],0x40a335
  40711e:	00 
  40711f:	89 04 24             	mov    DWORD PTR [esp],eax
  407122:	e8 29 0d 00 00       	call   407e50 <_strncmp>
  407127:	85 c0                	test   eax,eax
  407129:	75 24                	jne    40714f <_real_main+0x7bf>
  40712b:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  407131:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  407135:	8d 45 d8             	lea    eax,[ebp-0x28]
  407138:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  40713c:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  407142:	89 04 24             	mov    DWORD PTR [esp],eax
  407145:	e8 f6 b3 ff ff       	call   402540 <_keepalive_sendto>
  40714a:	e9 c7 02 00 00       	jmp    407416 <_real_main+0xa86>
  40714f:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  407155:	c7 44 24 08 04 00 00 	mov    DWORD PTR [esp+0x8],0x4
  40715c:	00 
  40715d:	c7 44 24 04 99 90 40 	mov    DWORD PTR [esp+0x4],0x409099
  407164:	00 
  407165:	89 04 24             	mov    DWORD PTR [esp],eax
  407168:	e8 e3 0c 00 00       	call   407e50 <_strncmp>
  40716d:	85 c0                	test   eax,eax
  40716f:	75 43                	jne    4071b4 <_real_main+0x824>
  407171:	e8 d2 f4 ff ff       	call   406648 <_goipka_init>
  407176:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  40717c:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  407180:	8d 45 d8             	lea    eax,[ebp-0x28]
  407183:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  407187:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  40718e:	00 
  40718f:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
  407196:	00 
  407197:	c7 44 24 04 bf 96 40 	mov    DWORD PTR [esp+0x4],0x4096bf
  40719e:	00 
  40719f:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  4071a4:	89 04 24             	mov    DWORD PTR [esp],eax
  4071a7:	e8 c4 05 00 00       	call   407770 <_sendto@24>
  4071ac:	83 ec 18             	sub    esp,0x18
  4071af:	e9 62 02 00 00       	jmp    407416 <_real_main+0xa86>
  4071b4:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  4071ba:	c7 44 24 08 05 00 00 	mov    DWORD PTR [esp+0x8],0x5
  4071c1:	00 
  4071c2:	c7 44 24 04 9b 98 40 	mov    DWORD PTR [esp+0x4],0x40989b
  4071c9:	00 
  4071ca:	89 04 24             	mov    DWORD PTR [esp],eax
  4071cd:	e8 7e 0c 00 00       	call   407e50 <_strncmp>
  4071d2:	85 c0                	test   eax,eax
  4071d4:	0f 85 63 01 00 00    	jne    40733d <_real_main+0x9ad>
  4071da:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  4071e0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4071e4:	c7 04 24 39 a3 40 00 	mov    DWORD PTR [esp],0x40a339
  4071eb:	e8 b0 0c 00 00       	call   407ea0 <_printf>
  4071f0:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  4071f6:	89 85 e0 ef ff ff    	mov    DWORD PTR [ebp-0x1020],eax
  4071fc:	8d 85 d4 eb ff ff    	lea    eax,[ebp-0x142c]
  407202:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  407206:	8d 85 e4 ef ff ff    	lea    eax,[ebp-0x101c]
  40720c:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  407210:	c7 44 24 04 a1 98 40 	mov    DWORD PTR [esp+0x4],0x4098a1
  407217:	00 
  407218:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  40721e:	89 04 24             	mov    DWORD PTR [esp],eax
  407221:	e8 9a 0c 00 00       	call   407ec0 <_sscanf>
  407226:	83 bd e4 ef ff ff 00 	cmp    DWORD PTR [ebp-0x101c],0x0
  40722d:	0f 84 b0 f8 ff ff    	je     406ae3 <_real_main+0x153>
  407233:	83 bd d4 eb ff ff 00 	cmp    DWORD PTR [ebp-0x142c],0x0
  40723a:	75 05                	jne    407241 <_real_main+0x8b1>
  40723c:	e9 a2 f8 ff ff       	jmp    406ae3 <_real_main+0x153>
  407241:	8d 85 e0 ef ff ff    	lea    eax,[ebp-0x1020]
  407247:	ff 00                	inc    DWORD PTR [eax]
  407249:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  40724f:	80 38 20             	cmp    BYTE PTR [eax],0x20
  407252:	74 02                	je     407256 <_real_main+0x8c6>
  407254:	eb eb                	jmp    407241 <_real_main+0x8b1>
  407256:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  40725c:	c6 00 00             	mov    BYTE PTR [eax],0x0
  40725f:	8d 85 e0 ef ff ff    	lea    eax,[ebp-0x1020]
  407265:	ff 00                	inc    DWORD PTR [eax]
  407267:	8d 85 e0 ef ff ff    	lea    eax,[ebp-0x1020]
  40726d:	ff 00                	inc    DWORD PTR [eax]
  40726f:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  407275:	80 38 20             	cmp    BYTE PTR [eax],0x20
  407278:	74 02                	je     40727c <_real_main+0x8ec>
  40727a:	eb eb                	jmp    407267 <_real_main+0x8d7>
  40727c:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  407282:	c6 00 00             	mov    BYTE PTR [eax],0x0
  407285:	8d 85 e0 ef ff ff    	lea    eax,[ebp-0x1020]
  40728b:	ff 00                	inc    DWORD PTR [eax]
  40728d:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  407293:	89 85 d0 eb ff ff    	mov    DWORD PTR [ebp-0x1430],eax
  407299:	8d 85 e0 ef ff ff    	lea    eax,[ebp-0x1020]
  40729f:	ff 00                	inc    DWORD PTR [eax]
  4072a1:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  4072a7:	80 38 20             	cmp    BYTE PTR [eax],0x20
  4072aa:	74 02                	je     4072ae <_real_main+0x91e>
  4072ac:	eb eb                	jmp    407299 <_real_main+0x909>
  4072ae:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  4072b4:	c6 00 00             	mov    BYTE PTR [eax],0x0
  4072b7:	8d 85 e0 ef ff ff    	lea    eax,[ebp-0x1020]
  4072bd:	ff 00                	inc    DWORD PTR [eax]
  4072bf:	8b 85 d0 eb ff ff    	mov    eax,DWORD PTR [ebp-0x1430]
  4072c5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4072c9:	c7 04 24 41 a3 40 00 	mov    DWORD PTR [esp],0x40a341
  4072d0:	e8 cb 0b 00 00       	call   407ea0 <_printf>
  4072d5:	8b 85 d4 eb ff ff    	mov    eax,DWORD PTR [ebp-0x142c]
  4072db:	98                   	cwde
  4072dc:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4072e0:	8b 85 d0 eb ff ff    	mov    eax,DWORD PTR [ebp-0x1430]
  4072e6:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4072ea:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  4072f0:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4072f4:	8d 45 d8             	lea    eax,[ebp-0x28]
  4072f7:	89 04 24             	mov    DWORD PTR [esp],eax
  4072fa:	e8 62 c4 ff ff       	call   403761 <_start_phplist>
  4072ff:	8b 85 b0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x250]
  407305:	89 44 24 14          	mov    DWORD PTR [esp+0x14],eax
  407309:	8d 45 d8             	lea    eax,[ebp-0x28]
  40730c:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  407310:	c7 44 24 0c 00 00 00 	mov    DWORD PTR [esp+0xc],0x0
  407317:	00 
  407318:	c7 44 24 08 02 00 00 	mov    DWORD PTR [esp+0x8],0x2
  40731f:	00 
  407320:	c7 44 24 04 bf 96 40 	mov    DWORD PTR [esp+0x4],0x4096bf
  407327:	00 
  407328:	a1 b0 b0 40 00       	mov    eax,ds:0x40b0b0
  40732d:	89 04 24             	mov    DWORD PTR [esp],eax
  407330:	e8 3b 04 00 00       	call   407770 <_sendto@24>
  407335:	83 ec 18             	sub    esp,0x18
  407338:	e9 d9 00 00 00       	jmp    407416 <_real_main+0xa86>
  40733d:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  407343:	89 85 e0 ef ff ff    	mov    DWORD PTR [ebp-0x1020],eax
  407349:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  40734f:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  407353:	c7 04 24 4a a3 40 00 	mov    DWORD PTR [esp],0x40a34a
  40735a:	e8 41 0b 00 00       	call   407ea0 <_printf>
  40735f:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  407365:	80 38 20             	cmp    BYTE PTR [eax],0x20
  407368:	74 15                	je     40737f <_real_main+0x9ef>
  40736a:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  407370:	80 38 3a             	cmp    BYTE PTR [eax],0x3a
  407373:	74 0a                	je     40737f <_real_main+0x9ef>
  407375:	8d 85 e0 ef ff ff    	lea    eax,[ebp-0x1020]
  40737b:	ff 00                	inc    DWORD PTR [eax]
  40737d:	eb e0                	jmp    40735f <_real_main+0x9cf>
  40737f:	8d 85 e0 ef ff ff    	lea    eax,[ebp-0x1020]
  407385:	ff 00                	inc    DWORD PTR [eax]
  407387:	8d 85 e4 ef ff ff    	lea    eax,[ebp-0x101c]
  40738d:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  407391:	c7 44 24 04 c5 98 40 	mov    DWORD PTR [esp+0x4],0x4098c5
  407398:	00 
  407399:	8b 85 e0 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1020]
  40739f:	89 04 24             	mov    DWORD PTR [esp],eax
  4073a2:	e8 19 0b 00 00       	call   407ec0 <_sscanf>
  4073a7:	83 bd e4 ef ff ff 00 	cmp    DWORD PTR [ebp-0x101c],0x0
  4073ae:	75 05                	jne    4073b5 <_real_main+0xa25>
  4073b0:	e9 2e f7 ff ff       	jmp    406ae3 <_real_main+0x153>
  4073b5:	a1 e0 b0 40 00       	mov    eax,ds:0x40b0e0
  4073ba:	89 85 d0 eb ff ff    	mov    DWORD PTR [ebp-0x1430],eax
  4073c0:	83 bd d0 eb ff ff 00 	cmp    DWORD PTR [ebp-0x1430],0x0
  4073c7:	74 4d                	je     407416 <_real_main+0xa86>
  4073c9:	8b 85 d0 eb ff ff    	mov    eax,DWORD PTR [ebp-0x1430]
  4073cf:	8b 40 20             	mov    eax,DWORD PTR [eax+0x20]
  4073d2:	3b 85 e4 ef ff ff    	cmp    eax,DWORD PTR [ebp-0x101c]
  4073d8:	75 2b                	jne    407405 <_real_main+0xa75>
  4073da:	8b 85 ac fd ff ff    	mov    eax,DWORD PTR [ebp-0x254]
  4073e0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  4073e4:	8d 85 e8 ef ff ff    	lea    eax,[ebp-0x1018]
  4073ea:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4073ee:	8b 85 e4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x101c]
  4073f4:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4073f8:	8d 45 d8             	lea    eax,[ebp-0x28]
  4073fb:	89 04 24             	mov    DWORD PTR [esp],eax
  4073fe:	e8 cb c1 ff ff       	call   4035ce <_do_phplist>
  407403:	eb 11                	jmp    407416 <_real_main+0xa86>
  407405:	8b 85 d0 eb ff ff    	mov    eax,DWORD PTR [ebp-0x1430]
  40740b:	8b 40 28             	mov    eax,DWORD PTR [eax+0x28]
  40740e:	89 85 d0 eb ff ff    	mov    DWORD PTR [ebp-0x1430],eax
  407414:	eb aa                	jmp    4073c0 <_real_main+0xa30>
  407416:	c7 04 24 00 00 00 00 	mov    DWORD PTR [esp],0x0
  40741d:	e8 9e 09 00 00       	call   407dc0 <_time>
  407422:	89 85 d8 ef ff ff    	mov    DWORD PTR [ebp-0x1028],eax
  407428:	8b 95 d4 ef ff ff    	mov    edx,DWORD PTR [ebp-0x102c]
  40742e:	8b 85 d8 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1028]
  407434:	29 d0                	sub    eax,edx
  407436:	3b 85 dc ef ff ff    	cmp    eax,DWORD PTR [ebp-0x1024]
  40743c:	7c 38                	jl     407476 <_real_main+0xae6>
  40743e:	8b 85 d8 ef ff ff    	mov    eax,DWORD PTR [ebp-0x1028]
  407444:	89 85 dc ef ff ff    	mov    DWORD PTR [ebp-0x1024],eax
  40744a:	e8 0e d7 ff ff       	call   404b5d <_checkcron>
  40744f:	89 85 a0 fd ff ff    	mov    DWORD PTR [ebp-0x260],eax
  407455:	8b 85 a0 fd ff ff    	mov    eax,DWORD PTR [ebp-0x260]
  40745b:	85 c0                	test   eax,eax
  40745d:	7f 02                	jg     407461 <_real_main+0xad1>
  40745f:	eb e9                	jmp    40744a <_real_main+0xaba>
  407461:	83 bd a0 fd ff ff 3e 	cmp    DWORD PTR [ebp-0x260],0x3e
  407468:	7e 26                	jle    407490 <_real_main+0xb00>
  40746a:	c7 85 a0 fd ff ff 3e 	mov    DWORD PTR [ebp-0x260],0x3e
  407471:	00 00 00 
  407474:	eb 1a                	jmp    407490 <_real_main+0xb00>
  407476:	8b 95 d8 ef ff ff    	mov    edx,DWORD PTR [ebp-0x1028]
  40747c:	8b 85 d4 ef ff ff    	mov    eax,DWORD PTR [ebp-0x102c]
  407482:	29 d0                	sub    eax,edx
  407484:	03 85 dc ef ff ff    	add    eax,DWORD PTR [ebp-0x1024]
  40748a:	89 85 a0 fd ff ff    	mov    DWORD PTR [ebp-0x260],eax
  407490:	e8 83 ef ff ff       	call   406418 <_goipka_timeout>
  407495:	e9 49 f6 ff ff       	jmp    406ae3 <_real_main+0x153>
  40749a:	8b 85 cc eb ff ff    	mov    eax,DWORD PTR [ebp-0x1434]
  4074a0:	8b 7d fc             	mov    edi,DWORD PTR [ebp-0x4]
  4074a3:	c9                   	leave
  4074a4:	c3                   	ret

004074a5 <_getcfg>:
  4074a5:	55                   	push   ebp
  4074a6:	89 e5                	mov    ebp,esp
  4074a8:	b8 38 29 00 00       	mov    eax,0x2938
  4074ad:	e8 ae 07 00 00       	call   407c60 <___chkstk>
  4074b2:	83 7d 08 00          	cmp    DWORD PTR [ebp+0x8],0x0
  4074b6:	74 08                	je     4074c0 <_getcfg+0x1b>
  4074b8:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  4074bb:	a3 10 80 40 00       	mov    ds:0x408010,eax
  4074c0:	c7 44 24 04 51 a3 40 	mov    DWORD PTR [esp+0x4],0x40a351
  4074c7:	00 
  4074c8:	a1 10 80 40 00       	mov    eax,ds:0x408010
  4074cd:	89 04 24             	mov    DWORD PTR [esp],eax
  4074d0:	e8 fb 08 00 00       	call   407dd0 <_fopen>
  4074d5:	89 45 f4             	mov    DWORD PTR [ebp-0xc],eax
  4074d8:	83 7d f4 00          	cmp    DWORD PTR [ebp-0xc],0x0
  4074dc:	75 05                	jne    4074e3 <_getcfg+0x3e>
  4074de:	e9 e0 01 00 00       	jmp    4076c3 <_getcfg+0x21e>
  4074e3:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4074e6:	8b 40 0c             	mov    eax,DWORD PTR [eax+0xc]
  4074e9:	c1 e8 04             	shr    eax,0x4
  4074ec:	83 e0 01             	and    eax,0x1
  4074ef:	85 c0                	test   eax,eax
  4074f1:	0f 85 c1 01 00 00    	jne    4076b8 <_getcfg+0x213>
  4074f7:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  4074fe:	00 
  4074ff:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  407506:	00 
  407507:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  40750d:	89 04 24             	mov    DWORD PTR [esp],eax
  407510:	e8 1b 09 00 00       	call   407e30 <_memset>
  407515:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  40751c:	00 
  40751d:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  407524:	00 
  407525:	8d 85 88 e4 ff ff    	lea    eax,[ebp-0x1b78]
  40752b:	89 04 24             	mov    DWORD PTR [esp],eax
  40752e:	e8 fd 08 00 00       	call   407e30 <_memset>
  407533:	c7 44 24 08 ac 0d 00 	mov    DWORD PTR [esp+0x8],0xdac
  40753a:	00 
  40753b:	c7 44 24 04 00 00 00 	mov    DWORD PTR [esp+0x4],0x0
  407542:	00 
  407543:	8d 85 d8 d6 ff ff    	lea    eax,[ebp-0x2928]
  407549:	89 04 24             	mov    DWORD PTR [esp],eax
  40754c:	e8 df 08 00 00       	call   407e30 <_memset>
  407551:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  407554:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  407558:	c7 44 24 04 ac 0d 00 	mov    DWORD PTR [esp+0x4],0xdac
  40755f:	00 
  407560:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  407566:	89 04 24             	mov    DWORD PTR [esp],eax
  407569:	e8 72 08 00 00       	call   407de0 <_fgets>
  40756e:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  407574:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  407578:	c7 44 24 04 53 a3 40 	mov    DWORD PTR [esp+0x4],0x40a353
  40757f:	00 
  407580:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  407585:	83 c0 40             	add    eax,0x40
  407588:	89 04 24             	mov    DWORD PTR [esp],eax
  40758b:	e8 20 08 00 00       	call   407db0 <_fprintf>
  407590:	8d 85 d8 d6 ff ff    	lea    eax,[ebp-0x2928]
  407596:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  40759a:	8d 85 88 e4 ff ff    	lea    eax,[ebp-0x1b78]
  4075a0:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  4075a4:	c7 44 24 04 5b a3 40 	mov    DWORD PTR [esp+0x4],0x40a35b
  4075ab:	00 
  4075ac:	8d 85 38 f2 ff ff    	lea    eax,[ebp-0xdc8]
  4075b2:	89 04 24             	mov    DWORD PTR [esp],eax
  4075b5:	e8 06 09 00 00       	call   407ec0 <_sscanf>
  4075ba:	8d 85 88 e4 ff ff    	lea    eax,[ebp-0x1b78]
  4075c0:	c7 44 24 04 69 a3 40 	mov    DWORD PTR [esp+0x4],0x40a369
  4075c7:	00 
  4075c8:	89 04 24             	mov    DWORD PTR [esp],eax
  4075cb:	e8 e0 08 00 00       	call   407eb0 <_strcmp>
  4075d0:	85 c0                	test   eax,eax
  4075d2:	75 18                	jne    4075ec <_getcfg+0x147>
  4075d4:	8d 85 d8 d6 ff ff    	lea    eax,[ebp-0x2928]
  4075da:	89 04 24             	mov    DWORD PTR [esp],eax
  4075dd:	e8 fe 06 00 00       	call   407ce0 <_strdup>
  4075e2:	a3 14 80 40 00       	mov    ds:0x408014,eax
  4075e7:	e9 f7 fe ff ff       	jmp    4074e3 <_getcfg+0x3e>
  4075ec:	8d 85 88 e4 ff ff    	lea    eax,[ebp-0x1b78]
  4075f2:	c7 44 24 04 71 a3 40 	mov    DWORD PTR [esp+0x4],0x40a371
  4075f9:	00 
  4075fa:	89 04 24             	mov    DWORD PTR [esp],eax
  4075fd:	e8 ae 08 00 00       	call   407eb0 <_strcmp>
  407602:	85 c0                	test   eax,eax
  407604:	75 18                	jne    40761e <_getcfg+0x179>
  407606:	8d 85 d8 d6 ff ff    	lea    eax,[ebp-0x2928]
  40760c:	89 04 24             	mov    DWORD PTR [esp],eax
  40760f:	e8 cc 06 00 00       	call   407ce0 <_strdup>
  407614:	a3 18 80 40 00       	mov    ds:0x408018,eax
  407619:	e9 c5 fe ff ff       	jmp    4074e3 <_getcfg+0x3e>
  40761e:	8d 85 88 e4 ff ff    	lea    eax,[ebp-0x1b78]
  407624:	c7 44 24 04 79 a3 40 	mov    DWORD PTR [esp+0x4],0x40a379
  40762b:	00 
  40762c:	89 04 24             	mov    DWORD PTR [esp],eax
  40762f:	e8 7c 08 00 00       	call   407eb0 <_strcmp>
  407634:	85 c0                	test   eax,eax
  407636:	75 18                	jne    407650 <_getcfg+0x1ab>
  407638:	8d 85 d8 d6 ff ff    	lea    eax,[ebp-0x2928]
  40763e:	89 04 24             	mov    DWORD PTR [esp],eax
  407641:	e8 9a 06 00 00       	call   407ce0 <_strdup>
  407646:	a3 1c 80 40 00       	mov    ds:0x40801c,eax
  40764b:	e9 93 fe ff ff       	jmp    4074e3 <_getcfg+0x3e>
  407650:	8d 85 88 e4 ff ff    	lea    eax,[ebp-0x1b78]
  407656:	c7 44 24 04 7f a3 40 	mov    DWORD PTR [esp+0x4],0x40a37f
  40765d:	00 
  40765e:	89 04 24             	mov    DWORD PTR [esp],eax
  407661:	e8 4a 08 00 00       	call   407eb0 <_strcmp>
  407666:	85 c0                	test   eax,eax
  407668:	75 18                	jne    407682 <_getcfg+0x1dd>
  40766a:	8d 85 d8 d6 ff ff    	lea    eax,[ebp-0x2928]
  407670:	89 04 24             	mov    DWORD PTR [esp],eax
  407673:	e8 68 06 00 00       	call   407ce0 <_strdup>
  407678:	a3 20 80 40 00       	mov    ds:0x408020,eax
  40767d:	e9 61 fe ff ff       	jmp    4074e3 <_getcfg+0x3e>
  407682:	8d 85 88 e4 ff ff    	lea    eax,[ebp-0x1b78]
  407688:	c7 44 24 04 87 a3 40 	mov    DWORD PTR [esp+0x4],0x40a387
  40768f:	00 
  407690:	89 04 24             	mov    DWORD PTR [esp],eax
  407693:	e8 18 08 00 00       	call   407eb0 <_strcmp>
  407698:	85 c0                	test   eax,eax
  40769a:	0f 85 43 fe ff ff    	jne    4074e3 <_getcfg+0x3e>
  4076a0:	8d 85 d8 d6 ff ff    	lea    eax,[ebp-0x2928]
  4076a6:	89 04 24             	mov    DWORD PTR [esp],eax
  4076a9:	e8 b2 07 00 00       	call   407e60 <_atoi>
  4076ae:	a3 28 80 40 00       	mov    ds:0x408028,eax
  4076b3:	e9 2b fe ff ff       	jmp    4074e3 <_getcfg+0x3e>
  4076b8:	8b 45 f4             	mov    eax,DWORD PTR [ebp-0xc]
  4076bb:	89 04 24             	mov    DWORD PTR [esp],eax
  4076be:	e8 cd 06 00 00       	call   407d90 <_fclose>
  4076c3:	c9                   	leave
  4076c4:	c3                   	ret
  4076c5:	90                   	nop
  4076c6:	90                   	nop
  4076c7:	90                   	nop
  4076c8:	90                   	nop
  4076c9:	90                   	nop
  4076ca:	90                   	nop
  4076cb:	90                   	nop
  4076cc:	90                   	nop
  4076cd:	90                   	nop
  4076ce:	90                   	nop
  4076cf:	90                   	nop

004076d0 <_mysql_init@4>:
  4076d0:	ff 25 b8 d2 40 00    	jmp    DWORD PTR ds:0x40d2b8
  4076d6:	90                   	nop
  4076d7:	90                   	nop
	...

004076e0 <_mysql_real_connect@32>:
  4076e0:	ff 25 c0 d2 40 00    	jmp    DWORD PTR ds:0x40d2c0
  4076e6:	90                   	nop
  4076e7:	90                   	nop
	...

004076f0 <_mysql_error@4>:
  4076f0:	ff 25 ac d2 40 00    	jmp    DWORD PTR ds:0x40d2ac
  4076f6:	90                   	nop
  4076f7:	90                   	nop
	...

00407700 <_mysql_close@4>:
  407700:	ff 25 a8 d2 40 00    	jmp    DWORD PTR ds:0x40d2a8
  407706:	90                   	nop
  407707:	90                   	nop
	...

00407710 <_mysql_real_query@12>:
  407710:	ff 25 c4 d2 40 00    	jmp    DWORD PTR ds:0x40d2c4
  407716:	90                   	nop
  407717:	90                   	nop
	...

00407720 <_mysql_store_result@4>:
  407720:	ff 25 c8 d2 40 00    	jmp    DWORD PTR ds:0x40d2c8
  407726:	90                   	nop
  407727:	90                   	nop
	...

00407730 <_mysql_fetch_row@4>:
  407730:	ff 25 b0 d2 40 00    	jmp    DWORD PTR ds:0x40d2b0
  407736:	90                   	nop
  407737:	90                   	nop
	...

00407740 <_mysql_free_result@4>:
  407740:	ff 25 b4 d2 40 00    	jmp    DWORD PTR ds:0x40d2b4
  407746:	90                   	nop
  407747:	90                   	nop
	...

00407750 <_mysql_affected_rows@4>:
  407750:	ff 25 a4 d2 40 00    	jmp    DWORD PTR ds:0x40d2a4
  407756:	90                   	nop
  407757:	90                   	nop
	...

00407760 <_mysql_num_rows@4>:
  407760:	ff 25 bc d2 40 00    	jmp    DWORD PTR ds:0x40d2bc
  407766:	90                   	nop
  407767:	90                   	nop
	...

00407770 <_sendto@24>:
  407770:	ff 25 f8 d2 40 00    	jmp    DWORD PTR ds:0x40d2f8
  407776:	90                   	nop
  407777:	90                   	nop
	...

00407780 <_ntohs@4>:
  407780:	ff 25 ec d2 40 00    	jmp    DWORD PTR ds:0x40d2ec
  407786:	90                   	nop
  407787:	90                   	nop
	...

00407790 <_inet_ntoa@4>:
  407790:	ff 25 e8 d2 40 00    	jmp    DWORD PTR ds:0x40d2e8
  407796:	90                   	nop
  407797:	90                   	nop
	...

004077a0 <_inet_addr@4>:
  4077a0:	ff 25 e4 d2 40 00    	jmp    DWORD PTR ds:0x40d2e4
  4077a6:	90                   	nop
  4077a7:	90                   	nop
	...

004077b0 <_htons@4>:
  4077b0:	ff 25 e0 d2 40 00    	jmp    DWORD PTR ds:0x40d2e0
  4077b6:	90                   	nop
  4077b7:	90                   	nop
	...

004077c0 <_select@20>:
  4077c0:	ff 25 f4 d2 40 00    	jmp    DWORD PTR ds:0x40d2f4
  4077c6:	90                   	nop
  4077c7:	90                   	nop
	...

004077d0 <___WSAFDIsSet@8>:
  4077d0:	ff 25 d4 d2 40 00    	jmp    DWORD PTR ds:0x40d2d4
  4077d6:	90                   	nop
  4077d7:	90                   	nop
	...

004077e0 <_recvfrom@24>:
  4077e0:	ff 25 f0 d2 40 00    	jmp    DWORD PTR ds:0x40d2f0
  4077e6:	90                   	nop
  4077e7:	90                   	nop
	...

004077f0 <_htonl@4>:
  4077f0:	ff 25 dc d2 40 00    	jmp    DWORD PTR ds:0x40d2dc
  4077f6:	90                   	nop
  4077f7:	90                   	nop
	...

00407800 <_socket@12>:
  407800:	ff 25 fc d2 40 00    	jmp    DWORD PTR ds:0x40d2fc
  407806:	90                   	nop
  407807:	90                   	nop
	...

00407810 <_bind@12>:
  407810:	ff 25 d8 d2 40 00    	jmp    DWORD PTR ds:0x40d2d8
  407816:	90                   	nop
  407817:	90                   	nop
	...

00407820 <__pei386_runtime_relocator>:
  407820:	55                   	push   ebp
  407821:	b9 80 a4 40 00       	mov    ecx,0x40a480
  407826:	89 e5                	mov    ebp,esp
  407828:	eb 14                	jmp    40783e <__pei386_runtime_relocator+0x1e>
  40782a:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
  407830:	8b 51 04             	mov    edx,DWORD PTR [ecx+0x4]
  407833:	8b 01                	mov    eax,DWORD PTR [ecx]
  407835:	83 c1 08             	add    ecx,0x8
  407838:	01 82 00 00 40 00    	add    DWORD PTR [edx+0x400000],eax
  40783e:	81 f9 80 a4 40 00    	cmp    ecx,0x40a480
  407844:	72 ea                	jb     407830 <__pei386_runtime_relocator+0x10>
  407846:	5d                   	pop    ebp
  407847:	c3                   	ret
  407848:	90                   	nop
  407849:	90                   	nop
  40784a:	90                   	nop
  40784b:	90                   	nop
  40784c:	90                   	nop
  40784d:	90                   	nop
  40784e:	90                   	nop
  40784f:	90                   	nop

00407850 <__fpreset>:
  407850:	55                   	push   ebp
  407851:	89 e5                	mov    ebp,esp
  407853:	db e3                	fninit
  407855:	5d                   	pop    ebp
  407856:	c3                   	ret
  407857:	90                   	nop
  407858:	90                   	nop
  407859:	90                   	nop
  40785a:	90                   	nop
  40785b:	90                   	nop
  40785c:	90                   	nop
  40785d:	90                   	nop
  40785e:	90                   	nop
  40785f:	90                   	nop

00407860 <___do_global_dtors>:
  407860:	55                   	push   ebp
  407861:	89 e5                	mov    ebp,esp
  407863:	83 ec 08             	sub    esp,0x8
  407866:	a1 d0 80 40 00       	mov    eax,ds:0x4080d0
  40786b:	8b 08                	mov    ecx,DWORD PTR [eax]
  40786d:	85 c9                	test   ecx,ecx
  40786f:	74 26                	je     407897 <___do_global_dtors+0x37>
  407871:	eb 0d                	jmp    407880 <___do_global_dtors+0x20>
  407873:	90                   	nop
  407874:	90                   	nop
  407875:	90                   	nop
  407876:	90                   	nop
  407877:	90                   	nop
  407878:	90                   	nop
  407879:	90                   	nop
  40787a:	90                   	nop
  40787b:	90                   	nop
  40787c:	90                   	nop
  40787d:	90                   	nop
  40787e:	90                   	nop
  40787f:	90                   	nop
  407880:	ff 10                	call   DWORD PTR [eax]
  407882:	8b 0d d0 80 40 00    	mov    ecx,DWORD PTR ds:0x4080d0
  407888:	8b 51 04             	mov    edx,DWORD PTR [ecx+0x4]
  40788b:	8d 41 04             	lea    eax,[ecx+0x4]
  40788e:	a3 d0 80 40 00       	mov    ds:0x4080d0,eax
  407893:	85 d2                	test   edx,edx
  407895:	75 e9                	jne    407880 <___do_global_dtors+0x20>
  407897:	c9                   	leave
  407898:	c3                   	ret
  407899:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]

004078a0 <___do_global_ctors>:
  4078a0:	55                   	push   ebp
  4078a1:	89 e5                	mov    ebp,esp
  4078a3:	53                   	push   ebx
  4078a4:	83 ec 04             	sub    esp,0x4
  4078a7:	a1 d0 7f 40 00       	mov    eax,ds:0x407fd0
  4078ac:	83 f8 ff             	cmp    eax,0xffffffff
  4078af:	74 29                	je     4078da <___do_global_ctors+0x3a>
  4078b1:	85 c0                	test   eax,eax
  4078b3:	89 c3                	mov    ebx,eax
  4078b5:	74 13                	je     4078ca <___do_global_ctors+0x2a>
  4078b7:	89 f6                	mov    esi,esi
  4078b9:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]
  4078c0:	ff 14 9d d0 7f 40 00 	call   DWORD PTR [ebx*4+0x407fd0]
  4078c7:	4b                   	dec    ebx
  4078c8:	75 f6                	jne    4078c0 <___do_global_ctors+0x20>
  4078ca:	c7 04 24 60 78 40 00 	mov    DWORD PTR [esp],0x407860
  4078d1:	e8 8a 99 ff ff       	call   401260 <_atexit>
  4078d6:	5b                   	pop    ebx
  4078d7:	5b                   	pop    ebx
  4078d8:	5d                   	pop    ebp
  4078d9:	c3                   	ret
  4078da:	8b 0d d4 7f 40 00    	mov    ecx,DWORD PTR ds:0x407fd4
  4078e0:	31 c0                	xor    eax,eax
  4078e2:	85 c9                	test   ecx,ecx
  4078e4:	eb 0a                	jmp    4078f0 <___do_global_ctors+0x50>
  4078e6:	40                   	inc    eax
  4078e7:	8b 14 85 d4 7f 40 00 	mov    edx,DWORD PTR [eax*4+0x407fd4]
  4078ee:	85 d2                	test   edx,edx
  4078f0:	75 f4                	jne    4078e6 <___do_global_ctors+0x46>
  4078f2:	eb bd                	jmp    4078b1 <___do_global_ctors+0x11>
  4078f4:	8d b6 00 00 00 00    	lea    esi,[esi+0x0]
  4078fa:	8d bf 00 00 00 00    	lea    edi,[edi+0x0]

00407900 <___main>:
  407900:	55                   	push   ebp
  407901:	89 e5                	mov    ebp,esp
  407903:	53                   	push   ebx
  407904:	83 ec 04             	sub    esp,0x4
  407907:	a1 30 b0 40 00       	mov    eax,ds:0x40b030
  40790c:	85 c0                	test   eax,eax
  40790e:	75 36                	jne    407946 <___main+0x46>
  407910:	a1 d0 7f 40 00       	mov    eax,ds:0x407fd0
  407915:	bb 01 00 00 00       	mov    ebx,0x1
  40791a:	89 1d 30 b0 40 00    	mov    DWORD PTR ds:0x40b030,ebx
  407920:	83 f8 ff             	cmp    eax,0xffffffff
  407923:	74 25                	je     40794a <___main+0x4a>
  407925:	85 c0                	test   eax,eax
  407927:	89 c3                	mov    ebx,eax
  407929:	74 0f                	je     40793a <___main+0x3a>
  40792b:	90                   	nop
  40792c:	8d 74 26 00          	lea    esi,[esi+eiz*1+0x0]
  407930:	ff 14 9d d0 7f 40 00 	call   DWORD PTR [ebx*4+0x407fd0]
  407937:	4b                   	dec    ebx
  407938:	75 f6                	jne    407930 <___main+0x30>
  40793a:	c7 04 24 60 78 40 00 	mov    DWORD PTR [esp],0x407860
  407941:	e8 1a 99 ff ff       	call   401260 <_atexit>
  407946:	5b                   	pop    ebx
  407947:	5b                   	pop    ebx
  407948:	5d                   	pop    ebp
  407949:	c3                   	ret
  40794a:	8b 0d d4 7f 40 00    	mov    ecx,DWORD PTR ds:0x407fd4
  407950:	31 c0                	xor    eax,eax
  407952:	85 c9                	test   ecx,ecx
  407954:	eb 0a                	jmp    407960 <___main+0x60>
  407956:	40                   	inc    eax
  407957:	8b 14 85 d4 7f 40 00 	mov    edx,DWORD PTR [eax*4+0x407fd4]
  40795e:	85 d2                	test   edx,edx
  407960:	75 f4                	jne    407956 <___main+0x56>
  407962:	eb c1                	jmp    407925 <___main+0x25>
  407964:	90                   	nop
  407965:	90                   	nop
  407966:	90                   	nop
  407967:	90                   	nop
  407968:	90                   	nop
  407969:	90                   	nop
  40796a:	90                   	nop
  40796b:	90                   	nop
  40796c:	90                   	nop
  40796d:	90                   	nop
  40796e:	90                   	nop
  40796f:	90                   	nop

00407970 <___w32_sharedptr_default_unexpected>:
  407970:	55                   	push   ebp
  407971:	a1 b0 c2 40 00       	mov    eax,ds:0x40c2b0
  407976:	89 e5                	mov    ebp,esp
  407978:	5d                   	pop    ebp
  407979:	8b 48 04             	mov    ecx,DWORD PTR [eax+0x4]
  40797c:	ff e1                	jmp    ecx
  40797e:	89 f6                	mov    esi,esi

00407980 <___w32_sharedptr_get>:
  407980:	55                   	push   ebp
  407981:	ba 42 00 00 00       	mov    edx,0x42
  407986:	89 e5                	mov    ebp,esp
  407988:	53                   	push   ebx
  407989:	0f b7 c0             	movzx  eax,ax
  40798c:	83 ec 64             	sub    esp,0x64
  40798f:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  407993:	8d 55 a8             	lea    edx,[ebp-0x58]
  407996:	31 db                	xor    ebx,ebx
  407998:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
  40799c:	89 04 24             	mov    DWORD PTR [esp],eax
  40799f:	ff 15 ec d1 40 00    	call   DWORD PTR ds:0x40d1ec
  4079a5:	ba 1f 00 00 00       	mov    edx,0x1f
  4079aa:	b9 01 00 00 00       	mov    ecx,0x1
  4079af:	83 ec 0c             	sub    esp,0xc
  4079b2:	85 c0                	test   eax,eax
  4079b4:	75 07                	jne    4079bd <___w32_sharedptr_get+0x3d>
  4079b6:	eb 46                	jmp    4079fe <___w32_sharedptr_get+0x7e>
  4079b8:	01 c9                	add    ecx,ecx
  4079ba:	4a                   	dec    edx
  4079bb:	78 0e                	js     4079cb <___w32_sharedptr_get+0x4b>
  4079bd:	80 7c 2a a8 41       	cmp    BYTE PTR [edx+ebp*1-0x58],0x41
  4079c2:	75 f4                	jne    4079b8 <___w32_sharedptr_get+0x38>
  4079c4:	09 cb                	or     ebx,ecx
  4079c6:	01 c9                	add    ecx,ecx
  4079c8:	4a                   	dec    edx
  4079c9:	79 f2                	jns    4079bd <___w32_sharedptr_get+0x3d>
  4079cb:	83 3b 3c             	cmp    DWORD PTR [ebx],0x3c
  4079ce:	75 07                	jne    4079d7 <___w32_sharedptr_get+0x57>
  4079d0:	89 d8                	mov    eax,ebx
  4079d2:	8b 5d fc             	mov    ebx,DWORD PTR [ebp-0x4]
  4079d5:	c9                   	leave
  4079d6:	c3                   	ret
  4079d7:	b9 c4 a3 40 00       	mov    ecx,0x40a3c4
  4079dc:	ba ea 00 00 00       	mov    edx,0xea
  4079e1:	89 4c 24 0c          	mov    DWORD PTR [esp+0xc],ecx
  4079e5:	89 54 24 08          	mov    DWORD PTR [esp+0x8],edx
  4079e9:	c7 04 24 f1 a3 40 00 	mov    DWORD PTR [esp],0x40a3f1
  4079f0:	b8 10 a4 40 00       	mov    eax,0x40a410
  4079f5:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  4079f9:	e8 92 02 00 00       	call   407c90 <___eprintf>
  4079fe:	b8 3c a4 40 00       	mov    eax,0x40a43c
  407a03:	bb e4 00 00 00       	mov    ebx,0xe4
  407a08:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  407a0c:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
  407a10:	eb d7                	jmp    4079e9 <___w32_sharedptr_get+0x69>
  407a12:	8d b4 26 00 00 00 00 	lea    esi,[esi+eiz*1+0x0]
  407a19:	8d bc 27 00 00 00 00 	lea    edi,[edi+eiz*1+0x0]

00407a20 <___w32_sharedptr_initialize>:
  407a20:	55                   	push   ebp
  407a21:	89 e5                	mov    ebp,esp
  407a23:	57                   	push   edi
  407a24:	56                   	push   esi
  407a25:	53                   	push   ebx
  407a26:	81 ec cc 00 00 00    	sub    esp,0xcc
  407a2c:	8b 0d b0 c2 40 00    	mov    ecx,DWORD PTR ds:0x40c2b0
  407a32:	85 c9                	test   ecx,ecx
  407a34:	74 08                	je     407a3e <___w32_sharedptr_initialize+0x1e>
  407a36:	8d 65 f4             	lea    esp,[ebp-0xc]
  407a39:	5b                   	pop    ebx
  407a3a:	5e                   	pop    esi
  407a3b:	5f                   	pop    edi
  407a3c:	5d                   	pop    ebp
  407a3d:	c3                   	ret
  407a3e:	c7 45 98 41 41 41 41 	mov    DWORD PTR [ebp-0x68],0x41414141
  407a45:	a1 a0 a3 40 00       	mov    eax,ds:0x40a3a0
  407a4a:	8d 75 98             	lea    esi,[ebp-0x68]
  407a4d:	c7 45 9c 41 41 41 41 	mov    DWORD PTR [ebp-0x64],0x41414141
  407a54:	c7 45 a0 41 41 41 41 	mov    DWORD PTR [ebp-0x60],0x41414141
  407a5b:	89 45 b8             	mov    DWORD PTR [ebp-0x48],eax
  407a5e:	a1 a4 a3 40 00       	mov    eax,ds:0x40a3a4
  407a63:	c7 45 a4 41 41 41 41 	mov    DWORD PTR [ebp-0x5c],0x41414141
  407a6a:	c7 45 a8 41 41 41 41 	mov    DWORD PTR [ebp-0x58],0x41414141
  407a71:	89 45 bc             	mov    DWORD PTR [ebp-0x44],eax
  407a74:	a1 a8 a3 40 00       	mov    eax,ds:0x40a3a8
  407a79:	c7 45 ac 41 41 41 41 	mov    DWORD PTR [ebp-0x54],0x41414141
  407a80:	c7 45 b0 41 41 41 41 	mov    DWORD PTR [ebp-0x50],0x41414141
  407a87:	89 45 c0             	mov    DWORD PTR [ebp-0x40],eax
  407a8a:	a1 ac a3 40 00       	mov    eax,ds:0x40a3ac
  407a8f:	c7 45 b4 41 41 41 41 	mov    DWORD PTR [ebp-0x4c],0x41414141
  407a96:	89 45 c4             	mov    DWORD PTR [ebp-0x3c],eax
  407a99:	a1 b0 a3 40 00       	mov    eax,ds:0x40a3b0
  407a9e:	89 45 c8             	mov    DWORD PTR [ebp-0x38],eax
  407aa1:	a1 b4 a3 40 00       	mov    eax,ds:0x40a3b4
  407aa6:	89 45 cc             	mov    DWORD PTR [ebp-0x34],eax
  407aa9:	a1 b8 a3 40 00       	mov    eax,ds:0x40a3b8
  407aae:	89 45 d0             	mov    DWORD PTR [ebp-0x30],eax
  407ab1:	a1 bc a3 40 00       	mov    eax,ds:0x40a3bc
  407ab6:	89 45 d4             	mov    DWORD PTR [ebp-0x2c],eax
  407ab9:	0f b7 05 c0 a3 40 00 	movzx  eax,WORD PTR ds:0x40a3c0
  407ac0:	66 89 45 d8          	mov    WORD PTR [ebp-0x28],ax
  407ac4:	89 34 24             	mov    DWORD PTR [esp],esi
  407ac7:	ff 15 e8 d1 40 00    	call   DWORD PTR ds:0x40d1e8
  407acd:	0f b7 c0             	movzx  eax,ax
  407ad0:	83 ec 04             	sub    esp,0x4
  407ad3:	85 c0                	test   eax,eax
  407ad5:	89 85 44 ff ff ff    	mov    DWORD PTR [ebp-0xbc],eax
  407adb:	0f 85 3b 01 00 00    	jne    407c1c <___w32_sharedptr_initialize+0x1fc>
  407ae1:	c7 04 24 3c 00 00 00 	mov    DWORD PTR [esp],0x3c
  407ae8:	e8 23 03 00 00       	call   407e10 <_malloc>
  407aed:	85 c0                	test   eax,eax
  407aef:	89 c3                	mov    ebx,eax
  407af1:	0f 84 59 01 00 00    	je     407c50 <___w32_sharedptr_initialize+0x230>
  407af7:	fc                   	cld
  407af8:	89 c7                	mov    edi,eax
  407afa:	8b 85 44 ff ff ff    	mov    eax,DWORD PTR [ebp-0xbc]
  407b00:	b9 0f 00 00 00       	mov    ecx,0xf
  407b05:	f3 ab                	rep stos DWORD PTR es:[edi],eax
  407b07:	c7 43 04 e0 7e 40 00 	mov    DWORD PTR [ebx+0x4],0x407ee0
  407b0e:	b9 01 00 00 00       	mov    ecx,0x1
  407b13:	c7 43 08 70 79 40 00 	mov    DWORD PTR [ebx+0x8],0x407970
  407b1a:	a1 50 b0 40 00       	mov    eax,ds:0x40b050
  407b1f:	c7 03 3c 00 00 00    	mov    DWORD PTR [ebx],0x3c
  407b25:	8b 15 54 b0 40 00    	mov    edx,DWORD PTR ds:0x40b054
  407b2b:	c7 43 28 00 00 00 00 	mov    DWORD PTR [ebx+0x28],0x0
  407b32:	89 43 14             	mov    DWORD PTR [ebx+0x14],eax
  407b35:	a1 e0 80 40 00       	mov    eax,ds:0x4080e0
  407b3a:	89 53 18             	mov    DWORD PTR [ebx+0x18],edx
  407b3d:	8b 15 e4 80 40 00    	mov    edx,DWORD PTR ds:0x4080e4
  407b43:	89 43 1c             	mov    DWORD PTR [ebx+0x1c],eax
  407b46:	a1 60 b0 40 00       	mov    eax,ds:0x40b060
  407b4b:	89 53 20             	mov    DWORD PTR [ebx+0x20],edx
  407b4e:	c7 43 30 ff ff ff ff 	mov    DWORD PTR [ebx+0x30],0xffffffff
  407b55:	89 43 2c             	mov    DWORD PTR [ebx+0x2c],eax
  407b58:	8b 15 ec 80 40 00    	mov    edx,DWORD PTR ds:0x4080ec
  407b5e:	a1 e8 80 40 00       	mov    eax,ds:0x4080e8
  407b63:	89 53 38             	mov    DWORD PTR [ebx+0x38],edx
  407b66:	ba 1f 00 00 00       	mov    edx,0x1f
  407b6b:	89 43 34             	mov    DWORD PTR [ebx+0x34],eax
  407b6e:	89 f6                	mov    esi,esi
  407b70:	89 d8                	mov    eax,ebx
  407b72:	21 c8                	and    eax,ecx
  407b74:	83 f8 01             	cmp    eax,0x1
  407b77:	19 c0                	sbb    eax,eax
  407b79:	24 20                	and    al,0x20
  407b7b:	01 c9                	add    ecx,ecx
  407b7d:	04 41                	add    al,0x41
  407b7f:	88 84 2a 48 ff ff ff 	mov    BYTE PTR [edx+ebp*1-0xb8],al
  407b86:	4a                   	dec    edx
  407b87:	79 e7                	jns    407b70 <___w32_sharedptr_initialize+0x150>
  407b89:	a1 a0 a3 40 00       	mov    eax,ds:0x40a3a0
  407b8e:	89 85 68 ff ff ff    	mov    DWORD PTR [ebp-0x98],eax
  407b94:	a1 a4 a3 40 00       	mov    eax,ds:0x40a3a4
  407b99:	89 85 6c ff ff ff    	mov    DWORD PTR [ebp-0x94],eax
  407b9f:	a1 a8 a3 40 00       	mov    eax,ds:0x40a3a8
  407ba4:	89 85 70 ff ff ff    	mov    DWORD PTR [ebp-0x90],eax
  407baa:	a1 ac a3 40 00       	mov    eax,ds:0x40a3ac
  407baf:	89 85 74 ff ff ff    	mov    DWORD PTR [ebp-0x8c],eax
  407bb5:	a1 b0 a3 40 00       	mov    eax,ds:0x40a3b0
  407bba:	89 85 78 ff ff ff    	mov    DWORD PTR [ebp-0x88],eax
  407bc0:	a1 b4 a3 40 00       	mov    eax,ds:0x40a3b4
  407bc5:	89 85 7c ff ff ff    	mov    DWORD PTR [ebp-0x84],eax
  407bcb:	a1 b8 a3 40 00       	mov    eax,ds:0x40a3b8
  407bd0:	89 45 80             	mov    DWORD PTR [ebp-0x80],eax
  407bd3:	a1 bc a3 40 00       	mov    eax,ds:0x40a3bc
  407bd8:	89 45 84             	mov    DWORD PTR [ebp-0x7c],eax
  407bdb:	0f b7 05 c0 a3 40 00 	movzx  eax,WORD PTR ds:0x40a3c0
  407be2:	66 89 45 88          	mov    WORD PTR [ebp-0x78],ax
  407be6:	8d 85 48 ff ff ff    	lea    eax,[ebp-0xb8]
  407bec:	89 04 24             	mov    DWORD PTR [esp],eax
  407bef:	ff 15 e0 d1 40 00    	call   DWORD PTR ds:0x40d1e0
  407bf5:	0f b7 f8             	movzx  edi,ax
  407bf8:	83 ec 04             	sub    esp,0x4
  407bfb:	85 ff                	test   edi,edi
  407bfd:	75 42                	jne    407c41 <___w32_sharedptr_initialize+0x221>
  407bff:	31 d2                	xor    edx,edx
  407c01:	85 d2                	test   edx,edx
  407c03:	75 1e                	jne    407c23 <___w32_sharedptr_initialize+0x203>
  407c05:	89 1c 24             	mov    DWORD PTR [esp],ebx
  407c08:	e8 c3 02 00 00       	call   407ed0 <_free>
  407c0d:	89 34 24             	mov    DWORD PTR [esp],esi
  407c10:	ff 15 e8 d1 40 00    	call   DWORD PTR ds:0x40d1e8
  407c16:	83 ec 04             	sub    esp,0x4
  407c19:	0f b7 c0             	movzx  eax,ax
  407c1c:	e8 5f fd ff ff       	call   407980 <___w32_sharedptr_get>
  407c21:	89 c3                	mov    ebx,eax
  407c23:	89 1d b0 c2 40 00    	mov    DWORD PTR ds:0x40c2b0,ebx
  407c29:	8d 43 04             	lea    eax,[ebx+0x4]
  407c2c:	a3 a0 c2 40 00       	mov    ds:0x40c2a0,eax
  407c31:	8d 43 08             	lea    eax,[ebx+0x8]
  407c34:	a3 c0 c2 40 00       	mov    ds:0x40c2c0,eax
  407c39:	8d 65 f4             	lea    esp,[ebp-0xc]
  407c3c:	5b                   	pop    ebx
  407c3d:	5e                   	pop    esi
  407c3e:	5f                   	pop    edi
  407c3f:	5d                   	pop    ebp
  407c40:	c3                   	ret
  407c41:	89 f8                	mov    eax,edi
  407c43:	e8 38 fd ff ff       	call   407980 <___w32_sharedptr_get>
  407c48:	39 d8                	cmp    eax,ebx
  407c4a:	89 fa                	mov    edx,edi
  407c4c:	75 b1                	jne    407bff <___w32_sharedptr_initialize+0x1df>
  407c4e:	eb b1                	jmp    407c01 <___w32_sharedptr_initialize+0x1e1>
  407c50:	e8 8b 02 00 00       	call   407ee0 <_abort>
  407c55:	90                   	nop
  407c56:	90                   	nop
  407c57:	90                   	nop
  407c58:	90                   	nop
  407c59:	90                   	nop
  407c5a:	90                   	nop
  407c5b:	90                   	nop
  407c5c:	90                   	nop
  407c5d:	90                   	nop
  407c5e:	90                   	nop
  407c5f:	90                   	nop

00407c60 <___chkstk>:
  407c60:	51                   	push   ecx
  407c61:	89 e1                	mov    ecx,esp
  407c63:	83 c1 08             	add    ecx,0x8

00407c66 <probe>:
  407c66:	3d 00 10 00 00       	cmp    eax,0x1000
  407c6b:	72 10                	jb     407c7d <done>
  407c6d:	81 e9 00 10 00 00    	sub    ecx,0x1000
  407c73:	83 09 00             	or     DWORD PTR [ecx],0x0
  407c76:	2d 00 10 00 00       	sub    eax,0x1000
  407c7b:	eb e9                	jmp    407c66 <probe>

00407c7d <done>:
  407c7d:	29 c1                	sub    ecx,eax
  407c7f:	83 09 00             	or     DWORD PTR [ecx],0x0
  407c82:	89 e0                	mov    eax,esp
  407c84:	89 cc                	mov    esp,ecx
  407c86:	8b 08                	mov    ecx,DWORD PTR [eax]
  407c88:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
  407c8b:	ff e0                	jmp    eax
  407c8d:	90                   	nop
  407c8e:	90                   	nop
  407c8f:	90                   	nop

00407c90 <___eprintf>:
  407c90:	55                   	push   ebp
  407c91:	89 e5                	mov    ebp,esp
  407c93:	83 ec 18             	sub    esp,0x18
  407c96:	8b 45 14             	mov    eax,DWORD PTR [ebp+0x14]
  407c99:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  407c9d:	8b 45 10             	mov    eax,DWORD PTR [ebp+0x10]
  407ca0:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  407ca4:	8b 45 0c             	mov    eax,DWORD PTR [ebp+0xc]
  407ca7:	89 44 24 08          	mov    DWORD PTR [esp+0x8],eax
  407cab:	8b 45 08             	mov    eax,DWORD PTR [ebp+0x8]
  407cae:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  407cb2:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  407cb7:	83 c0 40             	add    eax,0x40
  407cba:	89 04 24             	mov    DWORD PTR [esp],eax
  407cbd:	e8 ee 00 00 00       	call   407db0 <_fprintf>
  407cc2:	a1 28 d2 40 00       	mov    eax,ds:0x40d228
  407cc7:	83 c0 40             	add    eax,0x40
  407cca:	89 04 24             	mov    DWORD PTR [esp],eax
  407ccd:	e8 1e 02 00 00       	call   407ef0 <_fflush>
  407cd2:	e8 09 02 00 00       	call   407ee0 <_abort>
  407cd7:	90                   	nop
  407cd8:	90                   	nop
  407cd9:	90                   	nop
  407cda:	90                   	nop
  407cdb:	90                   	nop
  407cdc:	90                   	nop
  407cdd:	90                   	nop
  407cde:	90                   	nop
  407cdf:	90                   	nop

00407ce0 <_strdup>:
  407ce0:	ff 25 08 d2 40 00    	jmp    DWORD PTR ds:0x40d208
  407ce6:	90                   	nop
  407ce7:	90                   	nop
	...

00407cf0 <_snprintf>:
  407cf0:	83 ec 1c             	sub    esp,0x1c
  407cf3:	8d 44 24 2c          	lea    eax,[esp+0x2c]
  407cf7:	8b 4c 24 28          	mov    ecx,DWORD PTR [esp+0x28]
  407cfb:	89 44 24 0c          	mov    DWORD PTR [esp+0xc],eax
  407cff:	8b 54 24 24          	mov    edx,DWORD PTR [esp+0x24]
  407d03:	8b 44 24 20          	mov    eax,DWORD PTR [esp+0x20]
  407d07:	89 4c 24 08          	mov    DWORD PTR [esp+0x8],ecx
  407d0b:	89 54 24 04          	mov    DWORD PTR [esp+0x4],edx
  407d0f:	89 04 24             	mov    DWORD PTR [esp],eax
  407d12:	e8 e9 01 00 00       	call   407f00 <__vsnprintf>
  407d17:	83 c4 1c             	add    esp,0x1c
  407d1a:	c3                   	ret
  407d1b:	90                   	nop
  407d1c:	90                   	nop
  407d1d:	90                   	nop
  407d1e:	90                   	nop
  407d1f:	90                   	nop

00407d20 <___set_app_type>:
  407d20:	ff 25 20 d2 40 00    	jmp    DWORD PTR ds:0x40d220
  407d26:	90                   	nop
  407d27:	90                   	nop
	...

00407d30 <__cexit>:
  407d30:	ff 25 24 d2 40 00    	jmp    DWORD PTR ds:0x40d224
  407d36:	90                   	nop
  407d37:	90                   	nop
	...

00407d40 <___p__environ>:
  407d40:	ff 25 18 d2 40 00    	jmp    DWORD PTR ds:0x40d218
  407d46:	90                   	nop
  407d47:	90                   	nop
	...

00407d50 <_signal>:
  407d50:	ff 25 78 d2 40 00    	jmp    DWORD PTR ds:0x40d278
  407d56:	90                   	nop
  407d57:	90                   	nop
	...

00407d60 <___p__fmode>:
  407d60:	ff 25 1c d2 40 00    	jmp    DWORD PTR ds:0x40d21c
  407d66:	90                   	nop
  407d67:	90                   	nop
	...

00407d70 <__setmode>:
  407d70:	ff 25 30 d2 40 00    	jmp    DWORD PTR ds:0x40d230
  407d76:	90                   	nop
  407d77:	90                   	nop
	...

00407d80 <___getmainargs>:
  407d80:	ff 25 14 d2 40 00    	jmp    DWORD PTR ds:0x40d214
  407d86:	90                   	nop
  407d87:	90                   	nop
	...

00407d90 <_fclose>:
  407d90:	ff 25 4c d2 40 00    	jmp    DWORD PTR ds:0x40d24c
  407d96:	90                   	nop
  407d97:	90                   	nop
	...

00407da0 <_ctime>:
  407da0:	ff 25 48 d2 40 00    	jmp    DWORD PTR ds:0x40d248
  407da6:	90                   	nop
  407da7:	90                   	nop
	...

00407db0 <_fprintf>:
  407db0:	ff 25 5c d2 40 00    	jmp    DWORD PTR ds:0x40d25c
  407db6:	90                   	nop
  407db7:	90                   	nop
	...

00407dc0 <_time>:
  407dc0:	ff 25 98 d2 40 00    	jmp    DWORD PTR ds:0x40d298
  407dc6:	90                   	nop
  407dc7:	90                   	nop
	...

00407dd0 <_fopen>:
  407dd0:	ff 25 58 d2 40 00    	jmp    DWORD PTR ds:0x40d258
  407dd6:	90                   	nop
  407dd7:	90                   	nop
	...

00407de0 <_fgets>:
  407de0:	ff 25 54 d2 40 00    	jmp    DWORD PTR ds:0x40d254
  407de6:	90                   	nop
  407de7:	90                   	nop
	...

00407df0 <_memcpy>:
  407df0:	ff 25 68 d2 40 00    	jmp    DWORD PTR ds:0x40d268
  407df6:	90                   	nop
  407df7:	90                   	nop
	...

00407e00 <_perror>:
  407e00:	ff 25 70 d2 40 00    	jmp    DWORD PTR ds:0x40d270
  407e06:	90                   	nop
  407e07:	90                   	nop
	...

00407e10 <_malloc>:
  407e10:	ff 25 64 d2 40 00    	jmp    DWORD PTR ds:0x40d264
  407e16:	90                   	nop
  407e17:	90                   	nop
	...

00407e20 <_calloc>:
  407e20:	ff 25 44 d2 40 00    	jmp    DWORD PTR ds:0x40d244
  407e26:	90                   	nop
  407e27:	90                   	nop
	...

00407e30 <_memset>:
  407e30:	ff 25 6c d2 40 00    	jmp    DWORD PTR ds:0x40d26c
  407e36:	90                   	nop
  407e37:	90                   	nop
	...

00407e40 <_strncpy>:
  407e40:	ff 25 94 d2 40 00    	jmp    DWORD PTR ds:0x40d294
  407e46:	90                   	nop
  407e47:	90                   	nop
	...

00407e50 <_strncmp>:
  407e50:	ff 25 90 d2 40 00    	jmp    DWORD PTR ds:0x40d290
  407e56:	90                   	nop
  407e57:	90                   	nop
	...

00407e60 <_atoi>:
  407e60:	ff 25 40 d2 40 00    	jmp    DWORD PTR ds:0x40d240
  407e66:	90                   	nop
  407e67:	90                   	nop
	...

00407e70 <_strcpy>:
  407e70:	ff 25 88 d2 40 00    	jmp    DWORD PTR ds:0x40d288
  407e76:	90                   	nop
  407e77:	90                   	nop
	...

00407e80 <_strlen>:
  407e80:	ff 25 8c d2 40 00    	jmp    DWORD PTR ds:0x40d28c
  407e86:	90                   	nop
  407e87:	90                   	nop
	...

00407e90 <_sprintf>:
  407e90:	ff 25 7c d2 40 00    	jmp    DWORD PTR ds:0x40d27c
  407e96:	90                   	nop
  407e97:	90                   	nop
	...

00407ea0 <_printf>:
  407ea0:	ff 25 74 d2 40 00    	jmp    DWORD PTR ds:0x40d274
  407ea6:	90                   	nop
  407ea7:	90                   	nop
	...

00407eb0 <_strcmp>:
  407eb0:	ff 25 84 d2 40 00    	jmp    DWORD PTR ds:0x40d284
  407eb6:	90                   	nop
  407eb7:	90                   	nop
	...

00407ec0 <_sscanf>:
  407ec0:	ff 25 80 d2 40 00    	jmp    DWORD PTR ds:0x40d280
  407ec6:	90                   	nop
  407ec7:	90                   	nop
	...

00407ed0 <_free>:
  407ed0:	ff 25 60 d2 40 00    	jmp    DWORD PTR ds:0x40d260
  407ed6:	90                   	nop
  407ed7:	90                   	nop
	...

00407ee0 <_abort>:
  407ee0:	ff 25 38 d2 40 00    	jmp    DWORD PTR ds:0x40d238
  407ee6:	90                   	nop
  407ee7:	90                   	nop
	...

00407ef0 <_fflush>:
  407ef0:	ff 25 50 d2 40 00    	jmp    DWORD PTR ds:0x40d250
  407ef6:	90                   	nop
  407ef7:	90                   	nop
	...

00407f00 <__vsnprintf>:
  407f00:	ff 25 34 d2 40 00    	jmp    DWORD PTR ds:0x40d234
  407f06:	90                   	nop
  407f07:	90                   	nop
	...

00407f10 <_SetUnhandledExceptionFilter@4>:
  407f10:	ff 25 f8 d1 40 00    	jmp    DWORD PTR ds:0x40d1f8
  407f16:	90                   	nop
  407f17:	90                   	nop
	...

00407f20 <_ExitProcess@4>:
  407f20:	ff 25 e4 d1 40 00    	jmp    DWORD PTR ds:0x40d1e4
  407f26:	90                   	nop
  407f27:	90                   	nop
	...

00407f30 <_OutputDebugStringA@4>:
  407f30:	ff 25 f4 d1 40 00    	jmp    DWORD PTR ds:0x40d1f4
  407f36:	90                   	nop
  407f37:	90                   	nop
	...

00407f40 <_GlobalMemoryStatus@4>:
  407f40:	ff 25 f0 d1 40 00    	jmp    DWORD PTR ds:0x40d1f0
  407f46:	90                   	nop
  407f47:	90                   	nop
	...

00407f50 <_Sleep@4>:
  407f50:	ff 25 fc d1 40 00    	jmp    DWORD PTR ds:0x40d1fc
  407f56:	90                   	nop
  407f57:	90                   	nop
	...

00407f60 <_GetAtomNameA@12>:
  407f60:	ff 25 ec d1 40 00    	jmp    DWORD PTR ds:0x40d1ec
  407f66:	90                   	nop
  407f67:	90                   	nop
	...

00407f70 <_FindAtomA@4>:
  407f70:	ff 25 e8 d1 40 00    	jmp    DWORD PTR ds:0x40d1e8
  407f76:	90                   	nop
  407f77:	90                   	nop
	...

00407f80 <_AddAtomA@4>:
  407f80:	ff 25 e0 d1 40 00    	jmp    DWORD PTR ds:0x40d1e0
  407f86:	90                   	nop
  407f87:	90                   	nop
	...

00407f90 <_SetServiceStatus@8>:
  407f90:	ff 25 d0 d1 40 00    	jmp    DWORD PTR ds:0x40d1d0
  407f96:	90                   	nop
  407f97:	90                   	nop
	...

00407fa0 <_RegisterServiceCtrlHandlerA@8>:
  407fa0:	ff 25 cc d1 40 00    	jmp    DWORD PTR ds:0x40d1cc
  407fa6:	90                   	nop
  407fa7:	90                   	nop
	...

00407fb0 <_StartServiceCtrlDispatcherA@4>:
  407fb0:	ff 25 d4 d1 40 00    	jmp    DWORD PTR ds:0x40d1d4
  407fb6:	90                   	nop
  407fb7:	90                   	nop
	...

00407fc0 <___sjlj_init_ctor>:
  407fc0:	55                   	push   ebp
  407fc1:	89 e5                	mov    ebp,esp
  407fc3:	5d                   	pop    ebp
  407fc4:	e9 b7 92 ff ff       	jmp    401280 <___do_sjlj_init>
  407fc9:	90                   	nop
  407fca:	90                   	nop
  407fcb:	90                   	nop
  407fcc:	90                   	nop
  407fcd:	90                   	nop
  407fce:	90                   	nop
  407fcf:	90                   	nop

00407fd0 <__CTOR_LIST__>:
  407fd0:	ff                   	(bad)
  407fd1:	ff                   	(bad)
  407fd2:	ff                   	(bad)
  407fd3:	ff                   	.byte 0xff

00407fd4 <.ctors>:
  407fd4:	c0 7f 40 00          	sar    BYTE PTR [edi+0x40],0x0
  407fd8:	00 00                	add    BYTE PTR [eax],al
	...

00407fdc <__DTOR_LIST__>:
  407fdc:	ff                   	(bad)
  407fdd:	ff                   	(bad)
  407fde:	ff                   	(bad)
  407fdf:	ff 00                	inc    DWORD PTR [eax]
  407fe1:	00 00                	add    BYTE PTR [eax],al
	...
