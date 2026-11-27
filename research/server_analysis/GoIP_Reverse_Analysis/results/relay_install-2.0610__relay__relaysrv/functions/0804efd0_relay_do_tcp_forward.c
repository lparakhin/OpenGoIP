/* FUNCTION relay_do_tcp_forward @ 0804efd0 */

int relay_do_tcp_forward(relay_srv *srv,relay_conn *rconn)

{
  relay_conn *rconn_00;
  poll_event *ppVar1;
  int iVar2;
  uchar *puVar3;
  uchar *puVar4;
  
                    /* Unresolved local var: relay_conn * lconn@[???] */
  poll_event_del(rconn->pevent);
  rconn_00 = relay_srv_conn_get(srv);
  relay_srv_init_conn(srv,rconn_00,(rconn->fwd).tcp.fwd_sock);
  rconn_00->type = 1;
  rconn_00->encrypt = rconn->encrypt;
  puVar3 = rconn->id;
  puVar4 = rconn_00->id;
  for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  rconn_00->sock = (rconn->fwd).tcp.fwd_sock;
  (rconn_00->fwd).tcp.fwlink = rconn;
  (rconn_00->fwd).tcp.fwd_sock = rconn->sock;
  (rconn->fwd).udp.pevent_left = (poll_event *)rconn_00;
  _logger(4,"%s:%s():%d:\n\tforward between: %d <-> %d\n","relay_srv.c","relay_do_tcp_forward",0x1d3
          ,rconn->sock,rconn_00->sock);
  (rconn_00->fwd).tcp.fwstat = 1;
  ppVar1 = poller_add(srv->poller,rconn_00->sock,1,rconn_00,relay_tcp_forward);
  rconn_00->pevent = ppVar1;
  rconn->count = 0;
  rconn->remain = 0;
  rconn->pos = rconn->buf;
  (rconn->fwd).tcp.fwstat = 1;
  ppVar1 = poller_add(srv->poller,rconn->sock,1,rconn,relay_tcp_forward);
  rconn->pevent = ppVar1;
  return 0;
}



