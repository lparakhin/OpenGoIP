/* FUNCTION relay_srv_channel_forward @ 08050b56 */

void relay_srv_channel_forward(relay_srv *srv,poll_event *pevent)

{
  socklen_t local_803c;
  sockaddr local_8038;
  uint local_8026;
  char local_8022 [4];
  undefined2 local_801e;
  byte local_801c [32768];
  int local_1c;
  size_t local_18;
  relay_conn *local_14;
  int local_10;
  byte *local_c;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_803c = 0x10;
  local_1c = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_18 = recvfrom(local_1c,&local_8026,0x800a,0x40,&local_8038,&local_803c);
    if ((int)local_18 < 1) {
      _logger(4,"%s:%s():%d:\n\t%s:%d: receive error\n","relay_srv.c","relay_srv_channel_forward",
              0x47b,"relay_srv.c",0x47b);
    }
    else if ((int)local_18 < 10) {
      _logger(4,"%s:%s():%d:\n\t%s:%d: receive error\n","relay_srv.c","relay_srv_channel_forward",
              0x480,"relay_srv.c",0x480);
    }
    else {
                    /* Unresolved local var: ulong channel_id@[???]
                       Unresolved local var: uint16_t idx@[???]
                       Unresolved local var: relay_conn * rconn@[???] */
      local_14 = srv->channel_map[local_8026 & 0xffff];
      if (((local_14 == (relay_conn *)0x0) || (local_14->channel_id != local_8026)) ||
         (local_14->type != 4)) {
        _logger(4,"%s:%s():%d:\n\t%s:%d: channel map error\n","relay_srv.c",
                "relay_srv_channel_forward",0x496,"relay_srv.c",0x496);
      }
      else {
        *(undefined4 *)&local_14->addr = local_8038._0_4_;
        (local_14->addr).sin_addr.s_addr = local_8038.sa_data._2_4_;
        *(undefined4 *)(local_14->addr).sin_zero = local_8038.sa_data._6_4_;
        *(undefined4 *)((local_14->addr).sin_zero + 4) = local_8038.sa_data._10_4_;
        local_18 = local_18 - 10;
        if (local_14->encrypt != 0) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
          local_c = local_801c;
          for (local_10 = 0; local_10 < (int)local_18; local_10 = local_10 + 1) {
            *local_c = *local_c ^ (byte)local_14->encrypt;
            local_c = local_c + 1;
          }
        }
        local_8038.sa_data[2] = local_8022[0];
        local_8038.sa_data[3] = local_8022[1];
        local_8038.sa_data[4] = local_8022[2];
        local_8038.sa_data[5] = local_8022[3];
        local_8038.sa_data[0] = (undefined1)local_801e;
        local_8038.sa_data[1] = local_801e._1_1_;
        local_8038.sa_family = 2;
        sendto((local_14->fwd).tcp.fwd_sock,local_801c,local_18,0x40,&local_8038,0x10);
      }
    }
  }
  return;
}



