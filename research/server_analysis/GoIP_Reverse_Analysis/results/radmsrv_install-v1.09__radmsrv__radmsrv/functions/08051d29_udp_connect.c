/* FUNCTION udp_connect @ 08051d29 */

int udp_connect(int sock,sockaddr *addr,socklen_t salen)

{
  bool bVar1;
  int iVar2;
  
                    /* Unresolved local var: int sock_created@[???] */
  iVar2 = is_valid_addr(addr,salen);
  if ((iVar2 != 0) && (addr->sa_family == 2)) {
    bVar1 = false;
    if (sock < 1) {
      bVar1 = true;
      sock = socket(2,2,0x11);
      if (sock < 0) {
        logsyserr(0,"udp_connect","net.c",0xbc);
        return -1;
      }
    }
    iVar2 = connect(sock,(sockaddr *)addr,0x10);
    if (-1 < iVar2) {
      return sock;
    }
    logsyserr(0,"udp_connect","net.c",0xc3);
    if (bVar1) {
      close(sock);
    }
  }
  return -1;
}



