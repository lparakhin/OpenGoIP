/* 00022be4 FUN_00022be4 */

void FUN_00022be4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_00022c08;
  iVar3 = 0;
  do {
    iVar2 = iVar3 + iVar1;
    iVar3 = iVar3 + 8;
    *(undefined4 *)(iVar2 + 4) = 0;
  } while (iVar3 != 0x100);
  return;
}


