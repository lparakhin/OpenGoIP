/* 00011b68 FUN_00011b68 */

void FUN_00011b68(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_00011bf0;
  puVar2 = DAT_00011bec;
  fputs(DAT_00011bf4 /* "Logged Call Stack\n" */,(FILE *)*DAT_00011bec);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_00011bf8 + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_000107d8(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_00011bfc /* "???" */;
    }
    fprintf((FILE *)*puVar2,DAT_00011c00 /* "\t%d: %s[%p]\n" */,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


