/* 0000ef3c FUN_0000ef3c */

void FUN_0000ef3c(undefined4 param_1,undefined4 param_2)

{
  char acStack_110 [256];
  
  FUN_0000e9f0(param_1,DAT_0000ef8c /* "401 Please Authenticate" */);
  snprintf(acStack_110,0xff,DAT_0000ef90 /* "WWW-Authenticate: Basic realm=\"%s\"\n" */,param_2);
  FUN_0000ea48(param_1,acStack_110);
  FUN_0000eb28(param_1,DAT_0000ef94);
  return;
}


