/* FUNCTION httpdGetVariableByPrefix @ 0804ce62 */

httpVar * httpdGetVariableByPrefix(httpd *server,char *prefix)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  httpVar *phVar4;
  httpVar *phVar5;
  char *pcVar6;
  
                    /* Unresolved local var: httpVar * curVar@[???] */
  phVar4 = server->variables;
  if (prefix == (char *)0x0) {
    phVar5 = phVar4;
  }
  else {
    for (; phVar5 = (httpVar *)0x0, phVar4 != (httpVar *)0x0; phVar4 = phVar4->nextVariable) {
      uVar3 = 0xffffffff;
      pcVar6 = prefix;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      iVar2 = strncmp(phVar4->name,prefix,~uVar3 - 1);
      if (iVar2 == 0) {
        return phVar4;
      }
    }
  }
  return phVar5;
}



