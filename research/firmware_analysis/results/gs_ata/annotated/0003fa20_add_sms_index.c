/* 0003fa20 add_sms_index */

void add_sms_index(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_54 [64];
  
  uVar2 = DAT_0003fb14 /* smsudps.c */;
  uVar1 = DAT_0003fb10 /* add_sms_index */;
  if (*DAT_0003fb0c == 0) {
    if (param_2 == 0) {
      __debug_log(3,DAT_0003fb10 /* add_sms_index */,DAT_0003fb14 /* smsudps.c */,0x37,DAT_0003fb18 /* CHECK POINT */);
      sprintf(acStack_54,DAT_0003fb1c /* AT+CMGR=%d */,param_3);
      gsm_push_command2(param_1,acStack_54,0xffffffff,acStack_54,0xd);
    }
    else if ((*(int *)(param_2 + 0x454) < 0xf9) &&
            (iVar4 = *(int *)(param_2 + 0x454) + 1, 0 < param_3)) {
      iVar3 = *DAT_0003fb20;
      *(int *)(param_2 + 0x454) = iVar4;
      if (iVar3 != 0) {
        __debug_log(4,uVar1,uVar2,0x42,DAT_0003fb24 /* sms now:%d, index:%d */,iVar4,param_3);
      }
      iVar4 = *(int *)(param_2 + 0x458);
      *(int *)(param_2 + *(int *)(param_2 + 0x454) * 4 + 0x68) = param_3;
      if (iVar4 != 1) {
        start_sms_index(param_1,param_2);
      }
    }
  }
  return;
}


