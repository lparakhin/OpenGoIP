/* 000412ec FUN_000412ec */

undefined4 FUN_000412ec(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_00041378;
  iVar3 = *DAT_00041378;
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_00041284(uVar5,uVar6,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    if (0 < iVar2) {
      iVar2 = *(int *)(iVar3 + 0x10);
      while (iVar2 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        iVar2 = FUN_00041284(uVar5,uVar6,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
        if (iVar2 < 1) break;
        iVar3 = iVar4;
        iVar2 = *(int *)(iVar4 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      *(int *)(iVar3 + 0x10) = param_1;
      return 0;
    }
  }
  *(int *)(param_1 + 0x10) = iVar3;
  *piVar1 = param_1;
  return 0;
}


