/* 0001cd74 FUN_0001cd74 */

void FUN_0001cd74(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_0001f920();
  }
  __ptr = (void *)param_1[1];
  if ((void *)param_1[1] == (void *)0x0) {
    return;
  }
  do {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}


