/* FUNCTION relay_srv_delconn @ 080505e0 */

int relay_srv_delconn(relay_srv *srv,relay_conn *rconn)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  relay_conn *prVar4;
  int iVar5;
  relay_conn *local_14;
  list_head *local_10;
  list_head *local_c;
  
  pthread_mutex_lock((pthread_mutex_t *)&srv->conn_lock);
  iVar1 = rconn->sock;
  iVar5 = rconn->type;
  uVar3 = 0x3eb;
  pcVar2 = "relay_srv_delconn";
  prVar4 = rconn;
  _logger(4,"%s:%s():%d:\n\t%p: type=%d fd #%d\n","relay_srv.c","relay_srv_delconn",0x3eb,rconn,
          iVar5,iVar1);
  if (rconn->sock < 1) {
    _logger(0,"relay conn %p already closed!\n",rconn,pcVar2,uVar3,prVar4,iVar5,iVar1);
  }
  else {
                    /* Unresolved local var: relay_conn * lconn@[???] */
    local_14 = (relay_conn *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
    poll_event_del(rconn->pevent);
    close(rconn->sock);
    rconn->sock = -1;
    switch(rconn->type) {
    case 1:
      if ((rconn->fwd).listen.listener != (relay_listener *)0x0) {
        local_14 = (rconn->fwd).tcp.fwlink;
        close(local_14->sock);
        local_14->sock = -1;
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
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      break;
    case 5:
      if (0 < (rconn->fwd).tcp.fwd_sock) {
        if ((rconn->fwd).listen.pevent != (poll_event *)0x0) {
          poll_event_del((rconn->fwd).listen.pevent);
        }
        close((rconn->fwd).tcp.fwd_sock);
      }
      iVar1 = __list_empty(&(rconn->fwd).udp.conns);
      if (iVar1 == 0) {
                    /* Unresolved local var: list_head * pos@[???]
                       Unresolved local var: list_head * tmp@[???] */
        local_10 = (rconn->fwd).udp.conns.next;
        local_c = local_10->next;
        while (&(rconn->fwd).udp.conns != local_10) {
                    /* Unresolved local var: udp_conn * uconn@[???] */
          poll_event_del((poll_event *)local_10[-5].next);
          close((int)local_10[-5].prev);
          if (local_10[-1].prev != (list_head *)0x0) {
            free(local_10[-1].prev);
          }
          if (local_10[-2].next != (list_head *)0x0) {
            free(local_10[-2].next);
          }
          free(local_10 + -6);
          local_10 = local_c;
          local_c = local_c->next;
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
    if (local_14 != (relay_conn *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)&local_14->lock);
      poll_event_del(local_14->pevent);
      relay_srv_conn_put(srv,local_14);
      pthread_mutex_unlock((pthread_mutex_t *)&local_14->lock);
    }
    srv->conn_count = srv->conn_count + -1;
    relay_srv_conn_put(srv,rconn);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->conn_lock);
  return 0;
}



