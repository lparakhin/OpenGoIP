/* FUNCTION poll_poller_info @ 08053eab */

int poll_poller_info(poll_poller *poller,char *buf,int buflen)

{
  int iVar1;
  list_head *local_24;
  char *local_1c;
  int local_14;
  
                    /* Unresolved local var: list_head * thread_list@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int count@[???] */
  local_14 = snprintf(buf,buflen,"poller type: poll\n");
  local_1c = buf + local_14;
  for (local_24 = (poller->realtime_threads).next; local_24 != &poller->realtime_threads;
      local_24 = local_24->next) {
    iVar1 = snprintf(local_1c,buflen - local_14,"%s: %d[%lu/%lu]\n",(char *)local_24[-1].next,
                     (int)local_24[1].prev,(ulong)local_24[2].next,(ulong)local_24[2].prev);
    local_14 = local_14 + iVar1;
    if (buflen == local_14) {
      return local_14;
    }
    local_1c = local_1c + iVar1;
  }
  for (local_24 = (poller->normal_threads).next; local_24 != &poller->normal_threads;
      local_24 = local_24->next) {
    iVar1 = snprintf(local_1c,buflen - local_14,"%s: %d[%lu/%lu]\n",(char *)local_24[-1].next,
                     (int)local_24[1].prev,(ulong)local_24[2].next,(ulong)local_24[2].prev);
    local_14 = local_14 + iVar1;
    if (buflen == local_14) {
      return local_14;
    }
    local_1c = local_1c + iVar1;
  }
  local_24 = (poller->idle_threads).next;
  while( true ) {
    if (local_24 == &poller->idle_threads) {
      return local_14;
    }
    iVar1 = snprintf(local_1c,buflen - local_14,"%s: %d[%lu/%lu]\n",(char *)local_24[-1].next,
                     (int)local_24[1].prev,(ulong)local_24[2].next,(ulong)local_24[2].prev);
    local_14 = local_14 + iVar1;
    if (buflen == local_14) break;
    local_1c = local_1c + iVar1;
    local_24 = local_24->next;
  }
  return local_14;
}



