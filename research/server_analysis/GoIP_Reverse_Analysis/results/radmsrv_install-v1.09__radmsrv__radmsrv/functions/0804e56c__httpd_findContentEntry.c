/* FUNCTION _httpd_findContentEntry @ 0804e56c */

httpContent * _httpd_findContentEntry(httpd *server,httpDir *dir,char *entryName)

{
  int iVar1;
  httpContent *phVar2;
  
                    /* Unresolved local var: httpContent * curEntry@[???] */
  phVar2 = dir->entries;
  while( true ) {
    if (phVar2 == (httpContent *)0x0) {
      return (httpContent *)0x0;
    }
    if ((phVar2->type - 5U < 2) ||
       (((*entryName == '\0' && (phVar2->indexFlag != 0)) ||
        (iVar1 = strcmp(phVar2->name,entryName), iVar1 == 0)))) break;
    phVar2 = phVar2->next;
  }
  (server->response).content = phVar2;
  return phVar2;
}



