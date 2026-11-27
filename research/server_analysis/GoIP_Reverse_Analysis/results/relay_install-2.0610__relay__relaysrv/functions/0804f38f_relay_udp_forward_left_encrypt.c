/* FUNCTION relay_udp_forward_left_encrypt @ 0804f38f */

void relay_udp_forward_left_encrypt(relay_conn *rconn,poll_event *pevent)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  uint uVar5;
  undefined4 uVar6;
  size_t sVar7;
  socklen_t local_803c;
  undefined1 local_8038 [18];
  char local_8026;
  char local_8025;
  char local_8023;
  ulong local_8022;
  uint16_t local_801e;
  byte local_801c [32768];
  int local_1c;
  size_t local_18;
  int local_14;
  byte *local_10;
  
                    /* Unresolved local var: uchar[32778] buf@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int fd@[???]
                       Unresolved local var: int res@[???] */
  local_1c = pevent->fd;
  if ((pevent->revents & 4) == 0) {
    local_803c = 0x10;
    local_18 = recvfrom(local_1c,&local_8026,0x800a,0x40,(sockaddr *)&rconn->addr,&local_803c);
    if ((int)local_18 < 1) {
      _logger(4,"%s:%s():%d:\n\tReceive data from sock %d error\n","relay_srv.c",
              "relay_udp_forward_left_encrypt",0x222,local_1c);
    }
    else if ((int)local_18 < 10) {
      _logger(4,"%s:%s():%d:\n\tReceive data from sock %d less than 10\n","relay_srv.c",
              "relay_udp_forward_left_encrypt",0x227,local_1c);
    }
    else if ((local_8026 == -0x25) && (local_18 == 10)) {
      if (local_8025 == '\0') {
        local_8025 = 1;
        sendto(local_1c,&local_8026,10,0x40,(sockaddr *)&rconn->addr,0x10);
      }
    }
    else {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: uchar * p@[???] */
      local_10 = local_801c;
      if (local_8023 == '\x01') {
        local_8038._0_2_ = 2;
        local_8038._4_4_ = local_8022;
        if ((rconn->srv->dest_ip_list != (ulong *)0x0) &&
           (iVar2 = relay_srv_check_dest_ip(rconn->srv,local_8022), iVar2 == 0)) {
          return;
        }
        local_8038._2_2_ = local_801e;
        local_18 = local_18 - 10;
        for (local_14 = 0; local_14 < (int)local_18; local_14 = local_14 + 1) {
          *local_10 = *local_10 ^ (byte)rconn->encrypt;
          local_10 = local_10 + 1;
        }
        uVar1 = ntohs(local_801e);
        uVar5 = (uint)uVar1;
        pcVar3 = inet_ntoa((in_addr)local_8038._4_4_);
        iVar2 = (rconn->fwd).tcp.fwd_sock;
        sVar7 = local_18;
        _logger(4,"%s:%s():%d:\n\t%s: sock %d forward %d to %s:%d\n","relay_srv.c",
                "relay_udp_forward_left_encrypt",0x244,rconn->id,iVar2,local_18,pcVar3,uVar5);
        uVar6 = 0x10;
        sVar4 = sendto((rconn->fwd).tcp.fwd_sock,local_801c,local_18,0x40,(sockaddr *)local_8038,
                       0x10);
        if (sVar4 < 0) {
          _logger(4,"%s:%s():%d:\n\tsendto error: %m\n","relay_srv.c",
                  "relay_udp_forward_left_encrypt",0x246,uVar6,iVar2,sVar7,pcVar3,uVar5);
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



