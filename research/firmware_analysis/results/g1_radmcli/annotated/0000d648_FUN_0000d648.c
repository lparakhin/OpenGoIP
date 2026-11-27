/* 0000d648 FUN_0000d648 */

void FUN_0000d648(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_0000d6d0;
  puVar2 = DAT_0000d6cc;
  fputs(DAT_0000d6d4 /* "Logged Call Stack\n" */,(FILE *)*DAT_0000d6cc);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_0000d6d8 + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_0000c9ec(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_0000d6dc /* "???" */;
    }
    fprintf((FILE *)*puVar2,DAT_0000d6e0 /* "\t%d: %s[%p]\n" */,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


