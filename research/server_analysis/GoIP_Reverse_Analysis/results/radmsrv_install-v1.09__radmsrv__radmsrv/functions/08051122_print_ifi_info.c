/* FUNCTION print_ifi_info @ 08051122 */

void print_ifi_info(ifi_info *ifi)

{
  char *pcVar1;
  ifi_info *piVar2;
  
  piVar2 = ifi;
                    /* Unresolved local var: sockaddr * sa@[???] */
  printf("%s: < ",ifi->ifi_name);
  if ((ifi->ifi_flags & 1) != 0) {
    printf("UP ",piVar2);
  }
  if ((ifi->ifi_flags & 2) != 0) {
    printf("BCAST ",piVar2);
  }
  if ((ifi->ifi_flags & 0x1000) != 0) {
    printf("MCAST ",piVar2);
  }
  if ((ifi->ifi_flags & 8) != 0) {
    printf("LOOP ",piVar2);
  }
  if ((ifi->ifi_flags & 0x10) != 0) {
    printf("P2P ");
  }
  puts(">");
  if (ifi->ifi_addr != (sockaddr *)0x0) {
    pcVar1 = sock_ntop_host(ifi->ifi_addr,0x10);
    printf("\tIP addr: %s\n",pcVar1);
  }
  if (ifi->ifi_brdaddr != (sockaddr *)0x0) {
    pcVar1 = sock_ntop_host(ifi->ifi_brdaddr,0x10);
    printf("\tBroadcast addr: %s\n",pcVar1);
  }
  if (ifi->ifi_dstaddr != (sockaddr *)0x0) {
    pcVar1 = sock_ntop_host(ifi->ifi_dstaddr,0x10);
    printf("\tDestination addr: %s\n",pcVar1);
  }
  if (ifi->ifi_netmask != (sockaddr *)0x0) {
    pcVar1 = sock_ntop_host(ifi->ifi_netmask,0x10);
    printf("\tSubnet mask: %s\n",pcVar1);
  }
  return;
}



