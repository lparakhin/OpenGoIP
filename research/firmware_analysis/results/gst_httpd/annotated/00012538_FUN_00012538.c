/* 00012538 FUN_00012538 */

undefined4 FUN_00012538(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0000d230(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    if (param_2[1] == 0) {
      FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_000125a8,*(undefined4 *)(iVar1 + 4),iVar1,
                   param_4);
      return 0;
    }
    FUN_00009e5c(param_1,param_2[1],*(undefined4 *)(iVar1 + 4));
    return 0;
  }
  return 0;
}


