/* FUNCTION poll_poller_info @ 08052bbc */

int poll_poller_info(poll_poller *poller,char *buf,int buflen)

{
  int iVar1;
  int local_1c;
  char *local_14;
  list_head *local_c;
  
                    /* Unresolved local var: list_head * thread_list@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int count@[???] */
  local_1c = snprintf(buf,buflen,"poller type: poll\n");
  local_14 = buf + local_1c;
  for (local_c = (poller->realtime_threads).next; local_c != &poller->realtime_threads;
      local_c = local_c->next) {
    iVar1 = snprintf(local_14,buflen - local_1c,"%s: %d[%lu/%lu]\n",(char *)local_c[-1].next,
                     (int)local_c[1].prev,(ulong)local_c[2].next,(ulong)local_c[2].prev);
    local_1c = local_1c + iVar1;
    if (buflen == local_1c) {
      return local_1c;
    }
    local_14 = local_14 + iVar1;
  }
  for (local_c = (poller->normal_threads).next; local_c != &poller->normal_threads;
      local_c = local_c->next) {
    iVar1 = snprintf(local_14,buflen - local_1c,"%s: %d[%lu/%lu]\n",(char *)local_c[-1].next,
                     (int)local_c[1].prev,(ulong)local_c[2].next,(ulong)local_c[2].prev);
    local_1c = local_1c + iVar1;
    if (buflen == local_1c) {
      return local_1c;
    }
    local_14 = local_14 + iVar1;
  }
  local_c = (poller->idle_threads).next;
  while( true ) {
    if (local_c == &poller->idle_threads) {
      return local_1c;
    }
    iVar1 = snprintf(local_14,buflen - local_1c,"%s: %d[%lu/%lu]\n",(char *)local_c[-1].next,
                     (int)local_c[1].prev,(ulong)local_c[2].next,(ulong)local_c[2].prev);
    local_1c = local_1c + iVar1;
    if (buflen == local_1c) break;
    local_14 = local_14 + iVar1;
    local_c = local_c->next;
  }
  return local_1c;
}



