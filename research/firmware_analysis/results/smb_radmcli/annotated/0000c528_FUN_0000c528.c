/* 0000c528 FUN_0000c528 */

int FUN_0000c528(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_0000ca64();
  if (iVar1 != -1) {
    __file = (char *)FUN_0000c5a8();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_0000c5a4,DAT_0000c5a0 /* " couldn't open \"%s\"\n" */);
        iVar1 = -1;
      }
      else {
        FUN_0000c624(iVar1,DAT_0000c5a0 /* " couldn't open \"%s\"\n" */,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


