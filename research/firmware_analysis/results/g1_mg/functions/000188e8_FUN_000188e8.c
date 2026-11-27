/* 000188e8 FUN_000188e8 */

undefined4 FUN_000188e8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)malloc(4);
    *(int **)(param_1 + 0x10) = piVar1;
  }
  *piVar1 = *piVar1 + 1;
  return 0;
}


