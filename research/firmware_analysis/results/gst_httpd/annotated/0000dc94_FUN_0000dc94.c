/* 0000dc94 FUN_0000dc94 */

void FUN_0000dc94(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = *(int *)(param_1 + DAT_0000dcc0); iVar2 = iVar3, iVar3 != 0;
      iVar3 = *(int *)(iVar3 + 0xc)) {
    do {
      piVar1 = (int *)(iVar2 + 8);
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
  }
  return;
}


