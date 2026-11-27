/* FUNCTION relay_udp_forward_left @ 0804f7ce */

void relay_udp_forward_left(relay_conn *rconn,poll_event *pevent)

{
  int iVar1;
  socklen_t local_8030;
  sockaddr local_802c;
  char local_801a;
  char local_8019;
  char local_8017;
  ulong local_8016;
  char local_8012 [2];
  undefined1 local_8010 [32768];
  int local_10;
  ssize_t local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_10 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_8030 = 0x10;
    local_c = recvfrom(local_10,&local_801a,0x800a,0x40,(sockaddr *)&rconn->addr,&local_8030);
    if ((0 < local_c) && (9 < local_c)) {
      if ((local_801a == -0x25) && (local_c == 10)) {
        if (local_8019 == '\0') {
          local_8019 = 1;
          sendto(local_10,&local_801a,10,0x40,(sockaddr *)&rconn->addr,0x10);
        }
      }
      else if (local_8017 == '\x01') {
        local_802c.sa_family = 2;
        local_802c.sa_data[2] = (undefined1)local_8016;
        local_802c.sa_data[3] = local_8016._1_1_;
        local_802c.sa_data[4] = local_8016._2_1_;
        local_802c.sa_data[5] = local_8016._3_1_;
        if ((rconn->srv->dest_ip_list != (ulong *)0x0) &&
           (iVar1 = relay_srv_check_dest_ip(rconn->srv,local_8016), iVar1 == 0)) {
          return;
        }
        local_802c.sa_data[0] = local_8012[0];
        local_802c.sa_data[1] = local_8012[1];
        sendto((rconn->fwd).tcp.fwd_sock,local_8010,local_c - 10,0x40,&local_802c,0x10);
        (rconn->fwd).udp.forward_left_count = (rconn->fwd).udp.forward_left_count + 1;
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



