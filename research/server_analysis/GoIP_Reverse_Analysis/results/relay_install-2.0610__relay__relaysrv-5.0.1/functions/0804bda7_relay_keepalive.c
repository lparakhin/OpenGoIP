/* FUNCTION relay_keepalive @ 0804bda7 */

void relay_keepalive(relay_conn *rconn)

{
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 10;
  rconn->proc = relay_keepalive_ack;
  relay_conn_schedule_read(rconn);
  return;
}



