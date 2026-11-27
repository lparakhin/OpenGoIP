/* FUNCTION sigio_handler @ 0805be5d */

void sigio_handler(void)

{
  signal(0xd,sigio_handler);
  dlog(0,"sigio_handler","app.c",0xc9,"SIGPIPE!");
  return;
}



