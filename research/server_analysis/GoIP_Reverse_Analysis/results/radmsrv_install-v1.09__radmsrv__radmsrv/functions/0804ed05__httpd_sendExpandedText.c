/* FUNCTION _httpd_sendExpandedText @ 0804ed05 */

int _httpd_sendExpandedText(httpd *server,char *buf,int bufLen)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  httpVar *phVar4;
  int iVar5;
  uint uVar6;
  int len;
  char *pcVar7;
  char *varEnd;
  int length;
  int local_54;
  char local_41 [49];
  
                    /* Unresolved local var: char * textStart@[???]
                       Unresolved local var: char * textEnd@[???]
                       Unresolved local var: char * varStart@[???]
                       Unresolved local var: char[49] varName@[???]
                       Unresolved local var: int offset@[???]
                       Unresolved local var: httpVar * var@[???] */
  length = 0;
  local_54 = 0;
LAB_0804ee41:
  do {
    if (bufLen <= local_54) {
      return length;
    }
    pcVar2 = strchr(buf,0x24);
    if (pcVar2 == (char *)0x0) {
      _httpd_net_write(server->clientSock,buf,bufLen - local_54);
      return length + (bufLen - local_54);
    }
    len = (int)pcVar2 - (int)buf;
    _httpd_net_write(server->clientSock,buf,len);
    length = length + len;
    buf = pcVar2 + 1;
    pcVar3 = strchr(pcVar2,0x7d);
    if ((pcVar2[1] == '{') && (pcVar3 != (char *)0x0)) {
      if ((int)(pcVar3 + (-1 - (int)(pcVar2 + 2))) < 0x31) {
        pcVar7 = local_41;
        for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
          pcVar7[0] = '\0';
          pcVar7[1] = '\0';
          pcVar7[2] = '\0';
          pcVar7[3] = '\0';
          pcVar7 = pcVar7 + 4;
        }
        strncpy(local_41,pcVar2 + 2,(size_t)(pcVar3 + (-1 - (int)(pcVar2 + 2)) + 1));
        uVar6 = 0xffffffff;
        pcVar2 = local_41;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        local_54 = ~uVar6 + 2 + len + local_54;
        phVar4 = httpdGetVariableByName(server,local_41);
        buf = pcVar3 + 1;
        if (phVar4 != (httpVar *)0x0) {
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
        }
        goto LAB_0804ee41;
      }
    }
    _httpd_net_write(server->clientSock,"$",1);
    length = length + 1;
    local_54 = len + local_54 + 1;
  } while( true );
}



