/* 0002e924 FUN_0002e924 */

void FUN_0002e924(int param_1)

{
  FUN_00028d10();
  if (*(int *)(param_1 + 0x5a8) == 0) {
    gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002e954 /* AT+CEER */,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x5a8) = 1;
  return;
}


