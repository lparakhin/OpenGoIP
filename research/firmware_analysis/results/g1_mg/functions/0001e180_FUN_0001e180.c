/* 0001e180 FUN_0001e180 */

void FUN_0001e180(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0001df98(param_1,param_2);
  uVar1 = FUN_0001df98(uVar1,*(uint *)(param_3 + 0x100) & 0xffff);
  FUN_0001e020(uVar1,param_3,*(uint *)(param_3 + 0x100) & 0xffff);
  return;
}


