/* 0000d614 FUN_0000d614 */

void FUN_0000d614(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_0000d640;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_0000d644 + iVar1 * 4 + -4)) {
    *DAT_0000d640 = iVar1 + -1;
  }
  return;
}


