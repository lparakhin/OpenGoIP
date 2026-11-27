/* 0001722c FUN_0001722c */

void FUN_0001722c(void *param_1)

{
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


