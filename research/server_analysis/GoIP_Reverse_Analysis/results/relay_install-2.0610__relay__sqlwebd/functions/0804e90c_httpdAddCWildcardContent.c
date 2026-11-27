/* FUNCTION httpdAddCWildcardContent @ 0804e90c */

int httpdAddCWildcardContent
              (httpd *server,char *dir,_func_int_varargs *preload,_func_void_varargs *function)

{
  httpDir *phVar1;
  _httpd_content *p_Var2;
  int iVar3;
  _httpd_content *p_Var4;
  
                    /* Unresolved local var: httpDir * dirPtr@[DW_OP_reg3(EBX)]
                       Unresolved local var: httpContent * newEntry@[DW_OP_reg2(EDX)] */
  phVar1 = _httpd_findContentDir(server,dir,1);
  p_Var2 = malloc(0x20);
  iVar3 = -1;
  if (p_Var2 != (_httpd_content *)0x0) {
    p_Var4 = p_Var2;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      p_Var4->name = (char *)0x0;
      p_Var4 = (_httpd_content *)&p_Var4->type;
    }
    p_Var2->name = (char *)0x0;
    p_Var2->type = 6;
    p_Var2->indexFlag = 0;
    p_Var2->function = function;
    p_Var2->preload = preload;
    p_Var2->next = phVar1->entries;
    phVar1->entries = p_Var2;
    iVar3 = 0;
  }
  return iVar3;
}



