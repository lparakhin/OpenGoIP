/* FUNCTION relay_srv_channel_forward @ 08051853 */

void relay_srv_channel_forward(relay_srv *srv,poll_event *pevent)

{
  ushort uVar1;
  socklen_t local_8048;
  sockaddr local_8044;
  undefined4 local_8032;
  int local_28;
  ssize_t local_24;
  ulong *local_20;
  int local_1c;
  relay_conn *local_18;
  int local_14;
  int local_10;
  ushort *local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_8048 = 0x10;
  local_28 = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_24 = recvfrom(local_28,&local_8032,0x800a,0x40,&local_8044,&local_8048);
    if (local_24 < 1) {
      _logger(4,"%s:%s():%d:\n\t%s:%d: receive error\n","relay_srv.c","relay_srv_channel_forward",
              0x591,"relay_srv.c",0x591);
    }
    else if (local_24 < 10) {
      _logger(4,"%s:%s():%d:\n\t%s:%d: receive error\n","relay_srv.c","relay_srv_channel_forward",
              0x597,"relay_srv.c",0x597);
    }
    else if (((char)local_8032 == -0x25) && (local_24 == 10)) {
      if (local_8032._1_1_ == '\0') {
        _logger(4,"%s:%s():%d:\n\tkeep alive\n","relay_srv.c","relay_srv_channel_forward",0x59e);
        local_8032._1_1_ = 1;
        sendto(local_28,&local_8032,10,0x40,&local_8044,0x10);
      }
    }
    else {
                    /* Unresolved local var: char * pos@[???]
                       Unresolved local var: int flag@[???] */
      local_20 = &local_8032;
      local_1c = 0;
      for (; 0xe < local_24; local_24 = local_24 - (uint)uVar1) {
                    /* Unresolved local var: ulong channel_id@[???]
                       Unresolved local var: uint16_t idx@[???]
                       Unresolved local var: relay_conn * rconn@[???]
                       Unresolved local var: uint16_t pktlen@[???] */
        if (((byte)local_20[3] != 0) || (*(byte *)((int)local_20 + 0xd) != 0)) {
                    /* Unresolved local var: int i@[???] */
          for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
            *(byte *)(local_14 + (int)local_20) =
                 (byte)local_20[3] ^ *(byte *)(local_14 + (int)local_20);
          }
        }
        local_18 = srv->channel_map[(ushort)*local_20];
        if (((local_18 == (relay_conn *)0x0) || (local_18->channel_id != *local_20)) ||
           (local_18->type != 4)) {
          _logger(4,"%s:%s():%d:\n\t%s:%d: channel map error\n","relay_srv.c",
                  "relay_srv_channel_forward",0x5be,"relay_srv.c",0x5be);
          return;
        }
        if (local_1c == 0) {
          *(undefined4 *)&local_18->addr = local_8044._0_4_;
          (local_18->addr).sin_addr.s_addr = local_8044.sa_data._2_4_;
          *(undefined4 *)(local_18->addr).sin_zero = local_8044.sa_data._6_4_;
          *(undefined4 *)((local_18->addr).sin_zero + 4) = local_8044.sa_data._10_4_;
          local_1c = 1;
        }
        local_8044.sa_data._2_4_ = local_20[1];
        local_8044.sa_data[0] = (char)local_20[2];
        local_8044.sa_data[1] = (char)(local_20[2] >> 8);
        local_8044.sa_family = 2;
        uVar1 = *(ushort *)((int)local_20 + 10);
        local_24 = local_24 + -0xe;
        if (local_24 < (int)(uint)uVar1) {
          local_20 = (ulong *)((int)local_20 + 10);
          _logger(4,"%s:%s():%d:\n\t%s:%d: packet error\n\n","relay_srv.c",
                  "relay_srv_channel_forward",0x5d4,"relay_srv.c",0x5d4);
          return;
        }
        local_20 = (ulong *)((int)local_20 + 0xe);
        if (local_18->encrypt != 0) {
          local_c = (ushort *)local_20;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
          for (local_10 = 0; local_10 < (int)(uint)uVar1; local_10 = local_10 + 1) {
            *(byte *)local_c = (byte)*local_c ^ (byte)local_18->encrypt;
            local_c = (ushort *)((int)local_c + 1);
          }
        }
        sendto((local_18->fwd).tcp.fwd_sock,local_20,(uint)uVar1,0x40,&local_8044,0x10);
        local_20 = (ulong *)((int)local_20 + (uint)uVar1);
      }
    }
  }
  else {
    _logger(4,"%s:%s():%d:\n\t%s:%d: poll error\n","relay_srv.c","relay_srv_channel_forward",0x589,
            "relay_srv.c",0x589);
  }
  return;
}



