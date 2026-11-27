/* 0000c6e4 FUN_0000c6e4 */

void FUN_0000c6e4(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_0000dba4(0,DAT_0000c730 /* "app_atexit" */,DAT_0000c734 /* "app.c" */,DAT_0000c738,DAT_0000c72c /* "exiting ..." */,param_2);
  FUN_0000db28();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


