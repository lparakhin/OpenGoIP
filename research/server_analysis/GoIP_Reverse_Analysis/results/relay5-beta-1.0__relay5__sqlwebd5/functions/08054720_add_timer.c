/* FUNCTION add_timer @ 08054720 */

void add_timer(timer_entry *entry)

{
  uint local_10;
  timeval local_c;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: uint sec@[???]
                       Unresolved local var: uint usec@[???] */
  gettimeofday(&local_c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_c.tv_usec) || (local_c.tv_usec < 0)) {
    local_c.tv_usec = 0;
  }
  local_10 = entry->timer->interval / 1000;
  local_c.tv_usec = local_c.tv_usec + (entry->timer->interval % 1000) * 1000;
  if (1000000 < local_c.tv_usec) {
    local_c.tv_usec = local_c.tv_usec + -1000000;
    local_10 = local_10 + 1;
  }
  local_c.tv_sec = local_c.tv_sec + local_10;
  (entry->timeout).tv_sec = local_c.tv_sec;
  (entry->timeout).tv_usec = local_c.tv_usec;
  if (in_check_timeout_lock == 0) {
    insert_timer(entry);
  }
  else {
    pend_timer(entry);
  }
  return;
}



