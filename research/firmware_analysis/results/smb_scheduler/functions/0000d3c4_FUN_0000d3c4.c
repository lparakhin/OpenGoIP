/* 0000d3c4 FUN_0000d3c4 */

void FUN_0000d3c4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x50) != 0) {
    FUN_00023de0();
  }
  if (*(int *)((int)param_1 + 0x60) != 0) {
    FUN_00023de0();
  }
  free(param_1);
  return;
}


