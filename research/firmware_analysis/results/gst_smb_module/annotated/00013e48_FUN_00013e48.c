/* 00013e48 FUN_00013e48 */

char * FUN_00013e48(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_00013ec8;
  memset(DAT_00013ec8,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_00013ecc /* "?%s" */,param_1);
  iVar1 = FUN_00013c38(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_00013dc0(DAT_00013ed0);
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


