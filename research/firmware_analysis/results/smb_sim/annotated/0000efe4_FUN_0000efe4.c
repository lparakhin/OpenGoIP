/* 0000efe4 FUN_0000efe4 */

void FUN_0000efe4(void)

{
  int __fd;
  int iVar1;
  
  FUN_000117f0(0,DAT_0000f038 /* "app_atexit" */,DAT_0000f03c /* "app.c" */,DAT_0000f040,DAT_0000f034 /* "exiting ..." */);
  FUN_00011688();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


