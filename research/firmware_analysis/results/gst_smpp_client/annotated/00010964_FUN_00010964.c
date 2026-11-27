/* 00010964 FUN_00010964 */

char * FUN_00010964(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_000109e4;
  memset(DAT_000109e4,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_000109e8 /* "?%s" */,param_1);
  iVar1 = FUN_00010754(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000108dc(DAT_000109ec);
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


