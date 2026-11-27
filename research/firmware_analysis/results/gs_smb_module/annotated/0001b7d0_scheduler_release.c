/* 0001b7d0 scheduler_release */

void scheduler_release(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    stop_timer();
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


