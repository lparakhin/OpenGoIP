/* 0001fec4 FUN_0001fec4 */

undefined4 FUN_0001fec4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0;
  iVar1 = param_1;
  while ((param_2 != *(int *)(iVar1 + 0x4a4) || (param_3 != *(int *)(iVar1 + 0x4a8)))) {
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0xc;
    if (iVar4 == 8) {
      return 0;
    }
  }
  if (param_1 + iVar4 * 0xc + 0x4a0 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  iVar4 = param_1 + iVar4 * 0xc;
  uVar3 = 0;
  *(undefined4 *)(iVar4 + 0x4a8) = 0;
  *(undefined4 *)(iVar4 + 0x4a4) = 0;
  *(undefined4 *)(iVar4 + 0x4a0) = 0;
  if (iVar1 != 4) {
    return 0;
  }
  iVar4 = 8;
  iVar1 = param_1;
  do {
    uVar2 = *(uint *)(iVar1 + 0x4a8);
    bVar5 = uVar2 != 0;
    if (bVar5) {
      uVar2 = *(uint *)(iVar1 + 0x4a0);
    }
    iVar1 = iVar1 + 0xc;
    if (bVar5) {
      uVar3 = uVar3 | uVar2;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((uVar3 & 5) == 0) {
    FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,DAT_0001ff90);
    return 0;
  }
  FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar3 & 5,param_1,DAT_0001ff90,param_4);
  return 0;
}


