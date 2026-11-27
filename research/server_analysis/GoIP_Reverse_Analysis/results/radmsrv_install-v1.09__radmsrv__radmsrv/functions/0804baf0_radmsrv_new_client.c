/* FUNCTION radmsrv_new_client @ 0804baf0 */

radmcli * radmsrv_new_client(radmsrv *srv,char *id)

{
  radmcli *prVar1;
  ushort uVar2;
  ushort uVar3;
  int *param2;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *extraout_EAX;
  radmcli *__s;
  timer *timer;
  radmcli *prVar7;
  int iVar8;
  sockaddr_in local_24;
  socklen_t addrlen;
  
                    /* Unresolved local var: radmcli * cli@[???]
                       Unresolved local var: radmcli * tmp@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: int i@[???] */
  addrlen = 0x10;
  param2 = (int *)socket(2,1,6);
  if ((int)param2 < 0) {
    piVar4 = __errno_location();
    if (*piVar4 == 0x18) {
LAB_0804bcbc:
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar5 = ctime(&mytime);
      dprint(0,"%s",pcVar5);
      dlog(0,"radmsrv_new_client","radm.c",0x73,"cannot create socket: %m");
    }
    pcVar5 = "cannot create socket: %m\n";
LAB_0804bd21:
    fprintf(stderr,pcVar5,param2,param2);
  }
  else {
    iVar8 = 0;
    dlog(0,"radmsrv_new_client","radm.c",0x77,"new %d\n",param2);
    fprintf(stderr,"new %d\n",(int)param2);
    do {
      iVar6 = radmsrv_alloc_addr(srv,&local_24);
      if (iVar6 < 0) break;
      iVar6 = bind((int)param2,(sockaddr *)&local_24,0x10);
      if (-1 < iVar6) {
        iVar8 = listen((int)param2,5);
        if (-1 < iVar8) {
          getsockname((int)param2,(sockaddr *)&local_24,&addrlen);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          uVar2 = local_24.sin_port >> 8;
          uVar3 = local_24.sin_port << 8;
          pcVar5 = inet_ntoa((in_addr)local_24.sin_addr.s_addr);
          dlog(0,"radmsrv_new_client","radm.c",0x92,"client address: %s:%d\n",pcVar5,
               (uint)(uVar2 | uVar3),iVar8);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
          pcVar5 = inet_ntoa((in_addr)local_24.sin_addr.s_addr);
          fprintf(stderr,"client address: %s:%d\n",pcVar5,
                  (uint)(ushort)(local_24.sin_port >> 8 | local_24.sin_port << 8));
          __s = malloc(300);
          memset(__s,0,300);
          __s->l_sock = (int)param2;
          __s->srv = srv;
          strncpy(__s->id,id,0xff);
          prVar7 = srv->clients;
          if ((prVar7 != (radmcli *)0x0) && (iVar8 = strcmp(prVar7->id,id), iVar8 < 1))
          goto LAB_0804be1b;
          __s->next = prVar7;
          srv->clients = __s;
          goto LAB_0804be27;
        }
        close((int)param2);
        param2 = __errno_location();
        if (*param2 == 0x18) goto LAB_0804bcbc;
        if (errlog != 0) {
          mytime = time((time_t *)0x0);
          pcVar5 = ctime(&mytime);
          dprint(0,"%s",pcVar5);
          dlog(0,"radmsrv_new_client","radm.c",0x8c,"%m");
          param2 = extraout_EAX;
        }
        pcVar5 = "cannot listen: %m\n";
        goto LAB_0804bd21;
      }
      piVar4 = __errno_location();
      if (*piVar4 == 0x18) goto LAB_0804bcbc;
      if (errlog != 0) {
        mytime = time((time_t *)0x0);
        pcVar5 = ctime(&mytime);
        dprint(0,"%s",pcVar5);
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
        uVar2 = local_24.sin_port >> 8;
        uVar3 = local_24.sin_port << 8;
        pcVar5 = inet_ntoa((in_addr)local_24.sin_addr.s_addr);
        dlog(0,"radmsrv_new_client","radm.c",0x81,"cannot bind address: %s:%d: %m",pcVar5,
             (uint)(uVar2 | uVar3));
      }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
      iVar8 = iVar8 + 1;
      uVar2 = local_24.sin_port >> 8;
      uVar3 = local_24.sin_port << 8;
      pcVar5 = inet_ntoa((in_addr)local_24.sin_addr.s_addr);
      fprintf(stderr,"cannot bind address: %s:%d: %m\n",pcVar5,(uint)(uVar2 | uVar3));
    } while (iVar8 != 10);
    close((int)param2);
  }
  return (radmcli *)0x0;
LAB_0804be1b:
  prVar1 = prVar7->next;
  if (prVar1 == (radmcli *)0x0) {
LAB_0804be25:
    prVar7->next = __s;
LAB_0804be27:
    timer = _create_timer(1800000,__s,timeout_del,"timeout_del");
    __s->deltimer = (timer_conflict *)timer;
    start_timer(timer,1);
    return __s;
  }
  iVar8 = strcmp(prVar1->id,id);
  if (0 < iVar8) {
    __s->next = prVar1;
    goto LAB_0804be25;
  }
  prVar7 = prVar1;
  goto LAB_0804be1b;
}



