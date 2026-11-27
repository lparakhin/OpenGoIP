/* FUNCTION poll_poller_add @ 080530ba */

poll_event_data *
poll_poller_add(poll_poller *poller,int fd,uint events,void *data,poll_event_handler handler)

{
  poll_thread *pt;
  uint uVar1;
  int iVar2;
  poll_event_data *local_18;
  poll_event_data *local_8;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: poll_event_data * d@[???] */
  pt = poll_poller_get_thread(poller,PT_NORMAL);
  local_8 = poll_poller_get_event(pt->poller);
  if (local_8 == (poll_event_data *)0x0) {
    local_18 = (poll_event_data *)0x0;
  }
  else {
    local_8->fd = fd;
    local_8->events = events;
    uVar1 = convert_events(events);
    local_8->pevents = uVar1;
    local_8->data = data;
    local_8->handler = handler;
    local_8->pt = pt;
    local_8->deleted = 0;
    local_8->modified = 0;
    iVar2 = poll_thread_add(pt,local_8);
    if (iVar2 < 0) {
      poll_poller_put_event(poller,local_8);
      local_8 = (poll_event_data *)0x0;
    }
    local_18 = local_8;
  }
  return local_18;
}



