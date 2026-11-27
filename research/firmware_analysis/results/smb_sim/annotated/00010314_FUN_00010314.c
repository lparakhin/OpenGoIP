/* 00010314 FUN_00010314 */

int FUN_00010314(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_00010850();
  if (iVar1 != -1) {
    __file = (char *)FUN_00010394();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_00010390,DAT_0001038c /* " couldn't open \"%s\"\n" */);
        iVar1 = -1;
      }
      else {
        FUN_00010410(iVar1,DAT_0001038c /* " couldn't open \"%s\"\n" */,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


