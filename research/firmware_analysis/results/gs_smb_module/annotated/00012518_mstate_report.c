/* 00012518 mstate_report */

void mstate_report(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x474));
  report_module_state(param_1,*(undefined1 *)(param_1 + 0x470));
  start_timer(*(undefined4 *)(param_1 + 0x474),0xffffffff);
  return;
}


