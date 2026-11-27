/* 000168d4 line_limit_action */

void line_limit_action(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *__format;
  uint uVar2;
  char acStack_13c [32];
  char acStack_11c [32];
  char acStack_fc [32];
  char acStack_dc [32];
  char acStack_bc [32];
  char acStack_9c [16];
  char acStack_8c [32];
  char acStack_6c [16];
  char acStack_5c [64];
  
  if (*(int *)(param_1 + 0x110) != 0) {
    smb_log(param_1,DAT_00016b7c /* SIMDisable */);
    return;
  }
  memset(acStack_5c,0,0x40);
  if (param_2 == 1) {
    unix_write(param_1,DAT_00016b80 /* HWF */,3);
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    *(undefined4 *)(param_1 + 0x824) = 0x20;
    snprintf(acStack_6c,0x10,DAT_00016b84 /* STATUS_LINE%d */,*(undefined4 *)(param_1 + 0x2ac));
    setsyscfg(acStack_6c,DAT_00016b88 /* LOGOUT */);
    __format = DAT_00016b8c /* VoIP been disabled by  */;
  }
  else if (param_2 == 2) {
    unix_write(param_1,DAT_00016b90 /* HWINDISABLE */,0xb);
    __format = DAT_00016b94 /* VoIP out been disabled by  */;
    *(undefined4 *)(param_1 + 0x824) = 0x30;
  }
  else {
    iVar1 = 0;
    if (param_2 != 3) goto LAB_00016a0c;
    sprintf(acStack_8c,DAT_00016b98 /* M%d_DOWN */,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_8c,DAT_00016b9c);
    ata_emit_event(*(undefined4 *)(param_1 + 0x5ac),DAT_00016ba0 /* GSMDown */,0);
    *(undefined4 *)(param_1 + 0x824) = 0x10;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    snprintf(acStack_9c,0x10,DAT_00016b84 /* STATUS_LINE%d */,*(undefined4 *)(param_1 + 0x2ac));
    setsyscfg(acStack_9c,DAT_00016b88 /* LOGOUT */);
    __format = DAT_00016ba4 /* Module been downed by  */;
  }
  iVar1 = sprintf(acStack_5c,__format);
LAB_00016a0c:
  if (param_3 == 1) {
    sprintf(acStack_5c + iVar1,DAT_00016ba8 /* ACD low */);
    sprintf(acStack_bc,DAT_00016bb0 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac /* WARN */);
    setsyscfg(acStack_bc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 1;
  }
  else if (param_3 == 2) {
    sprintf(acStack_5c + iVar1,DAT_00016bb4 /* ASR low */);
    sprintf(acStack_dc,DAT_00016bb0 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac /* WARN */);
    setsyscfg(acStack_dc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 2;
  }
  else if (param_3 == 3) {
    sprintf(acStack_5c + iVar1,DAT_00016bb8 /* no connect */);
    sprintf(acStack_fc,DAT_00016bb0 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac /* WARN */);
    setsyscfg(acStack_fc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 3;
  }
  else if (param_3 == 4) {
    sprintf(acStack_5c + iVar1,DAT_00016bbc /* no alter */);
    sprintf(acStack_11c,DAT_00016bb0 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac /* WARN */);
    setsyscfg(acStack_11c,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 4;
  }
  else {
    if (param_3 != 5) {
      return;
    }
    sprintf(acStack_5c + iVar1,DAT_00016bc0 /* short call */);
    sprintf(acStack_13c,DAT_00016bb0 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac /* WARN */);
    setsyscfg(acStack_13c,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 5;
  }
  *(uint *)(param_1 + 0x824) = uVar2;
  return;
}


