/* FUNCTION relay_do_udp_forward_over_tcp @ 080504c4 */

int relay_do_udp_forward_over_tcp(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  _logger(4,"%s:%s():%d:\n\tudp over tcp!!!\n","relay_srv.c","relay_do_udp_forward_over_tcp",0x3da);
  (rconn->fwd).udp.conns.next = &(rconn->fwd).udp.conns;
  (rconn->fwd).udp.conns.prev = &(rconn->fwd).udp.conns;
  ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,relay_udp_forward_over_tcp_right
                     );
  (rconn->fwd).listen.pevent = ppVar1;
  return 0;
}



