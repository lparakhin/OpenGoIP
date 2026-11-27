/* 00021354 FUN_00021354 */

undefined4 FUN_00021354(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*DAT_000213b8;
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (*piVar2 != 0) {
    iVar3 = 0;
    piVar1 = piVar2;
    do {
      if ((param_1 < (uint)piVar1[2]) && ((uint)piVar1[1] <= param_1)) {
        return *(undefined4 *)(iVar3 + (int)piVar2);
      }
      piVar1 = piVar1 + 3;
      iVar3 = iVar3 + 0xc;
    } while (*piVar1 != 0);
  }
  return 0;
}


