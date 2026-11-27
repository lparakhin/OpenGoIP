/* 00012ba8 app_run */

uint app_run(int param_1)

{
  int iVar1;
  undefined4 local_18;
  
  while (*DAT_00012ce0 == 0) {
    if (*DAT_00012ce4 != 0) {
      pfd_defragment(param_1);
    }
    iVar1 = poll((pollfd *)*DAT_00012ce8,*DAT_00012cec,0);
    if (0 < iVar1) {
      FUN_000128bc(iVar1);
    }
    if (iVar1 < 0) {
      logsyserr(0,DAT_00012cf0 /* app_run */,DAT_00012cf4 /* app.c */,0x1eb);
    }
    iVar1 = timer_check_timeout();
    if (*DAT_00012ce4 != 0) {
      pfd_defragment();
    }
    param_1 = poll((pollfd *)*DAT_00012ce8,*DAT_00012cec,iVar1);
    if (0 < param_1) {
      param_1 = FUN_000128bc(param_1);
    }
  }
  for (local_18 = 0; local_18 < 1000; local_18 = local_18 + 1) {
    timer_check_timeout();
  }
  return *DAT_00012ce0 & 0xffff;
}


