/* FUNCTION _app_schedule @ 080537c3 */

void _app_schedule(void)

{
  int iVar1;
  
  if (pfd_defrag != 0) {
    pfd_defragment();
  }
  iVar1 = poll(pfd_list,pfd_count,0);
  if (0 < iVar1) {
    dispatch_sock_events(iVar1);
  }
  timer_check_timeout();
  return;
}



