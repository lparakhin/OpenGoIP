/* 0001b9e4 scheduler_delete_task */

undefined4 scheduler_delete_task(int param_1,int param_2,int param_3)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    do {
      pvVar1 = __ptr;
      if (*(int *)((int)pvVar1 + 0xc) == 0) {
        return 0xffffffff;
      }
      __ptr = *(void **)((int)pvVar1 + 0xc);
    } while ((*(int *)((int)__ptr + 4) != param_2) || (*(int *)((int)__ptr + 8) != param_3));
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
  return 0;
}


