/* 0000ac84 FUN_0000ac84 */

void FUN_0000ac84(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_0000cae0(0,DAT_0000acd0 /* "app_atexit" */,DAT_0000acd4 /* "app.c" */,0x17c,DAT_0000accc /* "exiting ..." */,param_2);
  FUN_0000ca64();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


