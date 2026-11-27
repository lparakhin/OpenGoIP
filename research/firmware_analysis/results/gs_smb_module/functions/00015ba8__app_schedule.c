/* 00015ba8 _app_schedule */

void _app_schedule(void)

{
  int iVar1;
  
  if (*DAT_00015bf4 != 0) {
    pfd_defragment();
  }
  iVar1 = poll((pollfd *)*DAT_00015bf8,*DAT_00015bfc,0);
  if (0 < iVar1) {
    FUN_0001592c();
  }
  timer_check_timeout();
  return;
}


