/* 00046aec FUN_00046aec */

void FUN_00046aec(int param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x2a0);
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(int *)((int)__ptr + 4) != 0) {
    thunk_FUN_00054f38();
    FUN_00055200(*(undefined4 *)((int)__ptr + 4));
  }
  free(__ptr);
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  return;
}


