/* 0000de84 FUN_0000de84 */

int FUN_0000de84(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1 < 0x20) {
    iVar1 = *(int *)(DAT_0000debc + param_1 * 4);
    if ((iVar1 == 0) || (iVar1 == param_2)) {
      *(int *)(DAT_0000debc + param_1 * 4) = param_2;
      iVar1 = param_1;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


