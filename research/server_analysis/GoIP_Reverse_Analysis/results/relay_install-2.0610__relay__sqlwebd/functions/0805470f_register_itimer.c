/* FUNCTION register_itimer @ 0805470f */

int register_itimer(void *ctxt,void *call_back)

{
  itimer_handler_ctxt = ctxt;
  itimer_handler = call_back;
  signal(0xe,sigalarm_handler);
  return 0;
}



