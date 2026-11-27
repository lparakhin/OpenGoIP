/* 0002c620 FUN_0002c620 */

void FUN_0002c620(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  timeval local_18;
  
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar1 = DAT_0002c6e8;
  if (DAT_0002c6e0 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  uVar3 = (uint)((ulonglong)DAT_0002c6e4 * (ulonglong)*(uint *)*param_1 >> 0x26);
  local_18.tv_usec = local_18.tv_usec + (*(uint *)*param_1 + uVar3 * -1000) * 1000;
  if ((int)DAT_0002c6e0 < local_18.tv_usec) {
    local_18.tv_usec = local_18.tv_usec + -1000000;
    uVar3 = uVar3 + 1;
  }
  iVar2 = *(int *)(DAT_0002c6e8 + 0x14);
  local_18.tv_sec = local_18.tv_sec + uVar3;
  param_1[1] = local_18.tv_sec;
  param_1[2] = local_18.tv_usec;
  if (iVar2 == 0) {
    FUN_0002c474(param_1);
  }
  else {
    uVar4 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 **)(iVar1 + 8) = param_1;
    param_1[4] = uVar4;
  }
  return;
}


