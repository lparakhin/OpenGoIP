/* 0000dc40 FUN_0000dc40 */

void FUN_0000dc40(int *param_1)

{
  thunk_FUN_0004137c(param_1[5]);
  if (*(int *)(*(int *)(*param_1 + 0x10c) + 0x674) == 0) {
    param_1[0x28] = 0;
    FUN_0000c3fc(*param_1);
    return;
  }
  param_1[0x28] = 1;
  FUN_00041600(param_1[5],0xffffffff);
  return;
}


