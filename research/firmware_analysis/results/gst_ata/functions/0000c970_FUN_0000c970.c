/* 0000c970 FUN_0000c970 */

void FUN_0000c970(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x5e4);
  if (*piVar1 == 4) {
    if (piVar1[1] == 1) {
      piVar1[1] = 0;
      piVar1[3] = 0;
    }
    return;
  }
  return;
}


