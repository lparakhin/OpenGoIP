/* 0000eef0 FUN_0000eef0 */

bool FUN_0000eef0(int param_1,undefined4 param_2)

{
  bool bVar1;
  char acStack_114 [256];
  
  bVar1 = *(int *)(param_1 + DAT_0000ef58) != 0;
  if (!bVar1) {
    FUN_0000ea1c(param_1,DAT_0000ef5c /* "401 Please Authenticate" */);
    snprintf(acStack_114,0xff,DAT_0000ef60 /* "WWW-Authenticate: Basic realm=\"%s\"\n" */,param_2);
    FUN_0000ea74(param_1,acStack_114);
    FUN_0000eb54(param_1,DAT_0000ef64);
  }
  return bVar1;
}


