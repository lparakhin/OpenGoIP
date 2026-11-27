/* 000493ac FUN_000493ac */

undefined4 FUN_000493ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_418 [1024];
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*DAT_00049460 != 0) {
      FUN_000520dc(0,DAT_00049468 /* "report_sms_deliver" */,DAT_0004946c /* "smsudps.c" */,DAT_00049470,DAT_00049464 /* "deliver number:%d" */,param_2);
    }
    iVar2 = *(int *)(param_1 + 0x44) + -1;
    *(int *)(param_1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_418,0x200,DAT_00049474 /* "DELIVER:%d;id:%.64s;password:%.64s;sms_no:%d;state:%d;num:%s" */,iVar2,*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0xc),param_2,param_4,param_3);
    FUN_00049088(param_1,acStack_418,iVar2,2);
    uVar1 = 0;
  }
  return uVar1;
}


