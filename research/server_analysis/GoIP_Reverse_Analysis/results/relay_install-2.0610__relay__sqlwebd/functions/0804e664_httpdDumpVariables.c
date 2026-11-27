/* FUNCTION httpdDumpVariables @ 0804e664 */

void httpdDumpVariables(httpd *server)

{
  httpVar *phVar1;
  _httpd_var *p_Var2;
  
                    /* Unresolved local var: httpVar * curVar@[DW_OP_reg6(ESI)]
                       Unresolved local var: httpVar * curVal@[DW_OP_reg3(EBX)] */
  for (phVar1 = server->variables; phVar1 != (httpVar *)0x0; phVar1 = phVar1->nextVariable) {
    printf("Variable \'%s\'\n",phVar1->name);
    for (p_Var2 = phVar1; p_Var2 != (httpVar *)0x0; p_Var2 = p_Var2->nextValue) {
      printf("\t= \'%s\'\n",p_Var2->value);
    }
  }
  return;
}



