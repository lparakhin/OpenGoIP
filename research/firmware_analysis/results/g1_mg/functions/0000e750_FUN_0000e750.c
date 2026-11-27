/* 0000e750 FUN_0000e750 */

undefined4 FUN_0000e750(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))
                    (*(int **)(param_1 + 4),*param_2,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar1 < 0) {
    param_3 = 0xffffffff;
  }
  return param_3;
}


