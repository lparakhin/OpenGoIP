/* 00035ab0 FUN_00035ab0 */

void FUN_00035ab0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_54 [64];
  
  uVar2 = DAT_00035b9c /* "smsudps.c" */;
  uVar1 = DAT_00035b98 /* "add_sms_index" */;
  if (*DAT_00035b94 == 0) {
    if (param_2 == 0) {
      FUN_0003e40c(0,DAT_00035b98 /* "add_sms_index" */,DAT_00035b9c /* "smsudps.c" */,0x39);
      sprintf(acStack_54,DAT_00035ba0 /* "AT+CMGR=%d" */,param_3);
      FUN_00009db4(param_1,acStack_54,0xffffffff,acStack_54,0xd);
    }
    else if ((*(int *)(param_2 + 0x454) < 0xf9) &&
            (iVar4 = *(int *)(param_2 + 0x454) + 1, 0 < param_3)) {
      iVar3 = *DAT_00035ba4;
      *(int *)(param_2 + 0x454) = iVar4;
      if (iVar3 != 0) {
        FUN_0003e1e4(0,uVar1,uVar2,0x44,DAT_00035ba8 /* "sms now:%d, index:%d" */,iVar4,param_3);
      }
      iVar4 = *(int *)(param_2 + 0x458);
      *(int *)(param_2 + *(int *)(param_2 + 0x454) * 4 + 0x68) = param_3;
      if (iVar4 != 1) {
        FUN_00035c84(param_1,param_2);
      }
    }
  }
  return;
}


