/* 0003fb28 get_sms_from_index */

void get_sms_from_index(undefined4 param_1,int param_2)

{
  char acStack_50 [64];
  
  if ((*DAT_0003fbe8 == 0) && (param_2 != 0)) {
    if (*(int *)(param_2 + 0x454) < 0) {
      *(undefined4 *)(param_2 + 0x458) = 0;
    }
    else {
      if (*DAT_0003fbec != 0) {
        __debug_log(4,DAT_0003fbf0 /* get_sms_from_index */,DAT_0003fbf4 /* smsudps.c */,0x52,DAT_0003fbf8 /* sms now:%d */,*(int *)(param_2 + 0x454));
      }
      sprintf(acStack_50,DAT_0003fbfc /* AT+CMGR=%d */,
              *(undefined4 *)(param_2 + *(int *)(param_2 + 0x454) * 4 + 0x68));
      gsm_push_command2(param_1,acStack_50,0xffffffff,acStack_50,0xd);
      *(int *)(param_2 + 0x454) = *(int *)(param_2 + 0x454) + -1;
      stop_timer(*(undefined4 *)(param_2 + 0x46c));
      start_timer(*(undefined4 *)(param_2 + 0x46c),0xffffffff);
    }
  }
  return;
}


