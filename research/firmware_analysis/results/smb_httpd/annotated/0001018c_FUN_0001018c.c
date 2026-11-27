/* 0001018c FUN_0001018c */

void FUN_0001018c(int param_1)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_00010228 /* "File does not exist: %s" */,param_1 + 0x1440);
  FUN_0000f94c(param_1,DAT_0001022c /* "error" */,acStack_40c);
  FUN_0000e9f0(param_1,DAT_00010230 /* "404 Not Found\n" */);
  if (*(code **)(param_1 + DAT_00010234) == (code *)0x0) {
    FUN_0000fd60(param_1,0,0);
    FUN_00010590(param_1,DAT_00010238 /* "<HTML><HEAD><TITLE>404 Not Found</TITLE></HEAD>\n" */);
    FUN_00010590(param_1,DAT_0001023c /* "<BODY><H1>The request URL was not found!</H1>\n" */);
    FUN_00010590(param_1,DAT_00010240 /* "</BODY></HTML>\n" */);
  }
  else {
    (**(code **)(param_1 + DAT_00010234))(param_1,0x194);
  }
  return;
}


