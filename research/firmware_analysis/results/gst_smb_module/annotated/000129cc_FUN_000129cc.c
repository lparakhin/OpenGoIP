/* 000129cc FUN_000129cc */

void FUN_000129cc(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00012ad0 /* "%s: < " */,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_00012ad4 /* "UP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_00012ad8 /* "BCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_00012adc /* "MCAST " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_00012ae0 /* "LOOP " */);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_00012ae4 /* "P2P " */);
  }
  puts(DAT_00012ae8);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00013944(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00012aec /* "\tIP addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00013944(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00012af0 /* "\tBroadcast addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00013944(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_00012af4 /* "\tDestination addr: %s\n" */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_00013944(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_00012af8 /* "\tSubnet mask: %s\n" */,uVar1);
  return;
}


