/* FUNCTION udp_conn_close @ 080508a1 */

void udp_conn_close(udp_conn *uconn)

{
  poll_event_del(uconn->pevent);
  close(uconn->sock);
  if (uconn->sndbuf != (uchar *)0x0) {
    free(uconn->sndbuf);
  }
  if (uconn->rcvbuf != (uchar *)0x0) {
    free(uconn->rcvbuf);
  }
  __list_del(&uconn->link);
  return;
}



