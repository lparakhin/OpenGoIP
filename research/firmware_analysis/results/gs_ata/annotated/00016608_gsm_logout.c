/* 00016608 gsm_logout */

void gsm_logout(int param_1)

{
  int iVar1;
  char acStack_f4 [32];
  char acStack_d4 [32];
  char acStack_b4 [32];
  char acStack_94 [32];
  char acStack_74 [32];
  char acStack_54 [32];
  char acStack_34 [32];
  
  iVar1 = *(int *)(param_1 + 0x10c);
  sprintf(acStack_34,DAT_000167d4 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167d0 /* GSM_STATUS */);
  setsyscfg(acStack_34,DAT_000167d8 /* LOGOUT */);
  sprintf(acStack_54,DAT_000167d4 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167dc /* GSM_CUR_OPER */);
  setsyscfg(acStack_54,DAT_000167e0);
  sprintf(acStack_74,DAT_000167d4 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167e4 /* GSM_CUR_BST */);
  setsyscfg(acStack_74,DAT_000167e0);
  sprintf(acStack_94,DAT_000167d4 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167e8 /* LAC */);
  setsyscfg(acStack_94,DAT_000167e0);
  sprintf(acStack_b4,DAT_000167d4 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167ec /* GPRS_LOGIN */);
  setsyscfg(acStack_b4,DAT_000167f0);
  sprintf(acStack_d4,DAT_000167d4 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167f4 /* GPRS_ATT */);
  setsyscfg(acStack_d4,DAT_000167f0);
  *(undefined1 *)(param_1 + 0x22f) = 0x14;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x22e) = 0;
  set_timer_interval(*(undefined4 *)(param_1 + 0x110),DAT_000167f8);
  start_timer(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  unix_write(iVar1,DAT_000167fc,2);
  unix_write(iVar1,DAT_00016800 /* HWF */,3);
  if (*(int *)(iVar1 + 0x114) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x114) + 0x118) = 500;
  }
  sprintf(acStack_f4,DAT_00016804 /* LINE%d_STATE */,*(int *)(iVar1 + 0x2ac) + 1);
  setsyscfg(acStack_f4,DAT_00016808 /* IDLE */);
  emit_gsm_state(iVar1,DAT_00016808 /* IDLE */,0);
  sms_cli_register(*(undefined4 *)(*(int *)(iVar1 + 0x5ac) + 0x154));
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001680c /* MLOGOUT */,7);
  return;
}


