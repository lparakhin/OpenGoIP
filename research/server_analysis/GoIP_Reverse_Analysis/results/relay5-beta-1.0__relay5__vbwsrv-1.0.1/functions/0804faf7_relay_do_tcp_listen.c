/* FUNCTION relay_do_tcp_listen @ 0804faf7 */

int relay_do_tcp_listen(relay_srv *srv,relay_conn *rconn)

{
  poll_event *ppVar1;
  
  _logger(4,"%s:%s():%d:\n\tlisten %d(%d)\n","relay_srv.c","relay_do_tcp_listen",0x295,
          ((rconn->fwd).listen.listener)->sock,rconn->sock);
  ppVar1 = poller_add(srv->poller,((rconn->fwd).listen.listener)->sock,1,rconn,relay_tcp_accept);
  (rconn->fwd).listen.pevent = ppVar1;
  return 0;
}



