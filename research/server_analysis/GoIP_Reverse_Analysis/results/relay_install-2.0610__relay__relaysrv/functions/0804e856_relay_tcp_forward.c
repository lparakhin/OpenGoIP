/* FUNCTION relay_tcp_forward @ 0804e856 */

void relay_tcp_forward(relay_conn *rconn,poll_event *pe)

{
  relay_conn *data;
  ssize_t sVar1;
  int *piVar2;
  poll_event *ppVar3;
  byte *local_14;
  int local_10;
  
                    /* Unresolved local var: relay_conn * lconn@[???] */
  data = (rconn->fwd).tcp.fwlink;
  if ((pe->events & 4) == 0) {
    if ((pe->events & 2) != 0) {
                    /* Unresolved local var: int res@[???] */
      pthread_mutex_lock((pthread_mutex_t *)&data->lock);
      if (data->count == 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
        (rconn->fwd).tcp.fwstat = (rconn->fwd).tcp.fwstat & 0xfffffffd;
        poll_event_modify(pe,(rconn->fwd).tcp.fwstat & 3);
      }
      else {
        while (sVar1 = send(rconn->sock,data->pos,data->remain,0x4040), sVar1 < 1) {
          if ((sVar1 == 0) || (piVar2 = __errno_location(), *piVar2 == 0xb)) {
            pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
            goto LAB_0804eae0;
          }
          piVar2 = __errno_location();
          if (*piVar2 != 4) {
            _logger(4,"%s:%s():%d:\n\tsend error: %m\n","relay_srv.c","relay_tcp_forward",0x13a);
            pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
            relay_conn_close(rconn);
            return;
          }
        }
        data->remain = data->remain - sVar1;
        if (data->remain == 0) {
          data->pos = data->buf;
          data->count = 0;
          if (((data->fwd).tcp.fwstat & 1U) == 0) {
            _logger(4,"%s:%s():%d:\n\tenable read\n","relay_srv.c","relay_tcp_forward",0x146);
            (data->fwd).tcp.fwstat = (data->fwd).tcp.fwstat | 1;
            if (data->pevent == (poll_event *)0x0) {
              ppVar3 = poller_add(data->srv->poller,data->sock,(data->fwd).tcp.fwstat & 3,data,
                                  relay_tcp_forward);
              data->pevent = ppVar3;
            }
            else {
              poll_event_modify(data->pevent,(data->fwd).tcp.fwstat & 3);
            }
          }
        }
        else {
          data->pos = data->pos + sVar1;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
      }
    }
LAB_0804eae0:
    if ((pe->revents & 1) != 0) {
                    /* Unresolved local var: int res@[???] */
      pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
      if (rconn->count == 0x400) {
        (rconn->fwd).tcp.fwstat = (rconn->fwd).tcp.fwstat & 0xfffffffe;
        poll_event_modify(pe,(rconn->fwd).tcp.fwstat & 3);
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
      }
      else {
LAB_0804eb54:
        do {
          sVar1 = recv(rconn->sock,rconn->pos + rconn->remain,0x400 - rconn->count,0x40);
          if (sVar1 == 0) {
            _logger(4,"%s:%s():%d:\n\t#%d connection close\n","relay_srv.c","relay_tcp_forward",
                    0x16d,rconn->sock);
            pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
            relay_conn_close(rconn);
            return;
          }
          if (-1 < sVar1) {
            if (rconn->encrypt != 0) {
                    /* Unresolved local var: uchar * p@[???]
                       Unresolved local var: int i@[???] */
              local_14 = rconn->pos + rconn->remain;
              _logger(4,"%s:%s():%d:\n\tencrypt\n","relay_srv.c","relay_tcp_forward",0x187);
              for (local_10 = 0; local_10 < sVar1; local_10 = local_10 + 1) {
                *local_14 = *local_14 ^ (byte)rconn->encrypt;
                local_14 = local_14 + 1;
              }
            }
            rconn->count = rconn->count + sVar1;
            rconn->remain = rconn->remain + sVar1;
            sVar1 = send(data->sock,rconn->pos,rconn->remain,0x4040);
            if (sVar1 < 0) {
              _logger(4,"%s:%s():%d:\n\trecv error: %m\n","relay_srv.c","relay_tcp_forward",0x193);
              piVar2 = __errno_location();
              if ((*piVar2 != 0xb) && (piVar2 = __errno_location(), *piVar2 != 4)) {
                _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_tcp_forward",0x195);
                pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
                relay_conn_close(rconn);
                return;
              }
            }
            if (0 < sVar1) {
              rconn->remain = rconn->remain - sVar1;
              if (rconn->remain == 0) {
                rconn->pos = rconn->buf;
                if (rconn->count == 0x400) {
                  rconn->count = 0;
                  goto LAB_0804eb54;
                }
                rconn->count = 0;
              }
              else {
                rconn->pos = rconn->pos + sVar1;
              }
            }
            pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
            if (rconn->remain < 1) {
              return;
            }
            if (((data->fwd).tcp.fwstat & 2U) != 0) {
              return;
            }
            pthread_mutex_lock((pthread_mutex_t *)&data->lock);
            (data->fwd).tcp.fwstat = (data->fwd).tcp.fwstat | 2;
            if (data->pevent == (poll_event *)0x0) {
              ppVar3 = poller_add(data->srv->poller,data->sock,(data->fwd).tcp.fwstat & 3,data,
                                  relay_tcp_forward);
              data->pevent = ppVar3;
            }
            else {
              poll_event_modify(data->pevent,(data->fwd).tcp.fwstat & 3);
            }
            pthread_mutex_unlock((pthread_mutex_t *)&data->lock);
            return;
          }
          _logger(4,"%s:%s():%d:\n\trecv error: %m\n","relay_srv.c","relay_tcp_forward",0x173);
          piVar2 = __errno_location();
          if (*piVar2 == 0xb) {
            pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
            return;
          }
          piVar2 = __errno_location();
        } while (*piVar2 == 4);
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_tcp_forward",0x17c);
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
        relay_conn_close(rconn);
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



