/* FUNCTION print_ifi_info @ 080619b3 */

void print_ifi_info(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  printf("%s: < ",param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf("UP ",pcVar1);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf("BCAST ",pcVar1);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf("MCAST ",pcVar1);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf("LOOP ",pcVar1);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf("P2P ");
  }
  printf(">\n");
  if (*(int *)(param_1 + 0x1c) != 0) {
    pcVar1 = (char *)sock_ntop_host(*(int *)(param_1 + 0x1c),0x10);
    printf("\tIP addr: %s\n",pcVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    pcVar1 = (char *)sock_ntop_host(*(int *)(param_1 + 0x24),0x10);
    printf("\tBroadcast addr: %s\n",pcVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    pcVar1 = (char *)sock_ntop_host(*(int *)(param_1 + 0x28),0x10);
    printf("\tDestination addr: %s\n",pcVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    pcVar1 = (char *)sock_ntop_host(*(int *)(param_1 + 0x20),0x10);
    printf("\tSubnet mask: %s\n",pcVar1);
  }
  return;
}



