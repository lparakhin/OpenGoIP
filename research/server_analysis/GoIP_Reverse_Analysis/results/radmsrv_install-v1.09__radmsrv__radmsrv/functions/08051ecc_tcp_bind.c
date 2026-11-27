/* FUNCTION tcp_bind @ 08051ecc */

int tcp_bind(int sock,sockaddr *addr,socklen_t salen)

{
  bool bVar1;
  int iVar2;
  int sock_created;
  ulong enable;
  
  iVar2 = is_valid_addr(addr,salen);
  if ((iVar2 != 0) && (addr->sa_family == 2)) {
    enable = 1;
    bVar1 = false;
    if (sock < 1) {
      sock = socket(2,1,6);
      bVar1 = true;
      if (sock < 0) {
        logsyserr(0,"tcp_bind","net.c",0x75);
        return -1;
      }
    }
    iVar2 = setsockopt(sock,1,2,&enable,4);
    if (iVar2 < 0) {
      iVar2 = 0x7d;
    }
    else {
      iVar2 = bind(sock,(sockaddr *)addr,salen);
      if (-1 < iVar2) {
        return sock;
      }
      iVar2 = 0x82;
    }
    logsyserr(0,"tcp_bind","net.c",iVar2);
    if (bVar1) {
      close(sock);
    }
  }
  return -1;
}



