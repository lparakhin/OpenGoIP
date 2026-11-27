/* 0000f71c FUN_0000f71c */

void FUN_0000f71c(int param_1)

{
  char acStack_410 [1028];
  
  snprintf(acStack_410,0x400,DAT_0000f7c0 /* "File does not exist: %s" */,param_1 + 0x1440);
  FUN_0000eebc(param_1,DAT_0000f7c4 /* "error" */,acStack_410);
  FUN_0000e038(param_1,DAT_0000f7c8 /* "404 Not Found\n" */);
  if (*(code **)(param_1 + DAT_0000f7cc) == (code *)0x0) {
    FUN_0000f270(param_1,0,0);
    FUN_0000f6d8(param_1,DAT_0000f7d0 /* "<HTML><HEAD><TITLE>404 Not Found</TITLE></HEAD>\n" */);
    FUN_0000f6d8(param_1,DAT_0000f7d4 /* "<BODY><H1>The request URL was not found!</H1>\n" */);
    FUN_0000f6d8(param_1,DAT_0000f7d8 /* "</BODY></HTML>\n" */);
  }
  else {
    (**(code **)(param_1 + DAT_0000f7cc))(param_1,0x194);
  }
  return;
}


