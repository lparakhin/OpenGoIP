/* 000108e8 FUN_000108e8 */

void FUN_000108e8(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_00010910 + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_00010910 + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_00010910 + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_00010910 + -0xfe8) = iVar1;
  }
  return;
}


