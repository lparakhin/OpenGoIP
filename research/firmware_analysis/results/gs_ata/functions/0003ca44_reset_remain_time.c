/* 0003ca44 reset_remain_time */

void reset_remain_time(int param_1)

{
  sim_exp_reset(*(undefined4 *)(param_1 + 0x298),1);
  return;
}


