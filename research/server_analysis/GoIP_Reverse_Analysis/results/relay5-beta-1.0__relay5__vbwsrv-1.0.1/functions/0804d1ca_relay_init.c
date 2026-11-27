/* FUNCTION relay_init @ 0804d1ca */

void relay_init(relay_conn *rconn)

{
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 2;
  rconn->proc = relay_initiate;
  rconn->state = 1;
  return;
}



