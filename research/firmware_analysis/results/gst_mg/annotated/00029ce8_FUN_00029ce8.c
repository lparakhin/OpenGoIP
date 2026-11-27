/* 00029ce8 FUN_00029ce8 */

undefined4 FUN_00029ce8(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_00029c58();
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar2[3] = 0;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  *piVar2 = param_4;
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 != (int *)0x0) {
    if (param_4 < *piVar3) {
      piVar2[3] = (int)piVar3;
      *(int **)(param_1 + 4) = piVar2;
      return 0;
    }
    piVar1 = (int *)piVar3[3];
    while( true ) {
      if (piVar1 == (int *)0x0) {
        piVar3[3] = (int)piVar2;
        piVar2[3] = 0;
        return 0;
      }
      if (*piVar1 < param_4) break;
      piVar3 = piVar1;
      piVar1 = (int *)piVar1[3];
    }
    piVar2[3] = (int)piVar1;
    piVar3[3] = (int)piVar2;
    return 0;
  }
  piVar2[3] = 0;
  *(int **)(param_1 + 4) = piVar2;
  FUN_00029ba4(param_1);
  return 0;
}


