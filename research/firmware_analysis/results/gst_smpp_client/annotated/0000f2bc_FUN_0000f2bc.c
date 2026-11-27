/* 0000f2bc FUN_0000f2bc */

void FUN_0000f2bc(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000f3c0 /* "%s: < " */,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0000f3c4 /* "UP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_0000f3c8 /* "BCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_0000f3cc /* "MCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_0000f3d0 /* "LOOP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0000f3d4 /* "P2P " */);
  }
  puts(DAT_0000f3d8);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000ff7c(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000f3dc /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000ff7c(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000f3e0 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000ff7c(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000f3e4 /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0000ff7c(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0000f3e8 /* "\tSubnet mask: %s\n" */,uVar1);
  return;
}


