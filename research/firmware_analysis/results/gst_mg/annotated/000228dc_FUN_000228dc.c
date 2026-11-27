/* 000228dc FUN_000228dc */

void FUN_000228dc(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 8) == 0) {
    FUN_0001fec4(*(undefined4 *)(param_1 + 0x14),param_1,DAT_00022938);
    uVar1 = FUN_0001d0c8(*(undefined4 *)(param_1 + 0x14));
    FUN_00025414(uVar1,1,*(undefined4 *)(param_1 + 0x14),DAT_0002293c);
    iVar2 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar2;
    if (1 < iVar2) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    return;
  }
  FUN_0002848c(param_3);
  return;
}


