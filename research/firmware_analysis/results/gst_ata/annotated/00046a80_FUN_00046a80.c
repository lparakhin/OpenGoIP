/* 00046a80 FUN_00046a80 */

void FUN_00046a80(int param_1)

{
  if (*(int *)(param_1 + 0x2a0) == 0) {
    return;
  }
  gettimeofday((timeval *)(*(int *)(param_1 + 0x2a0) + 8),(__timezone_ptr_t)0x0);
  *(undefined4 *)(*(int *)(param_1 + 0x2a0) + 0x14) = 0;
  FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x2a0) + 4),0xffffffff);
  return;
}


