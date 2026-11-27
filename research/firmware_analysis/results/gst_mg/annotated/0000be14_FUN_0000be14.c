/* 0000be14 FUN_0000be14 */

void FUN_0000be14(int param_1)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < 1) {
    __ptr = *(void **)(param_1 + 0xc);
  }
  else {
    __ptr = *(void **)(param_1 + 0xc);
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      if (*(int *)((int)__ptr + iVar2 * 4) != 0) {
        FUN_0000bc24(param_1,iVar2);
        iVar1 = *(int *)(param_1 + 8);
        __ptr = *(void **)(param_1 + 0xc);
      }
      iVar2 = iVar3;
    } while (iVar3 < iVar1);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    free(*(void **)(param_1 + 4));
    return;
  }
  return;
}


