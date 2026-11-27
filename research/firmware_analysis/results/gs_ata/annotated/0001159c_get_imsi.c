/* 0001159c get_imsi */

void get_imsi(undefined4 param_1)

{
  gsm_push_command(param_1,DAT_000115a8 /* AT+CIMI */,0xffffffff);
  return;
}


