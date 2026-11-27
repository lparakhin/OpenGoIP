/* FUNCTION _httpd_findContentEntry @ 080500db */

httpContent * _httpd_findContentEntry(httpd *server,httpDir *dir,char *entryName)

{
  httpContent *phVar1;
  int iVar2;
  
                    /* Unresolved local var: httpContent * curEntry@[DW_OP_reg3(EBX)] */
  phVar1 = dir->entries;
  while( true ) {
    if (phVar1 == (httpContent *)0x0) {
      return (httpContent *)0x0;
    }
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    if ((phVar1->type - 5U < 2) ||
       (((*entryName == '\0' && (phVar1->indexFlag != 0)) ||
        (iVar2 = strcmp(phVar1->name,entryName), iVar2 == 0)))) break;
    phVar1 = phVar1->next;
  }
  if (phVar1 == (httpContent *)0x0) {
    return (httpContent *)0x0;
  }
  (server->response).content = phVar1;
  return phVar1;
}



