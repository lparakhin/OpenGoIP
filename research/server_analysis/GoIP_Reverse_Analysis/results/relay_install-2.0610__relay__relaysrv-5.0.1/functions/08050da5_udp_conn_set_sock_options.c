/* FUNCTION udp_conn_set_sock_options @ 08050da5 */

void udp_conn_set_sock_options(int sock)

{
  int iVar1;
  undefined4 local_8;
  
                    /* Unresolved local var: int optval@[???] */
  local_8 = 1;
  iVar1 = setsockopt(sock,6,1,&local_8,4);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tset TCP_NODELAY option failed: %m\n","relay_srv.c",
            "udp_conn_set_sock_options",0x4d1);
  }
  iVar1 = setsockopt(sock,6,0xc,&local_8,4);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tset TCP_QUICKACK option failed: %m\n","relay_srv.c",
            "udp_conn_set_sock_options",0x4d5);
  }
  return;
}



