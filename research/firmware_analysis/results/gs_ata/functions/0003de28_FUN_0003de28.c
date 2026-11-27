/* 0003de28 FUN_0003de28 */

void FUN_0003de28(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    return;
  }
  iVar1 = __divsi3(iVar2,0x3c);
  *(int *)(param_1 + 0x14) = iVar2 + iVar1 + 1;
  return;
}


