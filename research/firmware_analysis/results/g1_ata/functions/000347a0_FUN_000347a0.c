/* 000347a0 FUN_000347a0 */

void FUN_000347a0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x29c) == 0) {
    return;
  }
  gettimeofday((timeval *)(*(int *)(param_1 + 0x29c) + 8),(__timezone_ptr_t)0x0);
  iVar1 = *(int *)(param_1 + 0x29c);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  FUN_00041600(*(undefined4 *)(iVar1 + 4),0xffffffff);
  return;
}


