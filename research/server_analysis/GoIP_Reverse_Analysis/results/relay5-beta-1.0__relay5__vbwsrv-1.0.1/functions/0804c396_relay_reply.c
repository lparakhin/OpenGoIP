/* FUNCTION relay_reply @ 0804c396 */

void relay_reply(relay_conn *rconn,sockaddr_in *addr)

{
  uint16_t uVar1;
  char *pcVar2;
  
  uVar1 = ntohs(addr->sin_port);
  pcVar2 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
  _logger(4,"%s:%s():%d:\n\t%.30s: rely with %s:%d\n","relay_proto.c","relay_reply",0x57,rconn->id,
          pcVar2,(uint)uVar1);
  rconn->buf[0] = '\x05';
  rconn->buf[1] = '\0';
  rconn->buf[2] = '\0';
  rconn->buf[3] = '\x01';
  *(in_addr_t *)(rconn->buf + 4) = (addr->sin_addr).s_addr;
  *(in_port_t *)(rconn->buf + 8) = addr->sin_port;
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 10;
  if (rconn->port_ext != 0) {
    *(uint16_t *)(rconn->buf + rconn->remain) = rconn->port_ext;
    rconn->remain = rconn->remain + 2;
  }
  if (rconn->channel_id != 0) {
    *(ulong *)(rconn->buf + rconn->remain) = rconn->channel_id;
    rconn->remain = rconn->remain + 4;
  }
  rconn->proc = relay_start;
  relay_conn_schedule_write(rconn);
  return;
}



