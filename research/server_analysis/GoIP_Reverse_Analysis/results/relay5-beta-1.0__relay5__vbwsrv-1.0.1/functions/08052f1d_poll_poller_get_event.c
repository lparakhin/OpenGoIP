/* FUNCTION poll_poller_get_event @ 08052f1d */

poll_event_data * poll_poller_get_event(poll_poller *poller)

{
  int iVar1;
  poll_event_data *local_8;
  
                    /* Unresolved local var: poll_event_data * d@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&poller->free_events_lock);
  iVar1 = __list_empty(&poller->free_events);
  if (iVar1 == 0) {
    local_8 = (poll_event_data *)((poller->free_events).next + -3);
    __list_del((poller->free_events).next);
  }
  else {
    local_8 = (poll_event_data *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&poller->free_events_lock);
  return local_8;
}



