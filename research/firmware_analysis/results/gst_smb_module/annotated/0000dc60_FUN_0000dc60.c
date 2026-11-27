/* 0000dc60 FUN_0000dc60 */

void FUN_0000dc60(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = DAT_0000dcbc;
  piVar4 = DAT_0000dcb8;
  for (iVar3 = 1; iVar3 < *piVar1; iVar3 = iVar3 + 1) {
    iVar2 = *piVar4;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 1)) {
      FUN_0000f144(*(undefined4 *)(iVar2 + 4),iVar2,DAT_0000dcc0);
      close(*(int *)(*piVar4 + 4));
    }
    piVar4 = piVar4 + 1;
  }
  return;
}


