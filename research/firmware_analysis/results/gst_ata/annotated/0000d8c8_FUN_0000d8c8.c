/* 0000d8c8 FUN_0000d8c8 */

int FUN_0000d8c8(int param_1,int param_2,int param_3)

{
  long lVar1;
  int extraout_r1;
  int iVar2;
  timeval local_18;
  
  local_18.tv_sec = param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  param_2 = param_3 * param_2;
  srandom(local_18.tv_usec + local_18.tv_sec);
  param_1 = param_1 * param_3;
  iVar2 = param_1 - param_2;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
      iVar2 = param_2 - param_1;
      param_2 = param_1;
    }
    lVar1 = random();
    FUN_00058768(lVar1,iVar2);
    param_1 = extraout_r1 + param_2;
  }
  return param_1;
}


