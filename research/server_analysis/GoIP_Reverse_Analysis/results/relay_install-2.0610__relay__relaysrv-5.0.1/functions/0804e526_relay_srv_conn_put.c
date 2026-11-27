/* FUNCTION relay_srv_conn_put @ 0804e526 */

void relay_srv_conn_put(relay_srv *srv,relay_conn *rconn)

{
  int iVar1;
  anon_union_36_3_7bd8b9e5_for_fwd *paVar2;
  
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



