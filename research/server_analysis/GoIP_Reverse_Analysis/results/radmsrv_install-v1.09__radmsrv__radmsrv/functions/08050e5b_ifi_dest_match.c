/* FUNCTION ifi_dest_match @ 08050e5b */

int ifi_dest_match(ifi_info *ifi,sockaddr *dest)

{
  ushort uVar1;
  ushort uVar2;
  sockaddr *sa;
  uint s_addr;
  uint s_addr_00;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong sdest;
  
                    /* Unresolved local var: int score@[???] */
  sa = ifi->ifi_addr;
  uVar1 = dest->sa_family;
  uVar2 = sa->sa_family;
  if (uVar2 == uVar1) {
    iVar5 = 0;
    if (uVar2 == 2) {
                    /* Unresolved local var: ulong saddr@[???]
                       Unresolved local var: ulong mask@[???]
                       Unresolved local var: int i@[???] */
      s_addr = *(uint *)(sa->sa_data + 2);
      iVar5 = 5;
      s_addr_00 = *(uint *)(dest->sa_data + 2);
      uVar4 = *(uint *)(ifi->ifi_netmask->sa_data + 2);
      if ((uVar4 & s_addr) != (uVar4 & s_addr_00)) {
        iVar5 = 0;
        uVar4 = 0xff;
        iVar6 = 0;
        while( true ) {
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + (uint)((uVar4 & s_addr) == (s_addr_00 & uVar4));
          if (iVar6 == 3) break;
          uVar4 = CONCAT31((int3)uVar4,0xff);
        }
        iVar6 = is_lan_addr(s_addr);
        if (iVar6 == 0) {
          iVar6 = is_lan_addr(s_addr_00);
          if (iVar6 == 0) {
            iVar5 = iVar5 + 2;
          }
        }
      }
    }
  }
  else {
    pcVar3 = sock_ntop_host(sa,0x10);
    iVar5 = -1;
    dlog(0,"ifi_dest_match","net.c",0x2ce,"matching interface: %s(%d) not the same family(%d)\n",
         pcVar3,(uint)uVar2,(uint)uVar1);
  }
  return iVar5;
}



