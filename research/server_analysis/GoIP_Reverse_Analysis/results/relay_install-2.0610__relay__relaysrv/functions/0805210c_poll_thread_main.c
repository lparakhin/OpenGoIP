/* FUNCTION poll_thread_main @ 0805210c */

void * poll_thread_main(void *arg)

{
  undefined4 *puVar1;
  poll_event_data *event;
  undefined4 uVar2;
  poll_event_handler p_Var3;
  void *pvVar4;
  list_head *plVar5;
  time_t tVar6;
  int *piVar7;
  ssize_t sVar8;
  uint uVar9;
  int iVar10;
  char *local_50;
  list_head *local_44;
  list_head *local_40;
  undefined1 local_35;
  int local_34;
  int local_30;
  timeval local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 *local_10;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: int * count_p@[???]
                       Unresolved local var: time_t house_keeping_timeout@[???]
                       Unresolved local var: int house_keeping_interval@[???]
                       Unresolved local var: int house_keeping@[???] */
  local_10 = arg;
  local_14 = (int *)((int)arg + 0x1c);
  local_20 = 0;
  if (*(int *)((int)arg + 4) == 1) {
    local_1c = 5;
  }
  else if (*(int *)((int)arg + 4) == 3) {
    local_1c = 10000;
  }
  else {
    local_1c = 0x1e;
  }
  tVar6 = time((time_t *)0x0);
  local_18 = tVar6 + local_1c;
  _logger(4,"%s:%s():%d:\n\tpoll thread[\"%s\"] start...\n","poll_poller.c","poll_thread_main",0x151
          ,local_10[2]);
  do {
    while( true ) {
                    /* Unresolved local var: timeval pltime@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int i@[???] */
      local_34 = 1;
      local_30 = poll((pollfd *)local_10[0xb],local_10[7] + 1,local_1c * 500);
      if (local_30 < 0) break;
      gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
      if (*(short *)(local_10[0xb] + 6) == 1) {
        do {
                    /* Unresolved local var: char buf@[???] */
          sVar8 = read(*(int *)local_10[0xb],&local_35,1);
        } while (0 < sVar8);
        local_30 = -1;
      }
      if (local_10[0x17] != local_2c.tv_sec) {
        local_10[8] = local_10[0x16];
        local_10[0x16] = 0;
        if ((uint)local_10[9] < (uint)local_10[8]) {
          local_10[9] = local_10[8];
        }
        local_10[0x17] = local_2c.tv_sec;
        if (local_18 < local_2c.tv_sec) {
          _logger(4,"%s:%s():%d:\n\t%s: house keeping....\n","poll_poller.c","poll_thread_main",
                  0x170,local_10[2]);
          local_18 = local_1c + local_2c.tv_sec;
          local_20 = 1;
          local_30 = -1;
        }
      }
      local_10[0x16] = local_10[0x16] + 1;
      while ((local_34 <= *local_14 && (local_30 != 0))) {
                    /* Unresolved local var: poll_event_data * d@[???] */
        event = *(poll_event_data **)(local_34 * 4 + local_10[0xc]);
        pthread_mutex_lock((pthread_mutex_t *)&event->lock);
        if ((event->deleted < 1) && (event->move < 1)) {
          if (0 < event->modified) {
            event->events = (uint)(ushort)event->modified;
            event->modified = 0;
            uVar9 = convert_events(event->events);
            event->pevents = uVar9;
            event->pt->pfds[event->idx].events = (short)event->pevents;
          }
          if (*(short *)(local_34 * 8 + 6 + local_10[0xb]) == 0) {
            if (local_20 != 0) {
              if (local_10[1] == 1) {
                if ((event->last_active < local_2c.tv_sec) || (event->active_count < 10)) {
                  event->move = 2;
                }
              }
              else {
                    /* Unresolved local var: int td@[???] */
                if ((((event->active_count == 0) && (event->last_active != 0)) && (local_10[1] == 2)
                    ) && (0x1d < local_2c.tv_sec - event->last_active)) {
                  event->move = 3;
                }
              }
            }
          }
          else {
            local_30 = local_30 + -1;
            if (event->fd != *(int *)(local_34 * 8 + local_10[0xb])) {
              _logger(4,"%s:%s():%d:\n\tBug pollfd and pollfd data not mactch #%d(%d) %d/%d!!!\n",
                      "poll_poller.c","poll_thread_main",0x1a1,local_34,local_10[7],event->fd,
                      *(undefined4 *)(local_34 * 8 + local_10[0xb]));
                    /* WARNING: Subroutine does not return */
              exit(-1);
            }
            *(ushort *)(local_34 * 8 + 6 + local_10[0xb]) =
                 ((ushort)event->pevents | 0xfffa) & *(ushort *)(local_34 * 8 + 6 + local_10[0xb]);
            if ((*(short *)(local_34 * 8 + 6 + local_10[0xb]) != 0) &&
               (event->handler != (poll_event_handler)0x0)) {
                    /* Unresolved local var: poll_event_handler handler@[???]
                       Unresolved local var: void * data@[???] */
              p_Var3 = event->handler;
              pvVar4 = event->data;
              if ((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 1) != 0) {
                event->revents = event->revents | 1;
              }
              if ((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 4) != 0) {
                event->revents = event->revents | 2;
              }
              if (((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 8) != 0) ||
                 ((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 0x10) != 0)) {
                if ((*(ushort *)(local_34 * 8 + 6 + local_10[0xb]) & 0x10) == 0) {
                  local_50 = "Error";
                }
                else {
                  local_50 = "Hang up";
                }
                _logger(4,"%s:%s():%d:\n\t#%d fd error: %s\n","poll_poller.c","poll_thread_main",
                        0x1b2,event->fd,local_50);
                event->revents = event->revents | 4;
              }
              event->in_event_handler = 1;
              pthread_mutex_unlock((pthread_mutex_t *)&event->lock);
              (*p_Var3)(pvVar4,(poll_event *)event);
              pthread_mutex_lock((pthread_mutex_t *)&event->lock);
              event->revents = 0;
              event->in_event_handler = 0;
            }
            if (event->deleted == 0) {
              if (event->last_active == local_2c.tv_sec) {
                event->active_count = event->active_count + 1;
                if ((local_10[1] != 1) && (9 < event->active_count)) {
                  event->move = 1;
                }
              }
              else {
                if (local_10[1] == 1) {
                  if (event->active_count < 10) {
                    event->move = 2;
                  }
                }
                else if ((event->active_count == 0) && (event->last_active != 0)) {
                  if (local_10[1] == 2) {
                    /* Unresolved local var: int td@[???] */
                    if (0x1d < local_2c.tv_sec - event->last_active) {
                      event->move = 3;
                    }
                  }
                  else {
                    /* Unresolved local var: int td@[???] */
                    if (local_2c.tv_sec - event->last_active < 0x1e) {
                      event->move = 2;
                    }
                  }
                }
                event->last_active = local_2c.tv_sec;
                event->active_count = 0;
              }
            }
          }
          if ((event->deleted == 0) && (event->move == 0)) {
            local_34 = local_34 + 1;
          }
          pthread_mutex_unlock((pthread_mutex_t *)&event->lock);
        }
        else {
          iVar10 = local_10[0xb];
          puVar1 = (undefined4 *)(local_10[7] * 8 + local_10[0xb]);
          uVar2 = puVar1[1];
          *(undefined4 *)(local_34 * 8 + iVar10) = *puVar1;
          *(undefined4 *)(local_34 * 8 + 4 + iVar10) = uVar2;
          *(undefined4 *)(local_34 * 4 + local_10[0xc]) =
               *(undefined4 *)(local_10[7] * 4 + local_10[0xc]);
          *(int *)(*(int *)(local_34 * 4 + local_10[0xc]) + 0x40) = local_34;
          *(undefined4 *)(local_10[7] * 4 + local_10[0xc]) = 0;
          local_10[7] = local_10[7] + -1;
          pthread_mutex_unlock((pthread_mutex_t *)&event->lock);
          if (event->deleted == 0) {
            if (event->move != 0) {
              poller_move_event((poll_poller *)*local_10,event);
            }
          }
          else {
            poll_poller_put_event((poll_poller *)*local_10,event);
          }
        }
      }
      iVar10 = __list_empty((list_head *)(local_10 + 0x14));
      if (iVar10 == 0) {
                    /* Unresolved local var: list_head * pos@[???]
                       Unresolved local var: list_head * n@[???] */
        pthread_mutex_lock((pthread_mutex_t *)(local_10 + 0xd));
        local_44 = (list_head *)local_10[0x14];
        local_40 = local_44->next;
        while ((list_head *)(local_10 + 0x14) != local_44) {
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int i@[???] */
          local_10[0x13] = local_10[0x13] + -1;
          pthread_mutex_lock((pthread_mutex_t *)(local_44 + 1));
          if (local_44[6].next == (list_head *)0x0) {
            local_10[7] = local_10[7] + 1;
            plVar5 = (list_head *)local_10[7];
            local_44[5].next = plVar5;
            *(poll_event_data **)((int)plVar5 * 4 + local_10[0xc]) =
                 (poll_event_data *)(local_44 + -3);
            *(list_head **)((int)plVar5 * 8 + local_10[0xb]) = local_44[-3].prev;
            *(short *)((int)plVar5 * 8 + 4 + local_10[0xb]) = (short)local_44[4].prev;
            *(undefined2 *)((int)plVar5 * 8 + 6 + local_10[0xb]) = 0;
            __list_del(local_44);
            _logger(4,
                    "%s:%s():%d:\n\tpoll thread[\"%s\"]: add #%d fd #%d events=%lx/%d total %d+1\n",
                    "poll_poller.c","poll_thread_main",0x236,local_10[2],plVar5,local_44[-3].prev,
                    local_44[-2].next,(int)*(short *)((int)plVar5 * 8 + 4 + local_10[0xb]),
                    local_10[7]);
            pthread_mutex_unlock((pthread_mutex_t *)(local_44 + 1));
          }
          else {
            __list_del(local_44);
            pthread_mutex_unlock((pthread_mutex_t *)(local_44 + 1));
            poll_poller_put_event((poll_poller *)*local_10,(poll_event_data *)(local_44 + -3));
          }
          local_44 = local_40;
          local_40 = local_40->next;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(local_10 + 0xd));
      }
      local_20 = 0;
    }
    piVar7 = __errno_location();
  } while ((*piVar7 == 4) || (piVar7 = __errno_location(), *piVar7 == 0xb));
  _logger(4,"%s:%s():%d:\n\tpoll error: %m\n","poll_poller.c","poll_thread_main",0x15c);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



