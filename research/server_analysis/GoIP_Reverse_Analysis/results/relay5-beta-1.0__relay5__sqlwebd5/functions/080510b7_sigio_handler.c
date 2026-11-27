/* FUNCTION sigio_handler @ 080510b7 */

void sigio_handler(int sig)

{
  signal(0xd,sigio_handler);
  dlog(0,"sigio_handler","app.c",0xca,"SIGPIPE!");
  return;
}



