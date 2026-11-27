/* 000347dc FUN_000347dc */

void FUN_000347dc(int param_1)

{
  if (*(int *)(param_1 + 0x29c) == 0) {
    return;
  }
  thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x29c) + 4));
  *(undefined4 *)(*(int *)(param_1 + 0x29c) + 0x14) = 0;
  return;
}


