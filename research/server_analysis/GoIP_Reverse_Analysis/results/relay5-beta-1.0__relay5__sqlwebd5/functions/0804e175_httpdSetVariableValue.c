/* FUNCTION httpdSetVariableValue @ 0804e175 */

int httpdSetVariableValue(httpd *server,char *name,char *value)

{
  httpVar *phVar1;
  char *pcVar2;
  int iVar3;
  
                    /* Unresolved local var: httpVar * var@[DW_OP_reg3(EBX)] */
  phVar1 = httpdGetVariableByName(server,name);
  if (phVar1 == (httpVar *)0x0) {
    iVar3 = httpdAddVariable(server,name,value);
  }
  else {
    if (phVar1->value != (char *)0x0) {
      free(phVar1->value);
    }
    pcVar2 = (char *)__strdup(value);
    phVar1->value = pcVar2;
    iVar3 = 0;
  }
  return iVar3;
}



