/* 00014e7c uart_create */

int * uart_create(int param_1)

{
  char *__format;
  ulong __request;
  int *__s;
  int __fd;
  char acStack_30 [32];
  
  __s = (int *)malloc(0xc);
  if (__s == (int *)0x0) {
    logsyserr(0,DAT_00014f5c /* uart_create */,DAT_00014f60 /* uart.c */,0x33);
  }
  else {
    memset(__s,0,0xc);
    __format = DAT_00014f64 /* /dev/ttyS%d */;
    __s[1] = param_1;
    sprintf(acStack_30,__format,param_1);
    dlog(0,DAT_00014f5c /* uart_create */,DAT_00014f60 /* uart.c */,0x3a,DAT_00014f68 /* open %s */,acStack_30);
    __fd = open(acStack_30,DAT_00014f6c);
    __request = DAT_00014f70;
    *__s = __fd;
    if (__fd < 0) {
      perror(DAT_00014f74 /* open /dev/ttySx */);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      ioctl(__fd,__request);
      set_uart_bps(__s,DAT_00014f78);
      register_sock(*__s,1,__s,DAT_00014f7c);
    }
  }
  return __s;
}


