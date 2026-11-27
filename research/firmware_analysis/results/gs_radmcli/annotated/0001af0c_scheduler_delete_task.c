/* 0001af0c scheduler_delete_task */

undefined4 scheduler_delete_task(int param_1,int param_2,int param_3)

{
  void *__ptr;
  undefined4 local_28;
  void *local_20;
  
  local_20 = *(void **)(param_1 + 4);
  if (local_20 == (void *)0x0) {
    local_28 = 0xffffffff;
  }
  else if ((*(int *)((int)local_20 + 4) == param_2) && (*(int *)((int)local_20 + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)local_20 + 0xc);
    free(local_20);
    local_28 = 0;
  }
  else {
    for (; *(int *)((int)local_20 + 0xc) != 0; local_20 = *(void **)((int)local_20 + 0xc)) {
      if ((*(int *)(*(int *)((int)local_20 + 0xc) + 4) == param_2) &&
         (*(int *)(*(int *)((int)local_20 + 0xc) + 8) == param_3)) {
        __ptr = *(void **)((int)local_20 + 0xc);
        *(undefined4 *)((int)local_20 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        return 0;
      }
    }
    local_28 = 0xffffffff;
  }
  return local_28;
}


