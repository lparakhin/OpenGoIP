/* 0000b384 FUN_0000b384 */

void FUN_0000b384(void)

{
  int __fd;
  int iVar1;
  
  FUN_0000d3ac(0,DAT_0000b3d8 /* "app_atexit" */,DAT_0000b3dc /* "app.c" */,0x17c,DAT_0000b3d4 /* "exiting ..." */);
  FUN_0000d244();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


