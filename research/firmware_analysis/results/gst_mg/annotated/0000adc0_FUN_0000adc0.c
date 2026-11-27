/* 0000adc0 FUN_0000adc0 */

void FUN_0000adc0(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 0x54)) {
    close(*(int *)((int)param_1 + 0x54));
  }
  if (-1 < *(int *)((int)param_1 + 0x58)) {
    close(*(int *)((int)param_1 + 0x58));
  }
  free(param_1);
  return;
}


