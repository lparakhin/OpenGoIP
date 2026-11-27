/* 0000eb5c FUN_0000eb5c */

void FUN_0000eb5c(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_000105b8(0,DAT_0000eba8 /* "app_atexit" */,DAT_0000ebac /* "app.c" */,DAT_0000ebb0,DAT_0000eba4 /* "exiting ..." */,param_2);
  FUN_0001053c();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


