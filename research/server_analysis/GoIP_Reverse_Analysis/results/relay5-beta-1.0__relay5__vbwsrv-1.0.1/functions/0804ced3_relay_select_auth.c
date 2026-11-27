/* FUNCTION relay_select_auth @ 0804ced3 */

void relay_select_auth(relay_conn *rconn)

{
  uchar *puVar1;
  relay_tsm *prVar2;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  local_8 = 0;
  do {
    if (rconn->auth_count <= local_8) {
LAB_0804cf91:
      if (local_8 < rconn->auth_count) {
        rconn->buf[1] = rconn->pos[local_8];
      }
      else {
        rconn->buf[1] = 0xff;
        rconn->proc = relay_do_close;
      }
      if (0x15 < rconn->auth_count) {
        rconn->mac0[0] = '\0';
        rconn->mac0[1] = '\0';
        rconn->mac0[2] = '\0';
        rconn->mac0[3] = '\0';
        rconn->mac0[4] = '\0';
        rconn->mac0[5] = '\0';
        rconn->mac0[6] = '\0';
        rconn->mac0[7] = '\0';
        rconn->mac0[8] = '\0';
        rconn->mac0[9] = '\0';
        rconn->mac0[10] = '\0';
        rconn->mac0[0xb] = '\0';
        rconn->mac0[0xc] = '\0';
        rconn->mac0[0xd] = '\0';
        rconn->mac0[0xe] = '\0';
        rconn->mac0[0xf] = '\0';
        rconn->mac0[0x10] = '\0';
        rconn->mac0[0x11] = '\0';
        rconn->pos = rconn->pos + 1;
        puVar1 = rconn->pos;
        *(undefined4 *)rconn->mac0 = *(undefined4 *)puVar1;
        *(undefined4 *)(rconn->mac0 + 4) = *(undefined4 *)(puVar1 + 4);
        *(undefined4 *)(rconn->mac0 + 8) = *(undefined4 *)(puVar1 + 8);
        *(undefined4 *)(rconn->mac0 + 0xc) = *(undefined4 *)(puVar1 + 0xc);
        rconn->mac0[0x10] = puVar1[0x10];
        prVar2 = relay_srv_tsm_get(rconn->srv,rconn->mac0);
        rconn->tsm = prVar2;
        rconn->pos = rconn->pos + 0x11;
        rconn->tsm_idx = *(int *)rconn->pos;
        _logger(4,"%s:%s():%d:\n\tInit mac0: %s tsm index: %04x tsm(%p)\n","relay_proto.c",
                "relay_select_auth",0x176,rconn->mac0,rconn->tsm_idx,rconn->tsm);
      }
      rconn->count = 0;
      rconn->remain = 2;
      rconn->pos = rconn->buf;
      relay_conn_schedule_write(rconn);
      return;
    }
    _logger(4,"%s:%s():%d:\n\trconn(#%d) auth id: %02x\n","relay_proto.c","relay_select_auth",0x15c,
            rconn->sock,(uint)rconn->pos[local_8]);
    if (rconn->pos[local_8] == '\x02') {
      rconn->proc = do_simple_auth;
      goto LAB_0804cf91;
    }
    if (rconn->pos[local_8] == 0xdb) {
      rconn->proc = do_dbl_auth;
      goto LAB_0804cf91;
    }
    local_8 = local_8 + 1;
  } while( true );
}



