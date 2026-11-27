/* 0000b494 FUN_0000b494 */

void FUN_0000b494(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0000b380();
  piVar1 = DAT_0000b4dc;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0000b4dc;
  iVar3 = iVar2 * 8 + *DAT_0000b4e0;
  *(undefined4 *)(iVar2 * 8 + *DAT_0000b4e0) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


