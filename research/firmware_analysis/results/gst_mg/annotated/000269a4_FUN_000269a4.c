/* 000269a4 FUN_000269a4 */

undefined4 FUN_000269a4(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (0 < *param_1) {
    __ptr = (void *)param_1[1];
    if ((void *)param_1[1] == (void *)0x0) {
      return 0;
    }
    do {
      pvVar1 = *(void **)((int)__ptr + 4);
      free(__ptr);
      *param_1 = *param_1 + -1;
      __ptr = pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  param_1[1] = 0;
  return 0;
}


