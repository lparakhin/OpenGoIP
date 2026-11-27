/* 00023244 FUN_00023244 */

void FUN_00023244(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_00023280;
  iVar2 = 0;
  iVar3 = 1;
  do {
    if (*(int *)(iVar2 + iVar1 + 4) != 0) {
      FUN_00013570(iVar3);
    }
    iVar2 = iVar2 + 8;
    iVar3 = iVar3 + 1;
  } while (iVar2 != 0x100);
  return;
}


