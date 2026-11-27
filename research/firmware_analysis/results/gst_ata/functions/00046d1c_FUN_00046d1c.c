/* 00046d1c FUN_00046d1c */

int FUN_00046d1c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0x18);
  iVar3 = iVar1;
  if (((iVar2 != -1) && (iVar3 = iVar2, iVar1 != -1)) && (iVar1 <= iVar2)) {
    iVar3 = iVar1;
  }
  return iVar3;
}


