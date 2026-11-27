/* FUNCTION set_timeout @ 08054b0f */

int set_timeout(timer *timer,timeval *timeout)

{
  __suseconds_t _Var1;
  timer_entry *local_8;
  
                    /* Unresolved local var: timer_entry * entry@[???] */
  remove_timer(timer);
  if (free_entries == (timer_entry *)0x0) {
    local_8 = malloc(0x14);
    if (local_8 == (timer_entry *)0x0) {
      return -1;
    }
  }
  else {
    local_8 = free_entries;
    free_entries = free_entries->next;
  }
  local_8->timer = timer;
  local_8->repeat = 1;
  _Var1 = timeout->tv_usec;
  (local_8->timeout).tv_sec = timeout->tv_sec;
  (local_8->timeout).tv_usec = _Var1;
  if (in_check_timeout_lock == 0) {
    insert_timer(local_8);
  }
  else {
    pend_timer(local_8);
  }
  return 0;
}



