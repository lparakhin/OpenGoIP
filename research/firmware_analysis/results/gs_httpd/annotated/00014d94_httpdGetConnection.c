/* 00014d94 httpdGetConnection */

undefined4 httpdGetConnection(int param_1,timeval *param_2)

{
  uint uVar1;
  char *__src;
  undefined4 uVar2;
  int iVar3;
  socklen_t local_b0;
  undefined1 auStack_ac [16];
  fd_set fStack_9c;
  
  memset(&fStack_9c,0,0x80);
  iVar3 = 0;
  uVar1 = *(uint *)(param_1 + 4) >> 5;
  fStack_9c.fds_bits[uVar1] = fStack_9c.fds_bits[uVar1] | 1 << (*(uint *)(param_1 + 4) & 0x1f);
  do {
    if (iVar3 != 0) break;
    iVar3 = select(*(int *)(param_1 + 4) + 1,&fStack_9c,(fd_set *)0x0,(fd_set *)0x0,param_2);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if (param_2 != (timeval *)0x0 && iVar3 == 0) {
      return 0;
    }
  } while (iVar3 < 1);
  memset((sockaddr *)auStack_ac,0,0x10);
  local_b0 = 0x10;
  iVar3 = accept(*(int *)(param_1 + 4),(sockaddr *)auStack_ac,&local_b0);
  *(int *)(param_1 + 8) = iVar3;
  __src = inet_ntoa((in_addr)auStack_ac._4_4_);
  if (__src == (char *)0x0) {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  else {
    strncpy((char *)(param_1 + 0x14),__src,0x11);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = *(int *)(param_1 + DAT_00014edc);
  *(undefined4 *)(param_1 + DAT_00014ee0) = 0;
  if ((iVar3 == 0) || (iVar3 = httpdCheckAcl(param_1,iVar3), iVar3 != 2)) {
    uVar2 = 1;
  }
  else {
    httpdEndRequest(param_1);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


