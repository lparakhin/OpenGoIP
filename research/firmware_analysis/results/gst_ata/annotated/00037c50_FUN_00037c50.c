/* 00037c50 FUN_00037c50 */

void FUN_00037c50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x14c));
  if (0x1d < *(byte *)(param_1 + 0x276)) {
    uVar1 = DAT_00037cc8 /* "AT+CHUP" */;
    if (*DAT_00037cbc == 0) {
      uVar1 = DAT_00037cc4 /* "ATH" */;
    }
    FUN_0000a4c4(param_1,uVar1,0xffffffff,DAT_00037cc4 /* "ATH" */,DAT_00037cc0,param_2);
    FUN_00035f00(param_1);
    return;
  }
  FUN_00037b94(param_1);
  return;
}


