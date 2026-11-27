/* 0000afd4 FUN_0000afd4 */

void FUN_0000afd4(void)

{
  signal(0xd,DAT_0000b00c);
  FUN_0000d3ac(0,DAT_0000b014 /* "sigio_handler" */,DAT_0000b018 /* "app.c" */,200,DAT_0000b010 /* "SIGPIPE!" */);
  return;
}


