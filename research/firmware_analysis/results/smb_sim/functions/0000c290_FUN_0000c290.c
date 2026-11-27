/* 0000c290 FUN_0000c290 */

int FUN_0000c290(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_0000c2bc + param_1 * 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 == param_1)) {
    return piVar1[0x86];
  }
  return 0;
}


