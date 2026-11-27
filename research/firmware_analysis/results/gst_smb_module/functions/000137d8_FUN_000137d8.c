/* 000137d8 FUN_000137d8 */

void FUN_000137d8(int param_1,int param_2)

{
  void *__ptr;
  void *pvVar1;
  
  while( true ) {
    __ptr = *(void **)(param_1 + 4);
    if (__ptr == (void *)0x0) {
      return;
    }
    if (*(int *)((int)__ptr + 4) != param_2) break;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
    free(__ptr);
  }
  while (pvVar1 = __ptr, __ptr = *(void **)((int)pvVar1 + 0xc), __ptr != (void *)0x0) {
    if (*(int *)((int)__ptr + 4) == param_2) {
      *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar1;
    }
  }
  return;
}


