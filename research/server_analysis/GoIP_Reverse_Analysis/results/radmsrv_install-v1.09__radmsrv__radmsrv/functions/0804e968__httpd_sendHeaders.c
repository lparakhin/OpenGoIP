/* FUNCTION _httpd_sendHeaders @ 0804e968 */

void _httpd_sendHeaders(httpd *server,int contentLength,int modTime)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char local_88 [80];
  char local_38 [40];
  
                    /* Unresolved local var: char[80] tmpBuf@[???]
                       Unresolved local var: char[40] timeBuf@[???] */
  if ((server->response).headersSent == '\0') {
    (server->response).headersSent = '\x01';
    _httpd_net_write(server->clientSock,"HTTP/1.0 ",9);
    pcVar4 = (server->response).response;
    uVar2 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (server->response).headers;
    _httpd_net_write(server->clientSock,pcVar4,~uVar2 - 1);
    uVar2 = 0xffffffff;
    pcVar4 = pcVar3;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _httpd_net_write(server->clientSock,pcVar3,~uVar2 - 1);
    _httpd_formatTimeString(server,local_38,0);
    _httpd_net_write(server->clientSock,"Date: ",6);
    uVar2 = 0xffffffff;
    pcVar4 = local_38;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _httpd_net_write(server->clientSock,local_38,~uVar2 - 1);
    _httpd_net_write(server->clientSock,"\n",1);
    _httpd_net_write(server->clientSock,"Connection: close\n",0x12);
    _httpd_net_write(server->clientSock,"Content-Type: ",0xe);
    pcVar4 = (server->response).contentType;
    uVar2 = 0xffffffff;
    pcVar3 = pcVar4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _httpd_net_write(server->clientSock,pcVar4,~uVar2 - 1);
    _httpd_net_write(server->clientSock,"\n",1);
    if (0 < contentLength) {
      _httpd_net_write(server->clientSock,"Content-Length: ",0x10);
      snprintf(local_88,0x50,"%d",contentLength);
      uVar2 = 0xffffffff;
      pcVar4 = local_88;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _httpd_net_write(server->clientSock,local_88,~uVar2 - 1);
      _httpd_net_write(server->clientSock,"\n",1);
      _httpd_formatTimeString(server,local_38,modTime);
      _httpd_net_write(server->clientSock,"Last-Modified: ",0xf);
      uVar2 = 0xffffffff;
      pcVar4 = local_38;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _httpd_net_write(server->clientSock,local_38,~uVar2 - 1);
      _httpd_net_write(server->clientSock,"\n",1);
    }
    _httpd_net_write(server->clientSock,"\n",1);
  }
  return;
}



