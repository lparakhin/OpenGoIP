/* 0000e07c FUN_0000e07c */

void FUN_0000e07c(void *param_1)

{
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}


