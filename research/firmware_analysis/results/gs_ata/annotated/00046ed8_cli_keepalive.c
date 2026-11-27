/* 00046ed8 cli_keepalive */

void cli_keepalive(int param_1,undefined4 param_2)

{
  start_timer(*(undefined4 *)(param_1 + 4),0xffffffff);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


