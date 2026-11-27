/* FUNCTION is_multicast_addr @ 08053d7e */

int is_multicast_addr(sockaddr *sa,socklen_t salen)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = is_valid_addr(sa,salen);
  if (iVar1 == 0) {
    local_8 = -1;
  }
  else if (sa->sa_family == 2) {
    local_c = 0;
    if ((0xdf < (byte)sa->sa_data[2]) && ((byte)sa->sa_data[2] < 0xf0)) {
      local_c = 1;
    }
    local_8 = local_c;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



