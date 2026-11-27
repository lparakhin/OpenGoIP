/* 00009da8 FUN_00009da8 */

void FUN_00009da8(int param_1,int param_2,int param_3,int param_4,undefined1 param_5,int param_6)

{
  int iVar1;
  
  if ((param_2 == 0) ||
     (iVar1 = FUN_00009c44(param_2,param_3,param_4,param_5,0,param_2,param_3), iVar1 == 0)) {
    return;
  }
  if (param_6 != 0 && param_4 != 0) {
    if (param_6 == -1) {
      param_6 = DAT_00009e38;
    }
    *(int *)(iVar1 + 0x1c) = param_6;
  }
  if (param_3 == 0) {
    FUN_0002338c(*(undefined4 *)(param_1 + 0x154),0);
    return;
  }
  FUN_000234fc(*(undefined4 *)(param_1 + 0x154),iVar1);
  return;
}


