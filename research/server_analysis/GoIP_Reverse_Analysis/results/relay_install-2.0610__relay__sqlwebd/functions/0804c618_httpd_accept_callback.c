/* FUNCTION httpd_accept_callback @ 0804c618 */

void httpd_accept_callback(httpd *server,uint events,int sock)

{
  __pid_t _Var1;
  int iVar2;
  timeval local_c;
  
  _Var1 = fork();
  if (_Var1 != 0) {
    return;
  }
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: int result@[???] */
  local_c.tv_sec = 0;
  local_c.tv_usec = 0;
  iVar2 = httpdGetConnection(server,&local_c);
  fprintf(stderr,"httpdGetConnection\n");
  if (iVar2 < 1) {
    fprintf(stderr,"False Alarm ... \n");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = httpdReadRequest(server);
  if (-1 < iVar2) {
    fprintf(stderr,"httpdProcessRequest: %s\n",(server->request).path);
    httpdProcessRequest(server);
  }
  printf("httpdEndRequest\n");
  httpdEndRequest(server);
                    /* WARNING: Subroutine does not return */
  exit(0);
}



