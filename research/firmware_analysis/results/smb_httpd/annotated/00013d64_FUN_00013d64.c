/* 00013d64 FUN_00013d64 */

undefined4 FUN_00013d64(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (*param_2 != 0) {
    iVar1 = FUN_0000dae0(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 != 0) {
      if (param_2[1] == 0) {
        FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),DAT_00013dd4,*(undefined4 *)(iVar1 + 4));
      }
      else {
        FUN_000098cc(param_1,param_2[1],*(undefined4 *)(iVar1 + 4));
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


