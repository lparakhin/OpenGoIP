/* 0001436c FUN_0001436c */

undefined4 FUN_0001436c(void)

{
  int __fd;
  FILE *__stream;
  ssize_t sVar1;
  int *piVar2;
  char *__format;
  undefined1 auStack_200c [8192];
  
  __fd = open(DAT_00014448 /* "/dev/mtdblock/5" */,2);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_0001444c;
    __format = DAT_00014450 /* "cannot open /dev/mtdblock/5: %m\n" */;
  }
  else {
    sVar1 = read(__fd,auStack_200c,0x2000);
    if (sVar1 < 1) {
      fprintf((FILE *)*DAT_0001444c,DAT_00014454 /* "/dev/mtdblock/5 device error: %m\n" */);
      close(__fd);
      return 0xffffffff;
    }
    memset(auStack_200c,0,0x2000);
    lseek(__fd,0,0);
    do {
      sVar1 = write(__fd,auStack_200c,0x2000);
    } while (0 < sVar1);
    if ((-1 < sVar1) || (piVar2 = __errno_location(), *piVar2 == 0x1c)) {
      sync();
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_0001444c;
    __format = DAT_00014458 /* "cannot zero out /dev/mtdblock/5: %m" */;
  }
  fprintf(__stream,__format);
  return 0xffffffff;
}


