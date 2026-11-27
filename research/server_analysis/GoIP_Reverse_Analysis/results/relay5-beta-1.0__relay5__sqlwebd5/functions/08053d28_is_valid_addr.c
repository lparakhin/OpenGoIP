/* FUNCTION is_valid_addr @ 08053d28 */

int is_valid_addr(sockaddr *sa,socklen_t salen)

{
  int local_8;
  
  if (sa->sa_family == 2) {
    if ((salen == 0) || (0xf < salen)) {
      local_8 = 1;
    }
    else {
      logfail(0,"is_valid_addr","sockaddr.c",0xb5);
      local_8 = 0;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



