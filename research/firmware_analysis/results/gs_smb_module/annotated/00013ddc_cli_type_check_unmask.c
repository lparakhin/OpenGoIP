/* 00013ddc cli_type_check_unmask */

void cli_type_check_unmask(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x4c));
  *(undefined1 *)(param_1 + 0x8a9) = 0;
  return;
}


