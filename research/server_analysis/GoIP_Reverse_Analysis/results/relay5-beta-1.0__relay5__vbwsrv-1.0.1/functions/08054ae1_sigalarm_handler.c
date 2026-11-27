/* FUNCTION sigalarm_handler @ 08054ae1 */

void sigalarm_handler(int sig)

{
  if (itimer_handler != (_func_void_void_ptr *)0x0) {
    (*itimer_handler)(itimer_handler_ctxt);
  }
  signal(0xe,sigalarm_handler);
  return;
}



