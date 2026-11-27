/* 0000dfd4 FUN_0000dfd4 */

void FUN_0000dfd4(void)

{
  long lVar1;
  int iVar2;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar1 = random();
  iVar2 = FUN_000164ac(lVar1,1000);
  *DAT_0000e018 = *DAT_0000e018 + iVar2;
  return;
}


