/* FUNCTION relay_udp_conn_establish @ 08051d67 */

void relay_udp_conn_establish(udp_conn *uconn,poll_event *pevent)

{
  ulong uVar1;
  relay_conn *prVar2;
  ssize_t sVar3;
  int *piVar4;
  poll_event *ppVar5;
  
                    /* Unresolved local var: int res@[???] */
  if ((pevent->revents & 4) == 0) {
    sVar3 = recv(uconn->sock,uconn->rcvbuf + uconn->rcvpos,uconn->rcvsiz - uconn->rcvpos,0x40);
    if (sVar3 < 1) {
      piVar4 = __errno_location();
      if (*piVar4 == 0xb) {
        return;
      }
      piVar4 = __errno_location();
      if (*piVar4 == 4) {
        return;
      }
    }
    else {
      uconn->rcvpos = uconn->rcvpos + sVar3;
      if (uconn->rcvpos != uconn->rcvsiz) {
        return;
      }
                    /* Unresolved local var: ulong channel_id@[???]
                       Unresolved local var: uint16_t idx@[???]
                       Unresolved local var: relay_conn * rconn@[???] */
      if ((*uconn->rcvbuf == 0xdb) && (uconn->rcvbuf[1] == '\0')) {
        uVar1 = *(ulong *)(uconn->rcvbuf + 2);
        prVar2 = uconn->srv->channel_map[*(ushort *)(uconn->rcvbuf + 2)];
        if (((prVar2 != (relay_conn *)0x0) && (prVar2->channel_id == uVar1)) && (prVar2->type == 5))
        {
          uconn->rconn = prVar2;
          uconn->rcvbuf = (uchar *)0x0;
          uconn->rcvpos = 0;
          uconn->rcvsiz = uconn->rcvpos;
          pthread_mutex_lock((pthread_mutex_t *)&prVar2->lock);
          __list_add(&uconn->link,&(prVar2->fwd).udp.conns);
          pthread_mutex_unlock((pthread_mutex_t *)&prVar2->lock);
          poll_event_del(uconn->pevent);
          ppVar5 = poller_add(uconn->srv->poller,uconn->sock,1,uconn,relay_udp_forward_over_tcp_left
                             );
          uconn->pevent = ppVar5;
          _logger(4,"%s:%s():%d:\n\tudp over tcp connection for channel %lx established\n",
                  "relay_srv.c","relay_udp_conn_establish",0x636,uVar1);
          return;
        }
        _logger(4,"%s:%s():%d:\n\tinvalid udp over tcp connection: bad channel id\n","relay_srv.c",
                "relay_udp_conn_establish",0x625);
      }
      else {
        _logger(4,"%s:%s():%d:\n\tinvalid udp over tcp connection: wrong magic\n","relay_srv.c",
                "relay_udp_conn_establish",0x61e);
      }
    }
  }
  poll_event_del(uconn->pevent);
  close(uconn->sock);
  free(uconn);
  return;
}



