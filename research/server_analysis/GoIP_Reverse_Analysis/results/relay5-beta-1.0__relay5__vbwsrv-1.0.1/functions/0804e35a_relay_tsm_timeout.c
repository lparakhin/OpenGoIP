/* FUNCTION relay_tsm_timeout @ 0804e35a */

void relay_tsm_timeout(relay_tsm *tsm)

{
  pthread_mutex_lock((pthread_mutex_t *)&tsm->lock);
  if ((tsm->rconn != (relay_conn *)0x0) && (tsm->current != 0)) {
    sendto((tsm->rconn->fwd).udp.relay_sock,tsm->buf,tsm->current,0x40,(sockaddr *)&tsm->rconn->addr
           ,0x10);
  }
  tsm->timer_start = 0;
  tsm->current = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&tsm->lock);
  return;
}



