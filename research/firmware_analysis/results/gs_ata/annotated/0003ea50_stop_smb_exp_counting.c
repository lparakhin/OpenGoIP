/* 0003ea50 stop_smb_exp_counting */

void stop_smb_exp_counting(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char acStack_98 [128];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar6 = *param_1;
  stop_timer(param_1[1]);
  iVar7 = param_1[7];
  if (*(int *)(iVar6 + 0x544) < iVar7) {
    iVar3 = 0;
  }
  else {
    if (iVar7 < 1) goto LAB_0003ea98;
    iVar3 = *(int *)(iVar6 + 0x540) + 1;
  }
  *(int *)(iVar6 + 0x540) = iVar3;
LAB_0003ea98:
  FUN_0003ea24(param_1);
  smb_log(*param_1,DAT_0003ec7c /* call done:%d */,param_1[7]);
  iVar5 = param_1[3];
  iVar4 = param_1[7];
  iVar3 = __divsi3(iVar4,iVar5);
  iVar3 = iVar5 * iVar3;
  iVar4 = __modsi3(iVar4,iVar5);
  if (iVar4 != 0) {
    iVar3 = iVar3 + iVar5;
  }
  param_1[7] = iVar3;
  if ((iVar7 != 0 && param_1[4] != -1) &&
     (iVar3 = param_1[4] - iVar3, param_1[4] = iVar3, iVar3 < 1)) {
    if (*DAT_0003ec80 == 0) {
      uVar2 = 3;
      uVar1 = DAT_0003ec88 /* HWF */;
    }
    else {
      uVar2 = 0xb;
      uVar1 = DAT_0003ec84 /* HWINDISABLE */;
    }
    unix_write(*param_1,uVar1,uVar2);
    if (param_1[4] < 0) {
      param_1[4] = 0;
    }
  }
  if ((iVar7 != 0 && param_1[5] != -1) && (iVar3 = param_1[5] + -1, param_1[5] = iVar3, iVar3 < 1))
  {
    if (*DAT_0003ec80 == 0) {
      uVar2 = 3;
      uVar1 = DAT_0003ec88 /* HWF */;
    }
    else {
      uVar2 = 0xb;
      uVar1 = DAT_0003ec84 /* HWINDISABLE */;
    }
    unix_write(*param_1,uVar1,uVar2);
    if (param_1[5] < 0) {
      param_1[5] = 0;
    }
  }
  if ((iVar7 != 0 && param_1[2] != -1) &&
     (iVar3 = param_1[2] - param_1[7], param_1[2] = iVar3, iVar3 < 1)) {
    if (*DAT_0003ec80 == 0) {
      uVar2 = 3;
      uVar1 = DAT_0003ec88 /* HWF */;
    }
    else {
      uVar2 = 0xb;
      uVar1 = DAT_0003ec84 /* HWINDISABLE */;
    }
    unix_write(*param_1,uVar1,uVar2);
    if (param_1[2] < 0) {
      param_1[2] = 0;
    }
  }
  iVar6 = sprintf(acStack_98,DAT_0003ec8c /* GEXP%d,%d,%d,%d,%d,%d */,param_1[2],param_1[4],param_1[5],
                  *(undefined4 *)(iVar6 + 0x530),*(undefined4 *)(iVar6 + 0x52c),
                  *(undefined4 *)(iVar6 + 0x540));
  __debug_log(4,DAT_0003ec94 /* stop_smb_exp_counting */,DAT_0003ec98 /* smb_exp.c */,99,DAT_0003ec90 /* channel%d %s */,*(undefined4 *)(*param_1 + 0x2ac),
              acStack_98);
  if (iVar7 != 0) {
    smb_write(*param_1,acStack_98,iVar6);
  }
  param_1[7] = 0;
  return;
}


