/* 0003e728 sim_call_limit_destroy */

void sim_call_limit_destroy(int param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x2a0);
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(int *)((int)__ptr + 4) != 0) {
    stop_timer();
    destroy_timer(*(undefined4 *)((int)__ptr + 4));
  }
  free(__ptr);
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  return;
}


