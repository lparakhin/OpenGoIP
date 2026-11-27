/* FUNCTION relay_udp_forward_left_encrypt @ 0804f38f */

void relay_udp_forward_left_encrypt(relay_conn *rconn,poll_event *pevent)

{
  int iVar1;
  ssize_t sVar2;
  socklen_t local_8038;
  sockaddr local_8034;
  char local_8022;
  char local_8021;
  char local_801f;
  ulong local_801e;
  char local_801a [2];
  byte local_8018 [32768];
  int local_18;
  size_t local_14;
  int local_10;
  byte *local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_18 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_8038 = 0x10;
    local_14 = recvfrom(local_18,&local_8022,0x800a,0x40,(sockaddr *)&rconn->addr,&local_8038);
    if ((int)local_14 < 1) {
      _logger(4,"%s:%s():%d:\n\tReceive data from sock %d error\n","relay_srv.c",
              "relay_udp_forward_left_encrypt",0x222,local_18);
    }
    else if ((int)local_14 < 10) {
      _logger(4,"%s:%s():%d:\n\tReceive data from sock %d less than 10\n","relay_srv.c",
              "relay_udp_forward_left_encrypt",0x227,local_18);
    }
    else if ((local_8022 == -0x25) && (local_14 == 10)) {
      if (local_8021 == '\0') {
        local_8021 = 1;
        sendto(local_18,&local_8022,10,0x40,(sockaddr *)&rconn->addr,0x10);
      }
    }
    else {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
      local_c = local_8018;
      if (local_801f == '\x01') {
        local_8034.sa_family = 2;
        local_8034.sa_data[2] = (undefined1)local_801e;
        local_8034.sa_data[3] = local_801e._1_1_;
        local_8034.sa_data[4] = local_801e._2_1_;
        local_8034.sa_data[5] = local_801e._3_1_;
        if ((rconn->srv->dest_ip_list != (ulong *)0x0) &&
           (iVar1 = relay_srv_check_dest_ip(rconn->srv,local_801e), iVar1 == 0)) {
          return;
        }
        local_8034.sa_data[0] = local_801a[0];
        local_8034.sa_data[1] = local_801a[1];
        local_14 = local_14 - 10;
        for (local_10 = 0; local_10 < (int)local_14; local_10 = local_10 + 1) {
          *local_c = *local_c ^ (byte)rconn->encrypt;
          local_c = local_c + 1;
        }
        sVar2 = sendto((rconn->fwd).tcp.fwd_sock,local_8018,local_14,0x40,&local_8034,0x10);
        if (sVar2 < 0) {
          _logger(4,"%s:%s():%d:\n\tsendto error: %m\n","relay_srv.c",
                  "relay_udp_forward_left_encrypt",0x246);
        }
        (rconn->fwd).udp.forward_left_count = (rconn->fwd).udp.forward_left_count + 1;
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



