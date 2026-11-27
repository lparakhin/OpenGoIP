/* 00037b94 FUN_00037b94 */

void FUN_00037b94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0000b1b4(param_1,DAT_00037bfc /* "AT+VTS" */,param_3,param_4,param_1,param_2);
  FUN_0000b1b4(param_1,DAT_00037c00 /* "ATD" */);
  if (*(int *)(param_1 + 0x9b8) == 0) {
    uVar1 = DAT_00037c10 /* "AT+CHUP" */;
    if (*DAT_00037c04 == 0) {
      uVar1 = DAT_00037c0c /* "ATH" */;
    }
    FUN_0000a4c4(param_1,uVar1,1000,DAT_00037c0c /* "ATH" */,DAT_00037c08);
  }
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x14c));
  FUN_000377b4(param_1);
  FUN_00035ee4(param_1,DAT_00037b8c /* "GSM IDLE STATE" */,DAT_00037b90,0xffffffff);
  return;
}


