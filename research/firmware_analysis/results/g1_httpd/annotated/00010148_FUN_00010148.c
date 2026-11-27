/* 00010148 FUN_00010148 */

void FUN_00010148(int param_1)

{
  FUN_0000ea1c(param_1,DAT_000101a4 /* "403 Permission Denied\n" */);
  if (*(code **)(param_1 + DAT_000101a8) != (code *)0x0) {
    (**(code **)(param_1 + DAT_000101a8))(param_1,DAT_000101ac);
    return;
  }
  FUN_0000fd8c(param_1,0,0);
  FUN_000105bc(param_1,DAT_000101b0 /* "<HTML><HEAD><TITLE>403 Permission Denied</TITLE></HEAD>\n" */);
  FUN_000105bc(param_1,DAT_000101b4 /* "<BODY><H1>Access to the request URL was denied!</H1>\n" */);
  return;
}


