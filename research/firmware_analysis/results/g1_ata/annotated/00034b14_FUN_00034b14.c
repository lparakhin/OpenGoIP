/* 00034b14 FUN_00034b14 */

void FUN_00034b14(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char acStack_98 [128];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar7 = *param_1;
  thunk_FUN_0004137c(param_1[1]);
  iVar1 = FUN_00033a90(*param_1,param_1 + 2,param_1[0xc]);
  param_1[0xc] = iVar1;
  if (*(int *)(iVar7 + 0x53c) < iVar1) {
    iVar4 = 0;
  }
  else {
    if (iVar1 < 1) goto LAB_00034b70;
    iVar4 = *(int *)(iVar7 + 0x538) + 1;
  }
  *(int *)(iVar7 + 0x538) = iVar4;
LAB_00034b70:
  FUN_00025d08(*param_1,DAT_00034d6c /* "call done:%d" */,param_1[0xc]);
  iVar6 = param_1[5];
  iVar5 = param_1[0xc];
  iVar4 = FUN_0004456c(iVar5,iVar6);
  iVar4 = iVar6 * iVar4;
  iVar5 = FUN_000446dc(iVar5,iVar6);
  if (iVar5 != 0) {
    iVar4 = iVar4 + iVar6;
  }
  param_1[0xc] = iVar4;
  if ((iVar1 != 0 && param_1[6] != -1) &&
     (iVar4 = param_1[6] - iVar4, param_1[6] = iVar4, iVar4 < 1)) {
    if (*DAT_00034d70 == 0) {
      uVar3 = 3;
      uVar2 = DAT_00034d78 /* "HWF" */;
    }
    else {
      uVar3 = 0xb;
      uVar2 = DAT_00034d74 /* "HWINDISABLE" */;
    }
    FUN_0002512c(*param_1,uVar2,uVar3);
    if (param_1[6] < 0) {
      param_1[6] = 0;
    }
  }
  if ((param_1[7] != -1) &&
     (((iVar1 != 0 || (param_1[0xd] != 0)) &&
      (iVar4 = param_1[7] + -1, param_1[7] = iVar4, iVar4 < 1)))) {
    if (*DAT_00034d70 == 0) {
      uVar3 = 3;
      uVar2 = DAT_00034d78 /* "HWF" */;
    }
    else {
      uVar3 = 0xb;
      uVar2 = DAT_00034d74 /* "HWINDISABLE" */;
    }
    FUN_0002512c(*param_1,uVar2,uVar3);
    if (param_1[7] < 0) {
      param_1[7] = 0;
    }
  }
  if ((iVar1 != 0 && param_1[4] != -1) &&
     (iVar4 = param_1[4] - param_1[0xc], param_1[4] = iVar4, iVar4 < 1)) {
    if (*DAT_00034d70 == 0) {
      uVar3 = 3;
      uVar2 = DAT_00034d78 /* "HWF" */;
    }
    else {
      uVar3 = 0xb;
      uVar2 = DAT_00034d74 /* "HWINDISABLE" */;
    }
    FUN_0002512c(*param_1,uVar2,uVar3);
    if (param_1[4] < 0) {
      param_1[4] = 0;
    }
  }
  iVar7 = sprintf(acStack_98,DAT_00034d7c /* "GEXP%d,%d,%d,%d,%d,%d" */,param_1[4],param_1[6],param_1[7],
                  *(undefined4 *)(iVar7 + 0x528),*(undefined4 *)(iVar7 + 0x524),
                  *(undefined4 *)(iVar7 + 0x538));
  FUN_0003e1e4(0,DAT_00034d84 /* "stop_smb_exp_counting" */,DAT_00034d88 /* "smb_exp.c" */,0x5b,DAT_00034d80 /* "channel%d %s" */,*(undefined4 *)(*param_1 + 0x2a4),
               acStack_98);
  if ((iVar1 != 0) || (param_1[0xd] != 0)) {
    FUN_000252f8(*param_1,acStack_98,iVar7);
  }
  param_1[0xc] = 0;
  return;
}


