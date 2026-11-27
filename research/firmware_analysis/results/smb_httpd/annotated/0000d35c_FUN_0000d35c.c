/* 0000d35c FUN_0000d35c */

char * FUN_0000d35c(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_0000d3d8;
  iVar1 = snprintf(DAT_0000d3d8,0x22,DAT_0000d3dc /* "?%s" */,param_1);
  iVar1 = FUN_0000d1e4(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000d2d8(pcVar2,DAT_0000d3e0);
  if (-1 < iVar1) {
    pcVar3 = (char *)0x0;
    if (*pcVar2 == '>') {
      pcVar3 = pcVar2 + 1;
      pcVar2[iVar1] = '\0';
    }
    return pcVar3;
  }
  return (char *)0x0;
}


