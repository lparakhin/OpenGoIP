/* 0000e05c FUN_0000e05c */

void FUN_0000e05c(int *param_1)

{
  int iVar1;
  
  thunk_FUN_00015ac0(param_1[4]);
  if (param_1[8] != 0) {
    write(*param_1,DAT_0000e0a8,3);
  }
  iVar1 = param_1[8];
  param_1[8] = iVar1 + -1;
  if (0 < iVar1 + -1) {
    FUN_00015d0c(param_1[4]);
    return;
  }
  return;
}


