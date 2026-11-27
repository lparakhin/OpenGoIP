/* 0002da7c FUN_0002da7c */

void FUN_0002da7c(int *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined4 *)0x0) {
    do {
      pvVar1 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined4 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


