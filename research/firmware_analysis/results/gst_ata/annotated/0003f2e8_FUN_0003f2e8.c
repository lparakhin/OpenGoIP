/* 0003f2e8 FUN_0003f2e8 */

void FUN_0003f2e8(int param_1)

{
  char *__format;
  char acStack_30 [32];
  
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  __format = DAT_0003f360 /* "LINE%d_%s" */;
  sprintf(acStack_30,DAT_0003f360 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003f364 /* "SEND_SMS_STATUS" */);
  FUN_00054b2c(acStack_30,DAT_0003f368 /* "ERRORDONE" */);
  sprintf(acStack_30,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003f36c /* "SEND_SMS_ERROR" */);
  FUN_00054b2c(acStack_30,DAT_0003f370 /* "send, but provider not reply." */);
  return;
}


