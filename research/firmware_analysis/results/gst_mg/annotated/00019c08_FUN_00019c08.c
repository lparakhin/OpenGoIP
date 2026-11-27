/* 00019c08 FUN_00019c08 */

void FUN_00019c08(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int aiStack_14 [3];
  
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*piVar1 < 2) {
    aiStack_14[0] = piVar1[1];
    for (iVar2 = piVar1[2]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      if (*(int *)(iVar2 + 4) != 0) {
        FUN_0002d70c(*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
      }
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    FUN_0002da7c(aiStack_14);
  }
  else {
    *piVar1 = *piVar1 + -1;
  }
  return;
}


