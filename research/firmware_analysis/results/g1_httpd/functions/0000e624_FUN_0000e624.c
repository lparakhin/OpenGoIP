/* 0000e624 FUN_0000e624 */

void FUN_0000e624(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + DAT_0000e65c);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    return;
  }
  do {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    }
    iVar1 = *(int *)(iVar2 + 0xc);
    iVar2 = iVar1;
  } while (iVar1 != 0);
  return;
}


