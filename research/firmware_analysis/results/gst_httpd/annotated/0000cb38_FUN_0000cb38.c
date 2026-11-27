/* 0000cb38 FUN_0000cb38 */

char * FUN_0000cb38(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000cba8;
  iVar1 = snprintf(DAT_0000cba8,0x22,DAT_0000cbac /* "?%s" */,param_1);
  iVar1 = FUN_0000c908(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000cabc(DAT_0000cbb0);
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


