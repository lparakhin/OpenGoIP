/* 00045fe8 FUN_00045fe8 */

void FUN_00045fe8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char acStack_5c [32];
  char acStack_3c [32];
  int local_1c [2];
  
  iVar4 = *param_1;
  thunk_FUN_00054f38(param_1[3]);
  iVar1 = FUN_0004583c(*(undefined4 *)(*param_1 + 0x2ac),0,local_1c,0);
  if (0 < local_1c[0]) {
    *(int *)param_1[3] = local_1c[0] * 1000;
    FUN_00055218(param_1[3],1);
  }
  if (iVar1 == -2) {
    thunk_FUN_00054f38(param_1[3]);
    FUN_00055218(param_1[3],1);
  }
  else {
    if (iVar1 < 0) {
      param_1[9] = 1;
      param_1[6] = -1;
      strcpy(acStack_5c,DAT_0004618c /* "NO LIMIT" */);
      if ((((*(int *)(*(int *)(iVar4 + 0x2a8) + 4) != 0) &&
           (0 < *(int *)(*(int *)(*param_1 + 0x60c) + 0x1ac))) &&
          (*(int *)(iVar4 + DAT_00046190) == 0)) && (*(int *)(iVar4 + 0xff4) == 0)) {
        FUN_000310d4(iVar4,DAT_00046194 /* "HWS" */,3);
      }
    }
    else {
      param_1[9] = 0;
      param_1[6] = iVar1;
      uVar2 = FUN_00058548(iVar1,0x3c);
      sprintf(acStack_5c,DAT_00046188,uVar2);
      FUN_00045598(iVar4);
    }
    sprintf(acStack_3c,DAT_00046198 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(iVar4 + 0x2ac) + 1);
    FUN_00054b2c(acStack_3c,acStack_5c);
    sprintf(acStack_3c,DAT_0004619c /* "LINE%d_SIM_REMAIN" */,*(int *)(iVar4 + 0x2ac) + 1);
    pcVar3 = DAT_000461a0;
    if (-1 < param_1[6]) {
      sprintf(acStack_5c,DAT_00046188);
      pcVar3 = acStack_5c;
    }
    FUN_00054b2c(acStack_3c,pcVar3);
    param_1[8] = 0;
  }
  return;
}


