/* 00015e0c sms_return */

void sms_return(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char acStack_218 [512];
  
  if (*param_2 != '\0') {
    memset(acStack_218,0,0x200);
    if (param_4 == 0) {
      iVar1 = snprintf(acStack_218,0x200,DAT_00015ec0 /* MSG %s\nSMS(callid:%s) RELAY OK */,param_2,param_3);
    }
    else {
      iVar1 = snprintf(acStack_218,0x200,DAT_00015ec4 /* MSG %s\nSMS(callid:%s) RELAY ERROR:%d */,param_2,param_3,param_4);
    }
    unix_write(param_1,acStack_218,iVar1);
    memset((void *)(param_1 + 0x555),0,0x20);
    memset((void *)(param_1 + 0x575),0,0x20);
  }
  return;
}


