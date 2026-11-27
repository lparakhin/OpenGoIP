/* 00046e00 FUN_00046e00 */

void FUN_00046e00(int *param_1)

{
  uint uVar1;
  int extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char acStack_e0 [128];
  char acStack_60 [32];
  char acStack_40 [36];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar5 = *param_1;
  thunk_FUN_00054f38(param_1[1]);
  uVar1 = FUN_000461a4(*param_1,param_1 + 2,param_1[9]);
  param_1[9] = uVar1;
  if (*(int *)(iVar5 + 0x548) < (int)uVar1) {
    iVar4 = 0;
  }
  else {
    if ((int)uVar1 < 1) goto LAB_00046e58;
    iVar4 = *(int *)(iVar5 + 0x544) + 1;
  }
  *(int *)(iVar5 + 0x544) = iVar4;
LAB_00046e58:
  FUN_0003202c(*param_1,DAT_00047138 /* "call done:%d" */,param_1[9]);
  iVar6 = param_1[5];
  iVar7 = param_1[9];
  iVar4 = FUN_00058548(iVar7,iVar6);
  iVar4 = iVar6 * iVar4;
  FUN_00058768(iVar7,iVar6);
  if (extraout_r1 == 0) {
    iVar6 = 0;
  }
  iVar6 = iVar6 + iVar4;
  uVar8 = uVar1;
  if (uVar1 != 0) {
    uVar8 = 1;
  }
  param_1[9] = iVar6;
  if (param_1[6] != -1 && uVar1 != 0) {
    iVar6 = param_1[6] - iVar6;
    param_1[6] = iVar6;
    if (iVar6 < 1) {
      if (*DAT_0004713c == 0) {
        uVar3 = 3;
        uVar2 = DAT_00047144 /* "HWF" */;
      }
      else {
        uVar3 = 0xb;
        uVar2 = DAT_00047140 /* "HWINDISABLE" */;
      }
      FUN_000310d4(*param_1,uVar2,uVar3);
      snprintf(acStack_40,0x20,DAT_00047148 /* "%s %d" */,DAT_0004714c /* "stop_smb_exp_counting" */,0x51);
      sprintf(acStack_60,DAT_00047150 /* "LINE%d_%s" */,*(int *)(iVar5 + 0x2ac) + 1,DAT_00047154 /* "HWDIS" */);
      FUN_00054b2c(acStack_60,acStack_40);
    }
    if (param_1[6] < 0) {
      param_1[6] = 0;
    }
  }
  if ((param_1[7] != -1) && ((uVar8 != 0 || (param_1[0xb] != 0)))) {
    iVar4 = param_1[7] + -1;
    param_1[7] = iVar4;
    if (iVar4 < 1) {
      if (*DAT_0004713c == 0) {
        uVar3 = 3;
        uVar2 = DAT_00047144 /* "HWF" */;
      }
      else {
        uVar3 = 0xb;
        uVar2 = DAT_00047140 /* "HWINDISABLE" */;
      }
      FUN_000310d4(*param_1,uVar2,uVar3);
      snprintf(acStack_40,0x20,DAT_00047148 /* "%s %d" */,DAT_0004714c /* "stop_smb_exp_counting" */,0x5b);
      sprintf(acStack_60,DAT_00047150 /* "LINE%d_%s" */,*(int *)(iVar5 + 0x2ac) + 1,DAT_00047154 /* "HWDIS" */);
      FUN_00054b2c(acStack_60,acStack_40);
    }
    if (param_1[7] < 0) {
      param_1[7] = 0;
    }
  }
  uVar1 = param_1[4] + 1;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  if ((uVar8 & uVar1) != 0) {
    iVar4 = param_1[4] - param_1[9];
    param_1[4] = iVar4;
    if (iVar4 < 1) {
      if (*DAT_0004713c == 0) {
        uVar3 = 3;
        uVar2 = DAT_00047144 /* "HWF" */;
      }
      else {
        uVar3 = 0xb;
        uVar2 = DAT_00047140 /* "HWINDISABLE" */;
      }
      FUN_000310d4(*param_1,uVar2,uVar3);
      snprintf(acStack_40,0x20,DAT_00047148 /* "%s %d" */,DAT_0004714c /* "stop_smb_exp_counting" */,0x65);
      sprintf(acStack_60,DAT_00047150 /* "LINE%d_%s" */,*(int *)(iVar5 + 0x2ac) + 1,DAT_00047154 /* "HWDIS" */);
      FUN_00054b2c(acStack_60,acStack_40);
    }
    if (param_1[4] < 0) {
      param_1[4] = 0;
    }
  }
  iVar5 = sprintf(acStack_e0,DAT_00047158 /* "GEXP%d,%d,%d,%d,%d,%d" */,param_1[4],param_1[6],param_1[7],
                  *(undefined4 *)(iVar5 + 0x534),*(undefined4 *)(iVar5 + 0x530),
                  *(undefined4 *)(iVar5 + 0x544));
  FUN_000520dc(0,DAT_00047160 /* "stop_smb_exp_counting" */,DAT_00047164 /* "smb_exp.c" */,0x6b,DAT_0004715c /* "channel%d %s" */,*(undefined4 *)(*param_1 + 0x2ac),
               acStack_e0);
  if ((uVar8 != 0) || (param_1[0xb] != 0)) {
    FUN_0003129c(*param_1,acStack_e0,iVar5);
  }
  param_1[9] = 0;
  return;
}


