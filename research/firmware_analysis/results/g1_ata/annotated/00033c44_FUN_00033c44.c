/* 00033c44 FUN_00033c44 */

void FUN_00033c44(int *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char acStack_6c [16];
  char acStack_5c [32];
  char acStack_3c [32];
  
  iVar9 = 600;
  iVar7 = 1;
  if (((param_1 != (int *)0x0) && (param_1[1] != 0)) && (-1 < param_1[7])) {
    iVar8 = *param_1;
    thunk_FUN_0004137c();
    iVar2 = FUN_00033a90(*param_1,param_1 + 4,param_1[7]);
    param_1[7] = iVar2;
    FUN_00032c78(iVar8,iVar2);
    if (((param_1[9] == 0) && (*(int *)(iVar8 + 0x80c) != 1)) && (0 < param_1[7])) {
      pcVar3 = (char *)FUN_0002540c(DAT_00033ecc /* "L%d_SIM_EXP_UNIT" */,*(int *)(*param_1 + 0x2a4) + 1);
      if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (iVar7 = atoi(pcVar3), iVar7 < 1)) {
        iVar7 = 1;
      }
      iVar6 = param_1[7];
      iVar2 = FUN_000446dc(iVar6,iVar7);
      if (iVar2 != 0) {
        iVar6 = iVar6 + (iVar7 - iVar2);
      }
      iVar7 = param_1[6];
      param_1[6] = iVar7 - iVar6;
      if (iVar7 - iVar6 < 1) {
        param_1[6] = 0;
      }
      param_1[7] = iVar6;
      sprintf(acStack_3c,DAT_00033ed0 /* "LINE%d_SIM_REMAIN" */,*(int *)(iVar8 + 0x2a4) + 1);
      sprintf(acStack_5c,DAT_00033ed4,param_1[6]);
      FUN_00040f18(acStack_3c,acStack_5c);
      sprintf(acStack_3c,DAT_00033ed8 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(iVar8 + 0x2a4) + 1);
      uVar4 = FUN_0004456c(param_1[6],0x3c);
      piVar1 = DAT_00033edc;
      sprintf(acStack_5c,DAT_00033ed4,uVar4);
      FUN_00040f18(acStack_3c,acStack_5c);
      iVar7 = *piVar1 + 1;
      *piVar1 = iVar7;
      if ((0x27 < iVar7) || ((9 < iVar7 && (iVar7 = FUN_0001ace4(), iVar7 != 0)))) {
        FUN_00041110();
        *piVar1 = 0;
      }
      param_1[7] = 0;
      pcVar3 = (char *)FUN_0002540c(DAT_00033ee0 /* "L%d_SIM_STRP_TIME" */,*(int *)(iVar8 + 0x2a4) + 1);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        iVar9 = atoi(pcVar3);
        iVar9 = iVar9 * 0x3c;
        if (iVar9 < 0) {
          iVar9 = 0;
        }
      }
      if ((param_1[6] <= iVar9) && (param_1[8] == 0)) {
        FUN_00041600(param_1[2],0xffffffff);
      }
      uVar4 = FUN_0004456c(param_1[6],0x3c);
      FUN_000328d4(iVar8,uVar4);
      piVar1 = DAT_00033ee4;
      if (param_1[6] < 1) {
        if (*DAT_00033ee4 == 0) {
          uVar4 = 3;
          uVar5 = DAT_00033eec /* "HWF" */;
        }
        else {
          uVar4 = 0xb;
          uVar5 = DAT_00033ee8 /* "HWINDISABLE" */;
        }
        FUN_0002512c(iVar8,uVar5,uVar4);
        if (*piVar1 == 0) {
          snprintf(acStack_6c,0x10,DAT_00033ef0 /* "STATUS_LINE%d" */,*(undefined4 *)(iVar8 + 0x2a4));
          FUN_00040f18(acStack_6c,DAT_00033ef4 /* "LOGOUT" */);
        }
      }
    }
    else {
      param_1[7] = 0;
    }
  }
  return;
}


