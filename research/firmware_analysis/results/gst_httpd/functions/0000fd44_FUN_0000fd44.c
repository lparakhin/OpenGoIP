/* 0000fd44 FUN_0000fd44 */

void FUN_0000fd44(void *param_1)

{
  fclose(*(FILE **)((int)param_1 + 0x10));
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


