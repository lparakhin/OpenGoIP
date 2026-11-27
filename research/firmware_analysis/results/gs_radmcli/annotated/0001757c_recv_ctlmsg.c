/* 0001757c recv_ctlmsg */

ssize_t recv_ctlmsg(int param_1,char *param_2)

{
  size_t sVar1;
  ssize_t local_1058;
  size_t sStack_1054;
  undefined1 *puStack_1050;
  ssize_t sStack_104c;
  uint uStack_1048;
  char cStack_1044;
  undefined1 auStack_1043 [4095];
  iovec local_44;
  msghdr mStack_3c;
  char *local_20;
  int local_1c;
  
  local_20 = param_2;
  local_1c = param_1;
  memset(&local_44,0,8);
  memset(&mStack_3c,0,0x1c);
  local_44.iov_base = &cStack_1044;
  local_44.iov_len = 0x1000;
  mStack_3c.msg_iov = &local_44;
  mStack_3c.msg_iovlen = 1;
  if (*(int *)(local_20 + 0x24) != 0) {
    sStack_1054 = *(int *)(local_20 + 0x24) * 4 + 0xc;
    puStack_1050 = (undefined1 *)((int)&local_1058 + -sStack_1054);
    mStack_3c.msg_control = (void *)((int)&local_1058 + -sStack_1054);
    mStack_3c.msg_flags = 0;
    mStack_3c.msg_controllen = sStack_1054;
  }
  sStack_104c = recvmsg(local_1c,&mStack_3c,0);
  uStack_1048 = sStack_104c;
  if (sStack_104c < 0) {
    logsyserr(0,DAT_00017860 /* recv_ctlmsg */,DAT_00017864 /* net.c */,0x1eb);
    local_1058 = -1;
  }
  else {
    strncpy(local_20,&cStack_1044,0x20);
    sVar1 = strlen(local_20);
    uStack_1048 = (uStack_1048 - sVar1) - 1;
    if (*(uint *)(local_20 + 0x2c) < uStack_1048) {
      uStack_1048 = *(uint *)(local_20 + 0x2c);
    }
    sVar1 = strlen(local_20);
    memcpy(*(void **)(local_20 + 0x28),auStack_1043 + sVar1,uStack_1048);
    *(uint *)(local_20 + 0x2c) = uStack_1048;
    if (mStack_3c.msg_controllen != 0) {
      memcpy(*(void **)(local_20 + 0x20),(undefined1 *)((int)mStack_3c.msg_control + 0xc),
             mStack_3c.msg_controllen - 0xc);
    }
    local_1058 = sStack_104c;
  }
  return local_1058;
}


