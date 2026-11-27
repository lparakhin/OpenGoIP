/* 0000fbac FUN_0000fbac */

void FUN_0000fbac(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_00010344();
  }
  __ptr = (void *)param_1[1];
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}


