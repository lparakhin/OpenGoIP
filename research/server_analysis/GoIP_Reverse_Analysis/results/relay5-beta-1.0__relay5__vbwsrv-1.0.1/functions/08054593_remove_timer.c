/* FUNCTION remove_timer @ 08054593 */

int remove_timer(timer_conflict *timer)

{
  timer_entry *local_c;
  timer_entry *local_8;
  
                    /* Unresolved local var: timer_entry * entry@[???]
                       Unresolved local var: timer_entry * pp@[???] */
  local_8 = (timer_entry *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&timer_list_lock);
  local_c = timer_list;
  while( true ) {
    if (local_c == (timer_entry *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
      return -1;
    }
    if (local_c->timer == timer) break;
    local_8 = local_c;
    local_c = local_c->next;
  }
  if (local_8 == (timer_entry *)0x0) {
    timer_list = local_c->next;
  }
  else {
    local_8->next = local_c->next;
  }
  free(local_c);
  pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
  return 0;
}



