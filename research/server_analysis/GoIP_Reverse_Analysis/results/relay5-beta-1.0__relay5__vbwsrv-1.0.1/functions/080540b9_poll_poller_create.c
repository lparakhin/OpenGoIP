/* FUNCTION poll_poller_create @ 080540b9 */

poller * poll_poller_create(int n,int maxfd)

{
  int iVar1;
  poll_poller *ppVar2;
  char local_60 [20];
  char local_4c [20];
  char local_38 [20];
  pthread_t local_24;
  poll_poller *local_20;
  int local_1c;
  poll_event_data *local_18;
  poll_thread *local_14;
  poll_thread *local_10;
  poll_thread *local_c;
  
                    /* Unresolved local var: poll_poller * poller@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: pthread_t timer_thread_id@[???] */
  local_20 = malloc(0x3c);
  ppVar2 = local_20;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    ppVar2->ops = (poller_ops *)0x0;
    ppVar2 = (poll_poller *)&ppVar2->realtime_threads;
  }
  local_20->ops = &poll_poller_ops;
  pthread_mutex_init((pthread_mutex_t *)&local_20->free_events_lock,(pthread_mutexattr_t *)0x0);
  (local_20->free_events).next = &local_20->free_events;
  (local_20->free_events).prev = &local_20->free_events;
  for (local_1c = 0; local_1c < maxfd * 2; local_1c = local_1c + 1) {
                    /* Unresolved local var: poll_event_data * d@[???] */
    local_18 = malloc(0x5c);
    memset(local_18,0,0x5c);
    local_18->ops = &poll_poller_event_ops;
    pthread_mutex_init((pthread_mutex_t *)&local_18->lock,(pthread_mutexattr_t *)0x0);
    poll_poller_put_event(local_20,local_18);
  }
  (local_20->realtime_threads).next = &local_20->realtime_threads;
  (local_20->realtime_threads).prev = &local_20->realtime_threads;
  for (local_1c = 0; local_1c < n; local_1c = local_1c + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_38,"realtime_%d",local_1c);
    local_14 = poll_thread_create(local_38,PT_REALTIME,maxfd,local_20);
    __list_add(&local_14->link,&local_20->realtime_threads);
  }
  (local_20->normal_threads).next = &local_20->normal_threads;
  (local_20->normal_threads).prev = &local_20->normal_threads;
  for (local_1c = 0; local_1c < n * 2; local_1c = local_1c + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_4c,"normal_%d",local_1c);
    local_10 = poll_thread_create(local_4c,PT_NORMAL,maxfd,local_20);
    __list_add(&local_10->link,&local_20->normal_threads);
  }
  (local_20->idle_threads).next = &local_20->idle_threads;
  (local_20->idle_threads).prev = &local_20->idle_threads;
  for (local_1c = 0; local_1c < n; local_1c = local_1c + 1) {
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: char[20] buf@[???] */
    sprintf(local_60,"idle_%d",local_1c);
    local_c = poll_thread_create(local_60,PT_IDLE,maxfd,local_20);
    __list_add(&local_c->link,&local_20->idle_threads);
  }
  pthread_create(&local_24,(pthread_attr_t *)0x0,timer_thread_main,(void *)0x0);
  return (poller *)local_20;
}



