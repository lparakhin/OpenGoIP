/* FUNCTION relay_do_tcp_bind @ 0804cf60 */

int relay_do_tcp_bind(relay_conn *rconn,sockaddr_in *addr)

{
  uint32_t uVar1;
  uint32_t uVar2;
  int local_1c;
  socklen_t local_14;
  relay_listener *local_10;
  in_port_t local_a;
  
                    /* Unresolved local var: relay_listener * l@[???] */
  uVar1 = (addr->sin_addr).s_addr;
  uVar2 = htonl(0);
  if (uVar1 == uVar2) {
                    /* Unresolved local var: socklen_t addrlen@[???]
                       Unresolved local var: uint16_t port@[???] */
    local_14 = 0x10;
    local_a = addr->sin_port;
    getsockname(rconn->sock,(sockaddr *)addr,&local_14);
    addr->sin_port = local_a;
  }
  local_10 = relay_srv_listener_get(rconn->srv,addr);
  if (local_10 == (relay_listener *)0x0) {
    _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_tcp_bind",0x45);
    local_1c = -1;
  }
  else {
    (rconn->fwd).listen.listener = local_10;
    local_1c = 0;
  }
  return local_1c;
}



