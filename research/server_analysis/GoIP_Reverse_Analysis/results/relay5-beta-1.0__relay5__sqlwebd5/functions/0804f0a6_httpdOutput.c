/* FUNCTION httpdOutput @ 0804f0a6 */

/* WARNING: Unknown calling convention */

void httpdOutput(httpd *server,char *msg)

{
  char cVar1;
  ushort **ppuVar2;
  httpVar *phVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int count;
  char *dest;
  char *src;
  char varName [80];
  char buf [10240];
  
  src = msg;
  dest = buf;
  count = 0;
  if (*msg != '\0') {
    do {
      if (*src == '$') {
        pcVar7 = varName;
        iVar6 = 0;
        pcVar5 = src;
        while (pcVar5 = pcVar5 + 1, *pcVar5 != '\0') {
          ppuVar2 = __ctype_b_loc();
          if (((((*ppuVar2)[*pcVar5] & 8) == 0) && (*pcVar5 != '_')) || (0x4f < iVar6)) break;
          *pcVar7 = *pcVar5;
          pcVar7 = pcVar7 + 1;
          iVar6 = iVar6 + 1;
        }
        *pcVar7 = '\0';
        phVar3 = httpdGetVariableByName(server,varName);
        if (phVar3 == (httpVar *)0x0) {
          *dest = '$';
          strcpy(dest + 1,varName);
          uVar4 = 0xffffffff;
          pcVar7 = varName;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          dest = dest + 1 + (~uVar4 - 1);
          uVar4 = 0xffffffff;
          pcVar7 = varName;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
        }
        else {
          strcpy(dest,phVar3->value);
          uVar4 = 0xffffffff;
          pcVar7 = dest;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          dest = dest + (~uVar4 - 1);
          uVar4 = 0xffffffff;
          pcVar7 = dest;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4 - 1;
        }
        count = uVar4 + count;
        uVar4 = 0xffffffff;
        pcVar7 = varName;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        src = src + ~uVar4;
      }
      else {
        cVar1 = *src;
        src = src + 1;
        *dest = cVar1;
        dest = dest + 1;
        count = count + 1;
      }
    } while ((*src != '\0') && (count < 0x2800));
  }
  *dest = '\0';
  uVar4 = 0xffffffff;
  pcVar7 = buf;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  (server->response).responseLength = (~uVar4 - 1) + (server->response).responseLength;
  if ((server->response).headersSent == '\0') {
    httpdSendHeaders(server);
  }
  uVar4 = 0xffffffff;
  pcVar7 = buf;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  _httpd_net_write(server->clientSock,buf,~uVar4 - 1);
  return;
}



