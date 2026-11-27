/* FUNCTION set_timeout @ 08054064 */

int set_timeout(timer *timer,timeval *timeout)

{
  __time_t _Var1;
  __suseconds_t _Var2;
  timer_entry *entry;
  bool bVar3;
  
                    /* Unresolved local var: timer_entry * entry@[???] */
  remove_timer(timer);
  if (free_entries == (timer_entry *)0x0) {
    entry = malloc(0x14);
    if (entry == (timer_entry *)0x0) {
      return -1;
    }
  }
  else {
    entry = free_entries;
    free_entries = free_entries->next;
  }
  _Var1 = timeout->tv_sec;
  _Var2 = timeout->tv_usec;
  bVar3 = in_check_timeout_lock == 0;
  entry->timer = timer;
  entry->repeat = 1;
  (entry->timeout).tv_usec = _Var2;
  (entry->timeout).tv_sec = _Var1;
  if (bVar3) {
    insert_timer(entry);
  }
  else {
    entry->next = pending_list;
    pending_list = entry;
  }
  return 0;
}



