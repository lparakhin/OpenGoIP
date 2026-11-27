/* FUNCTION is_multicast_addr @ 08053650 */

int is_multicast_addr(sockaddr *sa,socklen_t salen)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = is_valid_addr(sa,salen);
  uVar2 = 0xffffffff;
  if ((iVar1 != 0) && (uVar2 = 0, sa->sa_family == 2)) {
    uVar2 = (uint)((byte)sa->sa_data[2] - 0xe0 < 0x10);
  }
  return uVar2;
}



