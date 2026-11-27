/* 0000ec64 FUN_0000ec64 */

void FUN_0000ec64(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000ed54 /* "%s: < " */,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0000ed58 /* "UP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_0000ed5c /* "BCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_0000ed60 /* "MCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_0000ed64 /* "LOOP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0000ed68 /* "P2P " */);
  }
  puts(DAT_0000ed6c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00010344(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000ed70 /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00010344(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000ed74 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00010344(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000ed78 /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_00010344(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_0000ed7c /* "\tSubnet mask: %s\n" */,uVar1);
    return;
  }
  return;
}


