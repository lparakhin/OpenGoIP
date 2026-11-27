/* 0003ea24 FUN_0003ea24 */

void FUN_0003ea24(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    return;
  }
  iVar1 = __divsi3(iVar2,0x3c);
  *(int *)(param_1 + 0x1c) = iVar2 + iVar1 + 1;
  return;
}


