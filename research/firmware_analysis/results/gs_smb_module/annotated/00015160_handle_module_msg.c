/* 00015160 handle_module_msg */

void handle_module_msg(int param_1)

{
  mQueueInput();
  start_timer(*(undefined4 *)(param_1 + 0x478),0xffffffff);
  return;
}


