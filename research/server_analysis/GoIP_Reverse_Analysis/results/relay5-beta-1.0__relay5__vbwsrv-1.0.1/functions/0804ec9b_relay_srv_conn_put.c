/* FUNCTION relay_srv_conn_put @ 0804ec9b */

void relay_srv_conn_put(relay_srv *srv,relay_conn *rconn)

{
  int iVar1;
  anon_union_36_3_7bd8b9e5_for_fwd *paVar2;
  
  if (rconn->tsm != (relay_tsm *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&srv->tsm_lock);
    rconn->tsm->count = rconn->tsm->count + -1;
    if (rconn->tsm->count == 0) {
      relay_srv_tsm_put(srv,rconn->tsm);
    }
    _logger(4,"%s:%s():%d:\n\tTransmitter connection count: %d\n","relay_srv.c","relay_srv_conn_put"
            ,0x134,rconn->tsm->count);
    rconn->tsm = (relay_tsm *)0x0;
    pthread_mutex_unlock((pthread_mutex_t *)&srv->tsm_lock);
  }
  __list_del(&rconn->link);
  rconn->type = 0;
  rconn->sock = -1;
  paVar2 = &rconn->fwd;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    (paVar2->listen).listener = (relay_listener *)0x0;
    paVar2 = (anon_union_36_3_7bd8b9e5_for_fwd *)&(paVar2->listen).pevent;
  }
  pthread_mutex_lock((pthread_mutex_t *)&srv->free_conn_lock);
  __list_add_tail(&rconn->link,&srv->free_conn_head);
  pthread_mutex_unlock((pthread_mutex_t *)&srv->free_conn_lock);
  return;
}



