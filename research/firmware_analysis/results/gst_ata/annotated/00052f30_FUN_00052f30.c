/* 00052f30 FUN_00052f30 */

ssize_t FUN_00052f30(int param_1,char *param_2)

{
  ssize_t sVar1;
  size_t sVar2;
  uint __n;
  undefined1 auStack_1040 [4];
  char acStack_103c [4096];
  msghdr mStack_3c;
  iovec local_20;
  
  memset(&mStack_3c,0,0x1c);
  local_20.iov_base = acStack_103c;
  local_20.iov_len = 0x1000;
  mStack_3c.msg_iov = &local_20;
  mStack_3c.msg_iovlen = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    mStack_3c.msg_controllen = (*(int *)(param_2 + 0x24) + 3) * 4;
    mStack_3c.msg_control = auStack_1040 + -(mStack_3c.msg_controllen + 0xe & 0xfffffff8);
    mStack_3c.msg_flags = 0;
  }
  sVar1 = recvmsg(param_1,&mStack_3c,0);
  if (sVar1 < 0) {
    FUN_000521e4(0,DAT_00053058 /* "recv_ctlmsg" */,DAT_0005305c /* "net.c" */,DAT_00053060);
    sVar1 = -1;
  }
  else {
    strncpy(param_2,acStack_103c,0x20);
    sVar2 = strlen(param_2);
    __n = ~sVar2 + sVar1;
    if (*(uint *)(param_2 + 0x2c) <= ~sVar2 + sVar1) {
      __n = *(uint *)(param_2 + 0x2c);
    }
    memcpy(*(void **)(param_2 + 0x28),acStack_103c + sVar2 + 1,__n);
    *(uint *)(param_2 + 0x2c) = __n;
    if (mStack_3c.msg_controllen != 0) {
      memcpy(*(void **)(param_2 + 0x20),(undefined1 *)((int)mStack_3c.msg_control + 0xc),
             mStack_3c.msg_controllen - 0xc);
    }
  }
  return sVar1;
}


