/* 00011b34 FUN_00011b34 */

void FUN_00011b34(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00011b60;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_00011b64 + iVar1 * 4 + -4)) {
    *DAT_00011b60 = iVar1 + -1;
  }
  return;
}


