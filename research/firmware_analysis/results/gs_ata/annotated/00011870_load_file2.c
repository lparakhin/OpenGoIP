/* 00011870 load_file2 */

ssize_t load_file2(char *param_1,void *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int __fd;
  ssize_t sVar3;
  char acStack_54 [64];
  
  pcVar1 = strchr(param_1,0x2e);
  if ((pcVar1 == (char *)0x0) &&
     ((((param_3 != (char *)0x0 && (sVar2 = strlen(param_3), sVar2 != 0)) ||
       ((param_3 = (char *)getsyscfg(DAT_000119dc /* IVR_LANG */), param_3 != (char *)0x0 &&
        (sVar2 = strlen(param_3), sVar2 != 0)))) ||
      (param_3 = (char *)getsyscfg(DAT_000119e0 /* LANG */), param_3 != (char *)0x0)))) {
    snprintf(acStack_54,0x40,DAT_000119e4 /* %s.%s */,param_1,param_3);
  }
  __fd = open(acStack_54,0);
  if (__fd < 0) {
    snprintf(acStack_54,0x40,DAT_000119e8 /* %s.au */,param_1);
    __fd = open(acStack_54,0);
    if (__fd < 0) {
      __debug_log(4,DAT_000119f0 /* load_file2 */,DAT_000119f4 /* audio.c */,0x99,DAT_000119ec /* file: %s failed! */,acStack_54);
      return -1;
    }
  }
  sVar2 = lseek(__fd,0,2);
  if ((int)sVar2 < 0) {
    __debug_log(2,DAT_000119f0 /* load_file2 */,DAT_000119f4 /* audio.c */,0x9f,DAT_000119f8 /* FAILED */);
    return -1;
  }
  lseek(__fd,0,0);
  sVar3 = read(__fd,param_2,sVar2);
  close(__fd);
  return sVar3;
}


