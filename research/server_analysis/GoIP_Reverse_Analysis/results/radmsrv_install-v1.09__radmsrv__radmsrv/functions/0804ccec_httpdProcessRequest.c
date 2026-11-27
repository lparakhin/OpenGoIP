/* FUNCTION httpdProcessRequest @ 0804ccec */

void httpdProcessRequest(httpd *server)

{
  char *pcVar1;
  httpDir *dir;
  httpContent *entry;
  int iVar2;
  char *__dest;
  char local_810 [1024];
  char local_410 [1024];
  
                    /* Unresolved local var: char[1024] dirName@[???]
                       Unresolved local var: char[1024] entryName@[???]
                       Unresolved local var: char * cp@[???]
                       Unresolved local var: httpDir * dir@[???]
                       Unresolved local var: httpContent * entry@[???] */
  __dest = local_410;
  (server->response).responseLength = 0;
  strncpy(__dest,(server->request).path,0x400);
  pcVar1 = strrchr(__dest,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf("Invalid request path \'%s\'\n",__dest);
    return;
  }
  strncpy(local_810,pcVar1 + 1,0x400);
  if (pcVar1 == __dest) {
    local_410[1] = 0;
  }
  else {
    *pcVar1 = '\0';
  }
  dir = _httpd_findContentDir(server,local_410,0);
  if (dir != (httpDir *)0x0) {
    pcVar1 = local_810;
    entry = _httpd_findContentEntry(server,dir,pcVar1);
    if (entry != (httpContent *)0x0) {
      if ((entry->preload == (_func_int_varargs *)0x0) ||
         (iVar2 = (*entry->preload)(server,dir,pcVar1,__dest), -1 < iVar2)) {
        switch(entry->type) {
        case 1:
          httpdSendFile(server,entry->path);
          break;
        case 2:
        case 6:
          (*entry->function)(server);
          break;
        case 4:
          _httpd_sendStatic(server,entry->data);
          break;
        case 5:
          iVar2 = _httpd_sendDirectoryEntry(server,entry,local_810);
          if (iVar2 < 0) {
            _httpd_send404(server);
          }
        }
      }
      goto LAB_0804ce14;
    }
  }
  _httpd_send404(server);
LAB_0804ce14:
  _httpd_writeAccessLog(server);
  return;
}



