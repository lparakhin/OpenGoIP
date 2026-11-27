/* 0000e9b0 FUN_0000e9b0 */

void FUN_0000e9b0(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  char *__s1;
  int iVar1;
  char acStack_218 [512];
  
  __s1 = (char *)FUN_00040e80(DAT_0000ea98 /* "SMS_ACK" */);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0000ea9c), iVar1 == 0)) &&
     (*param_2 != '\0')) {
    memset(acStack_218,0,0x200);
    if (param_4 == 0) {
      iVar1 = snprintf(acStack_218,0x200,DAT_0000eaa0 /* "MSG %s\nSMS(callid:%s) RELAY OK" */,param_2,param_3);
    }
    else {
      iVar1 = snprintf(acStack_218,0x200,DAT_0000eaa4 /* "MSG %s\nSMS(callid:%s) RELAY ERROR:%d" */,param_2,param_3,param_4);
    }
    FUN_0002512c(param_1,acStack_218,iVar1);
    memset((void *)(param_1 + 0x54d),0,0x20);
    memset((void *)(param_1 + 0x56d),0,0x20);
    memset((void *)(param_1 + 0x58d),0,0x20);
  }
  return;
}


