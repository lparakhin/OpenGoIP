/* 0000d628 FUN_0000d628 */

void FUN_0000d628(int param_1)

{
  long lVar1;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar1 = random();
  *(long *)(param_1 + 0x10) = lVar1;
  return;
}


