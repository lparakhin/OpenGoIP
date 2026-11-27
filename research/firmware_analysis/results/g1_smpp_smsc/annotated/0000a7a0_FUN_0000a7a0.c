/* 0000a7a0 FUN_0000a7a0 */

int FUN_0000a7a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar1 = FUN_0000a730();
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == 0)) && (*(int *)(iVar1 + 8) == 0)) {
      return 0;
    }
    return iVar1;
  }
  if (param_3 != -1) {
    for (iVar1 = *(int *)(param_1 + 0xfd4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
      if (*(int *)(iVar1 + 0xcf0) == param_3) {
        return *(int *)(iVar1 + 4);
      }
    }
  }
  iVar1 = FUN_0000a83c(*(undefined4 *)(param_1 + 0xfd0),0);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0xfd0);
    iVar1 = 0;
    iVar3 = DAT_0000a79c;
    if (iVar2 != 0) {
      do {
        if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 0xc) < iVar3)) {
          iVar1 = iVar2;
          iVar3 = *(int *)(iVar2 + 0xc);
        }
        iVar2 = *(int *)(iVar2 + 0x28);
      } while (iVar2 != 0);
      return iVar1;
    }
    return 0;
  }
  return iVar1;
}


