/* 0003bba0 FUN_0003bba0 */

void FUN_0003bba0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0003ba74();
  piVar1 = DAT_0003bbe8;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0003bbe8;
  iVar3 = iVar2 * 8 + *DAT_0003bbec;
  *(undefined4 *)(iVar2 * 8 + *DAT_0003bbec) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


