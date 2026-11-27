/* FUNCTION httpd_accept_callback @ 0804b66e */

void httpd_accept_callback(httpd *server,uint32_t events,int sock)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  timeval local_14;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: int result@[???] */
  local_14.tv_sec = 0;
  local_14.tv_usec = 0;
  _Var1 = fork();
  if (_Var1 != 0) {
    return;
  }
  iVar2 = httpdGetConnection(server,&local_14);
  iVar3 = fputs("httpdGetConnection\n",stderr);
  if (iVar2 < 1) {
    fputs("False Alarm ... \n",stderr);
    piVar4 = __errno_location();
    if ((*piVar4 != 0x18) && (errlog != 0)) {
      mytime = time((time_t *)0x0);
      pcVar5 = ctime(&mytime);
      dprint(0,"%s",pcVar5,iVar3);
      dlog(0,"httpd_accept_callback","main.c",0x20a,"False ALarm: %m");
    }
    iVar2 = 1;
  }
  else {
    fputs("httpdReadRequest b\n",stderr);
    iVar2 = httpdReadRequest(server);
    if (-1 < iVar2) {
      fputs("httpdReadRequest g\n",stderr);
      fprintf(stderr,"httpdProcessRequest: %s\n",(server->request).path);
      httpdProcessRequest(server);
    }
    fputs("httpdReadRequest e\n",stderr);
    puts("httpdEndRequest");
    httpdEndRequest(server);
    fputs("httpdReadRequest end\n",stderr);
    iVar2 = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}



