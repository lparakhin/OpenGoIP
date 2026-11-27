/* 0005010c FUN_0005010c */

void FUN_0005010c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  signal(0xd,DAT_0005013c);
  FUN_000520dc(0,DAT_00050144 /* "sigio_handler" */,DAT_00050148 /* "app.c" */,200,DAT_00050140 /* "SIGPIPE!" */,param_2,param_3);
  return;
}


