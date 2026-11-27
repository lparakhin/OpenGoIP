/* 0000ddfc FUN_0000ddfc */

void FUN_0000ddfc(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_0000de24 + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_0000de24 + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_0000de24 + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_0000de24 + -0xfe8) = iVar1;
  }
  return;
}


