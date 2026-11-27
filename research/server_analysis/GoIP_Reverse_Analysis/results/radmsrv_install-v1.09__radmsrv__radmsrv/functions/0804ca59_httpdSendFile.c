/* FUNCTION httpdSendFile @ 0804ca59 */

void httpdSendFile(httpd *server,char *path)

{
  char *__s1;
  int iVar1;
  stat local_68;
  
                    /* Unresolved local var: char * suffix@[???]
                       Unresolved local var: stat sbuf@[???] */
  __s1 = strrchr(path,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,".gif");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"image/gif");
    }
    iVar1 = strcasecmp(__s1,".jpg");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"image/jpeg");
    }
    iVar1 = strcasecmp(__s1,".xbm");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"image/xbm");
    }
    iVar1 = strcasecmp(__s1,".png");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"image/png");
    }
    iVar1 = strcasecmp(__s1,".css");
    if (iVar1 == 0) {
      strcpy((server->response).contentType,"text/css");
    }
  }
  iVar1 = __xstat(3,path,&local_68);
  if (iVar1 < 0) {
    _httpd_send404(server);
  }
  else {
    iVar1 = _httpd_checkLastModified(server,local_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      _httpd_send304(server);
    }
    else {
      _httpd_sendHeaders(server,local_68.st_size,local_68.st_mtim.tv_sec);
      iVar1 = strncmp((server->response).contentType,"text/",5);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 2;
      }
      _httpd_catFile(server,path,iVar1);
    }
  }
  return;
}



