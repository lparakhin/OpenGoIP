/* 0001fc88 FUN_0001fc88 */

void FUN_0001fc88(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_0001fcb4;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_0001fcb8 + iVar1 * 4 + -4)) {
    *DAT_0001fcb4 = iVar1 + -1;
  }
  return;
}


