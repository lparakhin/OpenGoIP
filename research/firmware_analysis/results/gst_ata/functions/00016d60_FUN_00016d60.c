/* 00016d60 FUN_00016d60 */

void FUN_00016d60(int param_1,char *param_2)

{
  undefined4 uVar1;
  void *__ptr;
  char *pcVar2;
  int iVar3;
  
  if (*DAT_00016db8 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x6a8) == 0) {
    uVar1 = FUN_00016c2c();
    *(undefined4 *)(param_1 + 0x6a8) = uVar1;
  }
  __ptr = *(void **)(*(int *)(param_1 + 0x6a8) + 0x18);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  iVar3 = *(int *)(param_1 + 0x6a8);
  pcVar2 = strdup(param_2);
  *(char **)(iVar3 + 0x18) = pcVar2;
  return;
}


