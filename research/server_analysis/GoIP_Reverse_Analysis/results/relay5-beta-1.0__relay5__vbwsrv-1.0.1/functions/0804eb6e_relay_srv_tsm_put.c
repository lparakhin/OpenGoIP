/* FUNCTION relay_srv_tsm_put @ 0804eb6e */

void relay_srv_tsm_put(relay_srv *srv,relay_tsm *tsm)

{
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_put",0x109);
  stop_timer((timer_conflict *)tsm->tsm_timer);
  pthread_mutex_lock((pthread_mutex_t *)&tsm->lock);
  tsm->timer_start = 0;
  tsm->rconn = (relay_conn *)0x0;
  tsm->current = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&tsm->lock);
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_put",0x110);
  __list_del(&tsm->link);
  __list_add_tail(&tsm->link,&srv->free_tsm_head);
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_put",0x11b);
  return;
}



