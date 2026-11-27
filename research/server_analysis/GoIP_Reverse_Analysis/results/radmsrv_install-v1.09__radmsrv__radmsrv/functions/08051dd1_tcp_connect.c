/* FUNCTION tcp_connect @ 08051dd1 */

int tcp_connect(int sock,sockaddr *addr,socklen_t salen)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int sock_created;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = is_valid_addr(addr,salen);
  if ((iVar2 != 0) && (addr->sa_family == 2)) {
                    /* Unresolved local var: linger l@[???] */
    bVar1 = false;
    if (sock < 1) {
      sock = socket(2,1,6);
      bVar1 = true;
      if (sock < 0) {
        logsyserr(0,"tcp_connect","net.c",0x49);
        return -1;
      }
    }
    local_18 = 1;
    local_14 = 5;
    iVar2 = setsockopt(sock,1,0xd,&local_18,8);
    if (iVar2 < 0) {
      iVar2 = 0x51;
    }
    else {
      iVar2 = connect(sock,(sockaddr *)addr,salen);
      if (-1 < iVar2) {
        return sock;
      }
      iVar2 = 0x56;
    }
    logsyserr(0,"tcp_connect","net.c",iVar2);
    if (bVar1) {
      dlog(0,"tcp_connect","net.c",0x62,"close %d",sock,extraout_EAX,extraout_EAX);
      close(sock);
    }
  }
  return -1;
}



