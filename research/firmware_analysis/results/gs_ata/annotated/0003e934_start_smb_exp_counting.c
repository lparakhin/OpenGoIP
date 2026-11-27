/* 0003e934 start_smb_exp_counting */

void start_smb_exp_counting(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  start_timer(*(int *)(param_1 + 4),0xffffffff);
  return;
}


