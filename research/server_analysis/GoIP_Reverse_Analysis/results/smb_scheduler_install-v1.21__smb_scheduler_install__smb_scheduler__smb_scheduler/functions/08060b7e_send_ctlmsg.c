/* FUNCTION send_ctlmsg @ 08060b7e */

ssize_t send_ctlmsg(undefined4 param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 auStack_5c [8];
  ssize_t local_54;
  int local_50;
  int *local_4c;
  uint local_48;
  undefined4 *local_44;
  ssize_t local_40;
  char *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  char **local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  
  bzero(local_2c,0x1c);
  bzero(&local_3c,0x10);
  local_3c = param_2;
  sVar2 = strlen(param_2);
  puVar3 = auStack_5c;
  local_38 = sVar2 + 1;
  local_34 = *(undefined4 *)(param_2 + 0x28);
  local_30 = *(undefined4 *)(param_2 + 0x2c);
  local_24 = &local_3c;
  local_20 = 2;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_50 = *(int *)(param_2 + 0x24) * 4 + 0xc;
    iVar1 = -(*(int *)(param_2 + 0x24) * 4 + 0x2aU & 0xfffffff0);
    puVar3 = auStack_5c + iVar1;
    local_4c = (int *)(auStack_5c + iVar1 + 0xc);
    *local_4c = local_50;
    *(undefined4 *)(local_2c + iVar1 + -0x20) = 1;
    *(undefined4 *)(local_2c + iVar1 + -0x1c) = 1;
    local_44 = (undefined4 *)(local_2c + iVar1 + -0x18);
    for (local_48 = 0; local_48 < *(uint *)(param_2 + 0x24); local_48 = local_48 + 1) {
      *local_44 = *(undefined4 *)(local_48 * 4 + *(int *)(param_2 + 0x20));
      local_44 = local_44 + 1;
    }
    local_1c = local_4c;
    local_18 = local_50;
  }
  *(undefined4 *)(puVar3 + -8) = 0;
  *(undefined1 **)(puVar3 + -0xc) = local_2c;
  *(undefined4 *)(puVar3 + -0x10) = param_1;
  *(undefined4 *)(puVar3 + -0x14) = 0x8060c94;
  local_54 = sendmsg(*(int *)(puVar3 + -0x10),*(msghdr **)(puVar3 + -0xc),*(int *)(puVar3 + -8));
  if (local_54 < 0) {
    local_40 = local_54;
    *(undefined4 *)(puVar3 + -4) = 0x1c8;
    *(char **)(puVar3 + -8) = "net.c";
    *(char **)(puVar3 + -0xc) = "send_ctlmsg";
    *(undefined4 *)(puVar3 + -0x10) = 0;
    *(undefined4 *)(puVar3 + -0x14) = 0x8060cb6;
    logsyserr();
    local_54 = -1;
  }
  return local_54;
}



