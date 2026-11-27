/* FUNCTION httpd_accept_callback @ 0804c735 */

void httpd_accept_callback(httpd *server,uint events,int sock)

{
  __pid_t _Var1;
  int iVar2;
  timeval local_10;
  int local_8;
  
  _Var1 = fork();
  if (_Var1 != 0) {
    return;
  }
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: int result@[???] */
  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  local_8 = httpdGetConnection(server,&local_10);
  fwrite("httpdGetConnection\n",1,0x13,stderr);
  if (local_8 < 1) {
    fwrite("False Alarm ... \n",1,0x11,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = httpdReadRequest(server);
  if (-1 < iVar2) {
    fprintf(stderr,"httpdProcessRequest: %s\n",(server->request).path);
    httpdProcessRequest(server);
  }
  puts("httpdEndRequest");
  httpdEndRequest(server);
                    /* WARNING: Subroutine does not return */
  exit(0);
}



