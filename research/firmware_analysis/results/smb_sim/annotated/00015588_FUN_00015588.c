/* 00015588 FUN_00015588 */

char * FUN_00015588(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_00015614;
  memset(DAT_00015614,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_00015618 /* "?%s" */,param_1);
  iVar1 = FUN_00015438(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000154fc(pcVar2,DAT_0001561c);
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


