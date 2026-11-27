/* 0001ce80 FUN_0001ce80 */

undefined4 FUN_0001ce80(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_0001cf48();
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    piVar2[2] = 0;
    piVar3 = *(int **)(param_1 + 4);
    piVar2[3] = 0;
    *piVar2 = param_4;
    piVar2[1] = param_2;
    piVar2[2] = param_3;
    if ((piVar3 == (int *)0x0) || (param_4 < *piVar3)) {
      *(int **)(param_1 + 4) = piVar2;
      piVar2[3] = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        FUN_0001ce08(param_1);
      }
    }
    else {
      for (piVar1 = (int *)piVar3[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
        if (*piVar1 < param_4) {
          piVar2[3] = (int)piVar1;
          piVar3[3] = (int)piVar2;
          return 0;
        }
        piVar3 = piVar1;
      }
      piVar3[3] = (int)piVar2;
      piVar2[3] = 0;
    }
    uVar4 = 0;
  }
  return uVar4;
}


