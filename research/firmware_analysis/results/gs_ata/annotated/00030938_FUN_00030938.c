/* 00030938 FUN_00030938 */

void FUN_00030938(int param_1)

{
  int iVar1;
  int iVar2;
  char acStack_15c [128];
  char acStack_dc [32];
  char acStack_bc [128];
  char acStack_3c [32];
  
  iVar2 = *(int *)(param_1 + 0x64c);
  if (*(int *)(param_1 + 0x548) != 0) {
    ivr(param_1 + 0x118,DAT_00030ae8 /* /usr/au/enter */,0,DAT_00030aec);
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  *(undefined4 *)(param_1 + 0x548) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  if (*(int *)(param_1 + 0x510) == 0) {
    sprintf(acStack_3c,DAT_00030af0 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = iVar2 + 4;
    snprintf(acStack_bc,0x80,DAT_00030af8 /* %s:%s */,DAT_00030af4 /* ALERTING */,iVar1);
    setsyscfg(acStack_3c,acStack_bc);
    emit_gsm_state(param_1,DAT_00030af4 /* ALERTING */,iVar1);
    smb_log(param_1,DAT_00030afc /* call %s:%s */,DAT_00030af4 /* ALERTING */,iVar1);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    *(undefined4 *)(param_1 + 0x530) = 0;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xbc) = 0;
    }
  }
  sprintf(acStack_dc,DAT_00030af0 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = iVar2 + 4;
  snprintf(acStack_15c,0x80,DAT_00030af8 /* %s:%s */,DAT_00030b00 /* CONNECTED */,iVar1);
  setsyscfg(acStack_dc,acStack_15c);
  emit_gsm_state(param_1,DAT_00030b00 /* CONNECTED */,iVar1);
  smb_log(param_1,DAT_00030afc /* call %s:%s */,DAT_00030b00 /* CONNECTED */,iVar1);
  sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
  *(undefined4 *)(param_1 + 0x530) = 0;
  *(undefined4 *)(param_1 + 0x52c) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  if (*(char *)(iVar2 + 0x2f) != '\0') {
    start_sim_exp_counting(*(undefined4 *)(param_1 + 0x298));
    start_smb_exp_counting(*(undefined4 *)(param_1 + 0x29c));
    start_sim_call_counting(param_1);
  }
  _ata_load_state(param_1,DAT_00030b04 /* AUTO DIALING STATE */,DAT_00030b08,1,1,0);
  return;
}


