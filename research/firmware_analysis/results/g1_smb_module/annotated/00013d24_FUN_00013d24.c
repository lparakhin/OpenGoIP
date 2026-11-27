/* 00013d24 FUN_00013d24 */

void FUN_00013d24(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00013e14 /* "%s: < " */,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_00013e18 /* "UP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_00013e1c /* "BCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_00013e20 /* "MCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_00013e24 /* "LOOP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_00013e28 /* "P2P " */);
  }
  puts(DAT_00013e2c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00014f84(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00013e30 /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00014f84(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00013e34 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00014f84(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_00013e38 /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_00014f84(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_00013e3c /* "\tSubnet mask: %s\n" */,uVar1);
    return;
  }
  return;
}


