/* FUNCTION _httpd_sendFile @ 0805038b */

void _httpd_sendFile(httpd *server,char *path)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  stat sbuf;
  
                    /* Unresolved local var: char * suffix@[DW_OP_reg6(ESI)] */
  pcVar1 = strrchr(path,0x2e);
  if (pcVar1 != (char *)0x0) {
    iVar2 = strcasecmp(pcVar1,".gif");
    if (iVar2 == 0) {
      builtin_strncpy((server->response).contentType,"imag",4);
      builtin_strncpy((server->response).contentType + 4,"e/gi",4);
      (server->response).contentType[8] = 'f';
      (server->response).contentType[9] = '\0';
    }
    else {
      iVar2 = strcasecmp(pcVar1,".jpg");
      if (iVar2 == 0) {
        pcVar1 = "image/jpeg";
        pcVar3 = (server->response).contentType;
        for (iVar2 = 2; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar3 = *(undefined4 *)pcVar1;
          pcVar1 = pcVar1 + 4;
          pcVar3 = pcVar3 + 4;
        }
        *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
        pcVar3[2] = pcVar1[2];
      }
      else {
        iVar2 = strcasecmp(pcVar1,".xbm");
        if (iVar2 == 0) {
          builtin_strncpy((server->response).contentType,"imag",4);
          builtin_strncpy((server->response).contentType + 4,"e/xb",4);
          (server->response).contentType[8] = 'm';
          (server->response).contentType[9] = '\0';
        }
        else {
          iVar2 = strcasecmp(pcVar1,".png");
          if (iVar2 == 0) {
            builtin_strncpy((server->response).contentType,"imag",4);
            builtin_strncpy((server->response).contentType + 4,"e/pn",4);
            (server->response).contentType[8] = 'g';
            (server->response).contentType[9] = '\0';
          }
          else {
            iVar2 = strcasecmp(pcVar1,".css");
            if (iVar2 == 0) {
              builtin_strncpy((server->response).contentType,"text",4);
              builtin_strncpy((server->response).contentType + 4,"/css",4);
              (server->response).contentType[8] = '\0';
            }
            else {
              iVar2 = strcasecmp(pcVar1,".htm");
              if (iVar2 != 0) {
                iVar2 = strcasecmp(pcVar1,".html");
                if (iVar2 != 0) {
                  iVar2 = strcasecmp(pcVar1,".txt");
                  if (iVar2 == 0) {
                    pcVar1 = "text/plain";
                    pcVar3 = (server->response).contentType;
                    for (iVar2 = 2; iVar2 != 0; iVar2 = iVar2 + -1) {
                      *(undefined4 *)pcVar3 = *(undefined4 *)pcVar1;
                      pcVar1 = pcVar1 + 4;
                      pcVar3 = pcVar3 + 4;
                    }
                    *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
                    pcVar3[2] = pcVar1[2];
                  }
                  else {
                    pcVar1 = "application/octet-stream";
                    pcVar3 = (server->response).contentType;
                    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
                      *(undefined4 *)pcVar3 = *(undefined4 *)pcVar1;
                      pcVar1 = pcVar1 + 4;
                      pcVar3 = pcVar3 + 4;
                    }
                    *pcVar3 = *pcVar1;
                  }
                  goto LAB_08050542;
                }
              }
              builtin_strncpy((server->response).contentType,"text",4);
              builtin_strncpy((server->response).contentType + 4,"/htm",4);
              (server->response).contentType[8] = 'l';
              (server->response).contentType[9] = '\0';
            }
          }
        }
      }
    }
  }
LAB_08050542:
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
      _httpd_catFile(server,path,2);
    }
  }
  return;
}



