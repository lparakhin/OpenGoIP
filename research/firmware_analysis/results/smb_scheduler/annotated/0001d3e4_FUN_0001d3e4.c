/* 0001d3e4 FUN_0001d3e4 */

void FUN_0001d3e4(void)

{
  int __fd;
  int iVar1;
  
  FUN_0001f944(0,DAT_0001d438 /* "app_atexit" */,DAT_0001d43c /* "app.c" */,DAT_0001d440,DAT_0001d434 /* "exiting ..." */);
  FUN_0001f7dc();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


