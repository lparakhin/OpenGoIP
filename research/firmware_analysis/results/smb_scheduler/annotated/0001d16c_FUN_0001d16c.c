/* 0001d16c FUN_0001d16c */

void FUN_0001d16c(void)

{
  signal(0xd,DAT_0001d1a4);
  FUN_0001f944(0,DAT_0001d1ac /* "sigio_handler" */,DAT_0001d1b0 /* "app.c" */,0xc9,DAT_0001d1a8 /* "SIGPIPE!" */);
  return;
}


