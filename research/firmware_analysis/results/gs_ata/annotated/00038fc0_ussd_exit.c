/* 00038fc0 ussd_exit */

undefined4 ussd_exit(int *param_1)

{
  gsm_push_command2(*(undefined4 *)(*param_1 + 0x5ac),DAT_00038ff4 /* AT+CUSD=2 */,0xffffffff,DAT_00038ff8 /* +CUSD:EXIT */,0xd);
  return 0;
}


