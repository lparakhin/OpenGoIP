/* 0003fb78 FUN_0003fb78 */

void FUN_0003fb78(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0003fc68 /* "%s: < " */,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0003fc6c /* "UP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_0003fc70 /* "BCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_0003fc74 /* "MCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_0003fc78 /* "LOOP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0003fc7c /* "P2P " */);
  }
  puts(DAT_0003fc80);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0004098c(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0003fc84 /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0004098c(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0003fc88 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0004098c(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0003fc8c /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_0004098c(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_0003fc90 /* "\tSubnet mask: %s\n" */,uVar1);
    return;
  }
  return;
}


