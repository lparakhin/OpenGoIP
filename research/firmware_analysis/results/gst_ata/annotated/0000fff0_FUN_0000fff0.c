/* 0000fff0 FUN_0000fff0 */

void FUN_0000fff0(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  char acStack_218 [512];
  
  pcVar1 = (char *)FUN_00054aa0(DAT_000100c8 /* "SMS_ACK" */);
  if (((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000100cc), iVar2 == 0)) &&
     (*param_2 != '\0')) {
    memset(acStack_218,0,0x200);
    pcVar1 = DAT_000100d0 /* "MSG %s\nSMS(callid:%s) RELAY OK" */;
    if (param_4 != 0) {
      pcVar1 = DAT_000100d4 /* "MSG %s\nSMS(callid:%s) RELAY ERROR:%d" */;
    }
    iVar2 = snprintf(acStack_218,0x200,pcVar1,param_2,param_3);
    FUN_000310d4(param_1,acStack_218,iVar2);
    memset((void *)(param_1 + 0x55d),0,0x20);
    memset((void *)(param_1 + 0x5bd),0,0x20);
    memset((void *)(param_1 + 0x57d),0,0x40);
  }
  return;
}


