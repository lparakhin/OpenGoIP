/* FUNCTION relay_do_udp_forward2 @ 08050804 */

int relay_do_udp_forward2(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  if (rconn->encrypt == 0) {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,relay_udp_forward2_right);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  else {
    ppVar1 = poller_add(srv->poller,(rconn->fwd).tcp.fwd_sock,1,rconn,
                        relay_udp_forward2_right_encrypt);
    (rconn->fwd).listen.pevent = ppVar1;
  }
  return 0;
}



