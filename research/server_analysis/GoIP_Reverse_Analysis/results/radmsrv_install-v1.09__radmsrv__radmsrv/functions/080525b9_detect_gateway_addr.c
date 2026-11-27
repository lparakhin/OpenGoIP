/* FUNCTION detect_gateway_addr @ 080525b9 */

sockaddr * detect_gateway_addr(sockaddr *addr,socklen_t addrlen)

{
  sockaddr *psVar1;
  
                    /* Unresolved local var: sockaddr * gwaddr@[???] */
  psVar1 = echo_gateway_addr(addr,addrlen);
  if (psVar1 == (sockaddr *)0x0) {
    psVar1 = trace_gateway_addr(addr,addrlen);
    return psVar1;
  }
  return psVar1;
}



