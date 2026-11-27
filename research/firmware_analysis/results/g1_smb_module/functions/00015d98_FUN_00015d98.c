/* 00015d98 FUN_00015d98 */

void FUN_00015d98(void)

{
  itimerval iStack_18;
  
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


