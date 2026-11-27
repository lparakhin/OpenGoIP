/* FUNCTION httpdPrintf @ 0804ceb2 */

void httpdPrintf(httpd *server,char *fmt,...)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char cStack0000000c;
  char local_2810 [10240];
  va_list args;
  
                    /* Unresolved local var: char[10240] buf@[???] */
  args = &cStack0000000c;
  if ((server->response).headersSent == '\0') {
    httpdSendHeaders(server);
  }
  vsnprintf(local_2810,0x2800,fmt,args);
  uVar2 = 0xffffffff;
  pcVar3 = local_2810;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  (server->response).responseLength = (server->response).responseLength + (~uVar2 - 1);
  uVar2 = 0xffffffff;
  pcVar3 = local_2810;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _httpd_net_write(server->clientSock,local_2810,~uVar2 - 1);
  return;
}



