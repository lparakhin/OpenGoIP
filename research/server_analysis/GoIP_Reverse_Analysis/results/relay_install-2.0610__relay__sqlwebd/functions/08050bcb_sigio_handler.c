/* FUNCTION sigio_handler @ 08050bcb */

void sigio_handler(int sig)

{
  signal(0xd,sigio_handler);
  dlog(0,"sigio_handler","app.c",0xca,"SIGPIPE!");
  return;
}



