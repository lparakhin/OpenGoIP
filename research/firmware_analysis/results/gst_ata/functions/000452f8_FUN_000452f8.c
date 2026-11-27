/* 000452f8 FUN_000452f8 */

int FUN_000452f8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x9c);
  }
  return iVar1;
}


