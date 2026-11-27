/* FUNCTION relay_srv_conn_get @ 0804e5de */

relay_conn * relay_srv_conn_get(relay_srv *srv)

{
  list_head *entry;
  int iVar1;
  relay_conn *local_8;
  
                    /* Unresolved local var: relay_conn * rconn@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&srv->free_conn_lock);
  iVar1 = __list_empty(&srv->free_conn_head);
  if (iVar1 == 0) {
    entry = (srv->free_conn_head).next;
    local_8 = (relay_conn *)&entry[-1].prev;
    __list_del_init(entry);
  }
  else {
    local_8 = malloc(0x4c0);
    memset(local_8,0,0x4c0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->free_conn_lock);
  return local_8;
}



