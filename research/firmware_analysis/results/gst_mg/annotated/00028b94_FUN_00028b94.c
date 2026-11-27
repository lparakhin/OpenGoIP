/* 00028b94 FUN_00028b94 */

ssize_t FUN_00028b94(int param_1,char *param_2)

{
  ssize_t sVar1;
  size_t sVar2;
  uint __n;
  undefined1 auStack_1040 [4];
  char acStack_103c [4096];
  msghdr local_3c;
  iovec local_20;
  
  local_3c.msg_control = (undefined1 *)0x0;
  local_3c.msg_controllen = 0;
  local_20.iov_len = 0x1000;
  local_3c.msg_iov = &local_20;
  local_3c.msg_name = (void *)0x0;
  local_3c.msg_namelen = 0;
  local_3c.msg_iovlen = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_3c.msg_controllen = (*(int *)(param_2 + 0x24) + 3) * 4;
    local_3c.msg_control = auStack_1040 + -(local_3c.msg_controllen + 0xe & 0xfffffff8);
  }
  local_3c.msg_flags = 0;
  local_20.iov_base = acStack_103c;
  sVar1 = recvmsg(param_1,&local_3c,0);
  if (sVar1 < 0) {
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
    if (local_3c.msg_controllen != 0) {
      memcpy(*(void **)(param_2 + 0x20),(undefined1 *)((int)local_3c.msg_control + 0xc),
             local_3c.msg_controllen - 0xc);
    }
  }
  return sVar1;
}


