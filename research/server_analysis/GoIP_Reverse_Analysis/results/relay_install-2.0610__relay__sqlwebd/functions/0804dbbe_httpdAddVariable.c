/* FUNCTION httpdAddVariable @ 0804dbbe */

int httpdAddVariable(httpd *server,char *name,char *value)

{
  char cVar1;
  httpVar *phVar2;
  httpVar *phVar3;
  _httpd_var *p_Var4;
  char *pcVar5;
  int iVar6;
  _httpd_var *p_Var7;
  httpVar *newVar;
  
                    /* Unresolved local var: httpVar * curVar@[DW_OP_reg7(EDI)]
                       Unresolved local var: httpVar * lastVar@[DW_OP_reg6(ESI)] */
  if (*name == ' ') goto LAB_0804dbd4;
  cVar1 = *name;
  while (cVar1 == '\t') {
LAB_0804dbd4:
    do {
      name = name + 1;
    } while (*name == ' ');
    cVar1 = *name;
  }
  p_Var4 = malloc(0x10);
  p_Var7 = p_Var4;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    p_Var7->name = (char *)0x0;
    p_Var7 = (_httpd_var *)&p_Var7->value;
  }
  pcVar5 = (char *)__strdup(name);
  p_Var4->name = pcVar5;
  pcVar5 = (char *)__strdup(value);
  p_Var4->value = pcVar5;
  phVar2 = (httpVar *)0x0;
  phVar3 = server->variables;
  while( true ) {
    if (phVar3 == (httpVar *)0x0) {
      if (phVar2 == (httpVar *)0x0) {
        server->variables = p_Var4;
      }
      else {
        phVar2->nextVariable = p_Var4;
      }
      return 0;
    }
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar6 = strcmp(phVar3->name,name);
    if (iVar6 == 0) break;
    phVar2 = phVar3;
    phVar3 = phVar3->nextVariable;
  }
  for (; phVar3 != (httpVar *)0x0; phVar3 = phVar3->nextValue) {
    phVar2 = phVar3;
  }
  phVar2->nextValue = p_Var4;
  return 0;
}



