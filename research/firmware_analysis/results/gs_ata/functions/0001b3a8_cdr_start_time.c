/* 0001b3a8 cdr_start_time */

void cdr_start_time(int param_1,undefined4 param_2)

{
  time_t *ptVar1;
  time_t tVar2;
  void *__ptr;
  
  if (*DAT_0001b40c == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x648) != 0) {
    __ptr = *(void **)(*(int *)(param_1 + 0x648) + 0xc);
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    free(*(void **)(param_1 + 0x648));
  }
  ptVar1 = (time_t *)cdr_create(param_2);
  *(time_t **)(param_1 + 0x648) = ptVar1;
  if (ptVar1 == (time_t *)0x0) {
    return;
  }
  tVar2 = time((time_t *)0x0);
  *ptVar1 = tVar2;
  return;
}


