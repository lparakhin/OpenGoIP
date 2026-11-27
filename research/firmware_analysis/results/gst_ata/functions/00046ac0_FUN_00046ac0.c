/* 00046ac0 FUN_00046ac0 */

void FUN_00046ac0(int param_1)

{
  if (*(int *)(param_1 + 0x2a0) == 0) {
    return;
  }
  thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x2a0) + 4));
  *(undefined4 *)(*(int *)(param_1 + 0x2a0) + 0x14) = 0;
  return;
}


