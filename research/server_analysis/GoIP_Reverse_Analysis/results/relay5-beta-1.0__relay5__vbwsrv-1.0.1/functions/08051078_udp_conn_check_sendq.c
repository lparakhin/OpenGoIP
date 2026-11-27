/* FUNCTION udp_conn_check_sendq @ 08051078 */

int udp_conn_check_sendq(int sock)

{
  int iVar1;
  int local_18;
  int local_8;
  
                    /* Unresolved local var: int val@[???] */
  local_8 = 0;
  iVar1 = ioctl(sock,0x5411,&local_8);
  if (iVar1 < 0) {
    _logger(4,"%s:%s():%d:\n\tioctl SIOCOUTQ: %m\n","relay_srv.c","udp_conn_check_sendq",0x476);
    local_18 = -1;
  }
  else {
    local_18 = local_8;
  }
  return local_18;
}



