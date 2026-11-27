/* 0003fc40 del_sms_from_index */

void del_sms_from_index(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char acStack_5c [64];
  
  if (((*DAT_0003fd14 == 0) && (param_2 != 0)) && (-1 < param_3)) {
    if (*DAT_0003fd18 != 0) {
      __debug_log(4,DAT_0003fd1c /* del_sms_from_index */,DAT_0003fd20 /* smsudps.c */,0x68,DAT_0003fd24 /* sms now:%d */,*(undefined4 *)(param_2 + 0x454));
    }
    if (param_3 < 1) {
      gsm_push_command(param_1,DAT_0003fd30 /* AT+CMGD=1,4 */,0xffffffff);
      *(undefined4 *)(param_2 + 0x458) = 0;
      *(undefined4 *)(param_2 + 0x454) = 0xffffffff;
    }
    else {
      sprintf(acStack_5c,DAT_0003fd28 /* AT+CMGD=%d */,param_3);
      gsm_push_command(param_1,acStack_5c,0xffffffff);
      uVar1 = DAT_0003fd2c /* AT+CMGL=4 */;
      if (*(int *)(param_2 + 0x454) < 0) {
        *(undefined4 *)(param_2 + 0x458) = 0;
        gsm_push_command(param_1,uVar1,0xffffffff);
      }
    }
  }
  return;
}


