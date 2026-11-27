/* 0000eec4 FUN_0000eec4 */

bool FUN_0000eec4(int param_1,undefined4 param_2)

{
  bool bVar1;
  char acStack_114 [256];
  
  bVar1 = *(int *)(param_1 + DAT_0000ef2c) != 0;
  if (!bVar1) {
    FUN_0000e9f0(param_1,DAT_0000ef30 /* "401 Please Authenticate" */);
    snprintf(acStack_114,0xff,DAT_0000ef34 /* "WWW-Authenticate: Basic realm=\"%s\"\n" */,param_2);
    FUN_0000ea48(param_1,acStack_114);
    FUN_0000eb28(param_1,DAT_0000ef38);
  }
  return bVar1;
}


