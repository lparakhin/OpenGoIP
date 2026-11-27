/* 0000f4f4 FUN_0000f4f4 */

uint FUN_0000f4f4(uint param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  timeval local_a4;
  fd_set local_9c;
  
  uVar1 = 0;
  local_a4.tv_sec = 3;
  local_a4.tv_usec = 0;
  do {
    local_9c.fds_bits[uVar1] = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  uVar1 = param_1 >> 5;
  local_9c.fds_bits[uVar1] = local_9c.fds_bits[uVar1] | 1 << (param_1 & 0x1f);
  iVar2 = select(param_1 + 1,&local_9c,(fd_set *)0x0,(fd_set *)0x0,&local_a4);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf((FILE *)*DAT_0000f5e4,DAT_0000f5e8 /* "%s:%s:%d %s \n" */,DAT_0000f5ec /* "protocol.c" */,DAT_0000f5f0 /* "_httpd_net_read" */,0x3d,pcVar4);
  }
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = local_9c.fds_bits[uVar1] >> (param_1 & 0x1f) & 1;
    if ((uVar1 != 0) && (uVar1 = read(param_1,param_2,param_3), (int)uVar1 < -1)) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


