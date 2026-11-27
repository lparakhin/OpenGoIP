/* 00023200 FUN_00023200 */

int FUN_00023200(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00022e34();
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = *(undefined4 *)(DAT_0002322c + 0x1c);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return 0;
}


