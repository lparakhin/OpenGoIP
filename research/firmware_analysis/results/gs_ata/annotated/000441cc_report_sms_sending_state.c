/* 000441cc report_sms_sending_state */

undefined4 report_sms_sending_state(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*DAT_00044274 != 0) {
      __debug_log(4,DAT_0004427c /* report_sms_sending_state */,DAT_00044280 /* smsudps.c */,DAT_00044284,DAT_00044278 /* telid=%d, sendid=%d */,
                  *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
    }
    if ((*(int *)(param_1 + 0x5c) != -1) || (uVar1 = 0xffffffff, *(int *)(param_1 + 0x60) != -1)) {
      iVar2 = do_send_finish(param_1,*(int *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
                             param_2,param_3);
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


