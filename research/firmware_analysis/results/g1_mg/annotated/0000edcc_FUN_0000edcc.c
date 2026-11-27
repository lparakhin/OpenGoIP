/* 0000edcc FUN_0000edcc */

int FUN_0000edcc(void)

{
  int iVar1;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  iVar1 = FUN_0002155c(local_10.tv_usec,1000);
  return local_10.tv_sec * 1000 + iVar1;
}


