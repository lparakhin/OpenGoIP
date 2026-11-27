/* FUNCTION scheduler_release @ 0806273c */

void scheduler_release(int *param_1)

{
  void *pvVar1;
  void *local_8;
  
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  local_8 = (void *)param_1[1];
  while (local_8 != (void *)0x0) {
    pvVar1 = *(void **)((int)local_8 + 0xc);
    free(local_8);
    local_8 = pvVar1;
  }
  return;
}



