/* 00009e68 FUN_00009e68 */

void FUN_00009e68(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
                 undefined4 param_6)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00009b34(param_2,param_3,param_4,param_5,param_6);
    *(undefined4 *)(iVar1 + 0x10) = param_6;
    if (iVar1 != 0) {
      FUN_0001b2cc(*(undefined4 *)(param_1 + 0x160));
      return;
    }
  }
  return;
}


