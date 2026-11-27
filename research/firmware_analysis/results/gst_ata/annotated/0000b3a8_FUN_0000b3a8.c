/* 0000b3a8 FUN_0000b3a8 */

ssize_t FUN_0000b3a8(char *param_1,undefined4 *param_2,char *param_3)

{
  char *pcVar1;
  int __fd;
  size_t __size;
  void *__buf;
  ssize_t sVar2;
  char acStack_58 [68];
  
  pcVar1 = strchr(param_1,0x2e);
  if ((pcVar1 == (char *)0x0) &&
     ((((param_3 != (char *)0x0 && (*param_3 != '\0')) ||
       ((param_3 = (char *)FUN_00054aa0(DAT_0000b514 /* "IVR_LANG" */), param_3 != (char *)0x0 && (*param_3 != '\0'))
       )) || (param_3 = (char *)FUN_00054aa0(DAT_0000b518 /* "LANG" */), param_3 != (char *)0x0)))) {
    snprintf(acStack_58,0x40,DAT_0000b51c /* "%s.%s" */,param_1,param_3);
  }
  __fd = open(acStack_58,0);
  if (__fd < 0) {
    snprintf(acStack_58,0x40,DAT_0000b520 /* "%s.au" */,param_1);
    __fd = open(acStack_58,0);
    if (__fd < 0) {
      FUN_000520dc(0,DAT_0000b528 /* "load_file" */,DAT_0000b52c /* "audio.c" */,0x4c,DAT_0000b524 /* "file: %s failed!" */,acStack_58);
      return -1;
    }
  }
  __size = lseek(__fd,0,2);
  if ((-1 < (int)__size) && (__buf = malloc(__size), __buf != (void *)0x0)) {
    *param_2 = __buf;
    lseek(__fd,0,0);
    sVar2 = read(__fd,__buf,__size);
    close(__fd);
    return sVar2;
  }
  FUN_0005229c(0);
  return -1;
}


