/* FUNCTION poll_poller_event_modify @ 08051eeb */

int poll_poller_event_modify(poll_event *poll_event,ulong events)

{
  poll_event *ppVar1;
  pthread_t pVar2;
  uint uVar3;
  ssize_t sVar4;
  undefined1 local_15;
  int local_14;
  uint local_10;
  poll_event *local_c;
  
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int in_poll_thread@[???]
                       Unresolved local var: int res@[???] */
  local_c = poll_event;
  local_14 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&poll_event[1].events);
  if (local_c[3].ops == (poll_event_ops *)0x0) {
    if (local_c->events != events) {
      pVar2 = pthread_self();
      ppVar1 = local_c;
      local_10 = (uint)(pVar2 == *(pthread_t *)(local_c[2].events + 0xc));
      if (local_10 == 0) {
                    /* Unresolved local var: char[1] buf@[???] */
        local_15 = 2;
        local_c[3].fd = events | 0x10000;
        sVar4 = write(*(int *)(local_c[2].events + 0x28),&local_15,1);
        if (sVar4 < 0) {
          _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c",
                  "poll_poller_event_modify",0x106);
        }
      }
      else {
        local_c->events = events;
        uVar3 = convert_events(events);
        ppVar1[2].revents = uVar3;
        if (0 < (int)local_c[2].data) {
          *(short *)((int)local_c[2].data * 8 + 4 + *(int *)(local_c[2].events + 0x2c)) =
               (short)local_c[2].revents;
        }
      }
    }
  }
  else {
    local_14 = -1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&local_c[1].events);
  return local_14;
}



