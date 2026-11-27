/* 0000d3f8 FUN_0000d3f8 */

void FUN_0000d3f8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0xc));
  }
  if (*(void **)((int)param_1 + 0x10) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x10));
  }
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x14));
  }
  if (*(void **)((int)param_1 + 0x18) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x18));
  }
  if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x1c));
  }
  if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x20));
  }
  free(param_1);
  return;
}


