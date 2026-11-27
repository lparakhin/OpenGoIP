/* FUNCTION timer_check_timeout @ 0805480e */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_check_timeout(void)

{
  int *piVar1;
  timer *ptVar2;
  timeval tv1;
  timeval t2;
  timer_entry *ptVar3;
  int iVar4;
  int local_2c;
  int local_20;
  timeval local_1c;
  timer_entry *local_10;
  
                    /* Unresolved local var: timer_entry * e@[???]
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: int timeout@[???]
                       Unresolved local var: int res@[???] */
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  in_check_timeout_lock = 1;
  while ((timer_list != (timer_entry *)0x0 &&
         (tv1.tv_usec = local_1c.tv_usec, tv1.tv_sec = local_1c.tv_sec,
         iVar4 = tvcmp(tv1,timer_list->timeout), ptVar3 = timer_list, -1 < iVar4))) {
                    /* Unresolved local var: timer * timer@[???] */
    if (0 < iVar4) {
      if (timer_avg_jitter == 0) {
        timer_avg_jitter = iVar4;
      }
      else {
        timer_avg_jitter = timer_avg_jitter + iVar4;
        timer_avg_jitter = timer_avg_jitter >> 1;
      }
    }
    local_10 = timer_list;
    ptVar2 = timer_list->timer;
    piVar1 = &timer_list->repeat;
    timer_list = timer_list->next;
    *piVar1 = *piVar1 + -1;
    if (ptVar3->repeat == 0) {
      ptVar3->next = free_entries;
      free_entries = ptVar3;
    }
    else {
      add_timer(ptVar3);
    }
    iVar4 = log_function_enter(ptVar2->call_back);
    if (iVar4 != 0) {
      (*ptVar2->call_back)(ptVar2->ctxt);
    }
    log_function_exit(ptVar2->call_back);
  }
  in_check_timeout_lock = 0;
  local_10 = pending_list;
  while (ptVar3 = local_10, local_10 != (timer_entry *)0x0) {
                    /* Unresolved local var: timer_entry * current@[???] */
    local_10 = local_10->next;
    insert_timer(ptVar3);
  }
  pending_list = (timer_entry *)0x0;
  if (timer_list == (timer_entry *)0x0) {
    local_2c = -1;
  }
  else {
    gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
    if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
      local_1c.tv_usec = 0;
    }
    t2.tv_usec = local_1c.tv_usec;
    t2.tv_sec = local_1c.tv_sec;
    tvsub(timer_list->timeout,t2,(timeval *)&local_1c);
    local_20 = local_1c.tv_sec * 1000 + local_1c.tv_usec / 1000;
    if (local_20 < 0) {
      local_20 = 0;
    }
    local_2c = local_20;
  }
  return local_2c;
}



