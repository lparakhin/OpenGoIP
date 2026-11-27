/* 0003e55c FUN_0003e55c */

void FUN_0003e55c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_0003e5e4;
  puVar2 = DAT_0003e5e0;
  fputs(DAT_0003e5e8 /* "Logged Call Stack\n" */,(FILE *)*DAT_0003e5e0);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_0003e5ec + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_0003d824(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_0003e5f0 /* "???" */;
    }
    fprintf((FILE *)*puVar2,DAT_0003e5f4 /* "\t%d: %s[%p]\n" */,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


