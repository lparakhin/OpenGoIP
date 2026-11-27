/* FUNCTION relay_srv_channel_put @ 0804ef87 */

void relay_srv_channel_put(relay_srv *srv,relay_conn *rconn)

{
  if (rconn->channel_id == 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_put",0x176);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&srv->channel_map_lock);
    if (srv->channel_map[rconn->channel_id] == rconn) {
      srv->channel_map[rconn->channel_id] = (relay_conn *)0x0;
      rconn->channel_id = 0;
    }
    else {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_put",0x180);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&srv->channel_map_lock);
  }
  return;
}



