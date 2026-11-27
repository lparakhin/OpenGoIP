/* 00009db4 FUN_00009db4 */

void FUN_00009db4(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00009b34(param_2,param_3,param_4,param_5,0);
    if (iVar1 != 0) {
      if (param_3 == 0) {
        FUN_0001b0e0(*(undefined4 *)(param_1 + 0x160),0);
        return;
      }
      FUN_0001b2cc(*(undefined4 *)(param_1 + 0x160),iVar1,iVar1);
      return;
    }
  }
  return;
}


