/* 00009d44 FUN_00009d44 */

int FUN_00009d44(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00009c44(param_2,param_3,0,0,0,param_2);
    if (iVar1 != 0) {
      if (param_3 == 0) {
        FUN_0002338c(*(undefined4 *)(param_1 + 0x154),0,iVar1);
      }
      else {
        FUN_000234fc(*(undefined4 *)(param_1 + 0x154),iVar1);
      }
    }
  }
  return iVar1;
}


