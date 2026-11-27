/* 0000f320 FUN_0000f320 */

void FUN_0000f320(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *__format;
  uint uVar2;
  char acStack_17c [32];
  char acStack_15c [32];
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
    FUN_00025d08(param_1,DAT_0000f66c /* "SIMDisable" */);
    return;
  }
  memset(acStack_5c,0,0x40);
  if (param_2 == 1) {
    FUN_0002512c(param_1,DAT_0000f670 /* "HWF" */,3);
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x838) = 0x200;
    snprintf(acStack_6c,0x10,DAT_0000f674 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
    FUN_00040f18(acStack_6c,DAT_0000f678 /* "LOGOUT" */);
    __format = DAT_0000f67c /* "VoIP been disabled by " */;
  }
  else if (param_2 == 2) {
    FUN_0002512c(param_1,DAT_0000f680 /* "HWINDISABLE" */,0xb);
    __format = DAT_0000f684 /* "VoIP out been disabled by " */;
    *(undefined4 *)(param_1 + 0x838) = 0x300;
  }
  else {
    iVar1 = 0;
    if (param_2 != 3) goto LAB_0000f45c;
    sprintf(acStack_8c,DAT_0000f688 /* "M%d_DOWN" */,*(int *)(param_1 + 0x2a4) + 1);
    FUN_00040f18(acStack_8c,DAT_0000f68c);
    FUN_0003b0d4(*(undefined4 *)(param_1 + 0x5c4),DAT_0000f690 /* "GSMDown" */,0);
    *(undefined4 *)(param_1 + 0x838) = 0x100;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    snprintf(acStack_9c,0x10,DAT_0000f674 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
    FUN_00040f18(acStack_9c,DAT_0000f678 /* "LOGOUT" */);
    __format = DAT_0000f694 /* "Module been downed by " */;
  }
  iVar1 = sprintf(acStack_5c,__format);
LAB_0000f45c:
  if (param_3 == 1) {
    sprintf(acStack_5c + iVar1,DAT_0000f698 /* "ACD low" */);
    sprintf(acStack_bc,DAT_0000f6a0 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f69c /* "WARN" */);
    FUN_00040f18(acStack_bc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x838) | 1;
  }
  else if (param_3 == 2) {
    sprintf(acStack_5c + iVar1,DAT_0000f6a4 /* "ASR low" */);
    sprintf(acStack_dc,DAT_0000f6a0 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f69c /* "WARN" */);
    FUN_00040f18(acStack_dc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x838) | 2;
  }
  else if (param_3 == 3) {
    sprintf(acStack_5c + iVar1,DAT_0000f6a8 /* "no connect" */);
    sprintf(acStack_fc,DAT_0000f6a0 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f69c /* "WARN" */);
    FUN_00040f18(acStack_fc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x838) | 3;
  }
  else if (param_3 == 4) {
    sprintf(acStack_5c + iVar1,DAT_0000f6ac /* "no alter" */);
    sprintf(acStack_11c,DAT_0000f6a0 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f69c /* "WARN" */);
    FUN_00040f18(acStack_11c,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x838) | 4;
  }
  else if (param_3 == 5) {
    sprintf(acStack_5c + iVar1,DAT_0000f6b0 /* "short call" */);
    sprintf(acStack_13c,DAT_0000f6a0 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f69c /* "WARN" */);
    FUN_00040f18(acStack_13c,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x838) | 5;
  }
  else if (param_3 == 7) {
    sprintf(acStack_5c + iVar1,DAT_0000f6b8 /* "rssi hight(>%d)" */,*DAT_0000f6b4);
    sprintf(acStack_15c,DAT_0000f6a0 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f69c /* "WARN" */);
    FUN_00040f18(acStack_15c,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x838) | 7;
  }
  else {
    if (param_3 != 6) {
      return;
    }
    sprintf(acStack_5c + iVar1,DAT_0000f6c0 /* "rssi low(<%d)" */,*DAT_0000f6bc);
    sprintf(acStack_17c,DAT_0000f6a0 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f69c /* "WARN" */);
    FUN_00040f18(acStack_17c,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x838) | 6;
  }
  *(uint *)(param_1 + 0x838) = uVar2;
  return;
}


