/* 0000ad74 FUN_0000ad74 */

undefined4 FUN_0000ad74(byte *param_1,char *param_2)

{
  byte bVar1;
  int __fd;
  int iVar2;
  FILE *__stream;
  ulong uVar3;
  char *__format;
  byte *__s1;
  char *local_38;
  char acStack_34 [32];
  
  snprintf(acStack_34,0x20,DAT_0000afa0 /* "/dev/vpdspctl%d" */,*param_1 - 0x30);
  __fd = open(acStack_34,1);
  if (__fd < 0) {
    fprintf((FILE *)*DAT_0000afa4,DAT_0000afa8 /* "open dsp %s: %m\n" */,acStack_34);
    return 0xffffffff;
  }
  __s1 = param_1 + 2;
  iVar2 = strncasecmp((char *)__s1,DAT_0000afac /* "CGC" */,3);
  if (iVar2 == 0) {
    local_38 = (char *)strtol(param_2,(char **)0x0,0);
    bVar1 = param_1[6];
    if ((bVar1 == 0x44 || bVar1 == 0) || (bVar1 == 100)) {
      local_38 = (char *)((uint)local_38 & 0xff);
    }
    else {
      if (bVar1 != 0x65 && bVar1 != 0x45) {
LAB_0000af38:
        __stream = (FILE *)*DAT_0000afa4;
        __format = DAT_0000afc4 /* "invalid gain control value: %s\n" */;
        goto LAB_0000af78;
      }
      local_38 = (char *)((uint)local_38 & 0xff | 0x100);
    }
    iVar2 = ioctl(__fd,DAT_0000afb0,&local_38);
    if (-1 < iVar2) {
LAB_0000af8c:
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_0000afa4;
    __format = DAT_0000afb4 /* "cannot set calibration gain control: %.02x: %m\n" */;
    param_2 = local_38;
  }
  else {
    iVar2 = strncasecmp((char *)__s1,DAT_0000afb8 /* "AFEGC" */,5);
    if (iVar2 == 0) {
      local_38 = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[8];
      uVar3 = DAT_0000afbc;
      if ((bVar1 == 0x45 || bVar1 == 0) || (bVar1 == 0x65)) {
        local_38 = (char *)((uint)local_38 & 0xff | 0x100);
      }
      else {
        if (bVar1 != 100 && bVar1 != 0x44) goto LAB_0000af38;
        local_38 = (char *)((uint)local_38 & 0xff);
      }
    }
    else {
      iVar2 = strncasecmp((char *)__s1,DAT_0000afc0 /* "VGC" */,3);
      if (iVar2 != 0) goto LAB_0000af8c;
      local_38 = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[6];
      uVar3 = DAT_0000afc8;
      if ((bVar1 == 0x44 || bVar1 == 0) || (bVar1 == 100)) {
        local_38 = (char *)((uint)local_38 & 0xff);
      }
      else {
        if (bVar1 != 0x65 && bVar1 != 0x45) goto LAB_0000af38;
        local_38 = (char *)((uint)local_38 & 0xff | 0x100);
      }
    }
    iVar2 = ioctl(__fd,uVar3,&local_38);
    if (-1 < iVar2) goto LAB_0000af8c;
    __stream = (FILE *)*DAT_0000afa4;
    __format = DAT_0000afcc /* "cannot set gain control: %.02x: %m\n" */;
    param_2 = local_38;
  }
LAB_0000af78:
  fprintf(__stream,__format,param_2);
  close(__fd);
  return 0xffffffff;
}


