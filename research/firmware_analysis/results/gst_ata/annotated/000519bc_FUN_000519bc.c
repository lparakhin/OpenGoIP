/* 000519bc FUN_000519bc */

int FUN_000519bc(uint param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_00051a08 + 4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  while( true ) {
    if (*piVar1 == 0) {
      return 0;
    }
    if ((param_1 < (uint)piVar1[2]) && ((uint)piVar1[1] <= param_1)) break;
    piVar1 = piVar1 + 3;
  }
  return *piVar1;
}


