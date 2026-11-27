/* 0001cfd8 FUN_0001cfd8 */

void FUN_0001cfd8(int param_1,int param_2)

{
  void *__ptr;
  void *__ptr_00;
  int iVar1;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr != (void *)0x0) {
    iVar1 = *(int *)((int)__ptr + 4);
    while (iVar1 == param_2) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = *(void **)(param_1 + 4);
      if (__ptr == (void *)0x0) break;
      iVar1 = *(int *)((int)__ptr + 4);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  __ptr_00 = *(void **)((int)__ptr + 0xc);
  if (__ptr_00 != (void *)0x0) {
    do {
      if (*(int *)((int)__ptr_00 + 4) == param_2) {
        *(undefined4 *)((int)__ptr + 0xc) = *(undefined4 *)((int)__ptr_00 + 0xc);
        free(__ptr_00);
        __ptr_00 = __ptr;
      }
      __ptr = __ptr_00;
      __ptr_00 = *(void **)((int)__ptr + 0xc);
    } while (__ptr_00 != (void *)0x0);
    return;
  }
  return;
}


