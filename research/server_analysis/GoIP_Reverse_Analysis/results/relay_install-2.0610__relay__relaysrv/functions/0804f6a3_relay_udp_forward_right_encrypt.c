/* FUNCTION relay_udp_forward_right_encrypt @ 0804f6a3 */

void relay_udp_forward_right_encrypt(relay_conn *rconn,poll_event *pevent)

{
  ssize_t sVar1;
  socklen_t local_8038;
  sockaddr local_8034;
  undefined1 local_8022;
  undefined1 local_8021;
  undefined1 local_8020;
  undefined1 local_801f;
  char local_801e [4];
  char local_801a [2];
  byte local_8018 [32768];
  int local_18;
  ssize_t local_14;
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
    local_14 = recvfrom(local_18,local_8018,0x8000,0x40,&local_8034,&local_8038);
    if (0 < local_14) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
      local_c = local_8018;
      local_8020 = 0;
      local_8021 = 0;
      local_8022 = 0;
      local_801f = 1;
      local_801e[0] = local_8034.sa_data[2];
      local_801e[1] = local_8034.sa_data[3];
      local_801e[2] = local_8034.sa_data[4];
      local_801e[3] = local_8034.sa_data[5];
      local_801a[0] = local_8034.sa_data[0];
      local_801a[1] = local_8034.sa_data[1];
      for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
        *local_c = *local_c ^ (byte)rconn->encrypt;
        local_c = local_c + 1;
      }
      sVar1 = sendto((rconn->fwd).udp.relay_sock,&local_8022,local_14 + 10,0x40,
                     (sockaddr *)&rconn->addr,0x10);
      if (sVar1 < 0) {
        _logger(4,"%s:%s():%d:\n\tsendto error: %m\n","relay_srv.c",
                "relay_udp_forward_right_encrypt",0x26e);
      }
      (rconn->fwd).udp.forward_right_count = (rconn->fwd).udp.forward_right_count + 1;
    }
  }
  else {
    relay_conn_close(rconn);
  }
  return;
}



