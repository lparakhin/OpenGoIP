/* 00033ef8 FUN_00033ef8 */

void FUN_00033ef8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int local_6c;
  char acStack_68 [16];
  char acStack_58 [32];
  char acStack_38 [32];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar6 = *param_1;
  iVar1 = FUN_00033334(*(undefined4 *)(iVar6 + 0x2a4),1,&local_6c,0);
  if (0 < local_6c) {
    thunk_FUN_0004137c(param_1[3]);
    piVar2 = (int *)param_1[3];
    *piVar2 = local_6c * 1000;
    FUN_00041600(piVar2,1);
  }
  if (iVar1 == -2) {
    return;
  }
  if (iVar1 < 0) {
    param_1[9] = 1;
    param_1[6] = -1;
    sprintf(acStack_58,DAT_00034120 /* "NO LIMIT" */);
    if (((*(int *)(*(int *)(*param_1 + 0x5c4) + 0x1a4) < 1) || (*(int *)(iVar6 + 0x838) != 0)) ||
       (*(int *)(iVar6 + 0x818) != 0)) goto LAB_00034088;
  }
  else {
    param_1[9] = 0;
    param_1[6] = iVar1;
    uVar3 = FUN_0004456c(iVar1,0x3c);
    sprintf(acStack_58,DAT_00034108,uVar3);
    piVar2 = DAT_0003410c;
    if (((param_1[6] < 1) || (*(int *)(*(int *)(*param_1 + 0x5c4) + 0x1a4) < 1)) ||
       ((*(int *)(iVar6 + 0x838) != 0 || (*(int *)(iVar6 + 0x818) != 0)))) {
      if (*DAT_0003410c == 0) {
        uVar3 = 3;
        uVar4 = DAT_00034114 /* "HWF" */;
      }
      else {
        uVar3 = 0xb;
        uVar4 = DAT_00034110 /* "HWINDISABLE" */;
      }
      FUN_0002512c(iVar6,uVar4,uVar3);
      if (*piVar2 == 0) {
        snprintf(acStack_68,0x10,DAT_00034118 /* "STATUS_LINE%d" */,*(undefined4 *)(iVar6 + 0x2a4));
        FUN_00040f18(acStack_68,DAT_0003411c /* "LOGOUT" */);
      }
      goto LAB_00034088;
    }
  }
  FUN_0002512c(iVar6,DAT_00034124 /* "HWS" */,3);
LAB_00034088:
  sprintf(acStack_38,DAT_00034128 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(iVar6 + 0x2a4) + 1);
  FUN_00040f18(acStack_38,acStack_58);
  sprintf(acStack_38,DAT_0003412c /* "LINE%d_SIM_REMAIN" */,*(int *)(iVar6 + 0x2a4) + 1);
  pcVar5 = DAT_00034130;
  if (-1 < param_1[6]) {
    sprintf(acStack_58,DAT_00034108);
    pcVar5 = acStack_58;
  }
  FUN_00040f18(acStack_38,pcVar5);
  param_1[8] = 0;
  if (param_2 != 0) {
    FUN_00041110();
  }
  return;
}


