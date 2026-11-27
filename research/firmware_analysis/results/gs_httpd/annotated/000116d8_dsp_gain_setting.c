/* 000116d8 dsp_gain_setting */

undefined4 dsp_gain_setting(byte *param_1,char *param_2)

{
  byte bVar1;
  int __fd;
  FILE *pFVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  char *__format;
  byte *__s1;
  char *local_44;
  char acStack_40 [32];
  
  snprintf(acStack_40,0x20,DAT_000118f8 /* /dev/vpdspctl%d */,*param_1 - 0x30);
  __fd = open(acStack_40,1);
  if (__fd < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_000118fc /* open dsp %s: %m\n */,acStack_40);
    return 0xffffffff;
  }
  __s1 = param_1 + 2;
  iVar3 = strncasecmp((char *)__s1,DAT_00011900 /* CGC */,3);
  if (iVar3 == 0) {
    local_44 = (char *)strtol(param_2,(char **)0x0,0);
    bVar1 = param_1[6];
    if ((bVar1 == 0x44 || bVar1 == 0) || (bVar1 == 100)) {
      local_44 = (char *)((uint)local_44 & 0xff);
LAB_000117ac:
      iVar3 = ioctl(__fd,DAT_00011908,&local_44);
      if (-1 < iVar3) goto LAB_00011924;
      pFVar2 = (FILE *)_reent_stderr();
      __format = DAT_0001190c /* cannot set calibration gain control: %.02x: %m\n */;
      param_2 = local_44;
    }
    else {
      if (bVar1 == 0x65 || bVar1 == 0x45) {
        local_44 = (char *)((uint)local_44 & 0x1ff | 0x100);
        goto LAB_000117ac;
      }
      pFVar2 = (FILE *)_reent_stderr();
      __format = DAT_00011904 /* invalid gain control value: %s\n */;
    }
LAB_000118e4:
    fprintf(pFVar2,__format,param_2);
    close(__fd);
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = strncasecmp((char *)__s1,DAT_00011910 /* AFEGC */,5);
    if (iVar3 == 0) {
      local_44 = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[8];
      uVar5 = DAT_00011914;
      if ((bVar1 == 0x45 || bVar1 == 0) || (bVar1 == 0x65)) {
        local_44 = (char *)((uint)local_44 & 0xff | 0x100);
      }
      else {
        if (bVar1 != 100 && bVar1 != 0x44) {
          pFVar2 = (FILE *)_reent_stderr();
          __format = DAT_00011904 /* invalid gain control value: %s\n */;
          goto LAB_000118e4;
        }
        local_44 = (char *)((uint)local_44 & 0xff);
      }
LAB_000118c8:
      iVar3 = ioctl(__fd,uVar5,&local_44);
      if (iVar3 < 0) {
        pFVar2 = (FILE *)_reent_stderr();
        __format = DAT_00011920 /* cannot set gain control: %.02x: %m\n */;
        param_2 = local_44;
        goto LAB_000118e4;
      }
    }
    else {
      iVar3 = strncasecmp((char *)__s1,DAT_00011918 /* VGC */,3);
      if (iVar3 == 0) {
        local_44 = (char *)strtol(param_2,(char **)0x0,0);
        bVar1 = param_1[6];
        uVar5 = DAT_0001191c;
        if ((bVar1 == 0x44 || bVar1 == 0) || (bVar1 == 100)) {
          local_44 = (char *)((uint)local_44 & 0xff);
        }
        else {
          if (bVar1 != 0x65 && bVar1 != 0x45) {
            pFVar2 = (FILE *)_reent_stderr();
            __format = DAT_00011904 /* invalid gain control value: %s\n */;
            goto LAB_000118e4;
          }
          local_44 = (char *)((uint)local_44 & 0xff | 0x100);
        }
        goto LAB_000118c8;
      }
    }
LAB_00011924:
    close(__fd);
    uVar4 = 0;
  }
  return uVar4;
}


