/* FUNCTION recv_ctlmsg @ 08051a84 */

int recv_ctlmsg(int ctlsock,ctlmsg *ctlmsg)

{
  char *pcVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  undefined4 unaff_EBX;
  undefined1 *puVar5;
  ctlmsg *pcVar6;
  uint uVar7;
  undefined1 auStack_104c [12];
  undefined1 auStack_1040 [12];
  undefined1 local_1034 [4096];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 **local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
                    /* Unresolved local var: msghdr msg@[???]
                       Unresolved local var: iovec iov@[???]
                       Unresolved local var: char[4096] buf@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: int data_len@[???] */
  local_2c = &local_18;
  puVar5 = auStack_104c;
  local_34 = 0;
  local_14 = 0x1000;
  uStack_30 = 0;
  local_28 = 1;
  local_24 = (undefined1 *)0x0;
  local_20 = 0;
  local_18 = local_1034;
  if (ctlmsg->numfds != 0) {
                    /* Unresolved local var: cmsghdr * cmsg@[???]
                       Unresolved local var: int cmsg_len@[???] */
    iVar2 = ctlmsg->numfds * 4;
    local_20 = iVar2 + 0xc;
    iVar2 = -(iVar2 + 0x2aU & 0xfffffff0);
    puVar5 = auStack_104c + iVar2;
    local_24 = auStack_1040 + iVar2;
  }
  local_1c = 0;
  *(undefined4 *)(puVar5 + -4) = unaff_EBX;
  *(undefined4 *)(puVar5 + -8) = 0;
  *(undefined4 **)(puVar5 + -0xc) = &local_34;
  *(int *)(puVar5 + -0x10) = ctlsock;
  *(undefined4 *)(puVar5 + -0x14) = 0x8051af8;
  sVar3 = recvmsg(*(int *)(puVar5 + -0x10),*(msghdr **)(puVar5 + -0xc),*(int *)(puVar5 + -8));
  if (sVar3 < 0) {
    *(undefined4 *)(puVar5 + -4) = 0x1ca;
    sVar3 = -1;
    *(char **)(puVar5 + -8) = "net.c";
    *(char **)(puVar5 + -0xc) = "recv_ctlmsg";
    *(undefined4 *)(puVar5 + -0x10) = 0;
    *(undefined4 *)(puVar5 + -0x14) = 0x8051b1a;
    logsyserr(*(int *)(puVar5 + -0x10),*(char **)(puVar5 + -0xc),*(char **)(puVar5 + -8),
              *(int *)(puVar5 + -4));
  }
  else {
    *(undefined4 *)(puVar5 + -4) = extraout_ECX;
    *(undefined4 *)(puVar5 + -8) = 0x20;
    *(undefined1 **)(puVar5 + -0xc) = local_1034;
    *(ctlmsg **)(puVar5 + -0x10) = ctlmsg;
    *(undefined4 *)(puVar5 + -0x14) = 0x8051b2e;
    strncpy(*(char **)(puVar5 + -0x10),*(char **)(puVar5 + -0xc),*(size_t *)(puVar5 + -8));
    uVar4 = 0xffffffff;
    pcVar6 = ctlmsg;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar6->name;
      pcVar6 = (ctlmsg *)(pcVar6->name + 1);
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    uVar7 = sVar3 - uVar4;
    if (ctlmsg->data_len < sVar3 - uVar4) {
      uVar7 = ctlmsg->data_len;
    }
    *(uint *)(puVar5 + -4) = uVar4 - 1;
    *(uint *)(puVar5 + -8) = uVar7;
    *(undefined1 **)(puVar5 + -0xc) = local_1034 + uVar4;
    *(void **)(puVar5 + -0x10) = ctlmsg->data;
    *(undefined4 *)(puVar5 + -0x14) = 0x8051b5d;
    memcpy(*(void **)(puVar5 + -0x10),*(void **)(puVar5 + -0xc),*(size_t *)(puVar5 + -8));
    ctlmsg->data_len = uVar7;
    if (local_20 != 0) {
      *(uint *)(puVar5 + -4) = uVar7;
      *(int *)(puVar5 + -8) = local_20 + -0xc;
      *(undefined1 **)(puVar5 + -0xc) = local_24 + 0xc;
      *(int **)(puVar5 + -0x10) = ctlmsg->fds;
      *(undefined4 *)(puVar5 + -0x14) = 0x8051b7e;
      memcpy(*(void **)(puVar5 + -0x10),*(void **)(puVar5 + -0xc),*(size_t *)(puVar5 + -8));
    }
  }
  return sVar3;
}



