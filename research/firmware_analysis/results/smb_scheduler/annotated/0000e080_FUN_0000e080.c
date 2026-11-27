/* 0000e080 FUN_0000e080 */

void FUN_0000e080(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = 9;
  piVar2 = param_1;
  do {
    piVar1 = piVar2 + 1;
    piVar2 = piVar2 + 1;
    if ((void *)*piVar1 != (void *)0x0) {
      free((void *)*piVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 9;
  piVar2 = param_1;
  do {
    piVar1 = piVar2 + 0xb;
    piVar2 = piVar2 + 1;
    if ((void *)*piVar1 != (void *)0x0) {
      free((void *)*piVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (*param_1 != 0) {
    FUN_00023de0();
  }
  free(param_1);
  return;
}


