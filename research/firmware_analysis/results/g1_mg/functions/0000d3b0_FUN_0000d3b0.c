/* 0000d3b0 FUN_0000d3b0 */

void FUN_0000d3b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int aiStack_10 [2];
  
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  iVar3 = iVar2;
  if (1 < iVar2) {
    iVar3 = iVar2 + -1;
  }
  if (iVar2 < 2) {
    aiStack_10[0] = piVar1[1];
    for (iVar3 = FUN_0001a294(); iVar3 != 0; iVar3 = FUN_0001a2a4(iVar3)) {
      if (*(int *)(iVar3 + 4) != 0) {
        FUN_000209f4(*(int *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
      }
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    FUN_00020dc8(aiStack_10);
  }
  else {
    *piVar1 = iVar3;
  }
  return;
}


