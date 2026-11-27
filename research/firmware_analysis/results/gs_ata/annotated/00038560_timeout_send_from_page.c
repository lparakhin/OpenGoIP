/* 00038560 timeout_send_from_page */

void timeout_send_from_page(int param_1)

{
  char *__format;
  char acStack_54 [32];
  char acStack_34 [32];
  
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  __format = DAT_000385dc /* LINE%d_%s */;
  sprintf(acStack_34,DAT_000385dc /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000385e0 /* SEND_SMS_STATUS */);
  setsyscfg(acStack_34,DAT_000385e4 /* ERRORDONE */);
  sprintf(acStack_54,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000385e8 /* SEND_SMS_ERROR */);
  setsyscfg(acStack_54,DAT_000385ec /* send, but provider not reply. */);
  return;
}


