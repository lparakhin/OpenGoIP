/* 000097b0 FUN_000097b0 */

undefined4 FUN_000097b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 < *(int *)(param_1 + 0x24)) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x24) != 0) {
      uVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 8))();
      return uVar1;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


