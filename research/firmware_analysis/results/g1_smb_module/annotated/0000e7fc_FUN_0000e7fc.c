/* 0000e7fc FUN_0000e7fc */

int * FUN_0000e7fc(int param_1)

{
  char *__format;
  ulong __request;
  int *__s;
  int __fd;
  char acStack_30 [32];
  
  __s = (int *)malloc(0xc);
  if (__s == (int *)0x0) {
    FUN_000117ec(0,DAT_0000e8dc /* "uart_create" */,DAT_0000e8e0 /* "uart.c" */,0x34);
  }
  else {
    memset(__s,0,0xc);
    __format = DAT_0000e8e4 /* "/dev/ttyS%d" */;
    __s[1] = param_1;
    sprintf(acStack_30,__format,param_1);
    FUN_000116e0(0,DAT_0000e8dc /* "uart_create" */,DAT_0000e8e0 /* "uart.c" */,0x3b,DAT_0000e8e8 /* "open %s" */,acStack_30);
    __fd = open(acStack_30,DAT_0000e8ec);
    __request = DAT_0000e8f0;
    *__s = __fd;
    if (__fd < 0) {
      perror(DAT_0000e8f4 /* "open /dev/ttySx" */);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      ioctl(__fd,__request);
      FUN_0000e790(__s,DAT_0000e8f8);
      FUN_0000ed08(*__s,1,__s,DAT_0000e8fc);
    }
  }
  return __s;
}


