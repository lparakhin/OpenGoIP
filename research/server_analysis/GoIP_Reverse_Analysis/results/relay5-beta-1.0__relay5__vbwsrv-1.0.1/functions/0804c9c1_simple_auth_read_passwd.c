/* FUNCTION simple_auth_read_passwd @ 0804c9c1 */

void simple_auth_read_passwd(relay_conn *rconn)

{
  uchar *puVar1;
  uchar *puVar2;
  uint local_20;
  
                    /* Unresolved local var: int idl@[???] */
  if (*rconn->pos < 0x1f) {
    local_20 = (uint)*rconn->pos;
  }
  else {
    local_20 = 0x1e;
  }
  puVar1 = rconn->pos;
  puVar2 = rconn->id;
  for (; puVar1 = puVar1 + 1, local_20 != 0; local_20 = local_20 - 1) {
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  }
  rconn->pos = rconn->pos + *rconn->pos + 1;
  rconn->count = 1;
  rconn->remain = (uint)*rconn->pos;
  rconn->proc = simple_auth_final;
  relay_conn_schedule_read(rconn);
  return;
}



