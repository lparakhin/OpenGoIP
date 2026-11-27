/* FUNCTION signal_handler_init @ 080533cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void signal_handler_init(void)

{
  signal(4,sighandler);
  signal(0xb,sighandler);
  signal(6,sighandler);
  signal(7,sighandler);
  return;
}



