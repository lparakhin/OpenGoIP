/* FUNCTION poller_move_event @ 0805307e */

void poller_move_event(poll_poller *poller,poll_event_data *event)

{
  poll_thread *pt;
  
                    /* Unresolved local var: poll_thread * pt@[???] */
  pt = poll_poller_get_thread(poller,event->move);
  poll_thread_add(pt,event);
  event->move = 0;
  return;
}



