/* 0001f210 FUN_0001f210 */

int FUN_0001f210(char *param_1)

{
  int __fd;
  size_t sVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  sockaddr local_88 [7];
  
  __fd = socket(1,2,0);
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf((FILE *)*DAT_0001f30c,DAT_0001f310 /* "unix_bind(): %s\n" */,pcVar4);
  }
  else {
    memset(local_88,0,0x70);
    local_88[0].sa_family._0_1_ = 1;
    local_88[0].sa_family._1_1_ = 0;
    if (*param_1 == '\0') {
      sVar1 = strlen(param_1 + 1);
      memcpy(local_88[0].sa_data + 1,param_1 + 1,sVar1);
    }
    else {
      unlink(param_1);
      strncpy(local_88[0].sa_data,param_1,0x6b);
    }
    sVar1 = strlen(local_88[0].sa_data);
    iVar2 = bind(__fd,local_88,sVar1 + 2);
    if (iVar2 == 0) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}


