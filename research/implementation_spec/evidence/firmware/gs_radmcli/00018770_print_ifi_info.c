/* 00018770 print_ifi_info */

void print_ifi_info(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00018938 /* %s: <  */,param_1);
  if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0001893c /* UP  */);
  }
  if ((*(byte *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_00018940 /* BCAST  */);
  }
  if (((int)((uint)*(byte *)(param_1 + 0x1b) << 0x18) >> 0x10 & 0x1000U) != 0) {
    printf(DAT_00018944 /* MCAST  */);
  }
  if ((*(byte *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_00018948 /* LOOP  */);
  }
  if ((*(byte *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0001894c /* P2P  */);
  }
  printf(DAT_00018950);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00018954 /* \tIP addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00018958 /* \tBroadcast addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0001895c /* \tDestination addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_00018960 /* \tSubnet mask: %s\n */,uVar1);
  }
  return;
}


