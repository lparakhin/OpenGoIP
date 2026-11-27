/* FUNCTION scheduler_delete_task @ 080629c8 */

undefined4 scheduler_delete_task(int param_1,int param_2,int param_3)

{
  void *__ptr;
  undefined4 local_10;
  void *local_8;
  
  local_8 = *(void **)(param_1 + 4);
  if (local_8 == (void *)0x0) {
    local_10 = 0xffffffff;
  }
  else if ((*(int *)((int)local_8 + 4) == param_2) && (*(int *)((int)local_8 + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)local_8 + 0xc);
    free(local_8);
    local_10 = 0;
  }
  else {
    for (; *(int *)((int)local_8 + 0xc) != 0; local_8 = *(void **)((int)local_8 + 0xc)) {
      if ((*(int *)(*(int *)((int)local_8 + 0xc) + 4) == param_2) &&
         (*(int *)(*(int *)((int)local_8 + 0xc) + 8) == param_3)) {
        __ptr = *(void **)((int)local_8 + 0xc);
        *(undefined4 *)((int)local_8 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        return 0;
      }
    }
    local_10 = 0xffffffff;
  }
  return local_10;
}



