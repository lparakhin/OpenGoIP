/* FUNCTION sock_ntop_host @ 080535bf */

char * sock_ntop_host(sockaddr *sa,socklen_t salen)

{
  uint16_t uVar1;
  char *pcVar2;
  char *local_24;
  char local_1c [24];
  
                    /* Unresolved local var: char[7] portstr@[???] */
  if (sa->sa_family == 2) {
                    /* Unresolved local var: sockaddr_in * sin@[???] */
    pcVar2 = inet_ntop(2,sa->sa_data + 2,sock_ntop_host::str,0x80);
    if (pcVar2 == (char *)0x0) {
      local_24 = (char *)0x0;
    }
    else {
      uVar1 = ntohs(*(uint16_t *)sa->sa_data);
      if (uVar1 != 0) {
        uVar1 = ntohs(*(uint16_t *)sa->sa_data);
        snprintf(local_1c,7,":%d",(uint)uVar1);
        strcat(sock_ntop_host::str,local_1c);
      }
      local_24 = sock_ntop_host::str;
    }
  }
  else {
    local_24 = (char *)0x0;
  }
  return local_24;
}



