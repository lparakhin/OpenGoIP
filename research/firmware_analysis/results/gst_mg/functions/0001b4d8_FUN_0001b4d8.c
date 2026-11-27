/* 0001b4d8 FUN_0001b4d8 */

int FUN_0001b4d8(void)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return ((int)((longlong)local_10.tv_usec * (longlong)DAT_0001b518 >> 0x26) -
         (local_10.tv_usec >> 0x1f)) + local_10.tv_sec * 1000;
}


