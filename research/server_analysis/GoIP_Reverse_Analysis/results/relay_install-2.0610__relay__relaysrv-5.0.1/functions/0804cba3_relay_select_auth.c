/* FUNCTION relay_select_auth @ 0804cba3 */

void relay_select_auth(relay_conn *rconn)

{
  uchar *puVar1;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  local_8 = 0;
  do {
    if (rconn->auth_count <= local_8) {
LAB_0804cc0b:
      if (local_8 < rconn->auth_count) {
        rconn->buf[1] = rconn->pos[local_8];
      }
      else {
        rconn->buf[1] = 0xff;
        rconn->proc = relay_do_close;
      }
      if (0xf < rconn->auth_count) {
        rconn->snum[0] = '\0';
        rconn->snum[1] = '\0';
        rconn->snum[2] = '\0';
        rconn->snum[3] = '\0';
        rconn->snum[4] = '\0';
        rconn->snum[5] = '\0';
        rconn->snum[6] = '\0';
        rconn->snum[7] = '\0';
        rconn->snum[8] = '\0';
        rconn->snum[9] = '\0';
        rconn->snum[10] = '\0';
        rconn->snum[0xb] = '\0';
        rconn->snum[0xc] = '\0';
        rconn->snum[0xd] = '\0';
        rconn->snum[0xe] = '\0';
        rconn->snum[0xf] = '\0';
        rconn->pos = rconn->pos + 1;
        puVar1 = rconn->pos;
        *(undefined4 *)rconn->snum = *(undefined4 *)puVar1;
        *(undefined4 *)(rconn->snum + 4) = *(undefined4 *)(puVar1 + 4);
        *(undefined4 *)(rconn->snum + 8) = *(undefined4 *)(puVar1 + 8);
        *(undefined2 *)(rconn->snum + 0xc) = *(undefined2 *)(puVar1 + 0xc);
        rconn->snum[0xe] = puVar1[0xe];
      }
      rconn->count = 0;
      rconn->remain = 2;
      rconn->pos = rconn->buf;
      relay_conn_schedule_write(rconn);
      return;
    }
    if (rconn->pos[local_8] == '\x02') {
      rconn->proc = do_simple_auth;
      goto LAB_0804cc0b;
    }
    if (rconn->pos[local_8] == 0xdb) {
      rconn->proc = do_dbl_auth;
      goto LAB_0804cc0b;
    }
    local_8 = local_8 + 1;
  } while( true );
}



