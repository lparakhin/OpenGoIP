/* 0002b1a8 FUN_0002b1a8 */

void FUN_0002b1a8(void)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srand(local_10.tv_sec +
        ((int)((longlong)local_10.tv_sec * (longlong)DAT_0002b1fc >> 0x3c) -
        (local_10.tv_sec >> 0x1f)) * -1000000000);
  rand();
  return;
}


