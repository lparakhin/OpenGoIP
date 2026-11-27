/* 0000b034 FUN_0000b034 */

void FUN_0000b034(void *param_1)

{
  if (*(void **)((int)param_1 + 0x4c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x4c));
  }
  free(param_1);
  return;
}


