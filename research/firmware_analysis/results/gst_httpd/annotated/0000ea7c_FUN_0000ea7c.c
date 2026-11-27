/* 0000ea7c FUN_0000ea7c */

uint FUN_0000ea7c(uint param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char **ppcVar4;
  FILE *__stream;
  char *local_ac;
  fd_set local_a8;
  timeval local_28;
  
  local_28.tv_sec = 3;
  local_28.tv_usec = 0;
  ppcVar4 = &local_ac;
  do {
    ppcVar4 = ppcVar4 + 1;
    *ppcVar4 = (char *)0x0;
  } while (ppcVar4 != (char **)(local_a8.fds_bits + 0x1f));
  uVar3 = param_1 >> 5;
  local_a8.fds_bits[uVar3] = local_a8.fds_bits[uVar3] | 1 << (param_1 & 0x1f);
  iVar1 = select(param_1 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_28);
  if (iVar1 < 0) {
    __stream = (FILE *)*DAT_0000eb6c;
    piVar2 = __errno_location();
    local_ac = strerror(*piVar2);
    fprintf(__stream,DAT_0000eb70 /* "%s:%s:%d %s \n" */,DAT_0000eb74 /* "protocol.c" */,DAT_0000eb78 /* "_httpd_net_read" */,0x3d);
  }
  else if (iVar1 == 0) {
    return 0;
  }
  uVar3 = local_a8.fds_bits[uVar3] >> (param_1 & 0x1f) & 1;
  if (uVar3 != 0) {
    uVar3 = read(param_1,param_2,param_3);
    uVar3 = uVar3 | (int)uVar3 >> 0x1f;
  }
  return uVar3;
}


