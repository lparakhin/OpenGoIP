/* FUNCTION pfd_defragment @ 0804f32e */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pfd_defragment(void)

{
  pollfd *ppVar1;
  short sVar2;
  pollfd *ppVar3;
  pfd_call_back *ppVar4;
  int iVar5;
  int iVar6;
  pollfd *ppVar7;
  int iVar8;
  pfd_call_back *local_14;
  
  ppVar4 = pfd_call_backs;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int p@[???] */
  ppVar3 = pfd_list;
  iVar5 = 0;
  while (iVar5 < pfd_count) {
    iVar6 = iVar5 + 1;
    if (pfd_list[iVar5].fd == -1) goto LAB_0804f359;
    iVar5 = iVar6;
  }
  iVar6 = iVar5;
  iVar5 = 0;
LAB_0804f359:
  ppVar7 = pfd_list + iVar6;
  local_14 = pfd_call_backs + iVar6;
  for (; iVar6 < pfd_count; iVar6 = iVar6 + 1) {
    iVar8 = iVar5;
    if (ppVar7->fd != -1) {
      ppVar1 = ppVar3 + iVar5;
      sVar2 = ppVar7->revents;
      ppVar1->fd = ppVar7->fd;
      ppVar1->revents = sVar2;
      ppVar1->events = ppVar7->events;
      iVar8 = iVar5 + 1;
      memcpy(ppVar4 + iVar5,local_14,0xc);
    }
    local_14 = local_14 + 1;
    ppVar7 = ppVar7 + 1;
    iVar5 = iVar8;
  }
  pfd_count = iVar5;
  pfd_defrag = 0;
  return;
}



