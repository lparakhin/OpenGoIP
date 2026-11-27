/* 0002c524 FUN_0002c524 */

undefined4 FUN_0002c524(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = DAT_0002c5e8;
  piVar2 = (int *)*DAT_0002c5e8;
  if (piVar2 == (int *)0x0) {
LAB_0002c560:
    piVar2 = (int *)DAT_0002c5e8[2];
    if (piVar2 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*piVar2 == param_1) {
      DAT_0002c5e8[2] = piVar2[4];
      goto LAB_0002c5a8;
    }
    do {
      piVar3 = piVar2;
      piVar2 = (int *)piVar3[4];
      if (piVar2 == (int *)0x0) {
        return 0xffffffff;
      }
    } while (*piVar2 != param_1);
  }
  else {
    if (*piVar2 == param_1) {
      *DAT_0002c5e8 = piVar2[4];
      goto LAB_0002c5a8;
    }
    do {
      piVar3 = piVar2;
      piVar2 = (int *)piVar3[4];
      if (piVar2 == (int *)0x0) goto LAB_0002c560;
    } while (*piVar2 != param_1);
  }
  piVar3[4] = piVar2[4];
LAB_0002c5a8:
  piVar2[4] = piVar1[1];
  piVar1[1] = (int)piVar2;
  return 0;
}


