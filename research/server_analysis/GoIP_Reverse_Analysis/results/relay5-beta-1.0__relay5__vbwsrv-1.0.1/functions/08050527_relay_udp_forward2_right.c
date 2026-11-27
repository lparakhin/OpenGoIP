/* FUNCTION relay_udp_forward2_right @ 08050527 */

void relay_udp_forward2_right(relay_conn *rconn,poll_event *pevent)

{
  socklen_t local_82c;
  sockaddr local_828;
  uint local_818;
  char local_814 [4];
  char local_810 [2];
  undefined2 local_80e;
  undefined2 local_80c;
  undefined1 local_80a [2034];
  int local_18;
  ssize_t local_14;
  undefined1 *local_c;
  
                    /* Unresolved local var: uchar[2048] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_18 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_82c = 0x10;
    local_14 = recvfrom(local_18,local_80a,0x7f2,0x40,&local_828,&local_82c);
    if (0 < local_14) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???]
                       Unresolved local var: uint16_t key@[???]
                       Unresolved local var: uint16_t len@[???] */
      local_c = local_80a;
      local_80e = (undefined2)local_14;
      local_818 = rconn->tsm_idx & 0xfcffffffU | 0x1000000;
      local_814[0] = local_828.sa_data[2];
      local_814[1] = local_828.sa_data[3];
      local_814[2] = local_828.sa_data[4];
      local_814[3] = local_828.sa_data[5];
      local_810[0] = local_828.sa_data[0];
      local_810[1] = local_828.sa_data[1];
      local_80c = 0;
      if (rconn->tsm == (relay_tsm *)0x0) {
        sendto((rconn->fwd).udp.relay_sock,&local_818,local_14 + 0xe,0x40,(sockaddr *)&rconn->addr,
               0x10);
        (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
      }
      else {
        relay_tsm_send(rconn->tsm,rconn,(uchar *)&local_818,local_14 + 0xe);
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



