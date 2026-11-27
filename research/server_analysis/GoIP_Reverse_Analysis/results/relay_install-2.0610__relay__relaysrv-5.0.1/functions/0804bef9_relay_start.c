/* FUNCTION relay_start @ 0804bef9 */

void relay_start(relay_conn *rconn)

{
  pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
  switch(rconn->type) {
  default:
    _logger(4,"%s:%s():%d:\n\tunknown type: %d\n","relay_proto.c","relay_start",0x4d,rconn->type);
    pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
    relay_conn_close(rconn);
    return;
  case 1:
    rconn->pos = rconn->buf;
    rconn->count = 0;
    rconn->remain = 0;
    rconn->proc = (_func_void_relay_conn_ptr *)0x0;
    relay_do_tcp_forward(rconn->srv,rconn);
    break;
  case 2:
    relay_do_tcp_listen(rconn->srv,rconn);
    relay_keepalive(rconn);
    break;
  case 3:
    relay_do_udp_forward(rconn->srv,rconn);
    relay_keepalive(rconn);
    break;
  case 4:
    relay_do_udp_forward2(rconn->srv,rconn);
    relay_keepalive(rconn);
    break;
  case 5:
    relay_do_udp_forward_over_tcp(rconn->srv,rconn);
    relay_keepalive(rconn);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
  return;
}



