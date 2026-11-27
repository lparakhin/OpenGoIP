/* 00016cfc FUN_00016cfc */

void FUN_00016cfc(int param_1,char *param_2,char *param_3)

{
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x6a8) == 0) {
    return;
  }
  pvVar1 = *(void **)(*(int *)(param_1 + 0x6a8) + 0x10);
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  iVar3 = *(int *)(param_1 + 0x6a8);
  pcVar2 = strdup(param_2);
  *(char **)(iVar3 + 0x10) = pcVar2;
  pvVar1 = *(void **)(*(int *)(param_1 + 0x6a8) + 0x14);
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  iVar3 = *(int *)(param_1 + 0x6a8);
  pcVar2 = strdup(param_3);
  *(char **)(iVar3 + 0x14) = pcVar2;
  return;
}


