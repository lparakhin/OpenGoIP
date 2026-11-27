/* FUNCTION relay_do_udp_forward @ 0804fb48 */

int relay_do_udp_forward(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  if (rconn->encrypt == 0) {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).udp.relay_sock,1,rconn,relay_udp_forward_left);
    (rconn->fwd).udp.pevent_left = ppVar1;
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,relay_udp_forward_right);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  else {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).udp.relay_sock,1,rconn,
                        relay_udp_forward_left_encrypt);
    (rconn->fwd).udp.pevent_left = ppVar1;
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,
                        relay_udp_forward_right_encrypt);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  return 0;
}



