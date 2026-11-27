/* 00035168 FUN_00035168 */

void FUN_00035168(int param_1)

{
  int iVar1;
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x110));
  iVar1 = *DAT_000351c0;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x248),iVar1);
  FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x24c),1);
  FUN_00019124(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x61c),0);
  return;
}


