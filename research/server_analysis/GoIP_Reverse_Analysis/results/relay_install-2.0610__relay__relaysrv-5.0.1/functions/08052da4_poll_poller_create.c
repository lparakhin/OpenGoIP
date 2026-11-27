/* FUNCTION poll_poller_create @ 08052da4 */

poller * poll_poller_create(int n,int maxfd)

{
  char local_7c [32];
  char local_5c [32];
  char local_3c [36];
  poll_thread *local_18;
  int local_14;
  poll_poller *local_10;
  
                    /* Unresolved local var: poll_poller * poller@[???]
                       Unresolved local var: int i@[???] */
  local_10 = malloc(0x3c);
  memset(local_10,0,0x3c);
  local_10->ops = &poll_poller_ops;
  pthread_mutex_init((pthread_mutex_t *)&local_10->free_events_lock,(pthread_mutexattr_t *)0x0);
  (local_10->free_events).next = &local_10->free_events;
  (local_10->free_events).prev = &local_10->free_events;
  for (local_14 = 0; local_14 < maxfd * 2; local_14 = local_14 + 1) {
                    /* Unresolved local var: poll_event_data * d@[???] */
    local_18 = malloc(0x5c);
    memset(local_18,0,0x5c);
    local_18->poller = (poll_poller *)&poll_poller_event_ops;
    pthread_mutex_init((pthread_mutex_t *)&local_18->active,(pthread_mutexattr_t *)0x0);
    poll_poller_put_event(local_10,(poll_event_data *)local_18);
  }
  (local_10->realtime_threads).next = &local_10->realtime_threads;
  (local_10->realtime_threads).prev = &local_10->realtime_threads;
  for (local_14 = 0; local_14 < n; local_14 = local_14 + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_3c,"realtime_%d",local_14);
    local_18 = poll_thread_create(local_3c,PT_REALTIME,maxfd,local_10);
    __list_add(&local_18->link,&local_10->realtime_threads);
  }
  (local_10->normal_threads).next = &local_10->normal_threads;
  (local_10->normal_threads).prev = &local_10->normal_threads;
  for (local_14 = 0; local_14 < n * 2; local_14 = local_14 + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_5c,"normal_%d",local_14);
    local_18 = poll_thread_create(local_5c,PT_NORMAL,maxfd,local_10);
    __list_add(&local_18->link,&local_10->normal_threads);
  }
  (local_10->idle_threads).next = &local_10->idle_threads;
  (local_10->idle_threads).prev = &local_10->idle_threads;
  for (local_14 = 0; local_14 < n; local_14 = local_14 + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_7c,"idle_%d",local_14);
    local_18 = poll_thread_create(local_7c,PT_IDLE,maxfd,local_10);
    __list_add(&local_18->link,&local_10->idle_threads);
  }
  return (poller *)local_10;
}



