/* FUNCTION socklen @ 080533fc */

int socklen(sockaddr *sa)

{
  int local_8;
  
                    /* Unresolved local var: socklen_t salen@[???] */
  if (sa->sa_family == 1) {
    local_8 = 0x6e;
  }
  else if (sa->sa_family == 2) {
    local_8 = 0x10;
  }
  else {
    local_8 = 0x10;
  }
  return local_8;
}



