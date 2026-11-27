/* 00050280 FUN_00050280 */

void FUN_00050280(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_000520dc(0,DAT_000502cc /* "app_atexit" */,DAT_000502d0 /* "app.c" */,0x17c,DAT_000502c8 /* "exiting ..." */,param_2);
  FUN_00052060();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


