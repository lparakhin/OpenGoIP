/* 00012584 FUN_00012584 */

void FUN_00012584(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 < 1) {
    __ptr = *(void **)(param_1 + 0x14);
  }
  else {
    __ptr = *(void **)(param_1 + 0x14);
    iVar3 = 0;
    do {
      iVar2 = *(int *)((int)__ptr + iVar3 * 4);
      iVar4 = iVar3 + 1;
      if (iVar2 != 0) {
        FUN_00012204(param_1,iVar3,iVar1,iVar2,param_4);
        iVar1 = *(int *)(param_1 + 0x10);
        __ptr = *(void **)(param_1 + 0x14);
      }
      iVar3 = iVar4;
    } while (iVar4 < iVar1);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    free(*(void **)(param_1 + 4));
  }
  if (0 < **(int **)(param_1 + 0x18)) {
    close(**(int **)(param_1 + 0x18));
    **(undefined4 **)(param_1 + 0x18) = 0xffffffff;
    return;
  }
  return;
}


