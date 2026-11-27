/* 0003e528 FUN_0003e528 */

void FUN_0003e528(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_0003e554;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_0003e558 + iVar1 * 4 + -4)) {
    *DAT_0003e554 = iVar1 + -1;
  }
  return;
}


