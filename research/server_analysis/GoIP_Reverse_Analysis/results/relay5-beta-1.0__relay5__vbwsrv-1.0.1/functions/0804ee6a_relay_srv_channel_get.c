/* FUNCTION relay_srv_channel_get @ 0804ee6a */

int relay_srv_channel_get(relay_srv *srv,relay_conn *rconn)

{
  long lVar1;
  int local_18;
  undefined4 local_c;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  if (rconn->channel_id == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&srv->channel_map_lock);
    for (local_8 = 1; local_8 < 0x10000; local_8 = local_8 + 1) {
      if (srv->channel_map[local_8] == (relay_conn *)0x0) {
                    /* Unresolved local var: uchar[4] buf@[???]
                       Unresolved local var: uint16_t idx@[???] */
        srv->channel_map[local_8] = rconn;
        lVar1 = random();
        local_c._0_3_ = CONCAT12((char)lVar1,(short)local_8);
        lVar1 = random();
        local_c = CONCAT13((char)lVar1,(undefined3)local_c) & 0xfcffffff | 0x1000000;
        rconn->channel_id = local_c;
        break;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&srv->channel_map_lock);
    if (local_8 < 0x10000) {
      local_18 = 0;
    }
    else {
      local_18 = -1;
    }
  }
  else {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_srv.c","relay_srv_channel_get",0x15a);
    local_18 = -1;
  }
  return local_18;
}



