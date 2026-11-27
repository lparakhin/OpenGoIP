/* 00040914 atcmd_timeout */

void atcmd_timeout(int param_1)

{
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x468));
  return;
}


