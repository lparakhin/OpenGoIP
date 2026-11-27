/* 0001e56c FUN_0001e56c */

void FUN_0001e56c(void)

{
  uint __seed;
  timeval local_c;
  
  gettimeofday(&local_c,(__timezone_ptr_t)0x0);
  __seed = FUN_000216cc(local_c.tv_sec,1000000000);
  srand(__seed);
  rand();
  return;
}


