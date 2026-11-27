/* 00020a90 FUN_00020a90 */

int FUN_00020a90(int param_1)

{
  int iVar1;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  iVar1 = ((local_10.tv_usec - *(int *)(param_1 + 0x720)) +
          (local_10.tv_sec - *(int *)(param_1 + 0x71c)) * 1000000) * 8000;
  return ((int)((longlong)iVar1 * (longlong)DAT_00020afc >> 0x32) - (iVar1 >> 0x1f)) +
         *(int *)(param_1 + 0x724);
}


