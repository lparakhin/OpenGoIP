/* 00020e50 FUN_00020e50 */

undefined4 FUN_00020e50(void)

{
  char *__file;
  int __fd;
  undefined4 uVar1;
  
  __file = (char *)FUN_00020ec0();
  uVar1 = 0xffffffff;
  if (__file != (char *)0x0) {
    __fd = open(__file,0);
    if (__fd == -1) {
      fprintf((FILE *)*DAT_00020ebc,DAT_00020eb8 /* " couldn't open \"%s\"\n" */,__file);
      uVar1 = 0xffffffff;
    }
    else {
      FUN_00020f3c();
      free(__file);
      close(__fd);
      uVar1 = 0;
    }
  }
  return uVar1;
}


