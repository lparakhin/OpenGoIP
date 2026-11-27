/* 0001b8b8 open_standard_uart */

undefined4 open_standard_uart(int param_1,int param_2)

{
  ulong __request;
  int __fd;
  undefined4 uVar1;
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_0001b928 /* /dev/ttyS%d */,param_2 + 1);
  __fd = open(acStack_2c,DAT_0001b92c);
  __request = DAT_0001b930;
  *(int *)(param_1 + 0xc) = __fd;
  if (__fd < 0) {
    perror(DAT_0001b934 /* open /dev/ttySx */);
    uVar1 = 0xffffffff;
  }
  else {
    ioctl(__fd,__request);
    uVar1 = get_bps();
    set_tty_bps(param_1,uVar1);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}


