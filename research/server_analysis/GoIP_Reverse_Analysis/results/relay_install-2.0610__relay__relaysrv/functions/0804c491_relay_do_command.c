/* FUNCTION relay_do_command @ 0804c491 */

void relay_do_command(relay_conn *rconn)

{
  rconn->count = 0;
  rconn->pos = rconn->buf;
  rconn->remain = 10;
  rconn->proc = relay_process_request;
  relay_conn_schedule_read(rconn);
  return;
}



