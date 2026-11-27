/* 00027e88 FUN_00027e88 */

void FUN_00027e88(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char acStack_38 [36];
  
  iVar5 = *(int *)(param_1 + 0x6ac);
  iVar2 = *(int *)(iVar5 + 0x28) + 1;
  *(int *)(iVar5 + 0x28) = iVar2;
  uVar1 = DAT_00027ee8;
  uVar3 = DAT_00027ee4 /* "AUTO DIALING STATE" */;
  if (iVar2 < *(int *)(iVar5 + 0x24)) {
    if (*(char *)(iVar5 + 0x2f) != '\0') {
      *(int *)(param_1 + 0x510) = *(int *)(param_1 + 0x510) + 1;
    }
    FUN_00027578(param_1,uVar3,uVar1);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x6ac);
  FUN_00034abc(param_1 + 0x114,*(undefined4 *)(param_1 + 0x618),1);
  uVar3 = DAT_00027e40;
  *(undefined4 *)(param_1 + 0x6c0) = 0;
  *(undefined4 *)(param_1 + 0x50c) = 0;
  FUN_000310d4(param_1,uVar3,2);
  FUN_000397fc(param_1,DAT_00027e44 /* "GSMOutCall" */,0);
  FUN_0003202c(param_1,DAT_00027e48 /* "call done:%d" */,*(undefined4 *)(iVar2 + 0x28));
  sprintf(acStack_38,DAT_00027e4c /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
  FUN_00054b2c(acStack_38,DAT_00027e50 /* "IDLE" */);
  FUN_00044b2c(param_1,DAT_00027e50 /* "IDLE" */,0);
  FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
  FUN_00039d5c(*(undefined4 *)(param_1 + 0x60c),*(undefined4 *)(iVar2 + 0x28));
  if (*(char *)(iVar2 + 0x2f) != '\0') {
    FUN_00046ac0(param_1);
    FUN_00046e00(*(undefined4 *)(param_1 + 0x29c));
    FUN_00046420(*(undefined4 *)(param_1 + 0x298));
    FUN_000114f4(param_1,DAT_00027e54);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x508);
  uVar4 = (uint)*(byte *)(iVar2 + 0x2d);
  FUN_000520dc(0,DAT_00027e5c /* "auto_dial_drop" */,DAT_00027e60 /* "fxo_state.c" */,DAT_00027e64,DAT_00027e58 /* "channel%d cnt=%d retry=%d" */,*(int *)(param_1 + 0x2ac) + 1,
               uVar3,uVar4);
  iVar5 = DAT_00027e78;
  if ((*(char *)(iVar2 + 0x2d) == '\0') || (*(int *)(param_1 + 0x508) != 0)) {
    if (*(char *)(iVar2 + 0x2e) == '\0') {
      if (((*(int *)(param_1 + 0x54c) != 0) || (*(int *)(param_1 + 0x52c) != 0)) &&
         ((*(uint *)(param_1 + DAT_00027e78) & 9) != 0)) {
        sprintf(acStack_38,DAT_00027e7c /* "LINE%d_WARN" */,*(int *)(param_1 + 0x2ac) + 1);
        FUN_00054b2c(acStack_38,DAT_00027e80);
        *(undefined4 *)(param_1 + iVar5) = 0;
        *(undefined4 *)(param_1 + 0x54c) = 0;
        *(undefined4 *)(param_1 + 0x52c) = 0;
        *(undefined4 *)(param_1 + 0x2b0) = 1;
        FUN_000310d4(param_1,DAT_00027e84 /* "HWS" */,3);
      }
      *(undefined1 *)(iVar2 + 0x2d) = 0;
      *(undefined1 *)(iVar2 + 0x2e) = 0;
      *(undefined4 *)(param_1 + 0x508) = 0;
      *(undefined1 *)(iVar2 + 0x2c) = 0;
      *(undefined1 *)(iVar2 + 0x2f) = 0;
      FUN_00027578(param_1,DAT_00027e70 /* "FXO IDLE STATE" */,DAT_00027e74,0xffffffff,1);
      return;
    }
    *(char *)(iVar2 + 0x2e) = *(char *)(iVar2 + 0x2e) + -1;
    *(undefined1 *)(iVar2 + 0x2c) = 1;
    *(undefined1 *)(iVar2 + 0x2d) = 0;
    *(undefined4 *)(param_1 + 0x508) = 0;
  }
  else {
    FUN_000520dc(0,DAT_00027e5c /* "auto_dial_drop" */,DAT_00027e60 /* "fxo_state.c" */,0x970,DAT_00027e68 /* "channel%d waiting redial" */,*(int *)(param_1 + 0x2ac) + 1,uVar3,
                 uVar4);
    *(undefined1 *)(iVar2 + 0x2e) = 0;
    *(char *)(iVar2 + 0x2d) = *(char *)(iVar2 + 0x2d) + -1;
    *(undefined1 *)(iVar2 + 0x2c) = 1;
  }
  FUN_0004dd9c(param_1,DAT_00027e70 /* "FXO IDLE STATE" */,DAT_00027e74,*(undefined4 *)(iVar2 + 0x30),1,DAT_00027e6c /* "AutoDial" */);
  return;
}


