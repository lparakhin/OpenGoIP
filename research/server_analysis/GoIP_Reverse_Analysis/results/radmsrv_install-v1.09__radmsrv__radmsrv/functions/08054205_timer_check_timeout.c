/* FUNCTION timer_check_timeout @ 08054205 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_check_timeout(void)

{
  timer *ptVar1;
  timer_entry *ptVar2;
  timeval tv1;
  timeval t2;
  int iVar3;
  uint uVar4;
  timer_entry *ptVar5;
  timeval local_14;
  
                    /* Unresolved local var: timer_entry * e@[???]
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: int timeout@[???]
                       Unresolved local var: int res@[???] */
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if (1000000 < (uint)local_14.tv_usec) {
    local_14.tv_usec = 0;
  }
  in_check_timeout_lock = 1;
  while (ptVar5 = timer_list, timer_list != (timer_entry *)0x0) {
    tv1.tv_usec = local_14.tv_usec;
    tv1.tv_sec = local_14.tv_sec;
    iVar3 = tvcmp(tv1,timer_list->timeout);
    if (iVar3 < 0) break;
                    /* Unresolved local var: timer * timer@[???] */
    if (iVar3 != 0) {
      if (timer_avg_jitter != 0) {
        iVar3 = timer_avg_jitter + iVar3 >> 1;
      }
      timer_avg_jitter = iVar3;
    }
    timer_list = ptVar5->next;
    ptVar1 = ptVar5->timer;
    iVar3 = ptVar5->repeat + -1;
    ptVar5->repeat = iVar3;
    if (iVar3 == 0) {
      ptVar5->next = free_entries;
      free_entries = ptVar5;
    }
    else {
      add_timer(ptVar5);
    }
    iVar3 = log_function_enter(ptVar1->call_back);
    if (iVar3 != 0) {
      (*ptVar1->call_back)(ptVar1->ctxt);
    }
    log_function_exit(ptVar1->call_back);
  }
  in_check_timeout_lock = 0;
  ptVar5 = pending_list;
  while (ptVar5 != (timer_entry *)0x0) {
                    /* Unresolved local var: timer_entry * current@[???] */
    ptVar2 = ptVar5->next;
    insert_timer(ptVar5);
    ptVar5 = ptVar2;
  }
  uVar4 = 0xffffffff;
  pending_list = (timer_entry *)0x0;
  if (timer_list != (timer_entry *)0x0) {
    gettimeofday(&local_14,(__timezone_ptr_t)0x0);
    if (1000000 < (uint)local_14.tv_usec) {
      local_14.tv_usec = 0;
    }
    t2.tv_usec = local_14.tv_usec;
    t2.tv_sec = local_14.tv_sec;
    tvsub(timer_list->timeout,t2,(timeval *)&local_14);
    uVar4 = local_14.tv_usec / 1000 + local_14.tv_sec * 1000;
    uVar4 = ~((int)uVar4 >> 0x1f) & uVar4;
  }
  return uVar4;
}



