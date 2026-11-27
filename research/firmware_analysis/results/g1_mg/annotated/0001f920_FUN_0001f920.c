/* 0001f920 FUN_0001f920 */

undefined4 FUN_0001f920(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = DAT_0001f9c0;
  piVar2 = (int *)0x0;
  for (piVar3 = (int *)*DAT_0001f9bc; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[4]) {
    piVar4 = DAT_0001f9bc;
    if (*piVar3 == param_1) goto LAB_0001f994;
    piVar2 = piVar3;
  }
  piVar4 = (int *)*DAT_0001f9c4;
  piVar2 = (int *)0x0;
  while( true ) {
    piVar3 = piVar4;
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar4 = DAT_0001f9c4;
    if (*piVar3 == param_1) break;
    piVar4 = (int *)piVar3[4];
    piVar2 = piVar3;
  }
LAB_0001f994:
  if (piVar2 == (int *)0x0) {
    *piVar4 = piVar3[4];
  }
  else {
    piVar2[4] = piVar3[4];
  }
  piVar3[4] = *piVar1;
  *piVar1 = (int)piVar3;
  return 0;
}


