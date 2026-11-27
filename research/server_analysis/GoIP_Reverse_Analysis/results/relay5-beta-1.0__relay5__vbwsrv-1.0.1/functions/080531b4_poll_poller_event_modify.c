/* FUNCTION poll_poller_event_modify @ 080531b4 */

int poll_poller_event_modify(poll_event *poll_event,ulong events)

{
  pthread_t pVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined1 local_11;
  poll_event *local_10;
  uint local_c;
  int local_8;
  
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int in_poll_thread@[???]
                       Unresolved local var: int res@[???] */
  local_10 = poll_event;
  local_8 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&poll_event[1].events);
  if (local_10[3].ops == (poll_event_ops *)0x0) {
    if (local_10->events != events) {
      pVar1 = pthread_self();
      local_c = (uint)(pVar1 == *(pthread_t *)(local_10[2].events + 0xc));
      if (local_c == 0) {
                    /* Unresolved local var: char[1] buf@[???] */
        local_11 = 2;
        local_10[3].fd = events | 0x10000;
        sVar3 = write(*(int *)(local_10[2].events + 0x28),&local_11,1);
        if (sVar3 < 0) {
          _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c",
                  "poll_poller_event_modify",0x106);
        }
      }
      else {
        local_10->events = events;
        uVar2 = convert_events(events);
        local_10[2].revents = uVar2;
        if (0 < (int)local_10[2].data) {
          *(short *)(*(int *)(local_10[2].events + 0x2c) + (int)local_10[2].data * 8 + 4) =
               (short)local_10[2].revents;
        }
      }
    }
  }
  else {
    local_8 = -1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&local_10[1].events);
  return local_8;
}



