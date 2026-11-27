/* FUNCTION httpdWrite @ 0804f06a */

void httpdWrite(httpd *server,char *buf,int len)

{
  (server->response).responseLength = (server->response).responseLength + len;
  if ((server->response).headersSent == '\0') {
    httpdSendHeaders(server);
  }
  _httpd_net_write(server->clientSock,buf,len);
  return;
}



