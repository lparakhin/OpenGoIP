/* 0003c1bc FUN_0003c1bc */

void FUN_0003c1bc(void)

{
  int __fd;
  int iVar1;
  
  FUN_0003e1e4(0,DAT_0003c210 /* "app_atexit" */,DAT_0003c214 /* "app.c" */,0x17c,DAT_0003c20c /* "exiting ..." */);
  FUN_0003e07c();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


