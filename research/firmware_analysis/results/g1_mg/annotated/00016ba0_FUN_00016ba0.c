/* 00016ba0 FUN_00016ba0 */

undefined4 FUN_00016ba0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*DAT_00016c60 == 0) {
    return 0xfffffff5;
  }
  iVar2 = FUN_00016a34(*DAT_00016c60);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0x24);
    *(int *)(param_1 + 0x74) = iVar2;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 0x460);
    FUN_0001459c();
    FUN_0001459c(*(undefined4 *)(param_1 + 0xc));
    uVar4 = *(undefined4 *)(iVar2 + 0x44);
    uVar5 = *(undefined4 *)(iVar2 + 0x48);
    uVar7 = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    *(undefined4 *)(param_1 + 0x1c) = uVar7;
    uVar4 = *(undefined4 *)(iVar2 + 0x480);
    uVar5 = *(undefined4 *)(iVar2 + 0x484);
    uVar7 = *(undefined4 *)(iVar2 + 0x488);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x47c);
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    *(undefined4 *)(param_1 + 0x28) = uVar5;
    *(undefined4 *)(param_1 + 0x2c) = uVar7;
    uVar1 = *(uint *)(param_1 + 0x30) & 0xffff;
    if (uVar1 == 0) {
      uVar3 = *(uint *)(param_1 + 0x40);
      if ((uVar3 & 0xffff) == 0) {
        return 0;
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x40);
    }
    iVar6 = 0;
    iVar2 = 0;
    if (uVar1 != 0) {
      iVar2 = param_1 + 0x30;
    }
    if ((uVar3 & 0xffff) != 0) {
      iVar6 = param_1 + 0x40;
    }
    FUN_00016e20(param_1,iVar2,iVar6);
    return 0;
  }
  return 0xfffffff0;
}


