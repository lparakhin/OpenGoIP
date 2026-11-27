/* FUNCTION relay_do_udp_bind2 @ 0804da0d */

int relay_do_udp_bind2(relay_conn *rconn,sockaddr_in *addr)

{
  uint32_t uVar1;
  uint16_t uVar2;
  int iVar3;
  char *pcVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int local_2c;
  socklen_t local_1c;
  int local_18;
  int local_14;
  uint local_10;
  in_port_t local_a;
  
                    /* Unresolved local var: int dsock@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int try_ext@[???]
                       Unresolved local var: int port_ext@[???] */
  local_1c = 0x10;
  local_14 = 100;
  if (addr->sin_port != 0) {
    uVar2 = ntohs(addr->sin_port);
    iVar3 = relay_srv_check_udp_port_range(rconn->srv,(uint)uVar2);
    if (iVar3 == 0) {
      return -1;
    }
  }
  local_18 = socket(2,2,0x11);
  if (local_18 < 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_bind2",0xde);
    local_2c = -1;
  }
  else {
    setnonblock(local_18);
    if (addr->sin_port == 0) {
      do {
        local_14 = local_14 + -1;
        if (local_14 == -1) goto LAB_0804dbb4;
        local_10 = random();
        local_10 = local_10 & 0xffff;
        if (local_10 < 2000) {
          local_10 = local_10 + 2000;
        }
        uVar2 = htons((uint16_t)local_10);
        addr->sin_port = uVar2;
        iVar3 = bind(local_18,(sockaddr *)addr,0x10);
      } while (iVar3 != 0);
      uVar2 = ntohs(addr->sin_port);
      pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
      _logger(4,"%s:%s():%d:\n\tBind ext addr: %s:%d succeed\n","relay_req.c","relay_do_udp_bind2",
              0xee,pcVar4,(uint)uVar2);
      uVar2 = htons((uint16_t)local_10);
      rconn->port_ext = uVar2;
LAB_0804dbb4:
      if (local_14 == 0) {
        uVar2 = ntohs(addr->sin_port);
        pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
        _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_bind2",0xf5,
                pcVar4,(uint)uVar2);
        close(local_18);
        return -1;
      }
    }
    else {
      uVar2 = ntohs(addr->sin_port);
      pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
      _logger(4,"%s:%s():%d:\n\tudp bind ext1: extern addr %s:%d\n","relay_req.c",
              "relay_do_udp_bind2",0xfa,pcVar4,(uint)uVar2);
      iVar3 = bind(local_18,(sockaddr *)addr,0x10);
      if (iVar3 < 0) {
        uVar2 = ntohs(addr->sin_port);
        pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
        _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_bind2",0xfc,
                pcVar4,(uint)uVar2);
        close(local_18);
        return -1;
      }
    }
    iVar3 = getsockname(rconn->srv->usock,(sockaddr *)addr,&local_1c);
    if (iVar3 < 0) {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_bind2",0x109);
      close(local_18);
      local_2c = -1;
    }
    else {
      uVar1 = (addr->sin_addr).s_addr;
      uVar5 = htonl(0);
      if (uVar1 == uVar5) {
                    /* Unresolved local var: uint16_t port@[???] */
        local_a = addr->sin_port;
        local_1c = 0x10;
        getsockname(rconn->sock,(sockaddr *)addr,&local_1c);
        addr->sin_port = local_a;
      }
      (rconn->fwd).tcp.fwd_sock = local_18;
      (rconn->fwd).udp.relay_sock = rconn->srv->usock;
      iVar3 = (rconn->fwd).udp.relay_sock;
      iVar7 = (rconn->fwd).tcp.fwd_sock;
      _logger(4,"%s:%s():%d:\n\text_sock=%d relay_sock=%d\n","relay_req.c","relay_do_udp_bind2",
              0x117,iVar7,iVar3);
      iVar6 = relay_srv_channel_get(rconn->srv,rconn);
      if (iVar6 < 0) {
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_bind2",0x119,iVar7,iVar3);
        close(local_18);
        local_2c = -1;
      }
      else {
        local_2c = 0;
      }
    }
  }
  return local_2c;
}



