/* 0000e528 FUN_0000e528 */

int * FUN_0000e528(int param_1)

{
  char *__format;
  int *__s;
  int __fd;
  char acStack_30 [32];
  
  __s = (int *)malloc(0xc);
  if (__s == (int *)0x0) {
    FUN_000106c0(0,DAT_0000e604 /* "uart_create" */,DAT_0000e608 /* "uart.c" */,0x34);
  }
  else {
    memset(__s,0,0xc);
    __format = DAT_0000e60c /* "/dev/ttyS%d" */;
    __s[1] = param_1;
    sprintf(acStack_30,__format,param_1);
    FUN_000105b8(0,DAT_0000e604 /* "uart_create" */,DAT_0000e608 /* "uart.c" */,0x3b,DAT_0000e610 /* "open %s" */,acStack_30);
    __fd = open(acStack_30,DAT_0000e614);
    *__s = __fd;
    if (__fd < 0) {
      perror(DAT_0000e618 /* "open /dev/ttySx" */);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      ioctl(__fd,DAT_0000e61c,0);
      FUN_0000e4bc(__s,DAT_0000e620);
      FUN_0000f184(*__s,1,__s,DAT_0000e624);
    }
  }
  return __s;
}


