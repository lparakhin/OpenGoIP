/* FUNCTION add_timer @ 08054112 */

void __regparm3 add_timer(timer_entry *entry)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  timeval local_10;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: uint sec@[???]
                       Unresolved local var: uint usec@[???] */
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  uVar1 = entry->timer->interval;
  uVar2 = uVar1 / 1000;
  local_10.tv_usec =
       (uVar1 % 1000) * 1000 + (local_10.tv_usec & -(uint)((uint)local_10.tv_usec < 0xf4241));
  if (1000000 < local_10.tv_usec) {
    local_10.tv_usec = local_10.tv_usec + -1000000;
    uVar2 = uVar2 + 1;
  }
  local_10.tv_sec = local_10.tv_sec + uVar2;
  bVar3 = in_check_timeout_lock == 0;
  (entry->timeout).tv_sec = local_10.tv_sec;
  (entry->timeout).tv_usec = local_10.tv_usec;
  if (bVar3) {
    insert_timer(entry);
  }
  else {
    entry->next = pending_list;
    pending_list = entry;
  }
  return;
}



