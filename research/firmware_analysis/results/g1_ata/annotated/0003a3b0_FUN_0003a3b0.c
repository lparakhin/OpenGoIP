/* 0003a3b0 FUN_0003a3b0 */

undefined4 FUN_0003a3b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*DAT_0003a458 != 0) {
      FUN_0003e1e4(0,DAT_0003a460 /* "report_sms_sending_state" */,DAT_0003a464 /* "smsudps.c" */,DAT_0003a468,DAT_0003a45c /* "telid=%d, sendid=%d" */,
                   *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
    }
    if ((*(int *)(param_1 + 0x5c) != -1) || (uVar1 = 0xffffffff, *(int *)(param_1 + 0x60) != -1)) {
      iVar2 = FUN_00036000(param_1,*(int *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),param_2,
                           param_3);
      uVar3 = extraout_r3;
      if (iVar2 == 0) {
        uVar3 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      }
      uVar1 = 0;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x5c) = uVar3;
      }
    }
  }
  return uVar1;
}


