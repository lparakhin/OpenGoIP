/* 00013ef8 FUN_00013ef8 */

void FUN_00013ef8(undefined4 param_1)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  FUN_00013eb4(param_1,local_10.tv_sec,local_10.tv_usec);
  return;
}


