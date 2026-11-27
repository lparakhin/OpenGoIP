/* 0001aacc FUN_0001aacc */

int FUN_0001aacc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0001ab1c;
  iVar2 = -1;
  if (param_1 < 0x20) {
    iVar2 = *(int *)(param_1 * 8 + DAT_0001ab1c + 4);
    if ((iVar2 == 0) || (iVar2 == param_3)) {
      *(int *)(param_1 * 8 + DAT_0001ab1c + 4) = param_3;
      *(undefined4 *)(iVar1 + param_1 * 8) = param_2;
      iVar2 = param_1;
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}


