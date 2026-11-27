/* 00017ca0 FUN_00017ca0 */

void FUN_00017ca0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00017b78();
  piVar1 = DAT_00017ce8;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_00017ce8;
  iVar3 = iVar2 * 8 + *DAT_00017cec;
  *(undefined4 *)(iVar2 * 8 + *DAT_00017cec) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


