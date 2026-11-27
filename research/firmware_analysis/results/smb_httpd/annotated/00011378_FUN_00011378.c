/* 00011378 FUN_00011378 */

undefined4 FUN_00011378(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *__delim;
  char *pcStack_18;
  
  iVar4 = 2;
  pcVar3 = (char *)*param_2;
  if ((pcVar3 == (char *)0x0) || (__delim = (char *)param_2[1], __delim == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    while (pcVar3 = strtok_r(pcVar3,__delim,&pcStack_18), pcVar3 != (char *)0x0) {
      piVar1 = param_2 + iVar4;
      iVar4 = iVar4 + 1;
      if (*piVar1 == 0) break;
      FUN_000098cc(param_1,*piVar1,pcVar3);
      pcVar3 = (char *)0x0;
    }
    uVar2 = 0;
  }
  return uVar2;
}


