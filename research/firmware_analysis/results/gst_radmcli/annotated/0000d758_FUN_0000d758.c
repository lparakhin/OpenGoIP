/* 0000d758 FUN_0000d758 */

ssize_t FUN_0000d758(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  ssize_t sVar4;
  int iVar5;
  size_t sStack_48;
  msghdr mStack_44;
  iovec local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  memset(&mStack_44,0,0x1c);
  memset(&local_28,0,0x10);
  local_28.iov_base = param_2;
  local_28.iov_len = strlen(param_2);
  local_20 = *(undefined4 *)(param_2 + 0x28);
  local_1c = *(undefined4 *)(param_2 + 0x2c);
  local_28.iov_len = local_28.iov_len + 1;
  mStack_44.msg_iovlen = 2;
  mStack_44.msg_iov = &local_28;
  if (*(int *)(param_2 + 0x24) != 0) {
    sVar1 = (*(int *)(param_2 + 0x24) + 3) * 4;
    iVar2 = -(sVar1 + 0xe & 0xfffffff8);
    *(undefined4 *)((int)&mStack_44 + iVar2) = 1;
    *(undefined4 *)((int)&mStack_44 + iVar2 + 4) = 1;
    iVar5 = 0;
    *(size_t *)((int)&sStack_48 + iVar2) = sVar1;
    for (uVar3 = 0; mStack_44.msg_control = (undefined1 *)((int)&sStack_48 + iVar2),
        mStack_44.msg_controllen = sVar1, uVar3 < *(uint *)(param_2 + 0x24); uVar3 = uVar3 + 1) {
      *(undefined4 *)((int)&mStack_44 + iVar5 + iVar2 + 8) =
           *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5);
      iVar5 = iVar5 + 4;
    }
  }
  sVar4 = sendmsg(param_1,&mStack_44,0);
  if (sVar4 < 0) {
    FUN_0000cb90(0,DAT_0000d864 /* "send_ctlmsg" */,DAT_0000d868 /* "net.c" */,DAT_0000d86c);
    sVar4 = -1;
  }
  return sVar4;
}


