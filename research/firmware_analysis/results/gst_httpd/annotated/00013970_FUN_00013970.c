/* 00013970 FUN_00013970 */

undefined4 FUN_00013970(void)

{
  int __fd;
  FILE *__stream;
  ssize_t sVar1;
  int *piVar2;
  char *__format;
  undefined1 auStack_2010 [8196];
  
  __fd = open(DAT_00013a54 /* "/dev/mtdblock/5" */,2);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00013a58;
    __format = DAT_00013a5c /* "cannot open /dev/mtdblock/5: %m\n" */;
  }
  else {
    sVar1 = read(__fd,auStack_2010,0x2000);
    if (sVar1 < 1) {
      fprintf((FILE *)*DAT_00013a58,DAT_00013a60 /* "/dev/mtdblock/5 device error: %m\n" */);
      close(__fd);
      return 0xffffffff;
    }
    memset(auStack_2010,0,0x2000);
    lseek(__fd,0,0);
    do {
      sVar1 = write(__fd,auStack_2010,0x2000);
    } while (0 < sVar1);
    if ((sVar1 == 0) || (piVar2 = __errno_location(), *piVar2 == 0x1c)) {
      sync();
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_00013a58;
    __format = DAT_00013a64 /* "cannot zero out /dev/mtdblock/5: %m" */;
  }
  fprintf(__stream,__format);
  return 0xffffffff;
}


