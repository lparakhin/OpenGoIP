/* 0002a134 FUN_0002a134 */

void FUN_0002a134(int param_1)

{
  int iVar1;
  char acStack_b4 [128];
  char acStack_34 [32];
  
  iVar1 = param_1 + 0x2b4;
  sprintf(acStack_34,DAT_0002a208 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
  snprintf(acStack_b4,0x80,DAT_0002a210 /* %s:%s */,DAT_0002a20c /* ALERTING */,iVar1);
  setsyscfg(acStack_34,acStack_b4);
  emit_gsm_state(param_1,DAT_0002a20c /* ALERTING */,iVar1);
  smb_log(param_1,DAT_0002a214 /* call %s:%s */,DAT_0002a20c /* ALERTING */,iVar1);
  sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
  *(undefined4 *)(param_1 + 0x530) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  unix_write(param_1,DAT_0002a218 /* RMALT */,5);
  *(undefined4 *)(param_1 + 0x510) = 1;
  _ata_load_state(param_1,DAT_0002a21c /* WAITING PSTN ANSWER STATE */,DAT_0002a220,0xffffffff,1,0);
  return;
}


