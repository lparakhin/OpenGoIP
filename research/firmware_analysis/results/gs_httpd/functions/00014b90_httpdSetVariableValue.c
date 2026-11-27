/* 00014b90 httpdSetVariableValue */

undefined4 httpdSetVariableValue(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = httpdGetVariableByName();
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 4) != (void *)0x0) {
      free(*(void **)(iVar1 + 4));
    }
    pcVar2 = strdup(param_3);
    *(char **)(iVar1 + 4) = pcVar2;
    return 0;
  }
  uVar3 = httpdAddVariable(param_1,param_2,param_3);
  return uVar3;
}


