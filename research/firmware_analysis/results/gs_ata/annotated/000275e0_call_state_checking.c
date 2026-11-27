/* 000275e0 call_state_checking */

void call_state_checking(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x654));
  gsm_push_command3(*(undefined4 *)(param_1 + 0x5ac),6,1000);
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  return;
}


