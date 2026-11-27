/* 0000c620 FUN_0000c620 */

undefined4 FUN_0000c620(undefined4 param_1)

{
  char *pcVar1;
  undefined2 local_14 [4];
  
  local_14[0] = 0;
  pcVar1 = (char *)FUN_00031390(DAT_0000c68c /* "GNUM_PREFIX_PLAN" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_000520dc(0,DAT_0000c694 /* "prefix_rewrite" */,DAT_0000c698 /* "auto_sms_ussd.c" */,0x2f,DAT_0000c690 /* "num:%s, map:%s" */,param_1,pcVar1);
    FUN_00024770(param_1,pcVar1,local_14);
  }
  return param_1;
}


