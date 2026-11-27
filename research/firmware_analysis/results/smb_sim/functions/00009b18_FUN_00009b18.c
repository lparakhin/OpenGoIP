/* 00009b18 FUN_00009b18 */

void FUN_00009b18(int param_1)

{
  if (*(int *)(param_1 + 4) < 0) {
    return;
  }
  FUN_0000eb1c(*(int *)(param_1 + 4),param_1,DAT_00009b4c);
  close(*(int *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}


