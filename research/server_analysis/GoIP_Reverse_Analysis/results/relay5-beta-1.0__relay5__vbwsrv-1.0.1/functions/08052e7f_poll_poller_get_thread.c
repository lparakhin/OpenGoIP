/* FUNCTION poll_poller_get_thread @ 08052e7f */

poll_thread * poll_poller_get_thread(poll_poller *poller,poll_thread_type type)

{
  list_head *local_14;
  list_head *local_10;
  poll_thread *local_c;
  
                    /* Unresolved local var: list_head * thread_list@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: poll_thread * pt@[???] */
  local_c = (poll_thread *)0x0;
  if (type == PT_REALTIME) {
    local_14 = &poller->realtime_threads;
  }
  else if (type == PT_IDLE) {
    local_14 = &poller->idle_threads;
  }
  else {
    local_14 = &poller->normal_threads;
  }
  for (local_10 = local_14->next; local_10 != local_14; local_10 = local_10->next) {
                    /* Unresolved local var: poll_thread * tp@[???] */
    if (local_c == (poll_thread *)0x0) {
      local_c = (poll_thread *)(local_10 + -2);
    }
    else if ((int)&(local_10[7].prev)->next + (int)&(local_10[1].prev)->next <
             local_c->count + local_c->tobeadded_count) {
      local_c = (poll_thread *)(local_10 + -2);
    }
  }
  return local_c;
}



