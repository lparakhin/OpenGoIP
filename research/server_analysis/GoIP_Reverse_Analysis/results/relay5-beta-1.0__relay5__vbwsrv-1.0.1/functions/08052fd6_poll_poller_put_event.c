/* FUNCTION poll_poller_put_event @ 08052fd6 */

void poll_poller_put_event(poll_poller *poller,poll_event_data *event)

{
  pthread_mutex_lock((pthread_mutex_t *)&poller->free_events_lock);
  pthread_mutex_lock((pthread_mutex_t *)&event->lock);
  event->pt = (poll_thread *)0x0;
  event->deleted = 1;
  event->move = 0;
  event->events = 0;
  event->pevents = 0;
  event->revents = 0;
  event->handler = (poll_event_handler)0x0;
  event->data = (void *)0x0;
  __list_add(&event->link,&poller->free_events);
  pthread_mutex_unlock((pthread_mutex_t *)&event->lock);
  pthread_mutex_unlock((pthread_mutex_t *)&poller->free_events_lock);
  return;
}



