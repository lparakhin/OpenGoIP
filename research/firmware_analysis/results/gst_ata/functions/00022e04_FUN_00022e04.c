/* 00022e04 FUN_00022e04 */

undefined4 FUN_00022e04(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((iVar1 = *(int *)(iVar2 + DAT_00022e44 + 4), iVar1 == 0 || (*(int *)(iVar1 + 0x6c0) == 0)))
  {
    iVar2 = iVar2 + 8;
    if (iVar2 == 0x100) {
      return 1;
    }
  }
  return 0;
}


