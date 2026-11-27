/* 0001b794 open_fpga_uart */

undefined4 open_fpga_uart(int param_1,int param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_34;
  char acStack_30 [32];
  
  __s = (char *)getsyscfg(DAT_0001b890 /* SBPS */);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
    *DAT_0001b894 = iVar2;
  }
  if (*DAT_0001b894 == 0x480) {
    *DAT_0001b894 = DAT_0001b898;
    local_34 = 0x1b;
  }
  else if (*DAT_0001b894 == 0x900) {
    *DAT_0001b894 = 0x38400;
    local_34 = 0xd;
  }
  else {
    *DAT_0001b894 = (int)&DAT_00009600;
    local_34 = 0x51;
  }
  sprintf(acStack_30,DAT_0001b89c /* /dev/tty%d */,param_2 + 1);
  iVar2 = open(acStack_30,2);
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 < 0) {
    perror(DAT_0001b8a0 /* open /dev/ttyx */);
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x8a8) = 1;
    iVar2 = ioctl(iVar2,100,&local_34);
    if (iVar2 < 0) {
      __debug_log(1,DAT_0001b8a8 /* open_fpga_uart */,DAT_0001b8ac /* console.c */,0xb0,DAT_0001b8a4 /* SYS ERROR: %m */);
    }
    uVar3 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar3;
}


