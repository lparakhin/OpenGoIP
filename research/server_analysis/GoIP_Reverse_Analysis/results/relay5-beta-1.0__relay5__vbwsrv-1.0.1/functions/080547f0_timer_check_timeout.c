/* FUNCTION timer_check_timeout @ 080547f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_check_timeout(void)

{
  int *piVar1;
  int *piVar2;
  timeval tv1;
  timeval t2;
  timer_entry *entry;
  int iVar3;
  int local_2c;
  timeval local_1c;
  int local_14;
  timer_entry *local_10;
  timer_conflict *local_c;
  
                    /* Unresolved local var: timeval tv@[???]
                       Unresolved local var: int timeout@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&timer_list_lock);
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  while (timer_list != (timer_entry *)0x0) {
    tv1.tv_usec = local_1c.tv_usec;
    tv1.tv_sec = local_1c.tv_sec;
    iVar3 = tvcmp(tv1,timer_list->timeout);
    entry = timer_list;
    if (iVar3 < 0) break;
                    /* Unresolved local var: timer_entry * e@[???]
                       Unresolved local var: timer.conflict * timer@[???] */
    local_10 = timer_list;
    local_c = timer_list->timer;
    piVar1 = &timer_list->repeat;
    piVar2 = &timer_list->repeat;
    timer_list = timer_list->next;
    *piVar2 = *piVar1 + -1;
    if (entry->repeat == 0) {
      free(entry);
    }
    else {
      add_timer_in_timeout_check(entry);
    }
    (*local_c->call_back)(local_c->ctxt);
  }
  if (timer_list == (timer_entry *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
    local_2c = -1;
  }
  else {
    t2.tv_usec = local_1c.tv_usec;
    t2.tv_sec = local_1c.tv_sec;
    tvsub(timer_list->timeout,t2,(timeval *)&local_1c);
    local_14 = local_1c.tv_sec * 1000 + local_1c.tv_usec / 1000;
    pthread_mutex_unlock((pthread_mutex_t *)&timer_list_lock);
    local_2c = local_14;
  }
  return local_2c;
}



