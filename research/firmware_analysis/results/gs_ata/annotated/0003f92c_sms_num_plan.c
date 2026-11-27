/* 0003f92c sms_num_plan */

undefined4 sms_num_plan(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  undefined1 local_14;
  undefined1 local_13;
  
  uVar1 = DAT_0003f9e4 /* LINE%d_SMS_NUM_MAP */;
  local_13 = 0;
  local_14 = 0;
  __debug_log(4,DAT_0003f9e8 /* sms_num_plan */,DAT_0003f9ec /* sms_limit.c */,100,DAT_0003f9e4 /* LINE%d_SMS_NUM_MAP */,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  __s = (char *)get_syscfg(uVar1,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    if (sVar2 != 0) {
      __debug_log(4,DAT_0003f9e8 /* sms_num_plan */,DAT_0003f9ec /* sms_limit.c */,0x67,DAT_0003f9f0 /* num:%s, map:%s */,param_2,__s);
      dial_plan_matching(param_2,__s,&local_14);
    }
  }
  return 0;
}


