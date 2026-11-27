/* 00047d8c FUN_00047d8c */

undefined4 FUN_00047d8c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined2 local_14 [2];
  
  uVar1 = DAT_00047e38 /* "LINE%d_SMS_NUM_MAP" */;
  local_14[0] = 0;
  FUN_000520dc(0,DAT_00047e40 /* "sms_num_plan" */,DAT_00047e3c /* "sms_limit.c" */,0x69,DAT_00047e38 /* "LINE%d_SMS_NUM_MAP" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  pcVar2 = (char *)FUN_00031390(uVar1,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    FUN_000520dc(0,DAT_00047e40 /* "sms_num_plan" */,DAT_00047e3c /* "sms_limit.c" */,0x6c,DAT_00047e44 /* "num:%s, map:%s" */,param_2,pcVar2);
    FUN_00024770(param_2,pcVar2,local_14);
  }
  return 0;
}


