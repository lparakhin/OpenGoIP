/* 00010090 FUN_00010090 */

void FUN_00010090(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_1c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  uVar1 = DAT_0001012c;
  if (DAT_0001012c < (uint)local_1c.tv_usec) {
    local_1c.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = FUN_000107b0(uVar4,1000);
  iVar3 = FUN_000108f8(uVar4,1000);
  local_1c.tv_usec = local_1c.tv_usec + iVar3 * 1000;
  if ((int)uVar1 < local_1c.tv_usec) {
    iVar2 = iVar2 + 1;
    local_1c.tv_usec = local_1c.tv_usec + -1000000;
  }
  local_1c.tv_sec = local_1c.tv_sec + iVar2;
  param_1[1] = local_1c.tv_sec;
  param_1[2] = local_1c.tv_usec;
  FUN_0000ffa0(param_1);
  return;
}


