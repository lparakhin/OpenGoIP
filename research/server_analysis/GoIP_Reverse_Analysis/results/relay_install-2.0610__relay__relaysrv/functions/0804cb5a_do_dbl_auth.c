/* FUNCTION do_dbl_auth @ 0804cb5a */

void do_dbl_auth(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->remain = 2;
  rconn->pos = rconn->buf;
  rconn->proc = dbl_auth_read_data;
  relay_conn_schedule_read(rconn);
  return;
}



