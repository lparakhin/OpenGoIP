/* 0000b61c FUN_0000b61c */

ssize_t FUN_0000b61c(char *param_1,void *param_2,char *param_3)

{
  char *pcVar1;
  int __fd;
  size_t __nbytes;
  ssize_t sVar2;
  char acStack_58 [68];
  
  pcVar1 = strchr(param_1,0x2e);
  if ((pcVar1 == (char *)0x0) &&
     ((((param_3 != (char *)0x0 && (*param_3 != '\0')) ||
       ((param_3 = (char *)FUN_00054aa0(DAT_0000b76c /* "IVR_LANG" */), param_3 != (char *)0x0 && (*param_3 != '\0'))
       )) || (param_3 = (char *)FUN_00054aa0(DAT_0000b770 /* "LANG" */), param_3 != (char *)0x0)))) {
    snprintf(acStack_58,0x40,DAT_0000b774 /* "%s.%s" */,param_1,param_3);
  }
  __fd = open(acStack_58,0);
  if (__fd < 0) {
    snprintf(acStack_58,0x40,DAT_0000b778 /* "%s.au" */,param_1);
    __fd = open(acStack_58,0);
    if (__fd < 0) {
      FUN_000520dc(0,DAT_0000b780 /* "load_file2" */,DAT_0000b784 /* "audio.c" */,0x9c,DAT_0000b77c /* "file: %s failed!" */,acStack_58);
      return -1;
    }
  }
  __nbytes = lseek(__fd,0,2);
  if ((int)__nbytes < 0) {
    FUN_0005229c(0,DAT_0000b780 /* "load_file2" */,DAT_0000b784 /* "audio.c" */,0xa2);
    return -1;
  }
  lseek(__fd,0,0);
  sVar2 = read(__fd,param_2,__nbytes);
  close(__fd);
  return sVar2;
}


