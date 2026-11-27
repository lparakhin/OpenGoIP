/* 00010838 FUN_00010838 */

char * FUN_00010838(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_000108c4;
  memset(DAT_000108c4,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_000108c8 /* "?%s" */,param_1);
  iVar1 = FUN_000106e8(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000107ac(pcVar2,DAT_000108cc);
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


