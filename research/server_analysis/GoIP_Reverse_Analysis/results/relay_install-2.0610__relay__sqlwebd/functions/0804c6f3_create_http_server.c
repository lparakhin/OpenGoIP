/* FUNCTION create_http_server @ 0804c6f3 */

int create_http_server(char *host,int port)

{
  int iVar1;
  httpd *server;
  char *local_10;
  int local_c;
  
                    /* Unresolved local var: httpd * server@[???] */
  if (host != (char *)0x0) {
    iVar1 = strcmp(host,"");
    if (iVar1 != 0) {
      iVar1 = strcmp(host,"*");
      if (iVar1 != 0) goto LAB_0804c734;
    }
  }
  host = (char *)0x0;
LAB_0804c734:
  server = httpdCreate(host,port);
  if (server == (httpd *)0x0) {
    local_10 = host;
    if (host == (char *)0x0) {
      local_10 = "*";
    }
    fprintf(stderr,"cannot create http server: %s:%d\n",local_10,port);
    local_c = -1;
  }
  else {
    httpdSetAccessLog(server,(FILE_conflict *)stderr);
    httpdSetErrorLog(server,(FILE_conflict *)stderr);
    httpdAddCContent(server,"/","sqlsrv.html",1,(_func_int_varargs *)0x0,show_radmclient_list);
    register_sock(server->serverSock,1,server,httpd_accept_callback);
    local_c = 0;
  }
  return local_c;
}



