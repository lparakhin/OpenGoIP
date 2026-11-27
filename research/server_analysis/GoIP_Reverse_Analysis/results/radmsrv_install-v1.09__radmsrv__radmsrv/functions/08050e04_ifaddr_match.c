/* FUNCTION ifaddr_match @ 08050e04 */

int ifaddr_match(sockaddr *sa,sockaddr *ifaddr)

{
  uint uVar1;
  
  if ((sa->sa_family == ifaddr->sa_family) && (sa->sa_family == 2)) {
                    /* Unresolved local var: sockaddr_in * sin1@[???]
                       Unresolved local var: sockaddr_in * sin2@[???] */
    uVar1 = 1;
    if (*(int *)(sa->sa_data + 2) != 0) {
      uVar1 = (uint)(*(int *)(sa->sa_data + 2) == *(int *)(ifaddr->sa_data + 2));
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



