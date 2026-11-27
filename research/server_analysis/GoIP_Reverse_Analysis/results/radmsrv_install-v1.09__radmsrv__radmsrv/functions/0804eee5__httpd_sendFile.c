/* FUNCTION _httpd_sendFile @ 0804eee5 */

void _httpd_sendFile(httpd *server,char *path)

{
  char *pcVar1;
  int iVar2;
  stat local_68;
  
                    /* Unresolved local var: char * suffix@[???]
                       Unresolved local var: stat sbuf@[???] */
  pcVar1 = strrchr(path,0x2e);
  if (pcVar1 != (char *)0x0) {
    iVar2 = strcasecmp(pcVar1,".gif");
    if (iVar2 == 0) {
      pcVar1 = "image/gif";
    }
    else {
      iVar2 = strcasecmp(pcVar1,".jpg");
      if (iVar2 == 0) {
        pcVar1 = "image/jpeg";
      }
      else {
        iVar2 = strcasecmp(pcVar1,".xbm");
        if (iVar2 == 0) {
          pcVar1 = "image/xbm";
        }
        else {
          iVar2 = strcasecmp(pcVar1,".png");
          if (iVar2 == 0) {
            pcVar1 = "image/png";
          }
          else {
            iVar2 = strcasecmp(pcVar1,".css");
            if (iVar2 == 0) {
              pcVar1 = "text/css";
            }
            else {
              iVar2 = strcasecmp(pcVar1,".htm");
              if ((iVar2 == 0) || (iVar2 = strcasecmp(pcVar1,".html"), iVar2 == 0)) {
                pcVar1 = "text/html";
              }
              else {
                iVar2 = strcasecmp(pcVar1,".txt");
                if (iVar2 == 0) {
                  pcVar1 = "text/plain";
                }
                else {
                  pcVar1 = "application/octet-stream";
                }
              }
            }
          }
        }
      }
    }
    strcpy((server->response).contentType,pcVar1);
  }
  iVar2 = __xstat(3,path,&local_68);
  if (iVar2 < 0) {
    _httpd_send404(server);
  }
  else {
    iVar2 = _httpd_checkLastModified(server,local_68.st_mtim.tv_sec);
    if (iVar2 == 0) {
      _httpd_send304(server);
    }
    else {
      _httpd_sendHeaders(server,local_68.st_size,local_68.st_mtim.tv_sec);
      _httpd_catFile(server,path,2);
    }
  }
  return;
}



