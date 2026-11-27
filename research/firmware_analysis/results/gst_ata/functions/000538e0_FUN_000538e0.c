/* 000538e0 FUN_000538e0 */

void FUN_000538e0(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_000539e4,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_000539e8);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_000539ec);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_000539f0);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_000539f4);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_000539f8);
  }
  puts(DAT_000539fc);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0005459c(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00053a00,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0005459c(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00053a04,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0005459c(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_00053a08,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0005459c(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_00053a0c,uVar1);
  return;
}


