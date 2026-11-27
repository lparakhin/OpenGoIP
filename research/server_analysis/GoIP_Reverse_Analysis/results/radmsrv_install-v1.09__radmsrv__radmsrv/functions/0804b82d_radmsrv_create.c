/* FUNCTION radmsrv_create @ 0804b82d */

radmsrv * radmsrv_create(sockaddr_in *addr,char *key)

{
  char cVar1;
  ushort uVar2;
  int __fd;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  radmsrv *inst;
  
                    /* Unresolved local var: radmsrv * srv@[???]
                       Unresolved local var: int sock@[???] */
  __fd = tcp_bind(-1,(sockaddr *)addr,0x10);
  if (__fd < 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0x18) {
LAB_0804b903:
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar4 = ctime(&mytime);
      dprint(0,"%s",pcVar4);
      dlog(0,"radmsrv_create","radm.c",0x119,"%m");
    }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    uVar2 = addr->sin_port;
    inst = (radmsrv *)0x0;
    pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
    fprintf(stderr,"cannot bind address: %s:%d: %m\n",pcVar4,(uint)(ushort)(uVar2 >> 8 | uVar2 << 8)
           );
  }
  else {
    iVar5 = listen(__fd,5);
    if (iVar5 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 == 0x18) goto LAB_0804b903;
      uVar7 = extraout_EDX;
      if (errlog != 0) {
        mytime = time((time_t *)0x0);
        pcVar4 = ctime(&mytime);
        dprint(0,"%s",pcVar4);
        dlog(0,"radmsrv_create","radm.c",0x11f,"%m");
        uVar7 = extraout_EDX_00;
      }
      inst = (radmsrv *)0x0;
      fprintf(stderr,"cannot listen: %m\n",uVar7,uVar7);
    }
    else {
      inst = malloc(0x14);
      inst->sock = 0;
      inst->clients = (radmcli *)0x0;
      inst->conns = (radmconn *)0x0;
      inst->rc4_key = (char *)0x0;
      inst->rc4_keylen = 0;
      inst->sock = __fd;
      pcVar4 = strdup(key);
      uVar6 = 0xffffffff;
      inst->rc4_key = pcVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *key;
        key = key + 1;
      } while (cVar1 != '\0');
      inst->rc4_keylen = ~uVar6 - 1;
      register_sock(__fd,1,inst,radmsrv_accept_callback);
      ip_list_init();
    }
  }
  return inst;
}



