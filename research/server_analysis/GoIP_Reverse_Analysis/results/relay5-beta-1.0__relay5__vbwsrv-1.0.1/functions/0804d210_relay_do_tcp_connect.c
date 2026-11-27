/* FUNCTION relay_do_tcp_connect @ 0804d210 */

int relay_do_tcp_connect(relay_conn *rconn,sockaddr_in *addr)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int local_18;
  socklen_t local_c;
  int local_8;
  
                    /* Unresolved local var: int sock@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
  iVar1 = relay_srv_check_dest_ip(rconn->srv,(addr->sin_addr).s_addr);
  if (iVar1 == 0) {
    pcVar2 = inet_ntoa((in_addr)(addr->sin_addr).s_addr);
    _logger(4,"%s:%s():%d:\n\tdest ip check failed: %s\n\n","relay_req.c","relay_do_tcp_connect",
            0x16,pcVar2);
    local_18 = -1;
  }
  else {
    local_8 = socket(2,1,6);
    if (local_8 < 0) {
      _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_tcp_connect",0x1b);
      local_18 = -1;
    }
    else {
      set_tcp_options(local_8);
      setnonblock(local_8);
      iVar1 = connect(local_8,(sockaddr *)addr,0x10);
      if ((iVar1 < 0) && (piVar3 = __errno_location(), *piVar3 != 0x73)) {
        _logger(1,"%s:%s():%d: FAILED: %m\n","relay_req.c","relay_do_tcp_connect",0x23);
        close(local_8);
        return -1;
      }
      local_c = 0x10;
      getsockname(local_8,(sockaddr *)addr,&local_c);
      (rconn->fwd).tcp.fwd_sock = local_8;
      local_18 = 0;
    }
  }
  return local_18;
}



