/* FUNCTION relay_srv_init_conn @ 0804e51b */

void relay_srv_init_conn(relay_srv *srv,relay_conn *rconn,int sock)

{
  int iVar1;
  uchar *puVar2;
  anon_union_36_3_7bd8b9e5_for_fwd *paVar3;
  
  rconn->srv = srv;
  rconn->state = 0;
  rconn->type = 0;
  rconn->sock = sock;
  rconn->pevent = (poll_event *)0x0;
  rconn->pos = rconn->buf;
  rconn->count = 0;
  rconn->remain = 0;
  rconn->proc = (_func_void_relay_conn_ptr *)0x0;
  rconn->auth_count = 0;
  puVar2 = rconn->id;
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = '\0';
    puVar2 = puVar2 + 1;
  }
  rconn->encrypt = 0;
  (rconn->addr).sin_family = 0;
  (rconn->addr).sin_port = 0;
  (rconn->addr).sin_addr.s_addr = 0;
  (rconn->addr).sin_zero[0] = '\0';
  (rconn->addr).sin_zero[1] = '\0';
  (rconn->addr).sin_zero[2] = '\0';
  (rconn->addr).sin_zero[3] = '\0';
  (rconn->addr).sin_zero[4] = '\0';
  (rconn->addr).sin_zero[5] = '\0';
  (rconn->addr).sin_zero[6] = '\0';
  (rconn->addr).sin_zero[7] = '\0';
  rconn->active = 0;
  rconn->channel_id = 0;
  paVar3 = &rconn->fwd;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    (paVar3->listen).listener = (relay_listener *)0x0;
    paVar3 = (anon_union_36_3_7bd8b9e5_for_fwd *)&(paVar3->listen).pevent;
  }
  rconn->tsm_idx = 0;
  return;
}



