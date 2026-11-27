/* 0000fa94 FUN_0000fa94 */

ssize_t FUN_0000fa94(char *param_1,size_t param_2)

{
  __pid_t _Var1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  int iVar4;
  ssize_t sVar5;
  FILE *__stream;
  sockaddr local_b0 [7];
  char local_40;
  char acStack_3f [35];
  
  if (-1 < *DAT_0000fc08) goto LAB_0000fbc0;
  memset(&local_40,0,0x1e);
  _Var1 = getpid();
  sprintf(acStack_3f,DAT_0000fc0c /* ".syscfg-client-%d" */,_Var1);
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_0000fc10;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(__stream,DAT_0000fc14 /* "unix_bind(): %s\n" */,pcVar3);
LAB_0000fb9c:
    __fd = -1;
  }
  else {
    memset(local_b0,0,0x6e);
    local_b0[0].sa_family = 1;
    if (local_40 == '\0') {
      __n = strlen(acStack_3f);
      memcpy(local_b0[0].sa_data + 1,acStack_3f,__n);
    }
    else {
      unlink(&local_40);
      strncpy(local_b0[0].sa_data,&local_40,0x6b);
    }
    iVar4 = bind(__fd,local_b0,0x6e);
    if (iVar4 != 0) {
      close(__fd);
      goto LAB_0000fb9c;
    }
  }
  *DAT_0000fc08 = __fd;
  if (__fd == -1) {
    unlink(param_1);
    return -1;
  }
LAB_0000fbc0:
  piVar2 = DAT_0000fc08;
  sVar5 = sendto(*DAT_0000fc08,param_1,param_2,0x100,DAT_0000fc18,0x6e);
  if (sVar5 < 1) {
    close(*piVar2);
    sVar5 = -1;
    *piVar2 = -1;
  }
  return sVar5;
}


