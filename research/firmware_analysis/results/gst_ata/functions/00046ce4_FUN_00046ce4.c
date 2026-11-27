/* 00046ce4 FUN_00046ce4 */

void FUN_00046ce4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  gettimeofday((timeval *)(param_1 + 8),(__timezone_ptr_t)0x0);
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  FUN_00055218(*(int *)(param_1 + 4),0xffffffff);
  return;
}


