/* FUNCTION httpdAddVariable @ 0804d479 */

int httpdAddVariable(httpd *server,char *name,char *value)

{
  _httpd_var *p_Var1;
  char *pcVar2;
  int iVar3;
  httpVar *phVar4;
  httpVar *phVar5;
  
                    /* Unresolved local var: httpVar * curVar@[???]
                       Unresolved local var: httpVar * lastVar@[???]
                       Unresolved local var: httpVar * newVar@[???] */
  for (; (*name == ' ' || (*name == '\t')); name = name + 1) {
  }
  p_Var1 = malloc(0x10);
  p_Var1->name = (char *)0x0;
  p_Var1->value = (char *)0x0;
  p_Var1->nextValue = (_httpd_var *)0x0;
  p_Var1->nextVariable = (_httpd_var *)0x0;
  pcVar2 = strdup(name);
  p_Var1->name = pcVar2;
  pcVar2 = strdup(value);
  p_Var1->value = pcVar2;
  phVar4 = (httpVar *)0x0;
  phVar5 = server->variables;
  while( true ) {
    if (phVar5 == (httpVar *)0x0) {
      if (phVar4 == (httpVar *)0x0) {
        server->variables = p_Var1;
      }
      else {
        phVar4->nextVariable = p_Var1;
      }
      return 0;
    }
    iVar3 = strcmp(phVar5->name,name);
    if (iVar3 == 0) break;
    phVar4 = phVar5;
    phVar5 = phVar5->nextVariable;
  }
  while (phVar5->nextValue != (_httpd_var *)0x0) {
    phVar5 = phVar5->nextValue;
  }
  phVar5->nextValue = p_Var1;
  return 0;
}



