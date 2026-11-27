/* FUNCTION _httpd_sendExpandedText @ 0804fd1e */

/* WARNING: Unknown calling convention */

int _httpd_sendExpandedText(httpd *server,char *buf,int bufLen)

{
  char *__src;
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  httpVar *phVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int offset;
  int length;
  char varName [49];
  
                    /* Unresolved local var: char * textStart@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * textEnd@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * varStart@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * varEnd@[DW_OP_reg3(EBX)]
                       Unresolved local var: httpVar * var@[DW_OP_reg6(ESI)] */
  offset = 0;
  length = 0;
  if (0 < bufLen) {
    do {
      pcVar2 = strchr(buf,0x24);
      if (pcVar2 == (char *)0x0) {
        _httpd_net_write(server->clientSock,buf,bufLen - offset);
        return length + (bufLen - offset);
      }
      iVar7 = (int)pcVar2 - (int)buf;
      _httpd_net_write(server->clientSock,buf,iVar7);
      length = length + iVar7;
      iVar7 = offset + iVar7;
      pcVar3 = strchr(pcVar2,0x7d);
      if ((pcVar2[1] == '{') && (pcVar3 != (char *)0x0)) {
        __src = pcVar2 + 2;
        if ((int)(pcVar3 + (-1 - (int)__src)) < 0x31) {
          pcVar2 = varName;
          for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
            pcVar2[0] = '\0';
            pcVar2[1] = '\0';
            pcVar2[2] = '\0';
            pcVar2[3] = '\0';
            pcVar2 = pcVar2 + 4;
          }
          strncpy(varName,__src,(size_t)(pcVar3 + -(int)__src));
          uVar6 = 0xffffffff;
          pcVar2 = varName;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          offset = ~uVar6 + 2 + iVar7;
          phVar4 = httpdGetVariableByName(server,varName);
          if (phVar4 == (httpVar *)0x0) {
            buf = pcVar3 + 1;
          }
          else {
            uVar6 = 0xffffffff;
            pcVar2 = phVar4->value;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar2;
              pcVar2 = pcVar2 + 1;
            } while (cVar1 != '\0');
            _httpd_net_write(server->clientSock,phVar4->value,~uVar6 - 1);
            uVar6 = 0xffffffff;
            pcVar2 = phVar4->value;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar2;
              pcVar2 = pcVar2 + 1;
            } while (cVar1 != '\0');
            length = (~uVar6 - 1) + length;
            buf = pcVar3 + 1;
          }
        }
        else {
          _httpd_net_write(server->clientSock,"$",1);
          length = length + 1;
          offset = iVar7 + 1;
          buf = pcVar2 + 1;
        }
      }
      else {
        _httpd_net_write(server->clientSock,"$",1);
        length = length + 1;
        offset = iVar7 + 1;
        buf = pcVar2 + 1;
      }
    } while (offset < bufLen);
  }
  return length;
}



