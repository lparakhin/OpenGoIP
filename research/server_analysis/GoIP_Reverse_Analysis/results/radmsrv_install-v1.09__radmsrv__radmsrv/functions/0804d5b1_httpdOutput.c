/* FUNCTION httpdOutput @ 0804d5b1 */

void httpdOutput(httpd *server,char *msg)

{
  char cVar1;
  ushort **ppuVar2;
  httpVar *phVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *src;
  int count;
  char *cp;
  char local_2860 [10240];
  char local_60 [80];
  
                    /* Unresolved local var: char[10240] buf@[???]
                       Unresolved local var: char[80] varName@[???]
                       Unresolved local var: char * dest@[???] */
  pcVar5 = local_2860;
  count = 0;
  src = msg;
  while ((cVar1 = *src, cVar1 != '\0' && (count < 0x2800))) {
    iVar6 = 0;
    if (cVar1 == '$') {
      while( true ) {
        cVar1 = src[iVar6 + 1];
        if (cVar1 == '\0') break;
        ppuVar2 = __ctype_b_loc();
        if (((((*ppuVar2)[cVar1] & 8) == 0) && (cVar1 != '_')) || (iVar6 == 0x50)) break;
                    /* Unresolved local var: char * tmp@[???]
                       Unresolved local var: int count2@[???]
                       Unresolved local var: httpVar * curVar@[???] */
        local_60[iVar6] = cVar1;
        iVar6 = iVar6 + 1;
      }
      local_60[iVar6] = '\0';
      phVar3 = httpdGetVariableByName(server,local_60);
      if (phVar3 == (httpVar *)0x0) {
        *pcVar5 = '$';
        strcpy(pcVar5 + 1,local_60);
        uVar4 = 0xffffffff;
        pcVar7 = local_60;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar5 = pcVar5 + 1 + (uVar4 - 1);
      }
      else {
        strcpy(pcVar5,phVar3->value);
        uVar4 = 0xffffffff;
        pcVar7 = pcVar5;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar5 = pcVar5 + (~uVar4 - 1);
        uVar4 = 0xffffffff;
        pcVar7 = pcVar5;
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
      pcVar7 = local_60;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      src = src + ~uVar4;
    }
    else {
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
      src = src + 1;
      count = count + 1;
    }
  }
  *pcVar5 = '\0';
  uVar4 = 0xffffffff;
  pcVar5 = local_2860;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  (server->response).responseLength = (server->response).responseLength + (~uVar4 - 1);
  if ((server->response).headersSent == '\0') {
    httpdSendHeaders(server);
  }
  uVar4 = 0xffffffff;
  pcVar5 = local_2860;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _httpd_net_write(server->clientSock,local_2860,~uVar4 - 1);
  return;
}



