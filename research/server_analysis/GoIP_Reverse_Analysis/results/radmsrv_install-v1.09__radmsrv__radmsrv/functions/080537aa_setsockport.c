/* FUNCTION setsockport @ 080537aa */

int setsockport(sockaddr *sa,int port)

{
  if (sa->sa_family == 2) {
                    /* Unresolved local var: sockaddr_in * sin@[???]
                       Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    *(ushort *)sa->sa_data = (ushort)port >> 8 | (ushort)port << 8;
  }
  else {
    port = -1;
  }
  return port;
}



