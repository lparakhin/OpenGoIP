/* 0000eafc FUN_0000eafc */

void FUN_0000eafc(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000ebec,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0000ebf0);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_0000ebf4);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_0000ebf8);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_0000ebfc);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0000ec00);
  }
  puts(DAT_0000ec04);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000ec08,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000ec0c,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000ec10,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_0000ec14,uVar1);
    return;
  }
  return;
}


