/* 0001ba74 scheduler_delete_all */

void scheduler_delete_all(int param_1,int param_2)

{
  void *pvVar1;
  void *__ptr;
  
  pvVar1 = *(void **)(param_1 + 4);
  while ((pvVar1 != (void *)0x0 && (*(int *)((int)pvVar1 + 4) == param_2))) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)pvVar1 + 0xc);
    free(pvVar1);
    pvVar1 = *(void **)(param_1 + 4);
  }
  pvVar1 = *(void **)(param_1 + 4);
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      do {
        __ptr = *(void **)((int)pvVar1 + 0xc);
        if (*(int *)((int)__ptr + 4) == param_2) {
          *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
          free(__ptr);
          __ptr = pvVar1;
        }
        pvVar1 = __ptr;
      } while (*(int *)((int)__ptr + 0xc) != 0);
      return;
    }
    return;
  }
  return;
}


