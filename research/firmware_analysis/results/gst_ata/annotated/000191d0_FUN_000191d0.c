/* 000191d0 FUN_000191d0 */

undefined4 FUN_000191d0(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char acStack_34 [4];
  char acStack_30 [28];
  undefined4 local_14;
  
  pcVar2 = (char *)FUN_00054aa0(DAT_00019224 /* "FPGA_UART" */);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (iVar3 = atoi(pcVar2), iVar3 == 0)) {
    sprintf(acStack_30,DAT_000191c0 /* "/dev/ttyS%d" */,param_2 + 1);
    iVar3 = open(acStack_30,DAT_000191c4);
    *(int *)(param_1 + 0xc) = iVar3;
    if (iVar3 < 0) {
      perror(DAT_000191c8 /* "open /dev/ttySx" */);
      uVar1 = 0xffffffff;
    }
    else {
      ioctl(iVar3,DAT_000191cc,0);
      uVar1 = FUN_00018f9c();
      FUN_00018f20(param_1,uVar1);
      uVar1 = *(undefined4 *)(param_1 + 0xc);
    }
    return uVar1;
  }
  pcVar2 = (char *)FUN_00054aa0(DAT_00019108 /* "SBPS" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = atoi(pcVar2);
    *DAT_0001910c = iVar3;
  }
  if (*DAT_0001910c == 0x480) {
    local_14 = 0x1b;
    iVar3 = DAT_00019110;
  }
  else {
    if (*DAT_0001910c != 0x900) {
      *DAT_0001910c = 0x9600;
      local_14 = 0x51;
      goto LAB_00019090;
    }
    local_14 = 0xd;
    iVar3 = 0x38400;
  }
  *DAT_0001910c = iVar3;
LAB_00019090:
  sprintf(acStack_34,DAT_00019114 /* "/dev/tty%d" */,param_2 + 1);
  iVar3 = open(acStack_34,2);
  *(int *)(param_1 + 0xc) = iVar3;
  if (iVar3 < 0) {
    perror(DAT_00019118 /* "open /dev/ttyx" */);
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x8ac) = 1;
    iVar3 = ioctl(iVar3,100,&local_14);
    if (iVar3 < 0) {
      FUN_000521e4(0,DAT_0001911c /* "open_fpga_uart" */,DAT_00019120 /* "console.c" */,0xc6);
    }
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}


