/* 0000e714 FUN_0000e714 */

void FUN_0000e714(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000e818 /* "%s: < " */,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0000e81c /* "UP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_0000e820 /* "BCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_0000e824 /* "MCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_0000e828 /* "LOOP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0000e82c /* "P2P " */);
  }
  puts(DAT_0000e830);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000e834 /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000e838 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000e83c /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0000e840 /* "\tSubnet mask: %s\n" */,uVar1);
  return;
}


