/* 00021ce4 FUN_00021ce4 */

void FUN_00021ce4(int param_1)

{
  if (-1 < *(int *)(param_1 + 8)) {
    FUN_000253d4(*(int *)(param_1 + 8),param_1,DAT_00021d64);
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (-1 < *(int *)(param_1 + 0xc)) {
    FUN_000253d4(*(int *)(param_1 + 0xc),param_1,DAT_00021d68);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}


