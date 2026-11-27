/* FUNCTION relay_srv_channel_forward @ 08050ada */

void relay_srv_channel_forward(relay_srv *srv,poll_event *pevent)

{
  uint __n;
  socklen_t local_8044;
  sockaddr local_8040;
  uint local_802e [8194];
  int local_24;
  uint local_20;
  uint *local_1c;
  int local_18;
  relay_conn *local_14;
  uint local_10;
  ushort *local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_8044 = 0x10;
  local_24 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    do {
      local_20 = recvfrom(local_24,local_802e,0x800a,0x40,&local_8040,&local_8044);
      if ((int)local_20 < 1) {
        _logger(4,"%s:%s():%d:\n\t%s:%d: receive break\n","relay_srv.c","relay_srv_channel_forward",
                0x47c,"relay_srv.c",0x47c);
        return;
      }
      if (0xd < (int)local_20) {
                    /* Unresolved local var: char * pos@[???]
                       Unresolved local var: int flag@[???] */
        local_1c = local_802e;
        local_18 = 0;
        for (; 0xe < (int)local_20; local_20 = local_20 - __n) {
                    /* Unresolved local var: ulong channel_id@[???]
                       Unresolved local var: uint16_t idx@[???]
                       Unresolved local var: relay_conn * rconn@[???]
                       Unresolved local var: uint32_t pktlen@[???] */
          local_14 = srv->channel_map[(ushort)*local_1c];
          if (((local_14 == (relay_conn *)0x0) || (local_14->channel_id != *local_1c)) ||
             (local_14->type != 4)) break;
          if (local_18 == 0) {
            *(undefined4 *)&local_14->addr = local_8040._0_4_;
            (local_14->addr).sin_addr.s_addr = local_8040.sa_data._2_4_;
            *(undefined4 *)(local_14->addr).sin_zero = local_8040.sa_data._6_4_;
            *(undefined4 *)((local_14->addr).sin_zero + 4) = local_8040.sa_data._10_4_;
            local_18 = 1;
          }
          local_8040.sa_data._2_4_ = local_1c[1];
          local_8040.sa_data[0] = (char)local_1c[2];
          local_8040.sa_data[1] = (char)(local_1c[2] >> 8);
          local_8040.sa_family = 2;
          __n = *(uint *)((int)local_1c + 10);
          local_20 = local_20 - 0xe;
          if (local_20 < __n) {
            local_1c = (uint *)((int)local_1c + 10);
            _logger(4,"%s:%s():%d:\n\t%s:%d: packet error\n\n","relay_srv.c",
                    "relay_srv_channel_forward",0x4b1,"relay_srv.c",0x4b1);
            break;
          }
          local_1c = (uint *)((int)local_1c + 0xe);
          if (local_14->encrypt != 0) {
            local_c = (ushort *)local_1c;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
            for (local_10 = 0; local_10 < __n; local_10 = local_10 + 1) {
              *(byte *)local_c = (byte)*local_c ^ (byte)local_14->encrypt;
              local_c = (ushort *)((int)local_c + 1);
            }
          }
          sendto((local_14->fwd).tcp.fwd_sock,local_1c,__n,0x40,&local_8040,0x10);
          local_1c = (uint *)((int)local_1c + __n);
        }
      }
    } while (0 < (int)local_20);
  }
  return;
}



