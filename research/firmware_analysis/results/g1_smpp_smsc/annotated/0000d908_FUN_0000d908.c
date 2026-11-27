/* 0000d908 FUN_0000d908 */

void FUN_0000d908(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_0000d990;
  puVar2 = DAT_0000d98c;
  fputs(DAT_0000d994 /* "Logged Call Stack\n" */,(FILE *)*DAT_0000d98c);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_0000d998 + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_0000ccb8(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_0000d99c /* "???" */;
    }
    fprintf((FILE *)*puVar2,DAT_0000d9a0 /* "\t%d: %s[%p]\n" */,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


