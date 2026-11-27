/* FUNCTION imsi_ignore_unmask @ 0805d26c */

void imsi_ignore_unmask(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x24));
  *(undefined1 *)(param_1 + 0xb3) = 0;
  return;
}



