/* 0000d388 FUN_0000d388 */

char * FUN_0000d388(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_0000d404;
  iVar1 = snprintf(DAT_0000d404,0x22,DAT_0000d408 /* "?%s" */,param_1);
  iVar1 = FUN_0000d210(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000d304(pcVar2,DAT_0000d40c);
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


