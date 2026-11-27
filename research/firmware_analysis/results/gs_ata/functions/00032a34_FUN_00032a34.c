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
  
  sprintf(acStack_30,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032c9c);
  setsyscfg(acStack_30,DAT_00032ca4);
  sprintf(acStack_50,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032ca8);
  setsyscfg(acStack_50,DAT_00032ca4);
  sprintf(acStack_70,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cac);
  setsyscfg(acStack_70,DAT_00032ca4);
  sprintf(acStack_90,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb0);
  setsyscfg(acStack_90,DAT_00032ca4);
  sprintf(acStack_b0,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb4);
  setsyscfg(acStack_b0,DAT_00032ca4);
  sprintf(acStack_d0,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb8);
  setsyscfg(acStack_d0,DAT_00032ca4);
  __debug_log(4,DAT_00032cc0,DAT_00032cc4,0x86,DAT_00032cbc,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  snprintf(acStack_e0,0x10,DAT_00032cc8,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  setsyscfg(acStack_e0,DAT_00032ccc);
  gsm_drop_call(param_1);
  ata_emit_event(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd0,0);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd4,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd8,3);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00032cdc,4);
  if ((iVar1 == 0) || (*DAT_00032ce0 != 0)) {
    gsm_write(param_1,DAT_00032ce4);
  }
  else {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00032ce8,3);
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
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cec,5);
  _ata_load_state(param_1,DAT_00032cf4,DAT_00032cf8,5,1,DAT_00032cf0);
  return;
}


