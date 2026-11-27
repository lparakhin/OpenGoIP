/* FUNCTION httpdProcessRequest @ 0804ee49 */

void httpdProcessRequest(httpd *server)

{
  char *pcVar1;
  httpDir *dir;
  httpContent *entry;
  int iVar2;
  char entryName [1024];
  char dirName [1024];
  
                    /* Unresolved local var: char * cp@[DW_OP_reg3(EBX)]
                       Unresolved local var: httpDir * dir@[DW_OP_reg2(EDX)]
                       Unresolved local var: httpContent * entry@[DW_OP_reg3(EBX)] */
  (server->response).responseLength = 0;
  strncpy(dirName,(server->request).path,0x400);
  pcVar1 = strrchr(dirName,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf("Invalid request path \'%s\'\n",dirName);
  }
  else {
    strncpy(entryName,pcVar1 + 1,0x400);
    if (dirName == pcVar1) {
      pcVar1[1] = '\0';
    }
    else {
      *pcVar1 = '\0';
    }
    dir = _httpd_findContentDir(server,dirName,0);
    if (dir == (httpDir *)0x0) {
      _httpd_send404(server);
      _httpd_writeAccessLog(server);
    }
    else {
      entry = _httpd_findContentEntry(server,dir,entryName);
      if (entry == (httpContent *)0x0) {
        _httpd_send404(server);
        _httpd_writeAccessLog(server);
      }
      else if ((entry->preload == (_func_int_varargs *)0x0) ||
              (iVar2 = (*entry->preload)(server), -1 < iVar2)) {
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
          iVar2 = _httpd_sendDirectoryEntry(server,entry,entryName);
          if (iVar2 < 0) {
            _httpd_send404(server);
          }
        }
        _httpd_writeAccessLog(server);
      }
      else {
        _httpd_writeAccessLog(server);
      }
    }
  }
  return;
}



