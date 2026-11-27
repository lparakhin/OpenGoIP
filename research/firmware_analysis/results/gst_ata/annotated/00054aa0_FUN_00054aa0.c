/* 00054aa0 FUN_00054aa0 */

char * FUN_00054aa0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_00054b20;
  memset(DAT_00054b20,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_00054b24 /* "?%s" */,param_1);
  iVar1 = FUN_00054890(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_00054a18(DAT_00054b28);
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


