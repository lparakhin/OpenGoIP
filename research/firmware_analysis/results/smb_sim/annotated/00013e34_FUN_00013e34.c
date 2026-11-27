/* 00013e34 FUN_00013e34 */

void FUN_00013e34(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00013f24 /* "%s: < " */,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_00013f28 /* "UP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_00013f2c /* "BCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_00013f30 /* "MCAST " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_00013f34 /* "LOOP " */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_00013f38 /* "P2P " */);
  }
  puts(DAT_00013f3c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00015094(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00013f40 /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00015094(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00013f44 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00015094(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_00013f48 /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_00015094(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_00013f4c /* "\tSubnet mask: %s\n" */,uVar1);
    return;
  }
  return;
}


