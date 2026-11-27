/* FUNCTION relay_keepalive_ack @ 0804c120 */

void relay_keepalive_ack(relay_conn *rconn)

{
  if (((rconn->buf[0] == 0xdb) && (rconn->buf[1] == '\0')) && (rconn->buf[3] == '\x01')) {
    _logger(4,"%s:%s():%d:\n\t%.30s: keepalive ack\n","relay_proto.c","relay_keepalive_ack",0x22,
            rconn->id);
    rconn->buf[1] = '\x01';
    rconn->pos = rconn->buf;
    rconn->count = 0;
    rconn->remain = 10;
    rconn->proc = relay_keepalive;
    relay_conn_schedule_write(rconn);
  }
  else {
    _logger(4,"%s:%s():%d:\n\t%.30s: invalid keepalive: %x\n","relay_proto.c","relay_keepalive_ack",
            0x2c,rconn->id,(uint)rconn->buf[0]);
    relay_keepalive(rconn);
  }
  return;
}



