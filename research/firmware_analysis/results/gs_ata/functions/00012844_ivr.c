/* 00012844 ivr */

void ivr(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  sprintf((char *)(param_1 + 0x98),DAT_00012898,param_2);
  if (param_4 < 0) {
    param_4 = 500;
  }
  *(undefined4 *)(param_1 + 0x118) = param_3;
  stop_timer(*(undefined4 *)(param_1 + 0x94));
  set_timer_interval(*(undefined4 *)(param_1 + 0x94),param_4);
  start_timer(*(undefined4 *)(param_1 + 0x94),0xffffffff);
  return;
}


