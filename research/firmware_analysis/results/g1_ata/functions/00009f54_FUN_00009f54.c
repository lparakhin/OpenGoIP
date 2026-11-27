/* 00009f54 FUN_00009f54 */

void FUN_00009f54(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00009b34(param_2,param_3,0,0,0);
    if (iVar1 != 0) {
      FUN_0001b0e0(*(undefined4 *)(param_1 + 0x160),0,iVar1);
      return;
    }
  }
  return;
}


