/* 0000e3ac FUN_0000e3ac */

bool FUN_0000e3ac(int param_1,undefined4 param_2)

{
  bool bVar1;
  char acStack_118 [260];
  
  bVar1 = *(int *)(param_1 + DAT_0000e414) != 0;
  if (!bVar1) {
    FUN_0000e038(param_1,DAT_0000e418 /* "401 Please Authenticate" */);
    snprintf(acStack_118,0xff,DAT_0000e41c /* "WWW-Authenticate: Basic realm=\"%s\"\n" */,param_2);
    FUN_0000e08c(param_1,acStack_118);
    FUN_0000e164(param_1,DAT_0000e420);
  }
  return bVar1;
}


