/* 0000ad48 FUN_0000ad48 */

void FUN_0000ad48(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
  piVar1 = *(int **)(*(int *)(*param_1 + 8) + 0xfd4);
  if (piVar1 == param_1) {
    *(int *)(*(int *)(*param_1 + 8) + 0xfd4) = piVar1[0x342];
    FUN_000105d4(piVar1[0x341]);
    param_1 = piVar1;
  }
  else {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)piVar2[0x342];
      if (piVar1 == (int *)0x0) {
        return;
      }
    } while (piVar1 != param_1);
    piVar2[0x342] = param_1[0x342];
    FUN_000105d4(param_1[0x341]);
  }
  free(param_1);
  return;
}


