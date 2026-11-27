/* 0000fdbc FUN_0000fdbc */

char * FUN_0000fdbc(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000fe3c;
  memset(DAT_0000fe3c,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0000fe40 /* "?%s" */,param_1);
  iVar1 = FUN_0000fbac(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000fd34(DAT_0000fe44);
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


