/* FUNCTION httpdGetVariableByPrefix @ 0804df7f */

httpVar * httpdGetVariableByPrefix(httpd *server,char *prefix)

{
  char cVar1;
  int iVar2;
  httpVar *phVar3;
  uint uVar4;
  char *pcVar5;
  
                    /* Unresolved local var: httpVar * curVar@[DW_OP_reg3(EBX)] */
  if (prefix == (char *)0x0) {
    phVar3 = server->variables;
  }
  else {
    for (phVar3 = server->variables; phVar3 != (httpVar *)0x0; phVar3 = phVar3->nextVariable) {
      uVar4 = 0xffffffff;
      pcVar5 = prefix;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar2 = strncmp(phVar3->name,prefix,~uVar4 - 1);
      if (iVar2 == 0) {
        return phVar3;
      }
    }
    phVar3 = (httpVar *)0x0;
  }
  return phVar3;
}



