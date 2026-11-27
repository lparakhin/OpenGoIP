/* 00029db0 FUN_00029db0 */

void FUN_00029db0(int param_1,int param_2)

{
  void *pvVar1;
  void *__ptr;
  void *__ptr_00;
  int iVar2;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return;
  }
  iVar2 = *(int *)((int)__ptr + 4);
  if (iVar2 == param_2) {
    do {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = *(void **)(param_1 + 4);
      if (__ptr == (void *)0x0) {
        return;
      }
    } while (*(int *)((int)__ptr + 4) == iVar2);
  }
  pvVar1 = *(void **)((int)__ptr + 0xc);
  while (__ptr_00 = pvVar1, __ptr_00 != (void *)0x0) {
    if (*(int *)((int)__ptr_00 + 4) == param_2) {
      *(undefined4 *)((int)__ptr + 0xc) = *(undefined4 *)((int)__ptr_00 + 0xc);
      free(__ptr_00);
      __ptr_00 = __ptr;
    }
    __ptr = __ptr_00;
    pvVar1 = *(void **)((int)__ptr_00 + 0xc);
  }
  return;
}


