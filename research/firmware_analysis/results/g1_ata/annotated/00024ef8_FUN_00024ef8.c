/* 00024ef8 FUN_00024ef8 */

void FUN_00024ef8(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x269) = 0;
  FUN_00009d30(*(undefined4 *)(param_1 + 0x5c4),DAT_00024f4c /* "AT+CHLD=3" */,0xffffffff);
  FUN_0003b034(param_1,DAT_00024f50 /* "FXO CALLING STATE" */,DAT_00024f54,0xffffffff,1,0);
  return;
}


