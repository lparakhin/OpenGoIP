/* 00013838 interval_cal */

int interval_cal(int param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  timeval local_18;
  
  param_1 = param_3 * param_1;
  param_3 = param_3 * param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = param_1 - param_3;
  srandom(local_18.tv_sec + local_18.tv_usec);
  if (iVar2 != 0) {
    if (iVar2 < 0) {
      iVar2 = param_3 - param_1;
      param_3 = param_1;
    }
    lVar1 = random();
    param_1 = __modsi3(lVar1,iVar2);
    param_1 = param_3 + param_1;
  }
  return param_1;
}


