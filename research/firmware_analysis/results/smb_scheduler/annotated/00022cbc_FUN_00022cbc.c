/* 00022cbc FUN_00022cbc */

void FUN_00022cbc(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_00023bac();
  }
  __ptr = (void *)param_1[1];
  if ((void *)param_1[1] != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


