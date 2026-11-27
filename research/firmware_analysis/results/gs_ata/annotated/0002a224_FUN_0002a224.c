/* 0002a224 FUN_0002a224 */

void FUN_0002a224(int param_1)

{
  int iVar1;
  
  iVar1 = strncmp((char *)(*(int *)(param_1 + 0x5ac) + 0x1d8),DAT_0002a2dc /* G610 */,4);
  if (((iVar1 != 0) && (*DAT_0002a2e4 == 0)) && (*DAT_0002a2e8 == 0)) {
    FUN_0002a834(param_1,0);
    return;
  }
  emit_event_to_gsm(param_1,DAT_0002a2e0 /* GSMOutCall */);
  if (*(int *)(param_1 + 0x5a8) == 0) {
    gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002a2ec /* AT+CEER */,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x5a8) = 1;
  _ata_load_state(param_1,DAT_0002a2f0 /* WAITING PSTN ANSWER STATE */,DAT_0002a2f4,4,1,0);
  return;
}


