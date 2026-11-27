/* 00023234 register_channel */

int register_channel(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00023284;
  iVar2 = -1;
  if (param_1 < 8) {
    iVar2 = *(int *)(param_1 * 8 + DAT_00023284 + 4);
    if ((iVar2 == 0) || (iVar2 == param_3)) {
      *(int *)(param_1 * 8 + DAT_00023284 + 4) = param_3;
      *(undefined4 *)(iVar1 + param_1 * 8) = param_2;
      iVar2 = param_1;
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}


