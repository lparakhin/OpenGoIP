/* 0004d070 FUN_0004d070 */

int FUN_0004d070(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    uVar2 = param_2;
    uVar3 = param_3;
    if (*DAT_0004d10c != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x5c);
      uVar3 = *(undefined4 *)(param_1 + 0x60);
      FUN_000520dc(0,DAT_0004d114 /* "report_sms_sending_state" */,DAT_0004d118 /* "smsudps.c" */,DAT_0004d11c,DAT_0004d110 /* "telid=%d, sendid=%d" */,uVar2,uVar3,param_4);
    }
    if ((*(int *)(param_1 + 0x5c) != -1) || (iVar1 = *(int *)(param_1 + 0x60), iVar1 != -1)) {
      iVar1 = FUN_0004ccf4(param_1,*(int *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),param_2,
                           param_3,uVar2,uVar3);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


