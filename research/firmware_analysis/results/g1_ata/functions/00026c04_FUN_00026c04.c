/* 00026c04 FUN_00026c04 */

void FUN_00026c04(int param_1)

{
  int iVar1;
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x110));
  iVar1 = *DAT_00026c5c;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  FUN_000269c8(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x23c),iVar1);
  FUN_000269c8(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x240),1);
  FUN_000139b0(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5d4),0);
  return;
}


