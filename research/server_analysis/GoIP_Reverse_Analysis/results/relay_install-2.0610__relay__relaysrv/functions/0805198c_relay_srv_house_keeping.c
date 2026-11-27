/* FUNCTION relay_srv_house_keeping @ 0805198c */

void relay_srv_house_keeping(relay_srv *srv)

{
  list_head *entry;
  time_t tVar1;
  int iVar2;
  
                    /* Unresolved local var: time_t current@[???] */
  tVar1 = time((time_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)&srv->listener_lock);
  while( true ) {
    iVar2 = __list_empty(&srv->listener_head);
                    /* Unresolved local var: relay_listener * l@[???] */
    if ((iVar2 != 0) || (entry = (srv->listener_head).next, tVar1 < (int)entry[3].prev)) break;
    _logger(4,"%s:%s():%d:\n\tclose listen socket: #%d\n","relay_srv.c","relay_srv_house_keeping",
            0x601,entry[1].next);
    __list_del(entry);
    close((int)entry[1].next);
    free(entry);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->listener_lock);
  return;
}



