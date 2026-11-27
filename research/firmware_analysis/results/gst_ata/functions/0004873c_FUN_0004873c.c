/* 0004873c FUN_0004873c */

void FUN_0004873c(undefined4 param_1,int param_2)

{
  if (*DAT_00048778 != 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x454) < 0) {
    return;
  }
  if (*(int *)(param_2 + 0x458) == 1) {
    return;
  }
  *(undefined4 *)(param_2 + 0x458) = 1;
  FUN_0004865c();
  return;
}


