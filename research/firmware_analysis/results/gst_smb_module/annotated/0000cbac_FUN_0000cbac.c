/* 0000cbac FUN_0000cbac */

void FUN_0000cbac(int param_1,int param_2)

{
  long lVar1;
  timeval local_10;
  
  local_10.tv_sec = param_1;
  local_10.tv_usec = param_2;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_usec + local_10.tv_sec);
  lVar1 = random();
  *(long *)(param_1 + 0x10) = lVar1;
  return;
}


