/* FUNCTION relay_udp_forward2_right_encrypt @ 0804ffcf */

void relay_udp_forward2_right_encrypt(relay_conn *rconn,poll_event *pevent)

{
  long lVar1;
  ssize_t sVar2;
  socklen_t local_8038;
  sockaddr local_8034;
  uint local_8022;
  char local_801e [4];
  char local_801a [2];
  undefined2 local_8018;
  undefined2 local_8016;
  byte local_8014 [32764];
  int local_18;
  int local_14;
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
    local_14 = recvfrom(local_18,local_8014,0x7ffc,0x40,&local_8034,&local_8038);
    if (0 < local_14) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uint16_t key@[???]
                       Unresolved local var: uint16_t len@[???]
                       Unresolved local var: uchar * p@[???] */
      lVar1 = random();
      local_8018 = (undefined2)local_14;
      local_c = local_8014;
      local_8022 = rconn->tsm_idx & 0xfcffffffU | 0x1000000;
      local_801e[0] = local_8034.sa_data[2];
      local_801e[1] = local_8034.sa_data[3];
      local_801e[2] = local_8034.sa_data[4];
      local_801e[3] = local_8034.sa_data[5];
      local_801a[0] = local_8034.sa_data[0];
      local_801a[1] = local_8034.sa_data[1];
      for (local_10 = 0; local_10 < 10; local_10 = local_10 + 1) {
        local_8016._0_1_ = (byte)lVar1;
        (&local_8034)[1].sa_data[local_10] = (byte)local_8016 ^ (&local_8034)[1].sa_data[local_10];
      }
      for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
        *local_c = *local_c ^ (byte)rconn->encrypt;
        local_c = local_c + 1;
      }
      local_8016 = (short)lVar1;
      if (rconn->tsm == (relay_tsm *)0x0) {
        sVar2 = sendto((rconn->fwd).udp.relay_sock,&local_8022,local_14 + 0xe,0x40,
                       (sockaddr *)&rconn->addr,0x10);
        if (sVar2 < 0) {
          _logger(4,"%s:%s():%d:\n\tsendto error: %m\n","relay_srv.c",
                  "relay_udp_forward2_right_encrypt",0x339);
        }
        (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
      }
      else {
        relay_tsm_send(rconn->tsm,rconn,(uchar *)&local_8022,local_14 + 0xe);
      }
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



