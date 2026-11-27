/* FUNCTION relay_do_udp_associate @ 0804d454 */

int relay_do_udp_associate(relay_conn *rconn,sockaddr_in *addr)

{
  uint32_t uVar1;
  uint16_t uVar2;
  int iVar3;
  char *pcVar4;
  uint32_t uVar5;
  int local_2c;
  socklen_t local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
                    /* Unresolved local var: int ssock@[???]
                       Unresolved local var: int dsock@[???]
                       Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: int try@[???]
                       Unresolved local var: int port@[???]
                       Unresolved local var: int try_ext@[???]
                       Unresolved local var: int port_ext@[???] */
  local_24 = 0x10;
  local_18 = 100;
  local_10 = 100;
  if (addr->sin_port != 0) {
    uVar2 = ntohs(addr->sin_port);
    iVar3 = relay_srv_check_udp_port_range(rconn->srv,(uint)uVar2);
    if (iVar3 == 0) {
      _logger(4,"%s:%s():%d:\n\tCheck udp port range error\n","relay_req.c","relay_do_udp_associate"
              ,0x56);
      return -1;
    }
  }
  local_1c = socket(2,2,0x11);
  if (local_1c < 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",0x5c);
    local_2c = -1;
  }
  else {
    setnonblock(local_1c);
    if (addr->sin_port == 0) {
      do {
        do {
          local_10 = local_10 + -1;
          if (local_10 == -1) goto LAB_0804d64a;
          local_c = random();
          local_c = local_c & 0xffff;
          if (local_c < 2000) {
            local_c = local_c + 2000;
          }
          iVar3 = relay_srv_check_udp_port_range(rconn->srv,local_c);
        } while (iVar3 == 0);
        uVar2 = htons((uint16_t)local_c);
        addr->sin_port = uVar2;
        iVar3 = bind(local_1c,(sockaddr *)addr,0x10);
      } while (iVar3 != 0);
      uVar2 = ntohs(addr->sin_port);
      pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
      _logger(4,"%s:%s():%d:\n\tBind ext addr: %s:%d succeed\n","relay_req.c",
              "relay_do_udp_associate",0x6f,pcVar4,(uint)uVar2);
      uVar2 = htons((uint16_t)local_c);
      rconn->port_ext = uVar2;
LAB_0804d64a:
      if (local_10 == 0) {
        uVar2 = ntohs(addr->sin_port);
        pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
        _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_associate",
                0x76,pcVar4,(uint)uVar2);
        close(local_1c);
        return -1;
      }
    }
    else {
      iVar3 = bind(local_1c,(sockaddr *)addr,0x10);
      if (iVar3 < 0) {
        uVar2 = ntohs(addr->sin_port);
        pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
        _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_associate",
                0x7c,pcVar4,(uint)uVar2);
        close(local_1c);
        return -1;
      }
    }
    iVar3 = getsockname(local_1c,(sockaddr *)addr,&local_24);
    if (iVar3 < 0) {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",0xa1);
      close(local_1c);
      local_2c = -1;
    }
    else {
      (rconn->fwd).tcp.fwd_sock = local_1c;
      local_20 = socket(2,2,0x11);
      if (local_20 < 0) {
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",0xa8);
        close(local_1c);
        local_2c = -1;
      }
      else {
        setnonblock(local_20);
        uVar1 = (addr->sin_addr).s_addr;
        uVar5 = htonl(0);
        if (uVar1 == uVar5) {
          local_24 = 0x10;
          getsockname(rconn->sock,(sockaddr *)addr,&local_24);
        }
        do {
          local_14 = random();
          local_14 = local_14 & 0xffff;
          local_18 = local_18 + -1;
          iVar3 = relay_srv_check_udp_port_range(rconn->srv,local_14);
          if (iVar3 != 0) break;
        } while (-1 < local_18);
        if (local_18 == 0) {
          _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",0xb9);
          close(local_1c);
          local_2c = -1;
        }
        else {
          uVar2 = htons((uint16_t)local_14);
          addr->sin_port = uVar2;
          iVar3 = bind(local_20,(sockaddr *)addr,0x10);
          if (iVar3 < 0) {
            uVar2 = ntohs(addr->sin_port);
            pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
            _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c",
                    "relay_do_udp_associate",0xc0,pcVar4,(uint)uVar2);
            close(local_1c);
            close(local_20);
            local_2c = -1;
          }
          else {
            iVar3 = getsockname(local_20,(sockaddr *)addr,&local_24);
            if (iVar3 < 0) {
              _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_associate",199);
              close(local_1c);
              close(local_20);
              local_2c = -1;
            }
            else {
              (rconn->fwd).udp.relay_sock = local_20;
              local_2c = 0;
            }
          }
        }
      }
    }
  }
  return local_2c;
}



