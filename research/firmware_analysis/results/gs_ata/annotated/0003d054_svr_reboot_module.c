/* 0003d054 svr_reboot_module */

void svr_reboot_module(int param_1)

{
  gsm_module_disconnect(*(undefined4 *)(param_1 + 0x5ac));
  return;
}


