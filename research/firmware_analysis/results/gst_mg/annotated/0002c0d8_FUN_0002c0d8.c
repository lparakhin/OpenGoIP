/* 0002c0d8 FUN_0002c0d8 */

char * FUN_0002c0d8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0002c158;
  memset(DAT_0002c158,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0002c15c /* "?%s" */,param_1);
  iVar1 = FUN_0002beac(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0002c04c(DAT_0002c160);
  if (-1 < iVar1) {
    if (*pcVar2 == '>') {
      pcVar2[iVar1] = '\0';
      pcVar2 = pcVar2 + 1;
    }
    else {
      pcVar2 = (char *)0x0;
    }
    return pcVar2;
  }
  return (char *)0x0;
}


