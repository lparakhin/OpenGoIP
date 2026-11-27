/* FUNCTION setsockport @ 0805347f */

int setsockport(sockaddr *sa,int port)

{
  uint16_t uVar1;
  int local_10;
  
  if (sa->sa_family == 2) {
                    /* Unresolved local var: sockaddr_in * sin@[???] */
    uVar1 = htons((uint16_t)port);
    *(uint16_t *)sa->sa_data = uVar1;
    local_10 = port;
  }
  else {
    local_10 = -1;
  }
  return local_10;
}



