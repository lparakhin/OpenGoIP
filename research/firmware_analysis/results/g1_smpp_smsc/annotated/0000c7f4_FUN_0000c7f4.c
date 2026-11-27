/* 0000c7f4 FUN_0000c7f4 */

int FUN_0000c7f4(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_0000cd30();
  if (iVar1 != -1) {
    __file = (char *)FUN_0000c874();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_0000c870,DAT_0000c86c /* " couldn't open \"%s\"\n" */);
        iVar1 = -1;
      }
      else {
        FUN_0000c8f0(iVar1,DAT_0000c86c /* " couldn't open \"%s\"\n" */,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


