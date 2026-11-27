/* FUNCTION httpdAddCContent @ 0804d1c2 */

int httpdAddCContent(httpd *server,char *dir,char *name,int indexFlag,_func_int_varargs *preload,
                    _func_void_varargs *function)

{
  httpDir *phVar1;
  _httpd_content *p_Var2;
  int iVar3;
  char *pcVar4;
  _httpd_content *p_Var5;
  
                    /* Unresolved local var: httpDir * dirPtr@[???]
                       Unresolved local var: httpContent * newEntry@[???] */
  phVar1 = _httpd_findContentDir(server,dir,1);
  p_Var2 = malloc(0x20);
  iVar3 = -1;
  if (p_Var2 != (_httpd_content *)0x0) {
    p_Var5 = p_Var2;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      p_Var5->name = (char *)0x0;
      p_Var5 = (_httpd_content *)&p_Var5->type;
    }
    pcVar4 = strdup(name);
    p_Var2->type = 2;
    p_Var2->name = pcVar4;
    p_Var2->indexFlag = indexFlag;
    p_Var2->function = function;
    p_Var2->preload = preload;
    p_Var2->next = phVar1->entries;
    iVar3 = 0;
    phVar1->entries = p_Var2;
  }
  return iVar3;
}



