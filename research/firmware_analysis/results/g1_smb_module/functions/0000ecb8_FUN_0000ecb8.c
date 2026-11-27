/* 0000ecb8 FUN_0000ecb8 */

void FUN_0000ecb8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0000eba4();
  piVar1 = DAT_0000ed00;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0000ed00;
  iVar3 = iVar2 * 8 + *DAT_0000ed04;
  *(undefined4 *)(iVar2 * 8 + *DAT_0000ed04) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


