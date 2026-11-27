/* 000164b8 _httpd_net_read */

ssize_t _httpd_net_read(uint param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  FILE *__stream;
  int *piVar3;
  char *pcVar4;
  ssize_t sVar5;
  timeval local_b4;
  fd_set fStack_ac;
  
  local_b4.tv_sec = 3;
  local_b4.tv_usec = 0;
  memset(&fStack_ac,0,0x80);
  uVar1 = param_1 >> 5;
  fStack_ac.fds_bits[uVar1] = fStack_ac.fds_bits[uVar1] | 1 << (param_1 & 0x1f);
  iVar2 = select(param_1 + 1,&fStack_ac,(fd_set *)0x0,(fd_set *)0x0,&local_b4);
  if (iVar2 < 0) {
    __stream = (FILE *)_reent_stderr();
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf(__stream,DAT_0001657c /* %s:%s:%d %s \n */,DAT_00016580 /* protocol.c */,DAT_00016584 /* _httpd_net_read */,0x3c,pcVar4);
  }
  if (iVar2 == 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = 0;
    if ((((uint)fStack_ac.fds_bits[uVar1] >> (param_1 & 0x1f) & 1) != 0) &&
       (sVar5 = read(param_1,param_2,param_3), sVar5 < 0)) {
      sVar5 = -1;
    }
  }
  return sVar5;
}


