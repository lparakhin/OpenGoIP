/* 00034808 FUN_00034808 */

void FUN_00034808(int param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x29c);
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(int *)((int)__ptr + 4) != 0) {
    thunk_FUN_0004137c();
    FUN_000415e8(*(undefined4 *)((int)__ptr + 4));
  }
  free(__ptr);
  *(undefined4 *)(param_1 + 0x29c) = 0;
  return;
}


