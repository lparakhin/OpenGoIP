/* 00013630 FUN_00013630 */

undefined4 FUN_00013630(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0xfffffff2;
  piVar1 = *(int **)(param_1 + 0xf80);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  return uVar2;
}


