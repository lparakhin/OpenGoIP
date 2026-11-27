/* 00023284 FUN_00023284 */

undefined4 FUN_00023284(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((iVar1 = *(int *)(iVar2 + DAT_000232c8 + 4), iVar1 == 0 ||
         (*(int *)(*(int *)(iVar1 + 0x60c) + 0x9ac) == 0))) {
    iVar2 = iVar2 + 8;
    if (iVar2 == 0x100) {
      return 0;
    }
  }
  return 1;
}


