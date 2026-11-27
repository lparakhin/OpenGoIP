/* FUNCTION is_valid_addr @ 08053615 */

int is_valid_addr(sockaddr *sa,socklen_t salen)

{
  int iVar1;
  
  iVar1 = 0;
  if ((sa->sa_family == 2) && (iVar1 = 1, salen - 1 < 0xf)) {
    logfail(0,"is_valid_addr","sockaddr.c",0xb5);
    iVar1 = 0;
  }
  return iVar1;
}



