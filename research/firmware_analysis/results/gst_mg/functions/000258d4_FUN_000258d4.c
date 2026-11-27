/* 000258d4 FUN_000258d4 */

int * FUN_000258d4(undefined4 param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_00024ac0();
  if ((param_2 & 2) != 0) {
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = piVar1[2];
    }
    *param_3 = iVar4;
  }
  piVar3 = piVar1;
  if ((piVar1 != (int *)0x0) && (piVar3 = (int *)piVar1[3], piVar3 != (int *)0x0)) {
    if ((param_2 & 1) == 0) {
      if ((piVar1[1] & 0x80U) != 0) {
        piVar3 = (int *)*piVar3;
      }
    }
    else if ((piVar1[1] & 0x80U) == 0) {
      if (param_3 == (int *)0x0) {
        piVar3 = (int *)piVar1[3];
      }
      else {
        piVar3 = (int *)0x0;
      }
    }
    else {
      piVar1 = (int *)piVar1[3];
      if ((int)param_3 < 1) {
        piVar3 = (int *)*piVar1;
      }
      else if (*piVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        iVar4 = 0;
        piVar2 = piVar1;
        do {
          iVar4 = iVar4 + 1;
          if ((int)param_3 <= iVar4) {
            return (int *)piVar1[iVar4];
          }
          piVar2 = piVar2 + 1;
          piVar3 = (int *)*piVar2;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  return piVar3;
}


