/* FUNCTION httpdGetVariableByName @ 0804df41 */

httpVar * httpdGetVariableByName(httpd *server,char *name)

{
  httpVar *phVar1;
  int iVar2;
  
                    /* Unresolved local var: httpVar * curVar@[DW_OP_reg3(EBX)] */
  phVar1 = server->variables;
  while( true ) {
    if (phVar1 == (httpVar *)0x0) {
      return (httpVar *)0x0;
    }
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar2 = strcmp(phVar1->name,name);
    if (iVar2 == 0) break;
    phVar1 = phVar1->nextVariable;
  }
  return phVar1;
}



