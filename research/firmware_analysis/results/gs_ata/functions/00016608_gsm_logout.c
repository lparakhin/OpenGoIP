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
  sprintf(acStack_34,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167d0);
  setsyscfg(acStack_34,DAT_000167d8);
  sprintf(acStack_54,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167dc);
  setsyscfg(acStack_54,DAT_000167e0);
  sprintf(acStack_74,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167e4);
  setsyscfg(acStack_74,DAT_000167e0);
  sprintf(acStack_94,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167e8);
  setsyscfg(acStack_94,DAT_000167e0);
  sprintf(acStack_b4,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167ec);
  setsyscfg(acStack_b4,DAT_000167f0);
  sprintf(acStack_d4,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167f4);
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
  unix_write(iVar1,DAT_00016800,3);
  if (*(int *)(iVar1 + 0x114) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x114) + 0x118) = 500;
  }
  sprintf(acStack_f4,DAT_00016804,*(int *)(iVar1 + 0x2ac) + 1);
  setsyscfg(acStack_f4,DAT_00016808);
  emit_gsm_state(iVar1,DAT_00016808,0);
  sms_cli_register(*(undefined4 *)(*(int *)(iVar1 + 0x5ac) + 0x154));
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001680c,7);
  return;
}


