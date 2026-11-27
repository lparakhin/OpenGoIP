/* 0000fca4 FUN_0000fca4 */

char * FUN_0000fca4(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000fd24;
  memset(DAT_0000fd24,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0000fd28 /* "?%s" */,param_1);
  iVar1 = FUN_0000fa94(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000fc1c(DAT_0000fd2c);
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


