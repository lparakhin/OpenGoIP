/* FUNCTION app_run @ 0805c346 */

uint app_run(void)

{
  int iVar1;
  int local_c;
  
  while (quit_flag == 0) {
    if (pfd_defrag != 0) {
      pfd_defragment();
    }
    iVar1 = poll(pfd_list,pfd_count,0);
    if (0 < iVar1) {
      dispatch_sock_events(iVar1);
    }
    if (iVar1 < 0) {
      logsyserr(0,"app_run","app.c",0x1ea);
    }
    iVar1 = timer_check_timeout();
    if (pfd_defrag != 0) {
      pfd_defragment();
    }
    iVar1 = poll(pfd_list,pfd_count,iVar1);
    if (0 < iVar1) {
      dispatch_sock_events(iVar1);
    }
    if (iVar1 < 0) {
      logsyserr(0,"app_run","app.c",500);
    }
  }
  for (local_c = 0; local_c < 1000; local_c = local_c + 1) {
    timer_check_timeout();
  }
  return quit_flag & 0xffff;
}



