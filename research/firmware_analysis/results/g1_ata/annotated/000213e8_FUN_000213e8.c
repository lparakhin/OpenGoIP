/* 000213e8 FUN_000213e8 */

void FUN_000213e8(int param_1)

{
  if (*(int *)(param_1 + 0x5c0) == 0) {
    FUN_00009f54(*(undefined4 *)(param_1 + 0x5c4),DAT_0002143c /* "AT+CEER" */,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x5c0) = 1;
  FUN_0003b034(param_1,DAT_00021440 /* "WAITING PSTN ANSWER STATE" */,DAT_00021444,4,1,0);
  return;
}


