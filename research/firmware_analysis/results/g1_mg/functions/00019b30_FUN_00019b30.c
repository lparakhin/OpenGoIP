/* 00019b30 FUN_00019b30 */

void FUN_00019b30(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 8) = param_2;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = param_2;
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


