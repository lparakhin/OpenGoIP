/* 0000cd4c FUN_0000cd4c */

void FUN_0000cd4c(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_0000cd74 + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_0000cd74 + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_0000cd74 + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_0000cd74 + -0xfe8) = iVar1;
  }
  return;
}


