/* FUNCTION add_timer @ 0805462c */

int add_timer(timer_entry *entry)

{
  int iVar1;
  timeval local_14;
  uint local_c;
  int local_8;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: uint sec@[???]
                       Unresolved local var: uint usec@[???] */
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if ((1000000 < local_14.tv_usec) || (local_14.tv_usec < 0)) {
    local_14.tv_usec = 0;
  }
  local_c = entry->timer->interval / 1000;
  local_8 = (entry->timer->interval % 1000) * 1000;
  local_14.tv_usec = local_14.tv_usec + local_8;
  if (1000000 < local_14.tv_usec) {
    local_14.tv_usec = local_14.tv_usec + -1000000;
    local_c = local_c + 1;
  }
  local_14.tv_sec = local_14.tv_sec + local_c;
  (entry->timeout).tv_sec = local_14.tv_sec;
  (entry->timeout).tv_usec = local_14.tv_usec;
  iVar1 = insert_timer(entry);
  return iVar1;
}



