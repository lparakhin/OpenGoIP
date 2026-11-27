/* 0001a528 FUN_0001a528 */

void FUN_0001a528(void *param_1)

{
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


