/* FUNCTION scheduler_delete_task @ 080599fa */

undefined4 scheduler_delete_task(int param_1,int param_2,int param_3)

{
  void *__ptr;
  undefined4 local_18;
  void *local_c;
  
  local_c = *(void **)(param_1 + 4);
  if (local_c == (void *)0x0) {
    local_18 = 0xffffffff;
  }
  else if ((*(int *)((int)local_c + 4) == param_2) && (*(int *)((int)local_c + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)local_c + 0xc);
    free(local_c);
    local_18 = 0;
  }
  else {
    for (; *(int *)((int)local_c + 0xc) != 0; local_c = *(void **)((int)local_c + 0xc)) {
      if ((*(int *)(*(int *)((int)local_c + 0xc) + 4) == param_2) &&
         (*(int *)(*(int *)((int)local_c + 0xc) + 8) == param_3)) {
        __ptr = *(void **)((int)local_c + 0xc);
        *(undefined4 *)((int)local_c + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        return 0;
      }
    }
    local_18 = 0xffffffff;
  }
  return local_18;
}



