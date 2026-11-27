/* 0001d608 release_wait_msg */

void release_wait_msg(int param_1)

{
  if (*(void **)(param_1 + 0x168) != (void *)0x0) {
    free(*(void **)(param_1 + 0x168));
  }
  *(undefined4 *)(param_1 + 0x168) = 0;
  if (*(void **)(param_1 + 0x16c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x16c));
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  if (*(void **)(param_1 + 0x170) != (void *)0x0) {
    free(*(void **)(param_1 + 0x170));
  }
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x118));
  return;
}


