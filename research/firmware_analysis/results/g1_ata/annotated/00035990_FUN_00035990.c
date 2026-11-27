/* 00035990 FUN_00035990 */

undefined4 FUN_00035990(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 local_18;
  undefined1 local_17;
  
  uVar2 = DAT_00035a48 /* "LINE%d_SMS_NUM_MAP" */;
  local_18 = 0;
  local_17 = 0;
  FUN_0003e1e4(0,DAT_00035a4c /* "sms_num_plan" */,DAT_00035a50 /* "sms_limit.c" */,100,DAT_00035a48 /* "LINE%d_SMS_NUM_MAP" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  pcVar1 = (char *)FUN_0002540c(uVar2,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_0003e1e4(0,DAT_00035a4c /* "sms_num_plan" */,DAT_00035a50 /* "sms_limit.c" */,0x67,DAT_00035a54 /* "num:%s, map:%s" */,param_2,pcVar1);
    uVar2 = FUN_0001cb10(param_2,pcVar1,&local_18);
    return uVar2;
  }
  return 0;
}


