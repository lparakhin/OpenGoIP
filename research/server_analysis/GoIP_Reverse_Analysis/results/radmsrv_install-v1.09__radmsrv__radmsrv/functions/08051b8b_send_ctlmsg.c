/* FUNCTION send_ctlmsg @ 08051b8b */

int send_ctlmsg(int ctlsock,ctlmsg *ctlmsg)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int unaff_ESI;
  ctlmsg *pcVar5;
  undefined1 auStack_4c [12];
  int aiStack_40 [3];
  ctlmsg **local_34 [2];
  int *local_2c;
  int local_28;
  undefined4 uStack_24;
  ctlmsg *local_20;
  uint local_1c;
  void *local_18;
  size_t local_14;
  
                    /* Unresolved local var: msghdr msg@[???]
                       Unresolved local var: iovec[2] iov@[???]
                       Unresolved local var: int len@[???] */
  uVar3 = 0xffffffff;
  puVar4 = auStack_4c;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  local_2c = (int *)0x0;
  local_28 = 0;
  uStack_24 = 0;
  local_20 = ctlmsg;
  pcVar5 = ctlmsg;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar5->name;
    pcVar5 = (ctlmsg *)(pcVar5->name + 1);
  } while (*pcVar1 != '\0');
  local_34[0] = &local_20;
  local_18 = ctlmsg->data;
  local_1c = ~uVar3;
  local_34[1] = (ctlmsg **)0x2;
  local_14 = ctlmsg->data_len;
  if (ctlmsg->numfds != 0) {
                    /* Unresolved local var: int * pfd@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: cmsghdr * cmsg@[???]
                       Unresolved local var: int cmsg_len@[???] */
    iVar2 = ctlmsg->numfds * 4;
    unaff_ESI = iVar2 + 0xc;
    iVar2 = -(iVar2 + 0x2aU & 0xfffffff0);
    puVar4 = auStack_4c + iVar2;
    *(int *)((int)aiStack_40 + iVar2) = unaff_ESI;
    *(undefined4 *)((int)aiStack_40 + iVar2 + 4) = 1;
    *(undefined4 *)((int)aiStack_40 + iVar2 + 8) = 1;
    for (uVar3 = 0; uVar3 < ctlmsg->numfds; uVar3 = uVar3 + 1) {
      *(int *)((int)local_34 + uVar3 * 4 + iVar2) = ctlmsg->fds[uVar3];
    }
    local_2c = (int *)((int)aiStack_40 + iVar2);
    local_28 = unaff_ESI;
  }
  *(int *)(puVar4 + -4) = unaff_ESI;
  *(undefined4 *)(puVar4 + -8) = 0;
  *(int **)(puVar4 + -0xc) = aiStack_40 + 1;
  *(int *)(puVar4 + -0x10) = ctlsock;
  *(undefined4 *)(puVar4 + -0x14) = 0x8051c29;
  iVar2 = sendmsg(*(int *)(puVar4 + -0x10),*(msghdr **)(puVar4 + -0xc),*(int *)(puVar4 + -8));
  if (iVar2 < 0) {
    *(undefined4 *)(puVar4 + -4) = 0x1a7;
    *(char **)(puVar4 + -8) = "net.c";
    *(char **)(puVar4 + -0xc) = "send_ctlmsg";
    *(undefined4 *)(puVar4 + -0x10) = 0;
    *(undefined4 *)(puVar4 + -0x14) = 0x8051c46;
    logsyserr(*(int *)(puVar4 + -0x10),*(char **)(puVar4 + -0xc),*(char **)(puVar4 + -8),
              *(int *)(puVar4 + -4));
    iVar2 = -1;
  }
  return iVar2;
}



