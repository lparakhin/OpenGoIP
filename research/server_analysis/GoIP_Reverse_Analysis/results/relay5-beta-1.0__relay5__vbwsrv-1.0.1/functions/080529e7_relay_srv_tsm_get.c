/* FUNCTION relay_srv_tsm_get @ 080529e7 */

relay_tsm * relay_srv_tsm_get(relay_srv *srv,uchar *mac0)

{
  int iVar1;
  timer_conflict *ptVar2;
  relay_tsm *local_18;
  relay_tsm *local_8;
  
                    /* Unresolved local var: relay_tsm * tsm@[???]
                       Unresolved local var: list_head * pos@[???] */
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7aa);
  pthread_mutex_lock((pthread_mutex_t *)&srv->tsm_lock);
  iVar1 = __list_empty(&srv->tsm_head);
  if (iVar1 == 0) {
    for (local_8 = (relay_tsm *)(srv->tsm_head).next; (relay_tsm *)&srv->tsm_head != local_8;
        local_8 = (relay_tsm *)(local_8->link).next) {
      iVar1 = strcmp((char *)local_8->mac0,(char *)mac0);
      if (iVar1 == 0) {
        local_8->count = local_8->count + 1;
        _logger(4,"%s:%s():%d:\n\ttsm(%s:%p) count %d\n","relay_srv.c","relay_srv_tsm_get",0x7b1,
                local_8->mac0,local_8,local_8->count);
        pthread_mutex_unlock((pthread_mutex_t *)&srv->tsm_lock);
        _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7b3);
        return local_8;
      }
    }
  }
  _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7b9);
  iVar1 = __list_empty(&srv->free_tsm_head);
  if (iVar1 == 0) {
    local_18 = (relay_tsm *)(srv->free_tsm_head).next;
    __list_del_init((list_head *)local_18);
    local_18->count = 1;
    _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7c1);
    __list_add_tail((list_head *)local_18,&srv->tsm_head);
    pthread_mutex_unlock((pthread_mutex_t *)&srv->tsm_lock);
    _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7c5);
  }
  else {
    _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7cb);
    local_18 = malloc(0x1048);
    memset(local_18,0,0x1048);
    strcpy((char *)local_18->mac0,(char *)mac0);
    ptVar2 = _create_timer(0x14,local_18,relay_tsm_timeout,"relay_tsm_timeout");
    local_18->tsm_timer = (timer *)ptVar2;
    pthread_mutex_init((pthread_mutex_t *)&local_18->lock,(pthread_mutexattr_t *)0x0);
    (local_18->link).next = &local_18->link;
    (local_18->link).prev = &local_18->link;
    local_18->count = 1;
    __list_add_tail(&local_18->link,&srv->tsm_head);
    pthread_mutex_unlock((pthread_mutex_t *)&srv->tsm_lock);
    _logger(4,"%s:%s():%d:\n\tCHECKPOINT\n","relay_srv.c","relay_srv_tsm_get",0x7d7);
  }
  return local_18;
}



