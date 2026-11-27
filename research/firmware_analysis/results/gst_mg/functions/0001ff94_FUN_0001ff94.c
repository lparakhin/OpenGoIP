/* 0001ff94 FUN_0001ff94 */

undefined4 FUN_0001ff94(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_2 == 0) {
    uVar2 = FUN_0001fec4(param_1,param_3,param_4);
    return uVar2;
  }
  iVar1 = 0;
  iVar6 = param_1;
  while ((iVar3 = param_1, param_3 != *(int *)(iVar6 + 0x4a4) ||
         (param_4 != *(int *)(iVar6 + 0x4a8)))) {
    iVar1 = iVar1 + 1;
    iVar6 = iVar6 + 0xc;
    if (iVar1 == 8) {
      iVar6 = 0;
LAB_00020018:
      while (*(int *)(iVar3 + 0x4a8) != 0) {
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + 0xc;
        if (iVar6 == 8) {
          return 0xffffffff;
        }
      }
      iVar1 = iVar6 * 0xc + param_1;
      *(int *)(iVar1 + 0x4a4) = param_3;
      *(int *)(iVar1 + 0x4a8) = param_4;
      *(int *)(iVar1 + 0x4a0) = param_2;
      if (7 < iVar6) {
        return 0xffffffff;
      }
LAB_0001fffc:
      if (*(int *)(param_1 + 0x4c) != 4) {
        return 0;
      }
      iVar1 = 8;
      uVar4 = 0;
      iVar6 = param_1;
      do {
        uVar5 = *(uint *)(iVar6 + 0x4a8);
        bVar7 = uVar5 != 0;
        if (bVar7) {
          uVar5 = *(uint *)(iVar6 + 0x4a0);
        }
        iVar6 = iVar6 + 0xc;
        if (bVar7) {
          uVar4 = uVar4 | uVar5;
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      if ((uVar4 & 5) != 0) {
        FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar4 & 5,param_1,DAT_000200c8);
        return 0;
      }
      FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,DAT_000200c8);
      return 0;
    }
  }
  if (param_1 + iVar1 * 0xc + 0x4a0 != 0) {
    *(int *)(param_1 + iVar1 * 0xc + 0x4a0) = param_2;
    goto LAB_0001fffc;
  }
  iVar6 = 0;
  goto LAB_00020018;
}


