/* FUNCTION socklen @ 080535fc */

int socklen(sockaddr *sa)

{
                    /* Unresolved local var: socklen_t salen@[???] */
  return ((sa->sa_family == 1) - 1 & 0xffffffa2) + 0x6e;
}



