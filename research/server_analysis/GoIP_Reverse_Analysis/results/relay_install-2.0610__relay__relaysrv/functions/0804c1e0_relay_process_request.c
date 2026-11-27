/* FUNCTION relay_process_request @ 0804c1e0 */

void relay_process_request(relay_conn *rconn)

{
  sockaddr_in local_24;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
                    /* Unresolved local var: int ver@[???]
                       Unresolved local var: int cmd@[???]
                       Unresolved local var: int atype@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int res@[???] */
  local_8 = -1;
  local_14 = (uint)*rconn->pos;
  rconn->pos = rconn->pos + 1;
  if ((local_14 == 5) || (local_14 == 0xdb)) {
    local_10 = (uint)*rconn->pos;
    rconn->pos = rconn->pos + 1;
    rconn->pos = rconn->pos + 1;
    local_c = (uint)*rconn->pos;
    rconn->pos = rconn->pos + 1;
    if (local_c == 1) {
      local_24.sin_family = 2;
      local_24.sin_addr.s_addr = *(in_addr_t *)rconn->pos;
      local_24.sin_port = *(in_port_t *)(rconn->pos + 4);
      rconn->pos = rconn->buf;
      rconn->count = 0;
      rconn->remain = 0;
      rconn->proc = (_func_void_relay_conn_ptr *)0x0;
      pthread_mutex_lock((pthread_mutex_t *)&rconn->lock);
      switch(local_10) {
      default:
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","relay_process_request",0xa2);
        break;
      case 1:
        local_8 = relay_do_tcp_connect(rconn,&local_24);
        break;
      case 2:
        local_8 = relay_do_tcp_bind(rconn,&local_24);
        break;
      case 3:
        local_8 = relay_do_udp_associate(rconn,&local_24);
        break;
      case 4:
        local_8 = relay_do_udp_bind2(rconn,&local_24);
        break;
      case 5:
        local_8 = relay_do_udp_over_tcp(rconn,&local_24);
      }
      if (local_8 < 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
        relay_conn_close(rconn);
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","relay_process_request",0xa9);
      }
      else {
        rconn->type = local_10;
        pthread_mutex_unlock((pthread_mutex_t *)&rconn->lock);
        relay_reply(rconn,&local_24);
      }
    }
    else {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","relay_process_request",0x82);
      relay_conn_close(rconn);
    }
  }
  else {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_proto.c","relay_process_request",0x79);
    relay_conn_close(rconn);
  }
  return;
}



