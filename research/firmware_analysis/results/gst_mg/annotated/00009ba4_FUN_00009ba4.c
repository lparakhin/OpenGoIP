/* 00009ba4 FUN_00009ba4 */

undefined4 FUN_00009ba4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x2c) != 0) {
      (**(code **)(*(int *)(iVar1 + 0x2c) + 4))();
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
      param_3 = extraout_r2;
    }
    if (*(int *)(iVar1 + 0x40) != 0) {
      (**(code **)(*(int *)(iVar1 + 0x40) + 4))();
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
      param_3 = extraout_r2_00;
    }
    if (*(void **)(iVar1 + 0x24) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x24));
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
      param_3 = extraout_r2_01;
    }
    if (*(void **)(iVar1 + 0x38) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x38));
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
      param_3 = extraout_r2_02;
    }
    (**(code **)(param_1 + 0x3c))(param_1,iVar1,param_3,*(code **)(param_1 + 0x3c),param_4);
    free(*(void **)(*(int *)(param_1 + 0x28) + param_2 * 4));
    *(undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 4) = 0;
    return 0;
  }
  return 0xffffffff;
}


