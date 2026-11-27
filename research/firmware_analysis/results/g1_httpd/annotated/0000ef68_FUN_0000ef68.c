/* 0000ef68 FUN_0000ef68 */

void FUN_0000ef68(undefined4 param_1,undefined4 param_2)

{
  char acStack_110 [256];
  
  FUN_0000ea1c(param_1,DAT_0000efb8 /* "401 Please Authenticate" */);
  snprintf(acStack_110,0xff,DAT_0000efbc /* "WWW-Authenticate: Basic realm=\"%s\"\n" */,param_2);
  FUN_0000ea74(param_1,acStack_110);
  FUN_0000eb54(param_1,DAT_0000efc0);
  return;
}


