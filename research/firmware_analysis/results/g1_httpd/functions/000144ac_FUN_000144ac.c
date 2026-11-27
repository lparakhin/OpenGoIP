/* 000144ac FUN_000144ac */

undefined4 FUN_000144ac(void)

{
  int iVar1;
  ssize_t sVar2;
  
  iVar1 = open(DAT_0001453c,DAT_00014538);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00014540,0x11);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00014548,DAT_00014544);
    }
    close(iVar1);
  }
  iVar1 = open(DAT_0001454c,DAT_00014538);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00014550,0xd);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00014548,DAT_00014554);
    }
    close(iVar1);
  }
  return 0;
}


