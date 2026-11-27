/* 00023918 gsm_debug_set */

void gsm_debug_set(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = DAT_000239c4;
  if (param_1 == 0) {
    if (*DAT_000239c4 < 1) {
      return;
    }
    iVar2 = 0;
    piVar3 = DAT_000239c8;
    do {
      if (*piVar3 != 0) {
        *(undefined1 *)(*piVar3 + 0x595) = 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar2 < *piVar1);
    return;
  }
  if (param_1 <= *DAT_000239c4) {
    iVar2 = *(int *)(DAT_000239cc + param_1 * 8 + -4);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x595) = 1;
    }
    return;
  }
  iVar2 = 0;
  piVar3 = DAT_000239c8;
  if (*DAT_000239c4 < 1) {
    return;
  }
  do {
    if (*piVar3 != 0) {
      *(undefined1 *)(*piVar3 + 0x595) = 1;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 2;
  } while (iVar2 < *piVar1);
  return;
}


