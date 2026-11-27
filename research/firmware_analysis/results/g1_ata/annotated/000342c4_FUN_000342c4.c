/* 000342c4 FUN_000342c4 */

void FUN_000342c4(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int local_68;
  char acStack_64 [16];
  char acStack_54 [32];
  char acStack_34 [32];
  
  iVar6 = *param_1;
  thunk_FUN_0004137c(param_1[3]);
  iVar1 = FUN_00033334(*(undefined4 *)(*param_1 + 0x2a4),0,&local_68,0);
  if (0 < local_68) {
    piVar2 = (int *)param_1[3];
    *piVar2 = local_68 * 1000;
    FUN_00041600(piVar2,1);
  }
  if (iVar1 == -2) {
    thunk_FUN_0004137c(param_1[3]);
    FUN_00041600(param_1[3],1);
    return;
  }
  if (iVar1 < 0) {
    param_1[9] = 1;
    param_1[6] = -1;
    sprintf(acStack_54,DAT_000344f4 /* "NO LIMIT" */);
    if (((*(int *)(*(int *)(*param_1 + 0x5c4) + 0x1a4) < 1) || (*(int *)(iVar6 + 0x838) != 0)) ||
       (iVar1 = iVar6, *(int *)(iVar6 + 0x818) != 0)) goto LAB_00034460;
  }
  else {
    param_1[9] = 0;
    param_1[6] = iVar1;
    uVar3 = FUN_0004456c(iVar1,0x3c);
    sprintf(acStack_54,DAT_000344dc,uVar3);
    piVar2 = DAT_000344e0;
    if (((param_1[6] < 1) || (*(int *)(*(int *)(*param_1 + 0x5c4) + 0x1a4) < 1)) ||
       ((*(int *)(iVar6 + 0x838) != 0 || (iVar1 = *param_1, *(int *)(iVar6 + 0x818) != 0)))) {
      if (*DAT_000344e0 == 0) {
        uVar3 = 3;
        uVar4 = DAT_000344e8 /* "HWF" */;
      }
      else {
        uVar3 = 0xb;
        uVar4 = DAT_000344e4 /* "HWINDISABLE" */;
      }
      FUN_0002512c(*param_1,uVar4,uVar3);
      if (*piVar2 == 0) {
        snprintf(acStack_64,0x10,DAT_000344ec /* "STATUS_LINE%d" */,*(undefined4 *)(iVar6 + 0x2a4));
        FUN_00040f18(acStack_64,DAT_000344f0 /* "LOGOUT" */);
      }
      goto LAB_00034460;
    }
  }
  FUN_0002512c(iVar1,DAT_000344f8 /* "HWS" */,3);
LAB_00034460:
  sprintf(acStack_34,DAT_000344fc /* "LINE%d_SIM_REMAIN_M" */,*(int *)(iVar6 + 0x2a4) + 1);
  FUN_00040f18(acStack_34,acStack_54);
  sprintf(acStack_34,DAT_00034500 /* "LINE%d_SIM_REMAIN" */,*(int *)(iVar6 + 0x2a4) + 1);
  pcVar5 = DAT_00034504;
  if (-1 < param_1[6]) {
    sprintf(acStack_54,DAT_000344dc);
    pcVar5 = acStack_54;
  }
  FUN_00040f18(acStack_34,pcVar5);
  param_1[8] = 0;
  FUN_00041110();
  return;
}


