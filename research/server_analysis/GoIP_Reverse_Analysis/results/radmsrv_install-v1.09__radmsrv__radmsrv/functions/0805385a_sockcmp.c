/* FUNCTION sockcmp @ 0805385a */

int sockcmp(sockaddr *addr1,sockaddr *addr2)

{
  int iVar1;
  
  iVar1 = -1;
  if (addr1->sa_family == addr2->sa_family) {
                    /* Unresolved local var: socklen_t salen@[???] */
    iVar1 = memcmp(addr1,addr2,((addr1->sa_family == 1) - 1 & 0xffffffa2) + 0x6e);
  }
  return iVar1;
}



