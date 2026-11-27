/* FUNCTION relay_conn_close @ 0804bb5c */

void relay_conn_close(relay_conn *rconn)

{
  _logger(4,"%s:%s():%d:\n\t%.30s: close fd #%d\n","relay_conn.c","relay_conn_close",0x3d,rconn->id,
          rconn->sock);
  relay_srv_delconn(rconn->srv,rconn);
  return;
}



