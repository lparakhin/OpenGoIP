/* 0003fc00 start_sms_index */

void start_sms_index(undefined4 param_1,int param_2)

{
  if (*DAT_0003fc3c != 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x454) < 0) {
    return;
  }
  if (*(int *)(param_2 + 0x458) == 1) {
    return;
  }
  *(undefined4 *)(param_2 + 0x458) = 1;
  get_sms_from_index();
  return;
}


