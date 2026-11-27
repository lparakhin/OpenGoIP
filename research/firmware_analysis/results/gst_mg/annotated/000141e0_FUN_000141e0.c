/* 000141e0 FUN_000141e0 */

undefined4 FUN_000141e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
    if (iVar1 != 0) {
      iVar1 = FUN_00013fc8(iVar1,param_3,param_3,*(int *)(param_1 + 0x14),param_4);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


