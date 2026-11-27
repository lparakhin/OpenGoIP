/* FUNCTION sigpipe_handler @ 08049bd5 */

void sigpipe_handler(int sig)

{
  _logger(0,"Signal Pipe!\n");
  signal(0xd,sigpipe_handler);
  return;
}



