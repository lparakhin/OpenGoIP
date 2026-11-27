/* 0000e5f8 FUN_0000e5f8 */

void FUN_0000e5f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + DAT_0000e630);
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


