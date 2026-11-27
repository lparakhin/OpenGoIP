/* 0003e648 start_sim_exp_counting */

void start_sim_exp_counting(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  start_timer(*(int *)(param_1 + 4),0xffffffff);
  return;
}


