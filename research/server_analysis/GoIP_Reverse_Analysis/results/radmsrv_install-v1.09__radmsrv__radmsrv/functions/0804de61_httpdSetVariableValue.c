/* FUNCTION httpdSetVariableValue @ 0804de61 */

int httpdSetVariableValue(httpd *server,char *name,char *value)

{
  httpVar *phVar1;
  int iVar2;
  char *pcVar3;
  
                    /* Unresolved local var: httpVar * var@[???] */
  phVar1 = httpdGetVariableByName(server,name);
  if (phVar1 == (httpVar *)0x0) {
    iVar2 = httpdAddVariable(server,name,value);
    return iVar2;
  }
  if (phVar1->value != (char *)0x0) {
    free(phVar1->value);
  }
  pcVar3 = strdup(value);
  phVar1->value = pcVar3;
  return 0;
}



