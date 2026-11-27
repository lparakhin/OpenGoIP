/* 0003efec send_sms_status */

void send_sms_status(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_40c [1024];
  
  if (0 < *DAT_0003f050) {
    sprintf(acStack_40c,DAT_0003f054 /* SMSSTATUS%d %d %d %d */,param_1,param_2,param_3,param_4);
    sVar1 = strlen(acStack_40c);
    sendto_smpp(sVar1,acStack_40c);
  }
  return;
}


