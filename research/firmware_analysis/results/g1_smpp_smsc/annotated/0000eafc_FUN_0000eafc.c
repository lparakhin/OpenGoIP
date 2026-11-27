/* 0000eafc FUN_0000eafc */

void FUN_0000eafc(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000ebec /* "%s: < " */,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0000ebf0 /* "UP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_0000ebf4 /* "BCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_0000ebf8 /* "MCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_0000ebfc /* "LOOP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0000ec00 /* "P2P " */);
  }
  puts(DAT_0000ec04);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000ec08 /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000ec0c /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000ec10 /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_0000ec14 /* "\tSubnet mask: %s\n" */,uVar1);
    return;
  }
  return;
}


