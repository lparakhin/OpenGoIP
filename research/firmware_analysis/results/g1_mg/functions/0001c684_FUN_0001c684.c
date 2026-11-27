/* 0001c684 FUN_0001c684 */

void FUN_0001c684(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  printf(DAT_0001c79c,param_1);
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 & 0x10000) != 0) {
    printf(DAT_0001c7c4);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar2 & 0x20000) != 0) {
    printf(DAT_0001c7c0);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar2 & 0x10000000) != 0) {
    printf(DAT_0001c7bc);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar2 & 0x80000) != 0) {
    printf(DAT_0001c7b8);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar2 & 0x100000) != 0) {
    printf(DAT_0001c7b4);
  }
  puts(DAT_0001c7a0);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0001d4e0(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0001c7a4,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0001d4e0(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0001c7a8,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0001d4e0(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0001c7ac,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0001d4e0(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0001c7b0,uVar1);
  return;
}


