/* 0000e220 FUN_0000e220 */

void FUN_0000e220(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000e324 /* "%s: < " */,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0000e328 /* "UP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_0000e32c /* "BCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_0000e330 /* "MCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_0000e334 /* "LOOP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0000e338 /* "P2P " */);
  }
  puts(DAT_0000e33c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000f7a0(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000e340 /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000f7a0(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000e344 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000f7a0(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000e348 /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0000f7a0(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0000e34c /* "\tSubnet mask: %s\n" */,uVar1);
  return;
}


