/* 00026004 reset_out_call_enable */

void reset_out_call_enable(int param_1)

{
  *(undefined4 *)(param_1 + 0x804) = 0;
  if ((*(int *)(param_1 + 0x298) != 0) && (*(int *)(*(int *)(param_1 + 0x298) + 0x10) == 0)) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x2a8) + 4) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x29c) != 0) && (*(int *)(*(int *)(param_1 + 0x29c) + 8) == 0)) {
    return;
  }
  if (*(int *)(param_1 + 0x824) != 0) {
    return;
  }
  unix_write(param_1,DAT_00026068 /* HWS */,3);
  return;
}


