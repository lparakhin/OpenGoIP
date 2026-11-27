/* 0000a4c4 FUN_0000a4c4 */

void FUN_0000a4c4(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((param_2 != 0) && (iVar1 = FUN_00009c44(param_2,param_3,param_4,0,0,param_2), iVar1 != 0)) {
    if (param_5 != 0 && param_4 != 0) {
      if (param_5 == -1) {
        param_5 = DAT_0000a538;
      }
      *(int *)(iVar1 + 0x1c) = param_5;
    }
    FUN_0002338c(*(undefined4 *)(param_1 + 0x154),0);
    FUN_0000a390(param_1);
    return;
  }
  return;
}


