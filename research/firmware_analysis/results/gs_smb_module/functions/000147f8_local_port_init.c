/* 000147f8 local_port_init */

void local_port_init(void)

{
  long lVar1;
  int iVar2;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar1 = random();
  iVar2 = __modsi3(lVar1,1000);
  *DAT_0001483c = *DAT_0001483c + iVar2;
  return;
}


