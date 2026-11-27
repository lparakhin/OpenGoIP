/* FUNCTION relay_do_udp_over_tcp @ 0804de8e */

int relay_do_udp_over_tcp(relay_conn *rconn,sockaddr_in *addr)

{
  uint32_t uVar1;
  uint16_t uVar2;
  int iVar3;
  char *pcVar4;
  uint32_t uVar5;
  int local_1c;
  socklen_t local_18;
  int local_14;
  int local_10;
  in_port_t local_a;
  
                    /* Unresolved local var: int ssock@[???]
                       Unresolved local var: int dsock@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
  local_18 = 0x10;
  local_10 = socket(2,2,0x11);
  if (local_10 < 0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x128);
    local_1c = -1;
  }
  else {
    setnonblock(local_10);
    iVar3 = bind(local_10,(sockaddr *)addr,0x10);
    if (iVar3 < 0) {
      uVar2 = ntohs(addr->sin_port);
      pcVar4 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
      _logger(4,"%s:%s():%d:\n\tcannot bind %s:%d: %m\n","relay_req.c","relay_do_udp_over_tcp",0x12e
              ,pcVar4,(uint)uVar2);
      close(local_10);
      local_1c = -1;
    }
    else {
      iVar3 = getsockname(local_10,(sockaddr *)addr,&local_18);
      if (iVar3 < 0) {
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x134);
        close(local_10);
        local_1c = -1;
      }
      else {
        (rconn->fwd).tcp.fwd_sock = local_10;
        local_14 = socket(2,1,6);
        if (local_14 < 0) {
          _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x13b);
          close(local_10);
          local_1c = -1;
        }
        else {
          set_tcp_options(local_14);
          setnonblock(local_14);
          uVar1 = (addr->sin_addr).s_addr;
          uVar5 = htonl(0);
          if (uVar1 == uVar5) {
            local_18 = 0x10;
            getsockname(rconn->sock,(sockaddr *)addr,&local_18);
          }
          uVar2 = htons(0);
          addr->sin_port = uVar2;
          iVar3 = relay_srv_channel_get(rconn->srv,rconn);
          if (iVar3 < 0) {
            _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x160);
            close(local_10);
            local_1c = -1;
          }
          else {
            iVar3 = getsockname(rconn->srv->tsock,(sockaddr *)addr,&local_18);
            if (iVar3 < 0) {
              _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_udp_over_tcp",0x166);
              close(local_10);
              local_1c = -1;
            }
            else {
              uVar1 = (addr->sin_addr).s_addr;
              uVar5 = htonl(0);
              if (uVar1 == uVar5) {
                    /* Unresolved local var: uint16_t port@[???] */
                local_a = addr->sin_port;
                local_18 = 0x10;
                getsockname(rconn->sock,(sockaddr *)addr,&local_18);
                addr->sin_port = local_a;
              }
              (rconn->fwd).udp.relay_sock = -1;
              local_1c = 0;
            }
          }
        }
      }
    }
  }
  return local_1c;
}



