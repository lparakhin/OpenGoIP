/* 00012cf8 _app_schedule */

void _app_schedule(void)

{
  int iVar1;
  
  if (*DAT_00012d58 != 0) {
    pfd_defragment();
  }
  iVar1 = poll((pollfd *)*DAT_00012d5c,*DAT_00012d60,0);
  if (0 < iVar1) {
    FUN_000128bc(iVar1);
  }
  timer_check_timeout();
  return;
}


