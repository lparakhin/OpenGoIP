/* 0000d254 FUN_0000d254 */

void FUN_0000d254(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_0000d27c + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_0000d27c + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_0000d27c + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_0000d27c + -0xfe8) = iVar1;
  }
  return;
}


