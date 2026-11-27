/* 000305b8 FUN_000305b8 */

void FUN_000305b8(int param_1)

{
  int iVar1;
  char acStack_b4 [128];
  char acStack_34 [32];
  
  iVar1 = *(int *)(param_1 + 0x64c);
  sprintf(acStack_34,DAT_00030684 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = iVar1 + 4;
  snprintf(acStack_b4,0x80,DAT_0003068c /* %s:%s */,DAT_00030688 /* ALERTING */,iVar1);
  setsyscfg(acStack_34,acStack_b4);
  emit_gsm_state(param_1,DAT_00030688 /* ALERTING */,iVar1);
  smb_log(param_1,DAT_00030690 /* call %s:%s */,DAT_00030688 /* ALERTING */,iVar1);
  sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
  *(undefined4 *)(param_1 + 0x530) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  *(undefined4 *)(param_1 + 0x510) = 1;
  _ata_load_state(param_1,DAT_00030698 /* AUTO DIALING STATE */,DAT_0003069c,0x1e,1,DAT_00030694 /* CallTimedOut */);
  return;
}


