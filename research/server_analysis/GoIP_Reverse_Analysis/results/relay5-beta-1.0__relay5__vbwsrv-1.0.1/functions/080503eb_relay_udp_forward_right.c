/* FUNCTION relay_udp_forward_right @ 080503eb */

void relay_udp_forward_right(relay_conn *rconn,poll_event *pevent)

{
  socklen_t local_8030;
  sockaddr local_802c;
  undefined1 local_801a;
  undefined1 local_8019;
  undefined1 local_8018;
  undefined1 local_8017;
  char local_8016 [4];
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
    local_c = recvfrom(local_10,local_8010,0x8000,0x40,&local_802c,&local_8030);
    if (0 < local_c) {
      local_8018 = 0;
      local_8019 = 0;
      local_801a = 0;
      local_8017 = 1;
      local_8016[0] = local_802c.sa_data[2];
      local_8016[1] = local_802c.sa_data[3];
      local_8016[2] = local_802c.sa_data[4];
      local_8016[3] = local_802c.sa_data[5];
      local_8012[0] = local_802c.sa_data[0];
      local_8012[1] = local_802c.sa_data[1];
      sendto((rconn->fwd).udp.relay_sock,&local_801a,local_c + 10,0x40,(sockaddr *)&rconn->addr,0x10
            );
      (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



