/* 00013bf8 FUN_00013bf8 */

undefined4 FUN_00013bf8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int __fd;
  ssize_t sVar2;
  size_t __n;
  char *__file;
  undefined1 auStack_418 [1024];
  
  __file = (char *)*param_2;
  if (__file != (char *)0x0) {
    iVar1 = FUN_000136c0(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      fputs(DAT_00013ce0 /* "get boundary failed!\n" */,(FILE *)*DAT_00013cdc);
    }
    else {
      __fd = open(__file,DAT_00013ce4,0x1a4);
      if (__fd < 0) {
        fprintf((FILE *)*DAT_00013cdc,DAT_00013ce8 /* "cannot open/create file %s: %m\n" */,*param_2);
      }
      else {
        do {
          __n = FUN_000138b0(*(undefined4 *)(param_1 + 0x14),iVar1,auStack_418,0x400);
          if ((int)__n < 1) {
            close(__fd);
            if ((int)__n < 0) {
              return 0xffffffff;
            }
            return 0;
          }
          sVar2 = write(__fd,auStack_418,__n);
        } while (-1 < sVar2);
        fprintf((FILE *)*DAT_00013cdc,DAT_00013cec /* "write() error: %m\n" */);
      }
    }
  }
  return 0xffffffff;
}


