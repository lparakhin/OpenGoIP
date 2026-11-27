/* 00011c78 FUN_00011c78 */

void FUN_00011c78(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_00011cec;
  iVar3 = 0;
  if (0 < *DAT_00011cec) {
    do {
      iVar2 = FUN_0001ac10(iVar3);
      iVar3 = iVar3 + 1;
      if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x5c4) + 0x1a4) != 0)) {
        if (*DAT_00011cf0 != 0) {
          FUN_000102f0();
        }
        if (*DAT_00011cf4 != 0) {
          FUN_00010420(iVar2);
        }
      }
    } while (iVar3 < *piVar1);
    return;
  }
  return;
}


