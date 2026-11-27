/* 0000bb3c FUN_0000bb3c */

void FUN_0000bb3c(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_0000cffc(0,DAT_0000bb88 /* "app_atexit" */,DAT_0000bb8c /* "app.c" */,DAT_0000bb90,DAT_0000bb84 /* "exiting ..." */,param_2);
  FUN_0000cf80();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


