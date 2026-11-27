/* 00013c38 FUN_00013c38 */

ssize_t FUN_00013c38(void *param_1,size_t param_2)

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
  
  if (-1 < *DAT_00013dac) goto LAB_00013d64;
  memset(&local_40,0,0x1e);
  _Var1 = getpid();
  sprintf(acStack_3f,DAT_00013db0 /* ".syscfg-client-%d" */,_Var1);
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00013db4;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(__stream,DAT_00013db8 /* "unix_bind(): %s\n" */,pcVar3);
LAB_00013d40:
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
      goto LAB_00013d40;
    }
  }
  *DAT_00013dac = __fd;
  if (__fd == -1) {
    unlink(&local_40);
    return -1;
  }
LAB_00013d64:
  piVar2 = DAT_00013dac;
  sVar5 = sendto(*DAT_00013dac,param_1,param_2,0x100,DAT_00013dbc,0x6e);
  if (sVar5 < 1) {
    close(*piVar2);
    sVar5 = -1;
    *piVar2 = -1;
  }
  return sVar5;
}


