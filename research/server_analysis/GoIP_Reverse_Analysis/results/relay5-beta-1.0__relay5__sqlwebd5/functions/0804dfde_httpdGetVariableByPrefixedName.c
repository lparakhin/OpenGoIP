/* FUNCTION httpdGetVariableByPrefixedName @ 0804dfde */

httpVar * httpdGetVariableByPrefixedName(httpd *server,char *prefix,char *name)

{
  char cVar1;
  int iVar2;
  httpVar *phVar3;
  uint uVar4;
  char *pcVar5;
  
                    /* Unresolved local var: httpVar * curVar@[DW_OP_reg3(EBX)]
                       Unresolved local var: int prefixLen@[DW_OP_reg7(EDI)] */
  if (prefix == (char *)0x0) {
    phVar3 = server->variables;
  }
  else {
    phVar3 = server->variables;
    uVar4 = 0xffffffff;
    pcVar5 = prefix;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    for (; phVar3 != (httpVar *)0x0; phVar3 = phVar3->nextVariable) {
      iVar2 = strncmp(phVar3->name,prefix,~uVar4 - 1);
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
      if ((iVar2 == 0) && (iVar2 = strcmp(phVar3->name + (~uVar4 - 1),name), iVar2 == 0)) {
        return phVar3;
      }
    }
    phVar3 = (httpVar *)0x0;
  }
  return phVar3;
}



