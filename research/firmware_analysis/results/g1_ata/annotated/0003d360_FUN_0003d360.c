/* 0003d360 FUN_0003d360 */

int FUN_0003d360(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_0003d89c();
  if (iVar1 != -1) {
    __file = (char *)FUN_0003d3e0();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_0003d3dc,DAT_0003d3d8 /* " couldn't open \"%s\"\n" */);
        iVar1 = -1;
      }
      else {
        FUN_0003d45c(iVar1,DAT_0003d3d8 /* " couldn't open \"%s\"\n" */,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


