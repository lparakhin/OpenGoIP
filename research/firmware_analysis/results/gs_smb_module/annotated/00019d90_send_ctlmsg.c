/* 00019d90 send_ctlmsg */

ssize_t send_ctlmsg(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 *puVar7;
  iovec local_4c;
  undefined4 local_44 [2];
  msghdr mStack_3c;
  
  memset(&mStack_3c,0,0x1c);
  memset(&local_4c,0,0x10);
  local_4c.iov_base = param_2;
  local_4c.iov_len = strlen(param_2);
  local_4c.iov_len = local_4c.iov_len + 1;
  mStack_3c.msg_iovlen = 2;
  local_44[0] = *(undefined4 *)(param_2 + 0x28);
  local_44[1] = *(undefined4 *)(param_2 + 0x2c);
  iVar4 = *(int *)(param_2 + 0x24);
  mStack_3c.msg_iov = &local_4c;
  if (iVar4 != 0) {
    sVar5 = iVar4 * 4 + 0xc;
    iVar1 = -sVar5;
    *(size_t *)((int)&local_4c + iVar1) = sVar5;
    uVar2 = 0;
    *(undefined4 *)((int)local_44 + iVar1 + -4) = 1;
    *(undefined4 *)((int)local_44 + iVar1) = 1;
    puVar7 = (undefined4 *)((int)local_44 + iVar1 + 4);
    mStack_3c.msg_control = (undefined1 *)((int)local_44 + iVar1 + -8);
    mStack_3c.msg_controllen = sVar5;
    if (iVar4 != 0) {
      do {
        iVar4 = uVar2 * 4;
        uVar6 = *(uint *)(param_2 + 0x24);
        uVar2 = uVar2 + 1;
        *puVar7 = *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar4);
        puVar7 = puVar7 + 1;
        mStack_3c.msg_control = (undefined1 *)((int)local_44 + iVar1 + -8);
      } while (uVar2 < uVar6);
    }
  }
  sVar3 = sendmsg(param_1,&mStack_3c,0);
  if (sVar3 < 0) {
    logsyserr(0,DAT_00019e98 /* send_ctlmsg */,DAT_00019e9c /* net.c */,0x1c8);
    sVar3 = -1;
  }
  return sVar3;
}


