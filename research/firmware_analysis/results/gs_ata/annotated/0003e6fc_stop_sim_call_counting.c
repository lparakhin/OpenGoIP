/* 0003e6fc stop_sim_call_counting */

void stop_sim_call_counting(int param_1)

{
  if (*(int *)(param_1 + 0x2a0) == 0) {
    return;
  }
  stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x2a0) + 4));
  *(undefined4 *)(*(int *)(param_1 + 0x2a0) + 0xc) = 0;
  return;
}


