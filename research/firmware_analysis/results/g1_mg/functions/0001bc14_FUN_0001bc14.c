/* 0001bc14 FUN_0001bc14 */

ssize_t FUN_0001bc14(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  uint uVar5;
  size_t sVar6;
  undefined4 *puVar7;
  uint uVar8;
  iovec local_4c;
  void *local_44 [2];
  msghdr local_3c;
  
  local_3c.msg_name = (void *)0x0;
  local_3c.msg_namelen = 0;
  local_3c.msg_iov = (iovec *)0x0;
  local_3c.msg_iovlen = 0;
  local_3c.msg_control = (undefined1 *)0x0;
  local_3c.msg_controllen = 0;
  local_3c.msg_flags = 0;
  local_4c.iov_len = 0;
  local_44[0] = (void *)0x0;
  local_44[1] = (void *)0x0;
  local_4c.iov_base = param_2;
  local_4c.iov_len = strlen(param_2);
  uVar5 = *(uint *)(param_2 + 0x24);
  local_44[1] = *(void **)(param_2 + 0x2c);
  local_44[0] = *(void **)(param_2 + 0x28);
  local_4c.iov_len = local_4c.iov_len + 1;
  local_3c.msg_iov = &local_4c;
  local_3c.msg_iovlen = 2;
  if (uVar5 != 0) {
    iVar2 = -(uVar5 * 4 + 0xc);
    uVar8 = 0;
    sVar6 = uVar5 * 4 + 0xc;
    *(undefined4 *)((int)local_44 + iVar2) = 1;
    *(size_t *)((int)&local_4c + iVar2) = sVar6;
    *(undefined4 *)((int)local_44 + iVar2 + -4) = 1;
    local_3c.msg_control = (undefined1 *)((int)local_44 + iVar2 + -8);
    local_3c.msg_controllen = sVar6;
    if (uVar5 != 0) {
      iVar3 = *(int *)(param_2 + 0x20);
      puVar7 = (undefined4 *)((int)local_44 + iVar2 + 4);
      do {
        iVar1 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        *puVar7 = *(undefined4 *)(iVar3 + iVar1);
        puVar7 = puVar7 + 1;
        local_3c.msg_control = (undefined1 *)((int)local_44 + iVar2 + -8);
      } while (uVar8 < uVar5);
    }
  }
  sVar4 = sendmsg(param_1,&local_3c,0);
  if (sVar4 < -1) {
    sVar4 = -1;
  }
  return sVar4;
}


