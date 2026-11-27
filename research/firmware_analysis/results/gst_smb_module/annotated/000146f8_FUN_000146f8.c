/* 000146f8 FUN_000146f8 */

void FUN_000146f8(__time_t param_1,__suseconds_t param_2,__time_t param_3,__suseconds_t param_4)

{
  itimerval iStack_18;
  
  iStack_18.it_interval.tv_sec = param_1;
  iStack_18.it_interval.tv_usec = param_2;
  iStack_18.it_value.tv_sec = param_3;
  iStack_18.it_value.tv_usec = param_4;
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


