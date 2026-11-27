/* FUNCTION httpdPrintf @ 0804edc5 */

/* WARNING: Unknown calling convention */

void httpdPrintf(httpd *server,char *fmt,...)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 uStack0000000c;
  char buf [10240];
  
                    /* Unresolved local var: va_list args@[DW_OP_reg3(EBX)] */
  if ((server->response).headersSent == '\0') {
    httpdSendHeaders(server);
  }
  vsnprintf(buf,0x2800,fmt,&uStack0000000c);
  uVar2 = 0xffffffff;
  pcVar3 = buf;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  (server->response).responseLength = (~uVar2 - 1) + (server->response).responseLength;
  uVar2 = 0xffffffff;
  pcVar3 = buf;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _httpd_net_write(server->clientSock,buf,~uVar2 - 1);
  return;
}



