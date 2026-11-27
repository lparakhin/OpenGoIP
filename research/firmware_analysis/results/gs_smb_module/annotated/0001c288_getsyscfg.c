/* 0001c288 getsyscfg */

char * getsyscfg(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0001c318;
  memset(DAT_0001c318,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0001c31c /* ?%s */,param_1);
  iVar1 = FUN_0001c12c(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0001c1f8(pcVar2,DAT_0001c320);
  if (-1 < iVar1) {
    if (*pcVar2 == '>') {
      pcVar2[iVar1] = '\0';
      return pcVar2 + 1;
    }
    return (char *)0x0;
  }
  return (char *)0x0;
}


