/* 00022018 FUN_00022018 */

void FUN_00022018(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00022108,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0002210c);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_00022110);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_00022114);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_00022118);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0002211c);
  }
  puts(DAT_00022120);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00023180(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00022124,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00023180(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00022128,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00023180(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0002212c,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_00023180(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_00022130,uVar1);
    return;
  }
  return;
}


