/* 0000de70 FUN_0000de70 */

void FUN_0000de70(void *param_1)

{
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


