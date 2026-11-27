/* 00015478 FUN_00015478 */

char * FUN_00015478(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_00015504;
  memset(DAT_00015504,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_00015508 /* "?%s" */,param_1);
  iVar1 = FUN_00015328(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000153ec(pcVar2,DAT_0001550c);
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


