/* 0001e468 FUN_0001e468 */

int FUN_0001e468(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_0001e9a4();
  if (iVar1 != -1) {
    __file = (char *)FUN_0001e4e8();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_0001e4e4,DAT_0001e4e0 /* " couldn't open \"%s\"\n" */);
        iVar1 = -1;
      }
      else {
        FUN_0001e564(iVar1,DAT_0001e4e0 /* " couldn't open \"%s\"\n" */,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


