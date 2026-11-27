/* 000115ac load_file */

ssize_t load_file(char *param_1,undefined4 *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int __fd;
  void *__buf;
  ssize_t sVar3;
  undefined4 uVar4;
  char acStack_54 [64];
  
  pcVar1 = strchr(param_1,0x2e);
  if ((pcVar1 == (char *)0x0) &&
     ((((param_3 != (char *)0x0 && (sVar2 = strlen(param_3), sVar2 != 0)) ||
       ((param_3 = (char *)getsyscfg(DAT_0001173c /* IVR_LANG */), param_3 != (char *)0x0 &&
        (sVar2 = strlen(param_3), sVar2 != 0)))) ||
      (param_3 = (char *)getsyscfg(DAT_00011740 /* LANG */), param_3 != (char *)0x0)))) {
    snprintf(acStack_54,0x40,DAT_00011744 /* %s.%s */,param_1,param_3);
  }
  __fd = open(acStack_54,0);
  if (__fd < 0) {
    snprintf(acStack_54,0x40,DAT_00011748 /* %s.au */,param_1);
    __fd = open(acStack_54,0);
    if (__fd < 0) {
      __debug_log(4,DAT_00011750 /* load_file */,DAT_00011754 /* audio.c */,0x49,DAT_0001174c /* file: %s failed! */,acStack_54);
      return -1;
    }
  }
  sVar2 = lseek(__fd,0,2);
  if ((int)sVar2 < 0) {
    uVar4 = 0x4f;
  }
  else {
    __buf = malloc(sVar2);
    if (__buf != (void *)0x0) {
      *param_2 = __buf;
      lseek(__fd,0,0);
      sVar3 = read(__fd,__buf,sVar2);
      close(__fd);
      return sVar3;
    }
    uVar4 = 0x53;
  }
  __debug_log(2,DAT_00011750 /* load_file */,DAT_00011754 /* audio.c */,uVar4,DAT_00011758 /* FAILED */);
  return -1;
}


