/* 0000a26c FUN_0000a26c */

void FUN_0000a26c(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 0x50)) {
    close(*(int *)((int)param_1 + 0x50));
  }
  if (-1 < *(int *)((int)param_1 + 100)) {
    close(*(int *)((int)param_1 + 100));
  }
  if (*(void **)((int)param_1 + 0x4c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x4c));
  }
  if (*(void **)((int)param_1 + 0x60) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x60));
  }
  if (*(int *)((int)param_1 + 0x68) != 0) {
    FUN_0002c9bc();
  }
  if (*(int *)((int)param_1 + 0x54) != 0) {
    FUN_0002c9bc();
  }
  free(param_1);
  return;
}


