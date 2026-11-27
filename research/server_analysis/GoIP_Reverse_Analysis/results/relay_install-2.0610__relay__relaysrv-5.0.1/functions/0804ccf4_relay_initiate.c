/* FUNCTION relay_initiate @ 0804ccf4 */

void relay_initiate(relay_conn *rconn)

{
  if ((*rconn->pos == '\x05') || (*rconn->pos == 0xdb)) {
    rconn->pos = rconn->pos + 1;
    rconn->auth_count = (uint)*rconn->pos;
    rconn->pos = rconn->pos + 1;
    rconn->count = 0;
    rconn->remain = rconn->auth_count;
    rconn->proc = relay_select_auth;
    relay_conn_schedule_read(rconn);
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



