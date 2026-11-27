/* FUNCTION recv_ctlmsg @ 08060cd0 */

ssize_t recv_ctlmsg(undefined4 param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 auStack_105c [12];
  ssize_t local_1050;
  int local_104c;
  undefined1 *local_1048;
  ssize_t local_1044;
  uint local_1040;
  undefined1 local_103c;
  undefined1 auStack_103b [4103];
  undefined1 *local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined1 **local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  
  bzero(&local_34,8);
  bzero(local_2c,0x1c);
  puVar3 = auStack_105c;
  local_34 = &local_103c;
  local_30 = 0x1000;
  local_24 = &local_34;
  local_20 = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    iVar1 = *(int *)(param_2 + 0x24) * 4;
    local_18 = iVar1 + 0xc;
    local_104c = local_18;
    iVar1 = -(iVar1 + 0x2aU & 0xfffffff0);
    puVar3 = auStack_105c + iVar1;
    local_1c = auStack_105c + iVar1 + 0xc;
    local_1048 = local_1c;
    local_14 = 0;
  }
  *(undefined4 *)(puVar3 + -8) = 0;
  *(undefined1 **)(puVar3 + -0xc) = local_2c;
  *(undefined4 *)(puVar3 + -0x10) = param_1;
  *(undefined4 *)(puVar3 + -0x14) = 0x8060d83;
  local_1040 = recvmsg(*(int *)(puVar3 + -0x10),*(msghdr **)(puVar3 + -0xc),*(int *)(puVar3 + -8));
  if ((int)local_1040 < 0) {
    *(undefined4 *)(puVar3 + -4) = 0x1eb;
    *(char **)(puVar3 + -8) = "net.c";
    *(char **)(puVar3 + -0xc) = "recv_ctlmsg";
    *(undefined4 *)(puVar3 + -0x10) = 0;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060dab;
    logsyserr();
    local_1050 = -1;
  }
  else {
    local_1044 = local_1040;
    *(undefined4 *)(puVar3 + -8) = 0x20;
    *(undefined1 **)(puVar3 + -0xc) = &local_103c;
    *(int *)(puVar3 + -0x10) = param_2;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060ddd;
    strncpy(*(char **)(puVar3 + -0x10),*(char **)(puVar3 + -0xc),*(size_t *)(puVar3 + -8));
    *(int *)(puVar3 + -0x10) = param_2;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060deb;
    sVar2 = strlen(*(char **)(puVar3 + -0x10));
    local_1040 = (local_1040 - sVar2) - 1;
    if (*(uint *)(param_2 + 0x2c) < local_1040) {
      local_1040 = *(uint *)(param_2 + 0x2c);
    }
    *(uint *)(puVar3 + -8) = local_1040;
    *(int *)(puVar3 + -0x10) = param_2;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060e33;
    sVar2 = strlen(*(char **)(puVar3 + -0x10));
    *(undefined1 **)(puVar3 + -0xc) = auStack_103b + sVar2;
    *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(puVar3 + -0x14) = 0x8060e46;
    memcpy(*(void **)(puVar3 + -0x10),*(void **)(puVar3 + -0xc),*(size_t *)(puVar3 + -8));
    *(uint *)(param_2 + 0x2c) = local_1040;
    if (local_18 != 0) {
      *(int *)(puVar3 + -8) = local_18 + -0xc;
      *(undefined1 **)(puVar3 + -0xc) = local_1c + 0xc;
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(puVar3 + -0x14) = 0x8060e77;
      memcpy(*(void **)(puVar3 + -0x10),*(void **)(puVar3 + -0xc),*(size_t *)(puVar3 + -8));
    }
    local_1050 = local_1044;
  }
  return local_1050;
}



