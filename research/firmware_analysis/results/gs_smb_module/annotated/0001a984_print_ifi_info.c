/* 0001a984 print_ifi_info */

void print_ifi_info(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0001aa90 /* %s: <  */,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0001aa94 /* UP  */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_0001aa98 /* BCAST  */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_0001aa9c /* MCAST  */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_0001aaa0 /* LOOP  */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0001aaa4 /* P2P  */);
  }
  printf(DAT_0001aaa8);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0001aaac /* \tIP addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0001aab0 /* \tBroadcast addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0001aab4 /* \tDestination addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = sock_ntop_host(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0001aab8 /* \tSubnet mask: %s\n */,uVar1);
  return;
}


