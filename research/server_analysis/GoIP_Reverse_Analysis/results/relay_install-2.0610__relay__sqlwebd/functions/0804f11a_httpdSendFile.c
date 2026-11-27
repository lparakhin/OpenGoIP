/* FUNCTION httpdSendFile @ 0804f11a */

/* WARNING: Unknown calling convention */

void httpdSendFile(httpd *server,char *path)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  stat sbuf;
  
                    /* Unresolved local var: char * suffix@[DW_OP_reg3(EBX)] */
  pcVar1 = strrchr(path,0x2e);
  if (pcVar1 != (char *)0x0) {
    iVar2 = strcasecmp(pcVar1,".gif");
    if (iVar2 == 0) {
      builtin_strncpy((server->response).contentType,"imag",4);
      builtin_strncpy((server->response).contentType + 4,"e/gi",4);
      (server->response).contentType[8] = 'f';
      (server->response).contentType[9] = '\0';
    }
    iVar2 = strcasecmp(pcVar1,".jpg");
    if (iVar2 == 0) {
      pcVar3 = "image/jpeg";
      pcVar4 = (server->response).contentType;
      for (iVar2 = 2; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar4 = pcVar4 + 4;
      }
      *(undefined2 *)pcVar4 = *(undefined2 *)pcVar3;
      pcVar4[2] = pcVar3[2];
    }
    iVar2 = strcasecmp(pcVar1,".xbm");
    if (iVar2 == 0) {
      builtin_strncpy((server->response).contentType,"imag",4);
      builtin_strncpy((server->response).contentType + 4,"e/xb",4);
      (server->response).contentType[8] = 'm';
      (server->response).contentType[9] = '\0';
    }
    iVar2 = strcasecmp(pcVar1,".png");
    if (iVar2 == 0) {
      builtin_strncpy((server->response).contentType,"imag",4);
      builtin_strncpy((server->response).contentType + 4,"e/pn",4);
      (server->response).contentType[8] = 'g';
      (server->response).contentType[9] = '\0';
    }
    iVar2 = strcasecmp(pcVar1,".css");
    if (iVar2 == 0) {
      builtin_strncpy((server->response).contentType,"text",4);
      builtin_strncpy((server->response).contentType + 4,"/css",4);
      (server->response).contentType[8] = '\0';
    }
  }
  iVar2 = __xstat(3,path,(stat *)&sbuf);
  if (iVar2 < 0) {
    _httpd_send404(server);
  }
  else {
    iVar2 = _httpd_checkLastModified(server,sbuf.st_mtim.tv_sec);
    if (iVar2 == 0) {
      _httpd_send304(server);
    }
    else {
      _httpd_sendHeaders(server,sbuf.st_size,sbuf.st_mtim.tv_sec);
      bVar6 = (httpd *)0xffffcab2 < server;
      pcVar1 = (server->response).contentType;
      bVar7 = pcVar1 == (char *)0x0;
      iVar2 = 5;
      pbVar5 = &DAT_080896c0;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = (byte)*pcVar1 < *pbVar5;
        bVar7 = *pcVar1 == *pbVar5;
        pcVar1 = pcVar1 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar7);
      if ((!bVar6 && !bVar7) == bVar6) {
        _httpd_catFile(server,path,1);
      }
      else {
        _httpd_catFile(server,path,2);
      }
    }
  }
  return;
}



