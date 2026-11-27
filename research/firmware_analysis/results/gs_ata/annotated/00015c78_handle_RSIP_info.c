/* 00015c78 handle_RSIP_info */

void handle_RSIP_info(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_20 [16];
  
  snprintf(acStack_20,0x10,DAT_00015ce8 /* STATUS_LINE%d */,*(undefined4 *)(param_1 + 0x2ac));
  setsyscfg(acStack_20,DAT_00015cec /* LOGOUT */);
  uVar1 = DAT_00015cf0 /* 100 */;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  if (param_2 != 0) {
    set_watchdog_state(uVar1);
    ata_emit_event(param_1,DAT_00015cf4 /* IPPINFO_IDLE */,0);
    if (*(int *)(param_1 + 0x5ac) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x18c) = 0xffffffff;
    }
  }
  return;
}


