/* FUNCTION do_simple_auth @ 0804cb37 */

void do_simple_auth(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->remain = 2;
  rconn->pos = rconn->buf;
  rconn->proc = simple_auth_read_user;
  relay_conn_schedule_read(rconn);
  return;
}



