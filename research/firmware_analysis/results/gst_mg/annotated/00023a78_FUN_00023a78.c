/* 00023a78 FUN_00023a78 */

void FUN_00023a78(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_000239a0(*(undefined4 *)(DAT_00023acc + 0x14));
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  FUN_000253d4(*(undefined4 *)(param_1 + 8),param_1,DAT_00023ad0);
  close(*(int *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  FUN_00021ce4(param_1);
  return;
}


