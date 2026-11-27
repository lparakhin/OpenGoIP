/* 00020560 FUN_00020560 */

undefined4 FUN_00020560(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0xf80) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xf80) + 0xc))();
    return uVar1;
  }
  return 0xfffffff2;
}


