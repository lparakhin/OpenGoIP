/* 00009fbc FUN_00009fbc */

void FUN_00009fbc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00009c44(param_2,param_3,0,0,0,param_2,param_3);
    if (iVar1 != 0) {
      FUN_0002338c(*(undefined4 *)(param_1 + 0x154),0);
      return;
    }
  }
  return;
}


