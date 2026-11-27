/* 0000bc24 FUN_0000bc24 */

undefined4 FUN_0000bc24(int param_1,int param_2)

{
  undefined4 uVar1;
  void *__ptr;
  
  if (((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) ||
     (__ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4), __ptr == (void *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (-1 < *(int *)((int)__ptr + 8)) {
      close(*(int *)((int)__ptr + 8));
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (-1 < *(int *)((int)__ptr + 0x20)) {
      close(*(int *)((int)__ptr + 0x20));
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (*(int *)((int)__ptr + 0x44) != 0) {
      FUN_00019c08();
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (*(int *)((int)__ptr + 0xc) != 0) {
      FUN_0002c9bc();
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (*(int *)((int)__ptr + 0x24) != 0) {
      FUN_0002c9bc();
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    free(__ptr);
    uVar1 = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4) = 0;
  }
  return uVar1;
}


