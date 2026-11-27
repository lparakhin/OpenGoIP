/* 000538e0 FUN_000538e0 */

void FUN_000538e0(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_000539e4 /* "%s: < " */,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_000539e8 /* "UP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_000539ec /* "BCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_000539f0 /* "MCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_000539f4 /* "LOOP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_000539f8 /* "P2P " */);
  }
  puts(DAT_000539fc);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0005459c(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00053a00 /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0005459c(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00053a04 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0005459c(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_00053a08 /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0005459c(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_00053a0c /* "\tSubnet mask: %s\n" */,uVar1);
  return;
}


