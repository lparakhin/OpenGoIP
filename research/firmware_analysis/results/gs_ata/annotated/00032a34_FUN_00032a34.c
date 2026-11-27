/* 00032a34 FUN_00032a34 */

void FUN_00032a34(int param_1)

{
  int iVar1;
  char acStack_e0 [16];
  char acStack_d0 [32];
  char acStack_b0 [32];
  char acStack_90 [32];
  char acStack_70 [32];
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_00032ca0 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032c9c /* GSM_STATUS */);
  setsyscfg(acStack_30,DAT_00032ca4);
  sprintf(acStack_50,DAT_00032ca0 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032ca8 /* GSM_MODULE */);
  setsyscfg(acStack_50,DAT_00032ca4);
  sprintf(acStack_70,DAT_00032ca0 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cac /* GSM_SIM */);
  setsyscfg(acStack_70,DAT_00032ca4);
  sprintf(acStack_90,DAT_00032ca0 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb0 /* GSM_SIGNAL */);
  setsyscfg(acStack_90,DAT_00032ca4);
  sprintf(acStack_b0,DAT_00032ca0 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb4 /* GSM_CUR_OPER */);
  setsyscfg(acStack_b0,DAT_00032ca4);
  sprintf(acStack_d0,DAT_00032ca0 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb8 /* SIM_ICCID */);
  setsyscfg(acStack_d0,DAT_00032ca4);
  __debug_log(4,DAT_00032cc0 /* handle_gsm_down */,DAT_00032cc4 /* gsm.c */,0x86,DAT_00032cbc /* channel%d reset OPER */,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  snprintf(acStack_e0,0x10,DAT_00032cc8 /* STATUS_LINE%d */,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  setsyscfg(acStack_e0,DAT_00032ccc /* LOGOUT */);
  gsm_drop_call(param_1);
  ata_emit_event(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd0 /* GSMDropCall */,0);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd4,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd8 /* HWF */,3);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00032cdc /* G610 */,4);
  if ((iVar1 == 0) || (*DAT_00032ce0 != 0)) {
    gsm_write(param_1,DAT_00032ce4 /* AT+CFUN=0 */);
  }
  else {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00032ce8 /* MTK */,3);
    if (iVar1 == 0) {
      write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),1);
    }
  }
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x22f) = 0x14;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x22e) = 0;
  *(undefined1 *)(param_1 + 0x228) = 1;
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cec /* MDOWN */,5);
  _ata_load_state(param_1,DAT_00032cf4 /* GSM DOWN STATE */,DAT_00032cf8,5,1,DAT_00032cf0 /* PowerDown */);
  return;
}


