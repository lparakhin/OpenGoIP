/* 0001ab8c scheduler_release */

void scheduler_release(int *param_1)

{
  void *pvVar1;
  void *local_18;
  
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  local_18 = (void *)param_1[1];
  while (local_18 != (void *)0x0) {
    pvVar1 = *(void **)((int)local_18 + 0xc);
    free(local_18);
    local_18 = pvVar1;
  }
  return;
}


