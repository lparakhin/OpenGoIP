/* FUNCTION simple_auth_read_user @ 0804c753 */

void simple_auth_read_user(relay_conn *rconn)

{
  uchar uVar1;
  
  uVar1 = *rconn->pos;
  rconn->pos = rconn->pos + 1;
  if (uVar1 == '\x01') {
    rconn->count = 1;
    rconn->remain = (uint)*rconn->pos;
    rconn->remain = rconn->remain + 1;
    rconn->proc = simple_auth_read_passwd;
    relay_conn_schedule_read(rconn);
  }
  else {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","simple_auth_read_user",0xf1);
    relay_conn_close(rconn);
  }
  return;
}



