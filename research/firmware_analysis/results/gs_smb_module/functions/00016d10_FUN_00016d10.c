/* 00016d10 FUN_00016d10 */

int FUN_00016d10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = iVar3;
  if (0 < param_2) {
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = iVar3;
    while ((iVar4 = iVar1, iVar2 != 2 && (iVar1 = iVar1 + 1, iVar4 = iVar3, iVar1 < param_2))) {
      iVar2 = *(int *)(param_1 + iVar1 * 0x28 + 4);
    }
  }
  return iVar4;
}


