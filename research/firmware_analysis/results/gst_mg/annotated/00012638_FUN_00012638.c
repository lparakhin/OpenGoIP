/* 00012638 FUN_00012638 */

void FUN_00012638(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014f0c();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_00014f0c();
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}


