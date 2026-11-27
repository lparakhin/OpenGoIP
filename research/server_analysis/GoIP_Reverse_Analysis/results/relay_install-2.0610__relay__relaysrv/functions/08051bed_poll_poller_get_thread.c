/* FUNCTION poll_poller_get_thread @ 08051bed */

poll_thread * poll_poller_get_thread(poll_poller *poller,poll_thread_type type)

{
  poll_thread *local_10;
  list_head *local_c;
  list_head *local_8;
  
                    /* Unresolved local var: list_head * thread_list@[???]
                       Unresolved local var: list_head * pos@[???]
                       Unresolved local var: poll_thread * pt@[???] */
  local_10 = (poll_thread *)0x0;
  if (type == PT_REALTIME) {
    local_8 = &poller->realtime_threads;
  }
  else if (type == PT_IDLE) {
    local_8 = &poller->idle_threads;
  }
  else {
    local_8 = &poller->normal_threads;
  }
  for (local_c = local_8->next; local_c != local_8; local_c = local_c->next) {
                    /* Unresolved local var: poll_thread * tp@[???] */
    if (local_10 == (poll_thread *)0x0) {
      local_10 = (poll_thread *)(local_c + -2);
    }
    else if ((int)&(local_c[7].prev)->next + (int)&(local_c[1].prev)->next <
             local_10->tobeadded_count + local_10->count) {
      local_10 = (poll_thread *)(local_c + -2);
    }
  }
  return local_10;
}



