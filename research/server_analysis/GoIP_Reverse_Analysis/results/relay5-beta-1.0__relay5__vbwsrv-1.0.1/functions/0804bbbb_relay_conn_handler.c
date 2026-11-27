/* FUNCTION relay_conn_handler @ 0804bbbb */

void relay_conn_handler(relay_conn *rconn,poll_event *pe)

{
  ssize_t sVar1;
  int *piVar2;
  
                    /* Unresolved local var: int res@[???] */
  if ((pe->revents & 4) == 0) {
    if ((rconn->state == 1) && (((byte)pe->revents & 1) == 1)) {
      do {
        sVar1 = recv(rconn->sock,rconn->pos + rconn->count,rconn->remain,0x40);
        if (sVar1 == 0) {
          _logger(4,"%s:%s():%d:\n\tconnection closed\n","relay_conn.c","relay_conn_handler",0x51);
          relay_conn_close(rconn);
          return;
        }
        if (-1 < sVar1) {
          rconn->count = rconn->count + sVar1;
          rconn->remain = rconn->remain - sVar1;
          if (rconn->remain == 0) {
            rconn->state = 0;
            (*rconn->proc)(rconn);
          }
          if (rconn->state == 0) {
            return;
          }
          if (rconn->state == 1) {
            return;
          }
          poll_event_modify(pe,rconn->state & 0xf);
          return;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        _logger(4,"%s:%s():%d:\n\tread error %m\n","relay_conn.c","relay_conn_handler",0x5f);
        relay_conn_close(rconn);
      }
    }
    else if ((rconn->state == 2) && ((pe->revents & 2) != 0)) {
      do {
        sVar1 = send(rconn->sock,rconn->pos + rconn->count,rconn->remain,0x4040);
        if (-1 < sVar1) {
          rconn->count = rconn->count + sVar1;
          rconn->remain = rconn->remain - sVar1;
          if (rconn->remain == 0) {
            rconn->state = 0;
            (*rconn->proc)(rconn);
          }
          if (rconn->state == 0) {
            return;
          }
          if (rconn->state == 2) {
            return;
          }
          poll_event_modify(pe,rconn->state & 0xf);
          return;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        relay_conn_close(rconn);
      }
    }
    else {
      _logger(4,"%s:%s():%d:\n\trelay_conn state error: state=%d event=%d\n","relay_conn.c",
              "relay_conn_handler",0x8e,rconn->state,pe->revents);
    }
  }
  else {
    _logger(4,"%s:%s():%d:\n\tconnection error\n","relay_conn.c","relay_conn_handler",0x47);
    relay_conn_close(rconn);
  }
  return;
}



