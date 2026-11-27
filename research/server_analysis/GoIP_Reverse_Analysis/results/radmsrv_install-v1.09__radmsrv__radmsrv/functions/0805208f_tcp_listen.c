/* FUNCTION tcp_listen @ 0805208f */

int tcp_listen(int sock,sockaddr *addr,socklen_t salen)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = tcp_bind(sock,addr,salen);
  if (((iVar1 < 0) || (iVar2 = is_valid_addr(addr,salen), iVar2 == 0)) || (addr->sa_family != 2)) {
    return -1;
  }
                    /* Unresolved local var: linger l@[???] */
  local_18 = 1;
  local_14 = 5;
  iVar2 = setsockopt(iVar1,1,0xd,&local_18,8);
  if (iVar2 < 0) {
    iVar1 = 0x9f;
  }
  else {
    iVar2 = listen(iVar1,8);
    if (-1 < iVar2) {
      return iVar1;
    }
    iVar1 = 0xa4;
  }
  logsyserr(0,"tcp_listen","net.c",iVar1);
  return -1;
}



