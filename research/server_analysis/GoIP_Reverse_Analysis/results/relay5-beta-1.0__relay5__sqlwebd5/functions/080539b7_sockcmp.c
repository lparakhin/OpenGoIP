/* FUNCTION sockcmp @ 080539b7 */

int sockcmp(sockaddr *addr1,sockaddr *addr2)

{
  size_t __n;
  int local_8;
  
  if (addr1->sa_family == addr2->sa_family) {
    __n = socklen(addr1);
    local_8 = memcmp(addr1,addr2,__n);
  }
  else {
    local_8 = -1;
  }
  return local_8;
}



