/* FUNCTION poll_thread_main @ 0805339f */

void * poll_thread_main(void *arg)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  time_t tVar4;
  int *piVar5;
  ssize_t sVar6;
  uint uVar7;
  int iVar8;
  char *local_64;
  undefined1 local_5d;
  timeval local_5c;
  undefined4 *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  poll_event_data *local_38;
  poll_event_handler local_34;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  list_head *local_20;
  list_head *local_1c;
  poll_event_data *local_18;
  int local_14;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: int * count_p@[???]
                       Unresolved local var: time_t house_keeping_timeout@[???]
                       Unresolved local var: int house_keeping_interval@[???]
                       Unresolved local var: int house_keeping@[???] */
  local_54 = arg;
  local_50 = (int *)((int)arg + 0x1c);
  local_44 = 0;
  if (*(int *)((int)arg + 4) == 1) {
    local_48 = 5;
  }
  else if (*(int *)((int)arg + 4) == 3) {
    local_48 = 10000;
  }
  else {
    local_48 = 0x1e;
  }
  tVar4 = time((time_t *)0x0);
  local_4c = tVar4 + local_48;
  _logger(4,"%s:%s():%d:\n\tpoll thread[\"%s\"] start...\n","poll_poller.c","poll_thread_main",0x151
          ,local_54[2]);
  do {
    do {
      while( true ) {
                    /* Unresolved local var: timeval pltime@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int i@[???] */
        local_3c = 1;
        local_40 = poll((pollfd *)local_54[0xb],local_54[7] + 1,local_48 * 500);
        if (local_40 < 0) break;
        gettimeofday(&local_5c,(__timezone_ptr_t)0x0);
        if (*(short *)(local_54[0xb] + 6) == 1) {
          do {
                    /* Unresolved local var: char buf@[???] */
            sVar6 = read(*(int *)local_54[0xb],&local_5d,1);
          } while (0 < sVar6);
          local_40 = -1;
        }
        if (local_54[0x17] != local_5c.tv_sec) {
          local_54[8] = local_54[0x16];
          local_54[0x16] = 0;
          if ((uint)local_54[9] < (uint)local_54[8]) {
            local_54[9] = local_54[8];
          }
          local_54[0x17] = local_5c.tv_sec;
          if (local_4c < local_5c.tv_sec) {
            _logger(4,"%s:%s():%d:\n\t%s: house keeping....\n","poll_poller.c","poll_thread_main",
                    0x170,local_54[2]);
            local_4c = local_5c.tv_sec + local_48;
            local_44 = 1;
            local_40 = -1;
          }
        }
        local_54[0x16] = local_54[0x16] + 1;
        while ((local_3c <= *local_50 && (local_40 != 0))) {
                    /* Unresolved local var: poll_event_data * d@[???] */
          local_38 = *(poll_event_data **)(local_54[0xc] + local_3c * 4);
          pthread_mutex_lock((pthread_mutex_t *)&local_38->lock);
          if ((local_38->deleted < 1) && (local_38->move < 1)) {
            if (0 < local_38->modified) {
              local_38->events = local_38->modified & 0xffff;
              local_38->modified = 0;
              uVar7 = convert_events(local_38->events);
              local_38->pevents = uVar7;
              local_38->pt->pfds[local_38->idx].events = (short)local_38->pevents;
            }
            if (*(short *)(local_54[0xb] + local_3c * 8 + 6) == 0) {
              if (local_44 != 0) {
                if (local_54[1] == 1) {
                  if ((local_38->last_active < local_5c.tv_sec) || (local_38->active_count < 10)) {
                    local_38->move = 2;
                  }
                }
                else {
                    /* Unresolved local var: int td@[???] */
                  if ((((local_38->active_count == 0) && (local_38->last_active != 0)) &&
                      (local_54[1] == 2)) &&
                     (local_24 = local_5c.tv_sec - local_38->last_active, 0x1d < local_24)) {
                    local_38->move = 3;
                  }
                }
              }
            }
            else {
              local_40 = local_40 + -1;
              if (local_38->fd != *(int *)(local_54[0xb] + local_3c * 8)) {
                _logger(4,"%s:%s():%d:\n\tBug pollfd and pollfd data not mactch #%d(%d) %d/%d!!!\n",
                        "poll_poller.c","poll_thread_main",0x1a1,local_3c,local_54[7],local_38->fd,
                        *(undefined4 *)(local_54[0xb] + local_3c * 8));
                    /* WARNING: Subroutine does not return */
                exit(-1);
              }
              *(ushort *)(local_54[0xb] + local_3c * 8 + 6) =
                   ((ushort)local_38->pevents | 0xfffa) &
                   *(ushort *)(local_54[0xb] + local_3c * 8 + 6);
              if ((*(short *)(local_54[0xb] + local_3c * 8 + 6) != 0) &&
                 (local_38->handler != (poll_event_handler)0x0)) {
                    /* Unresolved local var: poll_event_handler handler@[???]
                       Unresolved local var: void * data@[???] */
                local_34 = local_38->handler;
                local_30 = local_38->data;
                if ((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 1) != 0) {
                  local_38->revents = local_38->revents | 1;
                }
                if ((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 4) != 0) {
                  local_38->revents = local_38->revents | 2;
                }
                if (((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 8) != 0) ||
                   ((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 0x10) != 0)) {
                  if ((*(ushort *)(local_54[0xb] + local_3c * 8 + 6) & 0x10) == 0) {
                    local_64 = "Error";
                  }
                  else {
                    local_64 = "Hang up";
                  }
                  _logger(4,"%s:%s():%d:\n\t#%d fd error: %s\n","poll_poller.c","poll_thread_main",
                          0x1b2,local_38->fd,local_64);
                  local_38->revents = local_38->revents | 4;
                }
                local_38->in_event_handler = 1;
                pthread_mutex_unlock((pthread_mutex_t *)&local_38->lock);
                (*local_34)(local_30,(poll_event *)local_38);
                pthread_mutex_lock((pthread_mutex_t *)&local_38->lock);
                local_38->revents = 0;
                local_38->in_event_handler = 0;
              }
              if (local_38->deleted == 0) {
                if (local_38->last_active == local_5c.tv_sec) {
                  local_38->active_count = local_38->active_count + 1;
                  if ((local_54[1] != 1) && (9 < local_38->active_count)) {
                    local_38->move = 1;
                  }
                }
                else {
                  if (local_54[1] == 1) {
                    if (local_38->active_count < 10) {
                      local_38->move = 2;
                    }
                  }
                  else if ((local_38->active_count == 0) && (local_38->last_active != 0)) {
                    if (local_54[1] == 2) {
                    /* Unresolved local var: int td@[???] */
                      local_2c = local_5c.tv_sec - local_38->last_active;
                      if (0x1d < local_2c) {
                        local_38->move = 3;
                      }
                    }
                    else {
                    /* Unresolved local var: int td@[???] */
                      local_28 = local_5c.tv_sec - local_38->last_active;
                      if (local_28 < 0x1e) {
                        local_38->move = 2;
                      }
                    }
                  }
                  local_38->last_active = local_5c.tv_sec;
                  local_38->active_count = 0;
                }
              }
            }
            if ((local_38->deleted == 0) && (local_38->move == 0)) {
              local_3c = local_3c + 1;
            }
            pthread_mutex_unlock((pthread_mutex_t *)&local_38->lock);
          }
          else {
            puVar1 = (undefined4 *)(local_54[0xb] + local_3c * 8);
            puVar2 = (undefined4 *)(local_54[0xb] + local_54[7] * 8);
            uVar3 = puVar2[1];
            *puVar1 = *puVar2;
            puVar1[1] = uVar3;
            *(undefined4 *)(local_54[0xc] + local_3c * 4) =
                 *(undefined4 *)(local_54[0xc] + local_54[7] * 4);
            *(int *)(*(int *)(local_54[0xc] + local_3c * 4) + 0x40) = local_3c;
            *(undefined4 *)(local_54[0xc] + local_54[7] * 4) = 0;
            local_54[7] = local_54[7] + -1;
            pthread_mutex_unlock((pthread_mutex_t *)&local_38->lock);
            if (local_38->deleted == 0) {
              if (local_38->move != 0) {
                poller_move_event((poll_poller *)*local_54,local_38);
              }
            }
            else {
              poll_poller_put_event((poll_poller *)*local_54,local_38);
            }
          }
        }
        iVar8 = __list_empty((list_head *)(local_54 + 0x14));
        if (iVar8 == 0) {
                    /* Unresolved local var: list_head * pos@[???]
                       Unresolved local var: list_head * n@[???] */
          pthread_mutex_lock((pthread_mutex_t *)(local_54 + 0xd));
          local_20 = (list_head *)local_54[0x14];
          local_1c = local_20->next;
          while ((list_head *)(local_54 + 0x14) != local_20) {
                    /* Unresolved local var: poll_event_data * d@[???]
                       Unresolved local var: int i@[???] */
            local_54[0x13] = local_54[0x13] + -1;
            local_18 = (poll_event_data *)(local_20 + -3);
            pthread_mutex_lock((pthread_mutex_t *)(local_20 + 1));
            if (local_18->deleted == 0) {
              local_54[7] = local_54[7] + 1;
              local_14 = local_54[7];
              local_18->idx = local_14;
              *(poll_event_data **)(local_54[0xc] + local_14 * 4) = local_18;
              *(list_head **)(local_54[0xb] + local_14 * 8) = (list_head *)local_18->fd;
              *(short *)(local_54[0xb] + local_14 * 8 + 4) = (short)local_18->pevents;
              *(undefined2 *)(local_54[0xb] + local_14 * 8 + 6) = 0;
              __list_del(local_20);
              _logger(4,
                      "%s:%s():%d:\n\tpoll thread[\"%s\"]: add #%d fd #%d events=%lx/%d total %d+1\n"
                      ,"poll_poller.c","poll_thread_main",0x236,local_54[2],local_14,
                      (list_head *)local_18->fd,local_18->events,
                      (int)*(short *)(local_54[0xb] + local_14 * 8 + 4),local_54[7]);
              pthread_mutex_unlock((pthread_mutex_t *)&local_18->lock);
            }
            else {
              __list_del(local_20);
              pthread_mutex_unlock((pthread_mutex_t *)&local_18->lock);
              poll_poller_put_event((poll_poller *)*local_54,local_18);
            }
            local_20 = local_1c;
            local_1c = local_1c->next;
          }
          pthread_mutex_unlock((pthread_mutex_t *)(local_54 + 0xd));
        }
        local_44 = 0;
      }
      piVar5 = __errno_location();
    } while (*piVar5 == 4);
    piVar5 = __errno_location();
  } while (*piVar5 == 0xb);
  _logger(4,"%s:%s():%d:\n\tpoll error: %m\n","poll_poller.c","poll_thread_main",0x15c);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



