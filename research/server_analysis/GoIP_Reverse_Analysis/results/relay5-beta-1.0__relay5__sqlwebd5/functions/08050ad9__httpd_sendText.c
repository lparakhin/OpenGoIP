/* FUNCTION _httpd_sendText @ 08050ad9 */

void _httpd_sendText(httpd *server,char *msg)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = msg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  (server->response).responseLength = (~uVar2 - 1) + (server->response).responseLength;
  uVar2 = 0xffffffff;
  pcVar3 = msg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _httpd_net_write(server->clientSock,msg,~uVar2 - 1);
  return;
}



