/* FUNCTION _httpd_readChar @ 0804f6fd */

int _httpd_readChar(httpd *server,char *cp)

{
  uchar *puVar1;
  int iVar2;
  
  if (server->readBufRemain == 0) {
    memset(server->readBuf,0,0x1001);
    iVar2 = _httpd_net_read(server->clientSock,(char *)server->readBuf,0x1000);
    server->readBufRemain = iVar2;
    if (server->readBufRemain < 1) {
      return 0;
    }
    server->readBuf[server->readBufRemain] = '\0';
    server->readBufPtr = server->readBuf;
  }
  puVar1 = server->readBufPtr;
  server->readBufPtr = puVar1 + 1;
  *cp = *puVar1;
  server->readBufRemain = server->readBufRemain + -1;
  return 1;
}



