/* 000138ac FUN_000138ac */

undefined4 FUN_000138ac(int param_1,int param_2)

{
  char *__nptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  char acStack_2c [32];
  
  __nptr = (char *)FUN_00040e80(DAT_00013994 /* "SBPS" */);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    *DAT_00013998 = iVar1;
  }
  if (*DAT_00013998 == 0x480) {
    *DAT_00013998 = DAT_0001399c;
    local_30 = 0x1b;
  }
  else if (*DAT_00013998 == 0x900) {
    *DAT_00013998 = 0x38400;
    local_30 = 0xd;
  }
  else {
    *DAT_00013998 = 0x9600;
    local_30 = 0x51;
  }
  sprintf(acStack_2c,DAT_000139a0 /* "/dev/tty%d" */,param_2 + 1);
  iVar1 = open(acStack_2c,2);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 < 0) {
    perror(DAT_000139a4 /* "open /dev/ttyx" */);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x8a4) = 1;
    iVar1 = ioctl(iVar1,100,&local_30);
    if (iVar1 < 0) {
      FUN_0003e2f0(0,DAT_000139a8 /* "open_fpga_uart" */,DAT_000139ac /* "console.c" */,0xb8);
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  return uVar2;
}


