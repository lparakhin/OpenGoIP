/* 00029290 FUN_00029290 */

void FUN_00029290(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 0x18c) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x5a8) != 0) {
    return;
  }
  gsm_push_command_at_head(*(int *)(param_1 + 0x5ac),DAT_000292c8 /* AT+CEER */,0xffffffff);
  *(undefined4 *)(param_1 + 0x5a8) = 1;
  return;
}


