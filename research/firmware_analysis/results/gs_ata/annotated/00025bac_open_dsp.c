/* 00025bac open_dsp */

int open_dsp(char *param_1)

{
  int __fd;
  FILE *pFVar1;
  int iVar2;
  
  __fd = open(param_1,0);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    fprintf(pFVar1,DAT_00025c24 /* cannot open device %s: %m\n */,param_1);
  }
  else {
    iVar2 = ioctl(__fd,DAT_00025c20);
    if (-1 < iVar2) {
      return __fd;
    }
    pFVar1 = (FILE *)_reent_stderr(iVar2);
    fprintf(pFVar1,DAT_00025c2c /* cannot set codec: %m\n */);
    close(__fd);
  }
  return -1;
}


