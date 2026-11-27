/* FUNCTION poll_poller_add @ 08051e22 */

poll_event_data *
poll_poller_add(poll_poller *poller,int fd,uint events,void *data,poll_event_handler handler)

{
  poll_thread *pt;
  uint uVar1;
  int iVar2;
  poll_event_data *local_14;
  poll_event_data *local_10;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: poll_event_data * d@[???] */
  pt = poll_poller_get_thread(poller,PT_NORMAL);
  local_10 = poll_poller_get_event(pt->poller);
  if (local_10 == (poll_event_data *)0x0) {
    local_14 = (poll_event_data *)0x0;
  }
  else {
    local_10->fd = fd;
    local_10->events = events;
    uVar1 = convert_events(events);
    local_10->pevents = uVar1;
    local_10->data = data;
    local_10->handler = handler;
    local_10->pt = pt;
    local_10->deleted = 0;
    local_10->modified = 0;
    iVar2 = poll_thread_add(pt,local_10);
    if (iVar2 < 0) {
      poll_poller_put_event(poller,local_10);
      local_10 = (poll_event_data *)0x0;
    }
    local_14 = local_10;
  }
  return local_14;
}



