/* FUNCTION getsockport @ 08053923 */

int getsockport(sockaddr *sa)

{
  uint16_t uVar1;
  uint local_10;
  
                    /* Unresolved local var: int port@[???] */
  if (sa->sa_family == 2) {
                    /* Unresolved local var: sockaddr_in * sin@[???] */
    uVar1 = ntohs(*(uint16_t *)sa->sa_data);
    local_10 = (uint)uVar1;
  }
  else {
    local_10 = 0xffffffff;
  }
  return local_10;
}



