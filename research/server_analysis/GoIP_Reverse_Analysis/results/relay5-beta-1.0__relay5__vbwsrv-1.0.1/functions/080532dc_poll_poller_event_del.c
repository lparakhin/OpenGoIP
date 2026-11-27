/* FUNCTION poll_poller_event_del @ 080532dc */

void poll_poller_event_del(poll_event *poll_event)

{
  pthread_t pVar1;
  ssize_t sVar2;
  undefined1 local_d;
  poll_event *local_c;
  uint local_8;
  
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int in_poll_thread@[???] */
  local_c = poll_event;
  pthread_mutex_lock((pthread_mutex_t *)&poll_event[1].events);
  if (local_c[3].ops == (poll_event_ops *)0x0) {
    pVar1 = pthread_self();
    local_8 = (uint)(pVar1 == *(pthread_t *)(local_c[2].events + 0xc));
    local_c[3].ops = (poll_event_ops *)0x1;
    if ((local_8 == 0) || (local_c[2].handler == (poll_event_handler)0x0)) {
                    /* Unresolved local var: char[1] buf@[???] */
      local_d = 3;
      sVar2 = write(*(int *)(local_c[2].events + 0x28),&local_d,1);
      if (sVar2 < 0) {
        _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c","poll_poller_event_del"
                ,0x12e);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&local_c[1].events);
  return;
}



