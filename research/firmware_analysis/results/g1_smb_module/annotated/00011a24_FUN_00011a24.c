/* 00011a24 FUN_00011a24 */

void FUN_00011a24(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00011a50;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_00011a54 + iVar1 * 4 + -4)) {
    *DAT_00011a50 = iVar1 + -1;
  }
  return;
}


