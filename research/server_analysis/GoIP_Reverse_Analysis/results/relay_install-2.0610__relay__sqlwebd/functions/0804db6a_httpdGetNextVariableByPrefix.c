/* FUNCTION httpdGetNextVariableByPrefix @ 0804db6a */

httpVar * httpdGetNextVariableByPrefix(httpVar *curVar,char *prefix)

{
  char cVar1;
  httpVar *phVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  if (curVar != (httpVar *)0x0) {
    for (phVar2 = curVar->nextVariable; phVar2 != (httpVar *)0x0; phVar2 = phVar2->nextVariable) {
      uVar4 = 0xffffffff;
      pcVar5 = prefix;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar3 = strncmp(phVar2->name,prefix,~uVar4 - 1);
      if (iVar3 == 0) {
        return phVar2;
      }
    }
  }
  return (httpVar *)0x0;
}



