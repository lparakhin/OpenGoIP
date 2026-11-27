/* 0000f004 FUN_0000f004 */

void FUN_0000f004(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_0000f79c();
  }
  __ptr = (void *)param_1[1];
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}


