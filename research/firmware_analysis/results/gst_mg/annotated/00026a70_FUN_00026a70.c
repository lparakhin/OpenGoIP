/* 00026a70 FUN_00026a70 */

undefined4 FUN_00026a70(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*param_1 < 1) {
    return 0xffffffff;
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar1 = piVar3;
  if (*piVar3 != param_2) {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)piVar2[1];
      if (piVar1 == (int *)0x0) {
        return 0xffffffff;
      }
    } while (*piVar1 != param_2);
    if (piVar1 != piVar3) {
      piVar3 = piVar1;
      if (piVar1 == (int *)param_1[2]) {
        param_1[2] = (int)piVar2;
        piVar2[1] = 0;
      }
      else {
        piVar2[1] = piVar1[1];
      }
      goto LAB_00026aec;
    }
  }
  if (piVar3 == (int *)param_1[2]) {
    param_1[2] = 0;
    param_1[1] = 0;
  }
  else {
    param_1[1] = piVar3[1];
  }
LAB_00026aec:
  free(piVar3);
  *param_1 = *param_1 + -1;
  return 0;
}


