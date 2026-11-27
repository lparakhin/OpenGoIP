/* 0002ce98 FUN_0002ce98 */

void FUN_0002ce98(int param_1)

{
  char *__format;
  char acStack_54 [32];
  char acStack_34 [32];
  
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  __format = DAT_0002cf14 /* "LINE%d_%s" */;
  sprintf(acStack_34,DAT_0002cf14 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002cf18 /* "SEND_SMS_STATUS" */);
  FUN_00040f18(acStack_34,DAT_0002cf1c /* "ERRORDONE" */);
  sprintf(acStack_54,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002cf20 /* "SEND_SMS_ERROR" */);
  FUN_00040f18(acStack_54,DAT_0002cf24 /* "send, but provider not reply." */);
  return;
}


