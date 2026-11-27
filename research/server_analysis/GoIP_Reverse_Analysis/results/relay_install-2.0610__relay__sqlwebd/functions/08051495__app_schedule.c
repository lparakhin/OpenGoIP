/* FUNCTION _app_schedule @ 08051495 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _app_schedule(void)

{
  int nevents;
  
                    /* Unresolved local var: int retval@[???] */
  if (pfd_defrag != 0) {
    pfd_defragment();
  }
  nevents = poll((pollfd *)pfd_list,pfd_count,0);
  if (0 < nevents) {
    dispatch_sock_events(nevents);
  }
  timer_check_timeout();
  return;
}



