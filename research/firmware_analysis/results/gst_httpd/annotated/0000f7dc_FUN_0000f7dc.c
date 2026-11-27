/* 0000f7dc FUN_0000f7dc */

void FUN_0000f7dc(int param_1)

{
  FUN_0000e038(param_1,DAT_0000f838 /* "403 Permission Denied\n" */);
  if (*(code **)(param_1 + DAT_0000f83c) != (code *)0x0) {
    (**(code **)(param_1 + DAT_0000f83c))(param_1,DAT_0000f840);
    return;
  }
  FUN_0000f270(param_1,0,0);
  FUN_0000f6d8(param_1,DAT_0000f844 /* "<HTML><HEAD><TITLE>403 Permission Denied</TITLE></HEAD>\n" */);
  FUN_0000f6d8(param_1,DAT_0000f848 /* "<BODY><H1>Access to the request URL was denied!</H1>\n" */);
  return;
}


