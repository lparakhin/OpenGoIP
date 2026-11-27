/* 00044288 report_sms_deliver */

undefined4 report_sms_deliver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__format;
  undefined4 uVar1;
  int iVar2;
  char acStack_418 [1024];
  
  uVar1 = 0xffffffff;
  if (param_1 != 0) {
    if (*DAT_00044338 != 0) {
      __debug_log(4,DAT_0004433c /* report_sms_deliver */,DAT_00044340 /* smsudps.c */,DAT_00044344,DAT_00044348 /* deliver number:%d */,param_2);
    }
    __format = DAT_0004434c /* DELIVER:%d;id:%.64s;password:%.64s;sms_no:%d;state:%d;num:%s */;
    iVar2 = *(int *)(param_1 + 0x44) + -1;
    *(int *)(param_1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_418,0x200,__format,iVar2,*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0xc),param_2,param_4,param_3);
    remote_sendto(param_1,acStack_418,iVar2,2);
    uVar1 = 0;
  }
  return uVar1;
}


