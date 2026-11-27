/* 0000a4a8 FUN_0000a4a8 */

undefined4 FUN_0000a4a8(byte *param_1,char *param_2)

{
  byte bVar1;
  int __fd;
  int iVar2;
  FILE *__stream;
  char *__format;
  ulong uVar3;
  byte *__s1;
  char acStack_3c [32];
  char *local_1c [2];
  
  snprintf(acStack_3c,0x20,DAT_0000a6c0 /* "/dev/vpdspctl%d" */,*param_1 - 0x30);
  __fd = open(acStack_3c,1);
  if (__fd < 0) {
    fprintf((FILE *)*DAT_0000a6c4,DAT_0000a6c8 /* "open dsp %s: %m\n" */,acStack_3c);
    return 0xffffffff;
  }
  __s1 = param_1 + 2;
  iVar2 = strncasecmp((char *)__s1,DAT_0000a6cc /* "CGC" */,3);
  if (iVar2 == 0) {
    local_1c[0] = (char *)strtol(param_2,(char **)0x0,0);
    bVar1 = param_1[6];
    if ((bVar1 == 0 || bVar1 == 0x44) || (bVar1 == 100)) {
      local_1c[0] = (char *)((uint)local_1c[0] & 0xff);
    }
    else {
      if (bVar1 != 0x45 && bVar1 != 0x65) {
LAB_0000a580:
        __stream = (FILE *)*DAT_0000a6c4;
        __format = DAT_0000a6d4 /* "invalid gain control value: %s\n" */;
        goto LAB_0000a590;
      }
      local_1c[0] = (char *)((uint)local_1c[0] & 0xff | 0x100);
    }
    iVar2 = ioctl(__fd,DAT_0000a6d0,local_1c);
    if (-1 < iVar2) {
LAB_0000a6ac:
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_0000a6c4;
    __format = DAT_0000a6d8 /* "cannot set calibration gain control: %.02x: %m\n" */;
    param_2 = local_1c[0];
  }
  else {
    iVar2 = strncasecmp((char *)__s1,DAT_0000a6dc /* "AFEGC" */,5);
    if (iVar2 == 0) {
      local_1c[0] = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[8];
      uVar3 = DAT_0000a6e0;
      if ((bVar1 == 0 || bVar1 == 0x45) || (bVar1 == 0x65)) {
        local_1c[0] = (char *)((uint)local_1c[0] & 0xff | 0x100);
      }
      else {
        if (bVar1 != 0x44 && bVar1 != 100) goto LAB_0000a580;
        local_1c[0] = (char *)((uint)local_1c[0] & 0xff);
      }
    }
    else {
      iVar2 = strncasecmp((char *)__s1,DAT_0000a6e4 /* "VGC" */,3);
      if (iVar2 != 0) goto LAB_0000a6ac;
      local_1c[0] = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[6];
      uVar3 = DAT_0000a6e8;
      if ((bVar1 == 0 || bVar1 == 0x44) || (bVar1 == 100)) {
        local_1c[0] = (char *)((uint)local_1c[0] & 0xff);
      }
      else {
        if (bVar1 != 0x45 && bVar1 != 0x65) goto LAB_0000a580;
        local_1c[0] = (char *)((uint)local_1c[0] & 0xff | 0x100);
      }
    }
    iVar2 = ioctl(__fd,uVar3,local_1c);
    if (-1 < iVar2) goto LAB_0000a6ac;
    __stream = (FILE *)*DAT_0000a6c4;
    __format = DAT_0000a6ec /* "cannot set gain control: %.02x: %m\n" */;
    param_2 = local_1c[0];
  }
LAB_0000a590:
  fprintf(__stream,__format,param_2);
  close(__fd);
  return 0xffffffff;
}


