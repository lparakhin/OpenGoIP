/* FUNCTION dbl_auth_read_data @ 0804cad2 */

void dbl_auth_read_data(relay_conn *rconn)

{
  uchar uVar1;
  
  uVar1 = *rconn->pos;
  rconn->pos = rconn->pos + 1;
  if (uVar1 == '\x01') {
    rconn->count = 1;
    rconn->remain = (uint)*rconn->pos;
    rconn->remain = rconn->remain + 0x14;
    rconn->proc = dbl_auth_final;
    relay_conn_schedule_read(rconn);
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



