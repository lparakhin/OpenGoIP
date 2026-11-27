/* FUNCTION httpdGetNextVariableByPrefix @ 0804ce25 */

httpVar * httpdGetNextVariableByPrefix(httpVar *curVar,char *prefix)

{
  char cVar1;
  httpVar *phVar2;
  uint uVar3;
  char *pcVar4;
  
  phVar2 = curVar;
  do {
    if ((phVar2 == (httpVar *)0x0) || (curVar = curVar->nextVariable, curVar == (_httpd_var *)0x0))
    {
      return curVar;
    }
    uVar3 = 0xffffffff;
    pcVar4 = prefix;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    phVar2 = (httpVar *)strncmp(curVar->name,prefix,~uVar3 - 1);
  } while( true );
}



