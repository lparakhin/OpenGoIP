/* 0001fcbc FUN_0001fcbc */

void FUN_0001fcbc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_0001fd44;
  puVar2 = DAT_0001fd40;
  fputs(DAT_0001fd48 /* "Logged Call Stack\n" */,(FILE *)*DAT_0001fd40);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_0001fd4c + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_0001e92c(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_0001fd50 /* "???" */;
    }
    fprintf((FILE *)*puVar2,DAT_0001fd54 /* "\t%d: %s[%p]\n" */,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


