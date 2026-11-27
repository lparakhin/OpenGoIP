/* FUNCTION pfd_defragment @ 08050faa */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pfd_defragment(void)

{
  pollfd *ppVar1;
  short sVar2;
  short sVar3;
  pollfd *ppVar4;
  pfd_call_back *ppVar5;
  int local_14;
  int local_10;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int p@[???] */
  local_14 = 0;
  local_10 = 0;
  do {
    if (pfd_count <= local_10) {
LAB_08050ffb:
      for (; ppVar4 = pfd_list, local_10 < pfd_count; local_10 = local_10 + 1) {
        if (pfd_list[local_10].fd != -1) {
          ppVar1 = pfd_list + local_10;
          sVar2 = ppVar1->events;
          sVar3 = ppVar1->revents;
          pfd_list[local_14].fd = ppVar1->fd;
          ppVar4[local_14].events = sVar2;
          ppVar5 = pfd_call_backs;
          ppVar4[local_14].revents = sVar3;
          pfd_call_backs[local_14].ctxt = pfd_call_backs[local_10].ctxt;
          ppVar5[local_14].call_back = ppVar5[local_10].call_back;
          ppVar5[local_14].call_back_name = ppVar5[local_10].call_back_name;
          local_14 = local_14 + 1;
        }
      }
      pfd_defrag = 0;
      pfd_count = local_14;
      return;
    }
    if (pfd_list[local_10].fd == -1) {
      local_14 = local_10;
      local_10 = local_10 + 1;
      goto LAB_08050ffb;
    }
    local_10 = local_10 + 1;
  } while( true );
}



