/* FUNCTION setup_sighandler @ 08050c78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setup_sighandler(void)

{
  signal_handler_init();
  signal(3,sigquit_handler);
  return;
}



