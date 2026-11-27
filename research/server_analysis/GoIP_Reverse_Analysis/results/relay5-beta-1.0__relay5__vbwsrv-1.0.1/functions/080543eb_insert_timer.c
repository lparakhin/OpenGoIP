/* FUNCTION insert_timer @ 080543eb */

int insert_timer(timer_entry *entry)

{
  int iVar1;
  timer_entry *local_8;
  
                    /* Unresolved local var: timer_entry * ep@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&timer_list_lock);
  if ((timer_list == (timer_entry *)0x0) ||
     (iVar1 = tvcmp(entry->timeout,timer_list->timeout), iVar1 < 1)) {
    entry->next = timer_list;
    timer_list = entry;
    pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
    return 0;
  }
  local_8 = timer_list;
  while ((local_8->next != (timer_entry *)0x0 &&
         (iVar1 = tvcmp(entry->timeout,local_8->next->timeout), 0 < iVar1))) {
    local_8 = local_8->next;
  }
  entry->next = local_8->next;
  local_8->next = entry;
  pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
  return 0;
}



