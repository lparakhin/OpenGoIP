/* 0005240c FUN_0005240c */

void FUN_0005240c(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_00052434 + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_00052434 + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_00052434 + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_00052434 + -0xfe8) = iVar1;
  }
  return;
}


