/* 00011ee8 FUN_00011ee8 */

undefined4 FUN_00011ee8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) {
    if (*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x18) + 0x44c))
                        (*(int *)(param_1 + 0x18),param_3,param_4,param_4,param_4);
      return uVar1;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


