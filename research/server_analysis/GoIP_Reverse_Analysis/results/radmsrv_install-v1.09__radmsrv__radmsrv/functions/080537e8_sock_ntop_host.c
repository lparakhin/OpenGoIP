/* FUNCTION sock_ntop_host @ 080537e8 */

char * sock_ntop_host(sockaddr *sa,socklen_t salen)

{
  ushort uVar1;
  char *pcVar2;
  char local_f [7];
  
                    /* Unresolved local var: char[7] portstr@[???] */
                    /* Unresolved local var: sockaddr_in * sin@[???] */
  if ((sa->sa_family != 2) ||
     (pcVar2 = inet_ntop(2,sa->sa_data + 2,sock_ntop_host::str,0x80), pcVar2 == (char *)0x0)) {
    return (char *)0x0;
  }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
  uVar1 = *(ushort *)sa->sa_data >> 8 | *(ushort *)sa->sa_data << 8;
  if (uVar1 == 0) {
    return sock_ntop_host::str;
  }
  snprintf(local_f,7,":%d",(uint)uVar1);
  strcat(sock_ntop_host::str,local_f);
  return sock_ntop_host::str;
}



