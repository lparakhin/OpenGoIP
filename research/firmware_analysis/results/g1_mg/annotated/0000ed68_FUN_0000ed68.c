/* 0000ed68 FUN_0000ed68 */

void FUN_0000ed68(void *param_1)

{
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  free(param_1);
  return;
}


