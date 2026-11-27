/* 00019ea4 recv_ctlmsg */

ssize_t recv_ctlmsg(int param_1,char *param_2)

{
  ssize_t sVar1;
  size_t sVar2;
  void *__dest;
  uint __n;
  iovec local_1048;
  char cStack_1040;
  undefined1 auStack_103f [4095];
  msghdr mStack_40;
  
  memset(&local_1048,0,8);
  memset(&mStack_40,0,0x1c);
  local_1048.iov_len = 0x1000;
  mStack_40.msg_iovlen = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    mStack_40.msg_controllen = *(int *)(param_2 + 0x24) * 4 + 0xc;
    mStack_40.msg_control = (void *)((int)&local_1048 - mStack_40.msg_controllen);
    mStack_40.msg_flags = 0;
  }
  local_1048.iov_base = &cStack_1040;
  mStack_40.msg_iov = &local_1048;
  sVar1 = recvmsg(param_1,&mStack_40,0);
  if (sVar1 < 0) {
    logsyserr(0,DAT_00019f7c /* recv_ctlmsg */,DAT_00019f80 /* net.c */,DAT_00019f84);
    sVar1 = -1;
  }
  else {
    strncpy(param_2,&cStack_1040,0x20);
    sVar2 = strlen(param_2);
    __n = (sVar1 + -1) - sVar2;
    __dest = *(void **)(param_2 + 0x28);
    if (*(uint *)(param_2 + 0x2c) <= __n) {
      __n = *(uint *)(param_2 + 0x2c);
    }
    sVar2 = strlen(param_2);
    memcpy(__dest,auStack_103f + sVar2,__n);
    *(uint *)(param_2 + 0x2c) = __n;
    if (mStack_40.msg_controllen != 0) {
      memcpy(*(void **)(param_2 + 0x20),(undefined1 *)((int)mStack_40.msg_control + 0xc),
             mStack_40.msg_controllen - 0xc);
    }
  }
  return sVar1;
}


