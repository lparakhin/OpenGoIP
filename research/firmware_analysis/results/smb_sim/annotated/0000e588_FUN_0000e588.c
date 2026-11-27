/* 0000e588 FUN_0000e588 */

void FUN_0000e588(int param_1)

{
  thunk_FUN_00015ac0(*(undefined4 *)(param_1 + 0x28));
  if (*(int *)(*(int *)(param_1 + 0x18) + DAT_0000e5f4) == 0) {
    FUN_0000e740(param_1,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x42c));
  }
  else {
    FUN_0000d75c(param_1,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x42c));
  }
  memset((void *)(param_1 + 0x2c),0,0x400);
  *(undefined4 *)(param_1 + 0x42c) = 0;
  return;
}


