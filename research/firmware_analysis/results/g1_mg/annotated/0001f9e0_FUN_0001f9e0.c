/* 0001f9e0 FUN_0001f9e0 */

void FUN_0001f9e0(undefined4 *param_1)

{
  __suseconds_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_20;
  
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  if (1000000 < (uint)local_20.tv_usec) {
    local_20.tv_usec = 0;
  }
  _Var1 = local_20.tv_usec;
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = FUN_000214c4(uVar4,1000);
  iVar3 = FUN_0002160c(uVar4,1000);
  local_20.tv_usec = _Var1 + iVar3 * 1000;
  if (1000000 < local_20.tv_usec) {
    iVar2 = iVar2 + 1;
    local_20.tv_usec = local_20.tv_usec + -1000000;
  }
  local_20.tv_sec = local_20.tv_sec + iVar2;
  iVar2 = *DAT_0001faa0;
  param_1[1] = local_20.tv_sec;
  param_1[2] = local_20.tv_usec;
  if (iVar2 == 0) {
    FUN_0001f88c(param_1);
  }
  else {
    FUN_0001f9c8(param_1);
  }
  return;
}


