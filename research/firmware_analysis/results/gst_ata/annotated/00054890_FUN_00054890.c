/* 00054890 FUN_00054890 */

ssize_t FUN_00054890(char *param_1,size_t param_2)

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
  
  if (-1 < *DAT_00054a04) goto LAB_000549bc;
  memset(&local_40,0,0x1e);
  _Var1 = getpid();
  sprintf(acStack_3f,DAT_00054a08 /* ".syscfg-client-%d" */,_Var1);
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00054a0c;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(__stream,DAT_00054a10 /* "unix_bind(): %s\n" */,pcVar3);
LAB_00054998:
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
      goto LAB_00054998;
    }
  }
  *DAT_00054a04 = __fd;
  if (__fd == -1) {
    unlink(param_1);
    return -1;
  }
LAB_000549bc:
  piVar2 = DAT_00054a04;
  sVar5 = sendto(*DAT_00054a04,param_1,param_2,0x100,DAT_00054a14,0x6e);
  if (sVar5 < 1) {
    close(*piVar2);
    sVar5 = -1;
    *piVar2 = -1;
  }
  return sVar5;
}


