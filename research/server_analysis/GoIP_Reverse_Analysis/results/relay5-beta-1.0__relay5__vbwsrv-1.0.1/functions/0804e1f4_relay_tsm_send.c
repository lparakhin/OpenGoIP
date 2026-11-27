/* FUNCTION relay_tsm_send @ 0804e1f4 */

int relay_tsm_send(relay_tsm *tsm,relay_conn *rconn,uchar *buf,uint32_t bufsiz)

{
  uint32_t uVar1;
  uchar *puVar2;
  uint32_t local_14;
  
  if (rconn == (relay_conn *)0x0) {
    local_14 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&tsm->lock);
    if (0x58c < tsm->current + bufsiz) {
      tsm->timer_start = 0;
      if (tsm->rconn != (relay_conn *)0x0) {
        sendto((tsm->rconn->fwd).udp.relay_sock,tsm->buf,tsm->current,0x40,
               (sockaddr *)&tsm->rconn->addr,0x10);
      }
      tsm->current = 0;
    }
    puVar2 = tsm->buf + tsm->current;
    for (uVar1 = bufsiz; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = *buf;
      buf = buf + 1;
      puVar2 = puVar2 + 1;
    }
    tsm->current = tsm->current + bufsiz;
    if (tsm->timer_start == 0) {
      set_timer_interval(tsm->tsm_timer,0x14);
      tsm->rconn = rconn;
      tsm->timer_start = 1;
      pthread_mutex_unlock((pthread_mutex_t *)&tsm->lock);
      start_timer((timer_conflict *)tsm->tsm_timer,1);
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)&tsm->lock);
    }
    local_14 = bufsiz;
  }
  return local_14;
}



