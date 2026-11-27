/* FUNCTION getsockport @ 080537cc */

int getsockport(sockaddr *sa)

{
  uint uVar1;
  
                    /* Unresolved local var: int port@[???] */
  uVar1 = 0xffffffff;
  if (sa->sa_family == 2) {
                    /* Unresolved local var: sockaddr_in * sin@[???]
                       Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
    uVar1 = (uint)(ushort)(*(ushort *)sa->sa_data >> 8 | *(ushort *)sa->sa_data << 8);
  }
  return uVar1;
}



