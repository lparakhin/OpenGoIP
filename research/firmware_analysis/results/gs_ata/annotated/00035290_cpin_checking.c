/* 00035290 cpin_checking */

void cpin_checking(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x140));
  gsm_push_command(param_1,DAT_000352b4 /* AT+CPIN? */,1000);
  return;
}


