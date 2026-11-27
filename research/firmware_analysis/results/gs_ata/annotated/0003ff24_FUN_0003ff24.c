/* 0003ff24 FUN_0003ff24 */

void FUN_0003ff24(int *param_1)

{
  __debug_log(4,DAT_0003ff78 /* sms_sleep_done */,DAT_0003ff7c /* smsudps.c */,0xb9,DAT_0003ff74 /* line%d send sleep done. */,*(int *)(*param_1 + 0x2ac) + 1);
  param_1[0xe] = 0;
  FUN_0003fe1c(param_1);
  return;
}


