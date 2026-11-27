/* 000204ec FUN_000204ec */

undefined4 FUN_000204ec(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (*(int **)(param_1 + 0xf80) == (int *)0x0) {
    return 0xfffffff2;
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = *(int *)(param_1 + 8) + -1, *(int *)(param_1 + 8) = iVar1, iVar1 != 0)) {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 0xf80) + 8))();
  if (*(int **)(param_1 + 0xf90) == (int *)0x0) {
    return 0;
  }
  pcVar2 = *(code **)(**(int **)(param_1 + 0xf90) + 0x10);
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  (*pcVar2)();
  return 0;
}


