/* FUNCTION httpdSetResponse @ 0804ef7b */

void httpdSetResponse(httpd *server,char *msg)

{
  char cVar1;
  uint uVar2;
  char *__dest;
  char *pcVar3;
  
  __dest = (server->response).response;
  strncpy(__dest,msg,0x400);
  uVar2 = 0xffffffff;
  pcVar3 = msg;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (msg[~uVar2 - 2] != '\n') {
    uVar2 = 0xffffffff;
    pcVar3 = __dest;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    (__dest + (~uVar2 - 1))[0] = '\n';
    (__dest + (~uVar2 - 1))[1] = '\0';
  }
  return;
}



