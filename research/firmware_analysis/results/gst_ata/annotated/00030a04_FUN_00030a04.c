/* 00030a04 FUN_00030a04 */

undefined4 FUN_00030a04(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  uint uVar6;
  undefined4 unaff_lr;
  undefined8 uVar7;
  ulonglong uVar8;
  
  uVar1 = FUN_00031488(*(undefined4 *)(param_1 + 0x2ac));
  *(undefined4 *)(param_1 + 0x504) = 0;
  iVar2 = FUN_000313e0(param_1);
  if (iVar2 != 0) {
    FUN_0002dd10(param_1);
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0x5fc);
  uVar6 = uVar1;
  if (uVar1 != 0) {
    uVar6 = 1;
  }
  if (iVar2 == 1) {
    uVar5 = uVar6 & 1;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    if (iVar2 == 2) {
      if (*(int *)(param_1 + 0x5f4) == 0) {
        uVar7 = FUN_00031e74(param_1,param_1 + 0xee4);
        uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 != 0) goto LAB_00030b2c;
        goto LAB_00028a90;
      }
      goto LAB_00030b2c;
    }
    if (iVar2 != 3) goto LAB_00030af4;
    if (*(int *)(param_1 + 0x5f4) != 0) goto LAB_00030b2c;
    uVar7 = FUN_00031e74(param_1,param_1 + 0xee4);
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar5 = 1 - (uint)uVar7;
    if (1 < (uint)uVar7) {
      uVar5 = 0;
    }
    if ((uVar5 & uVar6) != 0) goto LAB_00030ad4;
    if (uVar1 == 0) {
      uVar8 = CONCAT44(uVar4,uVar5) & 0xffffffff00000001;
    }
    else {
      uVar8 = (ulonglong)uVar4 << 0x20;
    }
  }
  else {
    if (*(int *)(param_1 + 0x5f4) == 0) {
LAB_00030ad4:
      uVar3 = FUN_00027a98(param_1);
      return uVar3;
    }
LAB_00030af4:
    if ((iVar2 != 4) || (*(int *)(param_1 + 0x5f4) != 0)) goto LAB_00030b2c;
    uVar8 = FUN_00031e74(param_1,param_1 + 0xee4);
  }
  uVar3 = (undefined4)(uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
LAB_00028a90:
    FUN_000267ec(param_1,DAT_00028ac4);
    FUN_00027578(param_1,DAT_00028ac8 /* "FXO IDLE STATE" */,DAT_00028acc,0x1e,1,uVar3,unaff_r4,unaff_lr);
    return 0;
  }
LAB_00030b2c:
  FUN_00030078(param_1);
  FUN_0002e9e0(param_1);
  return 0;
}


