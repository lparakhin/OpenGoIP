/* FUNCTION relay_srv_delconn @ 08051183 */

int relay_srv_delconn(relay_srv *srv,relay_conn *rconn)

{
  relay_tsm *prVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  relay_conn *prVar5;
  int iVar6;
  relay_conn *local_1c;
  list_head *local_14;
  list_head *local_10;
  
  pthread_mutex_lock((pthread_mutex_t *)&srv->conn_lock);
  iVar2 = rconn->sock;
  iVar6 = rconn->type;
  uVar4 = 0x4f2;
  pcVar3 = "relay_srv_delconn";
  prVar5 = rconn;
  _logger(4,"%s:%s():%d:\n\t%p: type=%d fd #%d\n","relay_srv.c","relay_srv_delconn",0x4f2,rconn,
          iVar6,iVar2);
  if (rconn->sock < 1) {
    _logger(0,"relay conn %p already closed!\n",rconn,pcVar3,uVar4,prVar5,iVar6,iVar2);
  }
  else {
                    /* Unresolved local var: relay_conn * lconn@[???] */
    local_1c = (relay_conn *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
    poll_event_del(rconn->pevent);
    close(rconn->sock);
    rconn->sock = -1;
    switch(rconn->type) {
    case 1:
      if ((rconn->fwd).listen.listener != (relay_listener *)0x0) {
        local_1c = (rconn->fwd).tcp.fwlink;
        close(local_1c->sock);
        local_1c->sock = -1;
        (rconn->fwd).listen.listener = (relay_listener *)0x0;
      }
      break;
    case 2:
      if ((rconn->fwd).listen.listener != (relay_listener *)0x0) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        relay_srv_listener_put(rconn->srv,(rconn->fwd).listen.listener);
      }
      break;
    case 3:
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      if (0 < (rconn->fwd).udp.relay_sock) {
        if ((rconn->fwd).listen.listener != (relay_listener *)0x0) {
          poll_event_del((rconn->fwd).udp.pevent_left);
        }
        close((rconn->fwd).udp.relay_sock);
      }
      break;
    case 4:
      _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_delconn",0x51b,prVar5,iVar6,
              iVar2);
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      if (((rconn->tsm != (relay_tsm *)0x0) && (rconn->tsm->rconn != (relay_conn *)0x0)) &&
         (rconn->tsm->rconn == rconn)) {
                    /* Unresolved local var: relay_tsm * tsm@[???] */
        prVar1 = rconn->tsm;
        _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_delconn",0x525);
        stop_timer((timer_conflict *)prVar1->tsm_timer);
        pthread_mutex_lock((pthread_mutex_t *)&prVar1->lock);
        sendto((prVar1->rconn->fwd).udp.relay_sock,prVar1->buf,prVar1->current,0x40,
               (sockaddr *)&prVar1->rconn->addr,0x10);
        prVar1->current = 0;
        prVar1->timer_start = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&prVar1->lock);
        _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_delconn",0x52d);
      }
      break;
    case 5:
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      iVar2 = __list_empty(&(rconn->fwd).udp.conns);
      if (iVar2 == 0) {
                    /* Unresolved local var: list_head * pos@[???]
                       Unresolved local var: list_head * tmp@[???] */
        local_14 = (rconn->fwd).udp.conns.next;
        local_10 = local_14->next;
        while (&(rconn->fwd).udp.conns != local_14) {
                    /* Unresolved local var: udp_conn * uconn@[???] */
          poll_event_del((poll_event *)local_14[-5].next);
          close((int)local_14[-5].prev);
          if (local_14[-1].prev != (list_head *)0x0) {
            free(local_14[-1].prev);
          }
          if (local_14[-2].next != (list_head *)0x0) {
            free(local_14[-2].next);
          }
          free(local_14 + -6);
          local_14 = local_10;
          local_10 = local_10->next;
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
    if (local_1c != (relay_conn *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)&local_1c->lock);
      poll_event_del(local_1c->pevent);
      relay_srv_conn_put(srv,local_1c);
      pthread_mutex_unlock((pthread_mutex_t *)&local_1c->lock);
    }
    srv->conn_count = srv->conn_count + -1;
    relay_srv_conn_put(srv,rconn);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->conn_lock);
  return 0;
}



