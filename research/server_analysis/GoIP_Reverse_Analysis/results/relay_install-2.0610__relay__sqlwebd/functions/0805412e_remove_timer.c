/* FUNCTION remove_timer @ 0805412e */

int remove_timer(timer *timer)

{
  timer_entry *local_c;
  timer_entry *local_8;
  
  local_c = (timer_entry *)0x0;
                    /* Unresolved local var: timer_entry * entry@[???]
                       Unresolved local var: timer_entry * pp@[???] */
  for (local_8 = timer_list; local_8 != (timer_entry *)0x0; local_8 = local_8->next) {
    if (local_8->timer == timer) {
      if (local_c == (timer_entry *)0x0) {
        timer_list = local_8->next;
      }
      else {
        local_c->next = local_8->next;
      }
      local_8->next = free_entries;
      free_entries = local_8;
      return 0;
    }
    local_c = local_8;
  }
  local_8 = pending_list;
  local_c = (timer_entry *)0x0;
  while( true ) {
    if (local_8 == (timer_entry *)0x0) {
      return -1;
    }
    if (local_8->timer == timer) break;
    local_c = local_8;
    local_8 = local_8->next;
  }
  if (local_c == (timer_entry *)0x0) {
    pending_list = local_8->next;
  }
  else {
    local_c->next = local_8->next;
  }
  local_8->next = free_entries;
  free_entries = local_8;
  return 0;
}



