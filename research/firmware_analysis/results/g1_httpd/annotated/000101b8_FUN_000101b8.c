/* 000101b8 FUN_000101b8 */

void FUN_000101b8(int param_1)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_00010254 /* "File does not exist: %s" */,param_1 + 0x1440);
  FUN_0000f978(param_1,DAT_00010258 /* "error" */,acStack_40c);
  FUN_0000ea1c(param_1,DAT_0001025c /* "404 Not Found\n" */);
  if (*(code **)(param_1 + DAT_00010260) == (code *)0x0) {
    FUN_0000fd8c(param_1,0,0);
    FUN_000105bc(param_1,DAT_00010264 /* "<HTML><HEAD><TITLE>404 Not Found</TITLE></HEAD>\n" */);
    FUN_000105bc(param_1,DAT_00010268 /* "<BODY><H1>The request URL was not found!</H1>\n" */);
    FUN_000105bc(param_1,DAT_0001026c /* "</BODY></HTML>\n" */);
  }
  else {
    (**(code **)(param_1 + DAT_00010260))(param_1,0x194);
  }
  return;
}


