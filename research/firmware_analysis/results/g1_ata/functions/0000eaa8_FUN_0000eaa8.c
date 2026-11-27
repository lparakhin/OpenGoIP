/* 0000eaa8 FUN_0000eaa8 */

void FUN_0000eaa8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x95c))(param_1,*(int *)(param_1 + 0x10c) + 0x58d,param_2,0,0);
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0x10c);
    FUN_0000e9b0(iVar1,iVar1 + 0x54d,iVar1 + 0x56d,DAT_0000eb08);
    return;
  }
  return;
}


