/* FUNCTION create_http_server @ 0804c828 */

int create_http_server(char *host,int port)

{
  int iVar1;
  httpd *server;
  char *local_1c;
  int local_18;
  
                    /* Unresolved local var: httpd * server@[???] */
  if ((host != (char *)0x0) && (*host != '\0')) {
    iVar1 = strcmp(host,"*");
    if (iVar1 != 0) goto LAB_0804c85c;
  }
  host = (char *)0x0;
LAB_0804c85c:
  server = httpdCreate(host,port);
  if (server == (httpd *)0x0) {
    if (host == (char *)0x0) {
      local_1c = "*";
    }
    else {
      local_1c = host;
    }
    fprintf(stderr,"cannot create http server: %s:%d\n",local_1c,port);
    local_18 = -1;
  }
  else {
    httpdSetAccessLog(server,(FILE_conflict *)stderr);
    httpdSetErrorLog(server,(FILE_conflict *)stderr);
    httpdAddCContent(server,"/","sqlsrv.html",1,(_func_int_varargs *)0x0,show_radmclient_list);
    register_sock(server->serverSock,1,server,httpd_accept_callback);
    local_18 = 0;
  }
  return local_18;
}



