/* 00015854 FUN_00015854 */

int FUN_00015854(void)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000158c0,DAT_000158bc /* "%%save" */);
  iVar1 = FUN_00015438(DAT_000158c0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000158c4 /* "write failed!\n" */,(FILE *)*DAT_000158c8);
    return -1;
  }
  FUN_000154fc(DAT_000158c0,0x200);
  iVar1 = strncmp(DAT_000158c0,DAT_000158cc /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


