/* FUNCTION _httpd_readChar @ 0804f1a1 */

int _httpd_readChar(httpd *server,char *cp)

{
  uchar *puVar1;
  int iVar2;
  
  if (server->readBufRemain == 0) {
    puVar1 = server->readBuf;
    memset(puVar1,0,0x1001);
    iVar2 = _httpd_net_read(server->clientSock,(char *)puVar1,0x1000);
    server->readBufRemain = iVar2;
    if (iVar2 < 1) {
      return 0;
    }
    server->readBuf[iVar2] = '\0';
    server->readBufPtr = puVar1;
  }
  puVar1 = server->readBufPtr;
  *cp = *puVar1;
  server->readBufRemain = server->readBufRemain + -1;
  server->readBufPtr = puVar1 + 1;
  return 1;
}



