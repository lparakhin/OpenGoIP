/* FUNCTION scheduler_release @ 08067875 */

void scheduler_release(int *param_1)

{
  void *pvVar1;
  void *local_c;
  
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  local_c = (void *)param_1[1];
  while (local_c != (void *)0x0) {
    pvVar1 = *(void **)((int)local_c + 0xc);
    free(local_c);
    local_c = pvVar1;
  }
  return;
}



