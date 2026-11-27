/* 0000e118 FUN_0000e118 */

ssize_t FUN_0000e118(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ssize_t sVar4;
  undefined4 *puVar5;
  uint uVar6;
  size_t sVar7;
  iovec local_4c;
  undefined4 local_44 [2];
  msghdr mStack_3c;
  
  memset(&mStack_3c,0,0x1c);
  memset(&local_4c,0,0x10);
  local_4c.iov_base = param_2;
  local_4c.iov_len = strlen(param_2);
  uVar6 = *(uint *)(param_2 + 0x24);
  local_44[0] = *(undefined4 *)(param_2 + 0x28);
  local_44[1] = *(undefined4 *)(param_2 + 0x2c);
  local_4c.iov_len = local_4c.iov_len + 1;
  mStack_3c.msg_iovlen = 2;
  mStack_3c.msg_iov = &local_4c;
  if (uVar6 != 0) {
    uVar3 = 0;
    iVar2 = -(uVar6 * 4 + 0xc);
    sVar7 = uVar6 * 4 + 0xc;
    *(undefined4 *)((int)local_44 + iVar2) = 1;
    *(size_t *)((int)&local_4c + iVar2) = sVar7;
    *(undefined4 *)((int)local_44 + iVar2 + -4) = 1;
    puVar5 = (undefined4 *)((int)local_44 + iVar2 + 4);
    mStack_3c.msg_control = (undefined1 *)((int)local_44 + iVar2 + -8);
    mStack_3c.msg_controllen = sVar7;
    if (uVar6 != 0) {
      do {
        iVar1 = uVar3 * 4;
        uVar3 = uVar3 + 1;
        *puVar5 = *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar1);
        puVar5 = puVar5 + 1;
        mStack_3c.msg_control = (undefined1 *)((int)local_44 + iVar2 + -8);
      } while (uVar3 < uVar6);
    }
  }
  sVar4 = sendmsg(param_1,&mStack_3c,0);
  if (sVar4 < -1) {
    sVar4 = -1;
  }
  return sVar4;
}


