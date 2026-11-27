/* 0001011c FUN_0001011c */

void FUN_0001011c(int param_1)

{
  FUN_0000e9f0(param_1,DAT_00010178 /* "403 Permission Denied\n" */);
  if (*(code **)(param_1 + DAT_0001017c) != (code *)0x0) {
    (**(code **)(param_1 + DAT_0001017c))(param_1,DAT_00010180);
    return;
  }
  FUN_0000fd60(param_1,0,0);
  FUN_00010590(param_1,DAT_00010184 /* "<HTML><HEAD><TITLE>403 Permission Denied</TITLE></HEAD>\n" */);
  FUN_00010590(param_1,DAT_00010188 /* "<BODY><H1>Access to the request URL was denied!</H1>\n" */);
  return;
}


