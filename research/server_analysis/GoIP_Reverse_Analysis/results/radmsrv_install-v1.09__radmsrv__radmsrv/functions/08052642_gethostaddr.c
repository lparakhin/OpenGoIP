/* FUNCTION gethostaddr @ 08052642 */

int gethostaddr(char *hostname,sockaddr *addr,socklen_t salen)

{
  undefined4 uVar1;
  hostent *phVar2;
  int iVar3;
  
                    /* Unresolved local var: hostent * host@[???] */
  if (hostname == (char *)0x0) {
    hostname = get_hostname();
  }
  phVar2 = gethostbyname(hostname);
  iVar3 = -1;
  if (phVar2 != (hostent *)0x0) {
    iVar3 = 0;
    uVar1 = *(undefined4 *)*phVar2->h_addr_list;
    addr->sa_family = 2;
    *(undefined4 *)(addr->sa_data + 2) = uVar1;
  }
  return iVar3;
}



