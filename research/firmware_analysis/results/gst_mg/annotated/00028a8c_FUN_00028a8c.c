/* 00028a8c FUN_00028a8c */

uint FUN_00028a8c(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t sStack_50;
  msghdr local_4c;
  iovec local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar5 = 0;
  local_4c.msg_iov = (iovec *)0x0;
  local_4c.msg_iovlen = 0;
  local_4c.msg_control = (undefined1 *)0x0;
  local_4c.msg_controllen = 0;
  local_28 = 0;
  local_4c.msg_flags = 0;
  local_24 = 0;
  local_4c.msg_name = (void *)0x0;
  local_4c.msg_namelen = 0;
  local_30.iov_len = 0;
  local_30.iov_base = param_2;
  local_30.iov_len = strlen(param_2);
  local_24 = *(undefined4 *)(param_2 + 0x2c);
  iVar4 = *(int *)(param_2 + 0x24);
  local_28 = *(undefined4 *)(param_2 + 0x28);
  local_30.iov_len = local_30.iov_len + 1;
  local_4c.msg_iovlen = 2;
  local_4c.msg_iov = &local_30;
  if (iVar4 != 0) {
    sVar1 = (iVar4 + 3) * 4;
    iVar2 = -(sVar1 + 0xe & 0xfffffff8);
    *(size_t *)((int)&sStack_50 + iVar2) = sVar1;
    *(undefined4 *)((int)&local_4c + iVar2) = 1;
    *(undefined4 *)((int)&local_4c + iVar2 + 4) = 1;
    local_4c.msg_control = (undefined1 *)((int)&sStack_50 + iVar2);
    local_4c.msg_controllen = sVar1;
    if (iVar4 != 0) {
      puVar3 = (undefined4 *)((int)&local_4c + iVar2 + 8);
      do {
        uVar6 = *(uint *)(param_2 + 0x24);
        iVar4 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *puVar3 = *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar4);
        puVar3 = puVar3 + 1;
        local_4c.msg_control = (undefined1 *)((int)&sStack_50 + iVar2);
      } while (uVar5 < uVar6);
    }
  }
  uVar5 = sendmsg(param_1,&local_4c,0);
  return uVar5 | (int)uVar5 >> 0x1f;
}


