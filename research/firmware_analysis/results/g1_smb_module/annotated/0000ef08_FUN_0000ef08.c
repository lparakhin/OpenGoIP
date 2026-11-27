/* 0000ef08 FUN_0000ef08 */

void FUN_0000ef08(void)

{
  signal(0xd,DAT_0000ef40);
  FUN_000116e0(0,DAT_0000ef48 /* "sigio_handler" */,DAT_0000ef4c /* "app.c" */,0xc9,DAT_0000ef44 /* "SIGPIPE!" */);
  return;
}


