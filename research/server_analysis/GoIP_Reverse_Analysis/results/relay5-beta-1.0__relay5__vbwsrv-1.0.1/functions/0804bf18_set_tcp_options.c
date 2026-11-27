/* FUNCTION set_tcp_options @ 0804bf18 */

void set_tcp_options(int sock)

{
  int iVar1;
  int local_8;
  
                    /* Unresolved local var: int optval@[???] */
  local_8 = 1;
  iVar1 = setsockopt(sock,1,9,&local_8,4);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tset SO_KEEPALIVE option failed: %m\n","relay_misc.c","set_tcp_options"
            ,0x13);
  }
  if (0 < relay_tcp_keepcnt) {
    local_8 = relay_tcp_keepcnt;
    iVar1 = setsockopt(sock,6,6,&local_8,4);
    if (iVar1 < 0) {
      _logger(4,"%s:%s():%d:\n\tset TCP_KEEPCNT option failed: %m\n","relay_misc.c",
              "set_tcp_options",0x19);
    }
  }
  if (0 < relay_tcp_keepidle) {
    local_8 = relay_tcp_keepidle;
    iVar1 = setsockopt(sock,6,4,&local_8,4);
    if (iVar1 < 0) {
      _logger(4,"%s:%s():%d:\n\tset TCP_KEEPIDLE option failed: %m\n","relay_misc.c",
              "set_tcp_options",0x20);
    }
  }
  if (relay_tcp_keepintvl != 0) {
    local_8 = relay_tcp_keepintvl;
    iVar1 = setsockopt(sock,6,5,&local_8,4);
    if (iVar1 < 0) {
      _logger(4,"%s:%s():%d:\n\tset TCP_KEEPINTVL option failed: %m\n","relay_misc.c",
              "set_tcp_options",0x27);
    }
  }
  return;
}



