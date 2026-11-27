/* 00014b18 FUN_00014b18 */

int FUN_00014b18(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_000147fc();
  puVar1 = DAT_00014b48;
  if (iVar2 < 0) {
    return iVar2;
  }
  *(undefined4 *)(param_1 + 0x14) = *DAT_00014b48;
  *(undefined4 *)(param_1 + 0x24) = *puVar1;
  return 0;
}


