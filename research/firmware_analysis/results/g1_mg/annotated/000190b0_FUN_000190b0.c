/* 000190b0 FUN_000190b0 */

undefined4 * FUN_000190b0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_00018574();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar4;
  }
  if ((iVar2 == 0) || (puVar3 = *(undefined4 **)(iVar2 + 0xc), puVar3 == (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)0x0;
  }
  else if ((param_2 & 1) == 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  else if ((*(uint *)(iVar2 + 4) & 0x80) == 0) {
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
  }
  else {
    iVar2 = 0;
    if (0 < (int)param_3) {
      do {
        piVar1 = puVar3 + iVar2;
        iVar2 = iVar2 + 1;
        if (*piVar1 == 0) {
          return (undefined4 *)0x0;
        }
      } while (iVar2 < (int)param_3);
    }
    puVar3 = (undefined4 *)puVar3[iVar2];
  }
  return puVar3;
}


