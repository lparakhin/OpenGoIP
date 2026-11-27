/* FUNCTION radmsrv_main @ 0804a601 */

int radmsrv_main(sockaddr_in addr,int httpport,char *key)

{
  uint __seed;
  int *piVar1;
  char *pcVar2;
  radmsrv *inst;
  int iVar3;
  
                    /* Unresolved local var: radmsrv * radmsrv@[???] */
  signal(0x11,(__sighandler_t)0x1);
  app_init(0,(char **)0x0,(app_option *)0x0,"radmsrv");
  __seed = time((time_t *)0x0);
  srand(__seed);
  if (errlog != 0) {
    set_log_file_app("./err_radmsrv.log");
  }
  piVar1 = __errno_location();
  if (*piVar1 == 0x18) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (errlog != 0) {
    mytime = time((time_t *)0x0);
    pcVar2 = ctime(&mytime);
    dprint(0,"%s",pcVar2);
    dlog(0,"radmsrv_main","main.c",0x271,"NEW PROCESS BEGIN\n");
  }
  inst = radmsrv_create(&addr,key);
  g_radmsrv = inst;
  iVar3 = create_http_server((char *)0x0,httpport);
  if (iVar3 < 0) {
    fputs("cannot create http server\n",stderr);
  }
  else {
    iVar3 = socketpair(1,2,0,radmsrv_ctl);
    if (-1 < iVar3) {
      black_ip_list_init();
      register_sock(radmsrv_ctl[0],1,inst,radmsrv_ctl_callback);
      app_run();
      return 0;
    }
    fprintf(stderr,"cannot create control pipe: %m\n",iVar3,iVar3);
  }
  return -1;
}



