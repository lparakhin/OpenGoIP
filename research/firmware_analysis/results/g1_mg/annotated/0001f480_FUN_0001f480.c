/* 0001f480 FUN_0001f480 */

char * FUN_0001f480(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = DAT_0001f510;
  memset(DAT_0001f510,0,0x200);
  iVar1 = snprintf(pcVar3,0x22,DAT_0001f514 /* "?%s" */,param_1);
  iVar1 = FUN_0001f314(pcVar3,iVar1);
  if (iVar1 < 0) {
    pcVar3 = getenv(param_1);
    return pcVar3;
  }
  iVar1 = FUN_0001f3f0(pcVar3,0x1ff);
  if (-1 < iVar1) {
    pcVar2 = (char *)0x0;
    if (*pcVar3 == '>') {
      pcVar2 = pcVar3 + 1;
      pcVar3[iVar1] = '\0';
    }
    return pcVar2;
  }
  return (char *)0x0;
}


