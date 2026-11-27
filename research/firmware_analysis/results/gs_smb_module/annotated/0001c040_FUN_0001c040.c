/* 0001c040 FUN_0001c040 */

int FUN_0001c040(char *param_1)

{
  int __fd;
  FILE *__stream;
  int *piVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;
  sockaddr local_90 [7];
  
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)_reent_stderr();
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf(__stream,DAT_0001c0e8 /* unix_bind(): %s\n */,pcVar2);
  }
  else {
    memset(local_90,0,0x70);
    local_90[0].sa_family._0_1_ = 1;
    local_90[0].sa_family._1_1_ = 0;
    if (*param_1 == '\0') {
      __n = strlen(param_1 + 1);
      memcpy(local_90[0].sa_data + 1,param_1 + 1,__n);
    }
    else {
      unlink(param_1);
      strncpy(local_90[0].sa_data,param_1,0x6b);
    }
    iVar3 = bind(__fd,local_90,0x70);
    if (iVar3 == 0) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}


