/* 0003296c FUN_0003296c */

void FUN_0003296c(int param_1)

{
  set_timer_interval(*(undefined4 *)(param_1 + 0x110),DAT_000329b4);
  start_timer(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined1 *)(param_1 + 0x228) = 0;
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_000329b8 /* MUP */,3);
  gsm_module_disconnect(param_1);
  return;
}


