/* FUNCTION _httpd_sendStatic @ 0804ecad */

void _httpd_sendStatic(httpd *server,char *data)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar2 = _httpd_checkLastModified(server,server->startTime);
  if (iVar2 == 0) {
    _httpd_send304(server);
  }
  uVar3 = 0xffffffff;
  pcVar4 = data;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _httpd_sendHeaders(server,server->startTime,~uVar3 - 1);
  httpdOutput(server,data);
  return;
}



