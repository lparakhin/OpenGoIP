/* 0001a6c0 FUN_0001a6c0 */

void FUN_0001a6c0(void *param_1)

{
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}


