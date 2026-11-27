/* 00038fc0 ussd_exit */

undefined4 ussd_exit(int *param_1)

{
  gsm_push_command2(*(undefined4 *)(*param_1 + 0x5ac),DAT_00038ff4,0xffffffff,DAT_00038ff8,0xd);
  return 0;
}


