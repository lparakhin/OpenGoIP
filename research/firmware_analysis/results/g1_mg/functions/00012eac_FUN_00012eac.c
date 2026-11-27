/* 00012eac FUN_00012eac */

void FUN_00012eac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    if ((*(int *)(param_1 + 0x4a4) == param_2) && (*(int *)(param_1 + 0x4a8) == param_3)) {
      return;
    }
    iVar1 = iVar2 + -6;
    param_1 = param_1 + 0xc;
    if (7 < iVar3) {
      param_1 = 0;
    }
    iVar2 = iVar3;
  } while (iVar3 == 7 || iVar1 < 0 != SBORROW4(iVar3,7));
  return;
}


