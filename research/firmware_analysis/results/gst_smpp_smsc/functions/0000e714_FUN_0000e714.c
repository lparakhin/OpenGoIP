/* 0000e714 FUN_0000e714 */

void FUN_0000e714(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000e818,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0000e81c);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_0000e820);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_0000e824);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_0000e828);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0000e82c);
  }
  puts(DAT_0000e830);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000e834,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000e838,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000e83c,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0000e840,uVar1);
  return;
}


