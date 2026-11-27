/* FUNCTION create_http_server @ 0804a53d */

int create_http_server(char *host,int port)

{
  int iVar1;
  
  if (host != (char *)0x0) {
    if (*host != '\0') {
      iVar1 = strcmp(host,"*");
      if (iVar1 != 0) goto LAB_0804a567;
    }
    host = (char *)0x0;
  }
LAB_0804a567:
  server = httpdCreate(host,port);
  if (server == (httpd *)0x0) {
    if (host == (char *)0x0) {
      host = "*";
    }
    fprintf(stderr,"cannot create http server: %s:%d\n",host,port);
    iVar1 = -1;
  }
  else {
    httpdSetAccessLog(server,(FILE *)stderr);
    httpdSetErrorLog(server,(FILE *)stderr);
    httpdAddCContent(server,"/","index.html",1,(_func_int_varargs *)0x0,show_radmclient_list);
    register_sock(server->serverSock,1,server,httpd_accept_callback);
    iVar1 = 0;
  }
  return iVar1;
}



