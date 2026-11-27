/* 0000faf8 FUN_0000faf8 */

char * FUN_0000faf8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_0000fb84;
  memset(DAT_0000fb84,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0000fb88 /* "?%s" */,param_1);
  iVar1 = FUN_0000f9a8(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000fa6c(pcVar2,DAT_0000fb8c);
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


