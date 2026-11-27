/* 0002162c FUN_0002162c */

undefined4 FUN_0002162c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 1;
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x50) = param_3;
    *(undefined4 *)(param_1 + 0x54) = param_4;
  }
  iVar1 = 3;
  iVar2 = param_1 + 8;
  do {
    uVar3 = uVar3 << 1;
    if ((uVar3 & param_2) != 0) {
      *(undefined4 *)(iVar2 + 0x50) = param_3;
      *(undefined4 *)(iVar2 + 0x54) = param_4;
    }
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + 8;
  } while (iVar1 != 0);
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (uVar3 != 0) {
      uVar3 = 1;
      goto LAB_00021690;
    }
    FUN_000253d4(*(undefined4 *)(param_1 + 8),param_1,DAT_00021738);
    uVar3 = *(uint *)(param_1 + 100);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar3 = uVar3 | 4;
      goto LAB_000216bc;
    }
  }
  else {
    uVar3 = uVar3 | 4;
LAB_00021690:
    FUN_00025414(*(undefined4 *)(param_1 + 8),uVar3,param_1,DAT_00021738);
    uVar3 = *(uint *)(param_1 + 100);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar3 = uVar3 | 4;
      goto LAB_000216bc;
    }
  }
  if (uVar3 == 0) {
    FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,DAT_0002173c);
    return 0;
  }
  uVar3 = 1;
LAB_000216bc:
  FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar3,param_1,DAT_0002173c);
  return 0;
}


