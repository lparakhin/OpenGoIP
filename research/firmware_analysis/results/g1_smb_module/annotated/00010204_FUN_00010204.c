/* 00010204 FUN_00010204 */

int FUN_00010204(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_00010740();
  if (iVar1 != -1) {
    __file = (char *)FUN_00010284();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_00010280,DAT_0001027c /* " couldn't open \"%s\"\n" */);
        iVar1 = -1;
      }
      else {
        FUN_00010300(iVar1,DAT_0001027c /* " couldn't open \"%s\"\n" */,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


