/* 0001cc18 start_itimer */

int start_itimer(int param_1,int param_2)

{
  int iVar1;
  itimerval local_28;
  int local_18;
  int local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  local_28.it_interval.tv_sec = __divsi3(param_2,1000);
  local_28.it_interval.tv_usec = local_18 * 1000;
  local_28.it_value.tv_sec = __divsi3(local_14,1000);
  local_28.it_value.tv_usec = local_14 * 1000;
  signal(0xe,DAT_0001cccc);
  iVar1 = setitimer(ITIMER_REAL,&local_28,(itimerval *)0x0);
  return iVar1;
}


