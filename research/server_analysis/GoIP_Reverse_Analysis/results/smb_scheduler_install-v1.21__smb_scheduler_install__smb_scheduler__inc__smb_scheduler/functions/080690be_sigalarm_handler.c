/* FUNCTION sigalarm_handler @ 080690be */

void sigalarm_handler(void)

{
  if (itimer_handler != (code *)0x0) {
    (*itimer_handler)(itimer_handler_ctxt);
  }
  signal(0xe,sigalarm_handler);
  return;
}



