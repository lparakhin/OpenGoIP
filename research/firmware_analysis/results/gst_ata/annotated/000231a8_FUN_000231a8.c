/* 000231a8 FUN_000231a8 */

void FUN_000231a8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_00023240;
  if (param_1 == 0) {
    iVar4 = *DAT_0002323c;
    iVar1 = 0;
    while (iVar1 < iVar4) {
      iVar2 = *(int *)(iVar3 + iVar1 * 8 + 4);
      iVar1 = iVar1 + 1;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x5dd) = 0;
      }
    }
    return;
  }
  iVar1 = *DAT_0002323c;
  if (param_1 <= iVar1) {
    iVar3 = *(int *)(DAT_00023240 + param_1 * 8 + -4);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x5dd) = 1;
    }
    return;
  }
  iVar4 = 0;
  while (iVar4 < iVar1) {
    iVar2 = *(int *)(iVar3 + iVar4 * 8 + 4);
    iVar4 = iVar4 + 1;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x5dd) = 1;
    }
  }
  return;
}


