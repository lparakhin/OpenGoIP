/* 000173bc send_ctlmsg */

size_t send_ctlmsg(int param_1,char *param_2)

{
  size_t local_5c [2];
  undefined1 *local_54;
  uint local_50;
  undefined4 *local_4c;
  size_t local_48;
  iovec local_44;
  undefined4 local_3c;
  undefined4 local_38;
  msghdr mStack_34;
  char *local_18;
  int local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  memset(&mStack_34,0,0x1c);
  memset(&local_44,0,0x10);
  local_44.iov_base = local_18;
  local_44.iov_len = strlen(local_18);
  local_44.iov_len = local_44.iov_len + 1;
  local_3c = *(undefined4 *)(local_18 + 0x28);
  local_38 = *(undefined4 *)(local_18 + 0x2c);
  mStack_34.msg_iov = &local_44;
  mStack_34.msg_iovlen = 2;
  if (*(int *)(local_18 + 0x24) != 0) {
    local_5c[1] = *(int *)(local_18 + 0x24) * 4 + 0xc;
    local_54 = (undefined1 *)((int)local_5c + -local_5c[1]);
    *(size_t *)((int)local_5c + -local_5c[1]) = local_5c[1];
    *(undefined4 *)(local_54 + 4) = 1;
    *(undefined4 *)(local_54 + 8) = 1;
    local_4c = (undefined4 *)(local_54 + 0xc);
    for (local_50 = 0; local_50 < *(uint *)(local_18 + 0x24); local_50 = local_50 + 1) {
      *local_4c = *(undefined4 *)(local_50 * 4 + *(int *)(local_18 + 0x20));
      local_4c = local_4c + 1;
    }
    mStack_34.msg_control = local_54;
    mStack_34.msg_controllen = local_5c[1];
  }
  local_5c[0] = sendmsg(local_14,&mStack_34,0);
  if ((int)local_5c[0] < 0) {
    local_48 = local_5c[0];
    logsyserr(0,DAT_00017574 /* send_ctlmsg */,DAT_00017578 /* net.c */,0x1c8);
    local_5c[0] = 0xffffffff;
  }
  return local_5c[0];
}


