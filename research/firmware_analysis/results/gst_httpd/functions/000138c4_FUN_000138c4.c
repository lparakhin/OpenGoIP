/* 000138c4 FUN_000138c4 */

undefined4 FUN_000138c4(void)

{
  int iVar1;
  ssize_t sVar2;
  
  iVar1 = open(DAT_00013950,DAT_00013954);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00013958,0x11);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001395c,DAT_00013960);
    }
    close(iVar1);
  }
  iVar1 = open(DAT_00013964,DAT_00013954);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00013968,0xd);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001395c,DAT_0001396c);
    }
    close(iVar1);
  }
  return 0;
}


